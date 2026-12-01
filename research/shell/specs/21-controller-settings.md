# 21: Controller settings (thumbstick calibration, button remapping)

Written 2026-12-01. Read from SystemUX 455910822 (the Controller settings
panel and the shared thumbstick-calibration helper), firmware
`user-49845030443200410` (v50). Behaviour only. Nothing was tried on a
headset.

## Purpose

Two tools for the Touch controllers: **calibrate a thumbstick** (fix drift:
dead zone, range, which way is up) and **remap buttons** (an accessibility
feature: any button can do another's job). Both write their result to
Meta's system services, so it applies in every app. Betta needs both: stick
drift is common on old Quest 1 controllers.

## How it is opened (read)

A panel opened by deep link (`systemux://` controller settings route):

- `.../calibration?controller=left|right&flow=<flow>`: calibration for one
  controller. No controller, or an unknown one: ignored. No flow: the full
  flow. Flows: full, and shorter ones for single steps (names not needed for
  Betta; Betta's Settings opens the full flow).
- `.../mapping`: button remapping.

The panel links back to Settings' controllers page.

## Calibration (read)

A sequence of steps, each with its own screen; a live dot shows where the
stick is (read every frame from the controller).

1. **Dead zone**: let go of the stick; the resting offset is measured.
2. **Range**: roll the stick around its edge; the minimum and maximum raw
   values on X and Y are recorded.
3. **Up angle**: push the stick straight up; the angle offset is recorded.
4. **Test**: move the stick and see the result with the new values.
5. **Confirm**: save, or cancel.

Only on Confirm are the results written, step by step; a step with no result
is skipped, a failed write is logged. Measurements can fail with: already in
progress, controller not connected, cancelled, internal error.

Where it is written: Meta's controller service (`com.oculus.os.Controllers`:
apply/get/reset for dead zone, max ADC range and up angle, per controller).
Meta's preference store (`com.oculus.os.PreferencesManager`) records whether
each is set: keys `is_{left,right}_thumbstick_{deadzone,range,up_angle_offset}_set`
and `{left,right}_thumbstick_up_angle_offset`.

## Button remapping (read)

- Twelve buttons: A, B, X, Y, left and right trigger, left and right grip,
  Menu, Oculus, left and right stick click (numbered 0 to 11 in that order).
- The first ten (A, B, X, Y, triggers, grips, Menu, Oculus) can be mapped
  to each other; the two stick clicks only to each other.
  The allowed pairs are a fixed table.
- The screen shows the left controller's buttons and the right's; pick a
  button, pick what it should do.
- **Reset** maps every button to itself and sets the mode back to 0.
- A mapping with no trigger left on either side is refused (shown as an
  error, not saved).
- Stored in Meta's preference store: `controller_key_mapping` = a JSON object
  from button number (as a string) to button number, and
  `controller_key_mapping_mode` = an integer (0 = default; the other values
  select options on a list; what each means is not read).

## States and edge cases

- Controller off or asleep during calibration: the step reports "not
  connected" and the flow can be cancelled.
- Leaving mid-flow: nothing is written.
- A mapping saved by stock is read back on open; Betta must read the same
  keys so it shows the user's current mapping.

## Data (stock source vs ours)

Same places as stock: the controller service for calibration and the
preference store for remapping. Betta writes nothing of its own here, so
the values work the same whichever shell is in front.

## Permissions

Both Meta services are reached through Meta's framework classes
(`com.oculus.os.*`). Who may call them (permission or signature) is **not
read**: check on the headset whether Betta as a priv-app can; root fallback
otherwise.

## Our deliberate changes

- No telemetry (stock logs every calibration step).
- Same flows, our own drawings.

## Headset checks

1. As a priv-app, call each `Controllers` getter; then apply a dead zone and
   read it back.
2. Write a test mapping (swap A and B) through the preference store; check
   it applies in a game, then reset.
