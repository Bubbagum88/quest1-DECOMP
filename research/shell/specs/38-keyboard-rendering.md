# 38: How the keyboard is drawn — a native panel app that renders nothing itself

Source: VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257), `libvrshellkeyboardv2.so`, imports checked against `libpanelappsdk.so` and `libshell.so`; firmware `user-49845030443200410` (v50). The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-04. Read from `libvrshellkeyboardv2.so`
(`com.oculus.panelapp.keyboardv2.KeyboardPanelApp`, the keyboard's native
library) in Ghidra, with its imports checked against `libpanelappsdk.so` and
`libshell.so`. This is the drawing half of the keyboard that spec 30 left as
`libvrshellkeyboardv2.so` "not read", and it **corrects** spec 30. Builds on
spec 37 (the panel renderer). Behaviour only; the decompile was in a scratch
folder and is **not** in this repository. Nothing was tried on a headset.

## Correction to spec 30

Spec 30 said the keyboard's "drawing and composition run partly in
`libvrshellkeyboardv2.so`". The drawing does **not**. Checked by imports: the
keyboard library links only `liblog`, `libc++`, `libpanelappsdk`, `libm`,
`libc` — **no GL/EGL/Vulkan, no FreeType, no texture or glyph code** (zero
`gl*`, zero `FT_`). So the keyboard native library draws no pixels. Its keys
are drawn by VrShell with the panel renderer of spec 37, like any other
panel. What `libvrshellkeyboardv2.so` holds is IME logic and panel control.

## What the keyboard library actually is (read)

`KeyboardPanelApp` is a **native panel app** built on the Panel App SDK
(`AndroidPanelApp`, spec 37). Its JNI surface:

- `nativeCreateInstance` — make the panel app instance.
- `nativeSetEnvironment` — take the keyboard's environment (the `Cookie`,
  `InputType` and the rest of spec 30's config; `Cookie is required to open
  the keyboard` guards it). This is the open/reconfigure entry.
- `nativeOnAction` — a key was pressed; turn it into output (below).
- `nativeResetIme` — clear composition (spec 30's `keyboard reset`).
- `Java_frame` / `AndroidPanelApp::Java_frame` — the per-frame tick that
  flushes the SDK's layer changes (spec 37 section 1).

So the keyboard is **content + logic + control**, exactly the shape spec 37
describes: it owns its layers (spec 30's `#main` and the `popup` layer for
long-press accents) and drives them over the socket; VrShell draws them.

## What a key press produces (read)

`nativeOnAction` turns a press into text, through the SDK's
`QueueRawCommand` (spec 37 section 1's raw-command escape hatch), as `osk`
lines:

- `osk text <cookie> <text>` — commit text.
- `osk compose <cookie> <text>` — set composing text.
- `osk command <cookie> <name>` — a command key (for example a key name);
  and `osk command <cookie> DISMISS` — dismiss.

These are the panel-side half of spec 30's `submitInput(TEXT | COMPOSE |
COMMAND, ...)`: the `osk` line goes over the socket to VrShell, which hands
it to the keyboard input method's callback service (spec 30 path 1) or to
the focused VrShell panel (spec 30 path 2). The `popup` layer is shown for
long-press accents (spec 30's `osk showPopup <u> <v>`); the keyboard asks
VrShell to show it — it does not draw it.

Composition, layouts and the language converters (spec 30's languages) are
driven from here as state, but the glyphs themselves are drawn by VrShell's
renderer against VrShell's texture/atlas (spec 37's `UITexturedQuadView` /
`*OnPanelView`), which is why no font code lives in the keyboard library.

## For Betta

- Betta's keyboard is **not** a special renderer. It is a panel (spec 37)
  plus: IME state (cookie, input type, action type), a layout, a composition
  engine, and the `osk text` / `osk compose` / `osk command` output contract
  so the receiving side (Betta's input method, spec 30) stays swappable.
- Keep spec 30's `IKeyboardInputMethodInterface` and the `osk` line shapes;
  keep `#main` and a `popup` layer. Betta draws the keys with its own panel
  renderer — there is no keyboard-specific drawing to port.
- The real new work for Betta (spec 30 already flagged) is the composition
  engines for Japanese and Korean; everything visual is the generic panel
  renderer of spec 37.

## Our deliberate changes

- Drop Meta's dictation/transcription, remote keyboard and analytics
  (spec 30). None of that is drawing, so none of it is affected by this
  spec.

## Headset checks

1. Focus a field, open the keyboard, and capture the socket: confirm the
   `layerResize` / `layerShow` for `#main` (and `popup` on a long press) and
   that VrShell, not the keyboard, issues the draw.
2. Type and capture the `osk text` / `osk compose` / `osk command` lines.
3. GPU capture: confirm the keys are VrShell-drawn quads on the keyboard's
   layer, not pixels from the keyboard process.
