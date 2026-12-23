# Centralics - User Manual

![Centralics](./images/centralics_full_image.jpg)

Centralics is a self-contained acid bass synthesizer with a built-in clock-synced triple delay. It combines a TB-303 style monosynth, pattern generators for melody/accent/glide, a 16-step filter cutoff sequencer, a quantizer, and a tempo-synced delay effect into a single module.

## Quick Start

1. Connect the **LEFT** and **RIGHT** outputs to your audio interface (or the VCV Rack Audio module)
2. You should immediately hear sound -- no clock or other modules required

Centralics has its own internal clock that runs by default. To sync it with other modules, patch an external clock into the **CLOCK** input.

## Clock and Reset

![Clock and Reset](./images/centralics_clock_and_reset.jpg)

These controls are in the upper half of the **CLOCK & SCALE** section, at the left of the module. Four inputs are at the top, and the **MULTIPLY** knob is below them.

- **CLOCK**: Patch an external clock here to sync Centralics with the rest of your patch. When no cable is connected, the internal clock runs automatically.
- **RESET**: Resets all sequencers and pattern generators to step 1.
- **V/OCT**: Replaces the pitch from the melody pattern generator with an external pitch. While a cable is connected, the synth uses the pitch voltage at this input without quantization.
- **GATE**: Replaces the internal note triggers. While a cable is connected, each rising gate at this input plays a note.
- **MULTIPLY**: Sets the clock rate as a note value, from 1/1 (slowest) to 1/32 (fastest). With an external clock, 1/4 gives one step for each incoming pulse, 1/8, 1/16 and 1/32 give 2, 4 and 8 steps for each pulse, and 1/2 and 1/1 give one step for every 2 or 4 pulses. The internal clock runs at 120 BPM. This setting determines the base tempo for all sequencers and delay synchronization.

## Scale and Root

![Scale and Root](./images/centralics_scale_and_root.jpg)

The built-in quantizer constrains all melody output to a musical scale.

- **SCALE**: Selects the scale type (Major, Minor, Dorian, Mixolydian, etc.)
- **ROOT**: Sets the root note of the scale (C through B)

To disable quantization of melodies, right-click the module and enable **Bypass Quantizer**. The SCALE and ROOT settings have no effect while this option is enabled.

## Sound Shaping

![Sound Shaping](./images/centralics_sound_shaping.jpg)

These controls adjust the sound of the 303 synthesizer voice. The knobs are arranged in four rows of two in the **TONE** section: **WAVEFORM** and **SUB MIX**, **CUTOFF** and **RESONANCE**, **ENV MOD** and **DRIVE**, **VCF DECAY** and **VCA DECAY**.

### Oscillator

- **WAVEFORM**: Selects from 16 waveforms. The classic 303 sound uses sawtooth (position 0) or square (position 1).
- **SUB MIX**: Blends in a sub-oscillator one or more octaves below the main oscillator to increase the low-frequency content.

### Filter

- **CUTOFF**: Sets the base cutoff frequency of the 4-pole resonant ladder filter (50-1024 Hz).
- **RESONANCE**: Controls filter resonance. Higher values create the characteristic acid "squelch."

### Envelopes

- **VCA DECAY**: Controls how long each note rings. Uses logarithmic mapping for fine control over short decay times. Ranges from a tight 10ms to a sustained 10 seconds.
- **VCF DECAY**: Controls how quickly the filter envelope decays after each note trigger.
- **ENV MOD**: Controls the depth of the filter envelope sweep. At 0, the filter stays at the cutoff frequency. Higher values create a wider sweep, producing the classic 303 "wow" effect. Range goes up to 10 for exaggerated sweeps.

### Distortion

- **DRIVE**: Controls distortion after the VCA. The default type is soft saturation. At 0% the signal is undistorted. Higher settings increase saturation and harmonic content, producing a rougher sound. The distortion retains the audible effect of the resonant filter sweep. It uses antialiased processing (ADAA) to avoid digital artifacts.

To choose another type of distortion, right-click the module and open **Distortion Type**. The types are Soft Clip, Hard Clip, Tube, Diode, Tape, Fuzz, Overdrive, Bitcrush, Rectify and Wavefold. The type has no effect while **DRIVE** is at 0%.

## Melody Options

![Melody Options](./images/centralics_melody_options.jpg)

The four switches in the **MODES** section control the sub oscillator's octave and how melodies and gates are generated. The display next to each switch shows its setting.

- **SUB OCTAVE** (-1/-2/-3): Sets how far below the main oscillator the sub oscillator plays.
- **MELODY S&H** (OFF/ON): When ON, the melody pattern generator holds each value until the next trigger (sample-and-hold behavior) rather than outputting continuous voltages.
- **MELODY SOURCE** (PATT/ARP): Selects between two different melody generation algorithms. PATT produces pattern-based sequences. ARP produces arpeggio-like patterns.
- **GATE SOURCE** (CLOCK/PATT): Determines what triggers notes. "CLOCK" triggers a note on every clock pulse. "PATT" uses the melody pattern generator's gate output, allowing gaps between note triggers.

## Pattern Generators

