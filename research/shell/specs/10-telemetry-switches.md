# 10: Telemetry switches (Meta's own, through root)

Source: none (no app was decompiled for this spec). It rests on `research/privacy/telemetry-map.md` and a read-only check of the `oculuspreferences` tool on the maintainer's headset, firmware `user-49845030443200410` (v50). Setting a value was not tried.

Written 2026-12-01. Adds switches to the Telemetry page (spec 09) for the
telemetry settings Meta already has. Sources:
[../../privacy/telemetry-map.md](../../privacy/telemetry-map.md) and a
read-only check on the maintainer's headset (2026-12-01, below). Setting a value
was not tried yet.

## What the headset showed (read)

`oculuspreferences` (Meta's preferences store tool) refuses to run without
root. Its usage: `--get` / `--set` (as the calling user), `--getc` /
`--setc` (as the active user), `--reset`, `--listen`. With root,
`--getc` on the maintainer's headset printed:

| Key | Value |
| --- | --- |
| `non_essential_data_opted_in_value` | false |
| `browser_analytics_opted_in_value` | true |
| `crash_reports_enabled` | false |
| `telemetry_state` | "on" (a string) |
| `local_account_mode_enabled_v1` | false |

So all four switches are in the same store and readable with root. Each
line has the form `[key : value] retrieved successfully`.

## What the user sees and does

On the Telemetry page, a **Meta's switches** group with four switches:

| Switch | Key | Off value | On value | Notes shown |
| --- | --- | --- | --- | --- |
| Telemetry (managed-device switch) | `telemetry_state` | `off` | `on` | "Meta's switch for business headsets. With it off, Meta's code keeps only a short list of events (OS updates, device info, SDK logging). What else it stops isn't confirmed." |
| Share additional data | `non_essential_data_opted_in_value` | `false` | `true` | "Meta's consent switch. Sent to Meta when an account is signed in." |
| Browser analytics | `browser_analytics_opted_in_value` | `false` | `true` | none |
| Crash reports | `crash_reports_enabled` | `false` | `true` | none |

- Each switch shows the value read from the store. A key with no value
  shows as Meta's default (telemetry on; the others off) with "(default)".
- Changing a switch runs `oculuspreferences --setc <key> <value>` as root,
  then reads all four again and shows what the store now holds. If the
  value read back isn't what was set, the switch shows the stored value and
  a note: "Meta's store didn't keep this".
- No reset button in this version: `--reset` has no "active user" form
  like `--setc`, so whose value it resets is not known yet (headset check 5).
- Commands are built only from the four keys and their two values.

## States and edge cases

- No root, or no `oculuspreferences`: the group says why (as in spec 06)
  and the rest of the page still works.
- Meta's own Settings may write the same keys (its privacy page). Quest
  Shell always shows the store's value, so the two never disagree.
- Meta's apps may read a key only when they start: a change may need a
  restart to take effect. The group says so.

## Cleanup

Quest Shell stores nothing. The values are Meta's settings, which the user
chose: they stay if Quest Shell is uninstalled, like the adb port in spec
06. The group says so; switching each one back undoes it.

## Headset checks

1. `su -c "oculuspreferences --setc telemetry_state off"`, then `--getc`:
   is the value `"off"` (a string)? Then set it back to `on`.
2. Same for a true/false key: does `--setc crash_reports_enabled true`
   read back as `true` (not `"true"`)? Set it back.
3. Does Meta's Settings > Privacy page show the same value for Share
   additional data after Quest Shell changes it?
5. Does `oculuspreferences --reset crash_reports_enabled` (as root) reset
   the active user's value, as read by `--getc`?
4. With telemetry off: does the logcat show Meta's logging dropping events
   (to confirm what "off" does)? Read-only check, no capture of the room.
