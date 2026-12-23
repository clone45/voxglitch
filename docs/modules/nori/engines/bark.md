# Bark

![The Bark engine](../images/engine_bark.jpg)

Bark is an electric piano engine that uses physical modelling. A felt hammer strikes either a **tine** (a thin metal rod joined to a heavier tonebar) or a **reed** (a flat steel strip). A pickup converts the bar's movement into an electrical signal, and dampers stop the note when you release the key. After the voices are combined, the signal passes through an amp with drive and tone controls, a phaser, a chorus, a tremolo and a spring reverb. Bark reproduces the bell-like tone of tine electric pianos and the more nasal tone of reed electric pianos. Low velocities produce a soft, round tone, while high velocities produce the characteristic distortion known as "bark".

Nori has a second electric piano engine, [Tines](./tines.md). The two engines differ in the following ways:

- In Bark, the bar type also determines the pickup type. The tine always uses a magnetic pickup, and the reed always uses an electrostatic pickup. Bark has no plucked-reed model.
- Bark provides direct control over the frequency of the main overtone (RATIO), the amount of tonebar detuning relative to the tine (BEAT), and the position at which the hammer strikes the bar (STRIKE).
- Bark has a sustain **PEDAL** control with half-pedal settings and a separate thump sound produced when the dampers touch the bar at key-off.
- Bark has no speaker simulation. It provides only spring reverb, and its chorus uses fixed modes rather than adjustable depth and rate controls.
- Bark's screen displays the pickup's response and the harmonics it produces in real time.

## How it makes sound

Each note begins when the hammer strikes the bar. The hammer remains in contact with the bar for a short time before separating from it. A soft felt hammer stays in contact longer than a hard one. A longer contact time primarily excites the bar's fundamental (the note's main pitch). A shorter, harder strike also excites the bar's higher overtones. The hardness of each strike depends on the HAMMER controls and velocity, so a hard strike produces a brighter sound than a soft strike even before the pickup affects the signal.

The bar vibrates at several frequencies simultaneously:

- **The fundamental** vibrates at the note's pitch.
- **The tonebar** (TINE only) resonates a few cents (hundredths of a semitone) away from the fundamental and decays more slowly. The small difference in pitch produces slow beating during the sustain, and the tonebar accounts for the longer decay of the note.
- **The main overtone** has a frequency between 4 and 9 times the note's pitch. Its frequency is not a whole-number multiple of the fundamental, which produces a bell-like sound. It decays quickly and produces the characteristic chime during the attack.
- **A third, higher mode** has a frequency 2.8 times that of the main overtone. It decays very quickly and adds a brief, bright sound to the attack.

The REED type has the fundamental, the main overtone and the third mode, but no tonebar.

The **pickup** has the greatest effect on the tone. Its response varies with the bar's position relative to the pickup, according to a curve that is steep near the middle and becomes flatter towards either side. The pickup's output depends on the rate of change of this response as the bar moves. At low vibration amplitudes, the output closely follows the bar's motion, producing a round, clean tone. At amplitudes large enough to reach the nonlinear portion of the curve, the output becomes distorted and contains more harmonics. This distortion is known as bark. Harder strikes produce more distortion, and the distortion decreases as each note decays. Lower notes vibrate at greater amplitudes than higher notes at the same velocity, so they produce distortion at lower velocities.

The bar's resting position relative to the pickup also affects the tone. When the bar rests at the centre, both halves of each oscillation produce the same output. The second harmonic therefore predominates, producing a hollow, bell-like tone an octave above the fundamental. Moving the resting position away from the centre increases the fundamental and produces a warmer, rounder tone.

The two bar types use different pickups:

- **TINE** uses a magnetic pickup. Its response curve (shown as FLUX on the screen) is wide, with gradually sloping sides.
- **REED** uses an electrostatic pickup. Its response curve (shown as CHARGE) is narrower and has a sharper peak. The reed always has a slightly greater offset from the centre than the OFFSET setting alone specifies.

The engine adjusts the pickup's gain whenever you change the bar type, DISTANCE or OFFSET, so that a note played at moderate velocity remains at approximately the same level. These controls therefore affect the tone and the amount of pickup distortion more than the output level.