![Pattern Generators](./images/centralics_pattern_generators.jpg)

Three pattern generators run in parallel, each controlling a different aspect of the performance. They are arranged in three columns: **Melody**, **Accent**, and **Glide**.

Each column has up to four knobs:

- **PATT** (Pattern): Selects from a range of algorithmic patterns. Each pattern number produces a different rhythmic and melodic sequence.
- **LEN** (Length): Sets how many steps the pattern runs before looping (1-16).
- **LOW**: Sets the minimum output voltage. For Melody, this sets the lowest note. For Accent, this sets the base accent level.
- **HIGH**: Sets the maximum output voltage. For Melody, this sets the highest note. For Accent, this sets the peak accent level.

### Melody Column

Controls the pitch sequence sent to the 303 synth. The output is quantized to the selected scale and root.

### Accent Column

Controls which steps are accented. When the accent voltage exceeds the internal threshold, the VCA increases the note volume and the filter decay becomes shorter, producing a more pronounced attack. Adjusting LOW and HIGH changes how many notes are accented.

### Glide Column

Controls portamento (pitch sliding between notes). When the glide pattern outputs a high value, the 303 slides smoothly between the current and next pitch. This column has only the PATT and LEN knobs, because glide is a gate (on/off) output. When PATT is 0, glide is off.

## Filter Cutoff Sequencer

![Filter Cutoff Sequencer](./images/centralics_filter_sequencer.jpg)

The 16 vertical sliders in the **CUTOFF SEQUENCER** section form a step sequencer that modulates the filter cutoff. Each slider sets a cutoff modulation value for its corresponding step. The sliders are arranged in two rows, with steps 1-8 in the upper row and steps 9-16 in the lower row. A light on the slider's cap shows the active step.

This sequencer is what gives Centralics much of its melodic filter movement. The slider values are passed through the slew limiter before reaching the filter, so transitions between steps can be smoothed.

- **ENABLE**: Turns the sequencer on or off. When it is off, the sliders do not change the filter cutoff.
- **LENGTH**: Sets how many of the 16 steps are active before the sequence loops (1-16).
- **SLEW**: Controls how smoothly the filter cutoff transitions between steps. At 0, cutoff changes are instant. Higher values create smooth, gliding filter sweeps between steps.
- **CLOCK DIV**: Divides the clock for this sequencer only. At 1 it moves with every clock step. At higher values it stays on each step for that many clock steps. The values are 1-16, 32 and 64.

To set all sliders at once, right-click the module and open **Filter Cutoff**. **Default Pattern** restores the slider positions of a new module, **All Mid (0.5)** sets every slider to the middle, and **All Max (1.0)** sets every slider to the top.

## Delay Effects

![Delay Effects](./images/centralics_delay_effects.jpg)

Centralics includes a clock-synced triple delay. Three delay lines run simultaneously at different rhythmic divisions, and the output is a blend of all three.

- **MIX**: Dry/wet balance. At 0% you hear only the dry synth. At 100%, only the delayed signal.
- **FEEDBACK**: Controls how much of the delayed output feeds back into the delay input. Range 0-100%. At higher values, the echoes take longer to decay.
- **MORPH X**: Crossfades between delay line A and delay line B. At 0, only A is heard. At 1, only B.
- **MORPH Y**: Crossfades delay line C into the mix. At 0, you hear the A/B blend. At 1, only C.
- **CLOCK DIV**: Divides the clock before it reaches the delay. Higher values create longer delay times. Range 1-16.
- **MODE**: Selects from 24 delay presets. Modes 0-7 are mono (identical signal on both L and R outputs). Modes 8-23 are stereo, with the three delay taps panned to different stereo positions to provide left/right separation. The display shows a short form of the mode's name, such as CLSSC for Classic and S-PPG for S-PingPong. The knob's tooltip shows the mode's number.

The note values in the tables below apply when the divided clock runs in quarter notes, for example with **MULTIPLY** at 1/16 and **CLOCK DIV** at 4.

### Mono Modes (0-7)

These modes output the same blended signal to both L and R.

| Mode | Name | Delay A | Delay B | Delay C |
|------|------|---------|---------|---------|
| 0 | Classic | 1/8 | Dotted 1/8 | 1/4 triplet |
| 1 | Quarters | 1/4 | Dotted 1/4 | 1/2 triplet |
| 2 | Sixteenths | 1/16 | Dotted 1/16 | 1/8 triplet |
| 3 | Triplets | 1/8 trip | 1/4 trip | 1/2 trip |
| 4 | Polyrhythm | 1/8 | 1/8 trip | 1/16 |
| 5 | Dub | Dotted 1/8 | Dotted 1/4 | 1/2 |
| 6 | Tight | 1/16 | 1/8 | Dotted 1/8 |
| 7 | Wide | 1/8 | 1/4 | 1/2 |

### Stereo Modes: Stable Width (8-12)

These modes add stereo width while keeping the image stable as you morph. The Morph X/Y knobs change the delay character without dramatically shifting the stereo center. Good for general use.

