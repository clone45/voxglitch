# Ribbon

![The Ribbon engine](../images/engine_ribbon.jpg)

Ribbon is modelled on a French electronic instrument from 1928 that used a ring on a wire, an expression key and several loudspeakers. The player moved the ring along the wire with their right hand to produce continuous glissandos and pressed the expression key with their left hand to control loudness. Ribbon reproduces both playing techniques. It produces clear, vocal-like lead sounds with slides between notes, breathy or whistling tones, and metallic or resonant decays from its simulated loudspeakers. Ribbon can be used for solo melodies, film and science-fiction sounds, vocal-like lines and soft pads.

## How it makes sound

The original instrument generated its tone using two radio-frequency oscillators. The frequency of the audible note was the difference between the two oscillator frequencies (a **beat frequency**). Each note in Ribbon passes through the following stages:

- **The oscillator.** Ribbon models the interaction between the two oscillators. This **pull** makes the waveform of low notes asymmetric and adds harmonics, while high notes retain an almost pure waveform. The pitch stays in tune at every setting.
- **The timbres.** Five waveforms (sine, hollow, reedy, nasal and octave) are mixed into a single waveform. Their levels are set in the TONE section. Pink noise can be added to produce a breath-like sound. Filtering the noise around the frequency of the note produces a whistling tone.
- **The colour.** The warmth stage adds even harmonics. Each note is also processed using slow pitch drift and a low-pass filter whose cutoff follows the played note.
- **The expression key** (the **touche**). TOUCHE controls the loudness of all notes simultaneously, including notes that are already sounding. You can gradually increase, decrease or silence held notes by changing TOUCHE, usually with a control voltage routed to P1. Each note also has an attack, an optional percussive accent (SNAP) and a release.
- **The ribbon.** When the pitch changes during a note, the frequency transitions continuously to the new pitch. The RIBBON section controls the duration and shape of this transition. The pitch can change at a constant rate, gradually slow as it approaches the target pitch, or overshoot the target pitch before returning to it.
- **The vibrato.** The vibrato simulates the effect of shaking the key by hand. Its rate and depth can vary over time. It can also respond to loudness and pause during pitch slides.

The voices are mono. Their combined signal is sent to four simulated loudspeakers (the **diffusers**). These consist of an ordinary loudspeaker, a loudspeaker with springs that produces metallic reverb, a gong excited by the signal, and a body containing 24 tuned strings that resonate in response to the notes. You can mix the four diffusers and distribute them across the stereo field. The resulting signal passes through a reverb (the **room**) and the output level control.

When several notes sound together, Ribbon reduces the level of each note slightly to limit the difference in loudness between a chord and a single note.

Ribbon supports up to 8 simultaneous notes.

## The screen

The screen displays drawings of the instrument, with the controls beside them. Use the scroll bar at the right edge of the screen to view the entire instrument. From top to bottom, the screen contains:

- **The ring and the keyboard.** A ring on a wire is above a keyboard with a range from C2 to C7. A roll of paper is under the keys. The RIBBON and VIBRATO knobs are below the paper, with a display of the pitch slide between them.
- **The drawer.** The upper part contains the expression key and the TOUCHE, ATTACK, SNAP, RELEASE and VEL knobs. The lower part contains the TONE and COLOR knobs and a round waveform display.
- **The diffusers.** The four loudspeakers are side by side. Each one stands on a box that contains its controls. SPREAD is in the box under the main loudspeaker.
- **The room**, with the ROOM, SIZE and DECAY knobs, the LEVEL knob and an output meter.

All of Ribbon's controls are knobs. There are no choice boxes or keys. The drawings update in response to control settings and played notes. They do not respond to clicking or dragging, and the keyboard on the screen cannot be played with the mouse.

### The ring and the paper

- **The ring** shows the pitch of the most recently played note. It moves along the wire during a pitch slide and swings from side to side with the vibrato. The displayed vibrato movement is exaggerated relative to the actual pitch range.
- **The keys** of held notes are shaded.
- **The paper** records the pitch and loudness of every note. Each note is represented by a line below its position on the keyboard. The horizontal position of the line shows the pitch, and its width shows the loudness. A pitch slide appears as a sloping line, and vibrato appears as a wavy line. The paper moves only while a note sounds, so the last notes you played remain visible.

