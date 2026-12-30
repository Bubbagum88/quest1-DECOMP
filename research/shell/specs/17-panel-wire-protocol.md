# Spec 17: panel socket wire protocol

Source: SystemUX `com.oculus.systemux` 455910822 (50.0.0.198.257), firmware `user-49845030443200410` (v50): its `libpanelappsdk.so`, as the text below says. The versionCode is the one in `tracker/versions.csv` for the app named here; it was not re-read from the library.

Builds on [spec 11](11-panel-hosting.md) (how VrShell binds a panel and hands
it the socket descriptor in message 2). Spec 11 lists the command *words* seen
from SystemUX's Java but calls the wire format "not read". This spec reads it:
the framing and the exact line formats, so Betta can speak the socket in its
own Kotlin without Meta's `libpanelappsdk.so`.

Read from: SystemUX v50 `libpanelappsdk.so` (arm64; format strings in
`.rodata`, and the one `write()` path disassembled) and the live capture
`r33-panel-socket` (kept in the [betta-quest](https://github.com/Bubbagum88/betta-quest)
repo's review notes, not in this repo; VrShell→panel only, Betta sent nothing). Interop rule: exact identifiers may
be carried; no Meta code. Confidence: **read (native)** = seen in the library;
**read (capture)** = seen on the headset; **guess** = inferred.

The command *words* and their JSON/argument meanings are in spec 11 (panel→
VrShell) and [spec 12](12-bar-and-pins.md) (the bar's incoming words). This
spec is only the bytes: framing, the per-frame handshake, and the line formats
the library itself emits.

## Framing (read (native))

- One socket (SOCK_STREAM, the descriptor from message 2). Both directions
  carry **UTF-8 text commands, each terminated by a single NUL byte**
  (`'\0'`). A flush concatenates the queued commands (each already
  NUL-terminated) and sends them with **one `write()`**. The r33 capture
  confirms the incoming direction is NUL-separated too.
- A command is `word` then, usually, a space and arguments (JSON object, or
  space-separated scalars). The **first whitespace token is the command
  word**; the library rejects a line whose prefix it doesn't know ("invalid
  command prefix").
- Output is size-bounded: the library refuses to flush when the buffered
  output exceeds a maximum ("Output buffer size %zu is greater than max
  buffer size %zu"; the value is not read). Keep per-flush output small.
- On read it logs "read maximum bytes, likely truncation" if a single read
  fills its buffer — so a reader must keep reading until the NUL, not assume
  one read is one command.
- Socket close in either direction ends the session ("socket closed;
  shutting down", "Quitting application due to unexpected socket closure").

## Incoming kinds (VrShell → panel) (read (native) + capture)

The library parses these first words (parse-error strings name them):
`focusStateChanged`, `inputFrame`, `input`, `layeredInput`, `universalInput`,
`onDeepLink`, keyboard (`compose`/`text`/command), `systemDialogResult`,
`nextFrameAction`. From r33, immediately after message 2 VrShell sends, in one
285-byte write:

1. `focusStateChanged {"inputFocus":true}`
2. `inputFrame {"devices":[{"cursorX":..,"cursorY":..,"directState":false,"id":2,"touchingState":false},{...,"id":1,...}]}`
3. `layeredInput #main 0.000000 1.000000 0 12 0.000000 0.000000 0.0`

Argument formats (read (native)):
- `input %f %f %lli %lli %f %f %f`
- `layeredInput %128s %f %f %lli %lli %f %f %f` — layer name, u, v, two
  timestamps, three floats.

Then VrShell sent nothing more. In r33 (before the panel sized `#main`),
after ~900 queued frames (~12.5 s at 72 Hz) VrShell logged "Failed to send
input for 900 frames" and killed the panel ("App 10s Hang"). The r36 capture
(below) showed this was the **unsized `#main` starving input**, not a missing
per-frame reply: once `#main` was sized and visible, the hang did not recur.

## Outgoing line formats (panel → VrShell) (read (native))

Exact format strings in the library (the clean-room source for Betta's
writer). `%s` is a layer name such as `#main`.

| Purpose | Line format |
| --- | --- |
| Configure / announce geometry | `configure 3 %lu %lu %lu %lu %lu` |
| Commit a drawn frame (offscreen path; rejected by a reprojected panel, see below) | `commitFrame` |
| Show a layer | `layerShow` (plus geometry, built per-field; see below) |
| Resize a layer | `layerResize %s %lu %lu %lu %lu` |
| Layer visible on/off | `layerVisibility %s %d` |
| Layer hit-testable | `layerHittestable %s %d` |
| Layer cursor | `layerCursor %s %d %s` |
| Move in panel space | `layerTranslateInPanelSpace %s %f %f` |
| Density | `layerScaleDensity %s %f` |
| Wait for update | `layerWaitForUpdate %s` |
| Supersample | `layerSupersample {"layerName": "%s", "enabled": %s}` |
| Launch an app | `launch %s _oc_launch_timestamp=%lld` (optionally ` %s` extra) |
| Audio | `audio play %s` |
| Keyboard | `keyboard open %s` / `keyboard close %s` |
| Dim/modulate | `env modulate %f %f`, `env modulate DIM %f` |
| Close the panel | `quitAndHide` |

`cursor 1.0` and `loading complete` are **raw** commands (SystemUX sends them
as literal text, not through a library formatter) — further evidence the wire
is plain text a clean-room panel can write directly.

## Startup a reprojected panel needs (read (capture), r36)

Confirmed on the headset with Betta 0.14 (capture r36). Sent once, after
message 2 and the first `inputFrame`:

1. `configure 3 <w> <h> 0 0 0` — the five `%lu` are **width, height, 0, 0,
   0**. `configure 3 1024 640 0 0 0` parsed. (The leading `3` is a literal in
   the format, not a field; the last three `%lu` were 0 and accepted — their
   meaning past "unused for a flat reprojected panel" is not pinned.)
2. `layerResize #main <w> <h> 0 0` — the trailing two `%lu` are **0 0**.
   `layerResize #main 1024 640 0 0` gave `Resize layer #main to size 1024 x
   640 shape: 0 stereo: 0`.
   **Corrected 2026-12-04 (capture below): the first trailing `%lu` is the
   layer *shape*, and it must be `1` for a flat reprojected `#main` (`2` for
   a control bar), not `0`. `shape: 0` sizes the layer but presents an empty
   frame — the "only the background shows" blank-panel symptom. The full
   format is `layerResize <layer> <w> <h> <shape> <stereo>`.**
3. `layerVisibility #main 1` — `Setting panel layer visibility of layer
   #main to visible`.

With 1–3, VrShell sized `#main` (`ResetSurface #main 1024 x 640`) — but with
`shape: 0` the surface stayed empty (see the capture section below for the
`shape = 1` fix). (The 900-frame hang has two causes: an unsized `#main`, and
— the main one, found in r42 below — not replying to each input batch.)

### No `commitFrame` for a reprojected panel (read (capture), r36)

Sending `commitFrame` made VrShell reject it ("Command failure in Panel ...
Unknown Command") and exit the panel ~0.7 s in with `exit` on the socket. So
**`commitFrame` is not a VrShell socket command for a reprojected panel
activity on v50** (the word is in `libpanelappsdk.so`, but the "Unknown
Command" dispatch is VrShell's `libshell.so`, not read; `commitFrame` likely
belongs to an offscreen / non-reprojected present path). A reprojected
panel's virtual display is backed by its own Surface (spec 11), so drawing
goes through the Surface, not a `commitFrame`. Betta 0.15 drops `commitFrame`.

### Input is paced by the panel's reply (read (capture), r36→r42)

Drawing needs no `commitFrame`, but **input does need a per-batch reply**.
VrShell sends `inputFrame` + `layeredInput #main ...` pairs at ~72 Hz, one
batch, then waits. With no reply (0.15) it sent exactly one more batch and
declared the panel hung 900 frames later (the r33 symptom, now understood:
the throttle is the panel's reply, not the surface size — though an unsized
`#main` also starves it). With a reply to every read that carried an
`inputFrame`/`layeredInput` (0.16, r42), the panel stayed up past 40 s.

The reply is **any command VrShell accepts** — there is no dedicated ack word
in `libpanelappsdk.so` (no `frameDone`/`ack`/heartbeat). The lightest known
reply is **`layerWaitForUpdate #main`** (read (capture), r54, Betta 0.19):
VrShell accepts it silently, the input loop runs at ~72 Hz with one reply per
`inputFrame`+`layeredInput` batch, no hang, and VrShell logs nothing. Use it
as the per-batch ack. (`layerVisibility #main 1` also works but logs a line
each batch.)

**Correction (headset, Anonymous950, 2026-12-05):** reply with **`nop`**,
not `layerWaitForUpdate #main`. Sent every batch, `layerWaitForUpdate #main`
keeps VrShell waiting for a new frame of `#main`, so a panel that draws
through its Surface never shows (the transparent-panel symptom). Answering
each input batch with `nop` keeps the input loop paced and lets the panel
render; Betta does this since #43.

### Re-send layer geometry on `foreground` (read (capture), r42)

`foreground` and `background` are incoming words. On each background→
foreground transition (e.g. `userAction`, `hmdDismount`) VrShell resets the
surface: `ResetSurface #main 0 x 0`. So the panel must **re-send `configure`
+ `layerResize #main` + `layerVisibility #main 1` on `foreground`**, not only
at startup. Betta 0.16 does this (not yet seen exercised on the rig).

## A panel activity must not draw into `panelSurface` (read (capture), r54)

For a **reprojected panel activity**, the virtual display VrShell creates
(`VrDesktopDisplay@…`, owner `android`, 1024×640, 160 dpi,
`FLAG_SECURE | OWN_CONTENT_ONLY`) uses **the `#main` `panelSurface` itself as
its output** — the same `SurfaceTexture` (Betta 0.18). So the window Android
renders onto that display already fills `panelSurface`.

- A **panel activity** must therefore **not** draw into `panelSurface`
  directly: doing so crashes hwui with "already connected to another API".
  It draws its normal activity window; the display routes it to the surface.
- Only a **panel service** (which owns no activity window) draws into
  `panelSurface` itself.

This reconciles spec 11's reprojected note. (Whether the window's content
actually appears on `#main` in the headset is still unconfirmed by eye.)

## Open (confirm on the rig, then fold back here)

- That the `foreground` re-send clears the post-dismount `ResetSurface 0 x 0`.
- That `#main` shows the activity window's content by eye (not just sized).
- The three trailing `configure` zeros, and whether a stereo/shaped layer
  uses them (only the flat 1024×640 case is seen).
- A non-reprojected (dummy-surface) panel, where `commitFrame` may be the
  real present word — out of scope until Betta needs that form.

## Real SystemUX → VrShell capture (read (capture), 2026-12-04)

Anonymous950 hooked `write()` inside Meta's `libpanelappsdk.so` on a v50
headset and captured what **real SystemUX** sends to VrShell (the bar coming
up, a hover, and opening the App Library). This is the ground truth the
sections above were reaching for from the native read alone; where they
differ, this capture wins. The captured bytes are the sender's; the format
itself is interop (exact identifiers may be carried, no Meta code).

### Framing confirmed, plus a `nop` trailer

The sniff prints each command separated by ` | `, but the `write()` byte
counts match the commands joined by a **single-byte** separator, not a
three-byte ` | ` — i.e. the NUL framing above is right, and the tool renders
each NUL as ` | ` for legibility. New: **every flush ends with a literal
`nop` command** (`… | nop | ` in the sniff, i.e. `…\0nop\0`). `nop` is a
real no-op the library appends to each write; emit it as the last command of
every flush.

### The shape field (the blank-panel fix)

`layerResize <layer> <w> <h> <shape> <stereo>`. Real SystemUX sends:

| Layer | Captured resize | shape |
| --- | --- | --- |
| `#main` (bar) | `layerResize #main 1329 88 1 0` | **1** |
| `#main` (App Library panel) | `layerResize #main 800 500 1 0` | **1** |
| `tooltip` | `layerResize tooltip 96 50 1 0` | **1** |
| `controlbar4` | `layerResize controlbar4 800 40 2 0` | **2** |

So a flat reprojected layer uses **shape 1**, a control bar **shape 2**.
Betta sent shape `0`, which VrShell logs as `shape: 0`; it sizes the layer
but leaves an empty frame (the blank-panel / "only the background shows"
report, 2026-12-04). `stereo` stays `0`.

### No `configure`

Real SystemUX never sends `configure`. Each layer's bring-up starts straight
at `layerVisibility <L> 0` then `layerResize …`. The `configure 3 …` line in
the native read (and in Betta ≤0.15) is not part of the SystemUX handshake;
drop it.

### Per-layer bring-up sequence

For `#main` (bar, fd 40), in one flush:

```
layerVisibility #main 0 | layerResize #main 1329 88 1 0 | layerHittestable #main 1 | layerCursor #main 1 default | layerTranslateInPanelSpace #main 0.000000 0.000000 | layerScaleDensity #main 1.000000 | cursor 1.0 | nop
```

then, once content is drawn, `layerVisibility #main 1 | nop`. A content panel
(the App Library) ends its reveal with **`layerVisibility #main 1 | loading
complete | nop`**. `cursor 1.0` and `loading complete` are raw text commands
(as noted above). Each named sub-layer (`#main`, `tooltip`, `controlbar1`–
`controlbar4`) is resized and shown with its own bring-up flush.

### One socket per window

Each window VrShell hosts has its **own fd**: the bar on fd 40; opening the
Library opened a new fd (93) for the Library panel; its control bars on fds
98 and 61. A `launch` on the bar opens the next window's socket; that window
then runs its own bring-up.

### Commands seen here but not in the tables above

| Command | Captured form | Meaning |
| --- | --- | --- |
| `nop` | `nop` | per-flush no-op trailer |
| `controlBarState` | `controlBarState {"displayName":"App Library"}` | the window's title-bar state |
| `layerSurfaceGeometryBorderRadius` | `#main top 20`, `#main all 20`, `controlbar1 bottom 20` | rounded-corner radius per layer/edge |
| `accessibilityInfo` | `{"layerName":"#main","data":{… colliders …}}` | per-layer 2D hit-test geometry (how taps map to buttons) |
| `tooltip show` / `tooltip hide` | `tooltip show {"tooltipId":…,"text":"Magisk","position":"top","hostLayerName":"#main","hostLayerUCoordinate":…,"hostLayerVCoordinate":…}` | hover tooltip |
| `audio stop` | `audio stop aui_onboarding_audio_id` | stop a sound (pairs with `audio play`) |
| `launch` (bar form) | `launch {"componentName":"systemux://library","timestamp":67967,"skipDestinationUi":false}` | the bar opens a panel route as a JSON object (distinct from the native `launch %s _oc_launch_timestamp=…` form) |

### App Library panel (fd 93)

Opening it: the bar sends `launch systemux://library` → VrShell opens fd 93 →
the Library panel's bring-up resizes `#main` to **800×500 shape 1**, sets
`controlBarState {"displayName":"App Library"}` and `layerSurfaceGeometry
BorderRadius #main top 20`, then `layerVisibility #main 1 | loading complete`.
Its control bar (`controlbar4`, fd 98) comes up 800×40 shape 2 and shows the
close and minimize buttons.

### Real bar layout (from `accessibilityInfo` colliders) — ground truth for spec 12 / 40

Bar height 68; icons sit top 14 – bottom 54. Left to right (px):

- `settings_button` 278–305, `bug_button` 309–336, `dogfood_button`
  278–305 (second row), `systemUsage` 318–326 — the dogfood/dev cluster.
- `profile_button` hit 342–392, `notifications_button` hit 394–442,
  `quick_settings_button` hit 444–559.
- app tiles from **x=616 in 50 px steps** (`app_button` 616–664, 666–714,
  728–776, 778–826, 828–876, 878–926), each tile glyph inset 4 px.
- `navigation_button_library` 928–987 at the right end.
