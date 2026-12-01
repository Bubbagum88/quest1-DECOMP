# Spec 17: panel socket wire protocol

Builds on [spec 11](11-panel-hosting.md) (how VrShell binds a panel and hands
it the socket descriptor in message 2). Spec 11 lists the command *words* seen
from SystemUX's Java but calls the wire format "not read". This spec reads it:
the framing and the exact line formats, so Betta can speak the socket in its
own Kotlin without Meta's `libpanelappsdk.so`.

Read from: SystemUX v50 `libpanelappsdk.so` (arm64; format strings in
`.rodata`, and the one `write()` path disassembled) and the live capture
[betta/review/r33-panel-socket.md](../../../../betta/review/r33-panel-socket.md)
(VrShell→panel only; Betta sent nothing). Interop rule: exact identifiers may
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
3. `layerVisibility #main 1` — `Setting panel layer visibility of layer
   #main to visible`.

With 1–3, VrShell sized and showed `#main` (`ResetSurface #main 1024 x 640`)
and there was **no 900-frame hang** — r33's hang was the unsized `#main`
starving input, not a missing per-frame reply.

### No `commitFrame` for a reprojected panel (read (capture), r36)

Sending `commitFrame` made VrShell reject it ("Command failure in Panel ...
Unknown Command") and exit the panel ~0.7 s in with `exit` on the socket. So
**`commitFrame` is not a VrShell socket command for a reprojected panel
activity on v50** (the word is in `libpanelappsdk.so`, but the "Unknown
Command" dispatch is VrShell's `libshell.so`, not read; `commitFrame` likely
belongs to an offscreen / non-reprojected present path). A reprojected
panel's virtual display is backed by its own Surface (spec 11), so the
compositor presents each buffer swap — **no per-frame socket word is
needed**. Betta 0.15 drops `commitFrame`.

## Open (confirm on the rig, then fold back here)

- That 0.15 (no `commitFrame`) stays alive and renders — i.e. a reprojected
  panel needs no per-frame socket word at all (expected; not yet seen).
- Whether `input` / `layeredInput` needs any reply once `#main` is sized
  (r33's backlog is explained by the unsized surface, so likely not).
- The three trailing `configure` zeros, and whether a stereo/shaped layer
  uses them (only the flat 1024×640 case is seen).
- A non-reprojected (dummy-surface) panel, where `commitFrame` may be the
  real present word — out of scope until Betta needs that form.
