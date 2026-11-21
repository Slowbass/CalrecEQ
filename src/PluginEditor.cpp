#include "PluginEditor.h"

namespace
{
const juce::Colour bg      { 0xff16181d };
const juce::Colour panel   { 0xff22252c };
const juce::Colour inner   { 0xff1b1d23 };
const juce::Colour accent  { 0xffd9a441 };   // ambre, comme pour Bourdon
const juce::Colour textCol { 0xffe8e4dc };
const juce::Colour dimText { 0xff9a968e };

juce::String fr (const char* utf8) { return juce::String::fromUTF8 (utf8); }

juce::String upperFr (const juce::String& t)
{
    return t.toUpperCase()
            .replace (fr ("\xc3\xa9"), fr ("\xc3\x89"))    // é -> É
            .replace (fr ("\xc3\xa8"), fr ("\xc3\x88"));   // è -> È
}

juce::String comma (float v, int decimals)
{
    return juce::String (v, decimals).replaceCharacter ('.', ',');
}

juce::String formatHz (float hz)
{
    if (hz >= 1000.0f)
    {
        const float k = hz / 1000.0f;
        return comma (k, k < 10.0f ? 2 : 1) + " kHz";
    }
    return juce::String (juce::roundToInt (hz)) + " Hz";
}

// Les 11 crans de la façade couvrent 300 degrés (de 7 h à 5 h).
constexpr float arcStart = juce::MathConstants<float>::pi * (1.0f - 150.0f / 180.0f) + juce::MathConstants<float>::pi;
constexpr float arcEnd   = arcStart + juce::MathConstants<float>::pi * (300.0f / 180.0f);
}

// ---------------------------------------------------------------------------
CalrecEditor::Look::Look()
{
    setColour (juce::Label::textColourId, dimText);
    setColour (juce::ToggleButton::textColourId, textCol);
}

void CalrecEditor::Look::drawRotarySlider (juce::Graphics& g, int x, int y, int w, int h, float pos,
                                          float start, float end, juce::Slider& s)
{
    auto area = juce::Rectangle<float> ((float) x, (float) y, (float) w, (float) h);
    const auto c = area.getCentre();
    const float outer = juce::jmin (area.getWidth(), area.getHeight()) / 2.0f;
    const float dotR = outer - 19.0f;           // cercle des crans
    const float knobR = dotR - 7.0f;            // corps du bouton
    const float angle = start + pos * (end - start);
    const bool enabled = s.isEnabled();

    // crans
    const auto labels = juce::StringArray::fromTokens (s.getProperties()["graduations"].toString(), "|", "");
    for (int i = 0; i <= 10; ++i)
    {
        const float a = start + (float) i / 10.0f * (end - start);
        const auto p = c.getPointOnCircumference (dotR, a);
        const bool big = (i % 2 == 0);
        g.setColour (textCol.withAlpha (enabled ? 0.85f : 0.35f));
        const float d = big ? 3.2f : 2.2f;
        g.fillEllipse (p.x - d / 2, p.y - d / 2, d, d);

        if (big && labels.size() == 6)
        {
            const auto lp = c.getPointOnCircumference (dotR + 11.0f, a);
            g.setColour (dimText.withAlpha (enabled ? 1.0f : 0.4f));
            g.setFont (juce::FontOptions (10.0f));
            g.drawText (labels[i / 2], juce::Rectangle<float> (34.0f, 12.0f).withCentre (lp),
                        juce::Justification::centred);
        }
    }

    // arc de valeur : depuis le centre pour le gain, depuis le début pour la fréquence
    const bool fromCentre = (bool) s.getProperties()["fromCentre"];
    const float from = fromCentre ? (start + end) / 2.0f : start;
    juce::Path arc;
    arc.addCentredArc (c.x, c.y, knobR + 2.5f, knobR + 2.5f, 0.0f, juce::jmin (from, angle), juce::jmax (from, angle), true);
    g.setColour (accent.withAlpha (enabled ? 1.0f : 0.3f));
    g.strokePath (arc, juce::PathStrokeType (2.5f, juce::PathStrokeType::curved, juce::PathStrokeType::rounded));

    // corps
    g.setColour (panel.brighter (0.18f));
    g.fillEllipse (juce::Rectangle<float> (knobR * 2.0f - 6.0f, knobR * 2.0f - 6.0f).withCentre (c));
    g.setColour (bg);
    g.drawEllipse (juce::Rectangle<float> (knobR * 2.0f - 6.0f, knobR * 2.0f - 6.0f).withCentre (c), 1.0f);

    juce::Path needle;
    needle.addRoundedRectangle (-1.5f, -(knobR - 3.0f), 3.0f, knobR * 0.55f, 1.5f);
    g.setColour (enabled ? textCol : dimText);
    g.fillPath (needle, juce::AffineTransform::rotation (angle).translated (c.x, c.y));
}

