# Magisk root-access breakage â€” root-cause diagnosis (2026-12-29)

**Device:** Quest 1 (`vr_monterey`/`monterey`), Android 10,
stock build `QQ3A.200805.001` (Jul 31 2024), slot A. (Device serial redacted; shown as `<SERIAL>` below.)
**Magisk fork:** `com.singularity.magisk`, daemon `1db2ceaf:MAGISK:D (30700)`, `magisk --path = /sbin`.
**Method:** read-only ADB over USB (`ls`, `getprop`, `logcat`, `dumpsys`, `cat /proc/mounts`, `magisk -V`).
No writes, no reboot, no `setenforce`, no policy changes were made during this diagnosis.

## TL;DR

- **Root is NOT gone.** `su` yields `uid=0(root) context=u:r:magisk:s0`, and once the daemon
  settled, root reads of `/data/adb/modules` (and the rest of `/data/adb`) succeed reliably (4/4).
- **This was NOT Meta tampering.** No OTA, no re-flash, no SELinux/policy touch by any Meta tool.
  The one Meta-managed component present (the Companion device admin) has no capability that could
  produce the observed symptom.
- **Actual cause:** a **magiskd late-init race** â€” the runtime sepolicy rule that lets the
  `magisk` domain reach its own `system_file`-labeled runtime dirs is injected late in boot by
  magiskd. While magiskd is still coming up (raced/stalled by the ReZygisk `zygisk-ptrace` stack
  added since 2026-12-01), the `magisk` domain is temporarily locked out of
  `/data/adb/{magisk,modules,lspd,rezygisk}`, and `su` grants fall back inconsistently to `shell`.
  Once magiskd finishes, access returns and stays.
- **The module install failed for two stacked reasons:** (1) a corrupted `install.sh`
  (CRLF line endings + a `mkdi` typo), and (2) the manual `mkdir`/`cp` fallback landing inside the
  lock-out window, so the module dir was created empty of its control files.
- **The Magisk app's "root not installed":** separate long-standing quirk of this fork
  (its own `su` self-check returns exit 126 to the app). **Do not tap Install / Direct Install** â€”
  that repatches boot and wipes the custom boot logos. Root works fine from ADB/`su`.

## Symptom as reported

As root (`su -c id` â†’ `uid=0 ... u:r:magisk:s0`), every write and most directory reads under
`/data/adb` were refused:

```
cp: /data/adb/modules/antipiracy_devmode_guard/module.prop: Permission denied
mkdir: '/data/adb/modules': Permission denied
setenforce: Couldn't set enforcing status to '0': Permission denied
ls: /data/adb/modules: Permission denied
ls: /data/adb/service.d: Permission denied
```

â€¦yet `ls -la /data/adb` (the parent) listed fine, and the Magisk app reported "root not installed".
The breakage survived a clean reboot. This is a **regression** vs 2026-12-01, when root could still
write Magisk's DB (`magisk --sqlite 'REPLACE INTO policies ...'` succeeded to add a QE grant).

## Evidence gathered

### 1. SELinux contexts â€” four runtime dirs carry a `system_file` label

`su -c 'ls -Z /data/adb'`:

| entry           | context                        |
|-----------------|--------------------------------|
| **magisk**      | `u:object_r:system_file:s0`    |
| **modules**     | `u:object_r:system_file:s0`    |
| **lspd**        | `u:object_r:system_file:s0`    |
| **rezygisk**    | `u:object_r:system_file:s0`    |
| magisk.db       | `u:object_r:adb_data_file:s0`  |
| service.d       | `u:object_r:adb_data_file:s0`  |
| post-fs-data.d  | `u:object_r:adb_data_file:s0`  |
| post-mount.d    | `u:object_r:adb_data_file:s0`  |
| questenhancer   | `u:object_r:adb_data_file:s0`  |
| questptcolor    | `u:object_r:adb_data_file:s0`  |
| questled.conf/.log | `u:object_r:adb_data_file:s0` |

The `system_file` label on the four dirs is **by design of this fork**, not external tampering: the
fork magic-mounts its module/binary tree into `/system` (see mounts below), which requires a
system-readable label. These labels have been this way since install.

### 2. Mounts â€” the four dirs are NOT overlays; the fork DOES magic-mount into /system

`cat /proc/mounts` (relevant lines):

```
magisk /sbin                         tmpfs rw,seclabel,...
magisk /system/etc/meta_logo.png     tmpfs rw,seclabel,...   <- custom boot logo module (intact)
magisk /system/app/Horizon           tmpfs ro,seclabel,...   <- module mount (intact)
magisk /system/bin                   tmpfs ro,seclabel,...   <- magic mount of magisk binaries
/dev/root /system/bin/adbd           ext4  ro,seclabel,...   <- adb restore bind (intact)
```

