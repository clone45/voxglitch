# Groovebox Advanced - User Manual

## Overview

![Groovebox Advanced](./images/ga_overview.jpg)

Groovebox Advanced is a self-contained beat-making environment for VCV Rack. It combines a 64-step sequencer, up to 16 tracks of modular synthesis or sample playback, a mixer, an effects chain, and a scripting system into a single module.

Each track contains its own modular patch. You build sounds by connecting internal modules (oscillators, filters, samplers, effects) together on a per-track canvas. The sequencer triggers tracks on assigned steps, and everything is mixed down to 8 audio outputs.

## Quick Start

![Quick Start](./images/ga_quickstart.jpg)

1. Add Groovebox Advanced to your VCV Rack patch
2. Connect a clock source to the **CLOCK** input
3. Connect **Output 1** and **Output 2** to your audio interface

You should hear a basic drum beat immediately. Groovebox Advanced ships with a default beat (kick, snare, hi-hat, clap) that plays as soon as a clock is connected.

## Video Tutorial

Most of this documentation is also covered in this video tutoral:

https://youtu.be/YoOhoPZzr5o


# Chapter 1: Basic Operation

## Tracks View Overview

![Track Controls](./images/ga_track_controls.jpg)

All views of Groovebox Advanced are on one large screen. Use the tabs at the left side of the screen to switch between the **Mixer**, **Steps**, **Velocity**, **Chance**, **Patterns**, **Patch**, **Seq. Control**, **Global FX**, **Script**, and **Scenes** views. Press **Escape** to return to the Mixer tab from any other tab.

The **Mixer** tab is the default view. It uses a mixer console layout with one vertical channel strip per track (up to 16 tracks).

![Single Track Column](./images/ga_single_track_column.jpg)

Each channel strip shows:
- Track number at the top
- Volume fader
- A sample browser button, **SMP** (for loading samples into TrigSample modules)
- Mute button, **M**
- Pan knob

Click on a track's header area to select it. The selected track is highlighted, and the Steps, Velocity, Chance, Patterns, and Patch tabs show this track. In these five tabs, the track numbers are along the top of the screen. Click a number there to select another track.

![Track Selection](./images/ga_track_selection_example.jpg)

Double-click a track header to open that track's patch for editing (see Chapter 2).

### Sample Selection

![Sample Browser](./images/ga_sample_browser.jpg)

Each track's channel strip has a small sample browser button, labeled **SMP**. Click it to open a file browser where you can load a .wav file into the track's TrigSample module. The button is inactive when the track's patch has no sample playing module.

The browser lists the audio files in the same folder as the current sample. Click a file to load it. The browser stays open, so you can try several files. Click **Browse...** to load a file from another folder, and click **Back** to return to the mixer.

This is a convenience shortcut. It works the same as opening the track's patch, selecting the TrigSample module, and changing the sample file from the parameter panel.  

You can also drag and drop an audio file from your computer onto a track's channel strip in the Mixer tab to load it automatically, provided that the track contains a sample playing module. You can only drop one sample onto one track at a time. You cannot drop multiple samples onto the module.

### Included Samples Library

Groovebox Advanced ships with a library of drum samples ready to use. The default beat (kick, snare, hi-hat, clap) uses samples from this library, and it includes additional variations and sounds:

- Kicks, snares, hi-hats, and claps (multiple variations of each)
- FM synthesis hits
- Glitch and percussion sounds
- Metal and pluck textures

To find the samples folder on your system, right-click the module's panel, outside the screen, and select **Copy Samples Folder Path**. This copies the full path to the clipboard so you can paste it into your file browser or any sample loading dialog.

### Volume, Pan, and Mute

- **Volume**: Drag the fader up and down to set the track's level from 0 (silent) to 1 (unity). Volume changes are smoothly interpolated to avoid clicks.
- **Pan**: Drag the pan knob to set the stereo position. The center position sends an equal signal to outputs 1 and 2. Turning the knob left sends more signal to output 1. Turning it right sends more signal to output 2. Right-click the knob to return it to the center.
- **Mute**: Click the mute button to mute or unmute the track. Muted tracks fade to silence smoothly rather than cutting abruptly.

## Sequencing

![Sequencer Controls](./images/ga_sequencer_controls.jpg)

### Trigger Buttons

