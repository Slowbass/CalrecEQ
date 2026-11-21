#pragma once

#include <juce_audio_processors/juce_audio_processors.h>
#include "PluginProcessor.h"

// Interface calquée sur la façade du P1549 : deux rangées (canal A, canal B),
// et pour chaque bande : bouton dB, interrupteur Q, bouton Hz (+ SHELF pour LOW et HIGH).
// Les boutons portent les 11 crans de la façade et les fréquences gravées.
class CalrecEditor : public juce::AudioProcessorEditor, private juce::Timer
{
public:
    explicit CalrecEditor (CalrecProcessor&);
    ~CalrecEditor() override;

    void paint (juce::Graphics&) override;
    void resized() override;

private:
    void timerCallback() override;

    struct Knob
    {
        std::unique_ptr<juce::Slider> slider;
        std::unique_ptr<juce::Label> title;
        std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> att;
        juce::String meterId;   // afficheur associé (valeur réelle)
        bool isGain = false;
        juce::String readoutMain, readoutSub;
        juce::Rectangle<int> readoutArea;
    };

    struct Switch
    {
        std::unique_ptr<juce::ToggleButton> button;
        std::unique_ptr<juce::Label> title;
        std::unique_ptr<juce::AudioProcessorValueTreeState::ButtonAttachment> att;
    };

    struct Band
    {
        juce::String title;
        int channel = 0;
        Switch* shelfLeft = nullptr;   // LOW
        Knob* gain = nullptr;
        Switch* q = nullptr;
        Knob* freq = nullptr;
        Switch* shelfRight = nullptr;  // HIGH
        juce::Rectangle<int> bounds;
    };

    struct ChannelRow
    {
        juce::String title;
        std::vector<Band*> bands;
        Switch* bypass = nullptr;
        juce::Rectangle<int> bounds, bypassBounds;
        std::vector<juce::Component*> components;
    };

    class Look : public juce::LookAndFeel_V4
    {
    public:
        Look();
        void drawRotarySlider (juce::Graphics&, int x, int y, int w, int h, float pos,
                               float start, float end, juce::Slider&) override;
        void drawToggleButton (juce::Graphics&, juce::ToggleButton&, bool highlighted, bool down) override;
    };

    Knob* makeKnob (const juce::String& paramId, const juce::String& title, const juce::String& meterId,
                    bool isGain, const juce::StringArray& labels, ChannelRow& row);
    Switch* makeSwitch (const juce::String& paramId, const juce::String& title, ChannelRow& row);
    int bandWidth (const Band&) const;

    CalrecProcessor& processor;
    Look look;
    std::vector<std::unique_ptr<Knob>> knobs;
    std::vector<std::unique_ptr<Switch>> switches;
    std::vector<std::unique_ptr<Band>> bands;
    ChannelRow rows[2];
    Switch* link = nullptr;
    bool lastLinked = false;

    static constexpr int knobW = 112, knobH = 112, readoutH = 34, switchW = 62,
                         pad = 8, titleH = 50, rowHeaderH = 24, bandHeaderH = 22;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (CalrecEditor)
};
