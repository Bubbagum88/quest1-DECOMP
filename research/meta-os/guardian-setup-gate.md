# Why Guardian setup does nothing: the first-run permission flag

Applies to stock v50: com.oculus.guardian 455911167 (50.0.0.198.257), com.oculus.nux.ota 29 (10). Read from Guardian's native library, NuxOta's Java and a headset log; verified on a Quest 1 on 2026-12-31 (Meta-stock Lineage image). Not read: Guardian's later setup steps.

## Symptom (seen, headset log)
Picking room-scale or stationary in the `guardian-adjust` dialog reaches Guardian and the setup flags change to "start", but no setup screen appears and nothing is logged, even with `persist.oculus.log_guardian_flows=1`.

## Gate (read from code)
- Guardian starts setup from the idle state only if setup is active **and** the preference `first_time_nux_allow_guardian` is true. Otherwise it does nothing and logs nothing.
- The preference defaults to `false`. Guardian picks up a change to it while running.

## Who sets it on stock (read from code)
- NuxOta's backfill sets it when first-time setup is complete. The backfill does nothing once `first_time_nux_backfill_complete` is true.
- NuxOta's "skip first-run" path sets it together with the other first-run flags.

## Why it was false (inferred)
The bring-up setup skip set the complete, health-and-safety, pre-OTA and backfill-complete flags by hand. It did not set `first_time_nux_allow_guardian`, and marking the backfill done stopped Meta's code from setting it.

## Fix (seen to work on the headset)
```
.\adb shell 'su -c "oculuspreferences --setc first_time_nux_allow_guardian true"'
```
No reboot was needed. Undo with `false`.

## Follow-up (inferred)
Anything that skips first-run setup should set Meta's full flag set, or leave the backfill to Meta's code.
