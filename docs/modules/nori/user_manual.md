# Nori - User Manual

![Nori](./images/nori_front_panel.jpg)

## Overview

Nori is a preset synthesizer. You can select a sound with two knobs and play it immediately. The presets include marimbas, wobble basses, choirs, drones and sitars.

Nori contains **33 synthesis engines**, including analog-style subtractive synthesis, FM, wavetable synthesis, physical models of strings, winds and struck objects, vocal synthesis, wave sequencing, and others. Nori includes **596 presets** organized into **12 banks**. Each preset selects a synthesis engine and specifies its parameter values. Each engine has its own set of controls on Nori's screen. You can use the presets without modification or adjust their parameters.

Nori supports polyphonic playback through a polyphonic cable, its built-in keyboard, or both simultaneously. It has two assignable modulation inputs, **P1** and **P2**, which can control almost any parameter on the screen.

## Quick Start

1. Add Nori to your patch. A splash screen appears briefly before the first preset is displayed. (Click the screen to skip the splash screen.)
2. Patch **LEFT** and **RIGHT** to your audio interface.
3. Click the keys on Nori's keyboard to hear the first preset.
4. Use **BANK** to select a category (Bass, Keys, Pads and so on) and **PRESET** to select a sound within that category. The top line of the screen displays the current bank and preset, for example `PADS 27/62: GLASS CATHEDRAL`.
5. To play Nori from other modules in your patch, connect a polyphonic **V/Oct** cable to **PITCH** and a matching **gate** cable to **GATE**. If you use a MIDI-CV module, set it to polyphonic mode and connect its pitch and gate outputs to these inputs. Connect its velocity output to **VEL** if you want to use velocity.

The remaining sections explain how to use the screen, configure P1/P2 routing, save sounds, and use each synthesis engine.

***

## The panel

The following table describes the controls and ports along the top of the panel, from left to right.

| Control | What it does |
|---|---|
| **BANK** | Selects a bank. The knob has a discrete position for each bank. |
| **PRESET** | Selects a preset within the current bank. The knob turns smoothly, and its range is divided evenly among the presets in the bank. |
| **PITCH** | Polyphonic 1 V/octave pitch input. |
| **GATE** | Polyphonic gate input, with one note per channel. |
| **VEL** | Polyphonic velocity input, 0 to 10 V. |
| **P1**, **P2** | Two assignable inputs for control voltages or triggers. Use the **ROUTING** button on the screen to assign these inputs to parameters. |
| **LEFT**, **RIGHT** | Stereo audio outputs. |

The **screen** and **keyboard** are below these controls and ports.

### Inputs and outputs

