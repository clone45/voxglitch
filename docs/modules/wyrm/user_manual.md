# Wyrm - Dubstep Bass Workstation User Manual

![Wyrm](./wyrm_front_panel.jpg)

## Overview

Wyrm is a synthesizer voice built for bass. It holds three wavetable oscillators, a separate sub oscillator, two filters, a patchable effects rack, and a 32-slot modulation matrix.

The interface is divided into eleven tabs. Use the tab rail on the left side of the screen to switch between them. The command strip at the top of the screen and the jacks at the sides of the panel remain visible on every tab, giving you access to the tempo, preset, voice mode, and patch connections at all times.

Wyrm uses wavetables to generate its oscillator waveforms. The plugin includes a 22 MB bank of 55 tables. Each wavetable contains a set of single-cycle waveforms, and the **Pos** control selects the position within the table.

The instrument has eight internal voices. A note you release keeps fading while you play the next one.

## Quick Start Guide

Wyrm produces sound as soon as you play a note. Osc A starts at level `80` with a saw wave.

**To play Wyrm from your rack:** patch a pitch source into **V/OCT**, a gate into **GATE**, and connect **LEFT** and **RIGHT** to your audio output. A gate is a voltage that rises to start a note and falls to stop it. MIDI-CV modules and most sequencers provide both signals.

**To load a preset:** click the **PRESET** field in the command strip and pick one of the 29 factory sounds.

**To build a bass sound:**

1. Open the **Oscillators** tab. Set Osc A's wave to `reese` using the list beside its name.
2. Raise Osc A's **Unison** to `4` and its **Detune** to about `30`.
3. Open the **Sub / Noise** tab. The sub is already on at level `60`. Increase **Sub** to the desired level.
4. Open the **Filter** tab. Lower F1's **Cutoff** until the tone closes up.
5. Open the **Mod Matrix** tab. Click **+ Add**. The new route runs LFO 1 into F1 Cutoff.
6. Drag the route's depth field up or down to set how far the filter moves.

***

## How Wyrm makes sound

The main signal follows a fixed processing order:

1. **The three oscillators** read the wavetable bank. Each one can warp its waveform twice, and can modulate the other two.
2. **The filter block** takes the oscillators and the noise source. You choose which source goes into which filter.
3. **The drive stage** saturates the result.
4. **The crossover** removes the low end from this band, so the sub owns the bass.
5. **The effects rack** processes the band through whatever chain you patch.
6. **The Lo-Fi stage** crushes the band.
7. **The master stage** adds the sub back in, applies the master level, and holds the peak with the limiter.

The **sub oscillator does not take this path.** It is a direct out. It skips the filters, the drive, the crossover, the effects rack, and the Lo-Fi stage. It reaches the master stage clean. The sub therefore remains unaffected by processing applied to the main band.

***

## The panel

Wyrm is 68 HP wide. All controls are located on a single large screen. The inputs are at the left of the screen, and the outputs are at the right.

### The command strip

The strip runs along the top of the screen. It displays the same three controls on every tab.

- **PRESET**: the factory bank. Click the field to open the list.
- **VOICE**: the voice mode. This is the same control as **Mode** in the Voice card on the Performance tab.
- **BPM**: the tempo. Drag the field up or down to change it, over a range of `20` to `300`. Every sync division in the instrument divides this number. See "Tempo and sync" below.

### The tab rail

The rail down the left side lists the eleven tabs. Click one to show it.

| Tab | What is on it |
|---|---|
| **Oscillators** | Osc A, Osc B, Osc C, and the cross-modulation matrix |
| **Sub / Noise** | The sub oscillator and the noise source |
| **Filter** | The two filter slots, their response curve, and the routing diagram |
| **Output** | The drive stage and the master stage |
| **Effects** | The patchable effects rack, the pump, and the Lo-Fi stage |
| **LFO** | Four LFOs |
| **Envelopes** | Two envelopes |
| **Sequencers** | Two 16-step sequencers and two phrases |
| **Chaos** | Two random generators |
| **Mod Matrix** | The 32 modulation routes |
| **Performance** | The glide settings, the voice mode, the arpeggiator, and the keyboard |

The Oscillators, Effects, LFO and Sequencers tabs contain more controls than can be displayed at once. Use the scroll wheel or drag the scroll bar at the right edge of the screen.

Which tab is showing is not saved with the patch. Wyrm opens on the Oscillators tab.

### The jacks

