# Basic

![The Basic engine](../images/engine_basic.jpg)

Basic is a classic two-oscillator subtractive synthesizer. It has a single resonant filter that changes smoothly from low-pass to high-pass, two envelopes, two effect slots, a fixed hall reverb, and three LFOs with a modulation matrix. It is suitable for basses, keys, organ-like tones, pads and leads. All stages of synthesis are accessible from one screen, making Basic useful for learning subtractive synthesis.

## How it makes sound

In subtractive synthesis, oscillators generate waveforms containing harmonics, and a filter removes some of those harmonics. Each note passes through the following stages:

- **Two oscillators.** OSC 1 generates a sawtooth, square or triangle wave at the played pitch. OSC 2 has its own waveform selection, which also includes a sine wave, and can be tuned to an interval above or below OSC 1. OSC 2 can also be hard-synced to OSC 1 or used to modulate the frequency of OSC 1 (FM) to produce metallic and bell-like tones.
- **A filter.** Basic uses a resonant 12 dB state-variable filter. The MORPH control gradually changes the filter type from low-pass (removes high frequencies) through band-pass (retains a band of frequencies around the cutoff) to high-pass (removes low frequencies).
- **An envelope.** An ADSR envelope controls both the amplitude of the note and the increase in filter cutoff frequency.
- **A second envelope**, ENV 2. It can control up to two other settings of the note, such as its pitch, pulse width or filter cutoff. Each note has its own ENV 2.

After the notes are summed, the signal passes through the following stages:

- **Two effect slots**, FX A and FX B. Each slot can contain one of nine effects: a wavefolder, tube saturation, fuzz, a bit crusher, a ring modulator, a comb filter, a vowel filter, a delay or a reverb. The CHAIN control connects the slots in series in either order, or in parallel.
- **LEVEL** controls the output level.
- **A fixed reverb** provides a large, diffuse hall reverb with a decay of about 4 seconds. The VERB knob sets the amount of reverb.

Three LFOs (low-frequency oscillators) are shared by all notes. The modulation matrix routes each LFO to up to six selectable destinations, including pitch, filter cutoff, tremolo, panning and the effect controls.

Basic supports up to 6 simultaneous notes. It responds to velocity when VEL is above zero.

## The screen

The screen is divided into sections, each with a heading bar. The sections are arranged in five rows:

- **OSC 1** and **OSC 2**
- **FILTER**, **ENVELOPE** and **OUT**
- **ENV 2** and **VOICE**
- **FX A**, **CHAIN** and **FX B**
- **LFOS** and **MATRIX**

Use the scroll bar at the right edge of the screen to access the lower rows.

The screen has the following types of controls:

- **Knobs.** Most controls are knobs. Some knobs select an option rather than set a value. Adjust these knobs in the same way as the other knobs. The label displays the selected option, such as **SAW** or **TUBE**. The **SYNC** knob functions as an on/off switch. Its label is pale when sync is off and dark when it is on.
- **Faders.** The A, D, S and R controls of both envelopes and the output LEVEL control are vertical faders. Click and drag the handle to adjust its position without an abrupt change in value. Clicking elsewhere along the fader moves the handle directly to that position. You can continue dragging to adjust the value. Double-clicking positions the handle twice rather than resetting the fader. To reset a fader, right-click it and choose Initialize.
- **Boxes in the LFO and ENV 2 sections.** Clicking an LFO's scope or MODE key selects the next option. Clicking a matrix column heading opens a list of destinations. Each matrix cell contains a bar that you can adjust by clicking or dragging. See [LFOS](#lfos) and [MATRIX](#matrix).

Several labels change according to the current settings. The X and Y knobs in each effect slot display the parameter names for the selected effect type, such as **DRIVE** and **TONE** for FUZZ. The CHAIN section displays a diagram of the current effect order.

Hover over any control to display its exact value in the title line. Frequencies are displayed in hertz or kilohertz, times in milliseconds or seconds, tuning in semitones or cents, and the filter envelope amount in octaves.

On the routing screen, the engine's controls are grouped under the tabs OSC 1, OSC 2, FILTER, ENVELOPE, VOICE, OUT, FX A, FX B, CHAIN, LFOS and MATRIX. The two LFO functions, LFOS: LFO CLOCK and LFOS: LFO RESET, are under FUNCTIONS.

