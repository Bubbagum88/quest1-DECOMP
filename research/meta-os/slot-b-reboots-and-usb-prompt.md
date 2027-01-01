# Slot B: unexpected restarts and the repeating USB file-access prompt

Meta-stock-on-Lineage (slot B), `lineage_monterey` userdebug build of
2026-11-21, read 2027-01-01 from logs isaac pulled after the fact
(dropbox, boot reason properties, current-boot logcat). The raw logs stay on
the owner's PC: they can hold account data.

## Restarts: what the device recorded

- Last boot reason: `reboot,userrequested`. That is an Android-commanded
  restart, not a panic or watchdog reason.
- The dropbox holds no system_server crash, watchdog or tombstone entries
  (only StrictMode, WTF and three `SYSTEM_BOOT` entries).
- One restart was preceded by a **power-button long press** that opened the
  power dialog, about 4 minutes into that boot (seen in a StrictMode stack).
- An earlier restart, about 1 minute into a boot, went through Android's
  `PowerManager` reboot call. The caller is **not** recorded.

Not established: what was chosen in the power dialog; who made the earlier
reboot call; how many restarts happened (the boot reason history property was
cut off in the capture); whether any boot died before system_server started,
which would leave no dropbox entry.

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
over USB then stays off (adb is unaffected). Not yet tried on the headset.

Not read: native code, and who else writes `mtp_dialog_enabled`.
