# Acid

![The Acid engine](../images/engine_acid.jpg)

Acid is a bass voice modelled on a classic acid bass synthesizer. It uses one oscillator, a resonant low-pass filter controlled by a decaying envelope, and two characteristic performance features, **accent** and **slide**. An accent makes a note louder and gives it a faster, brighter filter sweep. A slide changes the pitch gradually from the previous note to the new note instead of changing it immediately. Acid adds a sub-oscillator, a choice of 16 waveforms and a distortion stage with ten types. It is designed for bass lines with pronounced filter resonance, played from a sequencer or the keyboard.

## How it makes sound

Acid uses subtractive synthesis. An oscillator produces a waveform containing many harmonics, and a filter removes some of them. Each note is processed as follows:

- **The oscillator** produces one of 16 waveforms. The oscillator runs continuously and does not restart its waveform when a new note begins. A **sub-oscillator** produces a square wave one, two or three octaves below the note and can be mixed with the main oscillator.
- **The filter** is a resonant low-pass filter consisting of four stages in a feedback loop, with a soft saturation curve inside the loop. **Resonance** feeds part of the filter's output back to its input, emphasizing the frequencies near the cutoff and producing the characteristic sound of acid bass. The filter does not self-oscillate at any setting. Its cutoff is independent of the played key, so every note uses the same cutoff. A high-pass filter inside the feedback path removes resonance from the low frequencies. The **SQUELCH** control sets the cutoff frequency of this high-pass filter.
- **The filter envelope** starts at its maximum level at the beginning of every note and then decays. There is no attack stage or sustain level. The envelope changes the cutoff from above the CUTOFF setting at the start of the note to below it at the end.
- **The amp envelope** also starts at full level and decays, even while the key is held. When the key is released, the note fades out according to the release time. Both envelopes rise in a fraction of a millisecond at the start of a note to prevent clicks when a new note begins while another note is sounding.
- **The accent** affects notes played with high velocity. An accented note is louder, uses a short filter decay and receives an additional cutoff increase that follows the amp envelope.
- **The distortion** follows the amplifier. Each note has its own distortion stage. In Poly mode, the notes of a chord are distorted separately without affecting each other.

After the notes are summed, the signal passes through the **LEVEL** control and Nori's safety limiter. Acid is a mono engine, so the LEFT and RIGHT outputs carry the same signal.