The input jacks are at the left of the screen, and the two output jacks are at the right. These jacks are always visible.

- **V/OCT**: pitch, 1 volt per octave. `0 V` plays middle C. Polyphonic: each channel pairs with the same channel of GATE.
- **GATE**: starts a note when the voltage rises above `1 V`. Releases it when the voltage falls below `0.1 V`. Polyphonic: the number of channels on this cable is the number of notes Wyrm plays.
- **CV 1** to **CV 4**: four modulation inputs. They do nothing until you route them in the Mod Matrix.
- **CLOCK**: a tempo input. One pulse is one quarter note.
- **RESET**: re-aligns every modulator.
- **LEFT** and **RIGHT**: audio output, ±5 V.

### Using the controls

- **Knobs**: drag up or down. 180 pixels is one full sweep. Double-click a knob to return it to its default.
- **Sliders**: drag left or right. Double-click a slider to return it to its default.
- **Selects**: click to open the list. Scroll a long list with the wheel, or drag its scroll bar.
- **Toggles**: click to switch between on and off. A toggle is filled when it is on.
- **Number fields**: drag up or down. One step is 10 pixels. Double-click for the default.

Point at a knob or a slider to see its value. Most values that run from 0 to 1 are shown as 0 to 100.

The scroll wheel does not change the control under the pointer. It only scrolls an open list, the list of routes in the Mod Matrix, or a tab whose contents cannot be displayed at once. This prevents accidental changes while scrolling through a long list such as the 55-entry wavetable menu.

Right-click anywhere on the panel to reach Rack's context menu.

**Undo, typing a value and MIDI mapping** are supported for **Master** and **Pan** on the Output tab, **BPM** in the command strip, **Voices** and the **Arpeggiator** controls on the Performance tab, and the two phrases on the Sequencers tab. Right-click any of these controls to enter a value or reset it to its default. To map a control in a MIDI-mapping module, click the control on Wyrm's screen.

The other controls on the screen are not standard Rack knobs. Rack's undo does not apply to changes made to these controls. You cannot type values into them or select them in a MIDI-mapping module. To control one of these controls externally, patch a voltage into one of the **CV** jacks and route it in the Mod Matrix. All control settings are saved with the patch.

***

## Playing

Patch a pitch source into **V/OCT** and a gate into **GATE**.

Both jacks are polyphonic. A polyphonic cable from a MIDI-CV module plays chords: the GATE cable's channel count sets how many notes Wyrm reads, and V/OCT follows it channel for channel. A mono V/OCT cable feeds every channel. Up to six notes sound at once, or fewer if you lower the **Voices** setting on the Performance tab. The eight internal voices are not Rack's polyphony; the two spares let a released note finish fading under the next one.

You can also play from the keyboard on the Performance tab. Click a key to play it, drag for a glissando, and Shift-click keys to build a chord of up to eight notes that stays held until a plain click clears it. The keyboard plays alongside the jacks.

### Voice modes

Set the mode with the **VOICE** select in the command strip, or with **Mode** in the Voice card on the Performance tab. A new instance of Wyrm defaults to `mono`. Choose `poly` to play chords.

| Mode | What it does |
|---|---|
| `poly` | Up to six notes sound at once, from a polyphonic cable, the keyboard chord, or both. |
| `mono` | One note at a time, the newest. Releasing it falls back to the newest note still held and re-articulates there. |
| `legato` | One note at a time, the newest. A new note under a held note slides instead of re-articulating, and so does the fall-back. |

Changing the mode stops every sounding note.

**Voices**, under the mode on the Performance tab, caps how many notes sound at once, from 1 to 6. Release tails count toward the cap, so a lower setting bounds the CPU Wyrm uses. Lowering it while notes sound fades the surplus out.

### Glide

Hold the gate and move the **V/OCT** voltage. Wyrm slides to the new pitch instead of starting a new note. This is how MIDI-CV modules encode a tied phrase.

Set the glide times on the **Performance** tab. **Rising** sets the glide time for increasing pitch, and **Falling** sets the glide time for decreasing pitch. Each direction has its own curve, set with the three shape buttons below its control.

***

## Tempo and sync

Many controls in Wyrm can sync to the tempo. On the LFOs and the sequencers, a synced control shows a **Div** list instead of a **Rate** slider. The chaos generators and the delay display both controls, and **Sync** determines which control is used. The divisions range from `16 bars` to `1/32` and include dotted and triplet values.