Open the **Steps** tab to see all 64 steps of the selected track, in four rows of 16. Select a track, then click the step buttons to choose which steps trigger the track. A filled button indicates that the track will trigger on that step. Click and drag across the buttons to set or clear several steps at once. A frame inside a step button indicates the currently playing step.

Each track has its own independent step pattern. So you might set up the kick on steps 1, 5, 9, and 13, the hi-hat on every step, and the snare on 5 and 13. During playback, the sequencer advances through the steps and triggers whichever tracks are active on each one.

Hold **Shift** and click a step to change its state. The state applies to all tracks:

- The first click mutes the step. An **M** appears on the button, and no track is triggered on this step.
- The second click sets the step to skip. A short bar appears on the button, and the sequencer skips this step. Skipping has no effect while the Sequencer Control patch contains a SeqCtl module (see Chapter 3), because SeqCtl then sets the step position.
- The third click returns the step to normal.

### Ratcheting Switches

There are four small squares below each step button. These control ratcheting for each step. The number of filled squares indicates the number of triggers per step.

- One filled square indicates normal playback with one trigger per step.

- Click the second, third, or fourth square to set two, three, or four triggers per step, evenly spaced within the duration of the step.

- Click the last filled square to return to one trigger per step.

Ratcheting subdivides the clock period so that multiple triggers occur within the same amount of time as one normal trigger. The sequencer's playback speed remains unchanged.


### Page Selector

The sequencer has 64 steps, divided into 4 pages (pages 1 through 4) of 16 steps. Each row in the Steps tab is one page, so all pages are visible at the same time.

- Page 1: Steps 1-16
- Page 2: Steps 17-32
- Page 3: Steps 33-48
- Page 4: Steps 49-64

Use the **Copy** and **Paste** buttons at the right end of each row to copy step assignments from one page to another:

1. Press **Copy** at the end of the row you want to copy
2. Press **Paste** at the end of the destination row

This copies all step assignments, ratchet values, and chance values for that page, for all tracks. Velocity values are not copied. To copy them, use the **Edit** menu in the Velocity tab.

## Track Menus

The tabs at the left side of the screen give access to additional views for the selected track.

### Patterns

![Patterns View](./images/ga_patterns_page.jpg)

Click the **Patterns** tab to open the drum pattern library.

The pattern library contains pre-made 64-step patterns organized into categories (Kick, Snare, Hats, and Perc.). Each category appears as a tab above the patterns. Patterns are displayed in a 3-column grid, and each cell shows a small preview of the step pattern.

#### Applying patterns to tracks

1. Open the Patterns tab
2. Click a track number at the top to select a track
3. Click a pattern to assign it to the selected track

The pattern replaces the track's current step assignments across all 64 steps.

#### Customizing the pattern library

The patterns are loaded from a JSON file at `res/modules/groovebox_advanced/drum_patterns.json`. You can edit this file to add your own patterns or modify existing ones. Each pattern is an array of 64 boolean values (1 = trigger, 0 = rest).

### Patch

Click the **Patch** tab to open the selected track's patch for editing (see Chapter 2).

### Velocity

![Velocity View](./images/ga_velocity_page.jpg)

Click the **Velocity** tab to open the velocity editor.

- The display shows a 2x2 grid with one quadrant per page (pages 1 through 4)
- Each quadrant has 16 vertical bars representing velocity for each step
- Click and drag the bars to set velocity (taller bars indicate louder steps). Drag across several bars to adjust their values
- The bars for steps that trigger the track are darker than the other bars
- Right-click a bar and select **Reset Step** to return it to full velocity
- Each track has its own independent velocity values, so you can shape the dynamics of each sound separately

Each quadrant has a small toolbar:

![Velocity Edit Menu](./images/ga_velocity_edit_menu.jpg)

- **Edit**: Copy the quadrant's 16 values, or paste the copied values into the quadrant

![Velocity Modify Menu](./images/ga_velocity_modify_menu.jpg)

- **Modify**: Apply batch operations to the quadrant (set all values to 0, 25%, 50%, 75%, or 100%, randomize, shift left, shift right)

![Velocity Presets Menu](./images/ga_velocity_presets_menu.jpg)

- **Patterns**: Choose from 16 preset velocity patterns, shown as small bar charts (four on the floor, boom bap, trap 808, disco, and others)

