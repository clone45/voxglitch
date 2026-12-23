# GAStepNum

A utility module that outputs the current step number of the host GrooveboxAdvanced sequencer. The output reflects the active sequencer position and updates automatically as the sequencer advances, providing a real-time readout of which step (0 to 63) is currently playing. This makes it useful for step-dependent modulation, conditional logic, and positional effects within a patch.

## Inputs

None.

## Outputs

| Port | Label | Type | Description |
|------|-------|------|-------------|
| 0 | OUT | Control (CV) | Outputs the current sequencer step number as a raw float value. The range is 0.0 to 63.0, corresponding to the 64 possible steps in the GrooveboxAdvanced sequencer. The value is the step index without voltage scaling. The output is polyphonic. When the Sequencer Control patch contains a GASeqCtl module, the output has one channel per track: channel 1 contains the step number of track 1, channel 2 contains the step number of track 2, and so on. Otherwise, the output has one channel containing the step number shared by all tracks. |

## Parameters

None.

## Details

### Signal Flow

The GAStepNum module is entirely passive from a DSP perspective. It has no inputs and no user-configurable parameters. Its value is set externally by the host sequencer via the GAProcessor, which writes the current step number into every GAStepNumDSP instance before processing each sample.

1. **Step Injection**: During each processing cycle, the GAProcessor calls `setCurrentStep()`, which iterates through all registered GAStepNumDSP modules and sets their `globalStep` field to the host's current step value. If the tracks have their own step positions, the call also sets the `perTrackSteps` values. The host's step value originates from the GrooveboxAdvanced module's internal sequencer position (the `currentStep` variable in the main module).

2. **Output**: The DSP `process()` method writes the per-track steps to the OUT port if they are available, and `globalStep` to channel 1 if they are not. No clamping, scaling, or transformation is applied.

### Step Range and Sequencer Behavior

The GrooveboxAdvanced sequencer supports up to 64 steps (defined by `PATCH_SEQ_STEPS = 64`). The number of active steps for each track depends on the MAX values of the Counter in the default Sequencer Control patch (1 to 64). The step number output for each track ranges from 0 to MAX - 1. Without a GASeqCtl module, the sequencer plays all 64 steps.

Inside the Sequencer Control patch, GAStepNum outputs the host's step counter on one channel because the per-track step positions are not yet available. Without a GASeqCtl module, steps with a "Skip" state are bypassed during sequencing, so the output skips those step numbers.

### Stateless Design

The module has no internal state to reset. The `reset()` method is a no-op. The `syncToDSP` method is also a no-op, since there are no parameters to synchronize. The `syncFromDSP` method copies the steps to the module's live display, which you can show and hide with a double-click on the module. The processor sets the step value directly, bypassing the normal parameter sync mechanism.

### Raw Output

Like GAInteger, GAStepNum outputs raw numeric values rather than voltage-scaled signals. A step index of 12 produces an output of 12.0, not a voltage-mapped value. Downstream modules that expect standard VCV Rack voltage ranges (e.g., 0-10V or -5V to +5V) should use a GAScale module to map the step range into the desired voltage range.

## Tips

- Patch the OUT port into a GACompare module to create step-dependent behavior. For example, compare the step number against a threshold to enable an effect only on later steps in the sequence.
- Use with GAMath to derive modulation from step position. For instance, divide the step number by the sequence length (via a GAInteger) to get a normalized 0-to-1 ramp that progresses across the sequence.
- Feed the step number into a GAScale module to create a voltage ramp synchronized to the sequencer, useful for filter sweeps or amplitude envelopes that span the full sequence length.
- Combine with a GALogic or GAProb module for step-conditional triggering, such as applying probability gates only on even-numbered steps (use GAMath to compute step modulo 2, then compare).
- You can use multiple GAStepNum modules in different patches. Each module receives the same values. Use a GAPoly2Mono module to extract the channel for one track from the polyphonic signal. This can be useful for coordinating behavior across tracks based on their step numbers.