void CalrecEditor::Look::drawToggleButton (juce::Graphics& g, juce::ToggleButton& b, bool highlighted, bool)
{
    // interrupteur rond, comme les poussoirs de la façade : allumé = ambre
    auto r = b.getLocalBounds().toFloat().withSizeKeepingCentre (22.0f, 22.0f);
    const bool on = b.getToggleState();
    const float alpha = b.isEnabled() ? 1.0f : 0.35f;
    g.setColour ((on ? accent : panel.brighter (0.25f)).withAlpha (alpha));
    g.fillEllipse (r);
    g.setColour ((highlighted ? textCol : bg).withAlpha (alpha));
    g.drawEllipse (r, 1.2f);
    if (on)
    {
        g.setColour (accent.withAlpha (0.25f * alpha));
        g.drawEllipse (r.expanded (3.0f), 2.0f);
    }
}

// ---------------------------------------------------------------------------
CalrecEditor::Knob* CalrecEditor::makeKnob (const juce::String& paramId, const juce::String& title,
                                           const juce::String& meterId, bool isGain,
                                           const juce::StringArray& labels, ChannelRow& row)
{
    auto k = std::make_unique<Knob>();
    k->slider = std::make_unique<juce::Slider> (juce::Slider::RotaryHorizontalVerticalDrag, juce::Slider::NoTextBox);
    k->slider->setRotaryParameters (arcStart, arcEnd, true);
    k->slider->getProperties().set ("graduations", labels.joinIntoString ("|"));
    k->slider->getProperties().set ("fromCentre", isGain);
    k->slider->setMouseDragSensitivity (220);
    k->att = std::make_unique<juce::AudioProcessorValueTreeState::SliderAttachment> (processor.getState(), paramId, *k->slider);
    k->slider->setDoubleClickReturnValue (true, isGain ? 0.0 : 5.0);
    addAndMakeVisible (*k->slider);

    k->title = std::make_unique<juce::Label> (juce::String(), title);
    k->title->setJustificationType (juce::Justification::centred);
    k->title->setFont (juce::FontOptions (12.5f, juce::Font::bold));
    addAndMakeVisible (*k->title);

    k->meterId = meterId;
    k->isGain = isGain;
    row.components.push_back (k->slider.get());
    row.components.push_back (k->title.get());
    knobs.push_back (std::move (k));
    return knobs.back().get();
}

CalrecEditor::Switch* CalrecEditor::makeSwitch (const juce::String& paramId, const juce::String& title, ChannelRow& row)
{
    auto s = std::make_unique<Switch>();
    s->button = std::make_unique<juce::ToggleButton>();
    s->att = std::make_unique<juce::AudioProcessorValueTreeState::ButtonAttachment> (processor.getState(), paramId, *s->button);
    addAndMakeVisible (*s->button);
    s->title = std::make_unique<juce::Label> (juce::String(), title);
    s->title->setJustificationType (juce::Justification::centred);
    s->title->setFont (juce::FontOptions (12.0f, juce::Font::bold));
    addAndMakeVisible (*s->title);
    row.components.push_back (s->button.get());
    row.components.push_back (s->title.get());
    switches.push_back (std::move (s));
    return switches.back().get();
}

