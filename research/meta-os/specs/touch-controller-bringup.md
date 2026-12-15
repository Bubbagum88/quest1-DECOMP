# Touch controller bring-up outside Meta's OS (Quest 1), clean-room notes

Source: headset observation on a LineageOS 17.1 image (tests 31 to 39, 2026-12-15)
running Meta's stock userspace tools and services copied from the Quest 1 v50
system image. Observed by running commands and reading their output; no decompiled
code was used for this note and none is included. The exact firmware build and app
versionCodes were not recorded in the logs behind it (not read; add them from
`tracker/versions.csv` when verified). Parts marked **inferred** are guesses.

## Service order (observed)

1. The calibration binder service (`HMDCalibration`, started by the stock
   `calibrationserver` binary, needs `/persist/calibration` and the distortion-mesh file)
   must be registered before `trackingservice` starts. `trackingservice` does not retry
   the connection; started too early, it reports `Failed to connect to HMDCalibration`
   and `CONSTELLATION: No tracked objects initialized!!`, and
   `trackinginterface_cli ls` prints `None connected` even while the radio sees both hands.
2. On a cold boot, the start order was already correct and `ls` still said
   `None connected`. One `stop trackingservice` then `start trackingservice` after the
   hands were on the radio listed both hands in 2 to 3 s (three repeats). A watcher doing
   exactly that gave both hands tracked about 17 s after the radio saw them on a cold boot.
   (observed)
3. Clients that opened controller handles before that restart may hold stale state.
   Right hand `conn=0` in a client while `ls` listed both hands fits this. (**inferred**,
   not yet tested)

## Command-line tools (observed output formats)

- `pairing_ctl start -r|-l 0 -t 30`: pairs one hand; the controller must be in pairing mode
  (right: Oculus + B, left: Menu + Y, until the LED blinks). `-t 15` timed out once.
- `syncboss_input_tool --list`: prints a warning about observe mode, `Paired devices:`,
  then per hand a tab-separated line ending in `\tconnected`, or the shorter
  `(not connected)` form. The word `connected` follows a TAB, not a space.
  Writes (`--set-haptic ID amp`, `--pair`, ...) need `--ignore-other-clients`.
  `--set-haptic` blocks until killed and printed no error; whether it vibrates was not
  felt by anyone. Avoid `--fw-update`, `--reset`, `--unpair-all`.
- `trackinginterface_cli ls`: no header; one `[Device <id> serial= model=... handedness=Left|Right battery=N% ...]`
  line per hand, or the single line `None connected`. It can list hands the radio reports as
  not connected (stale), so use `syncboss_input_tool --list` for radio state.
- `trackinginterface_cli getcontrollertrackingdata json`: valid 6DoF poses per hand.
- `trackinginterface_cli getcontrollerbuttondata json`: buttons, trigger, grip, home, back
  and touch fields; with no button pressed all were false or 0. **Not yet captured with
  presses**, so the bit layout and field meanings are unknown.

## Open (not seen)

- Button mask and analog fields while pressing (capture planned with a person at the headset).
- Haptics effect (return value only so far).
- `/dev/uinput` path: trackingservice is expected to write controller buttons there.
  Needs to be openable by uid 1000 on the stock design (**inferred** from another port's notes).
