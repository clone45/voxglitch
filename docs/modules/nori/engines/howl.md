# Howl

![The Howl engine](../images/engine_howl.jpg)

Howl simulates an electric guitar played through a driven amplifier. It produces a range of guitar sounds, including bright clean tones, lightly overdriven tones, crunch rhythm, scooped high-gain rhythm and sustained lead tones with feedback. It can also reproduce the harsh, gated sound of a cheap digital distortion pedal connected to a solid-state preamp and recorded directly.

## How it makes sound

Howl does not use an oscillator, a filter or an envelope. Each note is produced by a simulated string that is picked and then gradually loses energy. The pedal, amplifier and speaker process the resulting signal.

The signal passes through these stages:

- **The hand.** Howl plays each note on one of six strings in standard tuning, using a guitar scale length of 648 mm. It selects the lowest string that can play the note within about four frets of the hand position set by NECK. At higher positions on the neck, the same pitch is played on a thicker string with a shorter vibrating length. This produces a darker tone with greater string stiffness and a shorter decay.
- **The string.** Howl uses a physical model of a guitar string. The upper partials decay faster than the fundamental, as on a real guitar. On an open string, the fundamental lasts about 8 seconds. Each string has its own stiffness, which increases at higher positions on the neck. Stiffness raises the pitch of the upper partials slightly, causing their phases to shift relative to one another. This causes the waveform of a sustained, heavily clipped note to vary over time rather than remain static like a synthesizer waveform.
- **The pick.** The pick displaces the string into a triangular shape and then releases it. POINT sets the picking position, and HARD sets the sharpness of the pick's edge. A hard pick stretches the string, causing the note to start slightly sharp (about 12 cents on the low E string and 5 cents on the high E) before settling within a few tenths of a second. The strength and position vary slightly with each pick. Successive picks played close together alternate between downstrokes and upstrokes. Upstrokes are slightly softer.
- **The pickup.** The pickup detects the string's vibration at a position between the bridge and the neck, set by PICKUP. The guitar's tone control (TONE) sets the pickup's resonance.
- **Feedback.** With FEEDBACK turned up, a held note does not decay. The string continues to vibrate or begins to sustain one of its harmonics, simulating the feedback produced by a guitar played in front of a loud amplifier. Howl calculates feedback separately for each string to provide consistent feedback across all keys, including when playing chords.
- **The pedal.** The signal is processed by one of four pedal types: a treble boost, a cheap early digital distortion pedal, a fuzz pedal or an octave effect.
- **The amp.** Howl provides six amp circuits, ranging from a clean amp to a high-gain lead amp and a solid-state rack preamp. Each has up to four gain stages, a tone stack (BASS, MID and TREBLE) and a power amp. Notes picked hard temporarily shift the bias of the clipping stages, causing brief signal compression followed by recovery. The amount of clipping depends on picking strength, with softer notes producing less clipping. The pedal and the amp run at four times Nori's sample rate (twice the sample rate above 60 kHz) to reduce aliasing.
- **The gate.** A noise gate monitors the pickup signal and closes the amp's output when the string stops vibrating.
- **The speaker.** Howl simulates one of seven speaker cabinets, with an option to bypass the speaker simulation. MIC sets the simulated microphone position in front of the speaker.
- **The output.** The output stage includes a delay, Nori's reverb and an output level control.

DOUBLE simulates a second performance of every note, with slight differences in timing and pitch. The second performance has its own amp and is sent to the right channel, while the first is sent to the left channel. This simulates recording a guitar part twice and panning the recordings to opposite sides. When DOUBLE is at zero, Howl produces a single performance in the center of the stereo field, and the output is mono.

Picking noise is the only source of noise, and it ends immediately after the pick strikes the string. When the string stops vibrating, the output is silent.

Howl plays up to 6 notes at once. With CHORD, each note can play up to three strings.

## The screen

The screen displays a graphical representation of guitar equipment. Scroll down to see all of it.

