#pragma once

#include <juce_audio_processors/juce_audio_processors.h>
#include <juce_dsp/juce_dsp.h>
#include "CalrecEngine.h"

class CalrecProcessor : public juce::AudioProcessor
{
public:
    CalrecProcessor();
    ~CalrecProcessor() override = default;

    void prepareToPlay (double sampleRate, int samplesPerBlock) override;
    void releaseResources() override {}
    bool isBusesLayoutSupported (const BusesLayout& layouts) const override;
    void processBlock (juce::AudioBuffer<float>&, juce::MidiBuffer&) override;
    using AudioProcessor::processBlock;

    juce::AudioProcessorEditor* createEditor() override;
    bool hasEditor() const override { return true; }

    const juce::String getName() const override { return JucePlugin_Name; }
    bool acceptsMidi() const override { return false; }
    bool producesMidi() const override { return false; }
    bool isMidiEffect() const override { return false; }
    double getTailLengthSeconds() const override { return 0.0; }

    int getNumPrograms() override { return 1; }
    int getCurrentProgram() override { return 0; }
    void setCurrentProgram (int) override {}
    const juce::String getProgramName (int) override { return juce::String::fromUTF8 ("D\xc3\xa9" "faut"); }
    void changeProgramName (int, const juce::String&) override {}

    void getStateInformation (juce::MemoryBlock& destData) override;
    void setStateInformation (const void* data, int sizeInBytes) override;

    juce::AudioProcessorValueTreeState& getState() { return state; }

    // Valeur d'un afficheur ("A_Graves_Hz", "B_Aigus_dB"…) ; NaN si inconnu.
    float getMeter (const juce::String& id) const;

private:
    juce::AudioProcessorValueTreeState::ParameterLayout createLayout();
    void pushParameters (bool force);
    void prepareEngine (double sampleRate, int samplesPerBlock);

    calrec::Engine engine;
    juce::AudioProcessorValueTreeState state;
    std::vector<std::atomic<float>*> rawValues;
    std::vector<float> lastValues;

    // Suréchantillonnage (x4 à 44,1/48 kHz, x2 à 88,2/96 kHz) : évite que
    // les courbes des aigus se resserrent près de la fréquence de Nyquist.
    std::unique_ptr<juce::dsp::Oversampling<float>> oversampler;
    juce::AudioBuffer<float> work;
    std::vector<float> scratch;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (CalrecProcessor)
};