Notes below C2 or above C7 are drawn at the edge of the keyboard.

Hover over a knob to see its full name and exact value in the title line. Several knobs use abbreviated labels on the screen, and some of them share the same label. The title line distinguishes them by displaying their full names. For example, RING in the box under the springs is displayed as `SPRING RING`, DEPTH in the VIBRATO section is displayed as `VIBRATO DEPTH`, OVER is displayed as `OVERSHOOT` and RESP is displayed as `RESPOND`. The readout uses the following units:

- Milliseconds or seconds for ATTACK, RELEASE, GLIDE, the vibrato DELAY, the gong's RING, the palm's RING and the room's DECAY.
- Hertz for PULL, the vibrato RATE and the gong's SIZE.
- Cents (hundredths of a semitone) for DRIFT, the vibrato DEPTH and the palm's TUNE. Semitones for SCOOP. Decibels for SNAP.
- BRIGHT displays the highest harmonic of GAMBE and the pulse width of NASAL, for example `24 HARMONICS, 12% PULSE`.
- FILTER displays the cutoff as a multiple of the note's frequency, for example `16.0 X THE NOTE`, or OPEN at the maximum setting. FOCUS displays its Q (the sharpness of its band-pass filter), or OFF at zero. GLIDE displays OFF at zero.
- Percentages for the other knobs.

On the routing screen, the engine's controls are grouped under the tabs TONE, COLOR, TOUCHE, RIBBON, VIBRATO, DIFFUSERS, SPRINGS, GONG, PALM and ROOM. LEVEL appears under ROOM. Ribbon has no trigger functions.

## TONE

The TONE knobs control the level of each timbre. The five waveforms are mixed into a single waveform. The loudness of the mixed waveform is determined by the highest of the five level settings, so adding a second waveform changes the tone without increasing the loudness of the note. NOISE is added separately to the mixed waveform. If all six knobs are at zero, the engine is silent.

| Control | What it does |
|---|---|
| **ONDE** | Sets the level of a pure sine wave, producing a soft tone similar to a flute or an ocarina. |
| **CREUX** | Sets the level of a hollow-sounding waveform. It consists of a triangle wave with clipped peaks and contains only odd harmonics. |
| **GAMBE** | Sets the level of a reedy waveform similar to a square wave. It contains only odd harmonics. BRIGHT controls the number of harmonics. |
| **NASAL** | Sets the level of a narrow pulse wave with a nasal tone. BRIGHT controls the pulse width. |
| **OCTAVE** | Sets the level of a rectified sine wave. Its lowest frequency is an octave above the played note. When mixed with another waveform, it adds the octave above the note, similar to an organ's 4-foot stop. When used alone, it sounds an octave higher than the played note. |
| **NOISE** | Sets the level of unpitched pink noise, which produces a breath-like sound. FOCUS in the COLOR section can concentrate the noise around the frequency of the note. |

### The waveform display

A small drawing above each TONE knob shows the waveform of that timbre. The drawing is pale when the level of the timbre is zero and becomes darker as you raise the level. The drawings of GAMBE and NASAL change with BRIGHT, and the drawing of NOISE changes with FOCUS.

The round display to the right of the knobs shows two cycles of the mixed waveform for the note C3, including the effects of BRIGHT, PULL, WARMTH and FILTER. Increasing NOISE makes the displayed waveform more irregular, and increasing FOCUS makes the noise more regular. The waveform moves while a note sounds. DRIFT makes this movement uneven. The waveform is scaled to fill the display, so its size does not represent its loudness.

## COLOR