**The cable determines which tempo source is used.** With nothing in the **CLOCK** jack, the BPM field is the tempo. With a cable in the CLOCK jack, the field reads `EXT` and the measured tempo takes over.

Wyrm measures the tempo from the interval between pulses, so it requires two pulses to calculate the tempo. Until then, Wyrm uses the BPM value. If the pulses stop while the cable remains connected, Wyrm keeps the last measured tempo. When the cable is disconnected, Wyrm clears the measured tempo and returns to the BPM value.

The measured tempo is not displayed. It is calculated from an integer number of samples, so the value can vary slightly even with a steady clock. A value alternating between 127 and 128 is normal.

A trigger into the **RESET** jack sets every LFO, sequencer, phrase, chaos generator and the pump back to the start of its cycle. Free-running modulators reset too, which is the whole reason the jack exists.

***

## The Oscillators tab

The tab contains three oscillator cards and a cross-modulation card. Two cards fit on the screen. Scroll down to reach Osc C and Cross-Mod.

Each oscillator has the same controls.

| Control | What it does |
|---|---|
| Wave | The wavetable, selected from 55 tables. This is the list beside the oscillator's name. |
| **Warp** | Two waveshapers selected using two adjacent lists. **Warp Amt** sets the amount of the left waveshaper, and **Warp 2 Amt** sets the amount of the right waveshaper. There are 10 settings including `none`. |
| **Pos** | The position in the wavetable. The display under the wave list shows the waveform. |
| **Level** | The oscillator's contribution. Osc B and Osc C open at `0`. |
| **Pan** | Position in the stereo field. |
| **Phase** | Where the waveform starts on each note. |
| **Oct**, **Semi**, **Fine** | Tuning, in octaves, semitones and cents. |
| **Unison** | How many copies of the oscillator sound, up to 16. |
| **Detune** | How far apart the unison copies are tuned. |
| **Width** | How far apart the unison copies are panned. |

The warp settings are `bend+`, `bend-`, `syncSelf`, `syncWindow`, `pwm`, `asym`, `flip`, `mirror` and `quantize`.

### Cross-Mod

The Cross-Mod card connects the oscillators to each other.

- Six **FM** knobs: every direction between A, B and C.
- Six **AM** knobs: the same six directions.
- **FM Noise**: the noise source modulates the oscillator frequencies.
- **Ring** and **Ring Mix**: ring modulation between the oscillators.

***

## The Sub / Noise tab

### Sub (Direct Out)

The sub oscillator is a separate voice. It reaches the output clean, as described in "How Wyrm makes sound" above.

| Control | What it does |
|---|---|
| **On** | Switches the sub on or off. |
| **Wave** | The sub's wavetable, from 45 tables. |
| **Env** | Selects the envelope used by the sub oscillator. The `env1` setting follows Env 1, while `ad` uses a separate envelope with a fast attack and a short release. |
| **Sub** | The sub level. |
| **Oct** | The sub's octave, relative to the note. Opens at `-1`. |
| **Pos** | The position in the sub's wavetable. |
| **Tone** | A low-pass on the sub. |

### Noise

**Noise** sets the level and **Color** moves it from dark to bright. The noise source is routed in the filter routing diagram, like an oscillator.

***

## The Filter tab

### The filter block

Wyrm has two filter slots, F1 and F2. Each slot can be any of ten filter models.

| Model | Character |
|---|---|
| **Moog Ladder** | The classic four-pole ladder. Modes LP24, LP18, LP12, LP6, BP, HP, Morph. |
| **State Variable** | Clean and fast. Modes LP12, BP, HP, Notch, Morph. |
| **Polivoks** | Aggressive Soviet-style resonance. Modes LP12, BP. |
| **Diode Ladder** | The TB-303 lineage. Modes LP24, LP12. |
| **Formant Bank** | Vowel shapes. Has **Vowel** and **Shift** instead of a cutoff. |
| **Comb** | A tuned delay with **Fb** and **Damp** controls. |
| **Allpass** | Shifts the phase without changing the level. It has a stage count of 2 to 16, and **Spread**, **Fdbk** and **Mix** controls. |
| **SK-35** | Sallen-Key. Modes LP12, HP12. |
| **Steiner** | Blends its modes with a single **Blend** knob. |
| **Modal** | A bank of resonators. Has **Struct**, **Bright** and **Decay**. |

**The controls change with the model.** Only the knobs for the selected model are displayed.