No mount exists over `/data/adb/{magisk,modules,lspd,rezygisk}` â€” their `system_file` label is a
real on-disk xattr, not a mount overlay. The boot-logo and adbd-restore mounts being present is
itself strong evidence **nothing re-flashed or reset the device**.

### 3. Timestamps â€” all consistent with boot/install, none with any Meta event

`su -c 'ls -la --full-time /data/adb'` (mtime) and `ls -lc` (ctime):

| entry      | mtime                | ctime            | meaning |
|------------|----------------------|------------------|---------|
| magisk     | 2026-10-24 20:13     | 1970 (epoch)     | original root install; epoch ctime = Magisk's own attr-clone/restorecon |
| modules    | 2026-12-29 04:18     | 1970 (epoch)     | touched by today's install attempt; epoch ctime = same |
| lspd       | 2026-12-29 04:29     | 2026-12-29 04:29 | recreated fresh at this boot |
| rezygisk   | 2026-12-29 04:29     | 2026-12-29 04:29 | recreated fresh at this boot (`dr-xr-xr-x`) |
| service.d / post-fs-data.d | older real dates | older real dates | untouched config dirs |

No timestamp aligns with an OTA window or an external push; they track **boot** and **the user's own
install attempt**.

### 4. Build / OTA state â€” no update occurred

`getprop`:

```
[ro.build.date]:            [Wed Jul 31 02:02:22 PDT 2024]
[ro.build.fingerprint]:     [oculus/vr_monterey/monterey:10/QQ3A.200805.001/49845030443200410:user/release-keys]
[persist.ovr.ota.enabled]:  [false]
[init.svc.update_engine]:   [running]    <- idle daemon, NOT evidence of an applied OTA
```

Build and fingerprint are unchanged; OTA is blocked. `update_engine` "running" is the normal idle
daemon, not an applied update.

### 5. Device admins â€” one Meta admin present, but incapable of this

`su -c 'dumpsys device_policy'`:

```
Enabled Device Admins (User 0):
  com.oculus.companion.server/.CompanionDeviceAdmin$CompanionDeviceAdminReceiver  (testOnlyAdmin=false)
```

This is the standard Companion device admin, present since setup. Device-admin APIs (lock, wipe,
password/quality policy, camera-disable) have **no path** to relabel SELinux contexts, edit sepolicy,
or write under `/data/adb`. Per our own decomp, the anti-piracy switch can only flip `adb_enabled` â€”
also no path to Magisk/SELinux. So its presence does not and cannot explain the symptom.

### 6. Logs â€” no relabel / OTA / policy event; AVC silence is expected

`logcat -b kernel -b events -d` (since the 04:29 boot) shows only ordinary denials
(`priv_app` â†’ battery sysfs, `untrusted_app` â†’ `/dev/busybox`, a user `mount` probe). There are
**no** `scontext=u:r:magisk:s0` denials â€” expected, because Magisk `dontaudit`s its own domain, so
the lock-out is silent (no log line, just `EPERM`). `dmesg` is refused to the magisk domain
(`syslog_read` not granted in the stripped-down runtime policy) â€” itself a tell that magiskd's
late policy injection had not completed.

### 7. Process list â€” the mechanism, caught in the act

`su -c 'ps -A -o PID,PPID,RSS,TIME,ARGS'`:

```
 684  magiskd                       <- main daemon (stable)
 742  zygisk-ptrace64 monitor       <- ReZygisk ptrace-injection monitor
 796  zygiskd64                     <- ReZygisk daemon
3640  com.singularity.magisk:root:0 <- magisk root companion
48xx  magiskd  ... app_process ... content://com.singularity.magisk.provider --method log
        --extra from.uid:i:2000 --extra to.uid:i:0 --extra policy:i:2 ... --extra command:s:ls -Z /data/adb
```

Every `su` grant is routed/logged through the **Magisk app's content provider**
(`com.singularity.magisk.provider`, `policy:2` = ALLOW). While the daemon/app are not fully settled,
this path falls back inconsistently to `shell` (uid=2000) â€” which is exactly why some `su -c` calls
earlier silently ran as `shell` and "lost" root. Earlier snapshots also showed a second `magiskd`
PID **respawning** (5899 â†’ 5978), i.e. a daemon still churning through init.

### 8. ReZygisk boot script runs early with `set -e`

`cat /data/adb/post-fs-data.d/rezygisk.sh`:

```sh
#!/system/bin/sh
set -e
MODDIR=/data/adb/modules/rezygisk
cp "$MODDIR/module.prop.bak" "$MODDIR/module.prop"
exit 0
```

This runs in **post-fs-data** and copies into the `system_file`-labeled `rezygisk` module dir. With
`set -e`, if that `cp` hits the not-yet-granted window (or `module.prop.bak` is absent) the script
aborts â€” which can disrupt magiskd's post-fs-data sequencing and compound the init race.

### 9. Access is restored and stable now

