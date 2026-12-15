# 03: Quick settings (plain-Android parts)

Source: SystemUX `com.oculus.systemux` 455910822 (50.0.0.198.257), firmware `user-49845030443200410` (v50), read from `meta-apps/com.oculus.systemux/decompiled`. Re-read 2026-12-15 (names only): the quick-settings panel has bug report, captions, display mode switch, mic mute, night shift, passthrough and reset view. Not re-checked: volume, the brightness step count, Wi-Fi, Link/Air Link, do not disturb, the assistant, hand and face/eye tracking, guardian, casting, battery. Not tried on a headset.

## Purpose

The most used switches and sliders in one place.

## What the user sees and does (stock behaviour)

Stock quick settings hold: volume slider, brightness slider, Wi-Fi state
and a shortcut to Wi-Fi, a Link/Air Link button, reset view, mic mute,
passthrough tuning, night shift, do not disturb, voice assistant, hand and
face/eye tracking toggles, guardian, casting, bug report, display mode,
captions, and battery of headset and controllers.

- **Volume**: one slider for the media stream. Moving it sets the media
  volume in proportion to its maximum; it follows changes made elsewhere
  (headset buttons) live.
- **Brightness**: one slider with about 100 steps, set through Meta's VR
  runtime (not Android's screen-brightness setting). Hidden on devices
  without brightness control.
- **Mic mute, do not disturb, hands, guardian, night shift** are values in
  Meta's settings store or VR runtime, read by Meta's services.

## States and edge cases

- Volume changes from hardware buttons must move the slider.
- Brightness: Android's own `Settings.System.SCREEN_BRIGHTNESS` is not what
  the stock slider uses; whether it affects the Quest 1 panel at all is
  unknown (test it). QuestEnhancer fix 12 writes the backlight sysfs node
  directly (needs root).

## Data

| Control | Stock source | Ours |
| --- | --- | --- |
| Volume | `AudioManager` media stream | Same: `AudioManager.STREAM_MUSIC`, observe `Settings.System` changes |
| Brightness | Meta's VR runtime call | v1: none until tested. Candidates: `Settings.System.SCREEN_BRIGHTNESS` (needs `WRITE_SETTINGS`, user grant) if it works on the panel, else root via fix 12 |
| Headset battery | Meta's status | `BatteryManager` / `ACTION_BATTERY_CHANGED` sticky broadcast |
| Wi-Fi | Android Wi-Fi | `WifiManager` state + connected network name (name needs location permission on Android 10; show "Connected" without it); shortcut `Settings.ACTION_WIFI_SETTINGS` |
| Bluetooth | Android Bluetooth | `BluetoothAdapter.isEnabled`; shortcut `Settings.ACTION_BLUETOOTH_SETTINGS` |
| Time | — | clock text |
| Controller battery, mic mute, DND, hands, guardian, night shift, reset view, passthrough | Meta's framework and runtime | Not in this batch: need the Meta-settings adapter (and it is untested whether a third-party app may write them) |

Whether Android's Wi-Fi and Bluetooth settings pages open on the Quest 1
(rather than Meta's) is unknown; QuestEnhancer's devoptions app found the
generic settings intent goes to Meta's settings, so test it.

## Permissions

`ACCESS_WIFI_STATE`, `BLUETOOTH` (normal). Optional `WRITE_SETTINGS`
(special grant) only if the brightness test succeeds.

## Our deliberate changes

- Only controls that work on plain Android in v1; the rest are listed as
  "needs the Meta adapter" in the code's README, not shown greyed out.
- Toggling Wi-Fi or Bluetooth directly is not possible for a normal app on
  Android 10 (`setWifiEnabled` is refused for apps targeting it), so those
  are status plus shortcut.

## Headset checks

1. Volume slider moves the volume; the headset's volume buttons move the slider.
2. Battery matches Meta's battery display.
3. Wi-Fi shows the right state; its shortcut opens a Wi-Fi page (which one?).
4. Test: does `Settings.System.SCREEN_BRIGHTNESS` change the panel at all?