**Note Reset**, under the routing diagram, resets the filter state to zero on every new note.

The display under the two slots draws the filter response. The spectrum of the sound sits behind it. The spectrum tap is placed after the filters and before the drive, so the picture explains what the filters did. You can switch the spectrum off in the context menu.

### Filter routing

The diagram at the lower right shows four sources and three destinations.

Sources are **OSC A**, **OSC B**, **OSC C** and **NOISE**. Destinations are **F1**, **F2** and **BYPASS**.

- **Click a source** to step it to the next destination. The cycle includes `both`, which feeds F1 and F2 together.
- **Drag from a source to a destination** to set it directly. Let go over empty space and nothing changes.
- **F1 → F2** under the diagram connects the two filters in series rather than in parallel.

***

## The Output tab

### Drive

| Control | What it does |
|---|---|
| **On** | Switches the drive stage on or off. |
| **Type** | `soft` or `hard` clipping. |
| **OS** | Oversampling, `2x` or `4x`. Higher costs more CPU and reduces aliasing. |
| **Pre** | Gain into the clipper. |
| **Post** | Gain out of the clipper. |
| **Mix** | Blends the driven signal with the clean one. |
| **Pre Filt** | A high-pass before the clipper. Opens at `40 Hz`. |
| **Post Filt** | A low-pass after the clipper. Opens at `12 kHz`. |

### Master

| Control | What it does |
|---|---|
| **Crossover** | A high-pass on the main band. Everything below it belongs to the sub. Opens at `100 Hz`. |
| **Master** | The output level. |
| **Limiter** | Holds the output to the ±5 V bus ceiling. While the signal is under the ceiling the limiter is bit-identical to no limiter at all. |
| **Pan** | The balance between the left and right output channels. |

**Pan is a balance, not a true pan.** The signal reaching it is already stereo, so folding it to one side would collapse the image the instrument just built. Turning left attenuates right and leaves left alone. Centre is unity.

***

## The Effects tab

![The Effects tab](./wyrm_effects.jpg)

The effects rack allows you to configure effect routing. The strip at the top of the tab displays the effect chain as a series of boxes. Nine effects are shown between the **In** box on the left and the **Out** box on the right. The effect knobs are located in the cards below the strip. Scroll through the cards to access all of them. The strip remains visible while scrolling.

Click an effect's box to scroll to its card.

| Effect | What it does |
|---|---|
| **Multiband** | Three-band distortion with adjustable split points and four types: `soft`, `hard`, `fold` and `rect`. |
| **OTT** | The upward-and-downward multiband compression the name is known for. |
| **Chorus** | Rate, depth and mix. |
| **Delay** | Syncable, with feedback, tone and a ping-pong toggle. |
| **EQ** | Three bands, each with frequency and gain. The mid band has a Q. |
| **Reverb** | Size, decay, damping and predelay. |
| **Diode** | Diode saturation. |
| **Shift** | A frequency shifter, with feedback and spread. |
| **Ring** | A ring modulator with its own oscillator. |

Diode, Shift and Ring ship unpatched.

### Patching the rack

Each box has its jacks along its lower edge. An effect has one input jack on the left and one output jack on the right. Each port accepts at most one cable, so the chain can only form a simple path. Branching and summing are not supported.

- **Drag from an empty jack** to create a new cable.
- **Drag from a jack that holds a cable**, or grab the cable near one of its ends, to move that end. You can only grab a cable at its plug, not along its length.
- **Drop on an occupied port** and the cable that was there is displaced. Dropping a cable on an occupied port replaces the existing connection.
- **Drop on nothing** and the cable is removed.

**An effect is active only when it is on the path from In to Out.** Any effect outside that path is bypassed, and its box and card appear faded. If you patch a loop, the signal does not reach the output, so the entire rack outputs the dry signal.

### Pump, Lo-Fi and Dry/Wet

Pump and Lo-Fi are the last two cards under the chain. Scroll down to reach them. They are not part of the chain and do not have boxes in it.

- **Pump**: a tempo-synced ducking of the master gain. It has **Div**, **Depth** and **Shape**. At depth `0` it does nothing.
- **Lo-Fi**: bit and rate reduction on the main band. It has **Rate**, **Bits** and **Mix**. It never crushes the sub.
- **Dry/Wet**: controls the dry/wet mix for the entire rack. This knob is at the right end of the chain strip.

***

## The LFO tab

