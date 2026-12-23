# Sitar

![The Sitar engine](../images/engine_sitar.jpg)

Sitar simulates a plucked string resting on a wide, curved bridge, along with a set of unplucked strings that vibrate in response. It is designed to reproduce the buzzing tone of a sitar, the gradually increasing overtones of a tanpura (a long-necked drone instrument with the same kind of bridge), the more direct tone of an electric sitar, and the gradual pitch changes produced by pulling a string.

## How it makes sound

Sitar uses a physical model of a string. A wave travels along the string from the bridge to the nut and back. Each round trip takes one period of the note. As the wave travels, the string loses energy, mainly in its higher harmonics. This causes the note to decay and lose high-frequency content over time. This part of the model works in the same way as the Waveguide engine.

Sitar differs from the Waveguide engine in its bridge model.

- **The jawari bridge.** On a guitar, the string leaves the bridge at a fixed point. On a sitar, the bridge is wide and gently curved, and the string rests along its surface. The shape of this surface and the buzzing tone it produces are called **jawari**. As the string moves towards the bridge, more of its length comes into contact with the curved surface. As it moves away, the length in contact decreases. The point where the string leaves the bridge therefore changes throughout each vibration. Sitar models this moving contact point for every audio sample. This has several effects:
  - With each round trip, the waveform becomes sharper until it contains a single sharp corner that travels along the string. This produces the full set of overtones responsible for the bright buzzing tone of a sitar, regardless of where the string is plucked.
  - Because the string is stiff, its high-frequency components travel slightly faster than its low-frequency components. They reach the bridge just before the corner in the waveform, producing a brief oscillation once per cycle. The frequency of this oscillation determines the **formant** (a band of emphasised frequencies) in the sitar's tone. As the note decays, the formant frequency decreases, rapidly at first and then more slowly. This change in the formant gives the note its characteristic vocal quality.
  - The effect depends on the amplitude of the string's vibration. A hard pluck produces more buzz, while a soft pluck produces a smoother tone. The buzz gradually decreases as the note decays.
  - When the string moves far enough to strike the bridge, some of the wave's energy is lost. The bridge never adds energy to the string.
- **The pluck.** The string is pulled aside at one point and released. You can set the plucking position along the string and the sharpness of the pluck.
- **The sympathetic strings.** A sitar has a second set of strings, called the **taraf**, which run under the main strings and are never plucked. They are tuned to the notes of the raga (the melodic framework) being played and vibrate when the played notes match their tuning. Sitar has 13 sympathetic strings, tuned according to the selected key and scale. The bridge transmits the vibrations of the played strings to the sympathetic strings. Each sympathetic string resonates when a harmonic of the played note matches one of its own harmonics. The sympathetic strings have their own jawari bridge, which also produces a buzzing tone.
- **The body.** A sitar's body (a gourd resonator and a wooden sound board) radiates little low-frequency sound and has broad resonances in the middle frequencies. You can adjust the mix between the direct signal from the bridge and the signal from the acoustic body model.
- **Meend.** **Meend** is a playing technique in which the sitar player pulls the string sideways along the fret to raise its pitch, allowing several notes to be played in a continuous pitch change with a single pluck. Sitar changes the pitch of a vibrating string without plucking it again when you play tied notes in Legato mode, when the pitch changes while a key is held, or when you use BEND. The sympathetic strings respond as the changing pitch matches their tuning.

