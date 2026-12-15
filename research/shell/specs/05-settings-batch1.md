# 05: Settings, batch 1 (no root)

Source: none. These are plain-Android settings and the spec says no Meta code was used; its stock-behaviour notes come from specs 03 and the VrShell notes (`meta-apps/com.oculus.vrshell/NOTES.md`). Firmware `user-49845030443200410` (v50). Not tried on a headset.

Written 2026-11-30. These are plain-Android settings, so nothing here comes
from Meta's code. The stock-behaviour notes come from spec 03 and
`meta-apps/com.oculus.vrshell/NOTES.md`. Nothing was tried on a headset.

## Purpose

The first settings in Quest Shell: the ones a normal app can do without
root. Root sections (LED, backlight, controller pairing) come in a later
batch and only appear when root is granted.

## What the user sees and does

A Settings row in Quest Shell with one button per section. Each section
opens on its own and is self-contained, so one can be removed without
touching the others.

- **Brightness (a test).** A slider from 0 to 100%, mapped to Android's
  0..255. It writes only while the slider moves. The current value is read
  when the section opens.
- **Storage.** Total and free space on the data partition, and the 10
  biggest installed apps.
- **Android's own pages.** Shortcuts that open Android's real Developer
  options, Apps, and Date & time pages.

## States and edge cases

- Brightness without `WRITE_SETTINGS`: the section shows the one adb line
  that grants it, `appops set <pkg> WRITE_SETTINGS allow`. The system page
  for that permission is relayed by VrShell to Meta's settings grid, so the
  adb line is the reliable way.
- Brightness mode automatic: the section says so and doesn't switch it off.
- Storage without usage access: the section lists APK sizes and says why.
- A page that is missing or won't open: a toast says so. Developer options
  crashed on this firmware before QuestEnhancer fix 03, and without that fix
  it may still crash. That would be Android's page, not ours.

## Data (stock source vs ours)

| Section | Stock | Ours |
| --- | --- | --- |
| Brightness | Meta's VR runtime (spec 03) | `Settings.System.SCREEN_BRIGHTNESS`. Whether it reaches the Quest 1 panel is **unknown**: this section exists to find out. |
| Storage | Meta's storage page | `StatFs` on the data partition; `StorageStatsManager` per app |
| Android pages | VrShell relays `android.settings.*` actions to Meta's pages (`AndroidIntentsRelayActivity`) | An explicit component in `com.android.settings`, which skips that relay |

## Permissions

- `WRITE_SETTINGS`: a special grant, given once over adb.
- Usage access: the same grant as recents.

## Our deliberate changes

- No setting is changed on open. Brightness writes only while the slider
  moves.
- Nothing is stored by Quest Shell for these sections.

## Headset checks

1. With the grant, does moving the brightness slider change the panel? Try
   0% and 100%.
2. Do the storage numbers match Meta's storage page?
3. Does each Android page open as a 2D panel?