Wyrm has four LFOs. They work in two different ways. Scroll down to reach LFO 3 and LFO 4.

### LFO 1 and LFO 2 - drawable

The large display on each card is an editor. You draw the shape the LFO plays.

- **Drag a node** to move it. The first and last nodes are pinned in time.
- **Drag a segment** between two nodes to bend it. The curve passes through your cursor.
- **Double-click empty space** to add a node.
- **Double-click a node** to delete it. Two nodes always remain.

Six buttons to the right of the editor load preset shapes. Each button shows its shape. From left to right, the shapes are sine, triangle, saw, square, a wave that speeds up and a wave that slows down.

| Control | What it does |
|---|---|
| **Sync** | Switches between a free **Rate** and a tempo **Div**. |
| **Run** | `trig` restarts on each note, `free` ignores notes, `env` plays once and holds. |
| **Smooth** | Rounds the shape. |
| **Phase** | Offsets the start point. |

### LFO 3 and LFO 4 - parametric

These two build their shape from four knobs. Their display is read-only, and is drawn by the same code the engine plays, so the picture cannot disagree with the sound.

| Control | What it does |
|---|---|
| Shape | `steady`, `chirp`, `bounce` or `ratchet`. This is the unlabeled list on the left. |
| **Count** | How many events fill the cycle. |
| **Sweep** | How the event spacing changes across the cycle. |
| **Decay** | How the event level falls across the cycle. |
| **Skew** | Leans each event forward or back. |
| **Wave** | `sin`, `tri`, `saw` or `squ`. |
| **Dir** | `fwd` or `rev`. |

**Sync**, **Run** and **Smooth** work the same way as on LFO 1 and LFO 2. There is no **Phase** knob.

***

## The Envelopes tab

Wyrm has two envelopes. **Env 1 (VCA)** is connected to the amplifier. **Env 2** is unassigned and has no effect until you route it in the Mod Matrix.

Both have **Attack**, **Decay**, **Sustain**, **Release** and **Vel**. Vel sets how far velocity scales the envelope.

The curve display shows a playhead that follows the sounding note. It rides the attack ramp, the decay ramp, parks at the sustain, and travels down the release from wherever the release began.

***

## The Sequencers tab

The tab contains two 16-step sequencers and two phrases. Each one fills a strip. Scroll down to reach the phrases.

### Sequencer 1 and Sequencer 2

**Drag a contour across the grid to play it in.** The drag continues across columns as you move, allowing you to draw several steps in one motion.

| Control | What it does |
|---|---|
| **Sync** | Switches between a free **Rate** and a tempo **Div**. |
| **Length** | How many of the 16 steps play. |
| **Run** | `trig` restarts on each note, `free` ignores notes, `env` plays once and holds. |
| **Slew** | Smooths the step-to-step movement. |
| **Scale** | Quantizes the output to one of 32 scales, or `off`. |
| **Range** | Sets the number of semitones covered by the full step height. It appears only when **Scale** is not `off`. |

**Changing the scale does not modify the stored step values.** The step value stored is the raw one you drew. Quantizing happens after that, so switching scales and switching back returns exactly what you drew.

### Phrase 1 and Phrase 2

![The two phrases on the Sequencers tab](./wyrm_phrases.jpg)

A phrase is a sequence of modulation shapes. Each step of a sequencer holds a single level, while each step of a phrase plays a shape at its own speed. For example, a phrase can play two slow modulation cycles, followed by several triplet cycles and a `chop` shape while you hold a single note. This type of modulation is common in dubstep bass sounds.

A phrase has no effect until it is routed to a destination. Open the Mod Matrix, add a route, and select **Phrase 1** or **Phrase 2** as its source. A phrase produces values from 0 to 1. At 0, the destination remains at its current setting. At 1, the full modulation depth of the route is applied.

A phrase has up to eight steps. Each step has three parts, from top to bottom:

- **Speed** determines how often the shape repeats. It is expressed as a note value from `1/1` (once per bar) to `1/32`, including dotted and triplet values. Drag the field up to increase the speed or down to decrease it, or click the field to open the list. The `open` and `shut` shapes have no speed setting, so the field displays a dash.
- **The cell** displays the modulation shape for the step. Drag up or down within the cell to adjust the step's height, which determines the amplitude of the shape. You can drag across multiple cells to adjust several heights in one motion. Double-click a cell to set its height to 100.
- **Shape** determines the modulation shape for the step. Click the field to open the list.