| Mode | Name | Delay A | Delay B | Delay C | Stereo Character |
|------|------|---------|---------|---------|------------------|
| 8 | S-Classic | 1/8 | Dotted 1/8 | 1/4 triplet | Moderate L/R spread |
| 9 | S-Quarters | 1/4 | Dotted 1/4 | 1/2 triplet | Gentle spread, C slightly right |
| 10 | S-Triplets | 1/8 trip | 1/4 trip | 1/2 trip | Subtle width |
| 11 | S-Tight | 1/16 | 1/8 | Dotted 1/8 | Very subtle, nearly centered |
| 12 | S-Ambient | Dotted 1/4 | 1/2 | Dotted 1/2 | Moderate stereo width, long delays |

### Stereo Modes: Spatial Movement (13-17)

These modes use contrasting pan positions so that Morph X/Y intentionally sweeps the stereo field. Use these for performance effects -- modulating the morph knobs or patching LFOs into the morph CV inputs creates animated spatial movement.

| Mode | Name | Delay A | Delay B | Delay C | Stereo Character |
|------|------|---------|---------|---------|------------------|
| 13 | S-PingPong | 1/16 | Dotted 1/16 | 1/8 triplet | Full L/R ping-pong |
| 14 | S-Dub | Dotted 1/8 | Dotted 1/4 | 1/2 | Wide dub, hard L/R |
| 15 | S-Wide | 1/8 | 1/4 | 1/2 | L-center-R spread |
| 16 | S-Bounce | 1/8 | 1/4 | Dotted 1/4 | L-R-L bounce |
| 17 | S-Cross | 1/8 trip | 1/8 | 1/4 trip | Reversed: short right, long left |

### Stereo Modes: Asymmetric Character (18-23)

These modes use moderate but non-symmetric pan placements, creating interesting off-center spatial character. Morphing shifts the image slightly without dramatic swings.

| Mode | Name | Delay A | Delay B | Delay C | Stereo Character |
|------|------|---------|---------|---------|------------------|
| 18 | S-Dotted | Dotted 1/16 | Dotted 1/8 | Dotted 1/4 | Moderate, slightly asymmetric |
| 19 | S-Gallop | 1/16 | 1/8 | Dotted 1/8 | Off-center weight |
| 20 | S-Swing | 1/8 trip | 1/4 trip | 1/8 | Gentle asymmetry |
| 21 | S-Poly | 1/8 | 1/8 trip | 1/16 | Off-center polyrhythm |
| 22 | S-Scatter | 1/16 | 1/8 trip | 1/8 | Scattered across field |
| 23 | S-Echo | 1/4 | 1/2 | Whole | Long trailing echo |

## CV Inputs and Outputs

![CV Inputs and Outputs](./images/centralics_cv_inputs_and_outputs.jpg)

