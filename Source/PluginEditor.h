/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

//==============================================================================
/**
*/
class JuceFirstSoundAudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    JuceFirstSoundAudioProcessorEditor (JuceFirstSoundAudioProcessor&);
    ~JuceFirstSoundAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    // This reference is provided as a quick way for your editor to
    // access the processor object that created it.
    JuceFirstSoundAudioProcessor& audioProcessor;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (JuceFirstSoundAudioProcessorEditor)
};
