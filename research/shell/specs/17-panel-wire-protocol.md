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

Then VrShell sends nothing more until the panel replies. In r33 the panel
replied nothing; after ~900 queued frames (~12.5 s at 72 Hz) VrShell logged
"Failed to send input for 900 frames" and killed the panel ("App 10s Hang").
So **VrShell throttles input on the panel's per-frame reply**: no reply, the
queue backs up and the panel is declared hung (read (capture)).

## Outgoing line formats (panel → VrShell) (read (native))

Exact format strings in the library (the clean-room source for Betta's
writer). `%s` is a layer name such as `#main`.

| Purpose | Line format |
| --- | --- |
| Configure / announce geometry | `configure 3 %lu %lu %lu %lu %lu` |
| Commit a drawn frame | `commitFrame` |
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

## The minimum a live panel must send (best read — confirm on the rig)

From the formats above plus the r33 failure (no size on `#main`, hung on no
per-frame reply). **Not yet proven on a working panel**; the values marked `?`
are the ones to confirm with Betta's send-capable diagnostic.

Startup, once, after message 2 and the first `inputFrame`:
1. `configure 3 <?> <?> <?> <?> <?>` — the five `%lu` almost certainly
   describe `#main`'s geometry/shape (width, height, and three more; "Failed
   to format configure message. Exiting." makes it mandatory). Confirm the
   five fields on the rig.
2. `layerResize #main <w> <h> <d> <e>` — give `#main` a non-zero size (r33
   stuck at `ResetSurface #main 0 x 0`). Use the env's `panelActivityWidthPx`
   / `panelActivityHeightPx` (spec 11) for w, h; the last two `%lu` (`d`,`e`)
   unknown, try 0 0 first.
3. `layerVisibility #main 1`.

Per frame, every frame:
4. draw into `panelSurface`, then send `commitFrame`.
5. (likely) echo/consume the latest `input`/`layeredInput` so VrShell's queue
   drains — whether `commitFrame` alone drains it, or input needs its own
   acknowledgement, is the open question the rig answers.

If, with 1–4, `#main` gets a real `ResetSurface w x h` and the 900-frame hang
goes away, the handshake is `configure` + size + `commitFrame` per frame. If
the hang stays, input needs an explicit reply (watch for the library's
`onInputFrame` / a per-device ack).

## Open (confirm on the rig, then fold back here)

- The five `configure` fields (dump them from a `configure` Betta sends, then
  read how VrShell reacts).
- `layerShow` / `layerResize`'s trailing `%lu` meanings.
- Whether `commitFrame` alone clears the input backlog, or input needs an ack.
- Incoming framing confirmed as NUL-terminated for multi-command reads.
