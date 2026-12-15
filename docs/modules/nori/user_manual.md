# Nori - User Manual

![Nori](./images/nori_front_panel.jpg)

## Overview

Nori is a preset synthesizer. You can select a sound with two knobs and play it immediately. The presets include marimbas, wobble basses, choirs, drones and sitars.

Nori contains **31 synthesis engines**, including analog-style subtractive synthesis, FM, wavetable synthesis, physical models of strings, winds and struck objects, vocal synthesis, wave sequencing, and others. Nori includes **538 presets** organized into **12 banks**. Each preset selects a synthesis engine and specifies its parameter values. Each engine has its own set of controls on Nori's screen. You can use the presets without modification or adjust their parameters.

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
| Bass | 84 |
| Keys | 48 |
| [Organ](./engines/organ.md) | 21 |
| Mallets and Bells | 47 |
| Plucks | 46 |
| Strings | 30 |
| Pads | 64 |
| Brass | 22 |
| Woodwinds | 17 |
| Leads | 72 |
| Vocal Sounds | 30 |
| FX | 57 |

Within each bank, presets that use the same engine are generally grouped together. Adjacent presets often have similar sounds with different settings.

### What happens when you change presets

When you change presets, Nori immediately applies the engine and settings of the selected preset. Any held notes continue playing with the new preset. You can change presets while a sequence is playing.

**Nori retains your preset edits.** If you change a preset's controls, play mode or engine patterns and then select another preset, Nori retains the changes. When you select the edited preset again, Nori restores your settings. The top line of the screen displays `*` after the name of any preset that differs from its factory version. To restore the factory settings, select **Revert preset to factory** from the right-click menu. See [Keeping your sounds](#keeping-your-sounds).

Changing BANK does not change the position of PRESET. When you return to a bank, Nori selects the preset that corresponds to the current position of PRESET.

### Play modes: Poly, Mono and Legato

Each preset specifies a play mode. You can change this setting under **Play mode** in the module's right-click menu.

- **Poly**: Each note uses a separate voice. Most engines can play up to 6 notes simultaneously. Some engines with long decays, such as Modal and Wind, support more notes. A few engines support fewer notes. The engine chapters specify any different limits. If you exceed the limit, Nori fades out the oldest or quietest note so that the new note can play.
- **Mono**: Only one note plays at a time. Each new note restarts the sound. If you release a key while holding another, Nori returns to the held note.
- **Legato**: Only one note plays at a time. If you play a new note while holding another, the pitch changes gradually without restarting the sound. Presets for lead lines, bowed instruments and vocal sounds often use this mode.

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
- **Double-click** a knob to restore its default value.
- **Right-click** a knob to open Rack's standard menu, where you can enter an exact value or reset the knob.
- You can use **Undo** (Ctrl+Z) to undo any change.
- The knobs are standard Rack parameters, so you can control them using **MIDI-Map** and similar modules.
- **Choice boxes** display the selected setting as text inside a box. Depending on the engine, clicking a box either selects the next option or opens a list of available options. Each engine's chapter describes its choice boxes.
- **Labels and section headings** identify the purpose of each group of controls. Hover over a control to view its exact value in the title line.

Many engines have more controls than the screen can display at once. You can **scroll** through the controls using the scroll bar at the right edge of the screen. The mouse wheel continues to scroll the Rack workspace as usual.

Some engines include additional graphical displays and controls. The Modal engine displays the object being struck and the decay of each partial. The Relay engine includes a step sequencer that you can edit by dragging. The Talk and Choir engines display their phonemes. The engine chapters at the end of this manual describe these screens in detail.

***

## Modulating with P1 and P2

P1 and P2 are assignable inputs that can modulate any on-screen control. For example, you can connect an LFO to P1 and assign it to a filter's cutoff control, or connect an envelope to P2 and assign it to a decay parameter. You can also use a trigger signal to activate an engine's clock or reset function.

### The routing screen

![The routing screen](./images/nori_routing.jpg)

Click **ROUTING** in the title line to display the list of routes instead of the engine's controls. The engine continues playing while the routing screen is open. Click **BACK** to return to the engine's controls.

Each route occupies one row:

- **The source key** (P1 or P2): Click the key to switch the route's source between P1 and P2.
- **The target**: Click the target to choose which control the route modulates. The selection window organizes the engine's controls into groups using tabs along the top. Click a control to select it.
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

