# Talk

![The Talk engine](../images/engine_talk.jpg)

Talk synthesizes a voice that speaks or sings short phrases at the pitch of the played note. Its sound is based on early speech machines, talking toys and 1980s software speech synthesis. You can create up to four phrases on the screen by entering individual speech sounds or typing English words. You can configure how notes and gates play the phrases. Each note can speak an entire phrase, sing the next syllable of a melody, repeat a phrase, or use a knob to control the position within a phrase. Talk uses published speech synthesis techniques rather than emulating a particular product.

## How it makes sound

Speech consists of **phonemes**, the individual sounds that make up words, such as the "s", "eh" and "v" of "seven". Each phrase in Talk consists of a list of phonemes. When a note plays, the engine produces the phonemes in order with smooth transitions between them.

Talk uses two types of sound, both of which occur in the human voice:

- **Voicing (buzz).** In the human voice, the vocal folds in the throat vibrate to produce a buzzing tone at the pitch of the voice. In Talk, the **source** produces this tone at the pitch of the played note. Vowels and consonants such as M, L and Z use voicing.
- **Noise (hiss).** Consonants such as S, F, SH and the release of T or K are produced by air passing rapidly through a narrow opening. Talk uses noise to produce these sounds and the breathy H sound.

The throat and mouth modify the frequency content of these sounds. Each mouth position emphasizes certain frequency ranges called **formants**. Differences in formant frequencies distinguish vowel sounds. For example, "ee" has a low first formant and a high second formant, while "oo" has low frequencies for both formants. Talk stores a set of formant targets for each phoneme and transitions between them during speech.

Talk provides three synthesis **models**:

- **FORMANT** processes the buzz through five resonant filters in series, one for each formant, using a technique common in 1980s software speech synthesis. Noise used for consonants passes through a separate set of filters.
- **VOCODER** processes the source through a bank of band-pass filters. The level of each band depends on the frequency characteristics of the current phoneme. This produces the sound of a channel vocoder without requiring an audio input, because the engine generates the speech characteristics internally.
- **LATTICE** uses **linear predictive coding (LPC)**, a method used in the speech chips of talking toys. LPC represents the throat and mouth using ten filter stages in series, with one coefficient for each stage. The engine calculates these coefficients from the formants and updates them in coarse steps, as the original speech chips did.

The voice operates at an internal sample rate set by RATE in the CHIP section. Low sample rate and bit depth settings reproduce the reduced sound quality of inexpensive speech chips. The internal sample rate is independent of Rack's sample rate, so the sound remains the same at 44.1, 48 and 96 kHz.

The synthesized voice is processed by effects commonly used to produce robotic speech. These include a ring modulator, a tuned comb filter that produces a metallic resonance, bit depth reduction and output filtering in the CHIP section, and a room reverb.