### Chance

![Chance View](./images/ga_chance_page.jpg)

Click the **Chance** tab to open the chance editor.

- The chance editor uses the same 2x2 layout and menus as the velocity editor
- Each bar represents the probability that the step will trigger (1.0 = always, 0.5 = half the time, 0.0 = never)
- Click and drag to paint probability values

Preset patterns include alternating, syncopated, slowly decreasing, and swing patterns. These patterns let you quickly apply different trigger probabilities across the steps.

## Clock and Reset

**CLOCK** and **RESET** are at the top left of the module.

- **CLOCK**: Patch an external clock here to drive the sequencer. Every rising edge advances the sequencer by one step.
- **RESET**: Resets the sequencer to step 1 on a rising edge.

Groovebox Advanced does not have an internal clock. You need to connect an external clock source.

Both inputs accept polyphonic cables. With the default Sequencer Control patch (see Chapter 3), channel 1 controls track 1, channel 2 controls track 2, and so on, allowing each track to run at its own speed. Open the Seq. Control tab once to load this patch. Tracks without a dedicated channel use channel 1.

## Inputs

- **CV 1** through **CV 6**: Six general-purpose CV inputs. These are available inside every track's patch via the **Input** module. Use them to bring external modulation, pitch, or control signals into your patches.

## Outputs

- **Output 1** through **Output 8**: Eight audio outputs. The Output module inside each track's patch determines which outputs receive audio. By default, tracks are routed to outputs 1 and 2 (stereo pair).


# Chapter 2: Patches

Each track in Groovebox Advanced contains its own modular patch. Patches are where you build sounds by connecting internal modules together. This is similar to building a VCV Rack patch, but everything lives inside the Groovebox.

## Patch Editor Interface

![Patch Interface Overview](./images/ga_patch_interface_overview.jpg)

Double-click a track header in the Mixer tab to open that track's patch for editing. You can also select a track and click the **Patch** tab. To edit another track's patch, click its number at the top of the screen.

The Patch tab has two areas:
- **Left side**: The patch canvas, where modules and cables live
- **Right side**: The module browser (for adding new modules) or the parameter panel (for tweaking a selected module)

### Panning and Zooming

- **Click and drag** on an empty area of the canvas to pan around
- **Control + Scroll wheel** to zoom in and out

### Browsing Modules

The module browser appears on the right side of the Patch tab. It has two display modes:

- **Sidebar mode** (default): A vertical list showing module name, description, and a drag handle. Drag a module from the list onto the canvas to add it.
- **Expanded mode**: Click the toggle arrow at the top-left of the browser to expand it into a full-pane view organized by category. Click a module name to add it to the canvas and collapse back to the sidebar.

![Expanded Module Browser](./images/ga_module_browser_expanded.jpg)

You can type in the search box at the top of the browser to filter modules by name or description.

### Adding and Removing Modules

- **Adding**: Drag from the sidebar browser onto the canvas, or click in the expanded browser view
- **Removing**: Select a module on the canvas and press **Delete** or **Backspace**
- The Output module cannot be deleted with these keys because every patch requires one

### Connecting Modules

- Click and drag from an output port (right side of a module) to an input port (left side of another module) to create a cable
- To disconnect a cable, double-click a port, hold the mouse button on the second click, and drag the cable away. Drop it on another port to reconnect it, or on an empty area to remove it
- You can also right-click a port and select **Disconnect Cables**
- Polyphonic cables are thicker, and ports that support polyphonic signals have a dot in the middle

### Modules and Parameter Editing

![Module Parameters](./images/ga_module_parameters.jpg)

- Click a module on the canvas to select it
- When a module is selected, its parameters appear in the panel on the right side (replacing the module browser)
- Parameters include things like frequency, resonance, waveform selection, attack/decay times, and so on, depending on the module
- Double-click a knob or slider to return it to its default value. Right-click a knob to type in a value
- Double-click a module on the canvas to show a small live display above it, such as a waveform, an envelope shape, or clock traces. Double-click the module again to hide the display. Only some modules have this feature, including StepTrig, TrigSample, Envelope, LFO, Quantize, and the clock modules

### Returning to the Tracks View

Click the **Mixer** tab to return to the mixer. You can also press **Escape** while the mouse is over the module's screen.

