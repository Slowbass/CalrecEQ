cmake_minimum_required(VERSION 3.22)
project(CalrecEQ VERSION 1.0.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# JUCE : téléchargé automatiquement (ou fourni via -DJUCE_DIR=...)
if(DEFINED JUCE_DIR)
    add_subdirectory(${JUCE_DIR} JUCE)
else()
    include(FetchContent)
    FetchContent_Declare(JUCE
        GIT_REPOSITORY https://github.com/juce-framework/JUCE.git
        GIT_TAG 8.0.4
        GIT_SHALLOW TRUE)
    FetchContent_MakeAvailable(JUCE)
endif()

# Formats : VST3 (pour Cubase) + application autonome (pour tester sans Cubase)
set(CALREC_FORMATS VST3 Standalone CACHE STRING "Formats de plugin à construire")

juce_add_plugin(CalrecEQ
    PRODUCT_NAME "CalrecEQ"
    COMPANY_NAME "Ali"
    BUNDLE_ID "fr.ali.calreceq"
    PLUGIN_MANUFACTURER_CODE Alik
    PLUGIN_CODE Clr1
    FORMATS ${CALREC_FORMATS}
    IS_SYNTH FALSE
    NEEDS_MIDI_INPUT FALSE
    NEEDS_MIDI_OUTPUT FALSE
    IS_MIDI_EFFECT FALSE
    EDITOR_WANTS_KEYBOARD_FOCUS FALSE
    VST3_CATEGORIES Fx EQ
    COPY_PLUGIN_AFTER_BUILD FALSE)

target_sources(CalrecEQ PRIVATE
    src/PluginProcessor.cpp
    src/PluginEditor.cpp)

target_include_directories(CalrecEQ PRIVATE src generated)

target_compile_definitions(CalrecEQ PUBLIC
    JUCE_WEB_BROWSER=0
    JUCE_USE_CURL=0
    JUCE_VST3_CAN_REPLACE_VST2=0
    JUCE_DISPLAY_SPLASH_SCREEN=0)

if(MSVC)
    # Les noms des commandes sont en UTF-8 (accents)
    target_compile_options(CalrecEQ PRIVATE /utf-8)
endif()

target_link_libraries(CalrecEQ
    PRIVATE
        juce::juce_audio_utils
        juce::juce_dsp
    PUBLIC
        juce::juce_recommended_config_flags
        juce::juce_recommended_lto_flags
        juce::juce_recommended_warning_flags)
