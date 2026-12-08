# Wavetable

![The Wavetable engine](../images/engine_wavetable.jpg)

Wavetable is a two-oscillator wavetable synthesizer with two filters. Each filter can use one of ten filter models. The engine is suited to sounds that change in tone over time. These include evolving pads, sweeping leads, growling and vocal basses, metallic and bell-like tones, and detuned unison sounds. The oscillators, filter models and wavetables come from Voxglitch's Wyrm module.

## How it makes sound

A **wavetable** is a series of single-cycle waveforms stored in sequence. Each waveform in the series is called a **frame**. The frames of a table are related to one another. For example, the first frame might contain a sawtooth wave and the last frame a square wave. The intermediate frames contain waveforms that gradually change from one shape to the other.

Each oscillator plays one frame at a time, repeating the waveform at the pitch of the note. Its **position** control determines which frame it plays. When the position is between two frames, the oscillator interpolates between their waveforms. This allows the tone to change continuously rather than in discrete steps. The main technique of wavetable synthesis is to modulate the position during a note using an envelope or an LFO.

Each note passes through the following stages:

- **Two oscillators, A and B.** Each oscillator reads its own wavetable and has an independent position control. Each oscillator also has a **warp**, which modifies how it reads each cycle of the waveform. A warp can compress, stretch, repeat, reverse or step the waveform to produce tones that differ from those stored in the table. Oscillator B can be tuned to an interval above or below oscillator A. It can also modulate the phase of oscillator A (FM).
- **A sub-oscillator and noise.** The sub-oscillator plays a simple waveform one or two octaves below the note. It does not pass through the filters. A white noise source can also be added to the sound.
- **Unison.** Each oscillator can play up to seven slightly detuned copies of itself simultaneously. The copies can be distributed across the stereo field to increase the density and stereo width of the sound.
- **Two filters.** Each filter uses one of ten **filter models**. A filter model defines the filter's circuit type and tonal characteristics. The models include low-pass ladder filters, a state-variable filter, a vowel (formant) filter, a comb filter, a phaser-type allpass filter and a bank of tuned resonators. In the ROUTING section, you can select which filter processes each oscillator and the noise. The two filters can operate in parallel or in series.
- **An amplifier** controls the level of each note using its own envelope.

A second envelope, called the mod envelope, can modulate both filters and the positions of both oscillators during each note. Each of the two LFOs can modulate one destination. The engine has no effects.

Wavetable plays up to 6 notes at once. When the unison VOICES setting is 7, the maximum is 4 notes.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are:

- **OSC A**
- **OSC B**
- **SUB**, **NOISE**, **FM** and **UNISON**, side by side
- **FILTER 1**
- **FILTER 2**
- **ROUTING**
- **AMP ENV**, **MOD ENV** and **ENV**, side by side
- **LFO 1**, **LFO 2**, **VOICE** and **OUT**, side by side

Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs and faders, the screen has two types of box:

- **Boxes that open a list.** Clicking the table or warp box of either oscillator, the model box of either filter or the destination box of either LFO opens a list of all available options. A check mark indicates the current option. Click an option to select it.
- **Boxes that step.** The four boxes in the ROUTING section and the shape and mode boxes of each LFO select the next option each time you click them. Clicking again after selecting the last option returns to the first option.

A thick outline appears around a box when the mouse pointer is over it. As with knobs, you can right-click a box to open Rack's standard menu.

Some knobs select from a fixed set of options rather than setting a continuous value. These include the sub-oscillator's **OCT** and **SHAPE**, the unison **VOICES**, and some filter controls, such as **SLOPE** and **MODE**. Turn these knobs as you would any other knob. Their labels remain unchanged. Hover over a knob to see the currently selected option in the title line.

The envelope controls are vertical faders. Click anywhere on a fader's track to move the handle to that position, or drag the handle directly. Double-clicking a fader does not reset it.

The screen also contains three types of display: a graphical representation of each oscillator's wavetable (see [OSC A](#osc-a)), a response curve for each filter (see [FILTER 1](#filter-1)) and a diagram of the signal routing (see [ROUTING](#routing)).

On the routing screen, the engine's controls are grouped under the tabs OSC A, OSC B, SUB NOISE FM, UNISON, FILTER 1, FILTER 2, ROUTING, AMP ENV, MOD ENV, LFO 1, LFO 2 and VOICE. The ENV section's POS knob is located in the MOD ENV tab, and the OUT section's LEVEL knob is located in the VOICE tab. Wavetable does not assign any functions (such as CLOCK or RESET) to P1 and P2.