| Control | What it does |
|---|---|
| **BRIGHT** | Sets the highest harmonic of the GAMBE waveform, from the 3rd to the 48th harmonic, and the pulse width of the NASAL waveform, from 25 % to 8 %. Higher settings make both waveforms sound brighter and thinner. BRIGHT has an effect only when GAMBE or NASAL is above zero. |
| **PULL** | Sets the strength of the interaction between the two beat oscillators, from 0 to 60 Hz. This makes the waveform asymmetric and sharper in shape, adding harmonics. Because the pull is a fixed frequency, it has a greater effect on low notes than on high notes. Low notes develop a more reedy tone, while high notes retain an almost pure waveform. The pitch stays in tune at every setting. The waveform display shows the effect at C3. |
| **WARMTH** | Adds even harmonics to produce a warmer, rounder tone. At zero, no harmonics are added. |
| **DRIFT** | Sets the amount of slow, random pitch variation, up to 15 cents above and below the note. The pitch of each note varies independently. At zero, the pitch is steady. |
| **FILTER** | Sets the cutoff of a low-pass filter that follows the played note, from the note's own frequency up to 128 times that frequency. This keeps the tone relatively consistent across the keyboard. Low settings produce a dark, muffled tone. At the maximum setting, the title line displays OPEN and the filter is disabled. The filter also affects the noise. |
| **FOCUS** | Uses a band-pass filter tuned to the note to concentrate NOISE around the note's frequency. Increasing FOCUS narrows the filter bandwidth (Q 1 to 30) and increases the proportion of filtered noise, changing the sound from a hiss to a pitched whistle. The noise level remains approximately constant. At zero, the title line displays OFF. FOCUS has an effect only when NOISE is above zero. |

## TOUCHE

