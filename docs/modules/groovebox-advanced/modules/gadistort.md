# GADistort

A stereo distortion module with eleven distortion types. The types include tanh (hyperbolic tangent) saturation, soft clipping, tube and tape saturation, fuzz, bitcrushing, rectifying, and wavefolding. At low drive settings, most types apply mild saturation that reduces signal peaks. At high drive settings, they substantially alter the waveform.

## Inputs

| Port | Label | Type | Description |
|------|-------|------|-------------|
| 0 | L | Audio | Left channel audio input to be distorted. |
| 1 | R | Audio | Right channel audio input to be distorted. If nothing is connected, the module uses the signal of the L input for both channels. |
| 2 | DRV | Control (CV) | Drive CV modulation. A unipolar 0-10V signal that adds to the DRIVE knob value. The CV is scaled so that 10V adds 0.5 to the drive parameter (half of the knob range). The combined drive value is clamped to the 0.0-1.0 range. |

## Outputs

| Port | Label | Type | Description |
|------|-------|------|-------------|
| 3 | L | Audio | Left channel audio output. The signal is bounded to +/-1V with the Classic type, and to +/-5V with all other types. |
| 4 | R | Audio | Right channel audio output. Same range as the L output. |

## Parameters

| Parameter | Type | Range | Default | Description |
|-----------|------|-------|---------|-------------|
| DRIVE | Knob | 0.0 - 1.0 | 0.5 | Drive amount. Controls the intensity of the distortion. With most types, the drive sets the gain that is applied to the input signal before waveshaping. With Bitcrush, it sets the bit depth and the sample rate. At 0.0, the Classic type still saturates the signal, and all other types pass the signal through unchanged. |
| TYPE | Dropdown | Classic, Soft Clip, Hard Clip, Tube, Diode, Tape, Fuzz, Overdrive, Bitcrush, Rectify, Wavefold | Classic | Distortion type. See the list of types below. |

## Details

### Signal Flow

1. **Input**: The audio signals are read from the L and R ports. The two channels are processed separately with the same settings. If the R port is not connected, the signal of the L port is used for both channels.

2. **Drive Calculation**: The effective drive is computed by combining the DRIVE knob value with the DRV CV input. The CV follows VCV Rack's 0-10V unipolar standard. The voltage is divided by 10, then multiplied by 0.5 to produce an offset in the 0.0-0.5 range. This offset is added to the knob value, and the result is clamped to 0.0-1.0.

3. **Waveshaping**: The signal is processed using the distortion type selected with TYPE.

4. **Output**: The results are written to the L and R output ports.

### Distortion Types

- **Classic**: Tanh saturation. The drive is mapped to a gain of 1x to 50x using the formula `driveAmount = drive * 49 + 1`. The input is multiplied by the gain and by 0.5 before it passes through a fast tanh approximation: `tanh(x) = x * (27 + x^2) / (27 + 9 * x^2)`.
- **Soft Clip**: Smooth clipping with a gain of 0 to 30 dB. The level is reduced slightly as the drive increases.
- **Hard Clip**: Clips the signal at a fixed level, with a gain of 0 to 30 dB. The level is reduced slightly as the drive increases.
- **Tube**: Asymmetric saturation that adds even harmonics.
- **Diode**: Asymmetric clipping. The clipping transition becomes more abrupt as the drive increases.
- **Tape**: Applies more saturation to high frequencies, followed by a slight attenuation of those frequencies.
- **Fuzz**: Two saturation stages in series with filters that remove high frequencies and reduce the middle frequencies around 1 kHz.
- **Overdrive**: Filters out low frequencies (below about 720 Hz) and high frequencies (above about 5 kHz) before clipping, emphasizing the middle frequencies.
- **Bitcrush**: Reduces the bit depth from 16 bits to 2 bits and the sample rate by a factor of 1 to 32.
- **Rectify**: Full-wave rectification with a gain of 1x to 5x. Negative signal values are converted to positive values.
- **Wavefold**: Reverses the slope of the waveform beyond the folding thresholds, with a gain of 1x to 10x.

### Harmonic Character

The Classic type uses a symmetric tanh distortion curve defined by an odd function. When applied to a sine wave, it produces primarily odd harmonics (3rd, 5th, 7th, etc.), similar to tube amplifier saturation. At low drive values, the curve is nearly linear and adds a small amount of harmonic content. As drive increases, the curve flattens near +/-1. The waveform peaks become flatter, and the amplitude of the higher-order odd harmonics increases. The Tube, Diode, Fuzz, and Rectify types are asymmetric and also produce even harmonics.

### CV Modulation Behavior

The DRV CV input is additive and unipolar. At 0V the CV has no effect; at 10V it adds 0.5 to the drive parameter (half of the full knob range). This means:
- With the DRIVE knob at 0.0, a 10V CV brings the effective drive to 0.5 (approximately 25.5x gain with the Classic type).
- With the DRIVE knob at 0.5, a 10V CV brings the effective drive to 1.0 (maximum distortion).
- With the DRIVE knob already at 1.0, the CV has no further effect because the combined value is clamped to 1.0.

Negative voltages at the DRV input will subtract from the drive value, allowing the CV to reduce distortion below the knob setting. The final value is always clamped to 0.0-1.0.

### Output Level

With the Classic type, tanh saturates at +/-1.0, so the output level is compressed relative to the input as drive increases. For example, an undistorted signal at +/-5V will be reduced to approximately +/-1V at high drive settings. This gain reduction means the Classic type also functions as a soft limiter. If unity output level is needed after distortion, connect the output to a GAAmp or GAScale module to restore gain. All other types operate at the standard signal level and are bounded to +/-5V.

## Tips

- For subtle saturation, select Tape or Tube and keep the DRIVE knob low (0.1-0.3). This gently reduces transient peaks and adds a small amount of harmonic content without substantially changing the tone.
- For strong distortion, select Fuzz or Hard Clip, or set the DRIVE knob above 0.7 with the Classic type. At these settings, the Classic type converts sine waves into near-square waves with strong odd harmonics.
- Use an envelope or LFO on the DRV CV input to create dynamic distortion that changes over the course of a note. For example, patching an envelope with a fast attack and moderate decay into DRV creates a distortion "bite" on the note attack that fades to a cleaner sustain.
- Place a GAFilter after GADistort to tame the harsh high-frequency harmonics introduced by heavy distortion. A low-pass filter at moderate cutoff frequencies simulates the speaker cabinet filtering found in guitar amplifier chains.
- Because the output of the Classic type is bounded to +/-1.0, GADistort can be used as a limiter to prevent clipping in downstream modules. Use low-to-moderate drive settings to limit the levels of signals with unpredictable peaks.
- Chain two GADistort modules for more extreme waveshaping. The first stage compresses and saturates the signal, and the second stage reshapes the already-distorted waveform, producing denser harmonic textures.
- When using GADistort on a mixed signal, note that distortion introduces intermodulation distortion between frequency components. To reduce this effect, distort individual oscillator signals before mixing rather than distorting the mix.
