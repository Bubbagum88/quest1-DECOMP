# Anti-Piracy Dev-Mode Guard (Magisk module)

Keeps USB debugging (`adb_enabled`) on, on an **owner's own rooted** Quest 1,
by permanently neutralizing Meta's local anti-piracy developer-mode kill
switch. Local-only; it ships only our own scripts and copies/redistributes no
Meta code or assets. Fully removable.

## What it does

1. **Removes the `oculus.software.anti_piracy` system feature.** That feature
   is declared by a single file, `/system/etc/permissions/oculus.software.anti_piracy.xml`
   (it declares only that one feature). The module creates a Magisk *whiteout*
   node (a `char 0,0` device) at that path so magic-mount removes the file at
   boot. See the mechanism below.
2. **Re-asserts `adb_enabled=1`** (global + secure) at late boot, as a
   belt-and-suspenders known-good state (`service.sh`).
3. **Clears the kill-switch marker** `/persist/srt_push/token` at early and
   late boot (`post-fs-data.sh`, `service.sh`), so Meta's own gated re-enable
   path is not left failing closed.

## Why the feature removal is the real fix

From the decomp trace (see `../remote-disable-trace.md` /
`meta-dev-mode-trace`): the kill switch's action,
`CompanionServer.performAntiPiracyKillSwitchAction()`, **returns early and does
nothing if the system feature `oculus.software.anti_piracy` is absent.** With
the feature gone, the action is a permanent no-op — the job can poll every 4h
or receive the `oculus_standalone_disable_developer_mode` push, and still
cannot set `adb_enabled=0`. This holds even online and signed in. Steps 2–3 are
only hygiene; step 1 is what makes the switch inert.

Scope note: this neutralizes **local** enforcement on the owner's device only.
It sends nothing to Meta's servers and forges no status back to them.

## Mechanism: Magisk whiteout node

A character device with major/minor `0,0` in a module's `system/` overlay is
Magisk's signal to *delete* the real file at that path from the mounted
`/system` (magic-mount), rather than replace it. The node cannot be stored in
git or a zip, so it is created at install time:

- Flashable zip install: `customize.sh` (`mknod ... c 0 0`).
- Manual install from a root shell: `install.sh`.

## Install

Flashable zip (normal Magisk path): zip the module contents and flash in the
Magisk app, then reboot.

Manual (what was used on the headset — the Magisk app's grant popup is
invisible on this Quest 1): push the files to `/sdcard/antipiracy-devmode-guard/`
and run `install.sh` as root, then reboot. On this device each step must be its
own `su -c "<one command>"` — see the caveats.

## Verify (after reboot, give magiskd ~1 min to settle)

```
adb shell "pm list features" | grep anti_piracy   # expect: empty (feature removed)
adb shell settings get global adb_enabled          # expect: 1
```

## Uninstall (fully reversible)

```
su -c "rm -rf /data/adb/modules/antipiracy_devmode_guard"
```
then reboot. The `oculus.software.anti_piracy.xml` file returns with `/system`
unchanged; nothing of the module is left behind.

## Device caveats on this Quest 1 (fork `com.singularity.magisk`, v30700)

These bit the first install attempts; see
`magisk-root-selinux-diagnosis-2026-12-29.md` for the full evidence.

- **Single-command `su -c` only.** `su` grants the magisk SELinux domain access
  to its own `system_file` module dirs for a **single** command. In a compound
  (`a && b` or `a; b`) only the first command gets the grant; the rest get
  `Permission denied`. Run each operation as its own `su -c "<one command>"`.
- **magiskd start-up race (ReZygisk).** For roughly the first minute after
  boot, `magiskd` injects its sepolicy rule for the `system_file` module/service
  dirs late; the ReZygisk `zygisk-ptrace` stack races it, so root is briefly
  locked out of `/data/adb/modules`, `/data/adb/service.d`, etc., and `su`
  flaps between root and shell. This is transient and does **not** affect the
  module: magic-mount runs at boot before the window, so the feature is removed
  regardless. Wait for it to settle before shell writes under `/data/adb`.
- **Do not use `tr -d '\r'`** anywhere on this device — its toybox `tr` treats
  `\r` as the literal letter `r` and deletes every `r`. Keep scripts LF and copy
  them plainly.

## Files

- `module.prop` — module id/metadata.
- `post-fs-data.sh` — early boot: clear `/persist/srt_push/token`.
- `service.sh` — late boot: re-assert `adb_enabled=1`, clear the marker.
- `customize.sh` — Magisk install hook: create the whiteout node, set perms.
- `install.sh` — manual root-shell installer (what was used on the headset).
- `system/etc/permissions/.gitkeep` — placeholder; the real whiteout `char 0,0`
  node is created at install, not committed.

## Status

- Installed and verified on the owner's Quest 1 (stock slot A), 2026-12-29:
  after reboot, `pm list features` shows no `anti_piracy` and
  `adb_enabled`=1, across two reboots. **Observed on the headset.**
- Online + signed-in confirmation that the switch stays inert: **not yet run**
  (expected to hold, since the action no-ops without the feature).