- **PITCH** (1 V/oct, polyphonic): Each pitch channel corresponds to the same channel on GATE. A voltage of 0 V corresponds to middle C (C4).
- **GATE** (gate, polyphonic): A note starts when the voltage on its channel rises above 1 V and ends when it falls below 0.1 V. The input supports up to 16 channels.
- **VEL** (0 to 10 V, polyphonic): A voltage of 10 V corresponds to full velocity. A mono cable supplies the same velocity to every channel. When the input is unpatched, every note plays at full velocity. The effect of velocity varies by engine. Velocity usually controls loudness and brightness, but it can also control mallet strike force or breath attack.
- **P1**, **P2** (any voltage, mono): See [Modulating with P1 and P2](#modulating-with-p1-and-p2). If you connect a polyphonic cable, Nori uses only the first channel.
- **LEFT**, **RIGHT** (audio, stereo): The output signal for a typical note is a few volts. A safety limiter gradually reduces signals above 8 V to prevent peaks from exceeding 10 V.

### The keyboard

The keyboard has a range of two octaves, from C3 to C5 inclusive. Click a key to play a note.

- **Velocity**: The position where you click a key determines the note's velocity. Click near the back of the key for low velocity or near the front edge for high velocity.
- **Glissando**: Hold the mouse button and drag across the keys. The pitch changes as you move the mouse between keys without restarting the note.

You can use the keyboard and the GATE input simultaneously. This allows you to audition sounds with the keyboard while a sequencer is connected.

***

## Choosing a sound

### Banks

| Bank | Presets |
|---|---|
| Bass | 86 |
| Keys | 52 |
| [Organ](./engines/organ.md) | 21 |
| Mallets and Bells | 58 |
| Plucks | 64 |
| Strings | 32 |
| Pads | 76 |
| Brass | 24 |
| Woodwinds | 17 |
| Leads | 75 |
| Vocal Sounds | 30 |
| FX | 61 |

Within each bank, presets that use the same engine are generally grouped together. Adjacent presets often have similar sounds with different settings.

### What happens when you change presets

When you change presets, Nori immediately applies the engine and settings of the selected preset. Any held notes continue playing with the new preset. You can change presets while a sequence is playing.

**Nori retains your preset edits.** If you change a preset's controls, play mode or engine patterns and then select another preset, Nori retains the changes. When you select the edited preset again, Nori restores your settings. The top line of the screen displays `*` after the name of any preset that differs from its factory version. To restore the factory settings, select **Revert preset to factory** from the right-click menu. See [Keeping your sounds](#keeping-your-sounds).

Changing BANK does not change the position of PRESET. When you return to a bank, Nori selects the preset that corresponds to the current position of PRESET.

### Play modes: Poly, Mono and Legato

Each preset specifies a play mode. You can change this setting under **Play mode** in the module's right-click menu.

- **Poly**: Each note uses a separate voice. Most engines can play up to 6 notes simultaneously. Some engines with long decays, such as Modal and Wind, support more notes. A few engines support fewer notes. The engine chapters specify any different limits. If you exceed the limit, Nori fades out the oldest or quietest note so that the new note can play.
- **Mono**: Only one note plays at a time. Each new note restarts the sound. If you release a key while holding another, Nori returns to the held note.
- **Legato**: Only one note plays at a time. If you play a new note while holding another, the pitch changes without restarting the sound. In engines that have a GLIDE control, GLIDE sets how gradually the pitch changes. Presets for lead lines, bowed instruments and vocal sounds often use this mode.

Nori saves the selected play mode with the patch. When you select a new preset, Nori applies that preset's play mode.

***

## The screen

![The screen](./images/nori_screen.jpg)

### The title line

The top line of the screen displays the following information:

- **At the left**: The current bank, the preset's position within the bank, and its name, for example `MALLETS AND BELLS 34/47: VIBRAPHONE`.
- **In the middle**: The name and value of the control under the mouse pointer, for example `DECAY 7.0 S`.
- **At the right**: The **ROUTING** button displays the current P1/P2 routing in abbreviated form, for example `P1:CUT P2:DEC`. Click this button to open the routing screen.

### The engine's controls

Each engine displays its own knobs, faders, buttons and graphics below the title line. The layout varies between engines, but the following instructions apply to their controls:

- Adjust **knobs** by dragging up or down. Hold **Ctrl** (Cmd on a Mac) while dragging to make finer adjustments.
- **Double-click** a knob to restore its value from the factory preset.
- **Right-click** a knob to open Rack's standard menu, where you can enter an exact value or reset the knob.
- You can use **Undo** (Ctrl+Z) to undo any change.
- The knobs are standard Rack parameters, so you can control them using **MIDI-Map** and similar modules.
- **Choice boxes** display the selected setting as text inside a box. Depending on the engine, clicking a box either selects the next option or opens a list of available options. Each engine's chapter describes its choice boxes.
- **Labels and section headings** identify the purpose of each group of controls. Hover over a control to view its exact value in the title line.

Many engines have more controls than the screen can display at once. You can **scroll** through the controls using the scroll bar at the right edge of the screen. The mouse wheel continues to scroll the Rack workspace as usual.

Some engines include additional graphical displays and controls. The Analog engine displays its signal path in a strip at the top of its screen. Click a part of the strip to scroll to the controls for that part. The Modal engine displays the object being struck and the decay of each partial. The Relay engine includes a step sequencer that you can edit by dragging. The Talk and Choir engines display their phonemes. The engine chapters at the end of this manual describe these screens in detail.

***

## Modulating with P1 and P2

P1 and P2 are assignable inputs that can modulate any on-screen control. For example, you can connect an LFO to P1 and assign it to a filter's cutoff control, or connect an envelope to P2 and assign it to a decay parameter. You can also use a trigger signal to activate an engine's clock or reset function.

### The routing screen

![The routing screen](./images/nori_routing.jpg)

Click **ROUTING** in the title line to display the list of routes instead of the engine's controls. The engine continues playing while the routing screen is open. Click **BACK** to return to the engine's controls.

Each route occupies one row:

- **The source key** (P1 or P2): Click the key to switch the route's source between P1 and P2.
- **The target**: Click the target to choose which control the route modulates. The selection window lists the engine's groups of controls on the left and the controls of the selected group on the right. Click a group to display its controls, then click a control to select it. If a group has more than seven controls, scroll the list with the mouse wheel or the scroll bar. A control that the same input already modulates is dimmed and cannot be selected. Click outside the window to close it without changing the route.
- **The depth**: This sets the amount of modulation applied to the target, from −100 % to +100 %. Click or drag along the bar to set the depth, or drag the percentage value up or down for fine adjustment. Double-click to set the depth to 0 %. Negative depths reverse the direction of modulation.
- **The cross**: Click the cross to delete the route.

Click **+ ADD ROUTE** to add a route. Nori creates the route when you select its target. You can have up to 8 routes.

You can undo any routing edit with Ctrl+Z.

### How much a route moves its target

A route adds a modulation amount to the knob's current value without changing its position. At 100 % depth, the following voltage ranges apply:

- Most controls are **bipolar**. An input of −5 V to +5 V modulates the control across its full range, centred on the knob's current value.
- Controls typically modulated by an envelope, such as levels, are **unipolar**. An input of 0 V to 10 V increases the control's value from its current setting by an amount equal to its full range.
- Pitch-related controls use **1 V per octave** where applicable.

Each route's row displays its voltage range. Nori limits the modulated value to the control's range. For controls with discrete options, modulation selects one of the available options.

### Triggers

Some engines have **functions** in addition to parameter controls, such as **CLOCK** and **RESET** on the sequencing engines. These functions appear in the **FUNCTIONS** group of the target selection window. A route assigned to a function activates it each time the input voltage rises above 1 V. The input voltage must fall below 0.1 V before the function can be triggered again. Depth does not affect triggers.

### Routes and presets

Many presets include predefined routes. Most of these presets assign P1 and P2 to two controls suitable for expressive modulation. You can modulate these presets by connecting a signal to P1 or P2 without configuring any routes.

The following rules apply when changing presets:

- Nori removes the routes provided by the previous preset and adds the routes provided by the new preset.
- **Nori retains your own routes.** This includes any route you create and any preset route whose source, target or depth you modify.
- If one of your routes has the same input and target as a route in the new preset, Nori uses your route instead.
- A route whose target belongs to a different engine remains inactive until you select another preset that uses that engine.

***

## Keeping your sounds

There are three ways to save your current sound in Nori:

- **The patch.** Saving your Rack patch saves Nori's complete configuration, including the original preset, all on-screen control values, the play mode, the P1/P2 routes and any edits you have made to other presets. Reopening the patch restores these settings.
- **Rack module presets.** Right-click Nori and choose **Preset > Save as** to save the current sound as a Rack preset file. You can load this file into any instance of Nori using **Preset > Load**. This is the easiest way to create your own preset library.
- **Duplicating the module.** Press Ctrl+D to create a copy of Nori with its current sound. You can adjust the settings on the copy and compare the result with the original.

### Randomize

Rack's **Randomize** function (right-click, or Ctrl+R) randomizes the controls of the current engine. When **Smart randomize** is enabled (the default; see the right-click menu), each engine uses its own randomization rules. These rules vary controls that produce useful sound variations while generally preserving settings such as tuning, tempo and overall level. They also avoid parameter combinations that are likely to produce silent or harsh sounds. Disable Smart randomize to randomize the controls without these restrictions. BANK and PRESET are never randomized.

### Initialize

Rack's **Initialize** function (right-click, or Ctrl+I) loads the first preset of the first bank, removes all user-defined routes and restores every edited preset to its factory settings.

***

## The right-click menu

- **Smart randomize**: Enables or disables Smart randomize as described above. It is enabled by default, and the setting is saved with the patch.
- **Play mode**: Selects Poly, Mono or Legato. See [Play modes](#play-modes-poly-mono-and-legato).
- **Revert preset to factory**: Restores the current preset to its factory settings and discards your edits to it. This item is unavailable if the preset has not been edited.
- **Revert all edited presets**: Restores every edited preset to its factory settings. The right side of the menu item displays the number of presets with retained edits.

***

## The splash screen

When you add a Nori module to a patch, its screen displays an animation for about five seconds before displaying the preset. Click anywhere on the screen to skip the animation. Clicking the screen during the animation does not activate any controls. The animation does not affect the sound, and you can play Nori while it is displayed.

***

# The engines

Each preset uses one of Nori's 33 engines. This section describes how each engine generates sound, what its screen displays, how its controls work and which presets use it.

The following table lists each engine, the number of presets that use it and the banks containing those presets. Click an engine's name to open its chapter.

| Engine | What it does | Presets | Banks |
|---|---|---|---|
| [Analog](./engines/analog.md) | Provides a complete virtual-analog synthesizer with oscillators, filters, envelopes, LFOs and a pedal board of effects. | 47 | Bass, Mallets and Bells, Plucks, Strings, Pads, Brass, Leads, FX |
| [FM](./engines/fm.md) | Uses six-operator FM synthesis similar to that of classic 1980s FM keyboards. Sounds include electric pianos, bells, basses, mallets and woodwinds. | 39 | Bass, Keys, Organ, Mallets and Bells, Plucks, Strings, Pads, Brass, Woodwinds, Leads, Vocal Sounds |
| [Howl](./engines/howl.md) | Simulates a driven electric guitar, including a picked string, a pedal, six amps and a speaker cabinet. Feedback allows held notes to sustain or gradually change to a harmonic. | 33 | Bass, Plucks, Strings, Woodwinds, Leads, FX |
| [Modal](./engines/modal.md) | Simulates the resonances of struck and bowed objects, including marimbas, vibraphones, bells, bowls, glasses, steel pans and drums. | 33 | Bass, Keys, Mallets and Bells, Plucks, Pads, Leads, FX |
| [Chip](./engines/chip.md) | Reproduces the waveforms and playing techniques of early video-game sound chips. | 30 | Bass, Keys, Mallets and Bells, Plucks, Pads, Leads, FX |
| [Gloam](./engines/gloam.md) | Produces dark, slowly changing drones suitable for cinematic background sounds. Each note simulates an ensemble of eight players. | 24 | Bass, Strings, Pads, Brass, Woodwinds, Vocal Sounds, FX |
| [Phase](./engines/phase.md) | Uses phase distortion instead of a filter. A single SHAPE control changes the waveform from a sine wave to a saw, square or pulse wave. | 20 | Bass, Keys, Mallets and Bells, Strings, Pads, Brass, Leads, FX |
| [Wub](./engines/wub.md) | Produces wobble bass sounds for dubstep and related styles. | 20 | Bass, Leads, FX |
| [Fold](./engines/fold.md) | Uses west-coast synthesis with a complex oscillator whose output passes through a wavefolder, a low-pass gate and a resonator. | 20 | Bass, Mallets and Bells, Plucks, Pads, Leads, FX |
| [Relay](./engines/relay.md) | Uses wave sequencing with vector mixing. Each of the four oscillators plays a sequence of waveforms. | 19 | Bass, Keys, Mallets and Bells, Plucks, Strings, Pads, Brass, Woodwinds, Leads, Vocal Sounds, FX |
| [Undertone](./engines/undertone.md) | Generates the undertone series by dividing the fundamental frequency and processes the resulting tones through fixed formant filters. | 19 | Bass, Organ, Pads, Leads, Vocal Sounds, FX |
| [Tines](./engines/tines.md) | Simulates tine and reed electric pianos with a pickup, amp, phaser, chorus and tremolo. | 19 | Bass, Keys, Mallets and Bells, Pads |
| [Chorus Poly](./engines/chorus-poly.md) | Provides a polyphonic analog voice similar to those of classic 1980s polyphonic synthesizers. Sounds include strings, pads, polyphonic brass and pulse basses. | 18 | Bass, Keys, Organ, Mallets and Bells, Strings, Pads, Brass, Woodwinds |
| [Strings](./engines/strings.md) | Simulates violin, viola, cello and double bass as individual instruments or sections. It supports bowed, plucked and struck playing techniques. | 18 | Bass, Strings, Pads, Leads, FX |
| [Swarm](./engines/swarm.md) | Uses up to eight oscillators per note to produce buzzing unison sounds or chords. | 18 | Bass, Strings, Pads, Leads, FX |
| [Wind](./engines/wind.md) | Simulates air-driven instruments, including organ pipes, flutes, recorders, reeds, harmonium and accordion. | 18 | Keys, Organ, Pads, Woodwinds, Leads, FX |
| [Waveguide](./engines/waveguide.md) | Uses a physical model of a plucked string to produce guitar, harp, banjo, koto, pizzicato and synth pluck sounds. | 17 | Bass, Mallets and Bells, Plucks, Strings |
| [Wavetable](./engines/wavetable.md) | Uses wavetable synthesis with two oscillators and two filters. | 17 | Bass, Keys, Mallets and Bells, Plucks, Strings, Pads, Brass, Leads, Vocal Sounds, FX |
| [Bark](./engines/bark.md) | Uses a physical model of an electric piano in which a hammer strikes a tine or reed and a pickup detects its vibration. | 17 | Bass, Keys, Mallets and Bells, Pads |
| [Strum](./engines/strum.md) | Simulates strummed-chord instruments from the early 1980s, such as electronic chord harps, with built-in rhythms and an auto-bass. | 17 | Keys, Mallets and Bells, Plucks, Pads, FX |
| [Ribbon](./engines/ribbon.md) | Models the ribbon-and-ring electronic instrument from 1928, including its glissando and expression key. | 16 | Strings, Pads, Leads, Vocal Sounds, FX |
| [Horn](./engines/horn.md) | Uses a physical model of brass instruments, including trumpet, horn, trombone and tuba. | 16 | Bass, Pads, Brass, Leads, FX |
| [Choir](./engines/choir.md) | Generates sung vowel sounds for choirs, ensembles, solo voices and formant pads. | 16 | Pads, Leads, Vocal Sounds, FX |
| [Talk](./engines/talk.md) | Produces a synthesized voice similar to those of early speech machines. The voice speaks or sings short phrases at the played pitch. | 15 | Pads, Leads, Vocal Sounds, FX |
| [Ladder](./engines/ladder.md) | Uses three oscillators and a ladder filter, similar to classic monophonic synthesizers. Sounds include basses, leads, brass and strings. | 14 | Bass, Keys, Plucks, Strings, Brass, Leads, FX |
| [Sitar](./engines/sitar.md) | Simulates a string on a sitar's jawari bridge, including sympathetic strings and note bending by pulling the string (meend). | 14 | Plucks, Pads, Leads |
| [Chimes](./engines/chimes.md) | Simulates wind chimes made of tubes, bells, shells or bamboo canes. While you hold a key, simulated wind makes the pieces strike each other. | 10 | Mallets and Bells, FX |
| [Basic](./engines/basic.md) | Uses classic subtractive synthesis with two oscillators. | 8 | Bass, Keys, Organ, Pads, Leads |
| Tanbo | Simulates a guzheng, a Chinese plucked zither with movable bridges, and can add its own plucks and rolls to the notes you play. | 8 | Plucks |
| Organ | Simulates a drawbar tonewheel organ with a rotary speaker. | 6 | Organ |
| [Fretboard](./engines/fretboard.md) | Simulates a bass string striking the frets during slap and pop techniques or forceful playing with a pick or fingers. | 4 | Bass, Plucks |
| [Acid](./engines/acid.md) | Produces 303-style acid bass sounds with distortion. | 3 | Bass |
| [Acid Machine](./engines/acid-machine.md) | Uses a sequenced 303 to play an acid bass line in the key of the held note. | 3 | Bass |

***

# Presets by bank

The following list shows the presets in each bank, in the order in which they appear in Nori. Read down each column.

<table>
<tr>
<td valign="top">

### Bass

- Pluck Bass
- Ladder Bass
- Glide Bass
- FM Bass
- Hollow FM Bass
- Snap Bass
- Round Sub
- Acid Saw
- Acid Square
- Acid Overdrive
- Driving Acid Line
- Dub Acid Line
- Overdriven Acid Line
- Chorus Pulse Bass
- Slap Bass
- Fretboard Pick Bass
- Fretboard Finger Bass
- Finger Bass
- Pick Bass
- Upright Bass
- Synthwave Stab Bass
- Synthwave Unison Bass
- Hoover
- Reese
- Wide Reese
- Wobble Bass
- 808 Boom
- Classic 808
- 808 Dirty
- Toad Bass
- Membrane Bass
- Reese Wobble
- FM Growl Bass
- Industrial Grind
- Triangle Bass
- Square Bass
- Arp Bass
- Octave Hopper
- Acid Chip Bass
- Reso Pluck Bass
- Ring Slap Bass
- Techno Bounce
- AI Slop Bass
- Step Bass
- Morph Bass
- Origami Bass
- Rubber Bass
- Divided Bass
- Polymeter Bass
- Sub Stairs
- Bark Tine Bass
- Staccato Tuba
- Tine Bass
- Growl Reed Bass
- Arco Bass
- Upright Pizzicato
- Hive Bass
- Hornet Bass
- Square Drone Bass
- Tectonic Sub
- Pulse Below
- Half-Time Wub
- Triplet Roller
- Rate Switcher
- Yoi Growl
- Says Wow
- Yah Yah Riddim
- Riddim Zipper
- Neuro Reese
- Fold Monster
- Tearout
- Dub Pressure
- Wub Per Note
- Stab and Roll
- Bass Marimba
- Log Drum Bass
- Glass Bass
- Sub Rumble
- Grind Bass
- Chug Bass
- Octave Under Bass
- Phasor Warp
- Growl Ladder
- Fifth Stack Bass
- Boing Bass
- Sync Bite

### Keys

- Glass Keys
- FM E.Piano
- Reed Piano
- Clav
- Polysynth Stab
- Funk Keys
- Chorus Harpsichord
- FM E.Piano 1
- FM Harpsichord
- Split Filter Keys
- Organ Chip
- Crystal Arp
- Gated Chords
- Echo Chords
- Bent Tine Piano
- Bent Harpsichord
- Conclave
- Musette Accordion
- Tine Keys
- Songbook Chords
- Bossa Strum
- Bare Tines
- Barking Tines
- Bell Tines
- Pan Tines
- Phased Tines
- Bright Chorus Tines
- Felt Tines
- Bark Worn Tines
- Pedal Tines
- Reed Keys
- Bark Snarling Reed
- Spring Tines
- Velvet Tines
- Bark Tines
- Glass Tines
- Phase Tines
- Ping Pong Tines
- Hollow Tines
- Overdriven Tines
- Worn Tines
- Soul Reed
- Tremolo Reed
- Snarling Reed
- Mellow Reed
- Sixties Combo Piano
- Celesta
- Toy Piano
- Soft Landing
- Pulse Clav
- Dub Chord
- Warehouse Stab

</td>
<td valign="top">

### Organ

- Organ
- Chorus Organ
- FM Pipe Organ
- Simple Organ
- Tonewheel Jazz
- Full Tonewheel
- Gospel Drawbars
- Rock Overdrive
- Soft Ballad Organ
- Whistle Organ
- Principal Chorus
- Full Plenum
- Stopped Flute
- Flute Celeste
- Gamba Celeste
- Trumpet Stop
- Vox Humana Trem
- Parlour Harmonium
- Mixture Stop
- Radio Hall Organ
- Reed Mixture

### Mallets and Bells

- Bell
- Marimba
- Glass
- Chorused Bell
- FM Vibes
- FM Glockenspiel
- FM Xylophone
- FM Tubular Bells
- Renda
- Silver Hammers
- Modal Mallet
- Bell Chip
- Ring Bells
- Bent Bell
- Phase Vibes
- Tine Rain
- Kalimba Steps
- Rosewood Marimba
- Folded Bell
- Bamboo Chime
- Steel Tongue
- Tine Plate
- Bell Sweep
- Bar Chimes
- Marimba Ladder
- Tonebar Bells
- Struck Reeds
- Tine Celeste
- Electric Vibes
- Electric Thumb Piano
- Concert Marimba
- Marimba Roll
- Xylophone
- Vibraphone
- Glockenspiel
- Tubular Bells
- Bronze Bell
- Singing Bowl
- Crystal Glasses
- Kalimba
- Music Box
- Steel Pan
- Handpan
- Gamelan Gender
- Timpani
- Bell Plate
- Hyoshigi
- Frost Bells
- Cross Mod Bell

### Plucks

- Filter Pluck
- FM Harp
- FM Koto
- FM Sitar
- FM Guitar
- FM Banjo
- Steel-String Guitar
- Nylon-String Guitar
- Clean Electric Guitar
- Muted Electric Guitar
- Concert Harp
- Banjo
- Koto
- Synth Pluck
- Needle
- Cosmos
- Bitcrush Pluck
- Soft Transport
- Blip Pluck
- Pluck Arp
- Polyrhythm Pluck
- Evolving Arp
- Strummed Steps
- Bongo Ping
- Folded Pluck
- Rubber Pluck
- Gourd Pluck
- Chord Harp
- Stacked Thirds
- Porch Strummer
- Fingerpicked Harp
- Sitar
- Tanpura
- Electric Sitar
- SlideTar
- PolyTar
- Hammered Dulcimer
- Edge of Breakup
- Wide Chime
- Muted Drive
- Slapback Twang
- Warm Neck
- Twelve String
- Muted Echo
- Tremolo Surf
- Nylon Guitar
- Paper Harp
- Ping Pong Pluck
- Glass Stairs

</td>
<td valign="top">

### Strings

- String Machine
- Chorus Strings
- FM Strings
- FM Pizzicato
- Pizzicato Strings
- Imperial
- PWM Strings
- Bent Strings
- Bowed Motion
- Palm Strings
- Sympathetic Viol
- Spring Gambe
- Solo Violin
- Solo Cello
- String Quartet
- Violin Section
- Cello Section
- String Orchestra
- Marcato Strings
- Spiccato Strings
- Tremolo Strings
- Pizzicato Section
- Flautando Strings
- Con Sordino
- Hive Strings
- Shimmer Ensemble
- Cluster Strings
- Slow Bow Bed
- Feedback Fifths
- Endless Strings
- Three Pulse Strings
- Analog Strings

### Pads

- Soft Pad
- Detuned Pad
- Metallic Pad
- Air Pad
- Sweep Pad
- Warm Chorus Pad
- Orchestral Pad
- Release Sweep
- Warm Analog Pad
- PWM Polysynth Pad
- Resonant Sweep Pad
- Halo Pad
- Dark Drone Pad
- Supersaw Pad
- Warhog
- Jam 13
- Glass Scanner
- Choir Pad
- Crushed Pad
- Slow Drift Arp
- Breathing Pad
- Formant Pad
- Stepped Sweep Pad
- Vocoder Pad
- Angel Pad
- Vowel Drone
- Chapel Air
- Glass Cathedral
- Night Transit
- Drift Choir
- Rust Horizon
- Folded Drone
- Shoreline Pad
- Shimmer Strum
- Music Box Haze
- Drone Harp
- Glow Lamp Pad
- Falling Undertones
- Prime Drone
- Bark Tine Haze
- Drifting Tines
- Horn Swell
- Diffuser Pad
- Palm Halo
- Gong Bloom Pad
- Tine Haze
- Adagio Strings
- Opening Sky
- Sunrise Chord
- Overtone Choir
- Gathering Dusk
- Pentatonic Cloud
- Evolving Organoid
- Slow Leviathan
- Quiet Colossus
- Lydian Aurora
- Black Sun
- Standing Stone
- Deckard
- Submerged
- Glass Armonica
- Bowed Vibraphone
- Temple Bowls
- Wind Harp
- Circuit Rash
- Paper Cranes
- Overtone Sweep
- Loom
- Dusk Clicker
- Glass Tide
- Minor Ninth Pad
- Vaulted Saws
- Hollow Pad
- Gated Saws
- Spiral Pad

### Brass

- Brass
- Poly Brass
- Swell Brass
- Big 12 dB Brass
- 24 dB Poly Brass
- Brass Stab
- Wavefold Brass
- Phase Horns
- Brass Motion
- Solo Trumpet
- Stem Mute Trumpet
- Cup Mute Trumpet
- Flugel Ballad
- Band Cornet
- Four French Horns
- Stopped Horn
- Slide Trombone
- Plunger Growl
- Mellow Euphonium
- Fanfare Trio
- Lip Slur Horn
- Low Brass Tide
- Ladder Brass
- Velvet Horns

### Woodwinds

- Clarinet
- FM Flute
- FM Piccolo
- FM Oboe
- FM Clarinet
- FM Bassoon
- FM Recorder
- FM Pan Flute
- Breathy Flute
- Alto Recorder
- Pan Pipes
- Clay Ocarina
- Wooden Clarinet
- Pastoral Oboe
- Chiff Flute
- Reed Fog
- Glass Flute

</td>
<td valign="top">

### Leads

- Velvet Pulse
- Sliding Saws
- Sync Lead
- Sync Sweep Lead
- Supersaw Lead
- Mono Saw Lead
- Whine Lead
- Chiff Lead
- Fifths Lead
- Screaming Lead
- Chip Pulse Lead
- Future Lead
- Thin Hissy
- Mouser
- Supersaw Anthem
- Sync Sweep Lead
- Zombie Lead
- Neon
- Pulse Hero
- Chip Arp
- Hollow Lead
- Octave Sweep Arp
- Euclid Arp
- One Finger Arp
- Chip Sync
- Reso Sweep Lead
- Square Bend Lead
- Talk Box Lead
- Vocoder Lead
- Bright and Clear
- Sung Lead
- Blues Harmonica
- Overtone Lead
- Timbre Lead
- Zero Cross Lead
- Wire Lead
- Trumpet Mixture
- Ratio Arp
- Doit Lead
- Ribbon Lead
- Gambe Lead
- Nasal Ribbon
- Octave Ribbon
- Folk Fiddle
- Hive Lead
- Angry Wasp
- Whistling Flock
- Blooming Fifths
- Hollow Swarm Lead
- Sync Screech
- Yoi Lead
- Pumping Chords
- Singing Saw
- Crystal Lead
- Wire Wall
- Machine Chug
- Drop Riff
- Crunch Stack
- Hot Lead
- Singing Sustain
- Octave Bloom
- Twelfth Howl
- Octave Fuzz
- Sputter Fuzz
- End of Days
- Wire Line
- Combo Growl
- Brutal
- Bender
- Banger
- Pinch Scream
- Three Saw Lead
- Ladder Whistle
- Emollient

### Vocal Sounds

- FM Voice
- Vowel Morph
- Singing Machine
- Robot Choir
- Whisper Box
- Tiny Robot
- Giant Robot
- Vocoder Choir
- Count Off
- Toy Talker
- Cathedral Choir
- Aria
- Low Chant
- Children's Choir
- Doo Section
- Mmm-Ahh
- Lah Singers
- Breath Choir
- Tenor Section
- Swaying Vowels
- Syllable Chain
- Whisper Steps
- Undertone Choir
- Vowel Steps
- Throat Drone
- Ether Voice
- Soprano Wail
- Ghost Voice
- Hollow Congregation
- Mountain Throat

### FX

- Replicator
- Territory
- Chip Kick
- Noise Hat
- Chip Snare
- Laser
- Pickup
- Swing Hats
- Noise Surf
- Tin Can Warning
- Number Station
- Beatbox Robot
- Glitch Talker
- Giant Voice
- Tiny Choir
- Haunted Choir
- Overblown Pipes
- Clockwork
- Scrub Wheel
- Random Pings
- Ring Swirl
- Ocean Wash
- One Finger Band
- Waltz Machine
- Rain on Strings
- Zipper Strum
- Bird Calls
- Tower Bells
- Ratio Machine
- Alphorn Valley
- Metal Gong
- Sci-Fi Swoop
- Ribbon Wind
- Col Legno
- Ponticello Shiver
- Gathering Swarm
- Breathing Hive
- Overtone Zip
- Endless Descent
- Rising Dread
- Bowed Metal
- Wind in the Wires
- Glass Vigil
- Hull Stress
- Dub Siren
- Pew Pew
- Babble Bot
- Landing Bay
- High Tension
- Space Chase
- Concrete
- Tam-Tam Swell
- Temple Bell
- Disoriented
- Feedback Squeal
- Drill Press
- Dying Radio
- Sample and Hold
- Ring Steps
- Illusionary Voices

</td>
</tr>
</table>