## OSC 1

| Control | What it does |
|---|---|
| **Wave** (label shows **SAW**, **SQR** or **TRI**) | Selects the waveform of oscillator 1: sawtooth, square or triangle. The sawtooth has the brightest sound and contains all harmonics. The square wave has a hollow sound. The triangle wave has a soft sound with few upper harmonics. |
| **PW** | Sets the pulse width of the square wave, from 5 % to 95 %. It applies to both oscillators. At the centre position, the width is 50 %, which is a standard square wave. Other widths produce a thinner, more nasal sound. The label is pale when neither oscillator uses a square wave. |

OSC 1 always plays at the played pitch and at full level. Use OSC 2's LEVEL to adjust the relative levels of the two oscillators.

## OSC 2

| Control | What it does |
|---|---|
| **Wave** (label shows **SAW**, **SQR**, **TRI** or **SINE**) | Selects the waveform of oscillator 2. SINE produces a pure tone with no harmonics. When used with FM, it produces cleaner, bell-like tones compared with the other waveforms. |
| **PITCH** | Tunes OSC 2 up to 24 semitones above or below OSC 1. The knob makes it easier to select whole semitone values, including intervals such as a fifth (+7) or an octave (+12). The pitch changes continuously between whole semitones, allowing smooth modulation by P1, P2 or an LFO. The title line displays the interval in semitones, for example `+7.00 st`. |
| **FINE** | Fine-tunes OSC 2 by up to 50 cents (half a semitone) in either direction. The default setting is +10 cents. Slight differences in oscillator tuning produce audible beating and a fuller sound. |
| **SYNC** | When enabled, OSC 1 restarts the waveform cycle of OSC 2 at the beginning of each of its own cycles (hard sync). The note retains the pitch of OSC 1, and increasing OSC 2's PITCH changes the harmonic content rather than the pitch. Varying PITCH while SYNC is enabled produces the characteristic hard-sync sweep sound. SYNC affects only the waveform of OSC 2, so its effect is audible through OSC 2's LEVEL or through FM. |
| **FM** | Sets the amount by which OSC 2 modulates the frequency of OSC 1 at audio rate (frequency modulation). Low settings produce a subtle change in tone. Higher settings produce metallic, bell-like or harsh tones. OSC 2's PITCH determines the frequency ratio between the two oscillators, which affects the resulting tone. FM works even when OSC 2's LEVEL is at zero. A setting of zero disables FM. |
| **LEVEL** | Sets the level of OSC 2 in the mix, from 0 to 100 %. At zero, OSC 2 is not directly audible, but it can still affect OSC 1 through FM. |

## FILTER

| Control | What it does |
|---|---|
| **CUTOFF** | Sets the filter's cutoff frequency, from 20 Hz to 20 kHz. The cutoff frequency is the same for every note unless TRACK or ENV 2 changes it. |
| **RESO** | Sets the resonance, which emphasizes frequencies near the cutoff. High settings produce a pronounced resonant peak with a whistle-like sound. The filter does not self-oscillate. |
| **MORPH** | Gradually changes the filter type. The leftmost setting selects low-pass, the centre setting selects band-pass, and the rightmost setting selects high-pass. Intermediate settings combine adjacent filter types. The title line displays the current setting, for example `LP`, `LP-BP 40 %`, `BP` or `BP-HP 75 %`. The band-pass output level is increased to maintain a similar level when changing from low-pass to band-pass. |
| **ENV** | Sets the amount by which the envelope increases the filter cutoff frequency, from zero up to 7 octaves above CUTOFF. At the envelope's maximum level, the cutoff increases by the full amount. During the sustain stage, it increases by the proportion set by S. At zero, the envelope has no effect on the cutoff frequency. |

The filter modes behave as follows:

- **Low-pass** (MORPH at the left) is the most common filter type used in subtractive synthesis. Lowering CUTOFF reduces the high-frequency content of the sound.
- **Band-pass** (MORPH at the centre) retains a band of frequencies around the cutoff, producing a thinner, more nasal sound. When the cutoff frequency is much higher than the played note, the filter also removes the fundamental frequency, reducing the output level.
- **High-pass** (MORPH at the right) removes low frequencies, producing a thin, bright sound.