In Poly mode, Talk plays up to 6 notes simultaneously. Each note can use up to 4 voices (see [CHOIR](#choir)).

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are PHRASE (the heading displays the selected phrase, for example PHRASE A), SPEAK, VOICE, TRACT and PITCH (side by side), VIBRATO and CHOIR (side by side), ROBOT and SPACE (side by side), CHIP, and OUTPUT. Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs, the screen contains the following controls:

- **The phrase editor.** The PHRASE section contains the SAY row of phoneme slots, the PITCH and LENGTH lanes, and the list of four phrases. See [PHRASE](#phrase).
- **Boxes that open a list.** Clicking the mode box, source box, bands box, octave box or voice count box opens a list of options. A check mark indicates the current option. Click an option to select it.
- **Model keys.** Click FORMANT, VOCODER or LATTICE to select the synthesis model. The selected key is filled in (lit).
- **Switch keys and boxes.** Clicking CHAIN or GRID toggles the corresponding control on or off. Each key is lit when on. Clicking the RAW/SMOOTH box in the CHIP section switches between its two settings.

The screen also displays the current state of the engine:

- While a note is playing a phrase, the slot containing the current phoneme is lit in the SAY row.
- The vocal tract display in the SPEAK section shows the formants of the current speech sound.

All changes made on the screen can be undone with Ctrl+Z. Each drag operation in the phrase editor and each edit made using the slot menu counts as one undo step.

On the routing screen, the engine's controls are grouped under the SPEAK, VOICE, TRACT, PITCH, VIBRATO, CHOIR, ROBOT, CHIP, SPACE and OUTPUT tabs. The phrase selection control (**Phrase**, under SPEAK) can be assigned to P1 or P2 to switch between phrases A to D. The RESET and NEXT functions are under FUNCTIONS (see [Functions: RESET and NEXT](#functions-reset-and-next)). The phrases themselves cannot be modulated.

## PHRASE

The PHRASE section is used to edit what Talk says. Talk stores four phrases, A, B, C and D. Each phrase contains up to 16 **slots**, each holding one phoneme, a pitch offset and a length. The phrases are saved with the patch and in Rack module presets.

From top to bottom, the section contains:

- **SAY**: a row of 16 slot boxes. Each filled slot displays its phoneme code, for example AE or SH.
- **Syllable brackets**: brackets below the SAY row indicate each syllable, with a heavier mark under its vowel.
- **PITCH**: a lane with one bar per slot showing its pitch offset.
- **LENGTH**: a lane with one bar per slot showing its length.
- **The phrase list**: four lines, A to D, each displaying the phonemes of one phrase.

The heading, the SAY row and the lanes always display the selected phrase.

### Selecting a phrase

The phrase list displays all four phrases as lines of phoneme codes. The selected phrase's letter appears in a lit key, and its codes appear in dark text. The other phrases appear in pale text. Empty phrases display the word EMPTY. Long phrases are truncated at the right edge of the screen.

Click anywhere on a line to select that phrase. The selected phrase determines which phrase is played when a note is received (the **Phrase** control) and which phrase appears in the editor above.

### The SAY row

Filled slots begin at the left of the row. The first empty slot displays a **+**, and the remaining empty slots appear as pale boxes. An empty phrase displays the text CLICK TO ADD A PHONEME.

- **Click a filled slot** to open its slot menu (see below).
- **Click the + slot**, or any empty slot, to open the slot menu for the next free slot. Selecting a phoneme adds it to the end of the phrase.
- **Drag up or down on a filled slot** to select phonemes one at a time in the order in which they appear in the slot menu. This allows you to audition adjacent vowels or consonants while a note is playing.

When the mouse is over a slot, the slot displays a double outline and the title line shows the following information:

- Over a phoneme, it shows the slot number, phoneme code, example word and slot duration at the current SPEED and LENGTH settings, for example `SLOT 3: AE (CAT) 150 MS`.
- Over a break, it shows `SLOT 5: - A SYLLABLE BREAK`.
- Over a rest, it shows the rest's duration, for example `SLOT 7: _ A REST, 150 MS`.
- Over an empty slot, it shows `CLICK TO ADD SLOT` followed by the number of the next free slot.

When no note is sounding, the vocal tract display in the SPEAK section shows the formants of the phoneme under the mouse.

### The slot menu

Click a slot to open its slot menu. The menu title identifies the phrase and slot, for example `Phrase A, slot 3`. The menu contains the following items:

| Item | What it does |
|---|---|
| **Vowels**, **Diphthongs**, **Glides and liquids**, **Nasals**, **Stops**, **Affricates**, **Fricatives**, **Break**, **Rest** | Each submenu lists the phonemes in one group. Each entry displays the code and an example word, with the corresponding sound indicated in capitals, for example `AA    fAther`. A check mark indicates the slot's current phoneme. Select a phoneme to assign it to the slot. |
| **Words** | Opens a list of predefined words in six categories: **Numbers**, **Robot**, **Words**, **Colours**, **Sung** and **Beats**. The phoneme spelling of each word appears to its right. Selecting a word inserts its phonemes before the selected slot and moves the following slots to the right. If you insert a word before existing slots, a break (-) is added after the word. Any slots moved beyond slot 16 are discarded. Beats contains short, mostly consonant sounds for percussive effects. |
| **Type words, then Enter (fills the phrase):** | A text field. Type English words and press Enter. Talk converts the text into phonemes and replaces the entire phrase with the result, up to 16 phonemes. See [Typing words](#typing-words). |
| **Insert a slot before** | Inserts a copy of the selected slot's phoneme before that slot and moves the following slots to the right. This item appears only for filled slots. |
| **Delete this slot** | Removes the selected slot and moves the following slots to the left. This item appears only for filled slots. |
| **Copy phrase** | Copies the entire phrase, including its PITCH and LENGTH values. |
| **Paste phrase** | Replaces the current phrase with the copied phrase. This item appears after you have copied a phrase. You can paste the phrase into another of the four phrases or into Talk in another Nori module. |
| **Clear phrase** | Removes all slots from the phrase. |

New slots, inserted words and typed words have an initial pitch offset of 0 and a length of x1.

### Typing words

The text field in the slot menu converts English text into phonemes using **letter-to-sound rules** published in 1976. These rules predict the pronunciation of each letter based on the surrounding letters. The conversion works as follows:

- Uppercase and lowercase letters are treated the same.
- Any character other than a letter or an apostrophe separates words. A break (-) is inserted between words.
- Each digit is converted to its corresponding word. For example, "7" is spoken as "seven".
- The phrase holds a maximum of 16 phonemes. Phonemes beyond the sixteenth are discarded.

As with speech software from that period, these rules sometimes produce incorrect pronunciations. For example, the conversion of "robot" uses the vowel of "father" in its first syllable. After typing, listen to the phrase and correct individual slots using the slot menu or by dragging them. Short phrases work best because 16 phonemes typically accommodate only two or three short words.

### The phonemes

Talk uses phoneme codes from ARPAbet, a standard phonetic alphabet developed for speech research in the 1970s. Talk adds AX (a short, unstressed vowel) and two additional marks. The example words in the following table match those in the slot menu, with the corresponding sound indicated in capitals. The duration column shows the length of each phoneme at SPEED x1 and LENGTH x1.

| Group | Code | Example | Duration |
|---|---|---|---|
| Vowels | **AA** | fAther | 160 ms |
| | **AE** | cAt | 150 ms |
| | **AH** | bUt | 110 ms |
| | **AO** | lAW | 160 ms |
| | **AX** | Ago | 70 ms |
| | **EH** | bEd | 110 ms |
| | **ER** | bIRd | 160 ms |
| | **IH** | bIt | 100 ms |
| | **IY** | sEE | 150 ms |
| | **UH** | bOOk | 100 ms |
| | **UW** | tOO | 150 ms |
| Diphthongs | **AW** | cOW | 210 ms |
| | **AY** | hIGH | 210 ms |
| | **EY** | dAY | 190 ms |
| | **OW** | gO | 200 ms |
| | **OY** | bOY | 220 ms |
| Glides and liquids | **L** | Lay | 70 ms |
| | **R** | Red | 70 ms |
| | **W** | Wet | 60 ms |
| | **Y** | Yes | 60 ms |
| Nasals | **M** | Me | 70 ms |
| | **N** | No | 70 ms |
| | **NG** | siNG | 80 ms |
| Stops | **B** | Bee | 70 ms |
| | **D** | Day | 70 ms |
| | **G** | Go | 75 ms |
| | **P** | Pay | 110 ms |
| | **T** | Tea | 110 ms |
| | **K** | Key | 115 ms |
| Affricates | **CH** | CHin | 130 ms |
| | **JH** | Joy | 110 ms |
| Fricatives | **DH** | THen | 60 ms |
| | **F** | Fan | 110 ms |
| | **S** | Sun | 120 ms |
| | **SH** | SHe | 120 ms |
| | **TH** | THin | 110 ms |
| | **V** | Van | 70 ms |
| | **Z** | Zoo | 90 ms |
| | **ZH** | viSion | 90 ms |
| | **HH** | Hat | 60 ms |
| Break | **-** | a syllable break | 40 ms |
| Rest | **_** | a rest | 150 ms |

The following phonemes and marks have specific playback characteristics:

- **Diphthongs** are vowels that change from one vowel sound to another over the duration of the phoneme. For example, the "ay" in "day" changes towards an "ee" sound. When a diphthong is held by a gate (see [SPEAK](#speak)), the first vowel sound is sustained while the gate is high. The transition to the second sound occurs when the gate falls.
- **Stops** (B, D, G, P, T, K) begin with a brief silent interval corresponding to the closure of the mouth, followed by a burst of noise when it opens. P, T and K produce a short breathy hiss after the burst. B, D and G produce a low hum during the closure, followed by voicing.
- **Affricates** (CH, JH) begin with a closure similar to that of a stop, followed by a hiss.
- **HH** consists of breath noise shaped according to the following sound. Before a vowel, HH produces the corresponding "h" sound.
- **The break (-)** marks a syllable boundary (see below). It also produces a short pause in PHRASE, LOOP and SCRUB modes.
- **The rest (_)** produces silence.

### Syllables

Talk automatically divides each phrase into syllables. The brackets below the SAY row indicate the syllable boundaries, with a heavier mark under each syllable's vowel. These divisions determine both the brackets displayed during editing and which syllable is sung in response to each gate in SYLLABLE mode.

Talk divides phrases according to the following rules:

- Each vowel or diphthong forms the centre of one syllable.
- A single consonant between two vowels belongs to the beginning of the second syllable. For example, "hello" (HH AX L OW) is divided into HH AX and L OW.
- If two or more consonants occur between two vowels, the first consonant ends the first syllable and the remaining consonants begin the second.
- A break (-) placed between two vowels overrides these rules. The syllable ends at the break, and the break itself is not spoken in SYLLABLE mode.
- A phrase without vowels is treated as one syllable.

If the automatic syllable division does not suit the melody, insert a break at the desired syllable boundary.

### The PITCH and LENGTH lanes

| Lane | What each slot sets |
|---|---|
| **PITCH** | A pitch offset from −12 to +12 semitones relative to the played note. Bars extend above or below a dotted centre line representing zero. INFLECT in the PITCH section scales these offsets. |
| **LENGTH** | The slot's duration as a multiple of the phoneme's normal duration. Available values are **x0.5**, **x0.75**, **x1**, **x1.25**, **x1.5**, **x2**, **x3** or **x4**. Taller bars indicate longer durations. |

- **Draw values** by clicking or dragging in a lane. The vertical position of the mouse determines the value. Dragging across the lane sets values for several slots in one movement.
- Values can only be drawn for filled slots. Empty slots display a pale line.
- The pitch changes smoothly between consecutive slot offsets. The transition time is determined by ARTIC in the TRACT section, with a minimum of 15 ms.
- LENGTH has no effect in SCRUB mode, where POSITION determines the position within the phrase.

When the mouse is over a lane, the lane's frame darkens, the slot's bar is outlined and the title line displays the value, for example `SLOT 3 PITCH: +2 ST` or `SLOT 3 LENGTH: X1.5`. Over an empty slot, it displays `SLOT 9 IS EMPTY`.

## SPEAK

The SPEAK section controls how notes and gates play the phrase. It contains the mode box and the CHAIN key on the left, three knobs, and the vocal tract display on the right.

| Control | What it does |
|---|---|
| **Mode box** (shows **PHRASE**, **SYLLABLE**, **LOOP** or **SCRUB**) | Click to open the list of modes. See the table below. |
| **CHAIN** | Click to switch on or off. When lit, the engine continues through the phrases that follow the selected phrase. See below. |
| **SPEED** | Sets the speaking rate, from x0.25 to x4. All phoneme durations are divided by this value. The durations shown in the title line reflect the SPEED setting. SPEED has no effect in SCRUB mode. |
| **GAP** | In LOOP mode, sets the silence between repeats, from 0 to 1 second. GAP has no effect in the other modes. |
| **POSITION** | In SCRUB mode, sets the position within the phrase, from the first phoneme (0 %) to the last (100 %). POSITION has no effect in the other modes. |

| Mode | What a note or gate does |
|---|---|
| **PHRASE** | Each note plays the phrase from the beginning. A short note or trigger plays the entire phrase. If the gate is still high when the voice reaches the last sound in the phrase that can be sustained (a vowel, diphthong, glide, nasal or fricative), the sound is sustained until the gate goes low. The remaining phonemes are then played. |
| **SYLLABLE** | Each note plays the next syllable of the phrase. The consonants before the vowel are played when the note starts. The vowel is sustained while the gate is high, and the consonants after the vowel are played when the gate goes low. After the last syllable, the next note plays the first syllable again. This allows you to play a melody using one syllable of the phrase per note. |
| **LOOP** | The phrase repeats while the gate is high, with the silence between repeats set by GAP. When the gate goes low, the voice completes the current phoneme and stops. |
| **SCRUB** | POSITION sets the position within the phrase, and the gate turns the voice on and off. The voice sustains the sound at the current position and interpolates between neighbouring phonemes. Turn POSITION slowly to increase the duration of a word. You can also route an LFO or envelope to POSITION to move through the phrase. ARTIC smooths changes in position. |

In PHRASE, LOOP and SCRUB modes, the pitch decreases slightly from the beginning of the phrase to the end, as in natural speech. INFLECT controls the amount of pitch reduction (see [PITCH](#pitch)).

**Chords and Legato in SYLLABLE mode.** The engine maintains a single phrase position shared by all notes. Notes that start within 10 ms of each other are treated as one event and play the same syllable. This allows all notes in a chord to play the same syllable at different pitches. In Legato mode, playing a note while another is held changes the pitch without advancing to the next syllable. This allows a single syllable to be sustained across several notes.

**After the gate falls.** In PHRASE and SYLLABLE modes, the voice plays the remaining phonemes after the gate goes low. When the speech ends, the voice fades out over the time set by RELEASE (see [OUTPUT](#output)). In SCRUB mode, the voice begins fading out as soon as the gate goes low.

**CHAIN.** When CHAIN is on, the engine plays the other phrases in addition to the selected phrase. Empty phrases are skipped.

- In PHRASE mode, each note plays the next phrase. The first note after a reset or a preset change plays the selected phrase. After D, the sequence returns to A.
- In SYLLABLE mode, playback continues through the syllables of all phrases from A to D, starting with the first syllable of the selected phrase. This allows a song to contain up to 64 slots.
- In LOOP and SCRUB modes, phrases A to D are combined into a single phrase. In SCRUB mode, POSITION controls the position across all four phrases.

### The vocal tract display

The display on the right of the SPEAK section shows the frequency response of the vocal tract from 50 Hz to 5 kHz for the sound produced by the most recent note. The peaks of the curve indicate the formants. Short marks below the display indicate the frequencies of the first three formants. The phoneme's code appears in the top right corner. The curve updates as the voice transitions between phonemes.

The display reflects the SHIFT setting. It does not show the effects of RESO, BEND, QUANT or the choir's SPREAD. During silences, rests and breaks, the display shows a flat line. When no note is playing, the display shows the phoneme of the SAY slot under the mouse.

## VOICE

The VOICE section selects the voice model and source and controls the source waveform and tone.

| Control | What it does |
|---|---|
| **FORMANT / VOCODER / LATTICE** | Click a key to select the model. See [How it makes sound](#how-it-makes-sound) and the table below. |
| **Source box** (shows **BUZZ**, **SMOOTH**, **SAW**, **PULSE**, **CHIRP** or **NOISE**) | Click to open the list of sources. The source generates the basic voice signal. See the table below. |
| **Bands box** (shows **8 BANDS**, **12 BANDS**, **16 BANDS** or **24 BANDS**) | Click to open the list and select the number of band-pass filters used by the VOCODER model. The bands are spaced evenly in pitch from 120 Hz to 7.5 kHz (lower when RATE is low). Fewer bands result in wider bands. The box appears pale unless VOCODER is selected, because it has no effect on the other models. |
| **TILT** | Reduces the high frequencies of the source signal, from 0 to 24 dB less at 3 kHz. |
| **OPEN** | Sets the proportion of each cycle during which the vocal folds are open, from 20 % to 90 %. It changes the waveform of the BUZZ, SMOOTH and PULSE sources (for PULSE, it sets the pulse width). It has no effect on the tone of SAW and CHIRP. It also sets the part of each cycle during which the breath noise is loudest. |
| **BREATH** | Adds breath noise to the voice. The noise is louder during the open part of each cycle and is filtered according to the formants. In FORMANT and LATTICE, the noise is audible during voiced sounds. In VOCODER, BREATH instead increases the level of consonant noise. |

| Model | What it sounds like |
|---|---|
| **FORMANT** | Five resonant filters process the source signal to produce vowels, and a separate set of filters processes consonant noise. Nasal sounds (M, N, NG) also use a filter that removes a band of frequencies to simulate the acoustic effect of the nose. This model produces the clearest speech and most closely resembles software speech synthesis from the 1980s. |
| **VOCODER** | The source signal passes through the band-pass filters configured in the bands box. The level of each band is determined by the frequency response of the current phoneme. Noise is added to the bands for hissing sounds. This produces a robotic voice typical of a vocoder. RESO narrows the bands. |
| **LATTICE** | The formants are converted into ten LPC filter values, which are updated in eight small steps across each frame (see FRAME in [CHIP](#chip)). This is similar to the method used by speech chips in talking toys. Consonant noise is processed by the same separate filters used in FORMANT to maintain consonant clarity. QUANT and BEND modify the LPC values directly. |

| Source | What it is |
|---|---|
| **BUZZ** | A ramp waveform that rises while the vocal folds are open and drops to zero when they close. It produces a bright tone. |
| **SMOOTH** | A smooth, rounded pulse based on the airflow through real vocal folds. It produces a softer tone than BUZZ. |
| **SAW** | This source produces a sawtooth wave. |
| **PULSE** | This source produces a pulse wave with a width set by OPEN. |
| **CHIRP** | Each cycle contains a short tone that decreases rapidly in frequency from 2.5 kHz to 250 Hz and fades out within 4 ms. Some early speech chips used a similar signal instead of a vocal fold pulse. |
| **NOISE** | Breath noise replaces the periodic source signal to produce whispered speech without pitch. |

## TRACT

The TRACT section controls the simulated shape of the vocal tract (the throat and mouth) and the transitions between phonemes.

| Control | What it does |
|---|---|
| **SHIFT** | Shifts all formant frequencies by the same ratio, from x0.5 to x2. Lower settings simulate a larger throat and produce a giant-like voice. Higher settings simulate a smaller throat and produce a small, robotic voice. The pitch does not change. |
| **RESO** | Sets the formant resonance, from x0.25 to x4. Higher settings produce narrower formants with more pronounced resonance. The signal level is partially compensated to limit changes in loudness. In VOCODER, RESO also narrows the bands. |
| **ARTIC** | Sets the transition time between phonemes, from 2 ms to 80 ms. Short settings produce abrupt, robotic transitions. Long settings produce smoother, slurred speech. The transition time never exceeds half of a phoneme's duration. ARTIC also smooths transitions between PITCH lane values and changes to POSITION in SCRUB mode. |
| **CONSONANT** | Sets the level of consonant noise relative to the vowels, from −24 dB to +12 dB. Higher settings make S, T and K more distinct. Lower settings produce a softer, more muffled voice. |

## PITCH

| Control | What it does |
|---|---|
| **Octave box** (shows **OCT −2**, **OCT −1**, **OCT +0**, **OCT +1** or **OCT +2**) | Click to open the list and transpose the voice by whole octaves relative to the played note. |
| **GRID** | Click to switch on or off. When lit, the length of each pitch cycle is rounded to a whole number of samples at the internal RATE. This introduces slight tuning inaccuracies similar to those of older speech chips. The effect is more pronounced on higher notes and at lower RATE settings. |
| **GLIDE** | Sets the time for the pitch to transition from the previous note to the new note, up to 1 second. Zero disables glide. |
| **INFLECT** | Sets the amount of pitch variation applied by the PITCH lane, from 0 % to 200 %. At 100 %, the pitch offsets are applied as drawn. At 200 %, they are doubled. INFLECT also scales the pitch reduction across a phrase in PHRASE, LOOP and SCRUB modes, which is 1.5 semitones at 100 %. At 0 %, the voice speaks in a monotone. |
| **JITTER** | Adds a small random variation to the pitch and level of each cycle, up to 5 %. Low settings produce a less mechanical sound. High settings produce a rough, unsteady voice. |

## VIBRATO

| Control | What it does |
|---|---|
| **DEPTH** | Sets the vibrato depth, up to one semitone above and below the note. Zero disables vibrato. |
| **RATE** | Sets the vibrato rate, from 2 to 9 Hz. |
| **DELAY** | Sets how long a note must be held before vibrato begins, up to 2 seconds. The vibrato then fades in over about 0.3 seconds. |

## CHOIR

| Control | What it does |
|---|---|
| **Voice count box** (shows **1 VOICE**, **2 VOICES**, **3 VOICES** or **4 VOICES**) | Click to open the list and select the number of voices used for each note. All voices assigned to a note play the same phonemes at the same time. The output level is adjusted for the number of voices. |
| **DETUNE** | Sets the pitch difference between the voices, up to 40 cents. (A cent is one hundredth of a semitone.) The voices are spaced evenly in pitch, with the highest and lowest voices DETUNE cents above and below the played note. |
| **SPREAD** | Controls the differences in formant frequencies and stereo positions between the voices. As SPREAD increases, the formant frequencies are shifted by up to 12 % in alternate directions, and the voices are distributed across the stereo field from left to right. |

With 1 voice, DETUNE and SPREAD have no effect.

## ROBOT

The ROBOT effects process the combined signal from all notes at the internal rate.

| Control | What it does |
|---|---|
| **RING** | Sets the depth of ring modulation, which multiplies the voice signal by a sine wave. This produces a metallic, robotic voice similar to those used in older science-fiction films. Zero disables the effect. |
| **RING HZ** | Sets the frequency of the ring modulator's sine wave, from 10 Hz to 2 kHz. Low settings produce rapid amplitude modulation or a warbling sound. Higher settings produce metallic, inharmonic tones. |
| **METAL** | Sets the level of a tuned comb filter with strong feedback, producing a hollow, metallic resonance. Zero disables the effect. |
| **TUNE** | Sets the pitch of the comb filter, from 60 Hz to 1 kHz. |

## SPACE

| Control | What it does |
|---|---|
| **SIZE** | Sets the size of the simulated room. |
| **MIX** | Sets the level of the room reverb. Zero disables the reverb. Increasing MIX reduces the direct signal level by up to half. |

## CHIP

The CHIP section controls the internal sample rate, bit depth and update rate of the voice. These settings reproduce characteristics of early speech hardware.

| Control | What it does |
|---|---|
| **RAW / SMOOTH** | Click to switch between the two settings. Both convert the voice from the internal sample rate to Rack's sample rate. **RAW** holds each internal sample until the next one, using the same method as simple converters in talking toys. This produces harsh, high-frequency artifacts, particularly at low RATE settings. **SMOOTH** interpolates between samples and removes most frequencies above the internal sample rate's frequency limit. |
| **RATE** | Sets the internal sample rate of the voice, from 4 kHz to 24 kHz. Lower rates produce a duller sound characteristic of inexpensive speech hardware. Formant and consonant frequencies above the rate's frequency limit are omitted, reducing the high-frequency content of hissing consonants. |
| **BITS** | Reduces the bit depth of the voice. The knob has eight positions: **Off**, **12**, **10**, **8**, **6**, **5**, **4** and **3 bits**. Lower bit depths produce more distortion and noise. |
| **FRAME** | Sets how often the speech parameters are updated, from every 2 ms to every 50 ms. Short frames produce smooth transitions between sounds. Long frames cause audible changes in formant frequencies at each update, as in early speech chips. |
| **QUANT** | Rounds speech parameters to discrete values. Zero disables the effect. In FORMANT, the formant frequencies are rounded to intervals of up to a quarter of an octave. In VOCODER, the band levels are rounded to steps of up to 6 dB. In LATTICE, the LPC values are rounded to a smaller number of possible values, as in the stored tables of speech chips. |
| **BEND** | Distorts the vocal tract filter to reproduce the effects of circuit bending a speech toy. The centre position is off, and the range is −100 % to +100 %. In FORMANT, positive settings increase the separation between the second and third formants, and negative settings decrease it. In VOCODER, the band levels are shifted up or down by up to four bands. In LATTICE, the LPC values are adjusted in alternating directions, which can make the voice quieter or harsher. |
| **TONE** | Sets the cutoff frequency of a low-pass filter on the output, from 1 kHz to 20 kHz. |

## OUTPUT

| Control | What it does |
|---|---|
| **RELEASE** | Sets how long a note takes to fade out after its speech has ended, from 5 ms to 3 seconds. If the phrase or syllable ends with a sound that can be sustained, such as a vowel or M, that sound continues during the fade. |
| **VEL** | Controls how much the level of a note is reduced at lower velocities. At zero, all notes play at the same level. |
| **LEVEL** | Sets the output level, from 0 % to 140 %. |

## Functions: RESET and NEXT

Talk provides two functions that can be assigned to P1 or P2 on the routing screen. Each function is activated by a trigger.

- **RESET** resets the playback position. In SYLLABLE mode, the next note sings the first syllable of the selected phrase. In PHRASE mode with CHAIN on, the next note speaks the selected phrase.
- **NEXT** advances the playback position. In SYLLABLE mode, it advances to the next syllable. Held notes continue singing the next syllable without a new attack, allowing a held note to sing an entire phrase, one syllable per trigger. In PHRASE mode with CHAIN on, NEXT advances the position by one phrase, causing the next note to skip a phrase.

RESET and NEXT have no effect in LOOP and SCRUB modes, or in PHRASE mode with CHAIN off. Selecting a new preset also resets the playback position.

## Tips

- **Enter text.** Click a SAY slot, type a word or two into the text field and press Enter. Play a note and correct any incorrect sounds by dragging individual slots up or down while listening.
- **Adjust syllable breaks.** In SYLLABLE mode, check the brackets under the SAY row. If a syllable is divided incorrectly, insert a break (-) from the Break submenu.
- **Sing a melody.** Select SYLLABLE mode and play a sequence of notes. Each note sings the next syllable. In Legato mode, play several notes while holding the first note to sing the same syllable across multiple notes.
- **Advance through syllables with a trigger.** In SYLLABLE mode, route a clock or trigger to NEXT and hold a chord. The chord sings one syllable per trigger without new attacks. Route another trigger to RESET to return to the beginning of the phrase.
- **Adjust speech intonation with PITCH.** Raise the PITCH lane values for stressed syllables and lower them at the end of a phrase. INFLECT scales the entire lane, allowing you to enter large pitch variations and then reduce their amount.
- **Adjust sound duration with LENGTH.** Lengthen the vowel of an important word to x2 or x3, or shorten the AX vowels to x0.5 for faster, more natural speech.
- **Select words with P1 or P2.** Enter four different words in phrases A to D and route a P input to Phrase. Use a sequencer or random voltage to select the word for each note.
- **Use CHAIN for longer texts.** With CHAIN on in PHRASE mode, each note speaks the next phrase. Four notes can play up to 64 slots.
- **Sustain a sound with SCRUB.** In SCRUB mode, set POSITION to a vowel to produce a sustained pad sound, or route a slow LFO to POSITION to move the playback position back and forth through a word.
- **For a classic computer voice**, select BUZZ, set ARTIC to a short duration and set INFLECT to 0 % for a monotone voice. For a talking toy sound, select LATTICE, lower RATE to around 8 kHz, set BITS to 8 or lower, select RAW and increase FRAME.
- **For a robotic vocoder sound**, select VOCODER with the SAW or PULSE source and try different numbers of bands.
- **For a whispered voice**, select the NOISE source.
- **Improve consonant clarity** by increasing CONSONANT and keeping RATE high. Low sample rates remove high-frequency content from S and SH.
- **Useful P1/P2 targets** include Phrase, Position, Speed, Shift, Inflection, Ring Hz and Bend. Route a trigger to NEXT or RESET to control the playback position within the phrase.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
