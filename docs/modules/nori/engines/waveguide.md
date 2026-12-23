# Waveguide

![The Waveguide engine](../images/engine_waveguide.jpg)

Waveguide simulates plucked strings. It is designed for guitars, harps, banjos, kotos, pizzicato strings, plucked basses and synthesizer plucks.

## How it makes sound

Waveguide uses a physical model of a plucked string. A **waveguide** simulates a wave travelling along a string. The wave travels from one end of the string to the other and back. Each round trip takes one period of the note. As the wave travels, the string loses energy, mainly in its higher harmonics. This energy loss is called **damping**. It causes the note to decay and reduces its higher harmonics over time, as happens with a real string.

Each note passes through the following stages:

- **The excitation.** The **excitation** is the signal that causes the string to vibrate. In Waveguide, it consists of a short pick click, optionally mixed with a short burst of noise that simulates the pick scraping the string and the immediate response of the instrument's body. The excitation is filtered according to the pick hardness, key velocity and **pick position** (the point along the string where the pick meets it). The excitation is added to the existing string vibration, allowing a string to be picked again while it is still vibrating.
- **The strings.** Each note has one or two strings. The strings determine the pitch, the decay time of the note and the rate at which its higher harmonics decay. Each string can have stiffness, which makes its higher harmonics slightly sharp. Its pitch can also increase slightly when picked hard.
- **The sympathetic strings.** Eight additional strings are not picked directly. They respond to the notes you play and vibrate when a harmonic of a played note matches one of their pitches.
- **The body.** The **body** is the part of an instrument that the strings are attached to, such as the wooden box of a guitar or the skin of a banjo. Waveguide simulates the resonances of several instrument bodies and of an electric pickup.
- **The reverb.** Reverb is applied after the body simulation.

A Waveguide note has no amplitude envelope or filter envelope. The sound changes only as the string loses energy. When you release a key, the string's damping increases and the note fades out (see [DAMPING](#damping)).

When a new note starts on a string that is still vibrating, for example in Mono mode or when TREMOLO is in use, the string changes to the new pitch over approximately 6 ms and is picked again. The string is briefly damped before each new pick to simulate the contact between a real pick and the string before the string is released. This prevents clicks and makes repeated notes sound more natural. In Legato mode, playing a new note while another key is held changes the pitch of the vibrating string without picking it again, simulating a hammer-on or pull-off on a guitar.

When several notes start at the same time, as in a chord, the strings are picked 0.5 ms apart in the order in which the notes were received.

Waveguide supports up to 6 simultaneous notes.

## The screen

The screen contains the following elements, from top to bottom:

