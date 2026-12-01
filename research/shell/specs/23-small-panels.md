# 23: The small panels: app menu, virtual objects, captions

Written 2026-12-01. Read from SystemUX 455910822 (the App menu, Virtual
objects and Caption panels, and the shared caption helper), firmware
`user-49845030443200410` (v50). Behaviour only. Nothing was tried on a
headset.

## App menu (read)

**What it is.** A small menu listing the open windows of one app that can
have several (a browser with three windows, say). Pick one to bring it
forward, or send it to the background.

- VrShell sends the panel a generic message `appMenu <json>`:
  `{"componentName": "<app's component>", "instances": [ {"contentDisplayName",
  "iconResourceId", "iconUri", "panelId", "state"} ... ]}`.
- Each row shows the window's name and icon. Tapping a row: if that window
  is in the background, `systemAction` with `foregroundPanels` and its
  `panelId`; otherwise `backgroundPanels` (spec 12 has the `systemAction`
  line). Back closes the menu (close sound, the panel quits).
- Stock also sends a `telemetry` line per tap (`component_name`, `action`,
  `acted_panel_id`). Betta: no telemetry.

## Virtual objects (read)

**What it is.** Optional objects placed in the home: a **mirror** (shows
your avatar; a button opens the avatar editor) and a **portal door** (opens,
downloads or installs Meta's Horizon Worlds app), plus a small control panel.

- Shown only if Meta's preferences say so: `shellenv_portals` = 1 shows the
  door, `shellenv_mirrors` = 1 shows the mirror.
- Each object asks VrShell to anchor its layer to the home environment:
  `layerOrigin <layer> virtualObject {"anchorName":"portal"}` (or
  `"mirror"`). The anchors come from the environment (ShellEnv).
- **Betta: drop both** (Meta avatars and Horizon Worlds). The
  `layerOrigin ... virtualObject` line is worth keeping in mind: it is how a
  panel is pinned to a place in the home, and Betta's own home objects could
  use it while VrShell is Meta's.

## Captions (read)

**What it is.** Live captions of what is said around you (Meta's caption
service), drawn on a small panel.

- VrShell sends the panel `show-caption`, `hide-caption`, `start-caption`,
  `stop-caption`.
- Start binds Meta's caption service (`com.oculus.captionservice`,
  `.subscriber.Captioning`) with the user's Meta token; it refuses to start
  without a valid token or when captions are off. The text comes back to the
  panel; commands to VrShell go through `com.oculus.caption.COMMAND` to
  `com.oculus.vrshell.CaptionReceiver`.
- Preferences: `closed_captions_enabled`, `closed_captions_ondevice_enabled`,
  `closed_captions_text_color`, `closed_captions_bg_color`,
  `closed_captions_used`.
- **Betta: drop for now.** It needs a Meta account and Meta's (partly cloud)
  transcription. An on-device replacement (an open speech model) would be
  new work, not a rewrite, and the Quest 1 may not have the headroom.

## Headset checks

1. App menu: open two Browser windows, capture the `appMenu` line.
2. Virtual objects: set `shellenv_mirrors` to 1, check the mirror and its
   `layerOrigin` line.