After the strings and body, the signal passes through a low-pass filter (TONE), a [pedal board](#pedal-board) with up to four effects, a reverb (ROOM) and the output level control. Three of the pedals provide accompaniment using a tanpura drone, the rhythm strings of the sitar, and a tabla.

A Sitar note has no amplitude envelope or filter envelope. After the pluck, changes in the sound result only from the string, its bridge and the sympathetic strings. When you release a key, the string's damping increases and the note decays (see RELEASE in [STRING](#string)).

When you play a new note on a string that is still vibrating, for example in Mono mode, the vibration is stopped and the string is plucked again, simulating another pluck with a plectrum. The last sample value of the previous note fades out over 2 ms to prevent a click.

When several notes start at the same time, as in a chord, the plucks are spaced at least 3 ms apart to simulate playing the strings in succession by hand. A note that starts on its own is not delayed.

Sitar plays up to 6 notes at once.

## The screen

The screen consists of three views, arranged from top to bottom. Each view contains a drawing and the controls that affect it:

1. **The sitar.** The view contains the PLUCK, BRIDGE, STRING and MEEND controls.
2. **The sympathetic strings.** The view contains the SYMPATHETIC STRINGS and OUT controls.
3. **The pedal board.** The view contains the pedals and their modulation sources.

Use the scroll bar at the right edge of the screen to move between the views.

### The sitar

The first view shows a sitar. While you play, the drawing shows the following:

- **The strings.** One string moves for each sounding note. Its movement decreases as the note decays.
- **The finger.** The finger is positioned at the fret of the most recently played note. When the pitch of a sounding note is raised, the string is pulled sideways.
- **The frets.** Dark frets indicate the notes of the selected key and scale.
- **The plectrum.** POINT determines its position, and HARD determines its shape.
- **The pegs** along the neck represent the tuning pegs of the sympathetic strings. A peg becomes dark when its string vibrates.
- **The bridge.** The box below the neck shows an enlarged view of the string on the bridge. JAWARI changes the curve of the bridge.
- **The note name.** The text at the top left shows the Indian name and the letter name of the note, for example SA C4.
- **The beats.** While the TABLA pedal plays, a row of bars above the neck shows the beats of its cycle. The dark bar is the current beat.

Hover over any control to display its exact value in the title line. For four knobs, the title line displays a longer name than the label on the screen:

| Label on the screen | Name in the title line |
|---|---|
| **HARD** | HARDNESS |
| **VEL** | VELOCITY |
| **RING** | SYMPATHY |
| **ROOM** | REVERB |

The readouts use percentages for positions and amounts, milliseconds or seconds for times, hertz for frequencies, and semitones (`st`) for BEND.

## PLUCK

These controls determine how the string is plucked. Changes take effect on the next pluck.

| Control | What it does |
|---|---|
| **POINT** | Sets the plucking point from 3 % to 50 % of the string's length, measured from the bridge. Plucking close to the bridge produces a thinner, brighter tone. Plucking towards the middle of the string produces a tone with less high-frequency content. As with any string, harmonics that have a node (a point where the string does not move) at the plucking position are absent. At higher JAWARI settings, the bridge gradually produces all the overtones regardless of the plucking point. POINT therefore has the greatest audible effect at the start of the note and at low JAWARI settings. The energy of the pluck remains the same at any POINT setting. |
| **HARD** | Sets the sharpness of the pluck, from a soft fingertip (left) to a wire plectrum (right). A sitar is normally played with a wire plectrum. The readout shows the width of the corner in the plucked string, from 4.0 ms at the left to 0.02 ms at the right. Shorter times correspond to harder plucks. Harder plucks produce a sharper, brighter attack. The energy of the pluck remains the same at any HARD setting. |
| **VEL** | Sets how much key velocity affects the strength of the pluck. A stronger pluck produces a louder note with more buzz because the effect of the bridge increases with the amplitude of the string's vibration. At 0 %, every note is plucked at full strength regardless of velocity. At 100 %, the lowest velocities produce a pluck at about 15 % of full strength. |

## BRIDGE

| Control | What it does |
|---|---|
| **JAWARI** | Sets the flatness of the bridge beneath the string, which determines how much the contact point moves during vibration. The readout is a percentage. See the table below. JAWARI affects notes that are already sounding, so you can adjust it while a note is playing. |

| JAWARI setting | What you hear |
|---|---|
| **0 %** | The string produces a tone without buzz, similar to a guitar. This is called a "closed" jawari. |
| **Around 50 %** | This produces the characteristic sitar tone. The buzz and higher overtones increase in level over roughly the first half second of the note and then decrease over the next two seconds. The low harmonics decay at their normal rate. The formant frequency decreases as the note decays. |
| **Higher settings** | This produces an "open" bridge. The buzz is present from the first cycle, but the initial waveform changes substantially within about a tenth of a second, and the level of the low harmonics decreases considerably. Near the top of the range, the string reaches the ends of the bridge and its vibration is restricted, producing a rough, short buzz. |

The knob provides finer adjustment at low settings, where small changes have a large effect.

To produce the sound of a tanpura, use a soft pluck near the middle of the string (low HARD and a high POINT) with JAWARI set around the middle. The note starts with less high-frequency content, and its overtones increase in level over the first half second.

The sympathetic strings use a flatter version of the same bridge to account for their smaller vibration amplitude. JAWARI therefore also controls the amount of buzz produced by the sympathetic strings.

## STRING

These controls set the duration of the string's vibration, the decay rate of its high harmonics and the stiffness of the wire.

| Control | What it does |
|---|---|
| **DECAY** | Sets the decay time of a held note, from 1 to 16 seconds. This is the time it takes for the low harmonics to decrease by 60 dB (to near silence). |
| **BRIGHT** | Sets the frequency above which the string's harmonics decay quickly, from 600 Hz to 10 kHz. A harmonic at the BRIGHT frequency decays in half the DECAY time. Harmonics above this frequency decay faster, and harmonics well below it decay over the full DECAY time. As with a real steel string, the decay rate depends on the frequency of the harmonic rather than the note being played. Higher notes contain higher-frequency harmonics and therefore decay sooner than lower notes. Low settings produce a darker, softer tone. High settings allow the high-frequency components of the buzz to persist for longer. |
| **STIFF** | Sets the stiffness of the wire, which determines the frequency of the buzz's formant and how quickly it decreases. Towards the left (slack), the formant frequency is higher and decreases quickly. Towards the right (stiff), the frequency is lower and decreases more slowly. The readout shows the setting in percent and the formant frequency one second into a note, for example `50 %, formant 1.42 kHz`. The formant frequency ranges from about 2.83 kHz at 0 % to about 709 Hz at 100 %. This frequency applies to notes up to middle C. Above middle C, the formant frequency increases slightly with the pitch of the note. Stiffness also makes the string's higher harmonics slightly sharp. For the played strings, changes to STIFF take effect on the next pluck. |
| **RELEASE** | Sets how long the string continues to vibrate after you release the key, from 30 ms to 12 seconds. RELEASE applies only when it is shorter than DECAY. If RELEASE is longer than DECAY, the string continues to decay at its normal rate after you release the key. |

STIFF and JAWARI both affect the formant, which requires a stiff wire and an open bridge. With JAWARI at zero, there is no buzz, and STIFF only makes the higher harmonics slightly sharp.

Changes to DECAY, BRIGHT and RELEASE are applied gradually over one period of the note to prevent clicks. The change in damping when you release a key is applied in the same way.

DECAY, BRIGHT and STIFF also apply to the sympathetic strings. RELEASE does not (see [SYMPATHETIC STRINGS](#sympathetic-strings)).

## MEEND

These controls change the pitch of a vibrating string without plucking it again.

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time a pulled note takes to reach its new pitch, from 10 ms to 2 seconds. The pitch changes slowly at first, then more quickly, before slowing again as it approaches the new pitch. This reproduces the pitch change of a string being pulled by a player. At zero, the readout shows **Off** and the pitch changes immediately to the new note. A tied note is still not plucked again (see below). |
| **BEND** | Raises the pitch of every string by up to an octave (12 semitones). The readout shows the amount in semitones, for example `+2.00 st`, or **Off** at zero. BEND only raises the pitch. Changes to BEND are applied smoothly over a few milliseconds. A note plucked while BEND is above zero starts at the raised pitch. BEND is intended to be modulated from a P input at 1 V per octave (see [Modulating with P1 and P2](#modulating-with-p1-and-p2)). |

### When a note is pulled

GLIDE applies in the following situations:

- **Tied notes in Legato mode.** When you play a new key while holding another key in Legato mode, the pitch of the string changes to the new note without another pluck. If you release the new key while still holding the first one, the pitch returns to that of the held note.
- **A pitch that changes while a key is held.** This applies in every play mode. Examples include a changing V/OCT input while its gate remains high, and a glissando on the panel keyboard (dragging across the keys).

A tied note is plucked again if the string's level has decreased by 20 dB from its original pluck level. This reproduces the way a player plucks a string again when its vibration has nearly stopped. This applies only when you play a new key. Returning to a held key or changing the pitch while a key is held always changes the pitch without another pluck.

In Mono mode, each new key plucks the string again. In Poly mode, each key plucks its own string.

A pulled note retains the bridge and stiffness settings from its original pluck until it is plucked again.

## SYMPATHETIC STRINGS

![The sympathetic strings](../images/sitar_strings.jpg)

The 13 sympathetic strings are tuned according to a key (Sa) and a scale (a thaat). They are never plucked directly. The bridge transfers vibrations from the played strings to the sympathetic strings. Each sympathetic string vibrates when a harmonic of a played note matches one of its own harmonics. Notes within the selected key and scale produce a strong response. Other notes produce a weak response.

The sympathetic strings use the same DECAY, BRIGHT and STIFF settings as the played strings, along with a flatter version of the JAWARI bridge. They have a decay time of about 1.2 times the DECAY setting. RELEASE does not affect them, so they continue to vibrate after you release the keys. They are distributed across the stereo field from left to right, with neighbouring strings assigned to widely separated stereo positions. The played strings are centred. Both the played and sympathetic strings use the same body, TONE and reverb processing.

| Control | What it does |
|---|---|
| **RING** | Sets how much vibration is transferred from the bridge to the sympathetic strings. At zero, the strings are silent. The knob provides finer adjustments at low settings. |
| **KEY** | A small piano keyboard. Click a key to set Sa, the reference note used to tune the sympathetic strings. The large dot marks Sa, and the small dots mark the other notes of the scale. See the table below. |
| **Scale box** (shows **BILAWAL**, **KALYAN**, **KHAMAJ**, **KAFI**, **ASAVARI**, **BHAIRAVI**, **BHAIRAV**, **POORVI**, **MARWA**, **TODI** or **CHROMATIC**) | Sets the scale used to tune the sympathetic strings. You can select one of the ten thaats or a chromatic scale containing every semitone. See the table below. |
| **The picture** | Shows the 13 sympathetic strings. See [The picture](#the-picture) below. |

### The key and scale

Click a piano key to select the key. Click the scale box to open its list of options, then click an option to select it. The title line displays the full value, for example `KEY C` or `SCALE BILAWAL (MAJOR)`. The scale list displays each thaat and its Western equivalent, where one exists.

**Sa** is the tonic, which is the first note of the scale and the note to which the music returns. Set KEY to the tonic of your music. For keys C to F, Sa is in the same octave as middle C. For keys F# to B, Sa is in the octave below. This keeps Sa within the typical pitch range of a real sitar.

| Key | Sa |
|---|---|
| **C**, **C#**, **D**, **D#**, **E**, **F** | C4 (middle C) to F4 |
| **F#**, **G**, **G#**, **A**, **A#**, **B** | F#3 to B3 |

A **thaat** is one of the ten parent scales of North Indian classical music. Each raga belongs to one of them. The table shows the notes of each thaat with Sa on C. When you select another key, the same intervals are applied relative to the selected Sa.

| Scale | Notes with Sa on C | Western equivalent |
|---|---|---|
| **BILAWAL** | C D E F G A B | Major scale |
| **KALYAN** | C D E F# G A B | Lydian mode |
| **KHAMAJ** | C D E F G A Bb | Mixolydian mode |
| **KAFI** | C D Eb F G A Bb | Dorian mode |
| **ASAVARI** | C D Eb F G Ab Bb | Natural minor scale |
| **BHAIRAVI** | C Db Eb F G Ab Bb | Phrygian mode |
| **BHAIRAV** | C Db E F G Ab B | (none) |
| **POORVI** | C Db E F# G Ab B | (none) |
| **MARWA** | C Db E F# G A B | (none) |
| **TODI** | C Db Eb F# G Ab B | (none) |
| **CHROMATIC** | Every semitone | (none) |

When one of the ten thaats is selected, the 13 strings are tuned as follows, in ascending pitch order:

1. Sa an octave below
2. Pa (the fifth) below Sa
3. Ni (the seventh) below Sa
4. to 10. The seven notes of the thaat, from Sa upwards
11. Sa an octave above
12. Re (the second) above the upper Sa
13. Ga (the third) above the upper Sa

For example, with the key set to C and BILAWAL selected, the strings are tuned to C3, G3, B3, C4, D4, E4, F4, G4, A4, B4, C5, D5 and E5.

With CHROMATIC selected, the 13 strings are tuned to every semitone from Sa to the Sa an octave above. Every note therefore produces some response.

When you change the key or scale, the pitches of the sympathetic strings change over a very short time without interrupting their vibration. Changes to DECAY, BRIGHT, STIFF and JAWARI also retune the strings in the same way.

### The picture

The second view shows the 13 sympathetic strings as lines. The lowest-pitched string is at the top and is the longest, reflecting the arrangement of sympathetic string pegs along the neck of a sitar. The name of each string's note is next to its peg. A vibrating string moves, with the amplitude of the movement indicating the strength of its vibration. You can play a note and observe which strings respond.

The right side of the view shows the components that affect the sound after the strings. It displays the body of the sitar, the curve of the TONE filter, and an arch that represents the room. The body becomes darker as BODY is raised. When BODY is set to zero, the body is replaced by a pickup.

## OUT

| Control | What it does |
|---|---|
| **BODY** | Blends between the unprocessed bridge signal (0 %) and the sound produced by the acoustic instrument's gourd and sound board (100 %). The body progressively attenuates frequencies below about 1.4 kHz, removes almost all frequencies below about 330 Hz, and adds two broad resonances near 540 Hz and 950 Hz, based on published measurements of real sitars. Lower settings produce a sound closer to that of an electric sitar's pickup, with more bass and less body resonance. BODY processes both the played and sympathetic strings. |
| **TONE** | Sets the cutoff frequency of a low-pass filter on the output, from 1.5 kHz to 20 kHz. The filter has no resonant peak. The readout displays the frequency at which the level is reduced by 3 dB. Use TONE to reduce the brightness of the buzz without changing the behaviour of the string. |
| **ROOM** | Sets the amount of reverb. At zero, the reverb is disabled. The reverb tail lasts about 2 seconds at any setting. Increasing ROOM also slightly reduces the level of the direct signal. At 100 %, the direct signal is at half its original level. |
| **LEVEL** | Sets the output level. At 50 %, a single hard pluck at full velocity produces a peak of about 4 V. Above about 4.5 V, a soft limiter gradually reduces the signal peaks. |

## PEDAL BOARD

![The pedal board](../images/sitar_pedal_board.jpg)

The pedal board is located at the bottom of the screen. The sound of the sitar passes through up to four pedals, from left to right, before the reverb and LEVEL. The modulation sources below the pedals can be connected to the pedals' knobs with cables.

| Control | What it does |
|---|---|
| **Name key** | Displays the name of the pedal in the slot. Click to open the list of pedals and choose another pedal or **Empty**. If the chosen pedal is already in another slot, the two pedals change places. |
| **Footswitch** | The round button at the top right of a pedal turns it on or off. The lamp next to it is lit when the pedal is on. When a pedal is off, it passes the sound through unchanged. |

There is one pedal of each type. Each pedal keeps its settings when you move it, turn it off or remove it from the board. An empty slot passes the sound through unchanged.

### The players

These three pedals generate their own sounds and add them to the sitar signal. Only the pedals to the right of each accompaniment pedal process its sound.

| Pedal | Controls | What it does |
|---|---|---|
| **DRONE** | **RATE**, **TUNE**, **LEVEL** | A tanpura that plays while a key is held and for a few seconds after you release it. It is tuned to KEY. RATE sets the speed of the plucks, from about 38 to 150 per minute. TUNE selects the note of its first string: Pa (the fifth), Ma (the fourth) or Ni (the seventh). |
| **CHIKARI** | **RATE**, **STYLE**, **LEVEL** | The high rhythm strings of the sitar, which are strummed between the notes you play. RATE sets the speed, from 2 to 16 strokes per second. The strength of the strokes depends on the velocity of the last note. STYLE selects one of six stroke patterns. Four of these patterns also pluck the held note again once per cycle, so you can play a **jhala** (a fast rhythmic passage) by holding a single key. |
| **TABLA** | **BPM**, **TALA**, **LEVEL** | A pair of drums tuned to KEY. BPM sets the tempo, from 50 to 250 beats per minute. TALA selects the rhythmic cycle: Teental (16 beats), Keherwa (8), Dadra (6), Rupak (7), Jhaptal (10) or Ektal (12). The tabla starts on the first beat of the cycle when you play a key, and stops at the start of a cycle after you release all keys. While the tabla plays, the CHIKARI strokes are synchronized with its beats. |

### The effects

| Pedal | Controls | What it does |
|---|---|---|
| **FUZZ** | **FUZZ**, **TONE**, **LEVEL** | Adds heavy distortion. FUZZ increases the signal level by 6 to 46 dB before two stages of clipping. TONE sets the cutoff frequency of a low-pass filter after the distortion, from 700 Hz to 8.4 kHz. |
| **WAH** | **PEDAL**, **PEAK**, **MIX** | A band-pass filter with a resonant peak. PEDAL sets its frequency, from 350 Hz to 2.3 kHz. PEAK sets the sharpness of the peak. Connect a modulation source to PEDAL to vary the filter frequency automatically. |
| **PHASER** | **RATE**, **DEPTH**, **FDBK** | Produces a sweeping effect. RATE sets the speed, from 0.05 to 8 Hz. FDBK makes the sweep more pronounced. |
| **TREMOLO** | **RATE**, **DEPTH**, **WIDE** | Varies the level at a rate of 0.5 to 20 Hz. WIDE adjusts the effect from simultaneous level modulation in both channels to panning between the left and right channels. |
| **ROTARY** | **SPEED**, **WIDE**, **MIX** | Simulates a loudspeaker cabinet with a rotating horn. SPEED sets the rotation speed, from 0.4 to 8 turns per second. Speed changes take effect gradually. WIDE sets the distance between the two microphones. |
| **SUSTAIN** | **SUST**, **BITE**, **LEVEL** | A compressor that raises the level of a note as it decays. BITE sets how much of the initial pluck is preserved. |
| **ECHO** | **TIME**, **RPT**, **MIX** | Simulates a tape echo. TIME sets the time between echoes, from 40 ms to 1.2 seconds. RPT sets how many times the echo repeats. |
| **REVERSE** | **TIME**, **FDBK**, **MIX** | Plays short sections of the sound backwards. TIME sets the length of each section, from 0.1 to 0.8 seconds. |
| **SPRING** | **TAIL**, **TONE**, **MIX** | A spring reverb. TAIL sets how long the reverb lasts. |
| **PITCH** | **PITCH**, **FDBK**, **MIX** | Adds a copy of the sound shifted up or down by up to 12 semitones. FDBK feeds the copy back, so each repeat is shifted again. |
| **RING MOD** | **FREQ**, **EDGE**, **MIX** | Multiplies the sound by an oscillator signal to produce metallic tones. FREQ sets the frequency of the oscillator, from 20 Hz to 5 kHz. EDGE changes its waveform from sine to square. |

### The modulation sources

Six modulation sources are located below the pedals. They affect only the pedals.

| Source | Controls | What it does |
|---|---|---|
| **LFO A** and **LFO B** | **RATE** and a waveform box | Produce repeating modulation at frequencies from 0.05 Hz to 30 Hz. Click the box to select the next waveform: triangle, sine, saw, square, or sample and hold. |
| **ENV A** and **ENV B** | **A** and **D** | Produce envelopes that start with every new note. A sets how long the envelope takes to rise, and D sets how long it takes to fall. |
| **SEQ A** and **SEQ B** | **RATE** and eight steps | Produce sequences of eight values. Drag a bar up or down to set the value of a step. RATE sets the number of steps per second, up to 20. At zero, the sequence advances by one step with each new note. |

Each source has a jack at its top edge and can be connected to one knob.

- **Drag from the jack** to a pedal's knob to connect it. A cable shows the connection.
- **Click the jack** to choose a knob from a list. Choose **Nothing** to disconnect the source.
- **Adjust the amount** with the bar at the bottom of the source. Drag it to the right of the centre for positive modulation or to the left for negative modulation.

A small dot beside the knob shows its current modulated value. A cable connected to a pedal that is not on the board has no effect.

## Modulating with P1 and P2

Every on-screen control can be assigned as a modulation target for P1 and P2, including the key, the scale and the pedal board. Sitar has no functions, so there are no trigger targets.

In the target selection window, the controls are grouped under the PLUCK, BRIDGE, STRING, MEEND, TARAF and OUT tabs, followed by tabs for the pedal board. The TARAF tab contains the controls from the SYMPATHETIC STRINGS section (RING, KEY and SCALE).

- **BEND** uses a scale of 1 V per octave. Because BEND has a range of one octave, 1 V covers its entire range, and each semitone corresponds to 1/12 V. The modulated value is limited to the knob's range, so negative voltages have no effect when the knob is at zero.
- **VEL**, **GLIDE**, **RING**, **ROOM** and **LEVEL** are unipolar (0 V to 10 V). All other controls are bipolar.
- **KEY** and **SCALE** change between discrete options when modulated. The sympathetic strings change to their new pitches quickly without interrupting their vibration.

## Tips

- **Start with JAWARI and STIFF.** JAWARI controls the amount of buzz, and STIFF controls the frequency of the buzz's formant and how that frequency decreases. Set JAWARI near the middle of its range, then adjust STIFF slowly while playing individual notes to hear how the formant frequency changes.
- **Velocity matters.** The amount of buzz increases with the amplitude of the string's vibration, so notes played at lower velocities have less buzz than notes played at higher velocities. Increase VEL to make this difference more pronounced.
- **Tanpura-style drones.** Reduce HARD, set POINT closer to 50 % and use a long DECAY. Hold notes on Sa and Pa to hear how their overtones develop.
- **A plainer plucked string.** Set JAWARI to zero to remove the buzz. With BODY also set to zero, the sound is that of a steel string without the effect of the instrument's body.
- **Electric sitar.** Reduce BODY towards zero for a sound with less body resonance and more bass. Use TONE to adjust the brightness.
- **Match the sympathetic strings to your music.** Set KEY to the tonic of your music and select the thaat that contains its notes. If the music uses notes that do not fit within any thaat, select CHROMATIC. Use the picture to check which notes cause the sympathetic strings to vibrate.
- **Let the sympathetic strings ring on.** RELEASE does not affect the sympathetic strings, so a short RELEASE stops the played note while the sympathetic strings continue to vibrate. Increase RING to make the sympathetic strings more audible after each note.
- **Playing meend.** Select Legato mode from the right-click menu and play overlapping notes to change pitch without plucking the string again. Increase GLIDE for slower pitch changes. Play a new note without overlapping the previous one to pluck the string again.
- **Bending with a P input.** Assign BEND to P1 with a depth of 100 % and connect a pitch envelope or a sequencer's pitch output. Each 1/12 V raises the pitch by one semitone. Because BEND only raises the pitch, play the note at the desired starting pitch and bend upwards from it.
- **Play with accompaniment.** Add DRONE, CHIKARI and TABLA to the pedal board, set KEY to the tonic of your music, and hold or play a few notes. The presets Evening Raga, Sitar Jhala and Sitar And Tabla use these pedals.
- **Chords.** Sitar can play chords of up to 6 notes. There is a short delay between each pluck to reproduce the timing of a player plucking across the strings. If chords are too loud, reduce LEVEL.
- **Suggested P1/P2 targets** include BEND for controlling meend with a controller or envelope, JAWARI for adjusting the bridge while notes continue to vibrate, POINT and HARD for varying the tone between notes, and RING for adjusting the level of the sympathetic strings.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
