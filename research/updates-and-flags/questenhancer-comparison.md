# QuestEnhancer vs our Meta-flags work

[QuestEnhancer](https://github.com/Anonymous941/QuestEnhancer) (GPL-3.0, an
Xposed/LSPosed module, repo package `org.codeberg.anonymous950.questenhancer`)
does the same thing we were planning, and does it well. Source read
2026-11-05.

## How it works (and why it's better than our mc_overrides route)

It does **not** touch Horizon's mobileconfig store on disk. It loads into the
`com.oculus.systemux` process with Xposed and hooks the **flag read** itself:

```
com.oculus.deviceconfigclient.DeviceConfigClient
  .getBoolean / .getDeviceBoolean   (+ getDouble/Long/String variants)
```

In the hook it looks the key up in its own override map and returns our value,
falling through to the real default otherwise. Because it intercepts every
read, it doesn't matter what Meta stored or whether a server fetch runs — no
file format to reverse, no risk of being overwritten. This supersedes the
`mc_overrides.json` plan in the Horizon notes.

It also hooks a few code paths directly where a flag isn't enough (below).

## It is very likely Quest-1 compatible

Every class/method it hooks exists in our Quest 1 SystemUX decomp with the
same name and signature (checked 2026-11-05 against
`meta-apps/com.oculus.systemux/decompiled`):

| QuestEnhancer hook | In our Q1 build |
| --- | --- |
| `DeviceConfigClient.getBoolean(String)` / `getDeviceBoolean` | yes (`DeviceConfigClient.java:44,60`) |
| `panelapp.settings.ui.AndroidSettingsViewModel.isInternal()` → true | yes (`:153`) — shows hidden settings |
| `panelapp.quicksettings.QuickSettingsViewModel.getCanChangeDateTime()` → true | yes (`:1648`) |
| `vrshell.panels.ShellFeatureSets.hasFeature(String)` → true | yes (`:41`) — enables all shell features |
| `common.systemuxconfig.SystemUXConfiguration` builder fields (dogfood hub, local account mode, guardian UI, …) | yes (all fields present) |
| `panelapp.settings.sections.SettingsSystemDeveloperSection.confirmGuardianChange` | yes |
| `common.guardian.GuardianModule.getGuardianConfigValue` (secret guardian debug UI) | — not re-checked |
| library pin/unpin of unknown sources, unpin system apps | classes present under `panelapp.library` |

So it should run on our Q1 build, though it was likely built against a newer
SystemUX; one or two hooks could miss if a signature differs, which LSPosed
logs rather than crashing.

## Overlap with what we already found

- **`oculus_shared_core:is_trusted_user` → true**: this is our employee
  debug-bar / Internal Settings gate. QuestEnhancer sets it, and additionally
  hooks `AndroidSettingsViewModel.isInternal()` → true to reveal hidden
  settings. **Caveat (the author's own warning): setting `is_trusted_user`
  reports "is employee" in Meta telemetry.** On a logged-in account that is a
  privacy signal; on a local-account/rooted Q1 it matters less, but worth
  knowing.
- **`oculus_systemux:oculus_developer` → true**: force developer mode (we had
  this as a candidate).
- Controller key remapping, swap thumbsticks, controller calibration, hand
  emulation, `oc_timeedit`, display theme, idle shutdown, background audio,
  physical keyboard layout, room capture, notification inspector
  (`show_vr_notif_inspector`): all on our candidate list, now confirmed real
  with exact names and the values to set.

## New to us (worth taking)

- The hook-the-read technique itself (vs editing the store).
- `ShellFeatureSets.hasFeature → true` (enable every shell feature at once).
- Dogfood hub + local-account-mode + guardian UI via `SystemUXConfiguration`
  builder fields.
- Unknown-sources quality-of-life: pin/unpin to the dock, keep them pinned
  across boot, add a proper context menu, unpin/"fake" system apps like
  explore/store — directly relevant to the sibling "replace default apps"
  thread.
- `oculus_mobile_aui_v2_qp_killswitch → true` (described as an ad-blocker for
  the store panel), and several "stop begging for a Facebook account" flags.
- Guardian: pause without the confirmation dialog, and a secret guardian debug
  UI toggle.

## Recommendation

Two routes; I'd try the first.

1. **Adopt it.** Install an Xposed framework on Magisk (LSPosed, or the Vector
   manager the author mentions), enable QuestEnhancer scoped to
   `com.oculus.systemux`, reboot, and see what lights up on the Q1. Fastest
   path, nothing for us to maintain. We keep our repo for the things it does
   **not** cover (the dev-settings SELinux crash fix, fixed adb port, the
   Chats fix, the Developer Options app) — those are separate and don't
   overlap.
2. **Port it.** If you'd rather have it in quest1-REWORKED and tuned for the
   Q1 (drop telemetry-risky flags, trim to what works), I can write our own
   small LSPosed module from the same DeviceConfigClient hook, using our flag
   catalogue. It would be GPL-3.0 (QuestEnhancer's licence) since it's derived
   from its approach.

Either way, LSPosed is the dependency. Our pure-Magisk `mc_overrides.json`
idea is now the fallback, not the main plan.