Some engines have **functions** in addition to parameter controls, such as **CLOCK** and **RESET** on the sequencing engines. These functions appear alongside the controls in the target selection window. A route assigned to a function activates it each time the input voltage rises above 1 V. The input voltage must fall below 0.1 V before the function can be triggered again. Depth does not affect triggers.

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

Each preset uses one of Nori's 31 engines. This section describes how each engine generates sound, what its screen displays, how its controls work and which presets use it.

The following table lists each engine, the number of presets that use it and the banks containing those presets. Click an engine's name to open its chapter.

| Engine | What it does | Presets | Banks |
|---|---|---|---|
| [FM](./engines/fm.md) | Uses six-operator FM synthesis similar to that of classic 1980s FM keyboards. Sounds include electric pianos, bells, basses, mallets and woodwinds. | 39 | Bass, Keys, Organ, Mallets and Bells, Plucks, Strings, Pads, Brass, Woodwinds, Leads, Vocal Sounds |
| [Analog](./engines/analog.md) | Provides a complete virtual-analog synthesizer with oscillators, filters, envelopes and LFOs. | 34 | Bass, Plucks, Pads, Brass, Leads, FX |
| [Howl](./engines/howl.md) | Simulates a driven electric guitar, including a picked string, a pedal, six amps and a speaker cabinet. Feedback allows held notes to sustain or gradually change to a harmonic. | 34 | Bass, Plucks, Strings, Woodwinds, Leads, FX |
| [Modal](./engines/modal.md) | Simulates the resonances of struck and bowed objects, including marimbas, vibraphones, bells, bowls, glasses, steel pans and drums. | 33 | Bass, Keys, Mallets and Bells, Plucks, Pads, Leads, FX |
| [Chip](./engines/chip.md) | Reproduces the waveforms and playing techniques of early video-game sound chips. | 30 | Bass, Keys, Mallets and Bells, Plucks, Pads, Leads, FX |
| [Gloam](./engines/gloam.md) | Produces dark, slowly changing drones suitable for cinematic background sounds. Each note simulates an ensemble of eight players. | 24 | Bass, Strings, Pads, Brass, Woodwinds, Vocal Sounds, FX |
| [Wub](./engines/wub.md) | Produces wobble bass sounds for dubstep and related styles. | 20 | Bass, Leads, FX |
| [Phase](./engines/phase.md) | Uses phase distortion instead of a filter. A single SHAPE control changes the waveform from a sine wave to a saw, square or pulse wave. | 19 | Bass, Keys, Mallets and Bells, Strings, Pads, Brass, Leads, FX |
| [Relay](./engines/relay.md) | Uses wave sequencing with vector mixing. Each of the four oscillators plays a sequence of waveforms. | 19 | Bass, Keys, Mallets and Bells, Plucks, Strings, Pads, Brass, Woodwinds, Leads, Vocal Sounds, FX |
| [Undertone](./engines/undertone.md) | Generates the undertone series by dividing the fundamental frequency and processes the resulting tones through fixed formant filters. | 19 | Bass, Organ, Pads, Leads, Vocal Sounds, FX |
| [Tines](./engines/tines.md) | Simulates tine and reed electric pianos with a pickup, amp, phaser, chorus and tremolo. | 19 | Bass, Keys, Mallets and Bells, Pads |
| [Strings](./engines/strings.md) | Simulates violin, viola, cello and double bass as individual instruments or sections. It supports bowed, plucked and struck playing techniques. | 18 | Bass, Strings, Pads, Leads, FX |
| [Swarm](./engines/swarm.md) | Uses up to eight oscillators per note to produce buzzing unison sounds or chords. | 18 | Bass, Strings, Pads, Leads, FX |
| [Wind](./engines/wind.md) | Simulates air-driven instruments, including organ pipes, flutes, recorders, reeds, harmonium and accordion. | 18 | Keys, Organ, Pads, Woodwinds, Leads, FX |
| [Waveguide](./engines/waveguide.md) | Uses a physical model of a plucked string to produce guitar, harp, banjo, koto, pizzicato and synth pluck sounds. | 17 | Bass, Mallets and Bells, Plucks, Strings |
| [Wavetable](./engines/wavetable.md) | Uses wavetable synthesis with two oscillators and two filters. | 17 | Bass, Keys, Mallets and Bells, Plucks, Strings, Pads, Brass, Leads, Vocal Sounds, FX |
| [Fold](./engines/fold.md) | Uses west-coast synthesis with a complex oscillator whose output passes through a wavefolder and a low-pass gate. | 17 | Bass, Mallets and Bells, Plucks, Pads, Leads, FX |
| [Bark](./engines/bark.md) | Uses a physical model of an electric piano in which a hammer strikes a tine or reed and a pickup detects its vibration. | 17 | Bass, Keys, Mallets and Bells, Pads |
| [Strum](./engines/strum.md) | Simulates strummed-chord instruments from the early 1980s, such as electronic chord harps, with built-in rhythms and an auto-bass. | 17 | Keys, Mallets and Bells, Plucks, Pads, FX |
| [Ribbon](./engines/ribbon.md) | Models the ribbon-and-ring electronic instrument from 1928, including its glissando and expression key. | 17 | Strings, Pads, Leads, Vocal Sounds, FX |
| [Horn](./engines/horn.md) | Uses a physical model of brass instruments, including trumpet, horn, trombone and tuba. | 16 | Bass, Pads, Brass, Leads, FX |
| [Choir](./engines/choir.md) | Generates sung vowel sounds for choirs, ensembles, solo voices and formant pads. | 16 | Pads, Leads, Vocal Sounds, FX |
| [Chorus Poly](./engines/chorus-poly.md) | Provides a polyphonic analog voice similar to those of classic 1980s polyphonic synthesizers. Sounds include strings, pads, polyphonic brass and pulse basses. | 15 | Bass, Keys, Organ, Mallets and Bells, Strings, Pads, Brass, Woodwinds |
| [Talk](./engines/talk.md) | Produces a synthesized voice similar to those of early speech machines. The voice speaks or sings short phrases at the played pitch. | 15 | Pads, Leads, Vocal Sounds, FX |
| [Basic](./engines/basic.md) | Uses classic subtractive synthesis with two oscillators. | 7 | Bass, Keys, Organ, Pads, Leads |
| Organ | Simulates a drawbar tonewheel organ with a rotary speaker. | 6 | Organ |
| [Sitar](./engines/sitar.md) | Simulates a string on a sitar's jawari bridge, including sympathetic strings and note bending by pulling the string (meend). | 5 | Plucks |
| [Fretboard](./engines/fretboard.md) | Simulates a bass string striking the frets during slap and pop techniques or forceful playing with a pick or fingers. | 4 | Bass, Plucks |
| [Acid](./engines/acid.md) | Produces 303-style acid bass sounds with distortion. | 3 | Bass |
| [Acid Machine](./engines/acid-machine.md) | Uses a sequenced 303 to play an acid bass line in the key of the held note. | 3 | Bass |
| [Ladder](./engines/ladder.md) | Uses three oscillators and a 24 dB ladder filter, similar to classic monophonic synthesizers. | 2 | Bass |