- **The string picture.** This shows the string from the nut (the left end) to the bridge (the right end). It represents the current control settings rather than the sound. See [The string picture](#the-string-picture) below.
- **Three rows of knobs** arranged in seven sections:
  - **EXCITER** and **PITCH**, side by side
  - **STRING** and **DAMPING**, side by side
  - **SYMPATHETIC**, **BODY** and **OUT**, side by side

Use the scroll bar at the right edge of the screen to access the bottom row.

All of Waveguide's controls are knobs. Three knobs select from a list of options and display the current option instead of the control name. These are the pair knob in STRING, the tuning knob in SYMPATHETIC and the body knob in BODY. Adjust these knobs in the same way as any other knob. The **OCT** knob also selects from a list, but its label always reads OCT. Hover over it to see the current setting in the title line.

Hover over any knob to display its exact value in the title line. The readouts use hertz for pick hardness and brightness, milliseconds or seconds for times, cents (hundredths of a semitone) for detuning and bending, and percentages for levels and positions.

### The string picture

The picture changes when you adjust the following controls:

- **The pick position.** The drawing shows the string displaced upwards at the point where the pick meets it. A small triangle marks this point. The POSITION control in EXCITER adjusts its location. The bridge is on the right, so a pick position close to the bridge is shown near the right end.
- **String B.** When the PAIR knob is set to anything other than ONE, a second line appears below the main string. The line is pale for PLANES, thick for UNISON and thin for OCTAVE.
- **The sympathetic strings.** Two dotted lines appear below the strings when the SYMPATHETIC LEVEL is above zero.
- **The palm.** When MUTE is above zero, a hatched block appears on the string at the bridge. The width of the block increases as MUTE increases.
- **The pickup.** When the BODY knob is set to PICKUP, a small box with two poles appears below the strings at the pickup position.

## EXCITER

These controls adjust the characteristics of the pick and the excitation signal applied to the string.

| Control | What it does |
|---|---|
| **PICK** | Sets the hardness of the pick, from 300 Hz to 16 kHz. This value is the cutoff frequency of a low-pass filter applied to the excitation. Low settings simulate picking with a soft fingertip and produce a darker, smoother tone. High settings simulate picking with a hard plectrum and produce a brighter tone with a sharper attack. |
| **NOISE** | Sets the proportion of noise in the excitation, from 0 % (the pick's click only) to 100 % (noise only). The click and noise have the same energy, so NOISE changes the attack without significantly affecting its volume. Low noise settings simulate the sound of the pick scraping the string. Higher settings produce a noisier attack. |
| **TIME** | Sets the decay time of the noise burst, from 2 ms to 100 ms. Short settings produce a brief tick. Longer settings produce a longer scraping sound at the start of each note. TIME has no effect when NOISE is at zero. |
| **POSITION** | Sets the pick position, measured from the bridge, from 2 % to 50 % of the string's length. Picking at a particular point along the string removes the harmonics that have a node (a point where the string does not move) at that position. For example, picking at 1/5 of the string (20 %) removes every fifth harmonic. Picking at the middle (50 %) removes every second harmonic, producing a hollow, soft tone. Picking close to the bridge produces a bright, thin tone. |
| **VELOCITY** | Sets how much key velocity affects the note. Notes played at lower velocities are quieter and darker. At zero, every note plays at full level and brightness regardless of velocity. At 100 %, velocity has its full effect, and notes played at the lowest velocities are almost silent. |
| **TREMOLO** | Repeatedly picks a held string at a rate of 1 to 30 Hz, simulating mandolin or banjo tremolo picking. Every second pick uses 85 % of the velocity to simulate alternating downstrokes and upstrokes. The readout shows **Off** at zero. Picking stops when you release the key. |

## PITCH

| Control | What it does |
|---|---|
| **OCT** | Transposes the note in whole octaves, from −3 to +3. The label always reads OCT. The title line displays the current setting, for example `-1 oct`. |
| **PITCH** | Transposes the note by up to 24 semitones in either direction. The centre position is zero. Unlike OCT, PITCH is continuously adjustable, allowing you to set any interval or fine tuning offset. Changes to PITCH are smoothed over a few milliseconds to prevent zipper noise during modulation. |
| **BEND** | Starts each note slightly above or below its target pitch and gradually adjusts it to that pitch, simulating the effect of a koto player pressing the string. The centre position disables the bend, and the readout shows **Off**. Turning the knob to the right of the centre starts the note below its target pitch and bends it up. Turning it to the left starts the note above its target pitch and bends it down. The range is up to 200 cents (two semitones) in either direction. The knob provides finer adjustment near the centre to make small bends easier to set. The readout indicates how far below the target pitch the note starts. A negative readout means the note starts above the target pitch. |
| **TIME** | Sets the time it takes for the bend to reach the target pitch, from 10 ms to 1 second. The pitch changes smoothly, with the rate of change decreasing as it approaches the target pitch. TIME has no effect when BEND is off. |
| **TENSION** | Simulates the increase in pitch when a string is picked hard. A string vibrating at a large amplitude stretches, increasing its tension and pitch. As the note decays, its pitch returns to the target pitch. The readout shows the pitch increase in cents for a hard pick, up to 100 cents. Notes played at lower velocities have a smaller pitch increase. At zero (the readout shows **Off**), the note always plays at its target pitch. The knob provides finer adjustment near zero, since a pitch increase of a few cents is usually sufficient. Higher settings produce an audible decrease in pitch at the start of each note played with a hard pick. |

## STRING

These controls set the decay and harmonic content of the strings and determine whether each note uses one string or two.

| Control | What it does |
|---|---|
| **DECAY** | Sets the time the low harmonics take to fall by 60 dB (to near silence), from 0.1 to 20 seconds. This is the main control for the duration of the note while the key is held. |
| **KEY** | Reduces the decay time for higher notes, as on a real instrument, where higher-pitched strings decay faster than lower-pitched strings. Notes above middle C have a shorter decay, and notes below middle C have a longer decay. At 100 %, the decay time halves for each octave above middle C and doubles for each octave below it. At zero, every note has the same decay time. The pitch used by KEY includes the OCT and PITCH settings. |
| **BRIGHT** | Sets how quickly the higher harmonics decay, from 300 Hz to 12 kHz. A harmonic at the selected frequency has half the decay time set by DECAY. Harmonics above this frequency decay faster, and harmonics well below it decay over the full DECAY time. Low settings produce a muted tone that loses its high-frequency content quickly. High settings produce a bright, metallic tone with a longer decay for the upper harmonics. |
| **STIFF** | Simulates the stiffness of a thick or metal string. Stiffness raises the pitch of the higher harmonics slightly, producing the slight inharmonicity found in piano strings and heavy wound strings. The effect is much stronger on high notes than on low notes. At zero (the readout shows **Off**), the harmonics are exactly in tune. |
| **Pair** (label shows **ONE**, **PLANES**, **UNISON** or **OCTAVE**) | Selects whether each note uses one string or two. See the table below. The two strings are called string A and string B. |
| **BAL** | Sets the level of string B relative to string A. At the centre position, both strings have the same level (the readout shows **Equal**). Turning the knob to the left reduces the level of string B until only string A is audible (**A only**). Turning it to the right reduces the level of string A until only string B is audible (**B only**). Between these positions, the readout shows the level reduction of the quieter string in decibels. BAL has no effect when the pair is ONE. |
| **DETUNE** | Sets the pitch difference between string A and string B, from 0 to 50 cents. Each string is detuned by half the selected amount in opposite directions, so the average pitch remains unchanged. The knob allows finer adjustments near zero. Small amounts of detuning produce slow beating between the strings. Larger amounts produce a chorus-like sound with audible differences in pitch. DETUNE has no effect when the pair is ONE. |
| **DECAY B** | Sets the decay time of string B relative to string A, from ×0.25 to ×4. At the centre position of ×1, both strings decay at the same rate. DECAY B has no effect when the pair is ONE. |

The pair knob has four settings. The title line shows the full name of each setting.

| Pair | Readout | What it does |
|---|---|---|
| **ONE** | One string | Each note uses only string A, positioned in the centre of the stereo field. |
| **PLANES** | Two planes | A real string vibrates in both vertical and horizontal directions, with slightly different pitches and decay times in each direction. This setting simulates that behaviour using two strings that are excited by the same pick at the same time. Use DETUNE to set the pitch difference and DECAY B to set the difference in decay time. This produces slow beating and a two-stage decay in which the note initially decays quickly and then continues at a lower level. |
| **UNISON** | Unison course | Uses two strings tuned to the same pitch, as on a mandolin or a hammered dulcimer. String B is picked 10 ms after string A. Use DETUNE to adjust the pitch difference between the strings. |
| **OCTAVE** | Octave course | String B is tuned an octave above string A, as on a 12-string guitar. String B is picked 10 ms after string A. DETUNE adjusts the pitch difference slightly away from an exact octave. |

In the PLANES, UNISON and OCTAVE settings, the two strings are positioned slightly to the left and right in the stereo field. The stereo width decreases as BAL reduces the level of either string. When BAL is at **A only** or **B only**, the remaining string is positioned in the centre.

If you change the pair from ONE while a note is sounding, string B becomes active the next time the note is picked. If you change the pair back to ONE, string B fades out.

## DAMPING

These controls determine how notes decay after release and allow you to mute the strings while they are sounding.

| Control | What it does |
|---|---|
| **RELEASE** | Sets how quickly the note decays after you release the key, from 20 ms to 20 seconds. RELEASE applies only when its time is shorter than the string's decay time. If RELEASE is longer than the decay time, the string continues to decay at its normal rate after the key is released, as on a harp or a guitar with open strings. Short settings stop the note as soon as the key is released, as when a guitarist lifts a finger from a fretted note. |
| **MUTE** | Simulates palm muting, a technique in which the side of the picking hand rests on the strings near the bridge. MUTE reduces the decay time and high-frequency content of the note while it is sounding. At 100 %, the decay time is reduced to 1/50 of its normal value, and the brightness is about a quarter of the BRIGHT setting. Low settings produce a slightly damped note with reduced high-frequency content. High settings produce a short, percussive note with little high-frequency content. |

Changes to damping do not produce clicks. When you release a key or adjust a damping control, the string's damping changes smoothly over one period of the note.

## SYMPATHETIC

The sympathetic strings are eight additional strings that are not picked directly. They respond to all the notes you play. When a harmonic of a played note matches the pitch or a harmonic of a sympathetic string, the sympathetic string vibrates in response. This occurs on instruments such as the sitar and on a piano when its sustain pedal is held down. The sympathetic strings are processed through the same body as the played strings and are positioned alternately to the left and right in the stereo field.

| Control | What it does |
|---|---|
| **LEVEL** | Sets the level of the sympathetic strings. At zero, they are turned off. Notes that match the tuning of the sympathetic strings produce a strong response. Notes that do not match produce a weak response. |
| **Tuning** (label shows **GUITAR**, **SCALE** or **FIFTHS**) | Selects the pitches of the sympathetic strings. See the table below. |
| **DECAY** | Sets the decay time of the sympathetic strings, from 0.5 to 10 seconds. Long settings allow the sympathetic strings to remain audible at a low level after the played notes have stopped. |

| Tuning | Pitches |
|---|---|
| **GUITAR** | The six open strings of a guitar in standard tuning: E2, A2, D3, G3, B3 and E4 |
| **SCALE** | All notes of the C major scale distributed over two octaves: C3, E3, G3, B3, D4, F4, A4 and C5 |
| **FIFTHS** | Octaves and fifths on C: C2, G2, C3, G3, C4 and G4 |

Notes that match or are close to the selected tuning produce the strongest sympathetic response. For example, with GUITAR selected, chords in E, A and D produce a stronger sympathetic response than chords in E flat.

If you change the tuning while the sympathetic strings are sounding, they fade out, change to the new tuning and fade back in.

## BODY

| Control | What it does |
|---|---|
| **Body** (label shows **NONE**, **GUITAR**, **MEMBRANE**, **PICKUP** or **UPRIGHT**) | Selects the type of body. See the table below. |
| **AMOUNT** | Sets the amount of body processing applied to the strings. At zero, you hear only the strings. |
| **SIZE** | Sets the size of the body, from ×0.25 to ×4. The centre position is ×1. Smaller body sizes have higher resonance frequencies, and larger body sizes have lower resonance frequencies. With the PICKUP body, SIZE adjusts the pickup's treble roll-off. Lower settings retain more high-frequency content, and higher settings retain less. |
| **POSITION** | Sets the position of the pickup, measured from the bridge, from 2 % to 50 % of the string's length. It works only with the PICKUP body. The label is dimmed with all other bodies. A pickup close to the bridge produces a brighter tone with less low-frequency content. A pickup further from the bridge produces a tone with more low-frequency content. |

| Body | Readout | What it simulates |
|---|---|---|
| **NONE** | None | No body processing is applied. You hear only the strings. |
| **GUITAR** | Guitar | Simulates an acoustic guitar body with two resonances near 100 Hz and 200 Hz at a SIZE of ×1. These resonances increase the level of the lower frequencies. |
| **MEMBRANE** | Membrane | Simulates the membrane of a banjo, with a broad resonance near 650 Hz and two additional resonances near 3 kHz and 5 kHz. These resonances produce the characteristic bright tone of a banjo. |
| **PICKUP** | Pickup | Simulates the pickup of an electric instrument. It detects the string's vibration at a single point (set by POSITION), which removes certain harmonics in the same way as POSITION in EXCITER. It also reduces high frequencies above about 5 kHz. AMOUNT sets the amount of both effects. A solid electric instrument has no resonating body, so this setting adds no body resonances. |
| **UPRIGHT** | Upright bass | Simulates the body of a double bass, with an air resonance near 65 Hz, a main wood resonance near 88 Hz and a broad resonance around 700 Hz. It also reduces the level of the fundamental frequency of the lowest notes, because a real double bass radiates these frequencies inefficiently. |

With the GUITAR, MEMBRANE and UPRIGHT bodies, each pick also briefly excites the body's resonances at the start of every note. This produces a quiet, low-frequency transient, even when the frequency of the note is higher than the body's resonance frequencies. The PICKUP body does not produce this transient.

If you change the body while a note is playing, the old body fades out and the new one fades in to prevent clicks.

## OUT

| Control | What it does |
|---|---|
| **REVERB** | Sets the amount of reverb. At zero, the reverb is turned off. The reverb tail lasts about 4 seconds at any setting. Increasing REVERB also reduces the level of the direct sound slightly. At 100 %, the direct sound is at half its original level. |
| **LEVEL** | Sets the output level. |

## Modulating with P1 and P2

Every control on the screen can be assigned as a modulation target for P1 and P2. Waveguide has no functions, so there are no trigger targets.

- **OCT** and **PITCH** use a scale of 1 V per octave. For OCT, a change of one volt changes the setting by one octave. For PITCH, a change of one volt changes the pitch by one octave in addition to the pitch set by the knob.
- **TREMOLO**, **MUTE**, the SYMPATHETIC **LEVEL** and the OUT **LEVEL** are unipolar (0 V to 10 V). All other controls are bipolar.
- Changes to the pair, the sympathetic tuning and the body do not produce clicks, so you can change these settings using a P input while notes are playing.

## Tips

- **String controls.** DECAY sets the note length, BRIGHT sets how quickly the higher frequencies decay, and PICK sets the brightness of the attack. These three controls determine most of the instrument's sound. A short DECAY with a low BRIGHT produces a soft, short pluck. A long DECAY with a high BRIGHT produces a sustained, bright note.
- **POSITION.** Moving the pick towards the bridge produces a thinner, brighter tone. Moving it towards the middle of the string produces a rounder, more hollow tone.
- **PLANES.** A small DETUNE and a DECAY B below ×1 reproduce the slow beating and two-stage decay of a real string, even when playing a single instrument.
- **UNISON and OCTAVE.** Use these modes to simulate paired strings. UNISON with a small DETUNE produces a mandolin-like sound. OCTAVE produces the characteristic sound of a 12-string guitar. Lower BAL to reduce the contribution of string B.
- **Palm muting with MUTE.** A high MUTE setting with a hard PICK produces short, percussive notes. Assign MUTE to P1 and control it with a pedal or an envelope to alternate between open and muted notes.
- **TREMOLO and UNISON.** Combining TREMOLO with UNISON produces a mandolin tremolo effect. Lower TREMOLO's rate to reduce the picking speed.
- **BEND and TENSION.** A small BEND with a short TIME produces a brief pitch glide similar to that of a koto or a slide. TENSION simulates the slight pitch drop of a hard-picked string. Increase VELOCITY so that notes played harder rise further in pitch than notes played softly.
- **STIFF.** Use STIFF to produce piano-like or metallic tones. STIFF has a stronger effect on high notes, so try using it with high OCT settings.
- **Sympathetic string resonance.** Increase LEVEL slightly and select a tuning that matches the key of your music, such as GUITAR for music in E or A, or FIFTHS for music in C.
- **RELEASE.** Set RELEASE longer than DECAY to allow the strings to continue sounding after you release the keys, as on a harp. Use a short RELEASE setting to stop each note when you release the key.
- **Chord volume.** If chords are too loud, lower LEVEL. Playing many strings at a high velocity simultaneously can activate Nori's output limiter.
- **Suggested P1/P2 targets** include PICK and POSITION to vary the tone between notes, MUTE to alternate between open and muted notes, and PITCH to apply vibrato.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
