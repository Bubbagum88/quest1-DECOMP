# 14: Quick settings, the Meta-side controls

Read 2026-12-01 from `meta-apps/com.oculus.systemux/decompiled` (SystemUX
455910822), firmware `user-49845030443200410` (v50). Nothing here was
tried on a headset. This completes spec 03, which covers the plain-Android
controls (volume, Wi-Fi, Bluetooth, battery, clock). Setting names and
routes are given as they are, because Betta has to read and write the same
values; everything else is in our words.

## Purpose

Say where each stock quick-settings control keeps its state, so Betta's
quick settings can show and change the same state, and say which need root
or a privileged install.

## Where each control's state lives (read)

| Control | Store | Name / call | Notes |
| --- | --- | --- | --- |
| Volume | Android audio | media stream; slider maps 0-255 to the stream's range | as spec 03 |
| Brightness | VR runtime | the runtime's display-brightness get/set (the slider shows the runtime value minus 1) | not Android's brightness setting |
| Mic mute | Meta settings (`SettingsManager`) | `mic_muted` (bool), observed for changes | |
| Do not disturb | Meta settings | `do_not_disturb` (bool), observed; turning it off also clears the preference `immersive_do_not_disturb` | spec 13 reads it for toasts |
| Hand tracking | Meta settings | `hand_tracking_enabled` (bool), observed | controller battery rows hide while it is on |
| Night shift | framework night-shift controller | on/off | changes are rate-limited to one per 250 ms |
| Guardian | the guardian module (VR runtime) | on/off and a passthrough "reality tuner" value (guardian config value 20) | the button opens the tracking-off or the adjust dialog route instead of toggling directly |
| Reset view | VR shell | not traced (a command to VrShell, guess) | |
| Display mode switch | VrShell | panel command `adaptabilityModeRequest` | flag-gated |
| Captions | Meta preference (`PreferencesManager`) | `closed_captions_enabled` | flag-gated |
| Direct touch for panels | Meta preference | `direct_touch_tablet_enabled` (also `direct_touch_enabled`) | flag-gated |
| Face / eye tracking | Meta preference | `ft_enabled`, `et_enabled` | no such hardware on Quest 1 |
| Fitness overlay | Meta preference | `fitness_tracking_enabled`, `fitness_tracking_overlay_enabled` | account feature |
| Link / Air Link, assistant, bug report | routes and Meta services | `systemux://bug_report`, Link and assistant panels | account or PC features |
| Wi-Fi tile | route | `systemux://wifi` | |
| Clock tap | route | `systemux://datetime` | |
| Settings button | route | `systemux://settings` | |

Many tiles show only when a server flag allows them (button labels,
display-mode switch, captions, reality-tuner slider). With no account those
flags are off (see spec 12 and the flags list in the SystemUX notes).
Each change sends a telemetry event (for example the brightness value).

## What the user sees (stock)

A panel opened from the bar's quick-settings button: two sliders (volume,
brightness), a row of round toggles (mic, reset view, do not disturb, night
shift, hands, guardian, display mode, captions, and the account ones), a
battery row for the headset and each connected controller, Wi-Fi state, the
clock, and a Settings button. Each toggle follows the stored value live, so
changing it elsewhere moves the toggle.

## States and edge cases

- The bar's overlay copy of quick settings (inside a VR app) hides the
  guardian tab.
- Controller battery is hidden for a controller that is not connected or
  while hand tracking is on.
- Night shift taps faster than 250 ms apart are ignored.

## Data (ours)

| Control | How Betta reads/writes it |
| --- | --- |
| Mic mute, DND, hands | Meta settings keys above. Root: `oculuspreferences --getc/--setc`, as spec 10 does for `telemetry_state` (untested for these keys); whether a privileged app may write them directly is untested (the plan's reading item 1) |
| Captions, direct touch | Meta preference keys above, through `oculuspreferences` with root |
| Brightness | spec 06's backlight path (root) until the runtime's call is specced |
| Night shift | spec 06 / root path; framework controller untested for third-party apps |
| Guardian, reset view, display mode | not in Betta: they belong to VrShell and the runtime. Betta offers a button that opens Meta's own route |
| Account tiles (fitness, Link, assistant, bug report) | left out |

## Permissions

Plain-Android controls: as spec 03. Meta keys: root today; a privileged
install may be enough once the protection levels of Meta's settings
permissions are read.

## Our deliberate changes

- Every toggle shows whether it needs root, and is greyed with the reason
  when the need is missing (spec 08's rule).
- No server flags: a control shows when its store is reachable.
- No telemetry events.
- Face, eye and fitness tiles are left out on Quest 1.

## Headset checks

1. With root, read `mic_muted`, `do_not_disturb`, `hand_tracking_enabled`
   while toggling them in Meta's quick settings; the values follow.
2. Set `do_not_disturb` from Betta; Meta's toggle moves and toasts stop.
3. Set `hand_tracking_enabled` from Betta; hand tracking turns on.
4. `oculuspreferences --getc closed_captions_enabled` follows Meta's
   captions toggle (if the tile shows).
