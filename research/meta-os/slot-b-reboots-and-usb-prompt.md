# Slot B: unexpected restarts and the repeating USB file-access prompt

Meta-stock-on-Lineage (slot B), `lineage_monterey` userdebug build of
2026-11-21, read 2027-01-01 from logs isaac pulled after the fact
(dropbox, boot reason properties, current-boot logcat). The raw logs stay on
the owner's PC: they can hold account data.

## Restarts: what the device recorded

`persist.sys.boot.reason.history`, oldest first. The numbers are the raw
clock at boot, so only the gaps mean anything:

| Reason | Gap to previous | What it was |
|---|---|---|
| `bootloader` | - | the owner switching to slot B with fastboot |
| `reboot,` (empty) | about 81 s | **inferred:** NuxOta (`com.oculus.nux.ota` 29) |
| `reboot,userrequested` | about 262 s | matches a power-button long press (power dialog, about 240 s uptime, seen in a StrictMode stack) |

- No system_server crash, watchdog or tombstone entries in the dropbox.
- Why NuxOta is suspected: read from decompiled Java, it reboots with no
  reason, among other cases 25 s after failing to find a preference-store
  key; on 2026-12-18 it caused a restart about every 79 s on an earlier image.
  The dropbox shows the first restart going through `PowerManager`, about a
  minute into the boot. The caller is **not** recorded and that boot's logcat
  is gone.
- NuxOta also ran in the latest boot read; no restart from it was seen.

**Correction:** an earlier chat answer said a back-dated clock made slot B
boot-loop. No log supports that. The date was set on slot A with automatic
time restored, and the slot B records above show no crash.

Device wall-clock times are unreliable in this capture (the date was set by
hand, then network sync moved it about 95 s), so only uptimes are quoted.

## USB file-access prompt

It is Meta's own headset prompt, `com.oculus.os.vrusb` (versionCode 29),
`.MtpAlertActivity`; the current-boot log shows it opening on USB connection.
Read from decompiled Java, it is shown when all of these hold:

- the primary user is in front and `first_time_nux_complete` is true
- USB is configured and file transfer is not already unlocked
- `mtp_dialog_enabled` is true (default)
- the connection is not an adb one still waiting for adb authorisation

"Allow" switches USB to file transfer for that connection. Setting the Oculus
preference `mtp_dialog_enabled` to `false` stops the prompt; file transfer
over USB then stays off (adb is unaffected). The owner set it on 2027-01-01 and
read it back as `false`; whether the prompt stays away is not yet observed.

Not read: native code, and who else writes `mtp_dialog_enabled`.