## Example Patches

### Basic Sample Playback

The default track template:
- **StepTrig** connected to **TrigSample** connected to **Output**

StepTrig fires a trigger pulse when the sequencer reaches any step assigned to this track. TrigSample plays a sample when it receives a trigger. Output sends the audio to the module's outputs.

### Synthesized Kick Drum

- **StepTrig** connected to **KickDrum** connected to **Output**

Replace the TrigSample with a KickDrum module for a synthesized kick. Adjust the KickDrum's pitch, decay, and click parameters to shape the sound.

### Filtered Synth Hit

- **StepTrig** connected to **Envelope**
- **VCO** output connected to **Filter** input
- **Envelope** output connected to **Filter** cutoff modulation input and **VCA** control input
- **Filter** output connected to **VCA** audio input
- **VCA** output connected to **Output**

This gives you a classic subtractive synth voice. The envelope controls both the filter sweep and the amplitude. Adjust VCO waveform, filter cutoff, and resonance to shape the timbre.

### FM Synthesis

- **StepTrig** connected to **Envelope**
- **Modulator** output connected to **Carrier** modulation input
- **Envelope** output connected to **VCA** control input
- **Carrier** output connected to **VCA** audio input
- **VCA** output connected to **Output**

Adjust the Modulator's frequency ratio and depth to create metallic, bell-like, or percussive tones.


# Chapter 3: Global Controls

In addition to the per-track patches, Groovebox Advanced has two global patches and a scripting system. These operate at a higher level than individual tracks.

## Sequencer Control

![Sequencer Control Patch](./images/ga_sequence_control_patch.jpg)

Click the **Seq. Control** tab to open the Sequencer Control patch.

This patch runs before everything else each audio cycle. It can control:

- **Step position**: Wire a Counter through SeqCtl to override the sequencer's step position with CV
- **Pattern mutation**: Add a Mutate module to algorithmically alter step patterns during playback
- **Mixer settings**: Add a PolyTrackCtl module to control the volume, pan, and mute of all tracks with CV
- **Scenes**: Add a Scene module to load scene snapshots with CV

### Default template

The Sequencer Control patch comes pre-loaded with a chain of three modules:

- **SeqIn**: Passes the external clock and reset signals into the patch
- **Counter**: Counts clock pulses and outputs the current count as a voltage
- **SeqCtl**: Receives the count and uses it to set the sequencer's step position

This chain means the Sequencer Control patch drives the step position from the moment you first visit it. The Counter is automatically synchronized to the sequencer's current position, so there is no interruption to playback.

### A common task might be to change the sequencer's lenght.  Here's a short visual tutorial:

![Changing Sequence Length](./images/ga_setting_sequencer_length.jpg)

1. Click the **Seq. Control** tab
2. Click the **Counter** module
3. Adjust the **MAX** values in the panel on the right side

The Counter has sixteen MAX values, one for each track. **MAX 1** sets the length of track 1, **MAX 2** sets the length of track 2, and so on. The default is 64 steps. Scroll down in the panel to see all of them. To change the length of the whole sequence, set the same value for every track that you use.

You can remove SeqCtl if you do not want CV-driven step control, or add additional modules like Mutate alongside the existing chain.

## Global Effects

![Global FX Patch](./images/ga_global_fx_patch.jpg)

Click the **Global FX** tab to open the Effects patch.

This patch receives the mixed audio from all tracks and processes it before the final output. The default template provides:

- **EffectsIn**: Receives the 8-channel mix from all tracks
- **EffectsOut**: Sends processed audio to the module's outputs

Add any effect modules (Reverb, Delay, Distort, and so on) between EffectsIn and EffectsOut to process the final mix.

![Global FX Patch Example](./images/ga_global_fx_patch_example.jpg)

Until you open the Global FX tab for the first time, the Effects patch is empty and audio passes through unprocessed. After that, you only hear the audio that reaches the EffectsOut module. If nothing is connected to EffectsOut, the outputs are silent.

### Per-track vs. global effects

- **Per-track effects**: Add effect modules inside an individual track's patch. The effect only processes that track's audio.
- **Global effects**: Add effect modules in the Effects patch. The effect processes the combined output of all tracks.

## Scripting

![Script Editor](./images/ga_script_page.jpg)

