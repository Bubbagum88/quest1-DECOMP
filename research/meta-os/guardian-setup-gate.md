# Why Guardian setup does nothing: the first-run permission flag

Found 2026-12-31 on the Meta-stock Lineage image. Marked **read** (decomp or headset log) or **inferred**. Not yet proven by changing the flag on a headset.

## Symptom (read, headset log)
Picking room-scale or stationary in the `guardian-adjust` dialog reaches `GuardianSDKServer::StartGuardianSetup` and `ForceGuardianSetup`, and the setup flags change to `SYSTEM_SETUP_*_START`. No setup screen appears. The setup state machine logs no transition, even with `persist.oculus.log_guardian_flows=1`.

## Gate (read, `libguardian.so`)
- The `NotInSetup` state handler (`FUN_0037105c`) fires a start event only if the system flags have SETUP_ACTIVE **and** a boolean read from the preference listener is true. Otherwise it returns without logging.
- The listener is `GuardianPreferenceStoreListener`. The two booleans the handler reads are `first_time_nux_allow_guardian` (gate) and `first_time_nux_complete` (chooses which start event). The handler reaches the listener through the service locator (vtable `0050a180`, slot `+0x78`); the listener interface vtable is `0050de30`, slots `+0x40` and `+0x48`.
- The preference keys and their field offsets are in `FUN_00341830` and `FUN_00341e64`.
- `guardian_preference_store_schema.json`: `first_time_nux_allow_guardian` defaults to `false`.

## Who sets it on stock (read, `com.oculus.nux.ota`)
- `BackfillSettings.runBackfill()` sets it when first-time setup is complete. It returns at once if `first_time_nux_backfill_complete` is already true.
- The "Skip NUX" path in `NuxOtaIntentService` sets it together with the other first-run flags.

## Why it is false here (inferred)
The bring-up setup skip set `first_time_nux_complete`, `_health_safety_complete`, `_pre_ota_complete` and `_backfill_complete` by hand. It did not set `first_time_nux_allow_guardian`, and marking the backfill done stops Meta's code from setting it.

## Check and fix (on the headset; the owner runs it)
```
.\adb shell 'su -c "oculuspreferences --getc first_time_nux_allow_guardian"'
.\adb shell 'su -c "oculuspreferences --setc first_time_nux_allow_guardian true"'
```
Then start stationary setup. Undo with `false`.

## Follow-up for the image (inferred)
Any image or script that skips first-run setup should use Meta's full flag set (or let the NuxOta backfill run) instead of setting a hand-picked list.
