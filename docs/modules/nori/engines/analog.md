# Analog

![The Analog engine](../images/engine_analog.jpg)

Analog is a virtual-analog synthesizer with two oscillators, a choice of filters, three envelopes and two LFOs. It can produce common subtractive synthesizer sounds, including basses, brass, pads, leads, supersaws, sync sweeps and 808-style bass drum sounds.

## How it makes sound

Analog uses subtractive synthesis. Oscillator waveforms rich in harmonics pass through a filter that removes some of those harmonics. Envelopes control the amplitude and filter cutoff over the duration of each note. Each note passes through the following stages:

- **Two oscillators.** Oscillator 1 can generate up to seven detuned sawtooth or pulse waves simultaneously, producing the supersaw sound associated with virtual-analog synthesizers of the late 1990s. It also produces a **sub-oscillator** signal, which is a square wave one octave below oscillator 1. Oscillator 2 can be tuned relative to oscillator 1, synchronized to it or used to modulate it.
- **A mixer** sets the levels of the oscillators, the sub-oscillator and white noise. An optional **drive** stage follows the mixer.
- **A filter** offers seven types, including a 24 dB ladder filter, two OTA cascade filters (24 dB and 12 dB), and four state-variable modes (low-pass, band-pass, high-pass and notch). The dB figure indicates how steeply the filter attenuates frequencies above the cutoff. A 24 dB filter attenuates high frequencies more steeply than a 12 dB filter, resulting in fewer high-frequency harmonics.
- **A second filter**, FILTER 2, can be added to the first. Its cutoff frequency changes along with that of the first filter.
- **An amplifier** controls the amplitude using its own envelope.

After the voices are summed, the signal passes through a high-pass filter, the LEVEL control and a **pedal board**. The pedal board holds up to four effects and has its own modulation sources.

Analog plays up to 6 notes at once.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the rows are:

- **OSCILLATORS**
- **MIXER** and **VOICE**
- **FILTER** and **FILTER 2**
- **FILTER ENV** and **AMP ENV**
- **MOD ENV**
- **LFO**
- **PEDAL BOARD**

Use the scroll bar at the right edge of the screen to access the lower sections.

Settings with a fixed set of options, such as waveforms and filter types, use keys. Click a key to select it. The selected key has a thick outline. The labels of controls that have no effect at the current settings are pale.

Most sections contain a picture next to their controls. The pictures are for display only. They update as you adjust the controls and reflect changes in the sound while a note is playing.

Hover over a knob to see its exact value in the title line. The readout uses the appropriate units for each control, including hertz for cutoff and rates, milliseconds or seconds for envelope times, semitones and cents for tuning, and cents for the total DETUNE spread. Two readouts depend on other settings:

- **MOD ENV AMOUNT** is displayed in the units of the selected destination. It uses semitones for PITCH and PITCH 2, a percentage of pulse width for PW, octaves for FREQ 2, and a percentage for X-MOD, NOISE and OSC 2. **LFO 2 DEPTH** works in the same way.
- **LFO 1 RATE** is displayed in hertz or, when a P input is routed to the LFO 1 clock function, as a number of clock pulses (for example `1/2 clock`).

Some controls have an effect only with certain settings:

- **PW**, and an LFO 2 or MOD ENV set to **PW**, affect only pulse waves.
- A MOD ENV or LFO 2 set to **FREQ 2** has an effect only when FILTER 2 is on.
- **DETUNE** and **BLEND** require a UNI setting of 3, 5 or 7. These settings are available only for SAW, PULSE and RAW.
- Oscillator 2 operates when it contributes directly to the output through its MIXER level or when it is used by **X-MOD**, **RING**, **FM** or a MOD ENV set to **X-MOD**. X-MOD, RING and FM therefore work even when the MIXER's OSC 2 level is zero.
- **GLIDE** works mainly in the Mono and Legato play modes. In Poly mode, it affects only pitch changes that occur while a note's gate remains high.

### On the routing screen

On the routing screen, the engine's controls are grouped under the tabs OSC 1, OSC 2, MIXER, FILTER, ENVELOPES, LFO, VOICE, BOARD, PEDALS and BOARD MOD. BOARD contains LEVEL and the four slots. PEDALS contains the knobs and footswitches of all the pedals, including those that are not on the board. BOARD MOD contains the pedal board's modulation sources. The LFO 1 clock and reset functions are under FUNCTIONS.