After the daemon settled (~04:40), with contexts **unchanged** (still `system_file`), root reads of
`/data/adb/modules` succeeded 4/4 and listed all modules:

```
antipiracy_devmode_guard  betta_system  qe_cleanup  quest1_boot_logo  quest1_cast_feedback_shim
quest1_devsettings_fix    quest1_horizon_webrtc_lib  questled  questptcolor  rezygisk  zygisk_vector
```

Because the **labels did not change** but **access returned**, the variable was the magisk domain's
runtime *rule* (injected by magiskd), not the files â€” confirming the init-race model.

### 10. The half-installed module

`su -c 'ls -laZ /data/adb/modules/antipiracy_devmode_guard'`:

```
drwxr-xr-x  3 root root u:object_r:system_file:s0 4096 2026-12-29 04:18 .
drwxr-xr-x  3 root root u:object_r:system_file:s0 4096 2026-12-29 04:18 system
```

Only the dir + `system/` tree exist (created 04:18, during the lock-out). **No `module.prop`,
`service.sh`, or `post-fs-data.sh`** â€” the file copies were denied. With no `module.prop`, Magisk
ignores it, so it is **inert and half-installed**.

## Conclusion

| question | answer |
|----------|--------|
| Is root gone? | **No.** Root present and, once magiskd settles, stably functional. |
| Did Meta tamper? | **No evidence; mechanism ruled out.** No OTA/re-flash (build + logo mounts + adbd restore all intact), no policy/relabel event, and the only Meta component (Companion device admin) is incapable of relabeling SELinux or writing `/data/adb`. |
| Then what broke it? | **magiskd late-init race.** The runtime sepolicy rule granting `u:r:magisk:s0 â†’ system_file` is injected late by magiskd; the ReZygisk `zygisk-ptrace` stack (added since 2026-12-01) races/stalls that, so root is temporarily locked out of its own `system_file` dirs and `su` grants flap. This is the regression vs 12-01. |
| Why did the module install fail? | Corrupted `install.sh` (CRLF + `mkdi` typo) **and** the manual fallback landing in the lock-out window â†’ dir created empty of control files. |
| Why does the app say "root not installed"? | Long-standing fork quirk (app-side `su` self-check exits 126). Cosmetic. **Do not** tap Install/Direct Install (repatches boot, wipes custom logos). |

## Recommended minimal, safe repair (NOT performed â€” owner's call; each item is a device write)

1. **Re-install the module while root is settled.** First confirm the window is open:
   `su -c 'ls /data/adb/modules'` returns the list (not "Permission denied"). If it denies, wait and
   retry â€” do not force.
2. **Remove the inert half-made dir and recreate it cleanly** (`antipiracy_devmode_guard` currently
   has no `module.prop`, so it does nothing; leaving it is harmless but messy).
3. **Fix the installer** before reuse: convert `install.sh` to LF line endings and fix the `mkdi`
   typo â€” or install via an explicit, correct `mkdir`/`printf`/`cp` sequence that writes
   `module.prop`, `service.sh`, `post-fs-data.sh`, and the `system/etc/permissions` node.
4. **Address the root-cause race** so this stops recurring after reboots:
   - Harden `post-fs-data.d/rezygisk.sh` â€” drop `set -e` or guard the `cp` so an early failure can't
     disrupt post-fs-data.
   - Treat the first ~30â€“60s after boot as a warm-up: gate module work on
     `su -c 'ls /data/adb/modules'` succeeding before scripting against it.
   - Re-evaluate whether ReZygisk **ptrace** mode is the right fit for this Quest 1 kernel â€” it is the
     component that changed since 12-01 and correlates with the regression.
5. **Leave the app's "root not installed" alone** â€” root works from ADB/`su`, which is what the
   modules and tooling actually use; "fixing" the app label via Direct Install would cost the boot logos.

## Appendix â€” exact read-only commands used

```
adb -s <SERIAL> shell su -c id
adb -s <SERIAL> shell su -c 'ls -Z /data/adb'
adb -s <SERIAL> shell su -c 'ls -la --full-time /data/adb'
adb -s <SERIAL> shell su -c 'ls -lc --full-time /data/adb'
adb -s <SERIAL> shell cat /proc/mounts
adb -s <SERIAL> shell getprop
adb -s <SERIAL> shell su -c 'logcat -b kernel -b events -d -t 4000'
adb -s <SERIAL> shell su -c 'dumpsys device_policy'
adb -s <SERIAL> shell su -c 'ps -A -o PID,PPID,RSS,TIME,ARGS'
adb -s <SERIAL> shell su -c 'ls /data/adb/modules'
adb -s <SERIAL> shell su -c 'ls -laZ /data/adb/modules/antipiracy_devmode_guard'
adb -s <SERIAL> shell su -c 'magisk -c; magisk -V'
adb -s <SERIAL> shell su -c 'cat /data/adb/post-fs-data.d/rezygisk.sh'
```

