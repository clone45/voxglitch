# Organ

![The Organ engine](../images/engine_organ.jpg)

Organ models a tonewheel organ played through a rotary speaker. It has nine drawbars, a percussion section, a vibrato and chorus selector, key click, tonewheel leakage, an overdriven amplifier and a two-rotor speaker with slow and fast speeds. It is intended for organ parts in jazz, rock, gospel, soul and pop, including held chords, percussive comping, fast runs and bass lines.

## How it makes sound

Organ models the following parts of a tonewheel organ in signal processing order:

- **Tonewheels.** A **tonewheel** is a rotating wheel that generates a continuous sine tone. Organ has one shared bank of 91 tonewheels tuned a semitone apart, starting at C1 (32.7 Hz). The wheels turn continuously. Pressing a key connects it to wheels that are already turning rather than generating a separate tone. Because every key uses the same bank, two keys that require the same pitch use the same wheel. The shared tones reinforce each other without producing beats, giving held chords the stable sound of a tonewheel organ.
- **Drawbars.** Each key connects to nine wheels, one for each **drawbar**. A drawbar is a sliding control that sets the level of a specific pitch relative to the key. Drawbar pitches are specified in **footage**, based on the length of an organ pipe in feet. An 8' (eight-foot) pipe sounds at the key's pitch, a 4' pipe an octave higher and a 16' pipe an octave lower. The drawbars allow you to adjust the relative levels of the sine tones that make up the sound, including its individual harmonics. The wheels are tuned a semitone apart, so the fifths and thirds of the upper drawbars are tuned to the nearest semitone of the scale.
- **Percussion.** **Percussion** adds a decaying tone to the start of a note at either the 4' or the 2 2/3' pitch. This produces a percussive attack while the drawbar tones continue to sound. Percussion is triggered only when a key is pressed with no other key held down (see [PERCUSSION](#percussion)).
- **Key click and leak.** **Key click** is the brief noise produced when the electrical contacts under each key close and open. **Leak** is the low-level sound of all the other tonewheels that is audible alongside the played notes on a real instrument.
- **Vibrato and chorus.** A **scanner** periodically varies the pitch of the entire organ sound. Vibrato uses the pitch-modulated sound on its own, while chorus mixes it with the unmodulated sound.
- **Drive.** An overdriven tube amplifier is placed before the speaker. It produces mild saturation at low settings and increasingly pronounced distortion at higher settings.
- **Rotary speaker.** A **rotary speaker** divides the sound into two frequency bands. The low frequencies (below 800 Hz) go to a rotating **drum**, and the high frequencies go to a rotating **horn**. As the horn rotates towards and away from the listener, its sound varies slightly in pitch and level. The drum's sound varies only in level. Two microphones on opposite sides of the speaker produce the stereo image. The speaker has slow and fast rotation speeds. The horn and drum take different amounts of time to change between these speeds.

After the rotary speaker, the signal passes through LEVEL and a fixed reverb.

Each note starts when you press its key and stops when you release it. As on a real tonewheel organ, there is no envelope apart from a short fade of a few milliseconds at the start and end of each note. The sound does not respond to velocity.

## The screen

The screen has two views. Use the scroll bar at the right edge of the screen to move between them.

- **The console** is the first view. It contains the drawbars, PERCUSSION, VIBRATO / CHORUS and the rotary speaker with its speed keys.
- **The inside of the organ** is the second view. It contains the TONE GENERATOR picture and the six knobs CLICK, LEAK, DRIVE, ROTOR, VERB and LEVEL. Each knob is below a picture of the part it adjusts.

![The second view of the Organ engine](../images/organ_inside.jpg)

There are four types of controls:

- **Drawbars.** You can adjust the nine drawbars by pulling their handles down. See [Using the drawbars](#using-the-drawbars).
- **Rocker tabs.** Each of the four PERCUSSION tabs displays both available settings. The half that is pressed down and dark indicates the current setting. Click the other half to change the setting.
- **Key groups.** VIBRATO / CHORUS and the speaker speed controls have one key for each setting. The selected key is dark. Click a key to select its setting.
- **Knobs.** The knobs work as described in the general part of this manual.

The remaining pictures are displays that show the current settings and what the engine is playing. They do not respond to the mouse.

Hover over a control to see its name and value in the title line. Drawbar positions are displayed as step values from 0 to 8 (for example, `8' 6` or `8' 5.5` for a position between steps). Knob values are displayed as percentages. The VERB knob is called REVERB in the title line.

On the routing screen, the engine's controls are grouped under the tabs DRAWBARS, PERCUSSION, VIBRATO, TONE, ROTARY and OUT. The drawbars are listed by their full footage, such as 5 1/3' and 2 2/3'. The percussion tabs are listed as Percussion, Perc harmonic, Perc decay and Perc volume. VERB is listed as Reverb. Organ has no trigger functions. To switch the rotary speaker's speed from P1 or P2, route to Speed (see [Switching the speed from P1 or P2](#switching-the-speed-from-p1-or-p2)).

### Notes, pitch and play modes

- **Polyphony.** Organ has no voice limit or voice stealing. It plays every note on all 16 channels of the GATE input, together with the note played on the panel keyboard.
- **Play mode.** Organ ignores the Poly, Mono and Legato settings. All held notes sound, as on an organ.
- **Velocity.** Neither the VEL input nor the position at which you click a panel key affects the sound.
- **Pitch.** Pitches are quantised to whole semitones. Each note uses the tonewheels nearest to its pitch. A PITCH voltage between two semitones plays the nearest semitone. Gradual changes in pitch produce changes in semitone steps.
- **Range.** Notes below C2 are raised by octaves and notes above C7 are lowered by octaves until they fall within the range of C2 to C7. If a drawbar requires a tonewheel outside the available bank, it uses a tonewheel one or more octaves closer to the centre of the range. This is called **foldback** and also occurs in real tonewheel organs.
- **Glissando.** If the pitch of a held note changes, for example when you drag across the panel keyboard, the note changes to the new key and produces a key click.

## DRAWBARS

Each drawbar controls the level of a tone at a specific pitch relative to the key being played. The footage is printed above each drawbar. Fractional footages are displayed as decimals: 5.3 for 5 1/3', 2.7 for 2 2/3', 1.6 for 1 3/5' and 1.3 for 1 1/3'.

| Control | What it does |
|---|---|
| **16** | Sets the level of the tone one octave below the key's pitch. |
| **5.3** | Sets the level of the tone a fifth above the key's pitch (5 1/3'). Together with the 16' drawbar, it increases the low-frequency content of the sound. |
| **8** | Sets the level of the tone at the key's pitch. This tone is the fundamental frequency of the sound. |
| **4** | Sets the level of the tone one octave above the key's pitch. |
| **2.7** | Sets the level of the tone one octave and a fifth above the key's pitch (2 2/3'). |
| **2** | Sets the level of the tone two octaves above the key's pitch. |
| **1.6** | Sets the level of the tone two octaves and a major third above the key's pitch (1 3/5'). |
| **1.3** | Sets the level of the tone two octaves and a fifth above the key's pitch (1 1/3'). |
| **1** | Sets the level of the tone three octaves above the key's pitch. When percussion is enabled, this drawbar is silent and its footage and step number are displayed in a lighter colour. See [PERCUSSION](#percussion). |

The drawbar handles use three colours based on those of a physical organ's drawbars. The two lowest-pitched drawbars (16 and 5.3) have grey handles. The drawbars that produce tones at the key's pitch or its octaves (8, 4, 2 and 1) have light handles. The drawbars that produce fifths and thirds (2.7, 1.6 and 1.3) have dark handles.

Moving a drawbar down increases its level. Each step down exposes one notch on the drawbar shaft. The number below the drawbar indicates its current step, rounded to the nearest whole number. Together, the nine numbers represent the drawbar setting in standard organ notation. At the top position (0), the drawbar is silent. Each step down increases the level by approximately 3 dB, with the maximum level at step 8. The drawbars are continuously adjustable, allowing intermediate positions between steps and smooth adjustment through P1/P2 routing. Level changes are smoothed to prevent clicks when adjusting a drawbar while holding notes.

The levels of all drawbar tones are added together. As a result, a chord containing many notes with several drawbars pulled out is much louder than a single note with one drawbar pulled out. Use LEVEL to compensate for these volume differences.

The window below the drawbars displays their combined waveform over one cycle of the 16' tone. The display is dark while a key is held. The waveform also includes the percussion signal while it is sounding.

### Using the drawbars

- **Click** anywhere in a drawbar's column to move the handle to that height.
- **Drag** up or down to adjust the handle's position. For fine adjustment, hold **Ctrl** (Cmd on a Mac) while dragging. The handle moves at one eighth of the mouse's speed.
- Each drag counts as one undo step.
- Double-clicking does not reset a drawbar. Two quick clicks adjust its position twice. To reset a drawbar, right-click it and use Rack's menu.

## PERCUSSION

The PERCUSSION section has four rocker tabs. Click the half of each tab corresponding to the desired setting. Clicking the half that is already down has no effect. The first tab turns percussion on and off. The other three control the percussion settings. When percussion is off, these three tabs appear in a lighter colour but remain adjustable.

The line below the tabs displays the percussion tone. The waves are more closely spaced for 3RD, the decay is longer for SLOW, and the amplitude is lower for SOFT. While the percussion sounds, the line is dark and a dot moves along it.

| Control | What it does |
|---|---|
| **OFF / ON** | Turns percussion on or off. While percussion is on, the 1' drawbar produces no sound, as on a real tonewheel organ. The 1' drawbar retains its position and produces sound again when percussion is turned off. |
| **2ND / 3RD** | Sets the percussion pitch. 2ND is the second harmonic, one octave above the played note (the 4' pitch). 3RD is the third harmonic, one octave and a fifth above the played note (the 2 2/3' pitch). The percussion tone sounds at the selected pitch regardless of the drawbar settings. |
| **FAST / SLOW** | Sets how quickly the percussion level decreases. The percussion level reaches zero in about half a second with FAST and about two seconds with SLOW. |
| **NORMAL / SOFT** | Sets the percussion level. At NORMAL, the initial percussion level equals that of a fully pulled drawbar. SOFT reduces this level by half. |

### Single trigger

Percussion is triggered only when you press a key while no other key is held down. This behaviour is called **single trigger** and is also used by real tonewheel organs.

- All notes of a chord played together receive percussion.
- Pressing a key while another key is held does not retrigger percussion. Percussion sounds on the new note at the current decay level, which may already be zero.
- To hear percussion on every note, play detached (release each key before pressing the next). To hear percussion only at the start of a phrase, play legato (hold each key until the next key is pressed).

## VIBRATO / CHORUS

This section contains seven keys, with OFF on the left and three vibrato keys above three chorus keys. Click a key to select it. The scanner display below the keys shows a straight line for OFF, a moving wave for vibrato, and a moving wave over a straight line for chorus. The amplitude of the displayed wave increases with the modulation depth.

| Key | What it does |
|---|---|
| **OFF** | Disables vibrato and chorus. |
| **V1**, **V2**, **V3** | **Vibrato** varies the pitch of the entire organ sound at a rate of approximately 6.9 times per second. V1 has the lowest modulation depth, and V3 has the highest. |
| **C1**, **C2**, **C3** | **Chorus** uses the same pitch modulation at depths 1 to 3 and mixes the modulated and unmodulated signals in equal proportions. The small, periodic pitch differences between the two signals produce a fuller sound with continuous tonal variation. |

Vibrato and chorus affect all sounding notes together, including percussion, key click and leak. Both effects are applied before the drive and rotary speaker.

## TONE GENERATOR

The top of the second view displays the 91 tonewheels in a row, starting with C1 on the left. The wheels in use are raised, and their height indicates their level. The percussion wheels are also raised while percussion is sounding. LEAK raises all other wheels slightly while a key is held.

The keyboard below the wheels covers C2 to C7. The colors of held keys are inverted, with white keys displayed as dark and black keys as light. The keyboard is for display only and cannot be played with the mouse.

The tonewheel display also shows the effect of foldback. When a high key is played, its upper harmonics activate wheels an octave or more below their expected pitches.

## CLICK, LEAK and DRIVE

These knobs are located in the second view.

| Control | What it does |
|---|---|
| **CLICK** | The picture shows a key and its electrical contact, with a spark each time a key is pressed. The knob sets the level of the key click, which is a very short burst of high-frequency noise. Each key produces a click when pressed and a quieter click when released. A click also occurs when a note moves to a new key during a glissando. At zero, there is no key click. The default is 35 %. |
| **LEAK** | The picture shows a tonewheel at its pickup. The tonewheels behind it become darker as LEAK is increased. The knob sets the level of the leak, which is the faint sound of all 91 tonewheels at once. The leak is audible only while at least one key is sounding. At high settings, the leak is clearly audible along with the notes. At zero, there is no leak. The default is 20 %. |
| **DRIVE** | The picture shows the amplifier's tube between its input and output waveforms. The knob sets the amount of overdrive applied by the tube amplifier before the rotary speaker. The amplifier adds both even-numbered and odd-numbered harmonics. The amount of overdrive increases rapidly as the knob is turned up. The lower third of the range produces subtle overdrive, the middle produces more noticeable distortion, and the upper end produces heavy distortion. The effect is applied gradually over the first 15 % of the knob's range. There is no overdrive when DRIVE is at zero. The loudness of a full chord remains approximately constant as the amount of overdrive changes. The default is 10 %. |

The amplifier and speaker also slightly attenuate frequencies above about 6 kHz at any DRIVE setting.

## ROTARY

The rotary speaker is controlled by the three speed keys in the first view and the ROTOR knob in the second view.

| Control | What it does |
|---|---|
| **STOP**, **SLOW**, **FAST** | Selects the speed of the rotary speaker. Click the key for the desired speed. See the table below. |
| **Speaker picture** | Shows a cross section of the speaker cabinet, with the horn at the top and the drum at the bottom. Both are animated at their current speeds, including acceleration, deceleration and stopping. The arcs beside the cabinet indicate the direction and level of the sound. The arcs are darker on the side that the horn or drum faces and become darker as the sound level increases. |
| **ROTOR** | Sets the mix between the rotary speaker and the direct organ sound. The picture shows a top view of the cabinet between two microphones, with a wire passing around the cabinet. The microphones become darker as ROTOR is increased, and the wire becomes darker as ROTOR is reduced. At zero, the output contains only the direct organ sound, which is mono (apart from the reverb) and has no rotary modulation. At the maximum setting, the output contains only the rotary speaker sound. The default is 85 %. |

### The speeds

| Speed | Horn | Drum | Sound |
|---|---|---|---|
| **STOP** | Gradually stops | Gradually stops | The horn and drum remain in the positions where they stop. The speaker continues to affect the tone, but there is no rotary modulation. |
| **SLOW** | 0.8 turns per second | 0.66 turns per second | Slow, gentle modulation. This rotary speaker speed is traditionally called **chorale**. |
| **FAST** | 6.7 turns per second | 5.6 turns per second | Rapid modulation of pitch and amplitude. This speed is traditionally called **tremolo**. |

When the speed changes, the horn and drum accelerate or decelerate gradually. The horn takes about half a second to change speed, and the drum takes about two seconds. As a result, the modulation rates of the high and low frequencies change at different rates. The gradual acceleration from SLOW to FAST and deceleration from FAST to SLOW are audible. Switching between SLOW and FAST while playing is a common performance technique on this instrument.

### Switching the speed from P1 or P2

Organ does not have a dedicated trigger function for changing the speaker speed. To control the speed externally, route P1 or P2 to the **Speed** control on the routing screen (under the ROTARY tab). Speed is a unipolar control, so a positive voltage increases the speed from its current setting towards FAST.

- With SPEED set to **SLOW** and the routing depth set to 100 %, an input above about 2.5 V selects FAST, and 0 V selects SLOW again. You can use a gate, a sustain pedal or a footswitch connected to P1 or P2 to switch between slow and fast speeds. A lower routing depth requires a higher voltage (about 5 V at 50 % depth).
- With SPEED set to **STOP** and the routing depth set to 100 %, an input above about 2.5 V selects SLOW, and an input above about 7.5 V selects FAST.
- A negative routing depth reverses the direction of modulation. With SPEED set to **FAST** and the routing depth set to −100 %, an input above about 2.5 V selects SLOW.

The speed keys indicate the selected speed, including any changes made through modulation routing. The speaker picture shows the current rotation speed.

## VERB and LEVEL

These knobs are in the second view.

| Control | What it does |
|---|---|
| **VERB** | Sets the amount of reverb. The room illustration displays more arcs at higher settings. The reverb's size and decay are fixed. At zero, no reverb is applied. As VERB increases, the level of the direct sound gradually decreases to half its original level at the maximum setting. The default is 15 %. This control is labeled Reverb in the title line and on the routing screen. |
| **LEVEL** | Sets the output level after the rotary speaker and before the reverb. The default is 70 %. The meter above the knob displays the output signal level rather than the knob position. |

## Tips

- **Write drawbar settings as nine digits.** Organists often describe a drawbar setting using nine numbers from 0 to 8, one for each drawbar from 16' to 1'. For example, 888000000 means that the 16', 5 1/3' and 8' drawbars are fully pulled out and the remaining drawbars are fully pushed in. The numbers below the drawbars show the current setting in this form.
- **Start with the 16' and 8'.** These two drawbars produce a full sound with an emphasis on lower frequencies. Add the 4' to increase the midrange content, then add the upper drawbars to increase the high-frequency content. Pull out all nine drawbars for the loudest sound with the most high-frequency content, and reduce LEVEL to compensate for the increased volume.
- **For a thin, flute-like sound,** use only the 8' drawbar, or the 8' and 4'.
- **For a jazz sound,** use the 16', 5 1/3' and 8' drawbars, enable percussion with 3RD, FAST and NORMAL, and select C3. Release the keys between chords so that percussion is triggered for each chord.
- **Use the percussion as an accent.** Because the percussion uses a single trigger, legato playing produces percussion only on the first note of a phrase. Play detached notes to trigger percussion on every note.
- **Use CLICK and LEAK for realism.** A moderate CLICK setting reproduces the attack of a real tonewheel organ. Reduce CLICK for a less pronounced attack, such as when playing pad sounds. A low LEAK setting reproduces the faint background noise of the instrument.
- **Use DRIVE for rock sounds.** Low DRIVE settings add subtle harmonic distortion without producing obvious distortion. For a distorted rock organ sound, increase DRIVE towards the middle of its range and pull out more drawbars. Large chords produce more distortion than single notes.
- **Switch the speaker while you play.** Route a gate, a sustain pedal or a footswitch to Speed through P1 with SPEED set to SLOW. Press the pedal to increase the speaker speed during a phrase and release it to decrease the speed.
- **Use STOP for a static sound.** STOP gradually brings the rotors to rest and removes the rotary modulation. Switching from STOP to SLOW or FAST allows the speaker to accelerate gradually.
- **For a dry organ,** set ROTOR to zero and VIBRATO / CHORUS to OFF. Increase ROTOR to mix in the rotary speaker sound again.
- **For an expression pedal,** reduce LEVEL and route the pedal's CV to Level through P1. Level is a unipolar control, so the pedal increases the level from the knob setting.
- **Suggested P1/P2 targets** include Speed for switching the speaker speed, Level for expression control, Drive for increasing distortion during a solo, and the drawbars for changing the registration while playing.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
