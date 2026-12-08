# Chip

![The Chip engine](../images/engine_chip.jpg)

Chip produces sounds typical of early video-game and home-computer music, including pulse leads, stepped triangle basses, noise drums, fast arpeggios and pitch-swept sound effects. It uses the waveforms and playing techniques of early sound chips without emulating any specific chip or product.

## How it makes sound

Each note has two channels, **A** and **B**. Channel A plays the note. Channel B plays at a configurable interval above or below the note. You can use it to add an octave or fifth, a slightly detuned copy of the note, or noise to a drum sound. Each channel has its own waveform. Like those of early sound chips, these waveforms consist of a small number of fixed steps, giving them a coarse, buzzy sound.

Most changes to the sound during a note are controlled by **steps**. Steps are short sequences of values that play from the start of every note, one value per **tick**. A tick is a regular clock pulse shared by the entire engine. The default rate is 60 ticks per second. The five step lanes control volume, semitone offset, pitch, pulse width and filter cutoff. A volume lane that decreases from 15 to 0 produces a plucked note. A pitch lane with rapidly decreasing values produces a kick drum or laser sound. A short, looping semitone lane plays the notes of a chord in rapid succession when a single note is played.

The tick also controls the **arpeggiator**, which plays held notes in sequence, and two **rhythms**. Each rhythm is a pattern of hits and rests that can advance the arpeggiator, restart the steps, gate the sound or raise notes by an octave. The shared tick keeps these functions synchronized. The tick can also follow an external clock.

The combined sound is processed by an echo and a final CHIP stage that can reduce the bit depth and sample rate.