![The guitar on Howl's screen](../images/howl_guitar.jpg)

**The rig** is at the top:

- **The pedal**, with GAIN, COLOUR and the pedal key.
- **The amp**, with the amp key and DRIVE, TIGHT, BASS, MID, TREBLE and GATE.
- **The speaker cabinet** under the amp, with the cabinet key and MIC.
- **The rack unit** under the pedal, with the output controls TIME, DELAY, ROOM and LEVEL, and a level meter.

**The guitar** is below the rig:

- The LEFT HAND and PICK controls are above the guitar.
- PICKUP and TONE are on the body of the guitar.
- The STRING, TOUCH and FEEDBACK controls are below the guitar. CHORD and DOUBLE are in the STRING group.

Four controls use keys instead of knobs: the amp key, the cabinet key, the pedal key and the CHORD key. Each key displays its current setting, such as **CRUNCH** or **STACK**. Click a key to open a menu of available settings, then click a setting to select it. OCTAVE is a stepped knob. All other knobs are continuously adjustable.

Hover over a control to see its name and value in the title line. The readouts use millimetres for positions on the guitar, decibels for the tone controls and the gate, and percentages for most other controls. Several knobs use shorter labels on the screen than in the title line and the routing screen:

| Screen label | Name in the title line and routing screen |
|---|---|
| **AMOUNT** | Feedback |
| **HARM** | Harmonic |
| **HARD** | Hardness |
| **REL** | Release |
| **GAIN** | Pedal Gain |
| **COLOUR** | Pedal Colour |
| **VIB** | Vibrato |
| **RATE** | Vib Rate |
| **VEL** | Velocity |
| **V>MUTE** | Vel Mute |
| **TIME** | Delay Time |
| **ROOM** | Reverb |

### What the drawings show

The drawings are for display only. This includes the footswitch on the pedal. To turn the pedal off, click the pedal key and select **OFF**.

In the rig:

- **The bubble** next to the pedal shows how the pedal changes a sine wave at the current GAIN and COLOUR settings.
- **The amp's tubes** glow when a note sounds. The number of small tubes depends on the selected amp. RACK is a solid-state amp, so it shows chips instead.
- **The speakers** match the selected cabinet, and they move when a note sounds. With DIRECT, there is no cabinet, and a cable connects the amp to the rack unit.
- **The microphone** moves across the speaker when you turn MIC.

On the guitar:

- **The strings** vibrate on screen while they sound, and a dot marks the fret of each note. When feedback sustains a harmonic, the string displays the vibration pattern of that harmonic.
- **The pick** is at the POINT position. When DOUBLE is turned up, a second, paler pick appears.
- **The pickup** is at the PICKUP position.
- **The palm** is a shaded area next to the bridge that appears when MUTE is turned up.
- **The hand position** is a shaded area on the neck that moves with NECK.
- **The tablature** under the neck adds a column each time a note or chord is picked. The numbers indicate the fret positions, and the lowest line represents the low E string.

### On the routing screen

On the routing screen, the controls are grouped under the tabs AMP, SPEAKER, PEDAL, FEEDBACK, PICK, STRING, LEFT HAND, GUITAR, TOUCH and OUT. **Octave** and **Bend** respond to P1 and P2 at 1 V per octave. **Feedback**, **Pinch**, **Repick**, **Mute**, **Double**, **Glide**, **Vibrato**, **Velocity**, **Vel Mute**, **Delay**, **Reverb** and **Level** are unipolar. The other controls are bipolar. The **PICK** function is under the FUNCTIONS tab (see [PICK](#pick)).

## AMP

The amp key at the top left of the amp selects the amp circuit.

| Amp | What it is |
|---|---|
| **CLEAN** | Models a large clean amp. The preamp never clips. The tone stack emphasises bass and treble and reduces the midrange around 550 Hz. DRIVE acts as the volume control. The power amp remains clean until it reaches an abrupt clipping threshold. |
| **CRUNCH** | Uses three gain stages. The first stage emphasises high frequencies and cuts the bass below 240 Hz before the clipping stage. The clipping stage is asymmetric, clipping one side of the waveform at a much lower level than the other. The tone stack reduces frequencies around 1.1 kHz. At the top of the DRIVE range, the power amp also starts to clip. This amp is suitable for lightly overdriven and crunch sounds. |
| **LEAD** | Uses four gain stages, with a bass cut before each stage and a low-pass filter immediately after the main clipping stage. The tone stack substantially reduces the midrange at 650 Hz. The power amp stays clean. This amp is suitable for high-gain leads and heavy rhythm sounds. |
| **RACK** | Models a solid-state preamp with three hard clipping stages that clip both sides of the waveform almost equally. The equaliser is flat. There is no power amp or power supply sag, so the amp's response is unaffected by the previous note. It produces a harsh, heavily distorted sound at high DRIVE settings and a clean sound at low settings. |
| **RAW** | Models a small older combo amp. The entire string signal, including the bass frequencies, passes through a single soft, asymmetric clipping stage. The sound has strong bass, prominent midrange and reduced treble. The power amp has no negative feedback and clips along with the preamp. The power supply exhibits sag. The amp produces a loosely defined, fuzzy distortion and compresses when playing low chords. |
| **CHIME** | Uses a bright input, a clean preamp stage and a tone stack that reduces the low mids and increases the treble. The power amp has no negative feedback and uses soft clipping. It also increases the speaker's treble response. |

| Control | What it does |
|---|---|
| **DRIVE** | Sets the amp's gain. As DRIVE increases, Howl reduces the output level to compensate. Each amp is clean at zero and produces approximately the same loudness at any DRIVE setting. The amount of clipping also depends on picking strength. |
| **TIGHT** | Reduces bass frequencies before the gain stages. The cutoff ranges from the amp's default input cutoff (25 to 60 Hz, depending on the amp) up to 700 Hz. Higher settings reduce low-frequency content and improve the definition of low notes and chords at high drive settings. |
| **BASS** | Adjusts the bass in the amp's tone stack by up to 12 dB in either direction relative to the amp's default response curve. The tone stack is located after the preamp's gain stages. |
| **MID** | Adjusts the midrange in the amp's tone stack by up to 12 dB in either direction. |
| **TREBLE** | Adjusts the treble in the amp's tone stack by up to 12 dB in either direction. |
| **GATE** | Sets the threshold of the noise gate, from -60 dB to -6 dB relative to a hard pick. The gate opens when the pickup signal rises above the threshold and closes when the signal has remained below half the threshold for 25 ms. Higher settings cut off decaying notes sooner, producing a more abrupt end to each note. At zero (`Off`), the gate is always open. |

## SPEAKER

The cabinet key selects the speaker cabinet.

| Cabinet | What it is |
|---|---|
| **DIRECT** | Bypasses the speaker simulation and uses the amp's line output, with a low cut at 55 Hz and a gentle treble roll-off. Use this setting for the harsh sound of direct recording. MIC has no effect. |
| **COMBO** | Models one 12-inch speaker in an open-back cabinet. The frequency response has reduced low mids and a sharp peak near 2 kHz, with a notch just below it. |
| **STACK** | Models four 12-inch speakers in a modern closed cabinet. The response has well-defined bass, emphasised upper mids and the steepest treble roll-off. |
| **RADIO** | Models a small speaker in a box. The frequency response is limited to a narrow band from about 380 Hz to 3 kHz. |
| **2X12** | Models two 12-inch speakers in an open-back cabinet with a bright tonal response. It has the deepest bass response of the speaker cabinets, with peaks at 2.4 kHz and 4.6 kHz. |
| **VINTAGE** | Models four 12-inch speakers in an older closed cabinet. It has the strongest low-frequency resonance and a broad emphasis from 2.3 kHz to 4.6 kHz. |
| **SMALL** | Models one 8-inch speaker in a small open box. It has a boxy, nasal tone with a peak at 1.4 kHz. Its treble response extends to higher frequencies than the other cabinets. |

The selected amp also affects the speaker's frequency response. Every amp except RACK increases the cabinet's low-frequency resonance by a different amount. CLEAN applies a small increase, while RAW applies the largest increase because its power amp has no negative feedback. CRUNCH, LEAD and CHIME also increase the speaker's treble above 3 kHz, while RAW reduces it. These changes do not apply to DIRECT.

| Control | What it does |
|---|---|
| **MIC** | Adjusts the microphone position from the center of the speaker (0 %, bright) toward the edge of the cone (100 %, dark). As the microphone moves toward the edge, the treble is reduced by up to 11 dB, with the reduction starting at a lower frequency. The bass below 250 Hz increases slightly, and a small dip in the upper midrange shifts to a lower frequency. MIC has no effect when the cabinet is DIRECT. |

## PEDAL

The pedal key selects a pedal effect before the amp. The functions of GAIN and COLOUR depend on the selected pedal.

| Pedal | What it does | GAIN | COLOUR |
|---|---|---|---|
| **OFF** | No pedal effect. | (no effect) | (no effect) |
| **BOOST** | A treble booster that clips only the part of the signal above 720 Hz. The bass frequencies bypass the clipper. | 0 to 40 dB | The pedal's treble cutoff, from 700 Hz to 8.4 kHz |
| **DIGITAL** | Simulates an inexpensive early digital distortion pedal. It boosts the treble and applies hard clipping at its own low sample rate without anti-aliasing. The sample rate is fixed in hertz, so the pedal sounds the same at any Rack sample rate. | 0 to 60 dB | The pedal's sample rate, from 32 kHz down to 4 kHz. Lower rates produce more aliasing and a grainier, harsher sound. |
| **FUZZ** | A starved fuzz effect. The clipper is offset so that it passes only the part of the waveform that exceeds a threshold. Loud notes produce pulses. As the note decays, the output becomes intermittent and eventually stops. | 20 to 64 dB | The threshold. At zero, the fuzz clips normally. Higher settings produce more interruptions in the sound and an earlier cutoff. |
| **OCTAVE** | An octave-up effect. The signal passes through a low-pass filter and then a full-wave rectifier to produce the octave above the note. When two notes play, the effect also produces their sum and difference tones. | 10 to 50 dB | The balance between the unprocessed signal (0 %) and the octave signal (100 %) |

## FEEDBACK

Feedback sustains held notes. For each string, Howl passes the circulating waveform through a limiter to simulate a saturated amp, then adds the resulting signal back to the string in phase. Feedback starts after each pick and increases over about half a second, allowing the initial picked note to be heard first. When you release the key, the feedback stops within about 20 ms. As on a real guitar, a palm-muted string loses more energy than the feedback can restore.

| Control | What it does |
|---|---|
| **AMOUNT** | Sets how much feedback is added. At zero (`Off`), there is no feedback. Higher settings cause feedback to build up sooner and provide stronger sustain. |
| **HARM** | Selects which harmonics the feedback sustains. At the lowest setting (`All`), the entire waveform passes through the limiter. Each partial is sustained according to its own energy losses. The note sustains for as long as the key is held, while the relative phases of its partials continue to vary. At settings from 1 to 8, the limiter receives only a narrow frequency band around the selected harmonic of the string's pitch. The selected partial is sustained while the others decay, so it gradually becomes dominant. A setting of 2 corresponds to an octave above the fundamental, 3 to an octave and a fifth, 4 to two octaves, and so on. The control is continuous and supports settings between whole numbers. |
| **WANDER** | Varies the sustained harmonic slowly and randomly by up to 2.5 harmonics in either direction, allowing a held note to vary between harmonics. It has no effect when HARM is set to `All`. |

When the pick or pickup is positioned at a node of the sustained harmonic, the harmonic starts at zero amplitude, making its gradual increase in level more noticeable. Use POINT and PICKUP to adjust how the harmonic develops.

## PICK

| Control | What it does |
|---|---|
| **POINT** | Sets where the pick strikes the string, from 25 mm to 190 mm from the bridge. Positions closer to the bridge produce a thin, bright tone. Positions further from the bridge produce a rounder, fuller tone. The position varies slightly with each pick, and upstrokes occur slightly further from the bridge. |
| **HARD** | Sets the hardness of the pick. The value represents the length of string over which the pick's edge is rounded, from 200 mm (a soft fingertip) to 30 mm (a hard pick). Harder picks produce more high partials. When VEL is turned up, lower-velocity notes also use a more rounded pick profile. |
| **PINCH** | Produces pinch harmonics on notes played at high velocities. At zero (`Off`), no notes use pinch harmonics. Increasing PINCH lowers the minimum velocity required to produce a pinch harmonic. The readout shows the velocity threshold, for example `Velocity 70 % up`. At 100 %, every note uses pinch harmonics. The effect simulates the thumb touching the string just behind the pick. Only partials with a node at that point continue to sound, producing a prominent harmonic well above the note's pitch. POINT determines which harmonic is produced. |
| **SCRAPE** | Sets the level of the noise produced by the pick. The noise lasts about 20 ms and has a lower pitch on the low strings and a higher pitch on the high strings. At the center setting, the level matches the noise of a real pick. The range is from a tenth to ten times that level. At zero (`Off`), there is no pick noise. |
| **REPICK** | Repeatedly picks held notes at a constant rate from 1 Hz to 24 Hz, alternating between downstrokes and upstrokes. Use this control for tremolo picking. At zero (`Off`), notes are picked only once. The first repeated pick occurs one step after the first key is pressed. |

### The PICK function

Howl provides one function, **PICK**. When a route triggers PICK, every held note is picked again, as with REPICK. Picks alternate between downstrokes and upstrokes. While a route controls PICK, REPICK's internal timing is disabled and the incoming triggers determine the picking rhythm. To use this function, open the routing screen, add a route from P1 or P2, and select PICK under the FUNCTIONS tab. The ROUTING button displays the function as `PCK`. A function is triggered each time its input rises above 1 V (see [Triggers](../user_manual.md#triggers)).

## STRING

| Control | What it does |
|---|---|
| **DECAY** | Sets how long a held note sustains, from 25 % to 400 % of a real string's sustain time. At 100 %, the fundamental of an open string sustains for about 8 seconds. Notes higher up the neck sustain for a shorter time. |
| **BRIGHT** | Sets how long the upper partials sustain relative to the fundamental, from 25 % to 400 % of the corresponding duration on a real string. At lower settings, notes lose their brightness more quickly. Higher settings preserve their brightness for longer. |
| **MUTE** | Simulates resting the palm on the strings at the bridge. Increasing MUTE shortens the decay time (down to about 60 ms), with the upper partials decaying first. Use this control for chugging and other palm-muted rhythm parts. |
| **REL** | Sets how quickly a note decays after you release the key, from 10 ms to 4 seconds. REL can only shorten the note's decay time. If REL is longer than the note's natural sustain time, the note retains its natural decay. |

## CHORD and DOUBLE

These two controls are in the STRING group on the screen.

| Control | What it does |
|---|---|
| **CHORD** | Selects how many strings each key plays. The strings of a chord are picked a few milliseconds apart to simulate strumming. Downstrokes play the strings from low to high, and upstrokes play them from high to low. The settings are **SINGLE** (one string), **OCTAVE** (the note and the octave above), **FIFTH** (the note and the fifth above), **POWER** (the note, the fifth and the octave), **FOURTH** (the fifth below the note, and the note) and **SUB** (the octave below the note, and the note). |
| **DOUBLE** | Adds a second performance of every string, processed through a separate amp. The first performance is sent to the left channel and the second to the right. Increasing DOUBLE increases the second performance's delay (up to 22 ms) and pitch difference (up to 9 cents), reduces its level and increases the difference between the two pick positions. At zero, there is one centered performance and the output is mono. |

## LEFT HAND

| Control | What it does |
|---|---|
| **OCTAVE** | Transposes notes up or down by up to two octaves. |
| **NECK** | Sets the hand position, from the nut (`Open`) to the twelfth fret (`Fret 12`). Each note is played on the lowest string on which the note can be reached within about four frets of this position. Higher settings play the same pitches on thicker strings further up the neck, producing a darker tone and shorter sustain. |
| **GLIDE** | Sets the slide time in Legato mode. At zero (`Off`), there is no slide. The range is 5 ms to 1 second. See below. |
| **BEND** | Bends the pitch of all notes up or down by up to an octave (12 semitones). At the center setting, there is no bend. The effect simulates stretching the string without changing the position of the fretting finger. |
| **VIB** | Sets the vibrato depth, up to 70 cents. The effect simulates finger vibrato by raising the pitch and returning it to the original pitch. The pitch varies only above the original note. Vibrato starts about 0.3 seconds after each pick and fades in over about a third of a second. |
| **RATE** | Sets the vibrato rate, from 3 Hz to 9 Hz. |

In Legato mode, if you play a new key while the previous key is still held and its string is still sounding, Howl simulates playing the new note with the left hand without picking the string again.

- **Within a whole tone** (up to 2.5 semitones), the new note is played using a hammer-on for ascending notes or a pull-off for descending notes. The pitch changes immediately, and the effect simulates a small tap on the string that increases in strength at higher velocities.
- **Within an octave**, the effect simulates the finger sliding to the new note fret by fret over the GLIDE time. Higher key velocities produce faster slides, and larger pitch intervals take longer to slide. When GLIDE is `Off`, these notes are also played using hammer-ons or pull-offs.
- **Further than an octave**, the new note is picked.

If the string's level has decreased by more than about 20 dB since it was picked, the new note is picked again, as on a real guitar.

## GUITAR

| Control | What it does |
|---|---|
| **PICKUP** | Sets the pickup position, from 38 mm (at the bridge) to 165 mm (toward the neck) from the bridge. The bridge position produces a thin, bright tone, and the neck position produces a warm, full tone. |
| **TONE** | Simulates the guitar's tone knob by setting the frequency of the pickup's resonance, from 600 Hz to 5 kHz. Higher settings produce a brighter tone and a more pronounced resonance peak. |

## TOUCH

| Control | What it does |
|---|---|
| **VEL** | Sets how much key velocity affects picking strength. At zero, every note is picked at full strength. Higher settings produce quieter, rounder tones at lower velocities, which also reduces clipping in the amp. |
| **V>MUTE** | Applies palm muting to low-velocity notes. Notes below a velocity of 60 % are muted. The amount of muting increases as velocity decreases, reaching its full amount at 25 % and below. V>MUTE sets the amount of velocity-dependent muting, which is added to MUTE. This allows you to alternate between open and muted notes using key velocity. |

## OUT

| Control | What it does |
|---|---|
| **TIME** | Sets the delay time, from 40 ms to 800 ms. |
| **DELAY** | Sets the level of the delay. Each echo has a level slightly less than half that of the previous echo. At zero, there is no delay. |
| **ROOM** | Sets the amount of reverb. At zero, the output has no reverb. |
| **LEVEL** | Sets the output level. |

## Tips

- **Start with the amp, then the pick.** Choose an amp and a cabinet and set DRIVE before adjusting POINT, HARD and PICKUP. The pick and pickup affect the tone of the signal entering the amp and therefore affect how the amp clips.
- **Play dynamically.** With VEL turned up, low-velocity notes produce less clipping than high-velocity notes on most amps. Use V>MUTE to play muted notes at low velocities and open notes at high velocities.
- **Tighten heavy rhythm** parts using TIGHT, MUTE and GATE. TIGHT removes bass frequencies before clipping, MUTE shortens the notes, and GATE cuts off the remaining signal between notes.
- **For sustaining leads,** increase AMOUNT and select a harmonic using HARM. Hold the note until the selected harmonic becomes dominant. Use WANDER to vary the sustained harmonic during long notes.
- **Use DOUBLE for wide rhythm parts.** DOUBLE places two separate performances in the left and right stereo channels.
- **For tremolo picking,** use REPICK. Alternatively, route a clock to the PICK function to synchronize picking with a sequence.
- **Suggested P1/P2 targets** include AMOUNT for gradually increasing feedback, HARM for changing the sustained harmonic, DRIVE for adjusting the amount of distortion, MUTE for switching between open and muted playing, and BEND for string bends.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
