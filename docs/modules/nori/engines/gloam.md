# Gloam

![The Gloam engine](../images/engine_gloam.jpg)

Gloam produces dark, slowly changing drones for film scores, ambient music and sound design. Holding a single key produces a sound that changes continuously for minutes without repeating.

## How it makes sound

When an orchestra sustains a chord for a long time, individual players vary their playing. Each player fades in, sustains a note, fades out and resumes playing, often on a different note of the chord. Some players vary slightly in pitch. The tone of each instrument becomes brighter as the player plays louder, and the overall level of the ensemble gradually increases and decreases. Gloam simulates this behavior.

Each note you play has an ensemble of eight **players**. Each player independently cycles through a rest, fade-in, sustained note and fade-out. Phrase lengths vary so that the players do not synchronize. At the start of each phrase, the player selects a note from the chosen **HARMONY** (for example, a minor chord), an octave, a stereo position and a slightly different brightness. Note selection follows basic arranging rules. Thirds are excluded from the low bass, close intervals such as seconds are restricted to higher registers, and no player plays below the note you played. The first player, called the **anchor**, always plays the note you played.

Gloam does not use LFOs. The sound changes over time through the players' phrases and three slow processes that you can control:

- **The phrases**: PACE sets the phrase length, MOVE controls the amount of fading between phrases, and SLIDE allows players to glide between notes of the chord.
- **The tide**: INTENSITY controls the number of active players and their brightness. TIDE varies INTENSITY automatically in a slow, non-repeating pattern over a minute or two.
- **The climb**: CLIMB makes all players glide continuously up or down in pitch. Players fade out at one end of the pitch range and fade back in at the other, producing a continuous glissando.

Each player's tone consists of partials (the individual frequencies that make up a sound). Higher partials are quieter than lower ones. BRIGHT controls how quickly their amplitudes decrease with frequency. MATERIAL controls their frequency spacing, ranging from a normal harmonic series to the inharmonic partials characteristic of bowed metal and glass.

Gloam also provides a sine wave sub-bass, a band of noise with a varying level, rhythmic amplitude modulation, overdrive, two slowly moving resonant peaks and built-in reverb.

Gloam supports up to 8 simultaneous notes, each with its own ensemble of eight players. When you play a chord, Gloam reduces the output level so that the chord is not much louder than a single note. If you want to play your own chords, set HARMONY to ONE or FIFTHS. The other settings generate a chord for each note you play.

## The screen

At the top of the screen, under the **PLAYERS** heading, are the following elements:

- **HARMONY**: Selects the harmony. See [PLAYERS](#players) below.
- **Status lines**: Below the HARMONY box, three lines describe the current state of the ensemble:
  - The current number of active players, for example `5 PLAYERS`. This number changes as TIDE varies INTENSITY.
  - `RISING`, `FALLING` or `STILL`, depending on the CLIMB setting.
  - `PURE`, `UNEASY`, `SOUR` or `CLUSTER`, depending on the TENSION setting.
- **The score**: Displays the players of the most recently played note over the last 42 seconds. Time is displayed horizontally from left to right, and pitch is displayed vertically from bottom to top. Each player is represented by a line at its current pitch. Thicker lines indicate higher levels, thinner lines indicate lower levels, and no line is displayed while the player is resting. The long dashed line indicates the played note, and the dotted lines indicate its octaves. The short marks at the right edge indicate the notes available in the selected harmony. The larger marks indicate the played note and its octaves. The bar below the score displays the current intensity, including variation from TIDE.

The score displays only the most recently played note. The ensembles belonging to other notes of a chord are not displayed.

The controls are arranged in sections below the display. Scroll down to access all of them.

## PLAYERS

The HARMONY box is located at the top left of the screen. Click it to open a menu listing all ten harmonies. In the routing screen's target window, HARMONY is listed in the ENSEMBLE group.

| Box | Menu entry | Notes the players choose from |
|---|---|---|
| **ONE** | One note (octaves) | The played note in different octaves |
| **FIFTHS** | Fifths | The played note and its fifth |
| **SUS** | Suspended | Root, fifth, fourth and second |
| **MINOR** | Minor | Root, fifth and minor third |
| **MAJOR** | Major | Root, fifth and major third |
| **AEOLIAN** | Aeolian (minor, flat 6th) | Root, fifth, minor third and minor sixth |
| **PHRYGIAN** | Phrygian (flat 2nd) | Root, fifth, minor second and minor third |
| **DIMINISHED** | Diminished | Root, minor third, tritone and diminished seventh |
| **LYDIAN** | Lydian (sharp 4th) | Root, fifth, major third, sharp fourth and major seventh |
| **HARMONICS** | Harmonics | The first twelve notes of the harmonic series above the played note, each at its own fixed octave |

The intervals use just intonation (whole-number frequency ratios) rather than equal temperament. When you change HARMONY while a note is sounding, the anchor remains on the played note and the other players change to the new harmony individually over about a second and a half. Each player fades out and back in on a new note. If SLIDE is turned up, a player may instead glide to a nearby note of the new chord.

## ENSEMBLE

| Control | What it does |
|---|---|
| **INTENSITY** | Controls the number of active players (from two to eight), their brightness and, to a lesser extent, their level. Players become active in a fixed order as INTENSITY increases. TIDE varies this setting automatically. INTENSITY is a suitable P1 or P2 target for a slow control voltage. |
| **SPAN** | Controls the pitch range of the players above the played note, from one and a half to three and a half octaves. |
| **TENSION** | Detunes six of the eight players, some above and some below their assigned pitches. Low settings detune them by a few cents, producing audible beating. Higher settings produce quarter-tone intervals. At the maximum setting, the pitches form a cluster about a semitone wide (up to 100 cents either way). When TIDE is turned up, detuning increases as the ensemble's intensity increases and decreases as its intensity decreases. |
| **DRIFT** | Controls each player's amount of detuning and pitch variation over time, up to 30 cents. This produces slow beating between players. |

## MOTION

| Control | What it does |
|---|---|
| **MOVE** | Controls how much the players fade out between phrases and how often they select a different note for the next phrase. At zero, all players continue sounding and their notes do not change. The anchor fades only half as much as the other players. |
| **SLIDE** | Controls how often a player glides to another note of the harmony while sounding, rather than fading out and back in. These slow glides pass through intermediate pitches, creating harmonic tension that resolves when the player reaches the new note. |
| **PACE** | Sets the length of the players' phrases, from 40 seconds down to 1.5 seconds. It also controls the speed of the tide (one cycle lasts six to ten phrases), the frequency variation of the FOCUS peaks and the level variation of AIR. |
| **TIDE** | Controls the amount of automatic variation in INTENSITY. The variation consists of two slow cycles of different lengths, producing a non-repeating pattern. When you play a note after silence, the tide restarts at its midpoint and increases, providing a consistent starting point for each performance. |
| **CLIMB** | Produces a continuous glissando. Settings to the right of center continuously raise the pitch of every player. Settings to the left of center continuously lower their pitch. The speed ranges from 0.25 to 12 octaves per minute. Players fade out at one end of the pitch range and fade back in at the other. The sub-bass remains at a fixed pitch. At the center position, CLIMB is off and the players return to the pitches of the chord. |

## TONE

| Control | What it does |
|---|---|
| **BRIGHT** | Controls the brightness of the players by adjusting how quickly the amplitudes of their partials decrease at higher frequencies. The value is displayed as a frequency from 60 Hz to 6 kHz. This is the main control for adjusting the overall brightness of the sound. Increasing INTENSITY also increases brightness. |
| **MATERIAL** | Sets the frequency spacing of the partials. The knob has four resting points. **Deep** adds partials halfway between the harmonics, lowering the perceived pitch by an octave and producing a rough tone. **Full** produces a normal harmonic series. **Hollow** uses only odd harmonics. **Thin** uses every third harmonic. Between these points, the partials are inharmonic and produce tones similar to those of bowed metal or glass. |
| **WARP** | Introduces a small, different variation in the partial spacing of each player. The fundamental frequencies remain in tune with each other, while the differences between upper partials produce beating. |
| **BLUR** | Produces a breathy sound by randomly varying each player's pitch. The amount of variation increases with the partial number, so the fundamental remains a clear tone while the upper frequencies become noise. |
| **BLOOM** | Controls the reduction in brightness during each player's fade-in, up to three octaves. Each phrase gradually becomes brighter during the fade-in. |

## FOCUS

FOCUS adds two resonant peaks that vary slowly in frequency, similar to the resonances of the human throat. The peaks emphasize different partials over time.

| Control | What it does |
|---|---|
| **FOCUS** | Controls the strength of the two resonant peaks. At zero, the effect is off. |
| **FREQ** | Sets the frequency of the lower peak, from 150 Hz to 3 kHz. The upper peak is almost an octave higher. |
| **WANDER** | Controls how far the peak frequencies vary from FREQ, up to two octaves in either direction. The rate of variation is controlled by PACE. |

## SUB

| Control | What it does |
|---|---|
| **SUB** | Adds a sine wave sub-bass based on the lowest held note. It plays the pitch class of that note at a frequency between 33 and 65 Hz, regardless of the octave you play in. The sub-bass bypasses GRIT, FOCUS and the reverb, keeping it clean and centered in the stereo output. |
| **PULSE** | Adds rhythmic amplitude modulation. The level of each beat increases quickly and then decreases. The modulation affects the sub-bass at full depth and the ensemble at half depth. At zero, the effect is off. |
| **RATE** | Sets the pulse frequency, from 0.1 Hz (slow amplitude variation) to 8 Hz (rapid amplitude variation). The pulse restarts on the beat when you play a note after silence. |

## AIR

| Control | What it does |
|---|---|
| **AIR** | Adds a band of noise with a varying level, similar to environmental background noise. Its level follows that of the loudest note, so the noise is silent when no notes are playing. |
| **TONE** | Sets the center frequency of the noise band, from 60 Hz to 6 kHz. Low settings produce a rumbling sound, middle settings produce a wind-like sound, and high settings produce hiss. |

## AMP

| Control | What it does |
|---|---|
| **ATTACK** | Controls how long a note takes to reach full level, from 10 ms to 20 seconds. |
| **RELEASE** | Controls how long a note takes to fade out after you release the key, from 50 ms to 30 seconds. |
| **VEL** | Controls how much key velocity affects the level of the note. |

## PITCH

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time the entire ensemble takes to glide to a new note, from 20 ms to 8 seconds. Zero disables glide. In Mono and Legato modes, glide applies only to connected notes. In Poly mode, each new note glides from the pitch of the previous note. |
| **OCTAVE** | Transposes the ensemble up or down by up to two octaves. The sub-bass remains in its own octave. |

## OUTPUT

| Control | What it does |
|---|---|
| **GRIT** | Applies overdrive to the combined ensemble signal, producing distortion from the interaction between players and the notes of a chord. The perceived loudness remains approximately constant as GRIT increases. At zero, no overdrive is applied. |
| **WIDTH** | Controls the stereo spread of the players between the left and right channels. Low frequencies always remain centered. At zero, the output is mono. |
| **LEVEL** | Controls the output level. |

## SPACE

SPACE is Gloam's built-in reverb.

| Control | What it does |
|---|---|
| **MIX** | Controls the amount of reverb and the perceived distance of the ensemble. As you increase MIX, the dry signal is reduced to keep the overall level approximately constant. At zero, the output is dry. In the title line and the routing screen, this control is called SPACE. |
| **SIZE** | Controls the size of the simulated room. |
| **DECAY** | Controls the reverb duration, from 1.5 to 40 seconds, independently of SIZE. |

## Tips

- **Allow time for changes.** Gloam is designed for long, sustained notes. Many changes take tens of seconds to become audible, especially at slow PACE settings.
- **Set the amount of movement** with MOVE and TIDE. When MOVE, TIDE and SLIDE are at zero and CLIMB is centered, the players sustain their notes and the number of players remains constant. Turn PACE clockwise to increase the speed of all types of movement.
- **Reduce brightness** with BRIGHT and use BLOOM to gradually increase the brightness of each phrase as it begins.
- **Use MATERIAL between its resting points** to produce metallic and glass-like timbres. Use WARP to introduce beating in the upper partials.
- **Suggested P1/P2 targets** include INTENSITY for gradual increases and decreases in intensity, TENSION for adding dissonance, CLIMB for ascending and descending glissandos, and FREQ for varying the frequencies of the FOCUS resonances.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