In POLY mode, Chip plays up to 6 notes at once. Each note can produce a chord of up to 4 notes (see [HARMONY](#harmony)).

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are CHANNEL A, CHANNEL B, STEPS, FILTER, CHORDS and HARMONY, TICK & GROOVE and VIBRATO, RHYTHM 1, RHYTHM 2, PAN and ECHO, and CHIP and VOICE. Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs, the screen has four types of control:

- **Boxes that open a list.** The wave boxes, channel B's mode box, the filter box, the arpeggio order box, the KEY, scale and shape boxes, and the rhythms' drives boxes open a list of available options when clicked. A check mark indicates the current option. Click an option to select it.
- **Rows of keys.** Click one of the four duty keys or the POLY and ARP keys to select the corresponding option directly. The selected key has a thick outline.
- **Switch keys.** PLUCK EACH and SEMI IN KEY toggle on and off with each click. The keys are filled in (lit) when enabled. Clicking the RAW/CLEAN box switches between its two settings.
- **Step lanes.** Use the mouse to draw values in the five step lanes. See [STEPS](#steps).

The screen also displays information about the engine's current state:

- Each channel section displays one cycle of the channel's current waveform. The display updates when you select a different waveform or pulse width.
- Each step lane indicates the current step of the most recently played note.
- Each rhythm displays its pattern as a ring of dots, with a circle around the current step.

Every change on the screen, including each drag on a step lane, can be undone with Ctrl+Z.

On the routing screen, the engine's controls are grouped under the tabs CHANNEL A, CHANNEL B, FILTER, HARMONY, CHORDS, TICK & GROOVE, VIBRATO, RHYTHMS, PAN & ECHO, CHIP and VOICE. The CLOCK and RESET functions are under FUNCTIONS.

## CHANNEL A

| Control | What it does |
|---|---|
| **Waveform picture** | The box on the left displays one cycle of the selected waveform, including its individual steps. For noise waveforms, it displays a sample of noise. |
| **Wave box** | Click to open the list of waveforms. See the table below. |
| **Duty keys** | The four keys display pulses with widths of 12.5 %, 25 %, 50 % or 75 %, from left to right. Click a key to select its width. The keys are pale when a waveform other than PULSE is selected, since pulse width has no effect on other waveforms. A DUTY lane assigned to this channel overrides the keys during playback. |
| **OCT** | Transposes channel A by up to two octaves in either direction. |
| **LEVEL** | Controls the level of channel A. |

The **duty cycle**, or pulse width, is the proportion of each cycle during which the pulse is high. At 50 %, the pulse is a square wave with a hollow sound. Narrower pulses have less body and a more nasal tone.

| Waveform | What it is |
|---|---|
| **PULSE** | A pulse wave whose width is set by the duty keys. |
| **TRIANGLE** | A triangle wave with 32 coarse steps. It has the rough tone typical of basslines produced by early sound chips. |
| **SAW** | A sawtooth wave with 32 coarse steps. |
| **NOISE: LONG** | A noise waveform that produces a hissing sound using the method employed by early sound chips. Its pitch follows the played note. |
| **NOISE: METAL** | A short, repeating noise pattern that produces a metallic buzz with a distinct pitch. Its pitch follows the played note. |
| **SOFT, ORGAN, HOLLOW, BRIGHT, BUZZ, BELL, REED, VOX** | Eight fixed waveforms, each consisting of 32 steps with 16 levels, similar to those used by chips that play short stored waveforms. Each name describes the tone of the waveform. |

## CHANNEL B

Channel B has the same waveform picture, wave box and duty keys as channel A. The box below its wave box selects the mode.

| Control | What it does |
|---|---|
| **Mode box** | Click to select how channel B interacts with channel A. **MIX** plays both channels together. **SYNCS A** restarts A's waveform whenever B's waveform begins a new cycle. This produces oscillator sync, which is most noticeable when A's pitch changes relative to B's pitch (for example, when a PITCH lane is assigned only to A). **RINGS A** multiplies A by B, producing bell-like and metallic tones. In SYNCS A and RINGS A, B continues to affect A even when B's LEVEL is set to zero. |
| **SEMI** | Sets B's interval relative to the played note, from −24 to +24 semitones. The knob favours whole semitone values. |
| **FINE** | Fine-tunes B by up to 50 cents in either direction. A small offset creates audible beating between the two channels, giving the combined sound a fuller tone. |
| **LEVEL** | Controls the level of channel B. At zero, B is silent. |

## STEPS

The full heading of this section is STEPS (EVERY NOTE, AT THE TICK). It contains four lanes: VOL, SEMI, PITCH and DUTY. The fifth lane, CUT, is located in the FILTER section and works in the same way.

Each lane contains up to 16 steps. Every new note starts playback of its lanes from the first step. Each lane advances by one step on every tick. After reaching the last step, the lane either retains the last step's value or, if looping is enabled, returns to the first step of the loop. A lane without steps is disabled. Steps are saved with the patch and in Rack module presets. They cannot be modulated with P1 and P2.

| Lane | What each step sets |
|---|---|
| **VOL** | The volume, from 0 (silent) to 15 (full), using the 16 discrete volume levels of early sound chips. When the lane is off, notes play at full volume. If the last step is 0 and looping is disabled, the note becomes silent even if the key is still held. |
| **SEMI** | A semitone offset from −24 to +24. A short, looping sequence such as 0, 4, 7 produces a rapid arpeggio of a chord when a single note is played. With SEMI IN KEY enabled, the step values specify offsets in scale notes instead of semitones (see [HARMONY](#harmony)). |
| **PITCH** | A pitch offset from −48 to +48 semitones (four octaves). Large, rapid decreases in pitch can produce kick drum, laser and short electronic sound effects. |
| **DUTY** | The pulse width for the step, selected from the four available duty widths. This overrides the duty keys while the lane is enabled. |
| **CUT** | The filter cutoff offset, from −48 to +48 semitones. This lane affects the sound only when a filter is selected. |

### Reading a lane

Each lane displays its name on the left, with a **LOOP** key and a channel key below it. A box containing 16 step columns is positioned to the right.

- Each active step is displayed as a bar. VOL and DUTY bars extend upwards from the bottom of the box. SEMI, PITCH and CUT support positive and negative values, so their bars extend above or below a dotted centre line that indicates zero.
- A **heavy vertical line** indicates the end of the lane. Unused columns after this line are displayed as a pale line.
- An empty lane displays the text OFF: DRAW STEPS.
- When looping is enabled, a **bracket** above the bars indicates the range of looped steps, and a small **flag** at the left end indicates the loop's starting step.
- During playback, a short **mark** below the bars indicates the current step of the most recently played note.

### Editing a lane

- **Draw steps** by clicking or dragging across the bars. The vertical position of the mouse within the box determines each step's value, in whole numbers. Clicking or dragging to the right of the end line extends the lane to that position. New steps have an initial value of 15 (full volume) on VOL, 50 % on DUTY, and zero on the other lanes.
- **Change the length** by dragging the heavy end line left or right to set a length of 0 to 16 steps. Dragging the line all the way to the left disables the lane. Steps added by dragging the end line or drawing beyond it use the default values described above.
- **Turn looping on or off** with the **LOOP** key. The key is filled in when looping is enabled, and the loop starts at the first step. The LOOP key and the channel key are pale when the lane contains no steps. In this state, the LOOP key has no effect.
- **Move the loop start** by clicking or dragging in the narrow strip above the bars. If looping is disabled, clicking in this strip also enables it, starting the loop at the selected step. If you shorten a lane so that the loop start is beyond the new end, the loop start moves to the new last step.
- **Choose the channels** with the key below LOOP. Each click selects the next setting in the sequence: **A+B** (both channels), **A** (channel A only) and **B** (channel B only). For example, a PITCH lane set to A changes the pitch of channel A while channel B remains at the played note.

When the mouse is over a lane, the title line displays information about the control or area under the pointer:

- Over a step, it displays the step number and value, for example PITCH STEP 3: +12 ST or DUTY STEP 2: 25%.
- Over an unused column, it displays CLICK TO ADD STEP followed by the step number.
- Over the end line, it displays the lane's length, for example VOL: 8 STEPS, DRAG.
- Over the strip above the bars, it displays the loop's starting position or CLICK TO LOOP HERE.
- Over the LOOP key, it displays which steps loop, for example VOL LOOP: STEPS 4-6, or VOL LOOP: OFF.
- Over the channel key, it displays which channels the lane controls, for example PITCH DRIVES A ONLY.

## FILTER

Each note has a separate resonant filter for each channel.

| Control | What it does |
|---|---|
| **Filter box** | Click to select **NO FILTER**, **LOW-PASS**, **BAND-PASS** or **HIGH-PASS**. |
| **CUT lane** | Changes the cutoff according to the step values on each tick. See [STEPS](#steps). |
| **CUTOFF** | Sets the cutoff frequency, from 20 Hz to 20 kHz. |
| **RESO** | Sets the resonance, which emphasizes the cutoff frequency. |
| **TRACK** | Controls how much the cutoff frequency changes with the pitch of the played note. At the maximum setting, playing an octave higher raises the cutoff by an octave. |

## CHORDS

| Control | What it does |
|---|---|
| **POLY / ARP** | Click a key to select the mode. In **POLY**, each note uses its own voice and follows the Play mode setting. In **ARP**, the engine operates as an **arpeggiator**, playing the held notes in sequence on a single voice. The steps run as they would for a single sustained note unless PLUCK EACH is enabled. Switching between POLY and ARP releases any notes currently playing. |
| **Order box** | Click to select the arpeggio order: **UP**, **DOWN**, **UP-DOWN**, **AS PLAYED** or **RANDOM**. RANDOM never plays the same note twice in succession. The box is pale in POLY mode. |
| **PLUCK EACH** | Click to enable or disable. When lit, each arpeggio note restarts the steps and has its own VOL envelope. The key is pale in POLY mode. |
| **SPEED** | Sets the arpeggio rate, from one note every 8 ticks to one note every tick. A rhythm set to ARP overrides this control. |
| **OCT** | Sets the number of octaves in the arpeggio to 1, 2 or 3. |
| **LEAP** | Sets the probability that each arpeggio note is raised by one octave. |

## HARMONY

| Control | What it does |
|---|---|
| **KEY box** | Displays the current key, for example KEY C. Click to select the key used for the scale and in-key chords. |
| **Scale box** | Click to select a scale: **NO SCALE**, **MAJOR**, **MINOR**, **DORIAN**, **PHRYGIAN**, **LYDIAN**, **MIXOLYDIAN**, **HARM MINOR**, **MAJ PENTA** or **MIN PENTA**. When a scale is selected, each incoming note is adjusted to the nearest note in the scale. With NO SCALE selected, incoming notes are unchanged. |
| **Shape box** | Click to select a chord for each note: **ONE NOTE**, **OCTAVE**, **FIFTH** (root, fifth and octave), **MAJOR**, **MINOR**, **SUS 4**, **SEVENTH**, **MINOR 7TH** or **MAJOR 7TH**. **SCALE TRIAD** and **SCALE 7TH** generate a chord using notes from the selected scale, with the played note as the root. This allows you to play chords in the selected key using a single note. For example, playing D in C major produces a D minor chord. With NO SCALE selected, both settings use the major scale of KEY. In POLY mode, a single key plays the entire chord. In ARP mode, the chord notes are included in the arpeggio, allowing you to play an arpeggio by holding a single key. |
| **SEMI IN KEY** | Click to enable or disable. When lit, the SEMI lane uses scale degrees instead of semitones. This keeps the SEMI pattern within the selected scale regardless of the note played. With NO SCALE selected, the lane uses semitones as usual. |
| **INVERT** | Sets the chord inversion, from −3 to +3. Each increase of one raises the lowest note by one octave. Each decrease of one lowers the highest note by one octave. |

## TICK & GROOVE

| Control | What it does |
|---|---|
| **TICK** | Sets the tick rate, from 0.5 to 240 Hz. This rate determines the timing of the step lanes, arpeggio, rhythms and echo. The traditional tick rates are 50 Hz and 60 Hz. When a clock is connected (see below), TICK instead sets the number of ticks per clock pulse, from 1 tick every 4 pulses to 24 ticks per pulse. |
| **SWING** | Delays every second tick, with a setting from 50 % (straight) to 75 %. The same swing timing applies to the steps, arpeggio and rhythms. |
| **EVOLVE** | Shifts each rhythm's pattern by one step at intervals of 16, 8, 4, 2 or 1 cycles. Set it to Off to disable this function. This allows the rhythm patterns to change gradually while notes are held. |

**Clock and reset.** Chip provides two functions, **CLOCK** and **RESET**, which can be assigned to P1 or P2 in the routing screen. When CLOCK is assigned to P1 or P2 and a cable is connected to that input, ticks are synchronized with the incoming clock pulses. Any additional ticks between pulses are evenly spaced. While the clock is in use, the title line displays TICK as the number of ticks per clock, for example 4 PER CLOCK or 1 PER 2 CLOCKS. The echo time is also synchronized with the clock. A trigger on RESET returns the rhythms and arpeggio to their first steps. Without a clock, the first note played after a period of silence restarts the tick and rhythms. This synchronizes the steps and rhythms with the start of your playing.

## VIBRATO

| Control | What it does |
|---|---|
| **DEPTH** | Sets the vibrato depth, up to one semitone above or below the note. Zero disables vibrato. |
| **RATE** | Sets the vibrato rate, from 1 to 12 Hz. |
| **DELAY** | Sets the time a note must be held before vibrato begins, up to 2 seconds. |

## RHYTHM 1 and RHYTHM 2

Both rhythms use **Euclidean rhythms**, which distribute a specified number of hits as evenly as possible across a number of steps, for example 3 hits over 8 steps. The rhythms advance according to the tick rate, even when no notes are playing. Using two rhythms with different lengths or rates produces polyrhythms.

Each rhythm section shows:

- **The ring**: Each dot represents one step. The steps begin at the top and proceed clockwise. Filled dots indicate hits, and hollow dots indicate rests. The current step is circled. When EVOLVE shifts the pattern, the ring displays the updated pattern. When the drives box is set to OFF, the ring is pale and no step is circled.
- **The pattern text** appears under the drives box and displays the number of hits and steps, for example 3 OF 8. The text is pale when the rhythm is off.

| Control | What it does |
|---|---|
| **Drives box** | Click to select the function controlled by the rhythm. **OFF** disables the rhythm's effect, and the ring is pale. **ARP** advances the arpeggio to the next note on each hit instead of using SPEED. **PLUCK** restarts the steps of all held notes on each hit. **MUTE** allows notes to sound during hits and silences them during rests. The echoes continue during rests. **OCTAVE** raises all notes by one octave on each hit. |
| **STEPS** | Sets the number of steps in the pattern, from 1 to 16. |
| **HITS** | Sets the number of steps that contain hits, from none to all steps. HITS is proportional to STEPS, so the number of hits changes when you adjust STEPS. |
| **ROT** | Rotates the pattern so that hits occur earlier. As with HITS, the control's range depends on STEPS. |
| **RATE** | Sets the rhythm rate, from one step every 8 ticks to one step every tick. |
| **CHANCE** | Sets the probability that each hit plays. At settings below the maximum, hits are skipped at random. |

## PAN

| Control | What it does |
|---|---|
| **CHANNEL A** | Sets the stereo pan position of channel A between left and right. |
| **CHANNEL B** | Sets the stereo pan position of channel B between left and right. |

When centred, a channel plays at full level through both outputs. With both channels centred and the echo disabled, the left and right outputs are identical.

## ECHO

| Control | What it does |
|---|---|
| **TIME** | Sets the echo delay time from 1 to 16 ticks, keeping the echo synchronized with the steps and clock. If the delay time exceeds the maximum supported by the echo, it is repeatedly halved until it is within the supported range. |
| **REPEATS** | Sets the number of audible repeats before the echo fades out, from 1 to 24. |
| **LEVEL** | Sets the echo level. Zero disables the echo. |
| **SPREAD** | Sets the amount of stereo separation between alternating repeats. At the maximum setting, repeats alternate fully between the left and right outputs. |

## CHIP

The CHIP stage processes the combined output of all notes and the echo.

| Control | What it does |
|---|---|
| **BITS** | Reduces the bit depth, from Off through 8 bits down to 2 bits. Lower bit depths produce more noticeable quantization distortion. |
| **CRUSH** | Reduces the sample rate to as low as 1/64 of the normal rate. This produces harsh, metallic overtones. Zero disables sample rate reduction. |
| **TONE** | Sets the cutoff frequency of the output low-pass filter, from 500 Hz to 20 kHz, to reduce high frequencies. |
| **RAW / CLEAN** | Click to switch between the two modes. **RAW** preserves sharp waveform transitions, including the harsh, out-of-tune overtones (aliasing) audible on high notes, as on a real chip. **CLEAN** smooths waveform transitions to reduce aliasing on high notes. Neither mode affects the noise waveforms. |

## VOICE

| Control | What it does |
|---|---|
| **RELEASE** | Sets the time a note takes to fade out after the key is released, from 5 milliseconds to 5 seconds. |
| **GLIDE** | Sets the pitch transition time between notes, from 2 milliseconds to 2 seconds. Zero disables glide. Glide also applies between arpeggio notes. |
| **VEL** | Sets how much the note volume decreases at lower velocities. |
| **LEVEL** | Sets the output level. |

## Tips

- **Shape the volume first.** A VOL lane with decreasing values and no loop, such as 15, 12, 9, 6, 3, 0, produces a plucked note or drum hit. A lane with increasing values that loops on its final step, such as 3, 7, 11, 15, produces a gradual increase in volume. A lane that decreases slightly and loops on a high-value step produces a sustained note with a brief initial accent.
- **Make drums with VOL and PITCH.** For a kick drum, use a short VOL lane with decreasing values and a PITCH lane that decreases from about +24 to −12. Use NOISE: LONG on channel A for a snare and NOISE: METAL for a hi-hat. Keep RELEASE short.
- **Play a chord on one key with SEMI.** A looping SEMI lane with values such as 0, 4, 7 plays the notes of a major chord in sequence at the tick rate. Select a scale and enable SEMI IN KEY to keep the pattern within the scale for every note played.
- **Change the speed of all the steps with TICK.** Increasing TICK increases the rate of envelopes, pitch changes and arpeggios together. Reduce TICK to hear each step separately while editing a lane.
- **Use the channel key** to apply a lane to only one channel. Applying a PITCH lane to channel A while channel B is in SYNCS A mode changes the tone at the beginning of each note.
- **Thicken a sound with channel B.** Set SEMI to 0, +12 or +7 and increase B's LEVEL. Adjust FINE slightly away from the centre to produce audible beating between the two channels.
- **Play chords with one finger.** Select a scale and either the SCALE TRIAD or SCALE 7TH shape. In ARP mode, each held key plays an arpeggio of the chord based on that note within the selected key.
- **Gate held notes with a rhythm.** Set a rhythm to MUTE and hold a chord to alternate between audible notes and rests according to the rhythm pattern. Use echo to produce repeats during the rests.
- **Choose RAW or CLEAN by ear.** RAW produces the audible aliasing characteristic of chip-generated sounds on high notes. CLEAN reduces aliasing on high notes and during rapid pitch changes.
- **Useful P1/P2 targets** include TICK, SPEED, a rhythm's HITS, INVERT, CUTOFF and TONE. The step lanes cannot be assigned as P1/P2 targets. Route a clock to CLOCK to synchronize the steps, arpeggio, rhythms and echo with the rest of your patch.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