Click the **Script** tab to open the script editor. Scripts let you automate changes over time, synchronized to the clock.

### How scripts work

A script is a list of instructions that execute sequentially, one at a time. When the script reaches a WAIT instruction, it pauses for the specified number of clock beats before continuing. When it reaches the end, it loops back to the beginning.

### Available instructions

- **WAIT** (beats): Pause for N clock beats before continuing
- **MUTE** (track): Mute a track
- **UNMUTE** (track): Unmute a track
- **SET VOL** (track, value): Set a track's volume (0.0 to 1.0, shown as a percentage)
- **SET PAN** (track, value): Set a track's pan position (0.0 to 1.0, where 0.5 is center). The editor shows the value as a percentage to the left or right
- **SET STEP** (track, step, value): Set whether a track is assigned to a step (ON or OFF). The step number can be set from 1 to 16
- **LOAD SCENE** (slot): Load a saved scene snapshot
- **SET VAR** (slot, value): Set a script variable (readable by ScriptVar modules inside patches)

### Using the editor

The script editor has two panes:
- **Left pane**: List of instructions in order. Click to select.
- **Right pane**: This panel lets you edit the selected instruction. Choose the instruction from the **Command** list, then set its parameters with the **-** and **+** buttons. Click a value to type it in. You can also adjust the value using its small knob.

**Reordering instructions:** Drag and drop rows to reorder them. Each row has grip dots on its left edge -- click and drag to move the row. As you drag, the surrounding rows part to show the insertion point, and a ghost of the row follows your cursor. Release to drop the row into its new position. You can also use the Up/Down toolbar buttons as an alternative.

**Toolbar buttons (left side):**
- Play/Stop: Start or stop script execution
- Add (**+**): Insert a new instruction after the current one
- Delete (**-**): Remove the selected instruction
- Up/Down: Move the selected instruction up or down

**Toolbar buttons (right side):**
- Import: Load a script from a JSON file
- Export: Save the script to a JSON file

### Script variables and ScriptVar modules

The SET VAR instruction writes a float value to one of 16 variable slots (1 through 16). Inside any track's patch, you can add a ScriptVar module and set it to read a specific slot. The module outputs the current value of that variable as a voltage.

This lets your script communicate with track patches. For example, you could use SET VAR to change a filter cutoff value over time, with a ScriptVar module inside the track reading that value and feeding it to a filter.

### Example script

A script that builds a beat over time:

```
MUTE    track 1
MUTE    track 2
MUTE    track 3
WAIT    16
UNMUTE  track 1       (kick starts playing)
WAIT    16
UNMUTE  track 2       (snare starts playing)
WAIT    16
UNMUTE  track 3       (hi-hat starts playing)
WAIT    32
SET VOL track 1, 50%  (reduce kick volume)
WAIT    16
SET VOL track 1, 100% (restore kick volume)
```

This script mutes tracks 1-3, waits 16 beats, then brings in the kick. After another 16 beats the snare joins, then the hi-hat. After a longer 32-beat section, the kick volume drops briefly before coming back up. The script then loops.


# Chapter 4: Scene Snapshots

Snapshots capture performance state so you can recall it later.

A scene snapshot saves the state of all tracks at once:
- All track settings (volume, pan, mute)
- All step assignments across all tracks
- All per-step velocity, ratchet, and chance values
- The muted and skipped steps

The sequence length is set in the Sequencer Control patch and is not part of a scene. Patches are not part of a scene either.

![Scenes Tab](./images/ga_scenes_page.jpg)

Click the **Scenes** tab to see the 16 scene slots. Each saved scene displays a small image of its step pattern, with one line per track. The number of the most recently loaded scene is highlighted.
- **Save**: Save the current state to this slot. If the slot already contains a scene, the button displays **Sure?**. Click it again to replace the scene
- **Load**: Recall the scene. You can also click its image
- **Clear**: Delete the scene. The button displays **Sure?**. Click it again to delete the scene

![Scene Snapshots Context Menu](./images/ga_scene_snapshots_context_menu.jpg)

The same functions are available in the **Scene Snapshots** submenu of the right-click context menu. The menu does not require confirmation before replacing or deleting a scene:
- **Save Current Scene to...**: Save to one of 16 slots
- **Load Scene from...**: Recall a saved scene
- **Clear Scene...**: Delete a saved scene