## OSC A

The OSC A section contains the wavetable picture on the left, the table and warp boxes in the middle, and five knobs on the right.

| Control | What it does |
|---|---|
| **Wavetable picture** | Displays the frames of the selected wavetable as a stack of waveforms. See [Reading the wavetable picture](#reading-the-wavetable-picture). |
| **Table box** | Displays the name of the selected wavetable. Click the box to open the list of the 16 wavetables. See [Choosing a wavetable](#choosing-a-wavetable). |
| **Warp box** | Displays the selected warp. **NO WARP** indicates that no warp is selected. Click the box to open the list of warps. See [The warps](#the-warps). |
| **POS** | Sets the position in the wavetable, from the first frame (0 %) to the last frame (100 %). At positions between two frames, the oscillator interpolates between them. |
| **WARP** | Sets the amount of the selected warp. At zero, the warp has no effect. The knob has no effect when NO WARP is selected. |
| **PITCH** | Sets the pitch of oscillator A relative to the played note, up to 24 semitones above or below. The knob favours whole semitone values to make intervals such as an octave or a fifth easier to select. The title line displays the interval in semitones, for example `+12 st`. |
| **FINE** | Adjusts the pitch of the oscillator by up to 50 cents (half a semitone) in either direction. The centre position is zero. |
| **LEVEL** | Sets the output level of oscillator A before routing. |

POS can also be modulated by the mod envelope (see [ENV](#env)) or by an LFO set to POS A or POS A+B (see [LFO 1 and LFO 2](#lfo-1-and-lfo-2)). The modulation is added to the knob's position. The resulting position is limited to the range between the first and last frames.

### Reading the wavetable picture

The picture displays the waveforms at ten evenly spaced positions in the wavetable as a stack. The first frame is at the front, at the lower left. The last frame is at the back, at the upper right. A thicker line indicates the waveform and position corresponding to the current POS setting. Adjusting POS changes the position of this line and the shape of the displayed waveform as the oscillator interpolates between frames.

The picture displays the original wavetable without the effects of the selected warp. The displayed position corresponds to the POS knob setting and does not include modulation from the mod envelope or the LFOs.

### Choosing a wavetable

Click the table box to open the list of wavetables, then click a wavetable to select it. The list contains 16 wavetables arranged in the following groups, with related wavetables listed together:

- **Classic waveforms**: SAW-SQUARE, TRI-SAW, PWM, SUPERSAW, SYNC and REESE. These tables are based on the sawtooth, square, triangle and pulse waves used in analog synthesizers.
- **Voices**: VOCAL, CHOIR and FORMANT SWEEP. These tables contain vowel-like waveforms with resonant peaks.
- **FM and phase distortion**: FM GROWL, FM HOLLOW and PD RESO. These tables contain waveforms similar to those produced by frequency modulation and phase-distortion synthesis.
- **Harmonic tables**: BELL PARTIALS and ODD-EVEN. Specific harmonics are added or removed in successive frames.
- **Digital processing**: WAVEFOLD and BITCRUSH. These tables contain a simple waveform to which progressively more processing is applied in successive frames.

The wavetables contain between 8 and 32 frames. The following table describes how each waveform changes from the first frame to the last.

| Table | From the first frame to the last |
|---|---|
| **SAW-SQUARE** | The waveform changes from a sawtooth wave to a square wave. |
| **TRI-SAW** | The waveform changes from a triangle wave to a sawtooth wave. |
| **PWM** | The pulse width increases from a narrow pulse to a square wave. Modulating POS with an LFO produces pulse-width modulation. |
| **SUPERSAW** | The first frame contains a sawtooth wave. Successive frames contain more irregular waveform shapes and increasingly uneven harmonic amplitudes, similar to the sum of several detuned sawtooth waves. |
| **SYNC** | The first frame contains a sawtooth wave. Successive frames contain more energy in the higher harmonics, producing a sound similar to a hard-sync sweep. |
| **REESE** | The first frame contains a sawtooth wave. Later frames add a second step to each cycle, emphasizing some harmonics and cancelling others. |
| **VOCAL** | The frames contain vowel-like waveforms with resonant peaks at different frequencies. |
| **CHOIR** | The frames contain voice-like waveforms. The frequency of the main resonance increases in successive frames. |
| **FORMANT SWEEP** | The frequency of a single resonant peak changes across the harmonics in successive frames. |
| **FM GROWL** | The first frame contains a sine wave. Successive frames contain an increasing number of harmonics, similar to increasing the depth of frequency modulation. |
| **FM HOLLOW** | The first frame contains a sine wave. Successive frames add only odd harmonics, producing an increasingly hollow tone. |
| **PD RESO** | The frames contain a resonant peak characteristic of phase-distortion synthesis. |
| **BELL PARTIALS** | Each frame contains a small selection of harmonics that varies between frames, producing bell-like tones. |
| **ODD-EVEN** | The waveform changes from a square wave, which contains only odd harmonics, to a sawtooth wave, which contains both odd and even harmonics. |
| **WAVEFOLD** | The first frame contains a waveform close to a sine wave. The number of folds increases in successive frames, producing a bright, harmonically complex tone. |
| **BITCRUSH** | The first frame contains a sine wave. The number of discrete amplitude levels decreases in successive frames, producing a coarse digital tone. |

### The warps

A warp changes the order or speed at which the oscillator reads the waveform within each cycle without changing the pitch of the note. Each oscillator has one warp, which is selected using its warp box. The **WARP** knob sets the amount. At zero, all warps leave the waveform unchanged. Increasing WARP from zero changes the sound gradually.

| Warp | What it does |
|---|---|
| **NO WARP** | The waveform plays unchanged. |
| **BEND +** | The first half of the waveform plays over a shorter portion of the cycle, and the second half plays over a longer portion. Increasing the amount further shortens the portion of the cycle occupied by the first half. |
| **BEND -** | This warp has the opposite effect of BEND +. The first half of the waveform plays over a longer portion of the cycle, and the second half plays over a shorter portion. |
| **SYNC** | The oscillator reads the waveform more than once per cycle, up to four times at the maximum amount, and restarts the waveform at the beginning of each cycle. This produces the bright, sharp tone characteristic of hard sync. Varying the amount produces a sync sweep. |
| **SYNC WINDOW** | The oscillator reads the waveform in the same way as SYNC but fades each repetition in and out. This reduces the harshness at the restart points and produces a softer sync sound. |
| **PWM** | The first half of each cycle remains unchanged. The oscillator skips part of the waveform during the second half. This changes the waveform's symmetry in a way similar to pulse-width modulation. |
| **ASYM** | The oscillator reads the beginning of the waveform at a slower rate and the end at a faster rate. |
| **FLIP** | The first half of each cycle remains unchanged. Increasing the amount gradually reverses the playback direction of the second half of the waveform. At the maximum amount, the second half is fully reversed. |
| **MIRROR** | The waveform becomes increasingly symmetrical as the amount increases. The waveform plays forwards at double speed during the first half of the cycle and backwards during the second half. |
| **QUANTIZE** | The oscillator reads the waveform at discrete steps and holds each value until the next step. Increasing the amount reduces the number of steps from 4096 to 2, producing a stepped waveform and an increasingly coarse digital tone. |

The warp amount can be modulated by an LFO set to WARP A or WARP B.

## OSC B

OSC B has the same wavetable picture, table box, warp box and knobs as OSC A. Its POS, WARP, PITCH, FINE and LEVEL knobs have the same functions and ranges.

Oscillator B can be used in two ways:

- **As a second oscillator.** Increase its LEVEL to hear it alongside oscillator A. Use PITCH and FINE to tune it to a specific interval relative to oscillator A or to detune it slightly. Slight detuning produces a fuller sound with audible beating.
- **As a modulator.** The **B>A** knob in the FM section controls the modulation of oscillator A by oscillator B (see [FM](#fm)). Oscillator B does not need to be audible to modulate oscillator A.

When both B's LEVEL and the B>A knob are set to zero, oscillator B is switched off.

## SUB

The sub-oscillator plays a simple waveform at a pitch below the played note. Its pitch follows the played note, including glide and LFO pitch modulation, independently of oscillator A's PITCH and FINE settings. The sub-oscillator bypasses the filters, providing low-frequency content that is unaffected by the filter settings. Its output level follows the amp envelope.

| Control | What it does |
|---|---|
| **LEVEL** | Sets the level of the sub-oscillator. At zero, the sub-oscillator is silent. |
| **OCT** | Selects the pitch of the sub-oscillator relative to the played note. The options are **-1 oct** (one octave below) and **-2 oct** (two octaves below). |
| **SHAPE** | Selects the sub-oscillator's waveform. The options are **Sine**, **Triangle**, **Saw** and **Square**. |

## NOISE

| Control | What it does |
|---|---|
| **LEVEL** | Sets the level of white noise. The noise passes through the filter selected for it in the ROUTING section. At zero, there is no noise output. |

## FM

| Control | What it does |
|---|---|
| **B>A** | Sets the amount of phase modulation applied to oscillator A by oscillator B. This frequency modulation (FM) adds harmonics to oscillator A. Low settings produce a brighter tone. High settings can produce harsh, metallic or growling tones. At zero, there is no FM. |

The resulting sound depends on oscillator B's wavetable, position, warp and PITCH setting. PITCH settings of 0, +12 and +19 semitones (about one, two and three times A's frequency) keep the added harmonics in tune with the played note. Other intervals produce inharmonic tones that can sound bell-like or clangorous. Modulating B's POS changes the FM tone during the note. B's LEVEL does not affect the amount of FM.

## UNISON

Unison plays multiple detuned copies of both oscillators simultaneously.

| Control | What it does |
|---|---|
| **VOICES** | Selects the number of copies played by each oscillator. The available values are **1**, **2**, **3**, **5** and **7**. At 1, unison is off. At 7, the engine can play up to 4 notes simultaneously instead of 6. |
| **DETUNE** | Sets the pitch difference between the copies. The title line displays the detune range, from `+/-0 ct` up to `+/-50 ct`. The highest and lowest pitched copies are tuned by the displayed number of cents above and below the note, respectively. The remaining copies are tuned at equal intervals between them. |
| **SPREAD** | Sets the stereo distribution of the copies between the left and right channels. At zero, all copies are in the centre. |

DETUNE and SPREAD have an effect only when VOICES is set to 2 or more. The engine's output is mono unless VOICES is set to 2 or more and SPREAD is above zero. The sub-oscillator and noise are always in the centre.

## FILTER 1

The model box and response curve are on the left, up to six model control knobs are in the middle, and the **KEY** and **ENV** knobs are on the right.

| Control | What it does |
|---|---|
| **Model box** | Displays the selected filter model. Click to open the list of ten models. See [The filter models](#the-filter-models). |
| **Response curve** | Displays the filter's frequency response. See [Reading the response curve](#reading-the-response-curve). |
| **Model controls** | Up to six knobs whose number, labels and functions depend on the selected model. The first knob always controls the filter's frequency, except on the FORMANT model, where it controls the vowel. Unused knobs are hidden. |
| **KEY** | Sets how much the frequency of the first knob follows the played note. At 100 %, the filter frequency increases by one octave for each octave increase in the played note, giving the filter a similar effect on every note. At zero, the frequency is the same for every key. The displayed frequency of the first knob corresponds to the note C4. On FORMANT, KEY changes the vowel by up to a tenth of its range per octave. |
| **ENV** | Sets how much the mod envelope changes the value of the first knob. The centre position is zero. Settings to the right increase the frequency during the envelope, and settings to the left decrease it. At either end, the envelope changes the value of the first knob by 60 % of its range, which corresponds to about 6 octaves for a frequency control. |

KEY, ENV and the LFOs affect only the first knob.

When you select a different model, the six knobs retain their positions but control the parameters of the new model. The filter's cutoff frequency remains the same when you switch between models that have a cutoff because the first knob controls frequency on all of these models.

The filter models differ considerably in output level. The engine compensates for these differences to maintain approximately the same loudness when you change models.

A filter processes audio only when a signal is routed to it through the ROUTING section. If no signal is routed to a filter, its settings have no effect.

### Reading the response curve

The curve shows how the filter changes the level of each frequency. The horizontal axis ranges from 20 Hz on the left to 20 kHz on the right. The vertical axis ranges from −36 dB at the bottom to +18 dB at the top. The dotted line indicates 0 dB, where frequencies pass through the filter at their original level. Peaks above the dotted line indicate resonance. Areas below the line indicate attenuation.

The curve is calculated from the selected model using the current positions of its control knobs. It updates when you change the model or adjust one of its knobs. The curve does not include modulation from KEY, ENV or the LFOs. It is calculated at a low signal level and therefore does not show the saturation produced by DRIVE.

### The filter models

The model box lists the ten models in the order shown below. The table lists each model's control labels from left to right.

| Model | Knobs |
|---|---|
| **LADDER** | CUTOFF, RES, DRIVE, SLOPE, MORPH |
| **SVF** | CUTOFF, RES, DRIVE, MODE, MORPH |
| **SOVIET** | CUTOFF, RES, DRIVE, MODE |
| **DIODE** | CUTOFF, RES, DRIVE, SLOPE |
| **FORMANT** | VOWEL, RES, DRIVE, SHIFT |
| **COMB** | FREQ, FB, DAMP |
| **ALLPASS** | FREQ, RES, SPRD, FDBK, MIX, STAGES |
| **SALLEN-KEY** | CUTOFF, RES, DRIVE, MODE |
| **STEINER** | CUTOFF, RES, BLEND, DRIVE |
| **MODAL** | FREQ, STRUCT, BRITE, DECAY |

Several controls are common to most models:

- **CUTOFF** or **FREQ** sets the filter's frequency from 20 Hz to 20 kHz. On COMB and MODAL, this frequency determines the pitch of the resonance (see below).
- **RES** (resonance) emphasizes frequencies near the cutoff. At high settings, some models self-oscillate and produce a pitched tone without requiring an input signal.
- **DRIVE** increases the filter's input level and introduces saturation, adding harmonics and distortion. At zero, no additional drive is applied to the input.
- **SLOPE** and **MODE** select the filter's response from a set of options. The **dB** value in options such as LP24 and LP12 indicates the rate of attenuation above the cutoff frequency for a low-pass filter. LP24 attenuates high frequencies more steeply than LP12. **LP** is low-pass (attenuates high frequencies), **BP** is band-pass (passes a band of frequencies around the cutoff), **HP** is high-pass (attenuates low frequencies), and **NOTCH** attenuates a band of frequencies around the cutoff.

The title line identifies each model control by its filter and a letter from A to F, assigned from left to right. This is followed by the control's name and value, for example `FILTER 1 A CUTOFF 2.00 KHZ` or `FILTER 1 D SLOPE LP24`.

**LADDER** is a four-stage transistor ladder filter with saturation inside its feedback loop, giving it a warm tonal character. The filter approaches self-oscillation when RES is near its maximum setting.

- **SLOPE** selects **LP24**, **LP18**, **LP12**, **LP6**, **BP**, **HP** or **MORPH**.
- **MORPH** has an effect only when SLOPE is set to MORPH. It continuously varies the response between the four low-pass slopes, from LP6 at 0 % through LP12 and LP18 to LP24 at 100 %. This changes the attenuation of higher harmonics without changing the cutoff frequency, allowing you to adjust the brightness independently of the cutoff.

**SVF** is a two-pole state-variable filter with a clean response. It can produce a narrow resonant peak at high resonance settings, but it does not self-oscillate.

- **MODE** selects **LP12**, **BP**, **HP**, **NOTCH** or **MORPH**.
- **MORPH** has an effect only when MODE is set to MORPH. It continuously varies the response from low-pass at 0 % through notch at 50 % to high-pass at 100 %.

**SOVIET** is based on a Soviet-era synthesizer filter. It is a two-pole filter with hard clipping in its resonance amplifier. It produces little distortion through most of the RES range, but resonance becomes pronounced and the filter begins to self-oscillate near the maximum setting. Unlike a ladder filter, it retains most of its low-frequency content as resonance increases. **MODE** selects **LP12** or **BP**.

**DIODE** is a diode ladder filter. Its saturation produces even harmonics, giving it a more pronounced nasal tone than LADDER. **SLOPE** selects **LP24** or **LP12**.

**FORMANT** is a vowel filter consisting of four band-pass filters tuned to the resonant frequencies (formants) of a singing voice. It has no cutoff frequency.

- **VOWEL** selects five vowels across its range, in the order A, E, I, O and U. Intermediate settings blend adjacent vowels.
- **RES** sets the bandwidth of the formants. Low settings produce broad formants and a less pronounced vowel sound while retaining most of the input signal. High settings produce narrow formants and a more distinct vocal tone.
- **SHIFT** multiplies all formant frequencies by a factor ranging from 0.50 to 2.00. Values below 1.00 lower the formant frequencies, simulating a larger voice. Values above 1.00 raise the formant frequencies, simulating a smaller voice.

**COMB** is a comb filter that uses a short feedback delay tuned to a specific frequency. It produces a pitched resonance with a metallic tonal character. The filtered signal is added to the original signal.

- **FREQ** sets the pitch of the resonance. The maximum frequency of the comb filter is 8 kHz. Settings above this limit produce a frequency of 8 kHz, although the title line continues to display the knob's value.
- **FB** sets the feedback from −1.00 to +1.00. Values farther from zero in either direction produce a stronger, longer-lasting resonance. Positive values produce resonance at the set frequency. Negative values produce resonance one octave lower and emphasize only the odd harmonics of that lower pitch, giving the sound less harmonic content.
- **DAMP** attenuates high frequencies in the resonant signal. At higher settings, the resonance contains fewer high frequencies, and those frequencies decay more quickly.

**ALLPASS** consists of multiple allpass filter stages. An allpass filter changes the relative delay of different frequencies without changing their levels. The resulting signal is mixed with the original signal. Depending on the MIX setting, the model functions as a phaser, producing notches that vary in frequency, or as a disperser, extending the attack of a note by delaying low frequencies more than high frequencies.

- **FREQ** sets the centre frequency of the stages.
- **RES** controls how abruptly the phase response of each stage changes with frequency. Higher settings produce narrower, deeper notches and less dispersion of the attack. Lower settings increase the dispersion of the attack.
- **SPRD** (spread) distributes the frequencies of the stages around FREQ over a range of up to three octaves in total. It controls the spacing between the notches without changing their number.
- **FDBK** (feedback) feeds the output back into the filter stages, with a range of −1.00 to +1.00. Positive and negative values emphasize different parts of the frequency response, producing different tonal characteristics.
- **MIX** sets the balance between the original and delayed signals. At 0 %, only the original signal passes through, so the filter has no effect. At 50 %, the signals are mixed equally, producing the deepest notches and a phaser effect. At 100 %, only the delayed signal passes through. The notches are no longer present, and only the dispersion remains. This is audible during the attack of each note but not during a sustained tone.
- **STAGES** selects **2**, **4**, **8**, **12** or **16** stages. Increasing the number of stages increases the number of notches and the amount of dispersion.

**SALLEN-KEY** is a two-pole filter with a clipper in its resonance circuit. At low RES settings, the response is clean. As RES increases, the resonant peak becomes distorted. The filter begins to self-oscillate at approximately 60 % of the RES range. **MODE** selects **LP12** or **HP12**.

**STEINER** is a two-pole filter whose response is adjusted continuously rather than selected from a menu. Its resonance circuit uses an asymmetric clipper, which produces a strongly distorted self-oscillating tone containing even harmonics. Self-oscillation begins at approximately 60 % of the RES range. Low-frequency levels do not decrease as resonance increases.

- **BLEND** continuously adjusts the filter response from low-pass at 0 % through band-pass at 50 % to high-pass at 100 %. Intermediate settings produce combinations of these responses. The high-pass response attenuates low frequencies at a gentler slope than the low-pass response attenuates high frequencies.

**MODAL** consists of 16 tuned resonators. Their frequencies simulate the resonances of struck objects such as strings, bars and bells. The input signal excites the resonators, causing the model to add a pitched tone to the signal.

- **FREQ** sets the pitch of the lowest resonator, which is the fundamental frequency. The maximum frequency is 4 kHz. Settings above this limit produce a frequency of 4 kHz, although the title line continues to display the knob's value.
- **STRUCT** (structure) controls the tuning of the resonators. At 0 %, the resonators are tuned to the harmonics of the fundamental, as in a string. At 100 %, they are tuned to inharmonic frequency ratios, as in a bell. Intermediate settings produce resonances that do not correspond to real-world materials.
- **BRITE** (brightness) sets the level of the higher-frequency resonators. Lower settings reduce the level of these resonators, producing a tone with less high-frequency content.
- **DECAY** sets the duration of the resonance. Low settings produce a short, percussive sound, while high settings produce a longer sustained resonance. The higher-frequency resonators decay more quickly than the lower-frequency resonators.

## FILTER 2

FILTER 2 has the same model box, response curve, model controls and **KEY** and **ENV** knobs as FILTER 1. It operates in the same way and provides the same ten filter models.

## ROUTING

The ROUTING section determines which filter each sound source passes through. It contains four boxes on the left and a routing diagram on the right.

| Control | What it does |
|---|---|
| **OSC A box** | Displays the routing of oscillator A, for example **OSC A > F1**. Click to select the next route. |
| **OSC B box** | Displays the routing of oscillator B, for example **OSC B > F2**. Click to select the next route. |
| **NOISE box** | Displays the routing of the noise, for example **NOISE > BOTH**. Click to select the next route. |
| **CHAIN box** | Displays **CHAIN: OFF** or **CHAIN: F1 > F2**. Click to switch between them. |

Each source box cycles through four routes in the following order:

- **F1**: The source passes through filter 1.
- **F2**: The source passes through filter 2.
- **BOTH**: Half of the source signal passes through filter 1 and half through filter 2. The two filtered signals are mixed.
- **BYPASS**: The source goes directly to the output without passing through either filter.

With CHAIN off, the two filters operate in parallel, and both filter outputs are sent directly to the module's output. With **CHAIN: F1 > F2**, the output of filter 1 passes through filter 2 instead of going directly to the module's output. A source routed to F1 passes through both filters in series. A source routed to F2 passes through filter 2 only.

### Reading the diagram

The diagram shows the current routing. The sources listed on the left are **A** (oscillator A), **B** (oscillator B), **N** (noise) and **S** (sub-oscillator). A line connects each source to its assigned filter, **F1** or **F2**, or to the bypass line at the bottom of the diagram. A source routed to BOTH has a line connecting it to each filter. The filter outputs and the bypass line are connected to **OUT**.

- When CHAIN is on, an arrow connects F1 to F2, and F1 no longer has a direct connection to OUT.
- The sub-oscillator always uses the bypass line because it does not pass through the filters.
- Sources with a level of zero and their connecting lines are displayed in a lighter colour. The bypass line is also displayed in a lighter colour when no audible source uses it.

## AMP ENV

The amp envelope controls the level of each note over its duration. The envelope uses curves similar to those of analog envelopes.

| Control | What it does |
|---|---|
| **A** | Sets the attack time, from 1 ms to 8 seconds. This is the time the envelope takes to reach its maximum level. |
| **D** | Sets the decay time, from 5 ms to 10 seconds. This is the time the envelope takes to fall to the sustain level. |
| **S** | Sets the sustain level that the envelope maintains while the key is held. |
| **R** | Sets the release time, from 5 ms to 10 seconds. This is the time the envelope takes to fall to zero after the key is released. |

## MOD ENV

The mod envelope does not affect the level. It modulates the first knob of each filter according to the setting of that filter's ENV knob. It also modulates the position of both oscillators according to the POS knob in the ENV section. Its **A**, **D**, **S** and **R** faders have the same functions and ranges as those of the amp envelope.

Each note has a separate mod envelope that starts from zero at the beginning of the note.

## ENV

| Control | What it does |
|---|---|
| **POS** | Sets the amount of position modulation applied to both oscillators by the mod envelope. The centre position is zero. Settings to the right shift the positions towards the end of the tables as the envelope rises, while settings to the left shift them towards the start. At either extreme, the envelope can modulate the position across the entire table. The modulation is added to the setting of each oscillator's POS knob and is limited to the first and last frames. |

## LFO 1 and LFO 2

Both LFOs have the same controls and functions. Each LFO has a shape box, a mode box and a destination box arranged in a row, with the **RATE** and **AMOUNT** knobs below them.

| Control | What it does |
|---|---|
| **Shape box** | Displays the LFO waveform. Click to cycle through sine, triangle, sawtooth (rising), square, and sample and hold (a new random level at the start of each cycle). The title line displays the waveform name as **Sine**, **Triangle**, **Saw**, **Square** or **S&H**. |
| **Mode box** | Displays **FREE** or **KEY**. Click to switch between them. In **FREE** mode, a single LFO runs continuously and applies the same modulation to all notes. In **KEY** mode, each note has a separate LFO that starts at the beginning of its cycle when the note starts. |
| **Destination box** | Displays the selected modulation destination. Click to open the list of destinations (see below). |
| **RATE** | Sets the frequency of the LFO, from 0.02 Hz (one cycle every 50 seconds) to 40 Hz. |
| **AMOUNT** | Sets the amount of modulation applied to the destination. At zero, the LFO has no effect. |

The following table lists the available destinations. Where the box displays a shorter name, it is shown in parentheses.

| Destination | What the LFO moves | Range at 100 % AMOUNT |
|---|---|---|
| **Pos A** | Oscillator A's position. | Half the table in either direction. |
| **Pos B** | Oscillator B's position. | Half the table in either direction. |
| **Pos A+B** (**POS AB**) | The positions of both oscillators together. | Half the table in either direction. |
| **Pitch** | The pitch of both oscillators and the sub-oscillator (vibrato). | 12 semitones in either direction. |
| **Cutoff 1** (**CUT 1**) | The first knob of filter 1. | 4 octaves in either direction. |
| **Cutoff 2** (**CUT 2**) | The first knob of filter 2. | 4 octaves in either direction. |
| **Cutoff 1+2** (**CUT 12**) | The first knob of both filters. | 4 octaves in either direction. |
| **Warp A** | Oscillator A's warp amount. | Half the knob's range in either direction. |
| **Warp B** | Oscillator B's warp amount. | Half the knob's range in either direction. |
| **Amp** | The level of the sound (tremolo). | From full level down to silence. |

Additional information about specific destinations:

- **Pitch**: The modulation depth increases more slowly at low AMOUNT settings, making it easier to adjust subtle vibrato. At 50 %, the depth is 3 semitones, and at 25 % it is less than one semitone.
- **Cutoff**: On the FORMANT model, the first knob is VOWEL. The LFO therefore modulates the vowel setting rather than a frequency.
- **Amp**: The LFO only reduces the level. At 100 %, the level varies between full level and silence. At 50 %, it varies between full and half level.
- **Warp A** and **Warp B** have an effect only when a warp is selected for the corresponding oscillator.

Both LFOs can modulate the same destination. Their modulation values are added together.

## VOICE

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time it takes for the pitch to change gradually from the previous note to the new note, from 2 ms to 2 seconds. At the minimum setting, the title line displays `Off` and there is no glide. |
| **VEL** | Sets how much velocity affects the level of each note. At higher settings, notes played with lower velocity are quieter. At zero, every note plays at full level. Velocity does not affect the filters. |

## OUT

| Control | What it does |
|---|---|
| **LEVEL** | Sets the output level. |

## Tips

- **Select a table and adjust POS.** Hold a note while slowly turning POS to hear how the sound changes across the table. The wavetable display shows which frame is currently being played.
- **Use the mod envelope to vary the tone during a note.** Set the ENV section's POS knob to the right of centre. The mod envelope then changes the wavetable position of both oscillators on each note. Use the MOD ENV faders to adjust the speed of the modulation. A fast attack and a medium decay produce a change in wavetable position at the start of each note.
- **For a pad with slow tonal variation**, set an LFO to POS A+B with a low RATE and a moderate AMOUNT. In FREE mode, all notes in a chord receive the same modulation. In KEY mode, each note is modulated independently, producing a less uniform sound.
- **Use a warp to modify the wavetable waveform.** SYNC and SYNC WINDOW add higher-frequency overtones, MIRROR and FLIP change the shape of the waveform, and QUANTIZE produces a stepped waveform with a digital tone. An LFO set to WARP A or WARP B varies the warp amount over time.
- **For FM tones**, set oscillator B's LEVEL to zero and raise B>A. Set B's PITCH to 0, +12 or +19 semitones for harmonic tones, or use other intervals for bell-like, inharmonic tones. Adjusting B's POS changes the FM tone.
- **For a fuller sound with greater stereo width**, set VOICES to 5 or 7, increase DETUNE slightly and increase SPREAD. Using 7 copies reduces the number of available notes to 4.
- **To increase the low-frequency content**, raise the sub-oscillator's LEVEL. The sub-oscillator bypasses the filters, so its signal is unaffected when the filters remove low frequencies from the other oscillators.
- **Use different filter models for each oscillator.** For example, route oscillator A to a low-pass filter and oscillator B to a band-pass or FORMANT filter. Alternatively, turn CHAIN on to process a source through both filters in series, such as FORMANT followed by LADDER.
- **Tune the resonator to the played note.** COMB and MODAL resonate at the frequency set by FREQ. Set KEY to 100 % and FREQ to about 262 Hz (the frequency of C4) so that the resonant frequency follows the keyboard and matches the played note. Setting FREQ to 524 Hz produces resonance an octave higher.
- **Adjust resonance when using filters in series.** Two resonant filters in series can produce a very high signal level. If the sound becomes harsh, reduce RES or DRIVE on the second filter.
- **Compare filter models using the same settings.** Since the first knob on each cutoff-based model controls frequency, you can switch between LADDER, DIODE, SALLEN-KEY, STEINER and the other cutoff-based models to compare their sound without adjusting the filter frequency. The engine matches their levels.
- **Suggested P1/P2 targets** include an oscillator's position, a filter's first knob for varying the filter setting, the warp amounts, B>A and DETUNE. On the routing screen, each filter's knobs are listed as A to F in the order they appear on the screen from left to right. On cutoff-based models, control A responds to P1/P2 modulation at 1 V per octave, as do the oscillators' PITCH knobs.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