Acid plays up to 6 notes at once in Poly mode. Acid bass lines are normally played in Mono or Legato mode. See [Accent and slide](#accent-and-slide) below.

## The screen

All of Acid's controls are visible on the screen without scrolling. The screen has two rows separated by a dotted line:

- **The top row** has no section heading. It contains the **wave window** on the left, followed by seven large knobs labelled TUNE, CUTOFF, RESO, ENV MOD, DECAY, ACCENT and SQUELCH. The first six correspond to the controls on the classic instrument and appear in the same order. SQUELCH is an additional control.
- **The bottom row** has five groups of small knobs, each under a heading with a horizontal line on either side. The headings are **OSCILLATOR**, **SUB**, **AMP**, **DISTORTION** and **OUT**.

Every control on the screen is a knob. There are no faders, choice boxes or buttons. The wave window is a display only and does not respond to clicks.

Four knobs select discrete settings rather than continuous values. These are OCT and WAVE in OSCILLATOR, OCT in SUB, and TYPE in DISTORTION. These knobs have one tick mark for each setting, and the pointer moves between tick marks as you turn them. Their labels do not change. The current WAVE setting is shown below the wave window. The settings of the other three knobs appear in the title line when you hover over them.

### The title-line readout

Hover over a knob to see its full name and exact value in the title line. Several knobs have abbreviated labels on the screen. For example, the SUB section's OCT knob displays `SUB OCTAVE -1 OCT`, and the AMP section's REL knob displays `RELEASE 8 MS`. The tables below give the full name where it differs from the label. The readouts use hertz for the cutoff, octaves for ENV MOD, semitones for TUNE, milliseconds or seconds for times, and percentages for the other continuous knobs. ACCENT, the SUB section's LEVEL, DRIVE and SLIDE display `Off` at zero.

All times on this engine are time constants, which specify the time an envelope or slide takes to complete about two-thirds of its total change. A decay with a time of 1 s falls to about 37 % in one second and continues to fall more slowly after that.

### On the routing screen

On the routing screen, the controls are grouped under the MAIN (the top row), OSCILLATOR, SUB, AMP, DISTORTION and OUT tabs. Controls are listed by their full names. **Cutoff** responds to P1/P2 at 1 V per octave. **Level** is unipolar (0 V to 10 V). The other controls are bipolar. Acid has no trigger functions.

The continuous knobs respond smoothly to modulation. Fast modulation of CUTOFF, RESO, TUNE, ENV MOD, SQUELCH, the SUB section's LEVEL, DRIVE, MIX or LEVEL does not produce stepping or clicks. OCT, WAVE, the SUB section's OCT and TYPE switch immediately between settings.

## Accent and slide

Accent and slide provide variations in note dynamics, filter cutoff and pitch in an acid bass line. On the classic instrument, these features are set for each step of its sequencer. On Acid, they depend on how the notes are played.

### Accent

A note is **accented** when its velocity is 0.75 or higher. Notes below 0.75 are not accented. Velocity has no other effect on this engine. All unaccented notes play at the same level regardless of their velocity.

- **From the VEL input**, a voltage of 7.5 V or more when the gate rises makes the note accented. The velocity is read when the gate rises, so the voltage must already be present at that moment.
- **With nothing patched to VEL**, every note from the GATE input has full velocity, so **every note is accented** by the amount set with the ACCENT knob. To play without accents, turn ACCENT to zero or patch a voltage below 7.5 V to VEL.
- **On the panel keyboard**, click in the front third of a key (nearest to you) to play an accented note. Clicking further back on the key plays an unaccented note.

An accented note differs from an unaccented note in three ways:

- It is 1.5 times louder.
- Its filter envelope decays in 0.2 s, regardless of the DECAY setting. Accented notes therefore have a short filter sweep.
- It increases the filter cutoff further. The amp envelope of an accented note charges an accent signal with a rise time of about 6 ms and a fall time of about 60 ms. This signal increases the cutoff by up to 2 octaves at full ACCENT, producing a second, rapid increase in cutoff at the start of the note. The accent signal persists between notes and decays over time, including while the voice is silent. It reaches its maximum value within a single note, so successive accented notes do not increase the cutoff further.

The ACCENT knob adjusts the amount of the additional cutoff increase across its entire range. The level increase and the reduction in filter decay time are applied gradually over the first quarter of the knob's range and are fully applied from 25 % upward.

### Slide

A **slide** continues the previous note without restarting its envelopes. The pitch changes gradually to the new note over the SLIDE time. Slide behaviour depends on how the notes are played:

- **In Legato mode**, a note that starts while another key is held is tied to the previous note. The envelopes continue without restarting, the accent remains the same as for the previous note (the new note's velocity is ignored), and the pitch changes gradually to the new note. Releasing a key while another is still held also produces a gradual change back to the held note's pitch. If the held note has already faded out completely, the new note starts with its envelopes restarted instead.
- **In every play mode**, a pitch change while the gate stays high produces a gradual change to the new pitch. This happens when a sequencer holds its gate across two steps (a tied step) while the pitch changes, and when you drag across the panel keyboard (a glissando).
- **In Mono mode**, a new note always restarts both envelopes and changes to its pitch immediately, even if another key is held. Releasing a key while another is held also restarts the note at the held pitch. Mono mode therefore produces slides only when the pitch changes while the gate remains high.

With SLIDE at zero (`Off`), a tied note changes pitch immediately but still does not restart its envelopes.

## The top row

The top row contains the wave window and the main sound controls. On the routing screen, these controls are in the MAIN tab.

### The wave window

The wave window at the left of the top row displays two cycles of the selected waveform, with a dotted line marking zero. The waveform's name appears underneath, for example **SAW** or **SUPERSAW**. The display updates as you turn the WAVE knob in the OSCILLATOR section. See [OSCILLATOR](#oscillator) for the list of waveforms.

### The knobs

| Control | What it does |
|---|---|
| **TUNE** | Adjusts the pitch up or down by up to 12 semitones. The readout shows semitones with two decimal places. A small range around the centre position has no pitch offset (`+0.00 st`), making it easier to return the knob to its centre setting. |
| **CUTOFF** | Sets the filter's cutoff frequency, from 50 Hz to 2.5 kHz. The centre position is about 354 Hz. The filter envelope and accent change the cutoff relative to this setting. With these changes applied, the cutoff can range from 50 Hz to almost half the sample rate. The cutoff does not change with the played key. |
| **RESO** | Sets the resonance, from 0 % to 100 %. Resonance emphasizes the frequencies near the cutoff and produces the characteristic sound of an acid filter sweep. The filter does not self-oscillate (produce a tone of its own) even at 100 %. The amount of resonance at low cutoff settings depends on SQUELCH. |
| **ENV MOD** (full name Env mod) | Sets the range over which the filter envelope changes the cutoff, from 0 to 10 octaves. The readout shows the total range in octaves. At the start of each note, the cutoff is about two-thirds of this range above CUTOFF. As the envelope decays, the cutoff falls to about one-third of this range below CUTOFF. The knob allows finer adjustments at lower settings. The centre position is 2.5 octaves. At zero, the envelope does not change the cutoff from the CUTOFF setting. |
| **DECAY** | Sets the decay time of the filter envelope, from 0.2 s to 2 s. Short decay times produce a brief increase in brightness at the start of each note, while long decay times reduce brightness more gradually. Accented notes use 0.2 s instead of this setting when ACCENT is 25 % or higher. |
| **ACCENT** | Sets the strength of the accent on notes with a velocity of 0.75 or more. At zero (`Off`), no note is accented. See [Accent](#accent) for details. |
| **SQUELCH** | Extends the resonance to lower frequencies while reducing the bass level. The readout shows the corner frequency of the high-pass filter in the resonance feedback path, from `from 554 Hz` at zero to `from 100 Hz` at 100 %. Resonance is reduced below this frequency. At zero, the resonance is weak at low cutoff frequencies and produces a distinct peak only when the cutoff is above about 2.5 kHz, for example when a strong envelope sweep or accent reaches its maximum cutoff. At 100 %, the resonance produces a strong peak even at low cutoff settings (about 12 dB above the bass at a cutoff of 823 Hz with full RESO). The bass level decreases as RESO increases, producing the pronounced resonance characteristic of acid bass. |

## OSCILLATOR

| Control | What it does |
|---|---|
| **OCT** (full name Octave) | Transposes the pitch by whole octaves. The readout shows **-2**, **-1**, **0**, **+1** or **+2**. At 0, the note plays at its original pitch. |
| **SLIDE** | Sets the slide time from 5 ms to 500 ms. At zero, the readout shows `Off` and tied notes change pitch immediately. The default setting of about 60 ms matches the slide time of the classic instrument. See [Slide](#slide) for details on when slides occur. |
| **WAVE** | Selects one of 16 oscillator waveforms. The selected waveform name appears below the wave window and in the title line. The available waveforms are listed below. |

### The waveforms

The first two waveforms, **SAW** and **SQUARE**, use a waveform generation method that reduces aliasing (unwanted inharmonic tones that are most noticeable on high notes). They correspond to the two waveforms of the classic instrument. The other fourteen are wavetables, each containing a stored cycle that the oscillator reads repeatedly. The wavetables are not band-limited. Waveforms with abrupt discontinuities (SAW WT, SQUARE WT and PULSE 25%) therefore produce aliasing on high notes, resulting in a harsher sound than SAW and SQUARE.

| Waveform | Description |
|---|---|
| **SAW** | A sawtooth wave with reduced aliasing. It contains every harmonic and produces the characteristic buzzy tone of acid sounds. |
| **SQUARE** | A square wave with reduced aliasing. It contains only odd harmonics and has a hollower tone than the sawtooth wave. |
| **SINE** | A sine wave with no harmonics. The filter has little effect on its harmonic content, so it produces a smooth, deep tone. Distortion can introduce additional harmonics. |
| **SAW WT** | A sawtooth wave stored as a wavetable. It sounds similar to SAW but produces additional aliasing on high notes. |
| **SQUARE WT** | A square wave stored as a wavetable. It sounds similar to SQUARE but produces additional aliasing on high notes. |
| **TRIANGLE** | A triangle wave with weak odd harmonics. It has a soft tone similar to a sine wave. |
| **PULSE 25%** | A narrow pulse wave with a nasal tone. The waveform is not centred on zero, so a small thump occurs at the start and end of each note. |
| **SOFT SAW** | A sawtooth wave with rounded edges. The table contains two cycles, so the oscillator sounds one octave above the played note. |
| **TRIANGLE 2** | A triangle wave with the same shape and sound as TRIANGLE. |
| **SUPERSAW** | A combination of detuned sawtooth waves. The table contains four cycles, so the oscillator sounds two octaves above the played note. |
| **USER 1** to **USER 6** | Six irregular, complex waveforms. The wave window displays the shape of each waveform. USER 3 and USER 4 are not centred on zero, so a small thump occurs at the start and end of each note. |

SOFT SAW and SUPERSAW sound higher than the other waveforms. Set OCT to **-1** or **-2**, respectively, to match the pitch of the other waveforms.

## SUB

The sub-oscillator produces a square wave at a lower pitch than the main oscillator. The two oscillator signals are mixed before the filter, so the same filter and envelopes apply to both.

| Control | What it does |
|---|---|
| **LEVEL** (full name Sub) | Sets the level of the sub-oscillator. Increasing LEVEL reduces the main oscillator's level to half its original level at 100 %. At zero, the readout shows `Off` and the sub-oscillator is silent. |
| **OCT** (full name Sub octave) | Sets the pitch of the sub-oscillator relative to the main oscillator. The readout shows **-1 oct**, **-2 oct** or **-3 oct**. |

## AMP

The amp envelope controls the loudness of each note. It starts at full level and decays while the key is held. There is no sustain level, so a held note eventually fades out completely.

| Control | What it does |
|---|---|
| **DECAY** (full name Amp decay) | Sets the decay time of a held note, from 10 ms to 10 s. Short settings produce short, plucked notes. Long settings keep the note at an almost constant level while the key is held, so the gate length determines the note duration. The centre position is about 316 ms. |
| **REL** (full name Release) | Sets the release time after a key is released, from 2 ms to 3 s. If REL is set longer than the AMP DECAY time, the AMP DECAY time is used so that a released note cannot decay more slowly than a held note. The readout shows the actual release time. Short settings produce the separated, staccato notes typical of acid lines. |

## DISTORTION

Distortion is applied after the amplifier. Each note is processed independently, so with most distortion types the amount of distortion varies with the note's envelope. Distortion is strongest at the start of the note and decreases as the note decays.

| Control | What it does |
|---|---|
| **TYPE** (full name Dist type) | Selects the distortion type. The readout shows the selected type. The available types are listed below. |
| **DRIVE** | Sets the amount of distortion. At zero, the readout shows `Off` and distortion is disabled. Several types alter the tone as soon as DRIVE is above zero, even before clipping becomes audible. |
| **MIX** | Sets the balance between the distorted and clean signals, from 0 % (clean only) to 100 % (distorted only). At zero, distortion is disabled. Intermediate settings mix the two signals to retain some of the clean signal's low-frequency content. |

| Type | Description |
|---|---|
| **Soft Clip** | Applies a smooth clipping curve to the signal peaks. DRIVE increases the input level of the clipping curve by up to 30 dB. This is the mildest distortion type, ranging from subtle to heavy saturation. |
| **Hard Clip** | Applies abrupt clipping to the signal peaks. DRIVE increases the input level of the clipper by up to 30 dB. It produces a harsher and brighter sound than Soft Clip. |
| **Tube** | Uses a smooth, asymmetric saturation curve created by applying an offset. This introduces even harmonics, producing a warmer, fuller sound. The asymmetry increases with DRIVE. |
| **Diode** | Uses a rounded clipping curve that becomes sharper as DRIVE increases. An offset makes the clipping curve asymmetric. DRIVE increases the input level of the clipper by up to 30 dB. |
| **Tape** | Applies a treble boost before a smooth saturation curve, followed by a matching treble cut and a slight high-frequency roll-off. The amount of treble boost and roll-off increases with DRIVE. |
| **Fuzz** | Uses two saturation stages in series, with filters that remove very low and very high frequencies, followed by a 12 dB cut in the mid frequencies around 1 kHz. This produces heavy fuzz distortion with reduced midrange content. |
| **Overdrive** | Removes bass and the highest treble frequencies before clipping. Only frequencies from about 720 Hz to 5 kHz reach the clipper. The sound has less bass and treble and more prominent midrange frequencies as soon as DRIVE is above zero. Set MIX below 100 % to retain the bass frequencies of the clean signal. |
| **Bitcrush** | Reduces the bit depth and sample rate. As DRIVE increases, the bit depth decreases from 16 bits to 2 bits, and the sample rate decreases to one new sample in every 32. The intentional aliasing produces a harsh digital sound. |
| **Rectify** | Converts the negative half of the waveform to positive values. This adds a strong frequency component one octave above the note. The tone changes as soon as DRIVE is above zero. Increasing DRIVE raises the input level. |
| **Wavefold** | Applies wavefolding to portions of the waveform that exceed a limit, up to four times, followed by soft clipping. Higher DRIVE settings produce more folds, resulting in a brighter sound with more complex harmonic content. |

## OUT

| Control | What it does |
|---|---|
| **LEVEL** | Sets the output level. The upper half of the range is intended for sounds with high RESO and SQUELCH settings. These sounds have less bass and require about 7 dB of additional level to achieve the same perceived loudness. In Poly mode, chords may require a lower setting to avoid activating Nori's output limiter. |

## Tips

- **Start with CUTOFF, RESO, ENV MOD and DECAY.** These four controls determine the main filter sweep. Low CUTOFF and high ENV MOD settings produce a pronounced filter sweep on each note. A short DECAY produces a brief sweep, while a long DECAY causes the cutoff frequency to decrease more gradually.
- **For a squelchy sound at low cutoff settings,** increase both SQUELCH and RESO. With SQUELCH at zero, resonance is mainly audible when the envelope or accent raises the cutoff frequency. With SQUELCH near 100 %, resonance is audible at all cutoff frequencies. Increase LEVEL to compensate for the reduction in bass.
- **To play a classic acid line from a sequencer,** set the play mode to Legato and patch the pitch and gate signals to PITCH and GATE. Patch the sequencer's accent output to VEL so that accented steps send 7.5 V or more when their gate rises, while unaccented steps send less. To produce a slide, keep the gate high between consecutive steps (a tied step) while changing the pitch. The pitch changes gradually over the SLIDE time without restarting the envelopes.
- **If every note sounds accented,** check whether VEL is connected. When VEL is unpatched, every note triggered through GATE has full velocity. Patch a velocity or accent signal to VEL, or reduce ACCENT.
- **To play accents on the panel keyboard,** click within the front third of a key. Click further back on the key to play an unaccented note. To play slides, select Legato mode and press the next key before releasing the previous one, or drag across the keys.
- **To hear the accent's effect clearly,** set ACCENT high and alternate between accented and unaccented notes. Accented notes are louder, have a short filter decay and include an additional upward sweep in cutoff frequency.
- **For notes that last as long as the gate,** set AMP DECAY high and REL short. Set AMP DECAY short to produce short, plucked notes that fade out even while held.
- **For a heavier bass,** increase LEVEL in the SUB section and set its OCT to -1 oct. Use -2 oct or -3 oct to add very low frequencies to higher-pitched sequences.
- **For distortion that keeps the bass,** select Soft Clip, Tube or Diode, or set MIX below 100 %. Overdrive removes bass frequencies before applying distortion, while Rectify adds a frequency component one octave above the note. Both alter the tone as soon as DRIVE is above zero.
- **For a raw, aliased tone,** select SAW WT, SQUARE WT or PULSE 25% and play higher notes, or select the Bitcrush distortion type.
- **Suggested P1/P2 targets** include Cutoff for controlling filter sweeps (it responds at 1 V per octave), Reso and Env mod for varying the intensity of the filter sweep during a sequence, Decay for alternating between short and long sweeps, Squelch for varying the resonance characteristics, and Drive for adding distortion during a section.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
