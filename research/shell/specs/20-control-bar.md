# 20: The control bar (the strip under each window)

Written 2026-12-01. Read from SystemUX 455910822 (the Control bar panel and
the shared control-bar configuration class), firmware
`user-49845030443200410` (v50). Behaviour only. Nothing was tried on a
headset.

## Purpose

Every window VrShell shows (a SystemUX panel, a 2D Android app) has a thin
strip under it: the window's name, back, pin, cast, a "more" menu, minimise
and close. This is not drawn by each app: one panel, the Control bar panel,
draws all of them, one layer per window, and VrShell tells it what each strip
shows. It is a different thing from the menu bar (the dock, spec 12).

## Who does what (read)

1. **A window's panel** may name itself: it sends `controlBarState
   {"displayName": "<text>"}` on its own connection (the pause screen of spec
   19 does this). Other state (cast, pin, the overflow menu items) also comes
   from the window's side; exactly which parts a 2D app's window gets from
   VrShell is **not read** (native).
2. **VrShell** sends the Control bar panel generic messages, each a word and
   a JSON object:
   - `controlBarShow {"layer", "width", "state"}`: create or update the strip
     named `layer` (VrShell's id for that window), at `width`, showing
     `state`.
   - `controlBarHide {"layer"}`.
   - `overflowMenuShow {"layer", "controlBarLayer", "sourceAction"}`: open
     the "more" menu as its own layer next to that strip; `sourceAction` is
     the button that opened it (for placement).
   - `overflowMenuHide {"layer"}`.
3. **The Control bar panel** reports every press: `controlBarAction {"layer",
   "type", "action", "autoClose"}`. `type` is `system` (VrShell handles it)
   or `custom` (VrShell passes it to the window's app).
4. VrShell acts: closes, minimises, pins, opens the overflow or cast menu,
   or forwards the custom action. **Not read** (native).

## The state object (read)

- `displayName`: the strip's title (shortened to fit the width).
- `pin`: `{enabled, pinned}`: the pin button (pin this app to the bar,
  spec 12).
- `controlBarMenu.controlBarMenuItems`: `back` (`{enabled}`-style state for
  the back button) and `cast`: `{config: {state, contentType, stopActionType,
  content}}`. Cast states: disabled, castable, castable with flyout (the
  panel opens the cast menu on its own when it sees this), stop. Content
  types: immersive or flat ("theater"). Older senders put a `castState`
  object at the top level instead; both are accepted.
- `overflowMenu`: `{textButtons: [...], iconButtons: [...]}`. A text button
  has title, subtitle, icon, thumbnail URL and an action; an icon button an
  icon (`back`, `info`, `next`, `refresh`, `settings`, `stop`, cast icons)
  and an action. Each action is `{action, autoClose, rightPositionDip}`.

## What the user sees and does (stock)

| Button | Sends (type, action) |
| --- | --- |
| Close | system, `close` |
| Minimise | system, `minimize` |
| Back (when enabled) | custom, `back` |
| Pin | system, `pin` |
| More (when the window has overflow items) | system, `overflow` |
| Cast | system, `cast_menu` (with its position) |
| Stop casting (in the overflow) | custom, `cast_stop` |
| A cast target in the cast menu | custom, `cast_to_theater` or `cast_content` |
| Any overflow item | its own action |

Hover and press play the shell's sounds. The strip has the panel theme
(light/dark) and Meta's newer style when that feature flag is on.

## States and edge cases

- `controlBarShow` for a known layer updates it in place (state and width);
  a new layer creates a strip.
- An overflow menu can't be created twice for the same layer (stock throws).
- Bad JSON: logged, ignored.

## Data

None stored. Everything comes from VrShell per message.

## Permissions

A panel service (spec 11). VrShell finds it as the well-known Control bar
panel (`ControlBarPanelService`).

## Our deliberate changes

- Same messages and actions, so Betta's bar can stand in for SystemUX's
  while VrShell is Meta's.
- No analytics.
- Betta Home (when VrShell is ours) draws the strip itself from the same
  state object and keeps the `controlBarAction` words for the window side.

## Headset checks

1. With a 2D app open, capture the `controlBarShow` line the panel gets
   (layer id format, width, state).
2. Send each `controlBarAction` from a test panel and record what VrShell
   does with it.
3. Check whether a 2D app's back and overflow items come from the app (and
   how) or from VrShell alone.