| Shape | What one cycle does |
|---|---|
| `hump` | The value rises and falls smoothly. |
| `dip` | The value falls and rises smoothly. |
| `fall` | The value starts at its maximum and decreases steadily. |
| `rise` | The value increases steadily, then decreases immediately. |
| `chop` | The value remains at its maximum for the first half of the cycle and at its minimum for the second half. |
| `pluck` | The value starts at its maximum and decreases quickly. |
| `random` | A new random value is selected and held until the next cycle. The values change each time the phrase starts again, so the cell displays only an example. |
| `open` | The value remains at its maximum for the entire step. |
| `shut` | The value remains at its minimum for the entire step. |

When consecutive steps have the same speed and shape, the modulation continues across those steps without restarting. This allows a slow shape to extend across more than one step.

These controls apply to the whole phrase:

| Control | What it does |
|---|---|
| **Step** | Sets the duration of each step to `1/8`, `1/4`, `1/2`, `1 bar` or `2 bars`. |
| **Run** | Determines how notes affect phrase playback. See the next table. |
| **Length** | Sets how many of the eight steps play. Steps beyond the selected length appear faded and retain their settings. |
| **Curve** | Adjusts how the value changes over each cycle. Moving the slider to the right causes most of the change to occur early in the cycle. Moving it to the left causes most of the change to occur late in the cycle. For `chop`, it determines how long the value remains at its maximum. |
| **Smooth** | Applies smoothing to the modulation, with a range of 2 to 120 ms. |

| Run | What happens |
|---|---|
| `trig` | Each note restarts the phrase from its first step. The phrase repeats. |
| `free` | The phrase runs continuously, and notes do not affect playback. When a clock is connected to the **CLOCK** jack, each pulse synchronizes the phrase with the beat. |
| `env` | Each note starts the phrase. The phrase plays once and holds its final value. |
| `stay` | Each note starts the phrase. The phrase plays once, after which the modulation shape of the last step continues. |
| `note` | Each new note advances the phrase to the next step, which continues playing until the next note. Notes played as a chord count as a single note. **Step** has no effect on the sound in this mode. |

Phrases always follow Wyrm's tempo. The factory presets **Beast And Bell**, **Brutalist**, **Forked Tongue** and **Swell** use both phrases.

***

## The Chaos tab

Two random generators, each with the same controls.

| Control | What it does |
|---|---|
| **Style** | `sh` is sample-and-hold, `drift` wanders slowly, `smooth` interpolates, `walk` is a random walk. |
| **Sync** and **Div** | Ties the generator to the tempo. |
| **Rate** | The free-running speed. |
| **Depth** | How far the value swings. |
| **Smooth** | Rounds the movement. |
| **Seed** | Sets the pattern. The same seed always produces the same pattern. |

The plot shows recent output history, which lets you inspect the source before routing it.

***

## The Mod Matrix tab

![The Mod Matrix tab with the destination picker open](./wyrm_mod_matrix.jpg)

The matrix holds up to 32 routes. Each route sends one source to one destination with a specified depth. If the list does not fit on the screen, use the scroll wheel or the scrollbar on the right.

- **Click + Add** to make a route. Wyrm picks a destination that nothing drives yet, preferring a filter cutoff, because a filter sweep is the conventional first modulation.
- **Click the source field** to choose from the 21 sources.
- **Click the destination field** to open the destination picker.
- **Drag the depth field** up or down. A drag of 300 pixels covers the full range from `-1.00` to `+1.00`.
- **Click the ×** to remove the route.

The number on the left of each row identifies the route. The bar below the depth value indicates its magnitude and direction relative to the center.

**One route per source-and-destination pair.** Two routes between the same pair would sum, and would be indistinguishable from one route of twice the depth. If you re-point a route onto a pair that already exists, the change is refused. The dropdown simply does not move.

### The destination picker

Almost every control in Wyrm is a legal destination. There are 218 of them, so the picker has two panes.

The left pane lists every group as a chip, in a grid that always fits. The right pane lists that group's parameters. Click a chip to switch groups, then click a parameter to pick it.

**The picker lists what is visible on the panel.** The FILTER group offers the parameters of the models F1 and F2 are actually set to, not all of them across all ten models. An LFO offers Rate or Div, whichever its sync toggle is showing.

### The modulation sources