## ENVELOPE

The envelope controls the amplitude of each note and, through the ENV knob, the filter cutoff frequency. It is an ADSR envelope with four faders.

| Control | What it does |
|---|---|
| **A** | Sets the attack time, which is the time the envelope takes to reach its maximum level after a note starts, from 1 ms to 3 seconds. |
| **D** | Sets the decay time, which is the time the envelope takes to decrease from its maximum level to the sustain level, from 5 ms to 5 seconds. |
| **S** | Sets the sustain level, which is the level the envelope maintains while the key is held, from 0 to 100 %. At zero, the note becomes silent during the decay stage even if the key remains held. |
| **R** | Sets the release time, which is the time the envelope takes to decrease to zero after the key is released, from 5 ms to 5 seconds. |

In Legato play mode, playing a note while another key is held changes the pitch without restarting the envelope.

## OUT

| Control | What it does |
|---|---|
| **LEVEL** | Sets the output level using a fader. The level adjustment occurs after the effect slots and before the reverb. |
| **VERB** | Sets the amount of fixed reverb. The reverb simulates a large, diffuse hall with a decay of about 4 seconds. The reverb begins at a low level about 80 ms after the note starts. As VERB increases, the dry signal level gradually decreases, reaching half its original level at the maximum setting. At high settings, the reverb is more prominent, but the dry note remains audible. At 100 %, the reverb is about twice as loud as the dry note. At zero, the reverb is disabled. When VERB is increased from zero, the reverb starts with an empty buffer, so previously generated reverb is not audible. |

## ENV 2

ENV 2 is a second ADSR envelope. Each note has its own ENV 2, which starts when the note begins and enters its release stage when the note is released. Its A, D, S and R faders have the same ranges as those of the first envelope.

