# Effects Bank - User Manual

## Overview

![Effects Bank Overview](./images/overview.jpg)

Effects Bank is a multi-effect preset module for VCV Rack. It bundles dozens of curated effect "presets" into a single module, where each preset is a stack of up to 6 effects, up to 4 modulators (LFOs, envelopes, sequencers, followers), and a routing matrix that connects modulators and incoming CV to effect parameters.

You pick a preset with a knob (or CV), wire audio through, and play. If you want to dig deeper, the screen on the front of the module is a full editor: you can rearrange the effect stack, swap effects in and out, edit modulators, and rewire the routing matrix without leaving the patch.

Effects Bank also has a built-in X/Y performance pad that doubles as a CV1/CV2 controller, a clock input for tempo-synced effects, and a per-effect MIX on every effect in the stack.

## Quick Start

![Quick Start](./images/quickstart.jpg)

1. Add Effects Bank to your VCV Rack patch
2. Connect an audio source to the **LEFT** jack under **INPUT** (and optionally the **RIGHT** jack for stereo)
3. Connect the **LEFT** and **RIGHT** jacks under **AUDIO OUTPUT** to your audio interface (or another module further along the signal path)
4. Check that the **MIX** knob is turned up (it starts at 100%)
5. Use the **PRESET** knob to dial through presets

The module ships with a large bank of factory presets covering filters, distortions, delays, reverbs, granular textures, pitch effects, beat-shufflers, and spectral processors. Each preset has its own internal routing already set up, so you should hear something interesting on every preset position.

If you want a single test patch to explore the module:

- Patch a kick or beat source into **LEFT** under **INPUT**
- Patch a slow LFO or ramp into the MIX CV input (the jack below the **MIX** knob) to vary the mix automatically
- Patch a clock into the **CLOCK** input so tempo-synced effects (delays, gates, stutters) lock to your tempo
- Drag inside the X/Y pad to performance-control the two effect CV inputs in real time


# Chapter 1: Panel Tour

The panel is organized into three vertical bands:

- **Left**: the audio inputs (**INPUT**), the gate, clock and reset inputs (**TIMING**), and the **CV1** and **CV2** inputs (**CV**)
- **Center**: the screen (preset display, effect stack, modulators, and the cables between them)
- **Right**: the **MIX** and **PRESET** knobs with their CV inputs (**MASTER**), the X/Y pad, and the audio outputs (**AUDIO OUTPUT**)

## Audio I/O

- **LEFT / RIGHT under INPUT**: Stereo audio input. If you only patch the **LEFT** input, the right channel is fed from the same signal (mono in, stereo out).
- **LEFT / RIGHT under AUDIO OUTPUT**: Stereo audio output. The MIX knob (and per-effect MIX inside each effect) determines how much of the processed signal you hear here.

## Gate

The **GATE** input controls whether the preset is "running" or not.

- **Unpatched**: The preset is always on. Audio is processed continuously.
- **Patched**: The preset behaves like a gate-while-held effect. A rising edge fires any envelopes (ADSR, follower attack, etc.) and a falling edge releases them and fades the wet signal out.

This is the same pattern as a synthesizer voice. It's useful when you want the effect to only be active during certain notes or beats, rather than smearing across silence.

## Mix

The **MIX** knob is the master mix control between the unprocessed input and the processed output.

By default, this is a **crossfade**: at 0% the output is your input untouched, at 100% it's pure processed signal, and anywhere in between is a mix.

You can also switch the knob to **parallel mode** through the right-click context menu. In parallel mode the dry signal stays at full volume and the wet signal is added on top, which works like a "wet send" routing. Output level can exceed input level in this mode, which is intentional.

The jack at the bottom of the **MIX** column is the MIX CV input. It adds to the knob value (0 to 10V corresponds to the full mix range). The small knob between the **MIX** knob and the jack is an attenuverter for scaling and inversion.

## Preset