| Source | What it is |
|---|---|
| **LFO 1** to **LFO 4** | The four LFOs. |
| **Chaos 1**, **Chaos 2** | The two random generators. |
| **Sequencer 1**, **Sequencer 2** | The two step sequencers. |
| **Phrase 1**, **Phrase 2** | The two phrases. Their range is 0 to 1. |
| **Env 1**, **Env 2** | The two envelopes. Env 1 also drives the amplifier. |
| **CV 1** to **CV 4** | The four CV jacks. |
| **Velocity** | Every note from the **GATE** jack and the keyboard has full velocity because neither provides velocity information. The arpeggiator plays its accents at full velocity and its other steps at 70 percent. |
| **Key** | The note pitch, bipolar about middle C. |
| **Mod Wheel** | Always zero in Rack. There is no input for it. |
| **Pitch Bend** | Always zero in Rack. There is no input for it. |
| **Follower** | Tracks the level of the sounding voice. |

### The CV jacks

The four CV jacks divide their voltage by 5.

- A bipolar `±5 V` source arrives as `-1` to `+1`, the same range an internal LFO gives.
- A unipolar `0` to `10 V` source arrives as `0` to `2`.

The limit is the bus, not the source. Voltages are clamped at `±10 V`. A source that runs past a destination's range cannot push it past its end; it only gets there sooner. The route's **depth** controls the amount of modulation.

***

## The Performance tab

**Glide**: **Rising** and **Falling** set the glide times, as described under "Playing" above. Each control has three buttons below it for selecting the glide curve.

**Voice**: **Mode** sets the voice mode. **Voices** caps how many notes sound at once, 1 to 6.

**Arpeggiator**: an arpeggiator in the style of the JP-8000. It takes every held note, from the cables and the keyboard alike, and plays them one at a time.

- **On** turns it on. While it is on, held notes feed the arpeggiator instead of sounding directly.
- **Mode**: `up`, `down`, `up & down` or `random`. Notes always play in order of pitch, never in the order you pressed them.
- **Range**: 1 to 4 octaves. The chord is repeated an octave higher for each step of range.
- **Hold** keeps the last chord playing after you let go. A new note replaces it.
- **Rate**: the step length, as a division of the tempo: 1/4, 1/6, 1/8, 1/12, 1/16 or 1/32. The tempo comes from the BPM setting or the CLOCK jack, and a RESET pulse restarts the pattern from its first step.
- **Pattern**: the rhythm. `Straight` plays every step with a half-step gate. The others add rests, short or held notes, and accents: `Accent`, `Offbeat`, `Dotted`, `Gallop`, `Echo`, `Mute`, `Strum`, `Percussion`, `Sequence` and `Random`. Accents play at full velocity and plain steps at 70 percent, so they are audible only when the patch uses velocity.

**Keyboard**: a piano strip across the bottom of the tab. Click to play, drag for a glissando, Shift-click to toggle keys into a held chord, and use the arrows at the card's top right to move up or down an octave.

***

## Presets and patch files

Wyrm ships 29 factory presets. Open them from the **PRESET** field in the command strip, or from Rack's own preset menu. They are the same `.vcvm` files.

The preset field loads through Rack's own preset path, so loading one is a single undo step.

**A patch does not remember which preset it came from.** The field displays the name of the last preset selected from this list. The name remains unchanged when you edit the sound. The field displays `—` in a new instance of Wyrm, after you initialize the module, after you load a sound in another way, and after you reopen the patch.

***

## Context Menu Options

#### Randomize mode

Rack's **Randomize** command (Ctrl+R) randomizes the sound as a whole. **Randomize mode** sets how it does this.

| How random | Result |
|---|---|
| **Subtle** | A variation of the current sound |
| **Medium** | A clearly different sound that keeps some of the original. This is the default. |
| **High** | A new sound |
| **Chaos** | A new sound with no limits on tuning |

| Intense | Result |
|---|---|
| **Effects** | A new sound with more effects at higher settings |
| **Modulation** | A new sound with many deep routes in the mod matrix |
| **Distortion** | A new sound with strong drive, resonance and warp |
| **Maximum** | A new sound with all three |

All modes except Chaos keep the oscillators in tune with the note you play. Chaos can also change the tuning and add effects that shift the pitch.

Randomize never changes Master, Pan, the tempo, the voice settings, glide, the arpeggiator or the limiter. A held note continues to sound. Undo restores the previous sound.

#### Spectrum in filter display