## OSCILLATORS

Each oscillator has its own row. The picture at the left of a row shows the waveform produced by the oscillator, including the effects of pulse width changes, stacked waves, sync and cross modulation. An oscillator is pale when its level in the MIXER is zero.

### Oscillator 1

| Control | What it does |
|---|---|
| **Wave keys** | Select the waveform of oscillator 1. From left to right, the keys represent saw, pulse, triangle, sine and raw. RAW is a digital sawtooth with aliasing (unwanted inharmonic tones that are most noticeable on high notes). It sounds harsher than SAW. |
| **UNI** keys (**1**, **3**, **5** and **7**) | Set the number of simultaneous waves generated by oscillator 1. TRI and SINE always use a single wave. |
| **DETUNE** | Sets the tuning difference between the unison waves. The title line shows the total spread in cents (hundredths of a semitone). The spread increases gradually through the first half of the knob's range, reaching about 37 cents at the centre. It increases more quickly in the second half, particularly near the maximum setting of almost 380 cents. |
| **BLEND** | Sets the relative levels of the unison waves. At the minimum setting, the centre wave is much louder than the outer waves, which remain faintly audible. At the maximum setting, the outer waves are louder than the centre wave. |

DETUNE and BLEND have an effect only when UNI is 3, 5 or 7.

### Oscillator 2

| Control | What it does |
|---|---|
| **Wave keys** | Select the waveform of oscillator 2. From left to right, the keys represent saw, pulse, triangle and sine. |
| **SYNC** (key shows **SYNC OFF** or **SYNC ON**) | Click the key to turn sync on or off. When enabled, oscillator 2 restarts its waveform at the beginning of every cycle of oscillator 1. The note retains the pitch of oscillator 1. Increasing oscillator 2's PITCH changes the timbre rather than the pitch, producing a hard-sync sound. Modulating PITCH with MOD ENV set to PITCH 2 or with a P input produces a sync sweep. |
| **PITCH** | Tunes oscillator 2 up to 24 semitones above or below oscillator 1. The knob adjusts in whole semitone increments, making it easy to select intervals such as a fifth. |
| **FINE** | Fine-tunes oscillator 2 by up to 50 cents in either direction. The centre position is zero. Slight detuning between the oscillators produces a fuller sound with audible beating. |

### Both oscillators

The range keys at the left of the section and the controls under **1 + 2** affect both oscillators.