The **PRESET** knob selects which preset is active. The current preset name and number show up on the screen.

The jack at the bottom of the **PRESET** column is the PRESET CV input. It adds to the knob position (0 to 10V covers the full preset bank). The small knob between the **PRESET** knob and the jack is an attenuverter. The module crossfades between voices internally to prevent clicks or pops when changing presets using the knob or CV.

## Effect CV1 and CV2

The **CV1** and **CV2** inputs are bipolar control signals (any voltage from -5V to +5V works) that effects and routes can listen to. Different presets use these in different ways: one might wire CV1 to filter cutoff and CV2 to feedback, while another might wire CV1 to delay time and CV2 to wet level.

Scaling and inversion happen at the route level (each route has a bipolar depth control), so there are no attenuverters needed for these inputs on the panel.

The X/Y pad on the right side of the panel is also a CV1/CV2 source. See Chapter 3 for details.

## Clock and Reset

- **CLOCK**: Patch a clock here to drive tempo-synced effects (delays, gates, stutters, granular effects with beat-aligned grain spawning, etc.). Effects Bank derives BPM from the gap between rising clock edges.
- **RESET**: A trigger here re-aligns clock-synced phases (useful when you want every preset's beat-locked effects to start fresh on bar 1).

A 16-step LED strip on the screen shows the current clock step. It advances on each rising edge of the clock and wraps back to step 1 every 16 beats. A reset pulse returns it to "waiting" (no LED lit) until the next clock edge.

If you don't patch a clock, sync effects fall back to 120 BPM internally.


# Chapter 2: Working with Presets

## Selecting Presets

The active preset is determined by the sum of the **PRESET** knob value and any voltage at the PRESET CV input (scaled by the attenuverter). The screen shows the current preset number (1-based) and name in the top status strip.

Switching presets is smooth. Internally the module crossfades between two voices, so a knob sweep or a modulated CV sweep doesn't produce clicks. Effects that hold internal buffers (delays, granular clouds, beat freezes) get a clean start when their voice activates.

## Mix Modes

Two master mix modes are available, switched through the right-click context menu under **Mix mode**:

| Mode | Behavior |
|------|----------|
| Crossfade (default) | Dry fades down as wet fades up. At 100% you hear pure wet. |
| Parallel | Dry stays at full volume. Wet is added on top as the knob goes up. |

Parallel is useful when you're treating the module as a parallel effects send (where you want dry and wet to coexist), or when you want to layer a textural effect on top of a clean signal without losing the original.

## Saving, Loading, Renaming Presets

Right-click the module to access per-preset file actions. These all operate on the **currently selected** preset (whichever one the PRESET knob is on right now):

- **Rename preset...**: Change the display name for this preset slot.
- **Save preset to file...**: Export the current preset (stack, modulators, routes, base parameter values) to a JSON file you can keep, share, or back up.
- **Load preset from file...**: Replace the current preset slot's contents with a preset loaded from JSON.
- **Clear preset**: Empty the current preset's effect stack, modulators, and routes (the slot's name and description stay intact).
- **Reset preset to factory**: Restore the current preset slot to the factory contents that shipped with the module.

All preset edits (including rename, file loads, and structural edits made through the screen editor) are saved with your VCV Rack patch automatically. Resetting a single preset to factory is non-destructive to the other ~60 presets in the bank.


# Chapter 3: The X/Y Performance Pad

The X/Y pad is a small, separate screen between the **MASTER** section and the audio outputs on the right side of the panel. It is a touch controller for **CV1** and **CV2**. Drag inside the pad to send continuous control values to the routing system.

- Horizontal position drives CV1 (left = -1, right = +1)
- Vertical position drives CV2 (bottom = -1, top = +1)

A crosshair shows the current position, and a fading trail of rectangles shows the movement as you drag.

The crosshair always reflects whatever is currently driving CV1 / CV2, so even when you're not touching the pad it works as a live monitor for the external CV inputs.

