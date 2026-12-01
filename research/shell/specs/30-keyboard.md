# 30: The system keyboard (VrShell's keyboard panel and Android input method)

Written 2026-12-01. Read from VrShell 455911078 (its manifest, the
`keyboardv2` panel app, its Android input method service and the panel-side
keyboard helper), firmware `user-49845030443200410` (v50). Behaviour only.
Nothing was tried on a headset. The keyboard's drawing, layouts and
composition run partly in `libvrshellkeyboardv2.so` (**not read**).

## Purpose

One floating keyboard for everything: Meta's own panels, 2D Android apps,
and immersive apps that ask for the overlay keyboard. Betta needs its own,
because without one no text field in the headset can be typed into.

## The pieces (read)

| Piece | What it is |
| --- | --- |
| Keyboard panel | a VrShell panel app (`KeyboardPanelService`, action `com.oculus.vrshell.SHELL_MAIN`, own process `:Keyboard`, two layers: `#main` and `popup`), opened by the route `systemux://keyboard` |
| Input method | an ordinary Android input method (`KeyboardInputMethodService`, `BIND_INPUT_METHOD`, process `:Overlay`). It draws nothing itself: it asks VrShell to open the keyboard panel and types what the panel sends back |
| Callback service | `KeyboardInputMethodCallbackService` in the same process: the panel binds to it (binder interface `com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface`: `submitInput(action, text)`, `closeConnection()`) |
| Panel-side helper | the code inside every VrShell panel that watches its own text fields and sends `keyboard open` / `keyboard reset` / `keyboard close` lines (spec 17) |

## Path 1: a 2D Android app's text field (read)

1. Android shows the input method. It agrees only when the app is a
   "native" caller (the text field belongs to VrShell, ShellEnv, or a 2D app
   in the VrShell desktop) or when the app declares the feature
   `oculus.software.overlay_keyboard` and the device has it.
2. The input method sends a broadcast to VrShell's control receiver with
   `intent_data` = data = `systemux://keyboard` and:
   - for a 2D app: action `LAUNCH`, `Mode` = `OverlayDraggable`,
     `RequestingComponent` = `<app>/com.oculus.vrshell.desktop.PanelService`
     (`com.oculus.tv/com.oculus.tv.PanelService` for TV apps), `InputU`
     `0.5`, `InputV` `0.0`, `CompositionDisabled` true;
   - for an immersive app: action `OVERLAY`, `Mode` = `Overlay`,
     `SettingsButtonDisabled` true, `ShouldDismissOnOutsideClick` true;
   - always: `ConnectionType` = `KeyboardIME`, `Cookie`, `InputType`,
     `ActionType`, `KeyboardTypeAheadDisabled`, `RotationPitch` `0.0`,
     `PanelTranslationMY` `0.0`, and `PhysicalKeyboardMode` true when a
     hardware keyboard is being used.
   Spec 29 then routes it (over the game or in the home).
3. The keyboard panel opens with those as its environment. With
   `ConnectionType` = `KeyboardIME` it binds the callback service.
4. Each key press: `submitInput(action, text)` where action is `TEXT`
   (commit the text), `COMPOSE` (set it as composing text) or `COMMAND`
   (text is a key name):
   - `BACKSPACE`: delete the selection; else delete one character before the
     cursor (overlay-keyboard apps) or send a delete key press (others);
   - `ACTION_KEY`: by the field's action: go, search, send, done hide the
     keyboard; newline types a line break; then the field's default action
     runs (except for "next");
   - `NEXT`: the field's "next" action.
5. When the app hides the input method: a 2D app gets the same broadcast
   with `Action` = `Close`; over a game, broadcast
   `com.oculus.vrshell.OVERLAY_COMMAND` with `command` = `keyboard_close`.
6. Typing on a physical keyboard while the keyboard is open (any key not
   from a controller, mouse or gamepad, and not a TV app) switches it to
   physical-keyboard mode (sends the intent again with
   `PhysicalKeyboardMode`).

Field type, as the panel learns it: `InputType` from Android's input type
(`TEXT_DEFAULT`, `EMAIL_DEFAULT`, `PASSWORD` for both password variations,
`NUMBER_DEFAULT`, `PHONE_DEFAULT`; the panel also knows `TEXT_SIMPLE`,
`TEXT_URI`, `TEXT_BROWSER_ADDRESSBAR`, `NUMBER_COMPACT`, `TEXT_PHYSICAL`);
`ActionType` from the field's IME action (`GO`, `SEARCH`, `SEND`, `NEXT`,
`DONE`, default `DONE`; multi-line fields `NEWLINE`); type-ahead off when the
field says "no suggestions".

## Path 2: a VrShell panel's own text field (read)

The panel-side helper sends, over the panel's socket (spec 17):
`keyboard open <cookie> InputType <type> KeyboardTypeAheadDisabled <bool>
KeyboardTranscriptionDisabled <bool> EnableDictationModeAutoTrigger <bool>`
plus ` InputU <u> InputV <v>` (where the field sits on the panel) when
known; `keyboard reset <cookie>...` when the text changes from outside;
`keyboard close <cookie>` when the field loses focus. Typed text comes back
to the panel as keyboard `text` / `compose` / command messages (spec 17).
The panel's type names: `phone_default`, `number_default`, `password`,
`email_default`, `text_uri`, `text_default`.

## Messages the keyboard panel takes (read)

Generic messages, first word `keyboard`:

| Message | Effect |
| --- | --- |
| `keyboard config <key> <value> ...` | reconfigure; `Cookie` required; keys as below |
| `keyboard reset` | clear composition and suggestions |
| `keyboard keycode` | physical-keyboard input seen |
| `keyboard command next` | send `NEXT` to the input method |

Config keys (environment or `config`): `Cookie`, `ConnectionType`,
`Language`, `ActionType`, `InputType`, `RemoteKeyboardDisabled`,
`KeyboardTranscriptionDisabled`, `PhysicalKeyboardMode`,
`CompositionDisabled`, `KeyboardTypeAheadDisabled`, `AllowImeComposition`,
`RequestingPanel`, plus autocorrect, settings button, dismiss on outside
click, dictation auto-trigger, keyboard id and readout options. The panel
asks VrShell to show its popup layer (long-press accents) with `osk
showPopup <u> <v>`.

## Languages and settings (read)

Layouts: German, English (US), Spanish, French, Korean, Italian, Japanese
(kana and romaji, with Meta's own kana converter), Dutch, Portuguese
(Brazil), Russian, Turkish. The chosen language is kept in the keyboard
panel's own shared preferences `keyboard`: `user_locale`, `default_locale`.
Autocorrect follows spec 28 (`keyboard_autocorrect_disabled`).

## Our deliberate changes

- Drop: dictation and transcription (Meta's speech service), the readout
  and assistant type-ahead (Meta's text SDK), the remote (phone) keyboard,
  analytics (stock logs every open and close with the app and duration).
- Keep the same broadcast extras and the same `IKeyboardInputMethodInterface`
  shape so the input method half can be swapped without the panel half.
- Japanese and Korean: keep the layouts; the converter is Meta's code, so
  composition for them is new work (an open input method engine).

## Headset checks

1. Focus a text field in a 2D app; capture the broadcast to VrShell
   (logcat `KeyboardInputMethodService`).
2. Make Betta's input method the default (`ime set`) and type into a 2D app.
3. Focus a field in a stock panel; capture the `keyboard open` line.