***

# Presets by engine

The following list shows the presets that use each engine.

### Acid

- Acid Saw
- Acid Square
- Acid Overdrive

### Acid Machine

- Driving Acid Line
- Dub Acid Line
- Overdriven Acid Line

### Analog

- Synthwave Stab Bass
- Synthwave Unison Bass
- Hoover
- Reese
- Wide Reese
- Wobble Bass
- 808 Boom
- Classic 808
- Pure Sub
- 808 Dirty
- Toad Bass
- Needle
- Warm Analog Pad
- PWM Polysynth Pad
- Resonant Sweep Pad
- Halo Pad
- Dark Drone Pad
- Supersaw Pad
- Warhog
- Jam 13
- Big 12 dB Brass
- 24 dB Poly Brass
- Brass Stab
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
- Replicator

### Bark

- Bark Tine Bass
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
- Tonebar Bells
- Struck Reeds
- Bark Tine Haze
- Drifting Tines

### Basic

- Pluck Bass
- Glass Keys
- Simple Organ
- Soft Pad
- Retro-Lead
- Glide Lead
- Mouser

### Chip

- Triangle Bass
- Square Bass
- Arp Bass
- Octave Hopper
- Acid Chip Bass
- Organ Chip
- Crystal Arp
- Gated Chords
- Echo Chords
- Bell Chip
- Ring Bells
- Blip Pluck
- Pluck Arp
- Polyrhythm Pluck
- Evolving Arp
- Crushed Pad
- Slow Drift Arp
- Pulse Hero
- Chip Arp
- Hollow Lead
- Octave Sweep Arp
- Euclid Arp
- One Finger Arp
- Chip Sync
- Chip Kick
- Noise Hat
- Chip Snare
- Laser
- Pickup
- Swing Hats