## Using snapshots for performance

- Set up different variations of your beat in different scene slots
- Switch between scenes manually with a single click in the Scenes tab
- Use the LOAD SCENE script instruction to switch between scenes automatically as part of an arrangement
- Add a Scene module to the Sequencer Control patch to select scenes with a CV signal


# Chapter 5: MIDI Support

Groovebox Advanced accepts MIDI input for controlling the mixer.

## Selecting Devices

![MIDI Context Menu](./images/ga_midi_context_menu.jpg)

Right-click the module's panel, outside the screen, and select your MIDI driver and device from the **MIDI Input** submenu. You will see a list of available MIDI devices connected to your system.

## Default MIDI Mapping

The default mapping is configured for the Novation Launch Control XL (Factory Template 1) and maps to 8 tracks:

| Function | MIDI Messages | Tracks |
|----------|--------------|--------|
| Volume | CC 77 through CC 84 | Tracks 1 through 8 |
| Pan | CC 49 through CC 56 | Tracks 1 through 8 |
| Mute toggle | Notes 41-44, 57-60 | Tracks 1 through 8 |
| Scene load | Notes 73 through 80 | Scenes 1 through 8 |

- Volume CCs: Value 0 = silent, value 127 = unity
- Pan CCs: Value 0 = full left, value 64 = center, value 127 = full right
- Mute notes: Each note-on toggles the track's mute state
- Scene notes: Each note-on loads the scene from its slot if the slot contains a saved scene

## Customizing MIDI Routing

The mapping is defined in `res/modules/groovebox_advanced/midi_mapping.json`. You can edit this file to change the CC and note assignments to match your MIDI controller.

The file format is:
- **trackVolumeCCs**: Maps CC numbers (as strings) to track indices (0-based)
- **trackPanCCs**: Maps CC numbers to track indices
- **trackMuteNotes**: Maps MIDI note numbers to track indices
- **sceneSnapshotNotes**: Maps MIDI note numbers to scene snapshot slot indices (0-based, up to 16 slots)

After editing the file, right-click the module and select **Reload MIDI Mapping** to apply changes without restarting VCV Rack.


# Chapter 6: Module Reference

This chapter lists all internal modules available in the patch editor, organized by category. Click a module name for detailed documentation including ports, parameters, and DSP behavior. Modules without a link do not have a documentation page yet.

## I/O

| Module | Description |
|--------|-------------|
| [**Input**](modules/gainput.md) | Brings external CV from the module's 6 CV inputs into the patch. Each output corresponds to one of the CV 1-6 jacks on the panel. |
| [**Output**](modules/gaoutput.md) | Sends audio from the patch to the module's audio outputs. Every patch requires an Output module. Its eight inputs correspond to outputs 1 through 8. |
| [**FxIn**](modules/gaeffectsin.md) | Receives the mixed audio from all tracks. Used only in the Effects global patch. |
| [**FxOut**](modules/gaeffectsout.md) | Sends processed audio back to the outputs. Used only in the Effects global patch. |

## Oscillators

| Module | Description |
|--------|-------------|
| [**VCO**](modules/gavco.md) | General-purpose voltage-controlled oscillator with multiple waveforms and 1V/oct pitch tracking. |
| [**LFO**](modules/galfo.md) | Low-frequency oscillator for modulation. Outputs a slow-moving signal for controlling other parameters. |
| [**303**](modules/ga303.md) | TB-303 style monosynth with built-in acid filter, accent, and glide behavior. |
| [**Carrier**](modules/gacarrier.md) | FM synthesis carrier oscillator. Outputs audio-rate signal. |
| [**Modulator**](modules/gamodulator.md) | FM synthesis modulator oscillator. Connect its output to a Carrier's modulation input. |
| [**Operator**](modules/gaoperator.md) | Combined FM operator with detune and feedback controls. |
| [**Voice**](modules/gavoice.md) | Pre-built synth voice combining VCO, ADSR envelope, VCA, and filter in one module. |

## Drums

| Module | Description |
|--------|-------------|
| [**KickDrum**](modules/gakickdrum.md) | Synthesized kick drum with pitch, decay, and click controls. |
| [**SnareDrum**](modules/gasnaredrum.md) | Synthesized snare drum. |