To the right of the faders are two modulation routes. Each route has a box that selects its destination and a bar that sets its depth. Click the box to open the list of destinations. The bar works in the same way as a [matrix cell](#cells). When both bars are set to zero, ENV 2 has no effect.

| Destination | What ENV 2 changes |
|---|---|
| **OSC 1+2 PITCH** | The pitch of both oscillators, by up to 3 octaves. Small depths are easier to set near the centre of the bar. |
| **OSC 2 PITCH** | The pitch of OSC 2, by up to 24 semitones. With SYNC enabled, this produces a sync sweep for each note. |
| **OSC 2 LEVEL** | The level of OSC 2. |
| **OSC 2 FM** | The FM amount. |
| **OSC 1+2 PW** | The pulse width, by up to 45 %. |
| **FILTER CUTOFF** | The cutoff frequency, by up to 7 octaves up or down. |
| **FILTER RESO** | The resonance. |
| **FILTER MORPH** | The filter type. |
| **LFOS VIB** | The amount of OSC 1+2 PITCH modulation applied to the note by the matrix. With a positive depth, vibrato increases as the envelope rises, so a slow attack delays the vibrato. With a negative depth, vibrato increases as the envelope falls. |

## VOICE

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time taken to transition to the pitch of a new note, from 5 ms to 2 seconds. At zero, GLIDE is off. In Mono and Poly play modes, the pitch of each note changes gradually from that of the previous note. In Legato play mode, this transition occurs only when you play a note while holding another key. |
| **VEL** | Sets how much velocity affects the sound. Softer notes become quieter and darker. At zero, velocity has no effect. Notes at full velocity sound the same at any VEL setting. If nothing is connected to the VEL input, all notes play at full velocity. |
| **WIDE** | Plays two copies of each note. One copy is tuned slightly lower and placed mostly on the left. The other is tuned slightly higher and placed mostly on the right. Turning up WIDE increases the difference in tuning, up to 20 cents in each direction. At zero, WIDE is off. |
| **TRACK** | Sets how much the filter cutoff varies with the pitch of the note. At 100 %, the cutoff rises by one octave for each octave you play higher. C4 sounds the same at any setting. |

## FX A

FX A and FX B are two effect slots that process the combined sound of all notes. Each slot has four knobs.

| Control | What it does |
|---|---|
| **Type** (label shows **OFF**, **FOLD**, **TUBE**, **FUZZ**, **CRUSH**, **RING**, **COMB**, **VOWEL**, **DELAY** or **VERB**) | Selects the effect for the slot. OFF passes the sound through unchanged. When you change the type, the previous effect fades out and the new effect fades in over about 20 ms to prevent clicks. |
| **X** (label shows the control's name) | Controls the first parameter of the effect. The label and function depend on the selected type (see the table below). When the type is OFF, the label shows **X** and is pale. |
| **Y** (label shows the control's name) | Controls the second parameter of the effect. The label and function depend on the selected type. When the type is OFF, the label shows **Y** and is pale. |
| **MIX** | Sets the amount of effect, from 0 to 100 %. The label is pale when the type is OFF. The function of MIX depends on the selected type (see below). |

### The effect types

| Type | X | Y | What it does |
|---|---|---|---|
| **FOLD** | **DRIVE** | **SYM** | Applies wavefolding to the signal. DRIVE multiplies the signal level by a factor of 1 to 10 before folding. Portions of the waveform that exceed a limit are reflected back, adding harmonics to the signal. SYM sets the symmetry of the folding. At 50 %, the folding is symmetrical. Other settings add even harmonics, producing a hollower or brassier tone. |
| **TUBE** | **DRIVE** | **BIAS** | Produces warm saturation similar to that of a valve amplifier. DRIVE sets the amount of saturation. BIAS adjusts the asymmetry of the saturation, which adds even harmonics. At zero, the saturation is symmetrical. At 100 %, the saturation is strongly asymmetrical. |
| **FUZZ** | **DRIVE** | **TONE** | Uses two distortion stages in series to produce a thick, sustaining sound. DRIVE sets the amount of distortion. TONE sets the cutoff frequency of a low-pass filter after the distortion, from 600 Hz (dark) to 10 kHz (bright). |
| **CRUSH** | **BITS** | **RATE** | Reduces the bit depth and sample rate of the signal. BITS reduces the bit depth from 16 bits (almost no change) to 2 bits, adding quantization noise and distortion. RATE reduces the sample rate to as low as 1/128 of the normal rate, producing harsh, metallic overtones. The title line shows the bit depth and the resulting sample rate. |
| **RING** | **FREQ** | **SHAPE** | Applies ring modulation by multiplying the signal by an internal oscillator signal. This produces metallic and bell-like tones. FREQ sets the oscillator frequency, from 20 Hz to 5 kHz. The frequency is fixed and does not follow the played note. SHAPE changes the oscillator waveform from a sine wave (smooth) at zero to a square wave (harsh) at 100 %. |
| **COMB** | **FREQ** | **DAMP** | Applies a comb filter with strong feedback. The filter produces a ringing resonance at the frequency set by FREQ, from 20 Hz to 5 kHz. The resonance frequency is fixed and does not follow the played note. DAMP reduces the high-frequency content of the resonance and makes it decay more quickly. |
| **VOWEL** | **VOWEL** | **RES** | Applies a vowel filter with three resonant bands tuned to the formants (resonances) of a human voice. VOWEL adjusts the filter continuously between the vowels ah, eh, ee, oh and oo. The title line shows the nearest vowel. RES sets the sharpness of the formants, from Q 1 (a subtle vowel effect) to Q 30 (a pronounced, speech-like sound). |
| **DELAY** | **TIME** | **FDBK** | Provides a delay that is not synchronized to a tempo. TIME sets the delay time, from 1 ms to 1 second. The knob provides finer adjustment at shorter delay times. Very short times produce doubling and flanging effects. Middle settings produce a slapback echo, and long settings produce separate echoes. FDBK (feedback) sets how much of each echo is fed back to produce additional repeats, from 0 to 85 %. |
| **VERB** | **SIZE** | **DECAY** | Provides reverb independently of the fixed reverb in OUT. SIZE sets the size of the simulated space. DECAY sets the reverb time, from 0.3 to 30 seconds. |

The function of MIX depends on the selected effect type.

- For **FOLD**, **TUBE**, **FUZZ**, **CRUSH**, **RING**, **COMB** and **VOWEL**, MIX adjusts the balance between the dry and processed signals. At 100 %, only the processed signal is audible.
- For **DELAY**, the dry signal remains at full level. MIX sets the level of the echoes added to the dry signal.
- For **VERB**, MIX sets the reverb level. As MIX increases, the dry signal level is gradually reduced to half its original level at 100 %.

Some effects, particularly COMB and FOLD, can increase the signal level considerably. An automatic gain control after the effect slots limits this increase to prevent the effects from overloading the output. It allows low-level signals to increase in level while keeping high-level signals close to their original level.

## CHAIN

CHAIN determines how the two effect slots are connected. The diagram in the CHAIN section shows the current setting. Use the small knob below the diagram to change the setting.

| Setting | Diagram | What it does |
|---|---|---|
| **A > B** | An arrow into box A, then box B | The signal passes through FX A and then FX B. |
| **B > A** | An arrow into box B, then box A | The signal passes through FX B and then FX A. |
| **A + B** | Boxes A and B side by side, joined at both ends | Both slots process the same dry signal independently, and their outputs are combined. A slot set to OFF does not contribute to the combined output. |

Changing the order of two different effects changes the resulting sound. For example, placing distortion before delay produces echoes of the distorted note. Placing distortion after delay applies distortion to the dry note and its echoes together, causing overlapping echoes to distort each other. When you change CHAIN, the processed signal fades to the dry signal and then fades back in using the new order. This transition takes about 20 ms in total.

## FX B

FX B has the same four knobs as FX A (type, X, Y and MIX) and provides the same effect types. See [FX A](#fx-a) for a description of the controls and effect types.

## LFOS

The LFOS section contains three LFOs. Each LFO has a separate row, numbered 1 to 3, with a scope, a RATE knob and a MODE key. All notes share the same LFOs, so every note in a chord receives the same modulation at the same time. An LFO affects the sound only when at least one of its cells in the matrix is set (see [MATRIX](#matrix)).

| Control | What it does |
|---|---|
| **SHAPE** (the scope) | Displays one cycle of the LFO waveform, with a dot indicating the current position in the cycle. Click the box to select the next shape. The available shapes, in order, are **Sine**, **Triangle**, **Saw** (a falling ramp), **Square**, **S&H** (sample and hold, which generates a new random level for each cycle) and **Drift** (which changes smoothly from one random level to the next over each cycle). Clicking the box when Drift is selected returns to Sine. The title line shows the selected shape's name. |
| **RATE** | Sets the LFO frequency, from 0.02 Hz (one cycle every 50 seconds) to 40 Hz. In CLK mode, RATE sets the duration of one LFO cycle in clock pulses, from **8 clocks** to **1/8 clock**. The title line shows the rate in hertz or clock pulses, depending on the mode. |
| **MODE** (key shows **FREE**, **KEY** or **CLK**) | Click the key to select the next mode. See below for a description of each mode. |

For the S&H and Drift shapes, the scope displays the last three cycles instead of one to show the recent random levels. The dot appears in the last third of the box, and the displayed waveform moves one third of the box width to the left at the beginning of each new cycle. The default shapes are Sine for LFO 1, Triangle for LFO 2 and Drift for LFO 3. The default rates are about 5 Hz, 1 Hz and 0.25 Hz, respectively.

The MODE key selects one of three operating modes.

- **FREE**: The LFO runs continuously at the rate set by RATE, regardless of the notes you play.
- **KEY**: The LFO restarts its cycle at the beginning of each note. Since all notes share the LFO, a new note restarts the cycle for all currently sounding notes. In Legato mode, changing pitch without restarting the envelope does not restart the LFO. An LFO using the Drift shape restarts from its current level to avoid abrupt changes in its output.
- **CLK**: The LFO synchronizes to a clock connected to P1 or P2 and assigned to the LFO CLOCK function (see below). RATE sets the number of clock pulses per cycle. When no P input drives the LFO CLOCK function, the CLK key is pale and the title line shows `Clock (no clock)`. Without a clock signal, the LFO continues at the last received clock rate. If it has never received a clock signal, it uses a rate of two pulses per second.

### Clock and reset

Basic provides two functions that can be assigned to P1 or P2 on the routing screen. They are listed under FUNCTIONS as **LFOS: LFO CLOCK** and **LFOS: LFO RESET**.

- **LFO CLOCK**: All LFOs in CLK mode synchronize to the rising edges of the input signal. The RATE setting of each LFO determines the number of clock pulses per cycle. Until two pulses have been received, the LFOs assume a clock rate of two pulses per second. If an LFO becomes out of sync with the clock, its timing is corrected gradually over the next clock period to avoid abrupt changes. If the clock pulses stop, the LFOs continue at the last tempo. A pause of more than four clock periods, such as when a sequencer is stopped and restarted, does not affect the measured tempo.
- **LFO RESET**: All three LFOs restart their cycles from the beginning, regardless of their selected mode. The clock count also resets, so LFOs in CLK mode synchronize to the clock from the reset onwards. A clock pulse received within a millisecond after the reset is treated as the pulse associated with that reset. This prevents the LFOs from advancing by one extra clock pulse when a sequencer sends reset and clock signals almost simultaneously.

## MATRIX

The matrix connects the three LFOs to their modulation destinations. It has six columns and three rows. Each column is assigned to a destination, and each row corresponds to one LFO. Each cell sets how much the LFO in that row modulates the destination assigned to that column.

### Column heads

The box at the top of each column displays the destination on two lines. The section name is shown in pale text above the control name, for example FILTER above CUTOFF. Click the column head to open the list of destinations, then click a destination to select it. A check mark indicates the current destination.

The default destinations, from left to right, are OSC 1+2 PITCH, OSC 2 PITCH, OSC 2 FM, FILTER CUTOFF, FILTER MORPH and OUT AMP.

| Destination (head) | What the LFO moves |
|---|---|
| **OSC 1+2 PITCH** | The pitch of both oscillators, for vibrato. At 100 %, the pitch varies by up to one octave in each direction. The modulation depth increases gradually near the centre of the cell, making it easier to set small vibrato depths of a few cents. |
| **OSC 2 PITCH** | OSC 2's PITCH, up to 24 semitones in each direction at 100 %. With SYNC on, this produces a repeating sync sweep. With SYNC off, it varies the tuning of OSC 2 relative to OSC 1. |
| **OSC 2 FINE** | OSC 2's FINE tuning, up to 50 cents in each direction at 100 %. |
| **OSC 2 LEVEL** | OSC 2's LEVEL. |
| **OSC 2 FM** | The FM amount. |
| **OSC 1+2 PW** | PW, the pulse width of both oscillators. This produces pulse width modulation. |
| **FILTER CUTOFF** | CUTOFF, up to about 5 octaves in each direction at 100 %. |
| **FILTER RESO** | RESO. |
| **FILTER MORPH** | MORPH, which varies the filter response between its modes. |
| **OUT AMP** | The level of the combined notes, for tremolo. AMP only reduces the level. At a depth of 50 %, the level varies between half and full. |
| **OUT PAN** | The stereo position of the combined notes between the left and right outputs. The level of one side is reduced at a time, and neither side increases in level. |
| **FX A** and the X control's name | FX A's X knob. The column head displays the name of the X control for the selected type, for example FX A above DRIVE. |
| **FX A** and the Y control's name | FX A's Y knob. The column head displays its name in the same way. |
| **FX A MIX** | FX A's MIX. |
| **FX B** and the X control's name, the Y control's name, or **MIX** | The corresponding three controls of FX B. |
| **LFO 1 RATE**, **LFO 2 RATE**, **LFO 3 RATE** | The RATE of an LFO. An LFO can increase or decrease the rate of another LFO or its own rate. |

In the list of destinations, the effect control names correspond to the selected effect type, for example `FX A: Drive`. When a slot is set to OFF, its X and Y destinations are listed as `FX A: X` and `FX A: Y`, and the name in the column head is displayed in pale text.

AMP and PAN are applied to the combined notes before the effect slots. Any delay or reverb in the slots therefore receives the signal after tremolo or panning has been applied.

### Cells

Each cell contains a bar that extends from the centre of its box. Positive amounts extend to the right, and negative amounts extend to the left. A negative amount inverts the modulation applied by the LFO's waveform.

- **Set a cell** by clicking inside its box. The end of the bar moves to the position you click. Drag left or right to adjust the amount. Hold Ctrl while dragging to move the bar at one eighth of the normal speed for finer adjustment.
- **Set a cell to zero** by clicking near the centre of its box. The amount remains zero within a zone that covers 15 % of the travel on each side of the centre. Beyond this zone, the amount increases in magnitude from zero to 100 % at the edge of the box. Double-clicking a cell does not reset it.
- A cell at zero appears as a pale, empty box with a short centre mark. A cell with a non-zero amount has a dark outline and a solid bar.

Hover over a cell to display its modulation amount in the title line. The amount is displayed in the destination's units where applicable, for example `Cutoff +1.74 oct`, `Pitch -12 cents`, `Osc 2 pitch +12.0 st` or `Amp +40 %`. For a cell at zero, the display shows the destination followed by `off`, for example `Cutoff off`.

### How the matrix modulates its destinations

Most destinations correspond to knobs elsewhere on the screen. As with a P1/P2 route, the LFO adds a modulation value to the knob's setting without changing its displayed position. At 100 %, the LFO varies the control's value by up to half of its full range in each direction. The resulting value is limited to the control's range.

The modulation values from the three LFOs are added together in each column. Two columns can be assigned to the same destination, in which case their modulation values are also added together. For example, you can assign two columns to CUTOFF and use one LFO for slow cutoff modulation and another for fast cutoff modulation.

By default, all cells are set to zero, so the LFOs have no effect on the sound.

## Tips

- **Start with the filter and the envelope.** CUTOFF, RESO and ENV, together with the A, D, S and R faders, have the greatest effect on the sound. For a plucked sound, set S to zero and D to a short decay time. Increase ENV so the filter closes as the note decays.
- **Make a fuller sound with OSC 2.** Set both oscillators to SAW, leave PITCH at zero and set FINE slightly above or below the centre position. Set PITCH to +12 or +7 to add an octave or a fifth.
- **For a sync sweep**, turn SYNC on and increase OSC 2's LEVEL and PITCH. To automate the sweep, assign a matrix column to OSC 2 PITCH and set a non-zero modulation amount for one LFO, or route P1 or P2 to PITCH.
- **For bell-like tones**, set OSC 2 to SINE, set PITCH to an interval such as +7, +12 or +19, and increase FM. Reduce OSC 2's LEVEL if you want to hear only the modulated OSC 1.
- **For vibrato**, assign a column to OSC 1+2 PITCH and set a small positive amount for LFO 1 (a sine wave at about 5 Hz by default). Use KEY mode so the vibrato starts the same way on every note.
- **For tremolo or auto-panning**, assign a column to OUT AMP or OUT PAN. A square-wave LFO applied to AMP produces a rhythmic gating effect. The level transitions are smoothed to prevent clicks.
- **For random filter movement**, set an LFO to S&H for stepped changes or Drift for slow, smooth changes. Set a non-zero modulation amount for that LFO in a CUTOFF column.
- **Sweep the filter type** by assigning a column to FILTER MORPH. With a moderate RESO setting, this varies the filter response while the sound plays.
- **Try both CHAIN orders.** With FUZZ in one slot and DELAY in the other, A > B and B > A produce different results. A + B allows you to combine delay or reverb with distortion without applying distortion to the echoes.
- **Tune COMB and RING by ear.** Their frequencies do not follow the played note, so they work best at low MIX settings for a subtle effect, or with their frequencies set to match the key you are playing in.
- **For pulse width modulation**, set an oscillator to SQR, assign a matrix column to OSC 1+2 PW and set a moderate amount for a slow LFO.
- **For a plucked attack on a sustained note**, set ENV 2's S to zero and its D to a short time, then route ENV 2 to FILTER CUTOFF with a positive depth. Keep the first envelope's S high.
- **For a smooth lead**, use Mono or Legato play mode and increase GLIDE. Turn up WIDE for a wider stereo sound.
- **Use tempo-synced modulation** by routing a clock to LFOS: LFO CLOCK on the routing screen. Set an LFO's MODE to CLK and use RATE to select the number of clock pulses per cycle. Route a trigger to LFOS: LFO RESET to restart the LFOs on the beat.
- **Suggested P1/P2 targets** include CUTOFF for filter sweeps, MORPH, OSC 2's PITCH with SYNC on, FM, an effect slot's X control, and the matrix cells themselves. Routing a control voltage to a matrix cell allows you to gradually increase or decrease its modulation amount.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