### Choir

- Angel Pad
- Vowel Drone
- Sung Lead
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
- Giant Voice
- Tiny Choir
- Haunted Choir

### Chorus Poly

- Chorus Pulse Bass
- Polysynth Stab
- Funk Keys
- Chorus Harpsichord
- Chorus Organ
- Chorused Bell
- String Machine
- Chorus Strings
- Sweep Pad
- Warm Chorus Pad
- Orchestral Pad
- Release Sweep
- Poly Brass
- Chorus Brass
- Clarinet

### FM

- FM Bass
- Hollow FM Bass
- Snap Bass
- Round Sub
- FM E.Piano
- Reed Piano
- Clav
- FM E.Piano 1
- FM Harpsichord
- Organ
- FM Pipe Organ
- Bell
- Marimba
- Glass
- FM Vibes
- FM Glockenspiel
- FM Xylophone
- FM Tubular Bells
- Filter Pluck
- FM Harp
- FM Koto
- FM Sitar
- FM Guitar
- FM Banjo
- FM Strings
- FM Pizzicato
- Detuned Pad
- Metallic Pad
- Air Pad
- Brass
- FM Flute
- FM Piccolo
- FM Oboe
- FM Clarinet
- FM Bassoon
- FM Recorder
- FM Pan Flute
- Sync Lead
- FM Voice

### Fold

- Folded Bass
- Rubber Bass
- Gate Marimba
- Folded Bell
- Bamboo Chime
- Tongue Drum
- Bongo Ping
- Folded Pluck
- Rubber Pluck
- Gourd Pluck
- Folded Drone
- Shoreline Pad
- Timbre Lead
- Zero Cross Lead
- Random Pings
- Ring Swirl
- Ocean Wash

### Fretboard

- Slap Bass
- Fretboard Pick Bass
- Fretboard Finger Bass
- Nylon Guitar

### Gloam

- Tectonic Sub
- Pulse Below
- Cluster Strings
- Slow Bow Bed
- Evolving Organoid
- Slow Leviathan
- Quiet Colossus
- Lydian Aurora
- Black Sun
- Standing Stone
- Deckard
- Submerged
- Low Brass Tide
- Reed Fog
- Hollow Congregation
- Mountain Throat
- Endless Descent
- Rising Dread
- Bowed Metal
- Wind in the Wires
- Glass Vigil
- Hull Stress
- Landing Bay
- High Tension

### Horn

- Staccato Tuba
- Horn Swell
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
- Doit Lead
- Alphorn Valley

### Howl

- Grind Bass
- Chug Bass
- Octave Under Bass
- Edge of Breakup
- Wide Chime
- Muted Drive
- Slapback Twang
- Warm Neck
- Twelve String
- Muted Echo
- Tremolo Surf
- Feedback Fifths
- Endless Strings
- Glass Flute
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
- Low Rate Lead
- Wire Line
- Combo Growl
- Brutal
- Bender
- Banger
- Pinch Scream
- Feedback Squeal
- Drill Press
- Dying Radio

### Ladder

- Ladder Bass
- Glide Bass

### Modal

- Bass Marimba
- Log Drum Bass
- Glass Bass
- Sub Rumble
- Celesta
- Toy Piano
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
- Hammered Dulcimer
- Glass Armonica
- Bowed Vibraphone
- Temple Bowls
- Wind Harp
- Singing Saw
- Crystal Lead
- Tam-Tam Swell
- Temple Bell
- Disoriented

### Organ

- Tonewheel Jazz
- Full Tonewheel
- Gospel Drawbars
- Rock Overdrive
- Soft Ballad Organ
- Whistle Organ

### Phase

- Bent Saw Bass
- Reso Pluck Bass
- Ring Slap Bass
- Techno Bounce
- AI Slop Bass
- Bent Tine Piano
- Bent Harpsichord
- Conclave
- Bent Bell
- Window Mallet
- Bent Strings
- Breathing Pad
- Formant Pad
- Stepped Sweep Pad
- Phase Horns
- Reso Sweep Lead
- Square Bend Lead
- Bright and Clear
- Noise Surf

