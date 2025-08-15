/*
  ==============================================================================

    SineWave.cpp
    Created: 13 Aug 2025 10:34:28pm
    Author:  Noah Coe

  ==============================================================================
*/

#include "SineWave.h"

void SineWave::prepare(const double sampleRate, const int numChannels){
    
    currentSampleRate = static_cast<float>(sampleRate);
    timeIncrement = 1.0f / currentSampleRate;
    currentTime.resize(numChannels, 0.0f);
}

void SineWave::process(juce::AudioBuffer<float>& buffer){
    if(currentTime.size() != buffer.getNumChannels()){
        return;
    }
    
    for(int channel=0; channel < buffer.getNumChannels(); ++channel){
        
        for(int sample=0; sample < buffer.getNumSamples(); ++sample){
            
            auto* output = buffer.getWritePointer(channel);
            
            output[sample] = amplitude * std::sinf(juce::MathConstants<float>::twoPi * frequency * currentTime[channel]);
            currentTime[channel] = currentTime[channel] + timeIncrement;
            
            
        }
            
    }
    
}

//y(t) = A x sin(2pift + phi)
//t = time
//A = amplitude
//f = frequency
//phi = phase offset (dont worry)

//output[s] = a x sin(2pift)
//a = amplitude

//ex:
//amplitude = 0.5
//frequency = 440.0
//sampleratae = 48000
//timeIncrement = 1 / samplerate
//currentTime = 0

//BEGIN LOOP
//output = amplitude x sin(2pi x frequency x currentTime)
//currentTime = currentTime + timeI/ncrement
//REPEAT LOOP
