#include "PluginProcessor.h"
#include "PluginEditor.h"

CalrecProcessor::CalrecProcessor()
    : AudioProcessor (BusesProperties()
                        .withInput  (juce::String::fromUTF8 ("Entr\xc3\xa9" "e"), juce::AudioChannelSet::stereo(), true)
                        .withOutput ("Sortie", juce::AudioChannelSet::stereo(), true)),
      state (*this, nullptr, "CalrecP1549", createLayout())
{
    for (const auto& p : engine.getParams())
        rawValues.push_back (state.getRawParameterValue (juce::String (p.id)));
    lastValues.assign (rawValues.size(), std::numeric_limits<float>::quiet_NaN());
}

juce::AudioProcessorValueTreeState::ParameterLayout CalrecProcessor::createLayout()
{
    juce::AudioProcessorValueTreeState::ParameterLayout layout;

    for (const auto& p : engine.getParams())
    {
        const juce::ParameterID pid { juce::String (p.id), 1 };
        const auto name = juce::String::fromUTF8 (p.name.c_str());

        if (p.toggle)
        {
            layout.add (std::make_unique<juce::AudioParameterBool> (pid, name, p.init > 0.5f));
            continue;
        }

        const bool isGain = juce::String (p.id).endsWith ("_Gain");
        auto attrs = juce::AudioParameterFloatAttributes()
                        .withLabel ("crans")
                        .withStringFromValueFunction ([isGain] (float v, int)
                        {
                            auto s = juce::String (v, 1).replaceCharacter ('.', ',');
                            return (isGain && v > 0.04f) ? "+" + s : s;
                        });
        layout.add (std::make_unique<juce::AudioParameterFloat> (
            pid, name, juce::NormalisableRange<float> (p.min, p.max, p.step), p.init, attrs));
    }
    return layout;
}

bool CalrecProcessor::isBusesLayoutSupported (const BusesLayout& layouts) const
{
    const auto in = layouts.getMainInputChannelSet();
    const auto out = layouts.getMainOutputChannelSet();
    if (in != out) return false;
    return out == juce::AudioChannelSet::stereo() || out == juce::AudioChannelSet::mono();
}

void CalrecProcessor::prepareEngine (double sampleRate, int samplesPerBlock)
{
    // facteur 4 à 44,1/48 kHz, 2 à 88,2/96 kHz, aucun au-delà
    const int stages = sampleRate < 80000.0 ? 2 : (sampleRate < 160000.0 ? 1 : 0);
    const int block = juce::jmax (1, samplesPerBlock);

    if (stages > 0)
    {
        oversampler = std::make_unique<juce::dsp::Oversampling<float>> (
            2, (size_t) stages, juce::dsp::Oversampling<float>::filterHalfBandPolyphaseIIR, true, true);
        oversampler->initProcessing ((size_t) block);
        setLatencySamples ((int) std::lround (oversampler->getLatencyInSamples()));
        engine.prepare ((int) std::lround (sampleRate * (double) (1 << stages)));
    }
    else
    {
        oversampler.reset();
        setLatencySamples (0);
        engine.prepare ((int) std::lround (sampleRate));
    }

    work.setSize (2, block, false, true, true);
    scratch.assign ((size_t) block * 8, 0.0f);
}

void CalrecProcessor::prepareToPlay (double sampleRate, int samplesPerBlock)
{
    prepareEngine (sampleRate, samplesPerBlock);
    pushParameters (true);
}

void CalrecProcessor::pushParameters (bool force)
{
    for (size_t i = 0; i < rawValues.size(); ++i)
    {
        const float v = rawValues[i]->load();
        if (! force && juce::exactlyEqual (v, lastValues[i])) continue;
        lastValues[i] = v;
        engine.setParam (i, v);
    }
}

void CalrecProcessor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    juce::ScopedNoDenormals noDenormals;
    pushParameters (false);

    const int numSamples = buffer.getNumSamples();
    if (numSamples == 0) return;

    // Taille de bloc plus grande qu'annoncé : on se réadapte (hors temps réel strict, rare).
    if (numSamples > work.getNumSamples())
        prepareEngine (getSampleRate(), numSamples);

    const bool stereo = buffer.getNumChannels() > 1;

    // Copie de travail stéréo : en mono, seul le canal A est utilisé.
    work.copyFrom (0, 0, buffer, 0, 0, numSamples);
    if (stereo) work.copyFrom (1, 0, buffer, 1, 0, numSamples);
    else        work.clear (1, 0, numSamples);

    juce::dsp::AudioBlock<float> block (work.getArrayOfWritePointers(), 2, (size_t) numSamples);

    auto run = [this] (juce::dsp::AudioBlock<float>& b)
    {
        const int n = (int) b.getNumSamples();
        float* l = b.getChannelPointer (0);
        float* r = b.getChannelPointer (1);
        // entrées copiées : le code Faust lit et écrit des tampons distincts
        float* inL = scratch.data();
        float* inR = scratch.data() + (scratch.size() / 2);
        std::copy (l, l + n, inL);
        std::copy (r, r + n, inR);
        engine.process (inL, inR, l, r, n);
    };

    if (oversampler != nullptr)
    {
        auto up = oversampler->processSamplesUp (block);
        run (up);
        oversampler->processSamplesDown (block);
    }
    else
    {
        run (block);
    }

    buffer.copyFrom (0, 0, work, 0, 0, numSamples);
    if (stereo) buffer.copyFrom (1, 0, work, 1, 0, numSamples);
    for (int ch = 2; ch < buffer.getNumChannels(); ++ch) buffer.clear (ch, 0, numSamples);
}

float CalrecProcessor::getMeter (const juce::String& id) const
{
    for (const auto& m : engine.getMeters())
        if (id == juce::String (m.id)) return *m.zone;
    return std::numeric_limits<float>::quiet_NaN();
}

juce::AudioProcessorEditor* CalrecProcessor::createEditor()
{
    return new CalrecEditor (*this);
}

void CalrecProcessor::getStateInformation (juce::MemoryBlock& destData)
{
    if (auto xml = state.copyState().createXml())
        copyXmlToBinary (*xml, destData);
}

void CalrecProcessor::setStateInformation (const void* data, int sizeInBytes)
{
    if (auto xml = getXmlFromBinary (data, sizeInBytes))
        if (xml->hasTagName (state.state.getType()))
            state.replaceState (juce::ValueTree::fromXml (*xml));
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new CalrecProcessor();
}