Draws the sound's spectrum behind the filter response curve. This is saved with the patch. The analyser is a 32-band filter bank running on every audio sample, so switching it off also saves the CPU it costs.

***

## Troubleshooting

**No sound at all.** Check that the gate is reaching **GATE** and rising above `1 V`. Check **Master** on the Output tab. Osc B and Osc C open at level `0`, so only Osc A sounds in a new patch.

**The bass is there but nothing else is.** Check the oscillator levels. The sub reaches the output on its own path, so it still sounds when the main band is silent.

**An effect does nothing.** An effect is active only when it is on the path from **In** to **Out**. Effects outside that path appear faded. Patch the effect into the chain.

**The whole effects rack sounds dry.** The chain contains a loop or ends without connecting to **Out**. The signal does not reach the output, so the rack outputs the dry signal. Follow the cables from the **In** box.

**The filter does not affect the sub.** It never does. The sub is a direct out. Use its own **Tone** control instead.

**The BPM field says EXT.** A cable is connected to the **CLOCK** jack, so Wyrm uses the measured tempo. The BPM value remains stored while external sync is active, and you can still edit it by dragging the field. Remove the cable to return to the internal BPM.

**Rack's undo does not reverse my edit.** Rack's undo applies only to **Master**, **Pan**, **BPM**, **Voices**, the **Arpeggiator** controls and the controls of the two phrases. Loading a preset can also be undone in a single step. All control values are saved with the patch.

**A control will not respond to the scroll wheel.** This is intentional. The scroll wheel is used only to scroll through an open list, the list of routes, or a tab whose contents do not fit on the screen.

**A polyphonic cable plays only one note.** The voice mode is `mono` or `legato`. Set **VOICE** in the command strip to `poly`. Also check that **Voices** on the Performance tab is above `1`.

**Mod Wheel and Pitch Bend do nothing.** They always have a value of zero because Wyrm has no input for them. Use a **CV** jack instead.

**Velocity does nothing.** The gate jack does not carry velocity information, so velocity is always at its maximum. Only the arpeggiator plays some notes at a lower velocity. Route a **CV** jack to the same destination instead.

**Changing the filter model hid my knobs.** Each model has its own controls. The settings for the previous model are retained and restored when you select that model again.

***

## Technical Specifications

- **Synthesis**: three wavetable oscillators with dual waveshaping and up to 16-voice unison each, plus a separate direct-out sub oscillator and a noise source
- **Wavetable bank**: 55 tables, shipped as a 22 MB resource loaded once per Rack process
- **Voices**: 8 internal, with a 6-note polyphony cap; released notes finish fading under new ones
- **Voice modes**: `poly`, `mono`, `legato`
- **Cable channels**: **V/OCT** and **GATE** are polyphonic, up to 16 channels; a mono **V/OCT** cable feeds every channel
- **Filters**: 2 slots, 10 models each, in parallel or in series
- **Filter sources**: Osc A, Osc B, Osc C and Noise, each into F1, F2, both, or bypass
- **Effects**: 9, freely patchable as a simple path; each port holds one cable
- **Modulation sources**: 21
- **Modulation destinations**: 218
- **Modulation routes**: 32, one per source-and-destination pair
- **LFOs**: 4; two drawable with up to 16 nodes, two parametric
- **Envelopes**: 2 ADSR, with velocity scaling
- **Sequencers**: 2 × 16 steps, with 32 quantizing scales
- **Phrases**: 2 × 8 steps, with 9 shapes and 11 speeds
- **Chaos generators**: 2, with 4 styles
- **Sync divisions**: 18 on the LFOs, sequencers, chaos generators and pump, from `16 bars` to `1/32`, including dotted and triplet values; 11 on the delay, from `1 bar` down
- **Tempo**: `20` to `300 BPM`, from the **BPM** field or measured from the **CLOCK** jack at one pulse per quarter note
- **V/OCT tracking**: 1 volt per octave, `0 V` = middle C, clamped to `±10 V`
- **Gate thresholds**: on above `1 V`, off below `0.1 V`
- **CV inputs**: 4, scaled by 1/5, clamped to the `±10 V` bus
- **Audio output**: ±5 V, stereo
- **Limiter**: a peak ceiling at the bus level; bit-identical to no limiter while under it
- **Control rate**: modulators and parameters update every 32 samples
- **Spectrum analyser**: 32 bands, tapped after the filters and before the drive
- **Factory presets**: 29
- **Panel width**: 68 HP