| Control | What it does |
|---|---|
| **Range keys** (**32'**, **16'**, **8'**, **4'** and **2'**) | Set the octave of both oscillators. At 8', the oscillators use the played pitch. At 32', they play two octaves below it, and at 2', they play two octaves above it. |
| **PW** | Sets the pulse width of both oscillators when they use a pulse wave, from 50 % (a square wave with a hollow tone) to 95 % (a thin, nasal tone). |
| **X-MOD** | Sets the amount of cross modulation. Oscillator 2 modulates the frequency of oscillator 1 at audio rate, producing metallic, bell-like or harsh tones. A setting of zero disables cross modulation. |

## MIXER

The picture shows the combined waveform, including the effect of DRIVE.

| Control | What it does |
|---|---|
| **OSC 1** | Sets the level of oscillator 1 going into the filter. |
| **OSC 2** | Sets the level of oscillator 2 going into the filter. |
| **RING** | Adds a ring-modulated signal to the mix by multiplying oscillator 1 by oscillator 2. This produces metallic or bell-like tones. A setting of zero disables ring modulation. The ring-modulated signal remains audible when the MIXER's OSC 2 level is zero. |
| **SUB** | Sets the level of the sub-oscillator, a square wave one octave below oscillator 1. |
| **NOISE** | Sets the level of white noise. |
| **DRIVE** | Increases the signal level by up to 24 dB before passing it through a soft clipper ahead of the filter. Low settings produce mild saturation, while high settings produce more pronounced distortion. A setting of zero disables drive. |

## VOICE

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time it takes for the pitch to change from the previous note to the current note, from 1 ms to 10 seconds. A setting of zero disables glide. Glide between notes works only in the Mono and Legato play modes. In Poly mode, GLIDE affects only pitch changes that occur while a note's gate remains high, for example when a sequencer changes the PITCH voltage of a held note. In Legato mode, glide occurs only when a new note is played while the previous key is still held. |
| **VINT** | The vintage control introduces small, fixed differences between voices in pitch (up to 10 cents), filter cutoff, envelope speed and glide speed. It also introduces a slow pitch drift. At zero, all voices are identical. |
| **WIDTH** | Positions each new note differently within the stereo field. When oscillator 1 generates more than one unison wave, WIDTH also distributes those waves between the left and right channels. At zero, all notes and waves are centred. |
| **VEL** | Sets how much velocity affects each note. At higher settings, notes played with lower velocity have lower amplitude and less filter envelope modulation, resulting in fewer high-frequency harmonics. At zero, every note plays at full level. |

## FILTER

The picture shows the filter's response from 20 Hz to 20 kHz, with the current cutoff frequency in a corner. It includes FILTER 2 and the high-pass filter. When no note is sounding, the solid line shows the response at the knob settings, and a dashed line shows the response at the peak of the filter envelope. While a note is sounding, the solid line shows the response at the current cutoff of the loudest note, and the dashed line shows the response at the knob settings.

| Control | What it does |
|---|---|
| **Type keys** (**LADDER**, **OTA 24**, **OTA 12**, **SVF LP**, **SVF BP**, **SVF HP** and **NOTCH**) | Select the filter type. LADDER is a 24 dB low-pass ladder filter. OTA 24 and OTA 12 are low-pass filters based on OTA (transconductance amplifier) chips, with slopes of 24 dB and 12 dB respectively. The four SVF types are state-variable filters with low-pass, band-pass (passes a band of frequencies around the cutoff), high-pass (removes low frequencies) and notch (removes a band of frequencies around the cutoff) modes. |
| **FREQ** | Sets the cutoff frequency, from 20 Hz to 20 kHz. The displayed value is the cutoff frequency for the key C4. KYBD adjusts the cutoff for other keys. |
| **RES** | Sets the resonance, which emphasizes frequencies near the cutoff. The LADDER and OTA filters begin to self-oscillate (produce a pitched tone of their own) at about 91 %. The SVF types do not self-oscillate. |
| **ENV** | Sets the amount of filter cutoff modulation from the filter envelope, up to 12 octaves in either direction. The centre position is zero. Settings to the right increase the cutoff during the envelope, while settings to the left decrease it. |
| **KYBD** | Sets the amount of keyboard tracking. At 100 %, the cutoff increases by one octave for every octave increase in the played pitch, maintaining a consistent relative harmonic content across notes. At zero, the cutoff is the same for every key. |
| **FM** | Sets the amount of filter frequency modulation. Oscillator 2 modulates the cutoff at audio rate, producing a rough, buzzing tone. The displayed value indicates the modulation range in octaves. A setting of zero disables filter FM. |
| **HPF** | Sets the cutoff of a gentle high-pass filter applied to the sum of all voices. The cutoff ranges from 10 Hz to 2 kHz. A setting of zero disables the filter. |

## FILTER 2

FILTER 2 is a second resonant filter with a slope of 12 dB per octave. Its frequency is set relative to the cutoff of the first filter, so the filter envelope, the LFOs and the played key affect the cutoff frequencies of both filters.

| Control | What it does |
|---|---|
| **OFF / HIGH / PEAK** | Selects the type. **HIGH** is a high-pass filter before the first filter. It removes low frequencies. Combined with a low-pass filter, it passes a band of frequencies and can produce a hollow, airy tone. **PEAK** adds a second resonant peak to the frequency response of the first filter. Two resonant peaks can produce a sound resembling a vowel. The labels of the other two knobs are pale when the type is OFF. |
| **FREQ** (full name Filter 2 freq) | Sets the frequency of FILTER 2 relative to the cutoff of the first filter, from 4 octaves below to 4 octaves above. |
| **RES** (full name Filter 2 reso) | Sets the resonance of FILTER 2. |

## FILTER ENV

The picture shows the shape of the envelope. While a note is sounding, a dot shows its current position. The filter envelope modulates the cutoff frequency over the duration of each note. ENV in the FILTER section sets the amount of modulation.

| Control | What it does |
|---|---|
| **A** | Sets the attack time, which is the time the envelope takes to reach its maximum level, from 1 ms to 10 seconds. |
| **D** | Sets the decay time, which is the time the envelope takes to decrease to the sustain level, from 2 ms to about 20 seconds. |
| **S** | Sets the sustain level that the envelope maintains while the key is held. |
| **R** | Sets the release time, which is the time the envelope takes to decrease to zero after the key is released, from 2 ms to about 20 seconds. |

## AMP ENV

The amp envelope controls the amplitude of each note. Its **A**, **D**, **S** and **R** knobs operate in the same way and have the same ranges as those of the filter envelope.

## MOD ENV

The mod envelope increases to its maximum level and then returns to zero for each note. It modulates one selected destination.

| Control | What it does |
|---|---|
| **Destination keys** (**PITCH**, **PITCH 2**, **PW**, **X-MOD**, **NOISE**, **OSC 2** and **FREQ 2**) | Select the parameter that the envelope modulates. PITCH modulates the pitch of both oscillators and can be used to produce downward pitch changes for basses and drums. PITCH 2 modulates only the pitch of oscillator 2. When SYNC is enabled, this produces a sync sweep on every note. PW modulates the pulse width. X-MOD modulates the cross-modulation depth. NOISE adds white noise, which can be used to produce a short noise transient resembling breath at the beginning of each note. OSC 2 modulates the level of oscillator 2, for example to add a short attack. FREQ 2 modulates the frequency of FILTER 2. |
| **AMOUNT** | Sets the amount of modulation applied to the selected destination. The centre position is zero. Settings to the right increase the destination value, while settings to the left decrease it. At either end of the range, the modulation amount is up to 48 semitones for pitch, 45 % for pulse width, 600 % for cross modulation, 4 octaves for FREQ 2, and the full level for NOISE and OSC 2. |
| **A** | Sets the time the envelope takes to reach its maximum level, from 1 ms to 10 seconds. |
| **D** | Sets the time the envelope takes to return to zero, from 2 ms to about 20 seconds. |

## LFO

The section contains two LFOs, each with its own row. The pictures show their waveforms, and a dot shows the current position of each LFO. A pale waveform indicates that the LFO is not modulating anything.

### LFO 1

LFO 1 is shared by all voices. It can modulate pitch (vibrato), filter cutoff and level, and can be synchronized to an external clock.

| Control | What it does |
|---|---|
| **Shape keys** | Select the LFO waveform. From left to right, the keys represent triangle, sine, sawtooth, square, and sample and hold (a new random level at each step). |
| **RATE** | Sets the frequency of LFO 1, from 0.05 Hz to 100 Hz. When a P input is routed to the **LFO 1 clock** function, RATE instead sets the number of clock pulses per LFO cycle, from 8 clocks down to 1/8 clock. |
| **FADE** | Adds a delay followed by a gradual increase in LFO 1 depth for each note, so pitch and filter modulation begin after the note starts. The displayed value is the time until full depth is reached. At zero, the LFO is at full depth from the start of the note. |
| **PITCH** | Sets the depth of pitch modulation for both oscillators, up to one octave in either direction. The control allows fine adjustments near zero for subtle vibrato. Zero disables pitch modulation. |
| **FREQ** | Sets the depth of filter cutoff modulation, up to 5 octaves in either direction. Zero disables filter cutoff modulation. |
| **AMP** | Sets how much LFO 1 reduces the level. A triangle or sine wave produces tremolo. A square wave switches the sound on and off, producing a rhythmic gate. Zero disables level modulation. |

LFO 1 has two functions that you can assign to P1 or P2 on the routing screen:

- **LFO 1 clock**: LFO 1 synchronizes to the rising edges of the input signal, and RATE sets the number of clock pulses per cycle. Until two pulses have been received, LFO 1 assumes a rate of two pulses per second. If the pulses stop, LFO 1 continues at the last tempo.
- **LFO 1 reset**: Restarts the LFO 1 cycle from the beginning.

### LFO 2

LFO 2 uses a triangle wave to modulate one selected destination. Each voice has its own LFO 2, so the notes of a chord are modulated independently. By default, it modulates the pulse width. This produces the pulse-width modulation (PWM) commonly used in string and pad patches.

| Control | What it does |
|---|---|
| **RATE** | Sets the frequency of LFO 2, from 0.05 Hz to 20 Hz. |
| **Destination keys** (**PW**, **PITCH 2**, **FREQ**, **FREQ 2**, **AMP** and **PAN**) | Select what LFO 2 modulates: the pulse width, the pitch of oscillator 2, the filter cutoff, the frequency of FILTER 2, the level or the stereo position. |
| **DEPTH** | Sets the amount of modulation. At the maximum setting, the modulation in each direction is 45 % for the pulse width, 24 semitones for PITCH 2, 4 octaves for FREQ and 3 octaves for FREQ 2. With AMP, the level decreases to silence at the lowest point. With PAN, the stereo position of each note varies between the left and right. A setting of zero disables the modulation. |

## PEDAL BOARD

![The pedal board](../images/analog_pedal_board.jpg)

The pedal board is located at the bottom of the screen. The sound passes through LEVEL and then through up to four pedals, from left to right. The modulation sources below the pedals can be connected to the pedals' knobs with cables.

| Control | What it does |
|---|---|
| **LEVEL** | Sets the output level of the engine before the pedals. Higher settings produce more distortion in DRIVE and FOLD. |
| **Name key** | Displays the name of the pedal in the slot. Click to open the list of pedals and choose another pedal or **Empty**. If the chosen pedal is already in another slot, the two pedals change places. |
| **Footswitch** | The round button at the top right of a pedal turns it on or off. The lamp next to it is lit when the pedal is on. When a pedal is off, it appears pale and passes the sound through unchanged. |

There is one pedal of each type. Each pedal keeps its settings when you move it, turn it off or remove it from the board. An empty slot passes the sound through unchanged. Turning off or removing a DELAY or ROOM pedal also stops its echoes or reverb.

### The pedals

| Pedal | Controls | What it does |
|---|---|---|
| **CHORUS** | **I**, **II**, **I+II**, **ENS** | A stereo chorus based on classic 1980s polysynths. I is a slow chorus with a wide stereo effect. II uses the same chorus at a faster rate. I+II is a fast chorus with a shallow modulation depth and an almost mono output. ENS is a string-ensemble chorus. |
| **DELAY** | **TIME**, **RPT**, **MIX** | Produces echoes. TIME sets the time between echoes, from 1 ms to 1 second. RPT sets how many times the echo repeats. At zero, there is a single echo. The repeats alternate between the left and right. MIX sets the level of the echoes. |
| **ROOM** | **SIZE**, **MIX** | Adds reverb. SIZE adjusts the size of the space and the decay time together. The decay time ranges from 0.6 to 7.2 seconds. MIX sets the level of the reverb. |
| **DRIVE** | **DRIVE**, **TONE**, **LEVEL** | Adds distortion. DRIVE increases the signal level by up to 36 dB before soft clipping. TONE sets the cutoff frequency of a low-pass filter after the distortion, from 500 Hz to 16 kHz. LEVEL sets the output level of the pedal. |
| **FOLD** | **FOLD**, **SYM**, **MIX** | A wavefolder, which folds the peaks of the waveform back and adds harmonics. FOLD sets the amount. SYM makes the folding asymmetrical, which adds even harmonics. |
| **CRUSH** | **BITS**, **RATE**, **MIX** | Reduces the digital resolution of the sound. BITS reduces the bit depth from 16 to 2 bits. RATE reduces the sample rate. |
| **RING MOD** | **FREQ**, **EDGE**, **MIX** | Multiplies the sound by an oscillator signal to produce metallic tones. FREQ sets the frequency of the oscillator, from 20 Hz to 5 kHz. EDGE changes its waveform from sine to square. |
| **TREMOLO** | **RATE**, **DEPTH**, **WIDE** | Varies the level. RATE sets the speed, from 0.5 Hz to 20 Hz, and DEPTH sets the amount. WIDE adjusts the effect from simultaneous level modulation in both channels to panning between the left and right channels. |
| **SHIFT** | **SHIFT**, **FDBK**, **MIX** | Shifts every frequency in the sound by the same number of hertz, up to 500 Hz in either direction, producing inharmonic tones. Small frequency shifts produce slow variations in the sound. FDBK feeds the shifted sound back into the pedal. |
| **PITCH** | **PITCH**, **FDBK**, **MIX** | Adds a copy of the sound at another pitch, up to 12 semitones above or below. FDBK feeds the copy back, so each repeat is shifted again. Low notes can sound slightly unsteady. |
| **RESONATOR** | **TUNE**, **RING**, **MIX** | Adds a ringing, bell-like resonance. TUNE sets its pitch, from 50 Hz to 2 kHz. The pitch does not follow the played note. RING sets the duration of the resonance. |

Unless stated otherwise, MIX sets the balance between the original sound and the processed sound.

### The modulation sources

Six modulation sources are located below the pedals. They affect only the pedals.

| Source | Controls | What it does |
|---|---|---|
| **LFO A** and **LFO B** | **RATE** and a waveform box | Produce repeating modulation at frequencies from 0.05 Hz to 30 Hz. Click the box to select the next waveform: triangle, sine, saw, square, or sample and hold. |
| **ENV A** and **ENV B** | **A** and **D** | Produce envelopes that start with every new note. A sets how long the envelope takes to rise, and D sets how long it takes to fall. |
| **SEQ A** and **SEQ B** | **RATE** and eight steps | Produce sequences of eight values. Drag a bar up or down to set the value of a step. RATE sets the number of steps per second, up to 20. At zero, the sequence advances by one step with each new note. |

The sources run freely and do not synchronize to a clock.

### Connecting a source to a knob

Each source has a jack at its top right and can be connected to one knob.

- **Drag from the jack** to a pedal's knob to connect it. A cable shows the connection.
- **Drag the cable from the jack** to an empty area to disconnect it.
- **Click the jack** to choose a knob from a list. The list contains the knobs of the pedals on the board. Choose **Nothing** to disconnect the source.
- **Adjust the amount** with the bar at the bottom of the source. Drag it to the right of the centre for positive modulation or to the left for negative modulation.

The source adds its modulation value to the setting of the knob. A small dot beside the knob shows its current modulated value. A cable connected to a pedal that is not on the board has no effect.

## Tips

- **Start with the filter.** FREQ, RES and ENV have the greatest effect on the sound. Try switching between LADDER, OTA 24 and OTA 12 using the same sound. OTA 12 has a less steep cutoff slope than the 24 dB filter types and sounds brighter.
- **Increase the thickness of a sound** by raising UNI and DETUNE on oscillator 1, or by slightly detuning oscillator 2 with FINE. Raise WIDTH to increase the stereo separation of the stacked waveforms.
- **For a bass sound with more low-frequency content**, raise SUB. Use DRIVE to add distortion.
- **For delayed vibrato**, similar to the vibrato introduced by a musician after starting a note, set LFO 1 PITCH and raise FADE.
- **For a sync sweep**, enable SYNC, set the MOD ENV destination to PITCH 2, and turn AMOUNT to the right.
- **For a bass or drum sound with a falling pitch**, set oscillator 1 to SINE, set the MOD ENV destination to PITCH, turn AMOUNT to the right, and set MOD ENV's A to its minimum value and D to a short duration.
- **For pulse-width modulation**, set one or both oscillators to PULSE, set LFO 2's destination to PW, and raise its DEPTH. Each voice has its own LFO 2, so the pulse width of each note in a chord is modulated independently.
- **For a hollow pad**, set FILTER 2 to HIGH and turn its FREQ to the left of the centre.
- **For vowel-like sounds**, set FILTER 2 to PEAK, raise RES on both filters, and modulate FREQ 2 with MOD ENV or LFO 2.
- **For a rhythmic gate**, set LFO 1 to SQR and raise its AMP. Route a clock to the LFO 1 clock function to synchronize it.
- **For an attack with added noise**, set the MOD ENV destination to NOISE, turn AMOUNT to the right, and set D to a short duration.
- **For tempo-synced filter modulation**, route a clock to the LFO 1 clock function on the routing screen. Raise LFO 1's FREQ and use RATE to set the number of clock pulses per cycle. Route a trigger to LFO 1 reset to restart the cycle on the beat.
- **For a simple sound that needs more character**, add one pedal and modulate one of its knobs. For example, connect LFO A to TONE on DRIVE, or a sequence to FREQ on RING MOD.
- **For a melody of resonances**, connect SEQ B to TUNE on RESONATOR and set the sequence's RATE to zero. Each note you play then has a different resonance.
- **For rising or falling echoes**, set PITCH to an interval, increase its FDBK and place DELAY after it.
- **Try the pedals in a different order.** Distortion before ROOM sounds clear, while distortion after ROOM makes the reverb dense and rough.
- **Suggested P1/P2 targets** include FREQ for filter sweeps, DETUNE for adjusting supersaw detuning, PW for pulse-width changes, oscillator 2's PITCH with SYNC enabled, and the LFO 1 clock function for tempo-synced modulation.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