## Samplers

| Module | Description |
|--------|-------------|
| [**TrigSample**](modules/gatrigsample.md) | Plays a sample when triggered. This is the default module in new tracks. |
| [**TrigSampFX**](modules/gatrigsamplefx.md) | Triggered sample player with built-in IDM-style effects processing. |
| [**Sampler**](modules/gasampler.md) | Plays a sample from a selectable position when triggered, with pitch and position control. |
| [**Slicer**](modules/gaslicer.md) | Chops a sample into slices and plays them by index. Useful for breakbeat work. |
| [**Resample**](modules/garesample.md) | Stereo audio recorder that writes to a shared buffer for use by Replay modules. Records in the Effects patch and the Sequencer Control patch, but not in a track's patch. |
| [**Replay**](modules/gareplay.md) | Plays back audio recorded by a Resample module with pitch and start position control. |
| [**ByteBeat**](modules/gabytebeat.md) | Generates audio from bytebeat formulas. |

## Modulators

| Module | Description |
|--------|-------------|
| [**Envelope**](modules/gaenvelope.md) | ADSR-style envelope generator. Outputs a control signal that rises and falls when triggered. |

## Filters

| Module | Description |
|--------|-------------|
| [**Filter**](modules/gafilter.md) | Multi-mode resonant filter with low-pass, high-pass, and band-pass modes. |

## Mixing

| Module | Description |
|--------|-------------|
| [**Mixer**](modules/gamixer.md) | 3-input audio mixer. |
| [**Mixer4**](modules/gamixer4.md) | 4-input audio mixer. |
| [**Mixer6**](modules/gamixer6.md) | 6-input audio mixer. |
| [**Mixer8**](modules/gamixer8.md) | 8-input audio mixer. |
| [**VCA**](modules/gavca.md) | Voltage-controlled amplifier. Scales an audio signal by a control voltage. |
| [**Atten**](modules/gaatten.md) | Attenuverter. Scales a signal by a factor from -1 to +1. |
| [**Scale**](modules/gascale.md) | Scales a signal and adds an offset. |

## Effects

| Module | Description |
|--------|-------------|
| [**Amp**](modules/gaamp.md) | Amplifier with gain, saturation, and clamping options. |
| [**Delay**](modules/gadelay.md) | Simple delay effect with time and feedback controls. |
| [**TripleDelay**](modules/gatripledelay.md) | Three delay lines with independent timing and a 3D morph control. |
| [**SyncDelay**](modules/gasyncdelay.md) | Clock-synced delay with musical division settings. |
| [**Reverb**](modules/gareverb.md) | Dattorro plate reverb. |
| **Vast** | Stereo reverb with size, decay, diffusion, damping, and modulation controls. The output is the reverb signal only. |
| [**Distort**](modules/gadistort.md) | Stereo distortion and saturation with eleven types. |
| [**Comb**](modules/gacomb.md) | Comb filter effect. |
| **FreqShift** | Stereo frequency shifter. Shifts all frequencies by the same amount, producing metallic or bell-like tones. |
| [**Pitch**](modules/gapitch.md) | Pitch shifter. |
| **Resonator** | Stereo resonator with five inharmonic modes. Adds bell-like and metallic tones to the signal. |
| [**Ring Mod**](modules/garingmod.md) | Ring modulator. Multiplies two signals together. |
| [**Wavefolder**](modules/gawavefolder.md) | Wavefolding distortion for west coast synthesis textures. |
| [**Slew**](modules/gaslew.md) | Slew rate limiter. Smooths signal transitions. Useful for portamento and glide effects. |

## Utilities