### Relay

- Step Bass
- Morph Bass
- Tine Keys
- Tine Rain
- Kalimba Steps
- Strummed Steps
- Bowed Motion
- Glass Cathedral
- Night Transit
- Drift Choir
- Rust Horizon
- Brass Motion
- Chiff Flute
- Overtone Lead
- Syllable Chain
- Whisper Steps
- Clockwork
- Scrub Wheel
- Concrete

### Ribbon

- Palm Strings
- Sympathetic Viol
- Spring Gambe
- Diffuser Pad
- Palm Halo
- Gong Bloom Pad
- Ribbon Lead
- Swooping Sine
- Gambe Lead
- Nasal Ribbon
- Octave Ribbon
- Ether Voice
- Soprano Wail
- Ghost Voice
- Metal Gong
- Sci-Fi Swoop
- Ribbon Wind

### Sitar

- Sitar
- Tanpura
- Electric Sitar
- SlideTar
- PolyTar

### Strings

- Arco Bass
- Upright Pizzicato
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
- Adagio Strings
- Folk Fiddle
- Col Legno
- Ponticello Shiver

### Strum

- Songbook Chords
- Bossa Strum
- Tine Plate
- Bell Sweep
- Bar Chimes
- Marimba Ladder
- Chord Harp
- Stacked Thirds
- Porch Strummer
- Fingerpicked Harp
- Shimmer Strum
- Music Box Haze
- Drone Harp
- One Finger Band
- Waltz Machine
- Rain on Strings
- Zipper Strum

### Swarm

- Hive Bass
- Hornet Bass
- Square Drone Bass
- Hive Strings
- Shimmer Ensemble
- Opening Sky
- Sunrise Chord
- Overtone Choir
- Gathering Dusk
- Pentatonic Cloud
- Hive Lead
- Angry Wasp
- Whistling Flock
- Blooming Fifths
- Hollow Swarm Lead
- Gathering Swarm
- Breathing Hive
- Overtone Zip

### Talk

- Vocoder Pad
- Talk Box Lead
- Vocoder Lead
- Singing Machine
- Robot Choir
- Whisper Box
- Tiny Robot
- Giant Robot
- Vocoder Choir
- Count Off
- Toy Talker
- Tin Can Warning
- Number Station
- Beatbox Robot
- Glitch Talker

### Tines

- Tine Bass
- Growl Reed Bass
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
- Tine Celeste
- Electric Vibes
- Electric Thumb Piano
- Tine Haze

### Undertone

- Divided Bass
- Polymeter Bass
- Sub Stairs
- Mixture Stop
- Radio Hall Organ
- Reed Mixture
- Glow Lamp Pad
- Falling Undertones
- Prime Drone
- Wire Lead
- Trumpet Mixture
- Ratio Arp
- Undertone Choir
- Vowel Steps
- Throat Drone
- Bird Calls
- Tower Bells
- Ratio Machine
- Space Chase

### Waveguide

- Finger Bass
- Pick Bass
- Upright Bass
- Membrane Bass
- Renda
- Silver Hammers
- Steel-String Guitar
- Nylon-String Guitar
- Clean Electric Guitar
- Muted Electric Guitar
- Concert Harp
- Banjo
- Koto
- Synth Pluck
- Cosmos
- Pizzicato Strings
- Imperial

### Wavetable

- Reese Wobble
- FM Growl Bass
- Industrial Grind
- Split Filter Keys
- Modal Mallet
- Bitcrush Pluck
- Soft Transport
- PWM Strings
- Glass Scanner
- Choir Pad
- Wavefold Brass
- Supersaw Anthem
- Sync Sweep Lead
- Zombie Lead
- Neon
- Vowel Morph
- Territory

### Wind

- Musette Accordion
- Principal Chorus
- Full Plenum
- Stopped Flute
- Flute Celeste
- Gamba Celeste
- Trumpet Stop
- Vox Humana Trem
- Parlour Harmonium
- Chapel Air
- Breathy Flute
- Alto Recorder
- Pan Pipes
- Clay Ocarina
- Wooden Clarinet
- Pastoral Oboe
- Blues Harmonica
- Overblown Pipes

### Wub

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
- Phasor Warp
- Sync Screech
- Yoi Lead
- Pumping Chords
- Dub Siren
- Pew Pew
- Babble Bot