Each voice also includes a TONE control (a low-pass filter for the pickup's high frequencies), a hammer thump, a damper thump and stereo positioning based on the key played. After the voices are combined, the signal passes through DRIVE, the BASS and TREBLE controls, the phaser, the chorus, the tremolo, the spring reverb and LEVEL, in that order. A soft limiter at the end of the signal path limits peaks above approximately 4.5 V.

Bark plays up to 8 notes simultaneously. In Legato play mode, playing a note while another is held changes the pitch of the vibrating bar without triggering another hammer strike. In Mono mode, a new note at a different pitch strikes a stationary bar. If you play the same note again while it is still sounding, the new strike adds to the existing vibration rather than restarting it. This prevents clicks when repeating a note.

## The screen

The screen is divided into sections, each with a heading bar. The sections are arranged from top to bottom as follows:

- **PICKUP AND HARMONICS**, showing the pickup's response and the harmonics it produces
- **TINE** (or **REED (NO TONEBAR)**), containing the TYPE box
- **HAMMER** and **PICKUP**, side by side
- **DAMPER** and **AMP**, side by side
- **TREMOLO** and **PHASER**, side by side
- **SPACE** and **VOICE**, side by side, with the CHORUS box

Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs, the screen has two choice boxes. Each box displays its current setting:

- **The TYPE box** (in the TINE section) shows **TINE** or **REED**. Each click selects the other type.
- **The CHORUS box** (in the SPACE section) shows **NO CHORUS**, **CHORUS 1**, **CHORUS 2**, **CHORUS 1+2** or **CHORUS ENS**. Clicking it opens a list of the five settings (**OFF**, **1**, **2**, **1+2** and **ENS**), with a check mark next to the current setting. Click a setting to select it.

When the mouse is over a box, its outline becomes thicker. Two quick clicks on a box are treated as separate clicks. Double-clicking does not reset the setting.

When you hover over a control, the title line displays its full name and current value. Some full names differ from the labels on the screen:

| Label on screen | Name in the title line |
|---|---|
| HARD | HARDNESS |
| VEL>HARD | VEL > HARD |
| DYNAMIC | DYNAMICS |
| RATE, DEPTH (TREMOLO) | TREM RATE, TREM DEPTH |
| RATE, DEPTH, FDBK, MIX (PHASER) | PHASER RATE, PHASER DEPTH, PHASER FDBK, PHASER MIX |
| DECAY (SPACE) | SPRING DECAY |
| TYPE box | TYPE |
| CHORUS box | CHORUS |

Some controls configure the bar and hammer for each new note. Changes to these controls affect subsequent notes but do not affect notes that are already sounding. These controls are TYPE, every knob in the TINE section, every knob in the HAMMER section, DISTANCE, OFFSET, NOISE, SPREAD, WEAR and TUNE. The remaining controls (TONE, RELEASE, DAMPER, PEDAL, all controls in the AMP, TREMOLO, PHASER and SPACE sections, and LEVEL) also affect notes that are already sounding.

On the routing screen, the engine's controls are grouped under the tabs TINE/REED, HAMMER, PICKUP, DAMPER, AMP, TREMOLO, PHASER, SPACE and VOICE. TYPE is under the TINE/REED tab, and CHORUS is under the SPACE tab. Bark has no trigger functions for P1 and P2.

## PICKUP AND HARMONICS

This section has no controls. It displays the pickup's response to the bar's vibration and indicates whether the vibration amplitude is sufficient to produce pickup distortion.

### The pickup curve (left)

The curve shows the pickup's response across the bar's range of movement. It is labelled **FLUX** for the tine's magnetic pickup and **CHARGE** for the reed's electrostatic pickup. The REED curve is narrower and has a sharper peak than the TINE curve.

- **The dotted vertical line** marks the centre of the pickup, where the curve reaches its maximum.
- **The solid vertical line** marks the bar's resting position. OFFSET moves it to the right of the centre. With REED, the line is slightly further to the right than with TINE at the same OFFSET setting.
- **The shaded band** around the solid line indicates the range of the bar's movement on either side of its resting position.

If the shaded band covers a nearly linear portion of the curve, the note is clean. If the band extends across the peak or a curved portion of the response, the pickup produces distortion.

The horizontal scale is measured in pickup gaps, so DISTANCE does not change the shape of the curve. It changes the width of the band instead. A closer pickup causes the same vibration amplitude to cover a larger portion of the curve.

### The harmonics (right)

The eight bars, numbered 1 to 8, show the levels of the first eight harmonics of the pickup's output for the vibration amplitude displayed on the left. Bar 1 represents the fundamental, bar 2 represents the octave above it, and each subsequent bar represents the next harmonic. The bar heights are relative to the loudest harmonic. Harmonics more than 48 dB below it are not displayed. A clean note produces a tall bar 1, with few other visible bars. As the vibration amplitude increases, more harmonics become visible and their bars become taller. When the bar rests at the pickup's centre, bars 2, 4, 6 and 8 dominate, and bar 1 almost disappears. This corresponds to the hollow, bell-like tone an octave above the fundamental.

The display shows only the pickup's effect on the bar's fundamental. It does not include the chime overtones, the tonebar, TONE or the effects.

### When notes are playing

While a note is sounding, the display represents the most recently struck note. The band indicates that note's vibration amplitude, and the harmonic bars are drawn in dark ink. As the note decays, the band becomes narrower and the levels of the higher harmonics decrease. A hard strike produces a wide band and many visible harmonics, while a soft strike produces a narrow band and few visible harmonics.

When no note is sounding, the display shows the vibration amplitude of a note played at moderate velocity at the current DISTANCE setting. The harmonic bars are drawn in pale ink.

## TINE / REED (NO TONEBAR)

The section heading displays the selected bar type, either **TINE** or **REED (NO TONEBAR)**. BEAT and TONEBAR have no effect when REED is selected.

| Control | What it does |
|---|---|
| **TYPE** (box shows **TINE** or **REED**) | Selects the type of bar struck by the hammer. **TINE** uses a tine with a tonebar and a magnetic pickup. **REED** uses a steel reed without a tonebar and an electrostatic pickup. The two types have different natural decay times and overtone decay times (see DECAY). Click the box to switch types. |
| **DECAY** | Sets the decay time of the bar while the key is held, from a quarter to four times the type's natural decay. The title line shows the multiplier, from x0.25 to x4.00. DECAY also adjusts the decay time of the overtones, but to a lesser extent. At x4.00, the note lasts four times as long and the overtones last twice as long. |
| **CHIME** | Sets the level of the bar's inharmonic overtones (the main overtone and the third mode), which give the attack its bell-like sound. At zero, the overtones are silent, leaving only the fundamental (and the tonebar). The audible overtone level also depends on the hammer hardness. A harder hammer produces stronger overtones, while a softer hammer produces weaker overtones. The title line shows a percentage. |
| **RATIO** | Sets the frequency of the main overtone, from 4 to 9 times the note's pitch. The title line shows the ratio. The default of 6.27 corresponds to the overtone of an ideal bar clamped at one end. The frequency of the third mode is 2.8 times this ratio. Lower RATIO settings produce an overtone closer to the note's pitch. Higher settings produce a higher overtone frequency, giving the attack a brighter, more metallic sound. Overtones above the audio frequency range are omitted, so RATIO may have no audible effect on the highest notes. |
| **BEAT** | Sets how far the tonebar is tuned above the tine, from 0 to 12 cents. The title line shows the value in cents. The difference in frequency produces a slow beat during the sustain. Lower notes have slower beats than higher notes. At the default of 2.0 cents, each beat takes about three seconds near middle C. At zero, there is no beat. This control applies only to TINE. |
| **TONEBAR** | Sets the level of the tonebar relative to the tine. The tonebar decays more slowly than the tine (1.3 times as long), so increasing TONEBAR produces a longer, fuller sustain and makes the beat set by BEAT more audible. At zero, the tonebar is silent. This control applies only to TINE. The title line shows a percentage. |

**Natural decay times.** The following table shows the time it takes for a held note to decrease in level by 60 dB at DECAY x1.00.

| Note | TINE | REED |
|---|---|---|
| Lowest A (A0) | about 12 seconds | about 4 seconds |
| Middle C (C4) | about 4.3 seconds | about 1.7 seconds |
| Top C (C8) | about 1.2 seconds | about 0.6 seconds |

The TINE's tonebar has a decay time 1.3 times longer than the values shown in the table. The main overtone decays in a fraction of a second (about 0.12 seconds near middle C for the tine and about 0.2 seconds for the reed). The third mode decays in a few hundredths of a second.

## HAMMER

The HAMMER controls determine the strength and characteristics of the hammer strike. They affect each new note.

| Control | What it does |
|---|---|
| **HARD** | Sets the hardness of the hammer, from soft felt to hard. The title line shows how long the hammer remains in contact with the bar for a note played at moderate velocity, from 6.00 ms (softest) to 0.60 ms (hardest). A harder hammer has a shorter contact time and produces stronger overtones, resulting in a brighter, more bell-like attack. A softer hammer primarily excites the fundamental. For high notes, the maximum contact time is slightly more than half of one cycle of the note. This ensures that the fundamental remains audible and limits the hammer softness in the top octaves. |
| **VEL>HARD** | Sets how much note velocity affects hammer hardness. At zero, the contact time of every strike is determined by HARD. At the maximum, a full-velocity strike has a contact time of about one fifth of the HARD setting, and the lowest-velocity strike has a contact time about five times longer than the HARD setting. Higher settings produce darker sounds at low velocities and brighter sounds at high velocities, in addition to the level changes set by DYNAMIC. The title line shows a percentage. |
| **STRIKE** | Sets the point at which the hammer strikes the bar. At low settings, the hammer strikes near the clamped end of the bar and produces stronger overtones. At high settings, the hammer strikes further from the clamped end and produces weaker overtones. The level of the third mode (the "tink") decreases more than that of the main overtone. CHIME sets the overall overtone level, while STRIKE adjusts the relative levels of the overtones. The title line shows a percentage. |
| **DYNAMIC** | Sets how much velocity affects the amplitude of the bar's vibration, from 0 to 40 dB. The title line shows the range in decibels. At 24 dB (the default), the vibration amplitude at the lowest velocity is 24 dB below that at the highest velocity. A greater vibration amplitude increases the volume and extends the bar's movement further into the nonlinear region of the pickup's response curve. Higher settings therefore produce quiet, clean notes at low velocities and loud, distorted notes at high velocities. At 0 dB, the vibration amplitude is the same regardless of velocity (VEL>HARD can still affect the brightness). |

## PICKUP

| Control | What it does |
|---|---|
| **DISTANCE** | Sets the gap between the bar and the pickup. The title line shows the gap, from 0.30 to 3.90, as a multiple of the vibration amplitude of middle C struck at full velocity. When the pickup is close to the bar, even notes played at moderate velocities enter the nonlinear region of the pickup's response curve and produce distortion. When the pickup is further away, the bar's movement remains within the linear region, producing a clean sound at all velocities. The engine compensates for level changes, so DISTANCE affects the tone more than the loudness. The highlighted band in the picture illustrates this effect. |
| **OFFSET** | Sets the resting position of the bar relative to the centre of the pickup, from 0 to 1.20 gaps. The title line shows the value followed by a description of the tone. It displays **BELL** below 0.35, **WARM** from 0.35 to just under 0.90, and **ROUND** from 0.90 up. At 0 (BELL), the bar is centred, producing a hollow, bell-like sound consisting mostly of even harmonics that sounds an octave higher. Increasing the offset increases the fundamental level and produces a warmer tone (WARM). At larger offsets, the tone becomes rounder and the fundamental dominates (ROUND). OFFSET also affects the distortion of high-velocity notes by changing which region of the pickup's response curve the bar's movement reaches. With REED, the reed always rests an additional 0.15 gaps off-centre. As with DISTANCE, the engine compensates for level changes. |
| **TONE** | Adjusts the high-frequency response of the pickup, from 1.5 kHz to 12 kHz. The title line shows the frequency. TONE is a low-pass filter with a slight resonance near the selected frequency. Lower settings reduce the high-frequency content of the attack and distortion. Higher settings preserve the full high-frequency content of the overtones and distortion. |

## DAMPER

The DAMPER controls determine how notes decay after key release, the level of mechanical noises, and the operation of the sustain pedal.

| Control | What it does |
|---|---|
| **RELEASE** | Sets the decay time of the bar after the key is released, from 20 ms to 2 seconds (the time it takes for the level to decrease by 60 dB). The title line shows the time. A note cannot have a longer decay after release than it would while held. If RELEASE exceeds the bar's natural decay time, the bar continues to decay at its natural rate. The transition from the held decay rate to the release decay rate takes about 5 ms to prevent clicks when a key is released. |
| **NOISE** | Sets the level of the hammer noise, a short burst of filtered noise at the start of each note. The noise is louder for harder strikes. At zero, the hammer noise is silent. The title line shows a percentage. |
| **DAMPER** | Sets the level of the damper noise, a short burst of noise when a key is released. The noise level depends on the vibration amplitude of the bar at the moment of release. It is louder when the amplitude is high and quieter when the amplitude is low. At zero, the damper noise is silent. The title line shows a percentage. |
| **PEDAL** | Works as a sustain pedal. At zero, the title line shows **OFF** and the dampers operate normally. From 90 % up, it shows **HELD** and the dampers remain disengaged, allowing released notes to continue at their natural decay rate. At intermediate settings, it shows **HALF** and a percentage. This provides a half-pedal effect, with the release time approaching the natural decay time as the percentage increases. PEDAL affects notes that are already sounding. Pressing the pedal after releasing a key extends the decay of any notes that are still sounding, and releasing the pedal damps them. |

PEDAL is intended for real-time control during performance. Route a sustain pedal or gate signal to it through P1 or P2. PEDAL is a unipolar control. With the knob at zero and a route depth of 100 %, an input of 9 V or more disengages the dampers. Lower voltages produce half-pedal settings.

## AMP

| Control | What it does |
|---|---|
| **DRIVE** | Sets the amplifier drive, which increases the gain by up to 20 dB and passes the signal through a soft, asymmetric saturation curve. Because the amplifier processes the combined output of the voices, higher note velocities or more simultaneous notes produce greater saturation. The engine reduces the output level to compensate, so DRIVE affects the tone more than the loudness. At zero, the drive stage is off. The title line shows a percentage. |
| **BASS** | Boosts or cuts the low frequencies (below about 200 Hz) by up to 12 dB. The centre position is 0 dB. The title line shows the value in decibels. |
| **TREBLE** | Boosts or cuts the high frequencies (above about 3 kHz) by up to 12 dB. The centre position is 0 dB. The title line shows the value in decibels. |

## TREMOLO

A **tremolo** varies the volume in a regular cycle. Bark's tremolo can also vary the relative levels of the left and right outputs to produce automatic panning (an auto-pan).

| Control | What it does |
|---|---|
| **RATE** | Sets the tremolo rate, from 0.5 Hz to 12 Hz. The title line shows the rate in hertz. |
| **DEPTH** | Sets the amount of volume modulation. At the maximum, the level falls to silence at the lowest point of each cycle. Above about 70 %, the modulation waveform gradually changes from a smooth shape toward a square shape, producing more abrupt volume changes. The tremolo only reduces the signal level, so the average level decreases as DEPTH increases. At zero, the tremolo is off. The title line shows a percentage. |
| **STEREO** | Sets the relationship between the volume modulation of the two outputs. At zero, the levels of both outputs increase and decrease together (a standard tremolo). At 100 % (the default), the levels change in opposite directions, panning the sound between the two outputs (an auto-pan). Intermediate settings produce a partial panning effect. The title line shows a percentage. |

## PHASER

A **phaser** mixes the original signal with a copy processed by filters whose frequencies vary cyclically. This produces notches in the frequency spectrum that change position over time. Bark's phaser has four stages. The modulation cycle of the right channel is a quarter of a cycle ahead of the left channel, producing a varying stereo effect.

| Control | What it does |
|---|---|
| **RATE** | Sets the sweep rate, from 0.05 Hz (one sweep every 20 seconds) to 8 Hz. The title line shows the rate in hertz. |
| **DEPTH** | Sets the frequency range of the phaser sweep. The sweep is centred around 700 Hz. At the maximum, it extends two octaves above and below this frequency, from about 175 Hz to 2.8 kHz. The title line shows a percentage. |
| **FDBK** | Sets the phaser's feedback level. Higher settings produce sharper notches and a more pronounced sweep with a more voice-like sound. The title line shows a percentage. |
| **MIX** | Sets the amount of processed signal mixed with the original signal. At the maximum, the dry and processed signals are mixed in equal amounts, producing the deepest notches. At zero, the phaser is off. The title line shows a percentage. |

## SPACE

| Control | What it does |
|---|---|
| **CHORUS** (box shows **NO CHORUS**, **CHORUS 1**, **CHORUS 2**, **CHORUS 1+2** or **CHORUS ENS**) | Selects a stereo chorus based on classic 1980s polysynths. Click the box to open the list of settings. **1** is a slow chorus with a wide stereo effect. **2** uses the same chorus at a faster rate. **1+2** is a fast, shallow chorus with an almost mono output. **ENS** is a string-ensemble chorus with three delayed copies and no dry signal. Because ENS replaces the dry signal, it replaces the stereo positioning applied earlier by SPREAD and the phaser with its own stereo distribution. **OFF** (box shows **NO CHORUS**) turns the chorus off. |
| **SPRING** | Sets the level of the spring reverb, which simulates the spring tank found in many amplifiers. At zero, there is no reverb. The title line shows a percentage. |
| **DECAY** | Sets the decay time of the spring reverb. The title line shows a percentage. |

## VOICE

| Control | What it does |
|---|---|
| **SPREAD** | Pans notes according to their pitch. Lower notes are panned to the left and higher notes to the right. Middle C remains in the centre. At the maximum setting, notes three octaves or more below middle C are panned fully left, and notes three octaves or more above it are panned fully right. At zero, all notes are centred. The title line shows a percentage. |
| **WEAR** | Simulates an older instrument with variations between keys. The variations affect tuning (up to 8 cents), the resting position of each bar relative to the pickup, the tonebar beat rate, and the decay time. These variations are fixed for each key and remain consistent between repeated notes. At zero, all keys are matched. The title line shows a percentage. |
| **TUNE** | Adjusts the tuning of the entire instrument by up to 50 cents in either direction. The centre position is 0 cents. The title line shows the value in cents. |
| **LEVEL** | Sets the output level. Peaks above about 4.5 V are softly limited to prevent harsh clipping when playing loud chords. The title line shows a percentage. |

## Tips

- **Adjust the bark using DISTANCE, DYNAMIC and playing velocity.** DISTANCE sets the proximity of the pickup, and DYNAMIC determines how much the bar's movement increases with playing velocity. With a close pickup and a high DYNAMIC setting, soft notes remain clean and hard notes produce a bark. With the pickup farther away, the sound remains clean at any playing velocity. The note produces a bark when the illuminated band in the picture extends beyond the bend in the curve.
- **Use OFFSET to adjust the basic tone.** Start at WARM. Turn it down toward BELL for a hollow, octave-up tone with mostly even harmonics, or up toward ROUND for a rounder tone dominated by the fundamental. The harmonic bars display the resulting changes.
- **Adjust the attack using HARD, CHIME and STRIKE.** CHIME sets the amount of bell resonance, HARD determines how strongly the hammer excites that resonance, and STRIKE adjusts the balance between the main overtone and the higher-frequency "tink". For a soft, mellow attack, lower HARD and raise STRIKE. For a bright, bell-like attack, raise HARD and CHIME and lower STRIKE.
- **Use velocity to control both brightness and level** by raising VEL>HARD. Lower-velocity notes then use a softer simulated hammer, while higher-velocity notes use a harder one.
- **Use RATIO to adjust the bell tone.** Small adjustments around the default of 6.27 change the metallic quality of the attack without affecting the pitch of the note.
- **For a long sustain with subtle beating**, select TINE, increase TONEBAR and DECAY, and apply a small amount of BEAT. Higher BEAT settings produce faster beating and a more detuned sound.
- **For a reedy, nasal sound**, select REED, use DISTANCE to position the pickup close to the reed, and increase DRIVE. The reed's pickup curve is narrower than the tine's, so less movement is needed to reach the bend in the curve.
- **Use small amounts of mechanical noise.** Low NOISE and DAMPER settings add realistic mechanical sounds to the instrument. These sounds become prominent at higher settings. DAMPER is most noticeable on short, staccato notes because the bar is still vibrating strongly when the damper makes contact.
- **Use a sustain pedal.** Route a sustain pedal or gate to PEDAL through P1 or P2. PEDAL affects notes that are already sounding and behaves like a real sustain pedal, including support for half-pedal settings.
- **For a classic stereo tremolo**, leave STEREO at 100 %, set DEPTH to around half and choose a moderate RATE. For a standard amplifier tremolo, set STEREO to zero.
- **Use a small amount of WEAR** to introduce variations between keys. Higher settings simulate a more heavily worn, slightly out-of-tune instrument.
- **Useful P1/P2 modulation targets** include PEDAL, TONE, DRIVE, TREM DEPTH, PHASER MIX and SPRING, which all affect notes that are already sounding. HARDNESS, DYNAMICS, CHIME, STRIKE, DISTANCE and OFFSET affect only the next note played, so modulating these controls changes the sound of each new note.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