| Module | Description |
|--------|-------------|
| [**Constant**](modules/gaconstant.md) | Outputs a fixed voltage value. |
| [**Integer**](modules/gainteger.md) | Outputs an integer value from 0 to 64. |
| [**Math**](modules/gamath.md) | Basic math operations (add, subtract, multiply, divide) on two input signals. |
| [**Switch**](modules/gaswitch.md) | 2-input signal switch. A gate input selects between inputs A and B. |
| [**Switch3**](modules/gaswitch3.md) | 3-input CV switch. A selector input chooses between A, B, and C. |
| [**Switch4**](modules/gaswitch4.md) | 4-input CV switch. A selector input chooses between A, B, C, and D. |
| [**Step#**](modules/gastepnum.md) | Outputs the current sequencer step number as a voltage. The output is polyphonic when the tracks have independent step positions. |
| [**StepRnd**](modules/gasteprnd.md) | Outputs a random value that changes on each trigger (sample-and-hold random). |
| **MsDelay** | Delays a CV or trigger signal by 0 to 500 milliseconds. |
| **ShiftReg** | Clocked shift register. Stores a new value on each clock pulse and outputs the last eight values. |
| [**Script Var**](modules/gascriptvar.md) | Reads a variable set by the script engine's SET VAR instruction. Select which slot (1-16) to read. |
| [**Debug**](modules/gadebug.md) | Displays the current values of its input signal, up to 16 channels. Useful for troubleshooting patches. |
| **Split** | Splits four channels of a polyphonic signal into four mono outputs. |
| **Mono2Poly** | Sends a mono signal to one channel of a polyphonic output. |
| **Poly2Mono** | Extracts one channel from a polyphonic signal. |

## Sequencing

| Module | Description |
|--------|-------------|
| [**StepTrig**](modules/gasteptrig.md) | Fires a trigger pulse when the sequencer reaches a step assigned to this track. This is the standard way to trigger sounds. |
| **BPM Clock** | Internal clock source with BPM control. |
| **TrackClk** | Passes the clock and reset signals from the module's CLOCK and RESET inputs into the track's patch. When using polyphonic cables, each track receives its own channel. |
| **PolyClock** | Passes all channels of the module's CLOCK and RESET inputs into the patch. |
| [**ClockDiv**](modules/gaclockdiv.md) | Divides an incoming clock by a selectable ratio. |
| [**ClockMult**](modules/gaclockmult.md) | Multiplies an incoming clock by a selectable ratio. |
| [**Compare**](modules/gacompare.md) | Compares two voltages and outputs a gate based on the result. |
| [**Reset**](modules/gareset.md) | Passes through the external reset signal from the module's RESET input. |
| [**Sequencer**](modules/gasequencer.md) | 8-step internal CV sequencer. Outputs a voltage sequence driven by a clock input. |
| [**Seq16**](modules/gasequencer16.md) | 16-step internal CV sequencer with length control. |
| [**GateSeq**](modules/gagateseq.md) | 32-step binary gate sequencer with chainable operation. |
| [**Counter**](modules/gacounter.md) | Counts clock pulses and outputs the count as a voltage. Wraps at a configurable maximum. Supports polyphony, with a separate maximum for each of the 16 channels. |
| **Euclid** | Euclidean rhythm generator with hits, steps, and rotation controls. |
| [**Logic**](modules/galogic.md) | Logic gates: AND, OR, XOR, NOT. Operates on gate/trigger signals. |
| [**Prob**](modules/gaprob.md) | Probability gate. Passes or blocks triggers based on a probability setting. |
| [**Quantize**](modules/gaquantize.md) | Quantizes a voltage to a selectable musical scale. |
| [**PatGen**](modules/gapatgen.md) | Algorithmic pattern generator. Produces CV and gate patterns from 128 preset algorithms. |
| [**PatArp**](modules/gapatarp.md) | Pattern-based arpeggiator. Produces melodic patterns from a library of preset arpeggio shapes. |
| [**Arp**](modules/gaarp.md) | Arpeggiator with scale quantization. It is not in the module browser, but older patches can contain it. |
| [**Mutate**](modules/gamutate.md) | Applies mutations to step patterns during playback. Non-destructive: the original pattern is preserved. Used in the Sequencer Control patch. |
| [**SeqIn**](modules/gaseqin.md) | Passes the external clock and reset signals into the Sequencer Control patch. |
| [**SeqCtl**](modules/gaseqctl.md) | Receives a step position value and uses it to override the sequencer's current step. Used in the Sequencer Control patch. |
| [**TrackCtl**](modules/gatrackctl.md) | Controls the volume, pan, and mute of one track via CV inputs. Used inside that track's patch. |
| **PolyTrackCtl** | Controls per-track volume, pan, and mute via polyphonic CV inputs. Used in the Sequencer Control patch. |
| **Scene** | Loads a scene snapshot selected by a CV signal. Used in the Sequencer Control patch. |