CalrecEditor::CalrecEditor (CalrecProcessor& p)
    : AudioProcessorEditor (&p), processor (p)
{
    setLookAndFeel (&look);

    struct BandDef { const char* id; const char* title; bool shelfLeft, shelfRight; const char* labels; };
    const BandDef defs[] = {
        { "Graves",      "Graves \xc2\xb7 LOW",           true,  false, "30|47|66|160|270|470" },
        { "Bas_medium",  "Bas-m\xc3\xa9" "dium \xc2\xb7 LOW MID",  false, false, "160|210|320|630|1k2|2k3" },
        { "Haut_medium", "Haut-m\xc3\xa9" "dium \xc2\xb7 HIGH MID", false, false, "530|640|1k|2k|3k6|7k5" },
        { "Aigus",       "Aigus \xc2\xb7 HIGH",           false, true,  "1k|1k5|2k8|5k6|8k1|16k" },
    };

    for (int ch = 0; ch < 2; ++ch)
    {
        auto& row = rows[ch];
        const juce::String c = ch == 0 ? "A" : "B";
        row.title = ch == 0 ? fr ("CANAL A \xc2\xb7 gauche") : fr ("CANAL B \xc2\xb7 droite");

        for (const auto& d : defs)
        {
            auto band = std::make_unique<Band>();
            band->title = fr (d.title);
            band->channel = ch;
            const juce::String pre = c + "_" + d.id + "_";
            if (d.shelfLeft)  band->shelfLeft = makeSwitch (pre + "Plateau", "Plateau", row);
            band->gain = makeKnob (pre + "Gain", "dB", pre + "dB", true, {}, row);
            band->q = makeSwitch (pre + "Q_eleve", fr ("Q \xc3\xa9lev\xc3\xa9"), row);
            band->freq = makeKnob (pre + "Freq", "Hz", pre + "Hz", false,
                                   juce::StringArray::fromTokens (d.labels, "|", ""), row);
            if (d.shelfRight) band->shelfRight = makeSwitch (pre + "Plateau", "Plateau", row);
            row.bands.push_back (band.get());
            bands.push_back (std::move (band));
        }
        row.bypass = makeSwitch (c + "_Bypass", "Bypass", row);
    }

    {
        ChannelRow dummy;
        link = makeSwitch ("Canal_B_reglages_du_canal_A", fr ("Canal B = r\xc3\xa9glages du canal A"), dummy);
        link->title->setJustificationType (juce::Justification::centredRight);
        link->title->setFont (juce::FontOptions (12.5f));
    }

    // même calcul que resized() : marge + bandes + panneau Bypass + marges
    int w = 2 * pad;
    for (auto* b : rows[0].bands) w += bandWidth (*b) + pad;
    w += switchW + 2 * pad + 2 * pad;
    const int rowH = rowHeaderH + bandHeaderH + knobH + readoutH + 3 * pad;
    setSize (w, titleH + 2 * (rowH + pad) + pad);

    timerCallback();
    startTimerHz (15);
}

CalrecEditor::~CalrecEditor()
{
    stopTimer();
    setLookAndFeel (nullptr);
}

int CalrecEditor::bandWidth (const Band& b) const
{
    int w = 2 * pad + 2 * knobW + switchW;
    if (b.shelfLeft != nullptr || b.shelfRight != nullptr) w += switchW;
    return w;
}

void CalrecEditor::timerCallback()
{
    for (auto& k : knobs)
    {
        const float v = (float) k->slider->getValue();
        const float m = processor.getMeter (k->meterId);
        juce::String main, sub;
        if (k->isGain)
        {
            sub = "cran " + juce::String (v > 0.04f ? "+" : "") + comma (v, 1);
            main = std::isfinite (m) ? (juce::String (m > 0.04f ? "+" : "") + comma (m, 1) + " dB") : juce::String();
        }
        else
        {
            sub = "cran " + comma (v, 1);
            main = std::isfinite (m) && m > 1.0f ? formatHz (m) : juce::String();
        }
        if (main != k->readoutMain || sub != k->readoutSub)
        {
            k->readoutMain = main;
            k->readoutSub = sub;
            repaint (k->readoutArea);
        }
    }

    const bool linked = link->button->getToggleState();
    if (linked != lastLinked)
    {
        lastLinked = linked;
        for (auto* comp : rows[1].components) comp->setEnabled (! linked);
        repaint();
    }
}