The bottom strip contains the CV inputs, grouped by function, and the stereo audio outputs. The **V/OCT** and **GATE** inputs are in the **CLOCK & SCALE** section (see [Clock and Reset](#clock-and-reset)).

### CV Input Groups

All CV inputs in the bottom strip accept standard VCV Rack voltage ranges. Each CV input adds to the corresponding knob value.

| Group | Inputs | Controls |
|-------|--------|----------|
| **QUANTIZER** | SCALE, ROOT | Scale type and root note |
| **TONE** | WAVE, SUB, CUTOFF, RES | Oscillator waveform, sub oscillator level, filter cutoff, resonance |
| **DECAY** | VCF, VCA | Filter decay amount and VCA decay time |
| **MELODY** | PATT, LEN, LOW, HIGH | Melody pattern generator parameters |
| **SEQUENCER** | LENGTH, SLEW | Filter sequencer length and slew amount |
| **DELAY** | MIX, FDBK, X, Y | Delay wet/dry, feedback, and morph position |

### Audio Outputs

- **LEFT**: Left channel audio output
- **RIGHT**: Right channel audio output

## Tips and Techniques

### Getting the Classic Acid Sound

- Set **Waveform** to sawtooth (0) or square (1)
- Turn **Resonance** up past 50%
- Increase **Env Mod** to 3-5 for a pronounced filter sweep
- Set **VCF Decay** to a moderate value
- Use short **VCA Decay** settings
- Enable some accent patterns to get dynamic variation

### Using Drive for Aggression

- The **Drive** knob works best when the filter resonance is active -- the distortion compresses the resonant peaks while thickening the body of the sound
- Start with Drive around 30-40% for warmth, push past 70% for heavy saturation
- Drive interacts well with short VCA decay and high Env Mod settings

### Delay as a Performance Tool

- Use **Morph X** and **Morph Y** to smoothly sweep between delay characters during a performance
- The **Dub** mode (5) with moderate feedback creates classic dub echo trails
- Patch an LFO into the **X** or **Y** CV input of the **DELAY** group to vary the delay effect over time
- **CLOCK DIV** at higher values (8-16) produces longer delay times

### Stereo Delay Modes

- **Stable width modes** (8-12) add stereo depth without the image moving around when you adjust Morph X/Y. Start here if you want set-and-forget stereo width.
- **Spatial movement modes** (13-17) are designed for performance. Morph X changes the stereo position of the delay between left and right. Patch an LFO into the **X** CV input for auto-panning echo effects.
- **Asymmetric modes** (18-23) create interesting off-center spatial placement that adds character without extremes.
- **S-Ambient** (12) with high CLOCK DIV and moderate feedback produces a wide stereo ambient delay effect.
- **S-PingPong** (13) with low CLOCK DIV produces a rhythmic ping-pong delay.

### Pattern Exploration

- The **PATT** knobs are the fastest way to completely change the character of a sequence. Slowly sweep through patterns to find ones you like.
- Changing **Melody Length** and **Accent Length** to different values creates polymetric patterns where the accent pattern cycles independently of the melody.
- Try extreme **LOW** and **HIGH** values on the melody generator for wide-ranging bass lines, or narrow the range for subtle variations around a single note.

## Appendix: Arpeggio Pattern Visual Reference

When **MELODY SOURCE** is set to **ARP**, the **PATT** knob selects from 128 arpeggio patterns (0-127). Each pattern below shows the relative pitch of its notes across 32 steps. The **LEN** knob sets the playback length to up to 16 steps, starting from the first step. A voltage at the **LEN** input of the **MELODY** group can extend the length to 32. Taller bars represent higher pitch, and shorter bars represent lower pitch. A `·` marks a rest (gate off). Steps are grouped in fours to show beat structure.

```
Reading the contour:  ▁ = lowest   ▄ = middle   █ = highest   · = rest
```

### Triads (0-15)

Major, minor, diminished, and augmented triads in ascending, descending, and mixed directions.

```
  0. Major Up                       ▄▅▆▆ ▇███ ▇▆▆▅ ▄·▃▂ ▃▄▄▅ ▆▆▆▅ ▄·▆▆ ▄▄▄▅
  1. Major Down                     ██▇▆ ▆▅▄· ▃▂▃▄ ▄▅▆▆ ▇███ ▆▆▅· ▆▆▅▄ ▄▄▆▆
  2. Major Up-Down                  ▄▅▄▆ ▅▆▆▇ ▆█▇· █▇▆▆ ▅▄▄▄ ▅▆▆· ▅▄▅▆ ▄▄▄▅
  3. Major Down-Up                  ▆▆▅▄ ▄▃·▃ ▄▄▅▆ ▆▇██ █▇▆▆ ▅▄▅▆ ▆▆▅· ▆▆▇▆
  4. Minor Up                       ▄▅▆▆ ▇██· ▇▆▆▅ ·▄▃▂ ▃▄▄▅ ▆▆▆· ▄▅▆▆ ▄▄▄▅
  5. Minor Down                     ██▇▆ ▆▅·▄ ▃▂▃▄ ▄▅▆· ▇███ ▆▆▅▄ ▆▆·▄ ▄▄▆▆
  6. Minor Up-Down                  ▄▅▆▅ ▆▆▇▆ ·▇██ ▇▆▆▅ ▄▄·▄ ▄▅▆▆ ▆▅▄· ▆▄▄▄
  7. Minor Down-Up                  ▆▆▅▄ ▄·▂▃ ▄▄▅▆ ▆▇██ █▇▆▆ ·▄▅▆ ▆▆▅▄ ▆·▇▆
  8. Diminished Up                  ▄▅·▆ ▆·▇█ ·█▇· ▆▆·▅ ▄·▃▃ ·▃▃· ▄▅·▆ ▅·▄▅
  9. Diminished Down                █·▇▇ ·▆▅· ▄▄·▃ ▂·▃▄ ·▅▅· ▆▇·█ ▇·▆▆ ·▅▄·
 10. Diminished Up-Down             ▄▅·▅ ·▅▆· ▇·▇▇ ·▇·▇ ▇·▆· ▅▄·▃ ·▄▅· ▅·▄▄
 11. Diminished Down-Up             ▇·▆· ▅▅·▄ ·▃▂· ▃·▄▅ ·▆·▇ ▇·█· ▇▇·▆ ▆·▆·
 12. Augmented Up                   ▄▅▆▆ ▇███ ▇▆▆▅ ▄▄▃▂ ▃▄▄▅ ▆▆▆▅ ▄▅▆▆ ▆▅▄▅
 13. Augmented Down                 ██▇▆ ▆▅▄▄ ▃▂▃▄ ▄▅▆▆ ▇███ ▇▆▆▅ ▆▆▅▄ ▄▄▆▆
 14. Augmented Up-Down              ▄▅▆▅ ▆▆▇· █▇██ ▇▆▆▅ ▄▄▃▄ ▄▅▆· ▆▅▄▅ ▆▄▄▄
 15. Augmented Down-Up              ▇▆▆▅ ▄▄▃▂ ▃▄▄▅ ▆▆▇· ██▇▆ ▆▅▄▅ ▆▆▆▅ ▆▆▇·
```

### Seventh Chords (16-31)

Major 7, minor 7, dominant 7, diminished 7, augmented 7, and suspended voicings.

```
 16. Major 7 Up                     ▄▅▆▆ ▆▇██ ███▇ ▆▆▆· ▄▄▄▃ ▂▂▃▄ ▄▄▅▆ ▆▆▅·
 17. Major 7 Down                   ██▇▆ ▆▆▅· ▄▄▃▂ ▂▃▄▄ ▄▅▆▆ ▆▇█· █▇▆▆ ▅▄▅▆
 18. Major 7 Up-Down                ▄▅▆· ▆▇██ ██▇· ▆▆▅▄ ▄▄▂· ▄▄▄▅ ▆▆▆· ▄▄▄▅
 19. Minor 7 Up                     ▄▅▆▆ ▆·██ ███▇ ▆·▆▅ ▄▄▄▃ ▂·▃▄ ▄▄▅▆ ▆·▅▄
 20. Minor 7 Down                   ██·▆ ▆▆▅▄ ▄▄·▂ ▂▃▄▄ ▄▅·▆ ▆▇██ █▇·▆ ▅▄▅▆
 21. Minor 7 Up-Down                ▄▅▆· ▆▇██ ·█▇▆ ▆·▅▄ ▄▄▂· ▄▄▄▅ ·▆▆▅ ▄·▄▅
 22. Dominant 7 Up                  ▄▅▆▆ ·▇██ ███▇ ·▆▆▅ ▄▄▄▃ ·▂▃▄ ▄▄▅▆ ·▆▅▄
 23. Dominant 7 Down                ██▇· ▆▆▅▄ ▄▄▃· ▂▃▄▄ ▄▅▆· ▆▇██ █▇▆· ▅▄▅▆
 24. Half-Dim 7 Up                  ▄▅·▆ ▆·▇█ ██·▇ ▆·▅▅ ▄▄·▃ ▂·▃▃ ▄▄·▅ ▆·▅▄
 25. Half-Dim 7 Down                █·▇▆ ·▅▅▄ ·▃▃· ▂▃▃· ▄▅·▆ ▆▇·█ ▇·▆▅ ▅·▅▆
 26. Dim 7 Up                       ▄·▅· ▆·▇· ██·▇ ·▆·▅ ·▄▃· ▂·▃· ▄·▅▅ ·▅·▄
 27. Dim 7 Down                     █·▇· ▆▅·▄ ·▃·▂ ▂·▃· ▄·▅▆ ·▇·█ ·▇▆· ▅·▅·
 28. MinMaj 7 Up                    ▄▅·▆ ▆·██ ·██· ▆▆▆· ▄▄·▃ ▂·▃▄ ·▄▅▆ ·▆▅·
 29. Aug 7 Up                       ▄▅▆▆ ▆▇██ ·██▇ ▆▆▆▅ ▄·▄▃ ▂▂▃▄ ▄▄·▆ ▆▆▅▄
 30. Aug 7 Shimmer                  ▄▅▆▆ ▆▅▄▅ ▆▇██ █▇▆▇ ██▇▆ ▆▆▅▄ ▄▄▄▅ ▆▅▄▅
 31. 7sus4 Up-Down                  ▄▅▆▆ ·▇██ █·█▇ ▆▆·▅ ▄▄▄· ▂▂▃▄ ·▄▅▆ ▆·▅▄
```

### Extended Chords (32-47)

9th, 11th, 13th chords, add9, 6th chords, and complex jazz voicings.

```
 32. Major 9th Ascending            ▄▅▅· ▆▆▇▇ ·███ ·▇▇▆ ▆·▅▅ ▄·▅▅ ▆▆·▇ ▇▆·▅
 33. Minor 9th Descending           ██·▇ ▇▆·▆ ▅▅·▄ ▄▃·▂ ▃▃·▄ ▄▅·▆ ▆▆·▇ ██·▇
 34. Dominant 9th Arpeggio          ▄·▆▆ ·▆▇· ██·█ ▇·▆▆ ·▅▄· ▅▅·▆ ▇·▇▆ ·▅▅·
 35. Add9 Spread Octaves            ▄▅·· ▄▅·· ▄▆·· ▄▅·· █▇·· █▆·· ▇▆·· ▇▆··
 36. 6th Chord Waltz                ▄·▆▆ ·▅▄· ▆▆·▆ ▆·▅▄ ·▄▅· ▆▇·▇ ▆·▅▄ ·▄▅·
 37. Minor 6th Cascade              ▄▅·▆ ▇·██ ·▆▆· ▄▄·▂ ▃·▄▅ ·▆▆· ▄▅·▇ ▆·▅▄
 38. Major 11th Extended            ▄▅·· ▆▆·▇ █··█ █·▇▆ ··▅▅ ·▄▄· ·▆▆· ▆▆··
 39. Minor 11th Ascending           ▄·▅▆ ··▇▇ ·██· ·▇▇· ▆▆·· ▄▄·▅ ▅··▆ ▆·▅▄
 40. Dominant 13th Full             ▄▅·▆ ·▇▆· █·██ ·█·▇ ▆·▆· ▅▅·▅ ·▆▆· ▆·▅▄
 41. Major 13th Smooth              ▄▅▅· ▆▆▆· ▇██· ███· ▇▆▆· ▆▅▅· ▅▅▆· ▆▆▅·
 42. Minor 13th Dark                █·█▇ ·▆·▆ ▆·▅· ▄▄·▃ ·▃▄· ▄·▅▅ ·▆·▇ ▇·▇·
 43. Add9 Rhythmic Pattern          ▄·▅· ▆·▆▅ ·▆·▅ ·▇·▆ ▆·▅· ▆·▄· ▅▆·▅ ·▅·▆
 44. 6th Chord Bouncing             ▄·▅· ▆·▇· █·▇· ▆·▅· ▄·▅· ▆·▆· ▆·▄· ▆·▆·
 45. Major 9th Inversion            ▅▅·▆ ·▇▇· ▆·▇▆ ·▅·▄ ▃·▄· ▄▅·▆ ·▇▆· ▅·▄▅
 46. Minor 9th Voicing              ▄·▆▇ ▆·██ █·▆▆ ▅·▄▃ ▂·▄▄ ▄·▆▆ ▇·▇▆ ▆·▄▅
 47. Extended Jazz Chord            ▄▅·▆ ▇··█ █·▇▆ ··▅▅ ·▄▅· ·▆▇· ▇▆·· ▅▄·▆
```

### Suspended & Open Voicings (48-63)

Sus2, sus4, power chords, quartal/quintal voicings, and modern open voicings.

```
 48. Sus2 Ascending                 ▄▅▆▆ ▇██· ▇▆▆▅ ▄▄▃· ▃▄▄▅ ▆▆▆· ▄▅▆▇ ▆▆▅·
 49. Sus2 Descending                ██▇· ▆▅▄▄ ▃▂▃· ▄▅▆▆ ▇██· ▇▆▆▅ ▆▆▅· ▄▄▆▆
 50. Sus2 Octave Stack              ▄▅·▄ ▆▇·▆ █▇·▆ ▆▅·▆ ▂▄·▅ ▆▆·▆ ▅▄·▅ ▆▆·▄
 51. Sus4 Ascending                 ▄▅▆▆ ▇·██ ▇▆▆· ▄▄▃▂ ▃·▄▅ ▆▆▆· ▄▅▆▇ ▆·▅▄
 52. Sus4 Descending                █·▇▆ ▆▅▄· ▃▂▃▄ ▄·▆▆ ▇██· ▇▆▆▅ ▆·▅▄ ▄▄▆·
 53. Power Chord Stack              ▄▆·· ██·· ▄▄·· ▄▆·· ▄▆·· ▆▄·· █▆·· ▄▄··
 54. Quartal Voicing                ▄··▇ ··█· ·▅·· ▃··▄ ··▆· ·▅·· ▆··▇ ··▄·
 55. Quintal Voicing                ▄··· █··· ▄··· ▂··· ▇··· ▄··· ▄··· ▇···
 56. Sus2 Add4                      ▄▅▅· ▆▇▇· ██▇· ▆▆▅· ▄▄▃· ▂▃▃· ▄▅▅· ▆▆▅·
 57. Sus4 Add2                      ▄▅·▆ ▆▇·█ ██·▇ ▆▆·▅ ▄▄·▃ ▂▃·▄ ▄▅·▆ ▇▆·▄
 58. 7sus2 Chord                    ▄▅▆· ▆▇·█ ██·▇ ▆·▆▅ ▄·▄▃ ·▂▃▄ ·▄▅· ▆▆▅·
 59. 7sus4 Chord                    ▄·▆▆ ▆·██ █·█▇ ▆·▆▅ ▄·▄▃ ▂·▃▄ ▄·▅▆ ▆·▅▄
 60. Power Chord Double             ▄▄·· ▆·██ ··█· ▆▆·· ▄·▄▄ ··▄· ▄▄·· ▆·▆▄
 61. Sus2 Sparse                    ▄··· ▅··▆ ···▆ ··▄· ··█· ·▆·· ·▄·· ▅···
 62. Sus4 Quartal Blend             ▄·▆· ·▇·█ ··▇· ▆··▅ ·▄·· ▃·▄· ·▆·▆ ··▅·
 63. Modern Open Voicing            ▄··▇ ·█·· ▄·▆· ·▆·▄ ··▅· ▆··▆ ·▆·· ▄·▄·
```

### Bass Lines & Grooves (64-79)

Octave patterns, root-fifth motion, acid riffs, funk syncopation, and rhythmic grooves.

```
 64. Octave Pulse                   ▄·▆· ▄·▄· ▄·▆· ▆·▆· ▄·▆· ▄·▄· ▂·▆· ▆·▄·
 65. Root-Fifth Groove              ▄··▆ ··▆· ▄··▅ ··▄· ▄··▆ ··▄· ▄··▆ ··▄·
 66. Root-Fifth-Octave              ▄·▆· ·▆·█ ··▆· ▄··▆ ·▆·· ▃·▃· ·▆·▆ ··▄·
 67. Descending Walk                ▄▄·▄ ▃·▃▂ ·▃▃· ▄▄·▅ ▅·▆▆ ·▆▆· ▆▅·▅ ▄·▄▅
 68. Synth Bass Drive               ▄··▄ ·▄·· ▄··▆ ·▄·· ▄··▄ ·▄·· ▄··▆ ·▄··
 69. Acid Riff 1                    ·▄·▆ ▆·▆· ·▄·▆ ▆·▅· ·▄·▆ ▅·▆· ·▆·▆ ▄·▆·
 70. Funk Syncopation               ▄··▆ ·▄▆· ·▄·▆ ··▆· ▄··▄ ·▆▄· ·▄·▅ ··▆·
 71. House Thump                    ▄··· ▄··· ▄··· ▄··· ▄··· ▄··· ▄··· ▄···
 72. Root-Fourth Motion             ▄··▅ ▆··▄ ··▆· ▆··▄ ▂··▄ ··▆· ▅··▄ ▅··▄
 73. Octave Bounce                  ▄·▄· ·▄·▄ ▆·▆· ·▆·▄ ▂·▆· ·▄·▆ ▆·▄· ·▆·▆
 74. Chromatic Descent              ▄▄▄· ▄▄▃· ▃▃▃· ▂▃▃· ▃▃▃· ▄▄▄· ▄▅▅· ▅▅▅·
 75. Minor Thirds Pulse             ▄··▅ ··▄· ·▅·· ▆··▅ ··▄· ·▆·· ▅··▄ ··▄·
 76. Stutter Bass                   ▄▄·· ·▆▆· ··▄▄ ···▄ ▄··· ▆▆·· ·▆▅· ··▆▄
 77. Melodic Bass Line              ▄▅▅· ▆▆·▆ ▆▆·▅ ▅·▄▄ ▄·▃▃ ·▂▃▃ ·▄▄· ▄▅▅·
 78. Octave Skip                    ▄··· ·▄·· ▄··· ·▃·· ▂··· ·▆·· ▂··· ·▄··
 79. Resting Groove                 ▄··· ▆··▅ ···▆ ··▅· ··▂· ·▆·· ·▅·· ▆···
```

### Pentatonic & Blues (80-95)

Major/minor pentatonic, blues scale, gospel, country, and rock patterns.

```
 80. Major Pentatonic Ascending     ▄▅▅· ▆▆▇· ███· █▇▇· ▆▆▅· ▄▄▄· ▃▂▃· ▄▄▄·
 81. Minor Pentatonic Ascending     ▄·▅▆ ·▆▇· █·██ ·▇▇· ▆·▅▅ ·▄▄· ▃·▃▃ ·▄▄·
 82. Major Pentatonic Descending    ██·▇ ▇·▆▆ ·▅▄· ▄▃·▂ ▄·▅▆ ·▆▇· ██·█ █·▇▆
 83. Minor Pentatonic Descending    █·█▇ ▇·▆▆ ▅·▄▄ ▄·▃▂ ▄·▅▆ ▆·▇▇ █·██ █·▇▆
 84. Major Pentatonic Skips         ▄··▆ ·▆·· ▆·▆· ·█·█ ··▇· ▇··▇ ·▆·· ▅·▅·
 85. Minor Pentatonic Skips         ▄·▅· ·▆·▆ ··▆· ▇··█ ·█·· ▇·▆· ·▆·▆ ··▅·
 86. Blues Scale Ascending          ▄·▅▅ ··▆· ▇▇·· █·█▇ ··▆· ▆▅·· ▄·▄▃ ··▃·
 87. Blues Scale Descending         ██·· ▇▇·· ▆▅·· ▄▄·· ▃▃·· ▄▄·· ▅▅·· ▆▇··
 88. Asian Pentatonic Feel          ▄··▆ ···▇ ··█· ··▇· ·▆·· ·▄·· ▃··· ▄··▅
 89. Gospel Soul Run                ▄▅·▆ ·▆▆· ▅·▄▅ ·▆·█ █·█· ▇▆·▅ ·▄▄· ▃·▄▄
 90. Rock Lead Pentatonic           ▄·▅· ▅·▄▅ ·▆·▇ ·▆▆· ▆·▇· ██·█ ·▇·▆ ▆·▅·
 91. Country-Style Sequence         ▄·▅▆ ·▅·▅ ▆·▆· ▆▅·▆ ·▇█· ▇·▇▇ ·█·█ █·▇·
 92. Blues Shuffle Feel             ▄·▅· ·▅·▆ ··▇· ▇··▇ ·█·· █·▇· ·▆·▆ ··▆·
 93. Pentatonic Cascade             ▄▆▅▆ ·▇▇█ █·█▇ █▇·▆ ▆▇▆· ▅▆▅▆ ·▅▄▅ ▄·▄▅
 94. Blues Chromatic Insert         ▄·▅▅ ·▆·· ▇·▇█ ·█·· █·▇▇ ·▆·· ▆·▅▅ ·▄··
 95. Major-Minor Blend              ▄▅·▆ ·▆·▇ █·█· █·▇▆ ·▆·▅ ·▄▄· ▃·▂· ▃▄·▄
```

### Genre-Specific (96-111)

80s synth, trance, acid 303, Kraftwerk, Italo disco, ambient, electro, and more.

```
 96. 80s Jump Riff                  ▄··▆ ··▆· ▄··▆ ··▆· ▅··▆ ··▅· ▄··▆ ··▅·
 97. Take On Me Ascent              ▄·▆· ▆·▇· █·▆· ▅·▆· █·▆· ▆·█· █·▆· ▅·▅·
 98. Trance Build Sequence          ▄··· ▅··▇ ··▆· ▆·▆· █·█· ▇▅·▅ ▆·▆▄ ▆·▆▄
 99. 303 Acid Walk                  ·▄·▆ ··▅· ▆·▆· ·▅·▆ ·▆·· ▄·▄· ▆··▆ ·▅·▆
100. Kraftwerk Pulse                ▄··▄ ··▆· ·▅·· ▆··▄ ··▆· ·▆·· █··▄ ··▆·
101. Italo Disco Hook               ▄·▆· ·▅▆· ▅·▅· ·▇▆· ▅·▄· ·▆▅· ▆·▆· ·▅▆·
102. Progressive House Arp          ▄▆·▆ ·▇▆· ▄·▅▆ ·▇·█ █·▇· ▆▅·▄ ·▄▅· ▆·▅▄
103. New Wave Synth Line            ▄··▆ ▆··▆ ··▆▆ ··▆· ·▆▆· ·▆·· █▇·· ▅··▄
104. Ambient Evolving I             ▄··· ·▆·· ··▆· ···▅ ···· ▆··· ·▄·· ··▆·
105. Ambient Evolving II            ▄··· ···▆ ···· ··▇· ···· ·▄·· ···· ▅···
106. Synth Cascade Down             ██▇· █▇·▆ ▇·▆· ▆·▅· ▆·▄· ▅▄·▃ ▄·▃▂ ▄·▅▄
107. Rhythmic Gate Arp              ▄··▆ ··▅▄ ··▄· ·▆·· ▆··▄ ▇··▆ ··▆· ·▅▆·
108. Synth Broken Chord             ▄▆·· ▄··▆ ▅··▇ ··▇█ ··▆· ·▆▄· ·▄·· ▄▅··
109. Acid LFO Ramp                  ·▅▅· ▅▅·▆ ·▆▆· ▆▆·▆ ·▆▅· ▅▅·▅ ·▄▄· ▄▄·▅
110. Electro Pulse Synth            ▄·▆· ··▆· ▄··· ▆·▇· ··▆· ▄··· ▄·▆· ··▆·
111. Chromatic Spiral               ▄·▅· ▅··▆ ·▇·▇ ··█· █·█· ·▇·▇ ·▆·· ▅·▅·
```

### Rhythmic & Experimental (112-127)

Odd meters, Euclidean rhythms, polyrhythm, phasing, glitch, and minimalist patterns.

```
112. Syncopated Triplet Swing       ▄·▆· ·▆·▇ ··▅· ▆·▆· ·▆·▄ ··▄· ▄·▆· ·▅·▆
113. Odd Grouping 3+3+2             ▄··▆ ··▄· ▄··▆ ··▆· ▄··▆ ··▇· ▆··▆ ··▅·
114. Call and Response Major        ▄▅▆▆ ···· ▆▆▅▄ ···· ▄▅▆· ··▄▄ ▆··· █▇··
115. Stutter and Jump               ▄▄·· ··▆▄ ···· ▇▄▄· ···▄ ▄··· ·▄▄▄ ····
116. Euclidean 13                   ▄·▄· ▄··▄ ·▄·· ▄·▄· ▆··▆ ·▆·· ▆·▆· ▆··▆
117. Polyrhythm 3 Against 4         ▄··· ▄··▆ ··▆· ··▄· ·▆·· ▆··· ▆··▅ ··▆·
118. Reich Phasing Shift            ▄·▆▆ ·▅·▆ ▄·▆· ▅▆·▄ ·▆▄· ▆▄·▆ ·▅▆· ▅·▆▄
119. Glitch Irregular Gaps          ▄▆·· ▆··· ▄▄▇· ·▄·· ·█·▄ ▆··· ▄▆·▄ ··▆·
120. Minimalist Void Spaces         ▄··· ···· ▆··· ···· ▄··· ···▄ ···· ····
121. Syncopated Minor Descent       ·▄·▄ ··▄· ·▆·▄ ··▄· ·▃·▂ ··▄· ·▄·▄ ··▄·
122. Synth Pop Pulse                ▄·▄· ▆▆·▆ ·▆·▇ ▆·▄· ▄·▆▆ ·▄·▆ ·▆▄· ▆·▆·
123. Cascading Thirds               ▄▅·▆ ▅·▆· ▆▆·▇ ▆·▇· ▇▆·▅ ▆·▅· ▆▅·▄ ▅·▄·
124. Reverse Crescendo              ████ ██·▇ ▆▆·▆ ▅·▄· ▄·▅· ·▆·· ▇··· █···
125. Double Time Stutter            ▄▄·· ▄▄·· ▆▆·· ▆▆·· ▆▆·· ▇▇·· ▆▆·· ▆▆··
126. Offset Eighth Notes            ·▅·▆ ·▆·▅ ·▆·▆ ·▇·█ ·▆·▇ ·▆·▆ ·▅·▆ ·▄·▄
127. Chaotic Beauty                 ▄··▇ ▆·▅· ··▅█ ·█·▇ ··▆· ▅▅·· ▅·▆· ·▆▅·
```