![The drawer on Ribbon's screen](../images/ribbon_drawer.jpg)

These controls determine the loudness and amplitude envelope of each note. The envelope has no decay stage. A note remains at full level while it is held and gradually decreases in loudness during the release.

| Control | What it does |
|---|---|
| **TOUCHE** | Represents the expression key and controls the loudness of all notes. At zero, the notes are silent. Changes take effect immediately and apply to every sounding note, including notes that are already held. The response is squared, allowing finer adjustment of quiet levels in the lower half of the control range. Route an expression CV or an envelope to TOUCHE through P1. See [Tips](#tips). |
| **ATTACK** | Sets the time a note takes to reach full level, from 1 millisecond to 2 seconds. |
| **SNAP** | Adds a percussive peak at the start of each note, simulating a quick tap on the expression key. The title line displays the level of the peak, up to +9 dB. Higher settings reduce the duration of the peak from about 150 milliseconds to about 30 milliseconds. They also shorten the attack. At the maximum setting, the attack lasts one tenth of the ATTACK time. At zero, there is no peak. |
| **RELEASE** | Sets the time a note takes to fade out after the gate ends, from 10 milliseconds to 3 seconds. |
| **VEL** | Sets how much velocity affects the loudness of each note. At 100 %, loudness is proportional to velocity. At zero, every note plays at the same level. Velocity is set when the note starts. In Legato mode, a note reached by sliding from a held note retains the velocity of the first note. |

### The expression key drawing

The drawing to the left of the knobs shows the expression key as a lever with a finger above it. The scale at the end of the lever indicates two values:

- **The mark** beside the scale indicates the current TOUCHE setting, including any P1/P2 modulation. When an expression CV is routed to TOUCHE, the position of the mark follows the control voltage.
- **The end of the lever** indicates the current loudness of the most recently played note. The lever moves down during the attack, follows changes in TOUCHE and moves back up during the release. When a held note is at full level, the end of the lever reaches the mark. If VEL is above zero, notes played with a low velocity do not reach the mark.

### The loudness display

The display to the right of the knobs shows how the loudness of one note changes over time, using the current TOUCHE, ATTACK, SNAP and RELEASE settings. When VEL is above zero, a dotted line shows the level of a note played with the lowest velocity.

## RIBBON

The RIBBON controls determine how the pitch changes between notes, simulating the movement of the ring along the wire.

### When the pitch slides

A slide occurs in the following cases:

- **In Mono and Legato modes, when you play a new note while holding another.** The pitch slides from its current value to the new note. In Legato mode, the note continues without a new attack. In Mono mode, the note also continues without restarting from silence, but SNAP and velocity are applied again to re-articulate the note. If you release the new key while still holding the previous one, the pitch slides back to the held note in the same way.
- **In Mono and Legato modes, when you play a new note while the previous note is still fading out.** If the previous note is still audible during its release, the new note continues from its current pitch and slides to the new pitch. A long RELEASE setting allows notes to slide even when you release each key before pressing the next.
- **In every play mode, including Poly, when the pitch of a held note changes.** This occurs when you drag across Nori's keyboard (glissando) or when the voltage at the PITCH input changes while the gate remains high.

In Poly mode, each new note normally starts at its own pitch. SCOOP adds a slide at the start of each new note in every mode.

When GLIDE is at zero, the pitch changes immediately in all of these cases.

### Controls

| Control | What it does |
|---|---|
| **GLIDE** | Sets the slide time, from 5 milliseconds to 2 seconds. The actual duration of the slide depends on SWOOP. At zero, the title line shows OFF and the pitch changes immediately. |
| **SWOOP** | Sets the shape of the slide. At zero, the pitch changes at a constant rate, simulating the ring moving along the wire at a constant speed. GLIDE sets the time required for a slide of one octave. A slide of a fifth takes a little over half as long, and a slide of two octaves takes twice as long. At the maximum setting, every slide takes approximately the GLIDE time, regardless of the pitch interval. The rate of pitch change gradually decreases as the pitch approaches the new note. At intermediate settings, the pitch initially changes at a constant rate and then gradually slows as it approaches the new note. |
| **OVER** (Overshoot) | Causes the pitch to exceed the target pitch before returning to it, simulating the effect of moving the ring quickly by hand. Higher settings increase the amount of overshoot. Longer slides produce more overshoot, up to a maximum of 4 semitones. OVERSHOOT applies to the part of the slide where the rate of pitch change decreases, so it has no effect when SWOOP is at zero. At zero, the pitch reaches the new note without overshooting. |
| **SCOOP** | Causes each new note to start below its target pitch and slide up to it. The title line shows the starting pitch offset, up to 3 semitones below the note. The scoop uses the GLIDE, SWOOP and OVERSHOOT settings. When GLIDE is off, the scoop takes about 80 milliseconds. Notes that slide from a previous note do not use SCOOP. At zero, notes start at their target pitch. |

### The slide display

The display to the right of the knobs shows how the pitch changes during an upward slide of one octave, using the current GLIDE, SWOOP and OVERSHOOT settings. The lower dotted line represents the starting note, and the upper dotted line represents the note an octave above. The horizontal axis covers a duration slightly longer than the GLIDE time. When OVERSHOOT is above zero, the plotted pitch rises above the upper dotted line before returning to it.

While the most recently played note is sliding, a small dot moves along the display to indicate the progress of the slide.

When GLIDE is at zero, the display shows a vertical step.

## VIBRATO

The vibrato simulates the sideways movement of the key by the player. Each note has independent vibrato.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the vibrato depth, up to 50 cents above and below the note. The control allows precise adjustment at low settings. At zero, there is no vibrato. |
| **RATE** | Sets the vibrato rate, from 3 to 9 Hz. |
| **DELAY** | Sets the time from the start of a note until the vibrato reaches full depth, up to 2 seconds. The vibrato begins to increase in depth after a quarter of this time. At zero, the vibrato is at full depth from the start of the note. In Legato mode, a note that slides from a held note does not restart the delay. |
| **HUMAN** | Introduces irregularities in the vibrato to simulate the natural variations in a player's hand movements. The rate and depth vary gradually over time, and the pitch rises more quickly than it falls during each cycle. At zero, the vibrato has a regular waveform. |
| **RESP** (Respond) | Adjusts the vibrato in response to TOUCHE and pitch slides. Higher TOUCHE settings increase the vibrato depth, while lower settings reduce it. At a TOUCHE setting of about 80 %, the vibrato depth matches the DEPTH setting. During a slide, the vibrato depth decreases to almost zero and gradually returns after the pitch reaches the new note. At zero, TOUCHE and pitch slides do not affect the vibrato. |

## DIFFUSERS

![The diffusers on Ribbon's screen](../images/ribbon_diffusers.jpg)

The top knob in each box controls the level of the loudspeaker above it. Each loudspeaker receives the combined signal from all voices. When more than one diffuser is active, Ribbon reduces their levels together to keep the combined level from being substantially higher than that of a single diffuser. If all four levels are at zero, the engine produces no sound.

| Control | What it does |
|---|---|
| **MAIN** | Sets the level of the principal loudspeaker, which simulates a large conventional loudspeaker. It removes the lowest and highest frequencies and slightly emphasizes the upper midrange. It is always in the centre of the stereo field. |
| **SPRING** | Sets the level of a simulated loudspeaker mounted behind springs. Its output combines the loudspeaker sound with a metallic spring reverb. The RING and TONE knobs in the same box control the reverb's resonance duration and tone. |
| **GONG** | Sets the level of a simulated loudspeaker whose diaphragm is a gong. Its direct sound is bright and contains no low frequencies. The gong's resonances respond to the notes, producing a metallic tone with a long decay. The SIZE, RING and BLOOM knobs in the same box control its size, resonance duration and the behaviour of its upper resonances. |
| **PALM** | Sets the level of a simulated resonating body with 24 strings tuned to every semitone from C3 to B4. The body adds its own resonances to the direct sound. The strings resonate when the pitch of a note or one of its harmonics matches their tuning. The TUNE, RING and TONE knobs in the same box control their tuning, resonance duration and tone. |
| **SPREAD** | Sets the separation of the loudspeakers in the stereo field. Higher settings position the spring loudspeaker further to the left and the gong further to the right, and increase the stereo separation of the palm's strings between the two channels. At zero, all the diffusers are in the centre. |

### The diffuser drawings

The drawings show which loudspeakers are producing sound. When the level of a loudspeaker is zero, its drawing is pale.

- **The main loudspeaker** moves in response to its level.
- **The springs** shake while they resonate. TONE changes the number of turns in each spring.
- **The gong** changes size with SIZE. Rings appear on it while it resonates. The arcs on each side of it show the BLOOM setting and become darker as the gong resonates more strongly.
- **The strings** represent the 24 strings of PALM. Each string moves according to the strength of its own resonance, so you can see which strings respond to the notes. TUNE turns the tuning key at the upper left.

## SPRINGS

These controls affect the spring loudspeaker and are effective only when SPRING is above zero.

| Control | What it does |
|---|---|
| **RING** | Sets the duration of the spring resonance. |
| **TONE** | Adjusts the tone of the springs from dark with a pronounced chirp to bright. |

## GONG

These controls affect the gong loudspeaker and are effective only when GONG is above zero. The gong produces the strongest resonances when the signal changes, such as at the start of a note, during a pitch slide or when vibrato is applied.

| Control | What it does |
|---|---|
| **SIZE** | Sets the size of the simulated gong. The title line shows the frequency of its lowest resonance, ranging from 300 Hz for a small gong to 40 Hz for a large one. |
| **RING** | Sets the duration of the gong's resonance, from 0.5 to 12 seconds. Higher-frequency resonances decay faster than lower-frequency resonances. |
| **BLOOM** | Causes the amplitude of the gong's upper resonances to increase gradually after the start of a note, making the sound progressively brighter. The gong's tuning also rises slightly when its resonances are strong and returns to its original tuning as they decay. At zero, there is no bloom. |

## PALM

These controls affect the strings of the palm loudspeaker and are effective only when PALM is above zero.

| Control | What it does |
|---|---|
| **TUNE** | Detunes all the strings together by up to 50 cents (a quarter tone) up or down. At the centre position, the strings are tuned to the notes of the standard scale and resonate with the notes you play. Away from the centre position, the strings are slightly out of tune with the notes, producing amplitude variations due to beating. |
| **RING** | Sets the duration of the string resonances, from 1 to 15 seconds. |
| **TONE** | Adjusts the tone of the strings from dark to bright. |

## ROOM

| Control | What it does |
|---|---|
| **ROOM** | Sets the amount of reverb. At zero, no reverb is applied. As ROOM increases, the level of the direct sound gradually decreases, reaching half its original level at the maximum setting. |
| **SIZE** | Sets the size of the simulated room. |
| **DECAY** | Sets the reverb decay time, from 0.8 to 8 seconds. |
| **LEVEL** | Sets the output level. A soft limiter in the engine gradually limits signal peaks above about 4.5 V. |

The drawing of the room changes size with SIZE. The arcs in the room become darker as you raise ROOM, and their number increases with DECAY. The OUT meter shows the peak level of the engine's output.

## Tips

- **Use TOUCHE for expression.** Route an expression pedal, a MIDI controller CV or an envelope to TOUCHE through P1. With 100 % depth, each volt changes TOUCHE by a tenth of its range. Set the TOUCHE knob to zero and use a 0 to 10 V signal to control the loudness from silence to full level, or set the knob to the centre and use a −5 to +5 V signal. The mark beside the expression key on the screen indicates the resulting value.
- **Articulate with TOUCHE, as the original player did.** TOUCHE affects notes while they are held. In Legato mode, hold a note, lower TOUCHE to silence, move to the next note and raise TOUCHE again. The sound resumes at the new pitch without a new attack. If the slide completes while the note is silent, it will not be audible. Brief reductions in TOUCHE between notes provide separation without interrupting the pitch slide.
- **Play slides in Legato mode.** Overlap the key presses to slide between notes without a new attack. Release each key before pressing the next to start a new note. With a long RELEASE setting, the pitch still slides from the previous note if that note has not finished fading out. Use Mono mode if you want each slide to begin with a new SNAP accent.
- **Drag across the keyboard for a glissando.** Hold the mouse button on Nori's keyboard and drag across the keys. The pitch slides between keys in every play mode. With SWOOP at zero, the pitch changes at a constant rate, producing a uniform pitch transition when you drag quickly across several keys.
- **Shape the slide with SWOOP and OVERSHOOT.** Use a low SWOOP setting to make the slide duration depend on the pitch interval, as when moving the ring at a constant speed. Use a high SWOOP setting to make slides take the same amount of time regardless of the interval, with the pitch changing more slowly as it approaches the target. Add a small amount of OVERSHOOT to make the pitch briefly exceed the target, resembling the pitch transitions of a human voice. Refer to the slide display while making adjustments.
- **Adjust the vibrato response to playing.** Raise RESPOND to increase vibrato depth as TOUCHE increases, reduce it during slides and restore it when each slide ends. Add DELAY so that each note begins without vibrato. Raise HUMAN to introduce irregularities resembling those of manually controlled vibrato.
- **Use SCOOP for vocal-style note attacks.** A small SCOOP setting makes each note rise to its target pitch, as a singer might. Combine it with a short GLIDE and a high SWOOP setting for a quick, smooth pitch transition.
- **For a whistle,** lower the waveform levels and raise NOISE. Increase FOCUS until the noise becomes a pitched tone. Add a small amount of ONDE to make the pitch more distinct.
- **For a reedy low register,** raise PULL to give low notes a more reed-like tone while leaving high notes pure. Raise WARMTH for a softer tone.
- **Adjust the diffuser levels.** MAIN alone produces a direct sound without the other diffuser resonances. Add PALM for sympathetic string resonance, which is strongest for notes between C3 and B4 and for notes whose harmonics fall within that range. Move the palm's TUNE away from the centre to create resonance with slight pitch variations. Add GONG for a metallic resonance that continues as the sound decays. Raise BLOOM to make this resonance increase gradually. Slides and vibrato increase the gong resonance. Raise SPREAD to increase the stereo separation of the loudspeakers.
- **Smooth a pitch CV with GLIDE.** When a sequencer or an LFO changes the voltage at PITCH while the gate remains high, the pitch transition is affected by the RIBBON settings. Set GLIDE to zero if you want the pitch to follow the CV exactly.
- **Suggested P1/P2 targets** include TOUCHE for dynamics, the vibrato DEPTH for expressive control, FOCUS and NOISE for transitions between breathy and whistling tones, FILTER for brightness, and GLIDE for varying the slide duration during a phrase.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