void CalrecEditor::paint (juce::Graphics& g)
{
    g.fillAll (bg);

    g.setColour (accent);
    g.setFont (juce::FontOptions (24.0f, juce::Font::bold));
    g.drawText ("CALREC P1549", pad + 6, 10, 220, 30, juce::Justification::centredLeft);
    g.setColour (dimText);
    g.setFont (juce::FontOptions (13.0f));
    g.drawText (fr ("\xc3\xa9galiseur 4 bandes, 2 canaux \xc2\xb7 simulation de la version DIY \xc2\xb7 v") + JucePlugin_VersionString,
                pad + 200, 10, 460, 30, juce::Justification::centredLeft);

    for (int ch = 0; ch < 2; ++ch)
    {
        const auto& row = rows[ch];
        const float rowAlpha = (ch == 1 && lastLinked) ? 0.55f : 1.0f;
        g.setColour (panel);
        g.fillRoundedRectangle (row.bounds.toFloat(), 8.0f);
        g.setColour (textCol.withAlpha (rowAlpha));
        g.setFont (juce::FontOptions (13.5f, juce::Font::bold));
        auto header = row.bounds.withHeight (rowHeaderH).reduced (pad + 2, 0).translated (0, 3);
        g.drawText (row.title, header, juce::Justification::centredLeft);
        if (ch == 1 && lastLinked)
        {
            g.setColour (accent);
            g.setFont (juce::FontOptions (12.5f));
            g.drawText (fr ("reprend les r\xc3\xa9glages du canal A"), header.withTrimmedLeft (160), juce::Justification::centredLeft);
        }

        for (auto* b : row.bands)
        {
            g.setColour (inner);
            g.fillRoundedRectangle (b->bounds.toFloat(), 6.0f);
            g.setColour (dimText.withAlpha (rowAlpha));
            g.setFont (juce::FontOptions (12.0f, juce::Font::bold));
            g.drawText (upperFr (b->title), b->bounds.withHeight (bandHeaderH).reduced (pad, 0).translated (0, 2),
                        juce::Justification::centred);
        }
        g.setColour (inner);
        g.fillRoundedRectangle (row.bypassBounds.toFloat(), 6.0f);
    }

    for (auto& k : knobs)
    {
        auto r = k->readoutArea;
        const float alpha = k->slider->isEnabled() ? 1.0f : 0.45f;
        g.setColour (accent.withAlpha (alpha));
        g.setFont (juce::FontOptions (13.0f, juce::Font::bold));
        g.drawText (k->readoutMain, r.removeFromTop (17), juce::Justification::centred);
        g.setColour (dimText.withAlpha (alpha));
        g.setFont (juce::FontOptions (11.0f));
        g.drawText (k->readoutSub, r, juce::Justification::centred);
    }
}

void CalrecEditor::resized()
{
    const int rowH = rowHeaderH + bandHeaderH + knobH + readoutH + 3 * pad;

    link->title->setBounds (getWidth() - 330, 12, 270, 26);
    link->button->setBounds (getWidth() - 56, 12, 40, 26);

    auto placeSwitch = [this] (Switch* s, int x, int y)
    {
        s->title->setBounds (x, y + 18, switchW, 18);
        s->button->setBounds (x, y + 40, switchW, 30);
    };
    auto placeKnob = [this] (Knob* k, int x, int y)
    {
        k->title->setBounds (x, y - 2, knobW, 16);
        k->slider->setBounds (x, y + 10, knobW, knobH - 6);
        k->readoutArea = { x - 4, y + knobH + 2, knobW + 8, readoutH };
    };

    for (int ch = 0; ch < 2; ++ch)
    {
        auto& row = rows[ch];
        const int y = titleH + ch * (rowH + pad);
        row.bounds = { pad, y, getWidth() - 2 * pad, rowH };

        int x = 2 * pad;
        const int by = y + rowHeaderH;
        for (auto* b : row.bands)
        {
            const int w = bandWidth (*b);
            b->bounds = { x, by, w, rowH - rowHeaderH - pad };
            int cx = x + pad;
            const int cy = by + bandHeaderH + pad;
            if (b->shelfLeft)  { placeSwitch (b->shelfLeft, cx, cy); cx += switchW; }
            placeKnob (b->gain, cx, cy); cx += knobW;
            placeSwitch (b->q, cx, cy);  cx += switchW;
            placeKnob (b->freq, cx, cy); cx += knobW;
            if (b->shelfRight) { placeSwitch (b->shelfRight, cx, cy); cx += switchW; }
            x += w + pad;
        }
        row.bypassBounds = { x, by, switchW + 2 * pad, rowH - rowHeaderH - pad };
        placeSwitch (row.bypass, x + pad, by + bandHeaderH + pad);
    }
}