## Pad Modes

Right-click inside the pad for two performance options:

- **Latch position on release**: When enabled, releasing the mouse leaves the pad position where you let go, instead of snapping back to whatever the external CV inputs are doing. Useful for "set it and forget it" performance gestures.
- **Sum with CV1 / CV2 (instead of replace)**: When enabled, the pad value is added to the external CV input rather than replacing it. The result is clamped to the +/-1 range. Useful when you want to nudge an automated CV with manual touch input.

The pad's position and these mode settings are saved with your patch.


# Chapter 4: The Screen - Viewer Mode

The screen has two modes: **Viewer** (the default overview) and **Editor** (focused editing of one effect or modulator). This chapter covers the Viewer; Chapter 5 covers the Editor.

## Status Strip

The strip across the top of the screen shows:

- **Preset**: The current preset number (1-based), in a filled box, and the preset's name.
- **Clock step LEDs**: A row of 16 small boxes on the right side of the strip. The currently active step lights up; all are dark when no clock has arrived yet.

## Effect Stack

Below the status strip, the **effect stack** is a horizontal row of up to 6 effects (FX1 through FX6), displayed as pedals. Audio passes through the effects from left to right. Each pedal shows:

- The effect's name (e.g., REVERB, SYNC DELAY, GRANULAR CLOUD)
- A knob for each parameter, with the effect's **MIX** at the bottom. The knobs show the current (post-modulation) value of each parameter
- A grip strip along the top edge for drag-to-reorder

You can do the following on a pedal:

- **Drag a knob** up or down to turn it
- **Scroll the mouse wheel** over a knob to change its value in increments of 0.01. For knobs with fixed settings, such as DIV or ROOT, the value changes by one setting
- **Double-click a knob** to reset it (**MIX** to 100%, the other knobs to the middle)
- **Click the body** of the pedal to open the **Editor** for that effect
- **Right-click** the pedal to change the effect, move it, or remove it (see Chapter 5)

Click an empty place in the row to add an effect.

The line at the bottom of the screen describes the item under the mouse pointer. When the pointer is over a knob, the line shows the parameter's value and the depth of every cable connected to it.

## Modulators

The **modulator strip** is a row of up to 4 cards, one per modulator slot (M1 through M4). Each card shows:

- The modulator type (LFO, ADSR, Sequence, Random, Bouncing Ball, etc.)
- A short configuration summary (e.g., SINE 1/8 for a sine LFO synced to 1/8 notes)
- A mini-visualization (the LFO waveform with a playhead, the ADSR envelope shape, the sequencer step grid, etc.)
- A jack in the top left corner for connecting the modulator's cables

Click a card to open the **Editor** for that modulator. Click an empty card to add a modulator.

The **CV1** and **CV2** jacks are to the left of the cards. The meter below each jack shows its current value.

## Routing Matrix

The routing matrix connects the modulators and CV sources to the effect parameters. The Viewer draws each route as a cable from a source to a knob. Sources are CV1, CV2, and the four modulator slots (M1-M4). Targets are individual parameters of effects in the stack, including each effect's MIX. Each route has a bipolar depth (-1 to +1), allowing you to invert or attenuate a source or connect it to multiple targets. Fainter cables indicate smaller modulation depths.

- **Add a route**: Drag from a source's jack to a knob. The new route has a depth of +0.50. You can change the depth in the Editor.
- **Remove a route**: Drag from the same jack to the same knob again.
- **Remove all routes to a knob**: Right-click the knob.
- **See the routes of one source or knob**: Hover over a jack, a modulator card, or a knob. Its cables are highlighted.


# Chapter 5: The Screen - Editor Mode

![Editor Mode](./images/editor.jpg)

Click any effect tile or modulator card on the Viewer screen to enter the **Editor**. The Editor has three columns:

- **Left rail**: Lists the full effect stack (FX1 through FX6) and the four modulator slots (M1 through M4). Click rows here to switch which target you're editing.
- **Center**: Detail view for the selected target. Shows the parameters of the selected effect, or the configuration of the selected modulator.
- **Right column** (only when an effect is selected): The route editor for the parameter you're currently focused on.

Press the **BACK** button at the top left of the screen, or press **Esc** with the mouse pointer over the screen, to return to the Viewer.

## Adding, Changing, and Removing Effects

Click an empty place in the Viewer's effect stack, or an empty row (**+**) in the Editor's left rail, to add an effect. Both open the **picker overlay**. The picker is a full-screen browser organized by category (Filter, Drive, Delay, Reverb, Pitch, Looper, Slice / Gate, Reverse, Spectral, Texture, Utility), with a search field at the top. Type in the search field to filter the list, and click an effect to add it. If only one effect is left in the list, **Enter** adds it. Press Esc or click the **X** to dismiss the picker.

To change an effect that is already in the stack, open the picker for it in one of these ways:

- Right-click its pedal in the Viewer, below the grip strip. Right-clicking a knob with cables removes the cables instead
- Right-click or double-click its row in the left rail
- Click **CHANGE** below the left rail to change the selected effect

The picker then has three more buttons at the top:

- Click another effect in the list to replace the effect in this slot with a different type. The parameters return to their default values.
- **EARLIER / LATER**: Move the effect one place within the stack
- **REMOVE**: Remove this effect from the stack

To reorder the stack in the Viewer, click and hold the **grip strip** along the top edge of any pedal and drag horizontally. In the Editor, click and hold the left edge of any effect row and drag vertically. A bar indicates the new position of the effect. Its cables move with it.

To remove the effect or modulator that is selected in the Editor, click **REMOVE** below the left rail, or press **Delete** while hovering over the module. Use **Delete** only in the Editor, with an effect or modulator selected. In the Viewer, **Delete** removes the whole module from the patch, as it does for any VCV Rack module.

## Adding, Changing, and Removing Modulators

Click an empty modulator card in the Viewer, or an empty modulator row (**+**) in the left rail, and choose a type from the menu. To change the type of a modulator or remove it, right-click its row in the left rail, or select it and click **CHANGE** or **REMOVE**. Removing a modulator also removes its cables.

## Editing Effect Parameters

When an effect is selected, the center column shows its parameters as knobs. Each effect has two named parameters (with effect-specific labels like CUTOFF, DRIVE, FBK, DIV, etc.) plus a **MIX** parameter on the right. Beat Reverse has only one parameter and **MIX**.

- **Drag** a knob up or down to adjust its value
- **Scroll the mouse wheel** over a knob to change its value in increments of 0.01. For knobs with fixed settings, such as DIV or ROOT, the value changes by one setting
- **Double-click** a knob to reset the parameter to its default (**MIX** to 1.00, the others to the middle)

The knob and the number below it show the value you set. The dot outside the knob shows the current value including modulation.

Knob values are normalized to a range of 0 to 1. Each effect maps these values internally to the appropriate range for its parameters. Some effects use exponential mapping for time and frequency parameters to provide finer resolution at lower values. Some effects use discrete values for parameters such as clock divisions, scale degrees, and bit depths.

### Per-Effect MIX

Every effect in the stack has its own **MIX** knob. It is the bottom knob on the pedal in the Viewer, and the right knob in the Editor. This knob controls the mix for the individual effect, independently of the master MIX knob.

- 0% MIX = the effect is bypassed (dry passes through to the next effect in the stack)
- 100% MIX = the effect is fully wet

The per-effect MIX is route-targetable like any other parameter, so you can modulate the MIX of an individual effect with an LFO, an envelope, or external CV.

## Editing Modulators

When a modulator is selected in the left rail, the center column shows its editor. The editor varies by modulator type:

- **LFO**: A live waveform display with a playhead, plus controls for shape (sine, triangle, saw up, saw down, square, sample-and-hold), free vs. clock-synced mode (**FREE** / **TO THE CLOCK**), rate (in free mode), division (in synced mode), and phase
- **ADSR**: An envelope shape preview plus four knobs for attack, decay, sustain, release
- **Sequence**: A bipolar step grid (click columns to set step values from -1 to +1, or drag across them to set several step values), plus **- STEP** and **+ STEP** buttons to remove or add steps (1 to 16), a clock division selector, and a glide amount
- **Followers** (Env Follower, Sync Env Follower, Sync Env Echo, Band Follower, Pitch Follower): Sliders for attack, release, gain, and any type-specific options (band frequency and Q for the band follower; low/high range for the pitch follower, which has no gain; clock division for the synced variants; feedback for Sync Env Echo)
- **Random**: A division (clock-synced sample-and-hold rate) and a smoothing amount
- **Bouncing Ball / Reverse Bouncing Ball**: A division and a bounce amount

Most fields are sliders. Click a slider to set its value directly, click and drag to make finer adjustments, or double-click to reset it. The four ADSR knobs work like the effect knobs. Drag them up or down to adjust their values, or double-click to reset them. Click the LFO shape, LFO sync mode, and Sequence division buttons to cycle through their available settings. The LFO division button opens a menu.

## Setting Up Routes

When an effect is selected, the right column shows the **route editor** for the selected parameter of that effect. To select a parameter for modulation, click its name or knob in the center column. A frame marks the selected parameter, and the heading of the right column names it (for example, **CABLES TO CUTOFF**).

The route editor lists every modulation source:

- CV1 and CV2 (the panel's effect CV inputs, also driven by the X/Y pad)
- M1 through M4 (empty modulator slots are displayed in a lighter color)

Each source row has a jack symbol (filled when there is a route), the source's name, a **bipolar depth slider** (centered at 0, ranging from -1 to +1), and the depth value as text (**-** when there is no route).

- **Click and drag** the depth slider to set the modulation amount. This also creates the route if there was none
- **Double-click** the slider to reset depth to 0 (the route stays, but has no effect)
- **Right-click** an existing route and choose **Remove route** to remove it

A positive depth adds the source to the parameter's base value; a negative depth subtracts it. Multiple sources can target the same parameter, and a single source can target many parameters.

## Routes and the Master Routing Matrix

The Viewer displays cables for all active routes in the preset. The Editor's right column displays only the routes that target the selected parameter. Both views use the same preset data, so changes to routes in the Editor are immediately reflected in the Viewer's cables.


# Chapter 6: Effect Reference

This chapter lists every effect type Effects Bank ships with, organized by category. Effects are added to the stack through the picker overlay (Chapter 5) or as part of a factory preset.

| Effect | Category | Parameters | Description |
|--------|----------|------------|-------------|
| **Lowpass** | Filter | Cutoff, Reso | 2-pole resonant lowpass filter. |
| **Highpass** | Filter | Cutoff, Reso | 2-pole resonant highpass filter. |
| **Bandpass** | Filter | Freq, Q | State-variable bandpass filter; high Q homes in on a single frequency. |
| **Acid Filter** | Filter | Cut, Res | TB-303 style 4-pole ladder filter with the classic squelch. |
| **Comb Plus** | Filter | Freq, Fbk | Comb filter for resonant peaky tones and phase-style effects. |
| **Modal** | Filter | Struct, Damp | 16 parallel modal resonators (Rings-style); STRUCTURE morphs each mode's frequency ratio between tuned, bell, plate, and metallic. |
| **Terrain** | Filter | X, Y | Doepfer A-128 style 15-band filterbank with per-band delay; X/Y picks an anchor on a 2D delay-terrain map. |
| **Vowel** | Filter | Vowel, Res | Vowel filter bank with resonance control. |
| **Resonator** | Filter | Pitch, Decay | Pitched resonator excited by input transients. |
| **Distortion** | Drive | Drive, Shape | Drive plus morphable sigmoid shaper from soft to hard clipping. |
| **Wavefolder** | Drive | Fold, Sym | West-coast wavefolder with symmetry control. |
| **Tube** | Drive | Drive, Bias | Tube saturation with bias for asymmetric harmonics. |
| **Tape** | Drive | Drive, Warmth | Magnetic tape saturation and warmth coloration. |
| **Fuzz** | Drive | Drive, Tone | Fuzz tone with tone control; aggressive clipping. |
| **Rectify** | Drive | Drive, Bias | Half- and full-wave rectification with bias shift. |
| **Ring Mod** | Drive | Freq, Shape | Ring modulator with sine-to-square carrier morph. |
| **Bit Crush** | Drive | Bits, Rate | Bit-depth and sample-rate reduction. |
| **Delay** | Delay | Time, Fbk | Free-running stereo delay (1 ms to 1 second). |
| **Sync Delay** | Delay | Div, Fbk | Tempo-synced delay. |
| **Sync Ping Pong** | Delay | Div, Fbk | Tempo-synced stereo ping-pong delay. |
| **Sync Dual Delay** | Delay | Div-L, Div-R | Two independent tempo-synced delays split left and right for polyrhythm. |
| **Morph Delay** | Delay | Morph, Fbk | Tempo-synced delay with continuous transitions between three delay times: 1/16, dotted 1/8, and 1/4 triplet. |
| **Pitch Echo** | Delay | Time, Pitch | Delay line with pitch shifting on feedback. |
| **Long Delay** | Delay | Time, Fbk | Stereo delay with longer time range (100 ms to 4 s). |
| **Reverb** | Reverb | Decay, Damp | Dattorro plate reverb. |
| **Vast** | Reverb | Size, Decay | Continuously-variable feedback delay network reverb. SIZE scales from short rooms to vast spaces. |
| **Vast Diffuse** | Reverb | Size, Diffuse | Vast variant with four input allpass filters; DIFFUSE controls smear without affecting tail length. |
| **Spring Reverb** | Reverb | Decay, Tone | Spring reverb with bouncy character. |
| **Freq Shifter** | Pitch | Shift, Fbk | Inharmonic frequency shifter with feedback. |
| **Pitch Shift** | Pitch | Pitch, Grain | Granular pitch shifter; pitch independent of tempo. |
| **Sync Pitch Shift** | Pitch | Pitch, Div | Clock-synced granular pitch shift; grains align to beats. |
| **FM Warp** | Pitch | Rate, Depth | Audio-rate delay modulation produces FM sidebands and a metallic sound with pitch fluctuations. |
| **Scratch** | Pitch | Pos, Inertia | Turntable model with position control and velocity-dependent drag noise. |
| **Resample** | Looper | Time, Fbk | Beat-synced feedback loop that captures the input and feeds it back into the loop at the selected beat division. |
| **Loop Sampler** | Looper | Len, Replays | Captures a tempo-synced segment of input and loops it. REPLAYS sets how many times the loop plays before a new capture (1, 2, 4, 8, 16, or never). |
| **Beat Grab** | Looper | Look, Fbk | Replaces current audio with audio from N beats ago. |
| **Beat Freeze** | Looper | Look, Len | Captures a tempo-synced window from N beats ago and loops it. A new window is captured about once per beat, or after each pass if the window is longer than a beat. |
| **Sync Gate** | Slice / Gate | Div, Size | Clock-synced amplitude gate for rhythmic pumping. |
| **Sync Stutter** | Slice / Gate | Div, Len | Clock-synced sample-and-hold; repeats short slices on the beat. |
| **Beat Slice** | Slice / Gate | Pool, Div | Plays a random slice from the previous N bars at each beat subdivision. |
| **Reverser** | Reverse | Size, Space | Granular reverse playback; grain size and overlap shape texture density. |
| **Sync Reverser** | Reverse | Div, Len | Clock-synced granular reverse with sub-beat divisions. |
| **Beat Reverse** | Reverse | Beats | Reverses the most recent N beats of incoming audio. |
| **Spectral Gate** | Spectral | Thresh, Tilt | FFT magnitude threshold gate (gating or anti-gating). |
| **Spectral Freeze** | Spectral | Cap, Shim | Captures a spectrum and sustains it as a tonal wash. |
| **Spectral Smear** | Spectral | Width, Tilt | Magnitude blur and phase scatter across FFT bins. |
| **Spectral Bloom** | Spectral | Amount, Tilt | Per-bin upward+downward compression. Quiet partials lift, loud ones flatten. |
| **Spectral Posterize** | Spectral | Levels, Drive | Quantizes per-bin magnitudes to a few levels for a pixelated spectrum. Phase preserved. |
| **Spectral Shadow** | Spectral | Color, Smear | Reconstructs the input spectrum using bands of noise. COLOR adjusts the tonal balance from dark to bright. SMEAR increases the decay time. |
| **Robot** | Spectral | Harm, Tilt | Uses phase-zero processing with a harmonic comb to produce a robotic, pitched effect. |
| **Tonalizer** | Texture | Root, Chord | Applies resonance to the input at frequencies corresponding to the notes of a chord. ROOT sets the root note and CHORD selects one of 32 chords. |
| **Refractor** | Texture | Slice, Offs | The input level determines the playback position within the recently recorded audio. SLICE sets the length of the recorded audio. OFFS sets the time offset between the two slices that are blended. |
| **Granular Cloud** | Texture | Dens, Scat | Tight granular cloud; spawn density and scatter shape the timbre. |
| **Ghosts** | Texture | Captr, Len | Stack of looping captured slices; new ghosts spawn periodically as old ones fade. |
| **Antimatch** | Texture | Slice, Invert | Spectral anti-correlation chunk engine; finds and inverts counter-rhythmic content for stutter / rhythmic-mismatch textures. |
| **Vol Pan** | Utility | Vol, Pan | Volume and stereo panning. |
| **Compressor** | Utility | Amount, Release | Self-keyed peak compressor with linked stereo gain reduction. |
| **CLK Duck** | Utility | Depth, Release | Clock-triggered sidechain ducking. Each rising clock edge briefly reduces the level of frequencies above about 250 Hz, after which the level gradually returns to normal. Lower frequencies pass through unchanged. |
| **Bloom** | Utility | Amount, Low | 3-band OTT-style multiband compressor with both upward and downward compression. The LOW knob is dedicated low-band boost. |

## Notes

- **Names**: The picker shortens or changes a few names. Comb Plus is **COMB+** in the picker, Delay is **SHORT DELAY**, Bit Crush is **BITCRUSH**, and Vol Pan is **VOL/PAN**. On the effect pedals, Modal is labeled **MODAL RESONATOR** and Terrain is labeled **FILTER TERRAIN**.
- **Sync effects** (anything with "Sync" in the name) need a clock at the **CLOCK** input to lock to your tempo. Without one they default to 120 BPM.
- **Beat effects** (Beat Grab, Beat Freeze, Beat Slice, Beat Reverse) record the audio at their position in the stack, after processing by any preceding effects. After a preset change, Beat Grab, Beat Slice, and Beat Reverse pass the audio through unchanged until they have recorded enough audio. Beat Freeze begins looping immediately and may initially play silence or previously recorded audio.
- **Spectral effects** use FFT analysis with a short cold-start delay (around 21 ms) while the analysis ring buffer fills.
- **Granular effects** maintain their own internal buffers.


# Chapter 7: Modulator Reference

Effects Bank includes 12 modulator types, available in the menu that opens when you add a modulator to a preset. The menu labels the two ADSR types **ADSR (on gate)** and **ADSR (on clock)**. The screen uses abbreviated names for some modulators. Env Follower appears as **ENVELOPE**, Band Follower as **BAND**, and Bouncing Ball as **BOUNCE**.

| Modulator | Configuration Fields | Description |
|-----------|---------------------|-------------|
| **LFO** | Rate, Phase, Waveform, Sync mode, Division | Low-frequency oscillator. Shapes include sine, triangle, saw, square, and sample-and-hold. Synced mode locks the rate to clock divisions. |
| **ADSR** | Attack, Decay, Sustain, Release | Envelope generator. Triggered by the gate input; retriggers restart the attack phase from the current value. |
| **ADSR Clock** | Attack, Decay, Sustain, Release | Clock-triggered ADSR. Each rising clock edge restarts attack; SUSTAIN acts as the decay floor before auto-release (no held sustain stage). |
| **Sequence** | Division, Steps array, Glide | Step sequencer that emits values from a user-editable array. Glide interpolates between steps. Advances at the chosen clock-synced division. |
| **Env Follower** | Attack, Release, Gain | Extracts the broadband amplitude envelope from the chain input. |
| **Sync Env Follower** | Attack, Release, Gain, Division | Envelope follower with a tempo-locked delay; outputs the envelope shape from N beats ago. |
| **Sync Env Echo** | Attack, Release, Gain, Division, Feedback | Delayed envelope with feedback. A single transient becomes a decaying train of envelope spikes. |
| **Band Follower** | Freq, Q, Attack, Release, Gain | Envelope follower restricted to a chosen frequency band (kicks, hi-hats, vocal range, etc.). |
| **Pitch Follower** | Lo, Hi, Attack, Release | Detects the input fundamental frequency and maps it log-linearly to 0 to 1 across a configurable range. |
| **Random** | Division, Smooth | Clock-synced random source. Division sets the update rate; smoothing controls the slew between values. |
| **Bouncing Ball** | Division, Bounce | Produces an accelerating pulse train that follows the rhythm of a bouncing ball. The intervals between pulses decrease until the cycle ends. |
| **Reverse Bouncing Ball** | Division, Bounce | Time-reversed bouncing ball; bounces start fast and space out over the cycle. Good for takeoff gestures. |


# Chapter 8: Sharing Presets

Each preset can be exported to a JSON file you can share, version-control, or back up:

- Right-click the module and choose **Save preset to file...** to export the currently selected preset.
- Right-click and choose **Load preset from file...** to load a preset file into the currently selected slot.

The JSON format mirrors the in-memory shape one-to-one: it stores the effect stack with base parameter values, the modulators with their configuration, and the routes. Files are portable across patches and across Voxglitch installations.

Loaded presets replace the slot's contents wholesale. If you want to keep a slot's original contents, save it to a file first before loading something else into it.


# Chapter 9: Tips

- **Master MIX vs. per-effect MIX**: The master MIX knob controls the balance between the entire processed output and the dry input. The per-effect MIX (the **MIX** knob on every effect) controls the balance between each effect's wet output and its input. Use the master MIX to vary the overall mix during a performance, and the per-effect MIX to adjust how much each effect contributes to the signal chain.
- **Routing CV1 / CV2 to per-effect MIX**: Wiring an X/Y pad axis (or an external CV) to an individual effect's MIX is a quick way to dial in / dial out one effect at a time during a performance.
- **Clock the module even if you don't use a sync effect**: Many of the modulators (Sequence, Sync Env Follower, Random, Bouncing Ball) sync to the clock input. Patching a clock makes their behavior musically locked even when no clock-synced effect is in the stack.
- **Reset alignment**: A trigger at the **RESET** input re-aligns clock-synced effect and modulator phases. Useful when you want bar-aligned beats every time the song restarts.
- **Editor without leaving the patch**: All structural edits (adding effects, swapping types, editing parameters, adding routes) happen on the screen while the module continues to play. There is no edit / play mode switch.
