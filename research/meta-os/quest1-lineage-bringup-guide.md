# LineageOS on a Quest — community help pack

A field guide for anyone porting an open OS (LineageOS / AOSP GSI) to a standalone
Quest headset and bringing up VR on top of it. It collects the hard-won gotchas we
hit getting **LineageOS 17.1 to boot, draw, track, and render on the Oculus Quest 1
(`monterey`)**, plus — just as useful if your end goal is a reworked Horizon-OS-style
shell — pointers to our **decomp of Meta's VR shell / Home / runtime** and our
**clean-room rewrite (Betta)**.

**Everything here is our own work and findings.** No Meta vendor binaries, blobs,
or copyrighted assets are included or linked — this is source, procedure, and
observations only. Where a fix needs a stock file, we name the file and what it
does, not its contents.

## Who this is for, and what transfers

Our hands-on hardware bring-up is on the **Quest 1 (`monterey`, Snapdragon 835,
LineageOS 17.1 / Android 10)** — 17.1 chosen because it matches the stock Android-10
vendor blobs. If you're on a **Quest 2 (`hollywood`)** or doing **LineageOS 21**,
the device tree, SoC, drivers, sensor/controller MCU and firmware are all
**different**, so treat our Q1 hardware specifics as **reference and context, not a
recipe you can copy**. We mark the Q1-only parts below.

What **does** transfer — and is probably what matters most if your goal is "remake
Horizon OS, optimize it, modern UI, keep it functional":

- **The general "Lineage on a Quest" method** — no `/vendor` partition, A/B +
  System-as-Root, the order you must start the XR daemons in, and the
  Monado-vs-stock-Meta-runtime decision. These are device-independent. See the
  bring-up sections, read for shape rather than exact files.
- **Our decomp of Meta's VR shell, Home and runtime, and the Betta rewrite.** That's
  the same problem as "remake HZOS in a modern UI," and it's almost entirely
  device-independent. See [**Reusable, device-independent work**](#reusable-device-independent-work-shell--home--runtime)
  below — this is likely the highest-value part of this pack for a shell/Home remake.

(We also run two flavours of Lineage ourselves, which may match your plan: one open
from the ground up, and one carrying **stock Meta runtimes on top** of Lineage. The
XR section covers both routes.)

Dates in brackets are when we observed each thing, so you can judge how stale it may
be. Our Q1 firmware build is `49845030443200410` (ABL build, non-vulnerable on
slot A).

---

## Our public repos

- **Device tree:** [`Bubbagum88/lineage_device_oculus_monterey`](https://github.com/Bubbagum88/lineage_device_oculus_monterey)
  — the LineageOS 17.1 device tree, bring-up fixes, and a first-boot release.
- **Monado fork:** [`Bubbagum88/monado-quest1`](https://github.com/Bubbagum88/monado-quest1)
  — upstream Monado plus our `quest1` driver and `q1posed` pose daemon.
- **Decomp / research:** [`Bubbagum88/quest1-DECOMP`](https://github.com/Bubbagum88/quest1-DECOMP)
  — maps of Meta's system, including
  [`research/meta-os/lineageos-meta-vr-stack.md`](lineageos-meta-vr-stack.md),
  which this guide builds on. **Read that one next** — it lays out the three layers
  of Meta's VR stack and which pieces LineageOS does and doesn't carry.

Status when this was written: LineageOS boots to its own UI, draws through the real
Adreno driver, and we have **head + controller tracking** and **Monado / OpenXR**
drawing in the headset. See "What works vs what doesn't" at the end for specifics.

---

## Platform facts you need before you flash

> **Mostly Q1-specific numbers, but the *shapes* generalize.** Partition sizes,
> firmware build, and which ABL is vulnerable are Quest-1 facts. The structural
> points — no `/vendor`, A/B + SAR, per-slot ABL, shared userdata, never
> `fastboot oem lock` — apply to Quest 2 too; verify the specifics for `hollywood`.

These shape every decision and a couple of them will brick a careless session.

- **No `/vendor` partition.** On the Q1, `/vendor` lives *inside* `/system`. There
  is no GSI shortcut — any new OS has to carry or rebuild all the vendor HALs.
  (A plain AOSP GSI can boot, as Crimson's screenshots show, but it won't reach the
  VR hardware until the Meta vendor HALs are present underneath.)
- **Legacy System-as-Root (SAR), A/B slots.** The kernel/bootloader use
  `skip_initramfs` (like a Pixel 2). `fastboot boot <img>` **alone still mounts the
  stock system** — to test a new system you must flash it to the *inactive* slot and
  switch to it. We keep **slot A stock** and do all bring-up on **slot B**.
- **ABL is per-slot.** The bootloader/ABL on one slot is independent of the other.
  A newer (sometimes locked-down) ABL can live on one slot while the other keeps an
  older one. Know which slot has which before you switch.
- **NEVER run `fastboot oem lock`.** This is the single most dangerous command on
  this device. An agent once ran it blindly and relocked the bootloader into a
  bootloop ("Claude locked my headset"). Recovery needs a booted root session to
  reach a slot with a vulnerable ABL. Also never flash XBL.
- **Recovery / factory reset shares userdata.** Lineage and stock share the same
  `misc` partition and the same userdata. If Lineage asks for recovery it writes
  `misc`, and **stock** then boots into **stock recovery** showing "Can't load
  Android system" — pick **Try again**, *never* factory reset (it wipes the shared
  userdata).
- **Rollback is cheap.** Power + Volume-Down to fastboot, `fastboot set_active a`,
  reboot returns you to stock. After a failed boot, check
  `fastboot getvar slot-unbootable:b`; `fastboot set_active b` clears the unbootable
  flag.
- With Magisk root, `dd` partition backups over adb already beat the community TWRP
  builds (which only run via `fastboot boot`, i.e. RAM-only, and omit `/data`).

---

## Getting it to *boot* (the fix chain)

LineageOS 17.1 did not boot cleanly out of the device tree. These are the fixes, in
roughly the order they bit us. Most were discovered by iterating on a system image
and only folded into the device tree afterward.

1. **dm-verity `veritykeyid` must stay on the kernel cmdline.** [2026-12-01] A
   device-tree commit dropped `veritykeyid=id:…` and the result was
   *"Your device is corrupt"* + bootloop. The Q1's `dm-android-verity` calls
   `handle_error → restart` when the keyid is missing (and sets the `eio` flag).
   With the keyid present, an unlocked (orange) bootloader maps `/system` linearly.
   Verified against Meta's kernel `dm-android-verity.c`. Keep the keyid.
2. **Fan runs in the kernel, but only once the display unblanks.** [2026-11-30] The
   Q1 fan is driven by the kernel (`vs1-board.c`, `oculus,fan`: polls thermal /
   battery every second, trips at 85 °C / 48 °C batt), **not** by a userspace
   service. The catch: it stays **off until the display unblanks**, so a long
   black-screen boot runs with **no fan**. Don't leave it stuck on a black screen.
3. **Skip Meta's SyncBoss firmware updater at boot.** [2026-12-14] The firmware-init
   service (`fw_init`) hangs late in `fs` phase. Don't start it; instead set the
   prop that tells the HAL firmware is already current
   (`vendor.syncbosshal.fw_update_complete`).
4. **hwcomposer needs Meta's `libutils`/`liblog` (they're supersets of AOSP's).**
   [2026-12-14] Meta's `libutils` (extra `StaticString16`) and `liblog` (extra
   `__android_log_buf_assert`) are supersets of AOSP's; the stock composer links
   those symbols and `SIGSEGV`s against AOSP's versions. We ship Meta's for the
   composer via a `/vendor/lib64/meta` path, keeping AOSP's system-wide. (Meta's
   `liblog` system-wide breaks Meta's sensors HAL — balance which lives where.)
5. **Turn off the Meta USB HAL + `usbd`, and the Meta health HAL.** [2026-12-14] The
   Meta USB HAL/`usbd` took adb away; disable them (and remove their VINTF
   fragments). The Meta health HAL aborts without a telemetry service (which we keep
   out) — disable it, and note it's **lazy-started by `hwservicemanager`** via its
   `.rc` `interface` line even when "disabled", so remove the fragment too.
6. **Add the mountpoints and labels the image is missing.** [2026-12-14]
   `/system/vendor/firmware_mnt` and `/persist` (ro) mountpoints; the
   `firmware_mnt`/modem vfat `fstab` entries used a SELinux `context=firmware_file`
   type the device sepolicy lacks — use `vendor_file`. Add the gralloc mapper 2.0
   impl (`android.hardware.graphics.mapper@2.0-impl-2.1.so`) or the composer fails
   "failed to get mapper 2.0".
7. **Modem SSR: restart-only.** [2026-12-14] Without stock's
   `persist.vendor.ssr.restart_level` (stored in `/data`, which is tmpfs during
   bring-up) the modem subsystem triggers `kernel_panic,modem` and reboots every
   ~40 s. Set restart-level to restart-only.
8. **Copy the missing vendor props.** [2026-12-14] `system_server` hung waiting for
   `android.hardware.sensors@2.0::ISensors` because the sensors/camera HAL needs
   props our `vendor/build.prop` was missing (e.g. `persist.vendor.camera.hal`
   type). Root cause: `BOARD_PROPERTY_OVERRIDES_SPLIT_ENABLED` was unset, so the
   vendor prop set was dropped entirely. Enable it and carry stock's vendor props.
9. **`/data` needs real xattrs.** [2026-12-14] A tmpfs `/data` lacks the `user.*`
   xattrs PackageManager expects → `prepareUserData failed for system user` →
   PackageManager destroys user 0 → recovery. Bring-up fix: back `/data` with an
   **ext4 image on a loop device** (even one backed by a tmpfs file) before
   `mount_all --late`. Persistent fix: an 8 GB `/data/lineage/data.img` on the
   shared userdata (survives reboot, leaves stock's ~17 GB free untouched).

### The GPU gotcha — read this one twice

[2026-12-14] For a long time we *thought* the GPU worked: boot animation drew, so we
assumed GLES was up. It wasn't. The driver was in **stub mode** the whole time —
`glGetString` reported *"Adreno (TM) 4XX, OpenGL ES 3.0"* with 3 extensions, versus
stock's *"Adreno 540, ES 3.2"* with ~100. The boot animation was being composed by
display hardware, not the GPU. UI (hwui) then crashed on a null `SkSurface`.

**Root cause** (found via `strace`): LineageOS shipped
`vendor/lib{,64}/libEGL_adreno.so` and `libGLESv2_adreno.so` as **regular file
copies**; stock ships them as **symlinks into `egl/`**. The duplicate copies made the
loader load the driver twice and fall back to the stub. **Fix: ship those as
symlinks** (and keep the copied permission XMLs / util libs mode 644, not 700). With
the symlinks, you get the real *"Adreno 540, OpenGL ES 3.2"* driver.

- **Vulkan still fails** on this GPU/stack (`VulkanManager::setupDevice` aborts even
  with the real driver). hwui must run **GLES / SkiaGL**:
  `setprop debug.hwui.renderer skiagl`. Forcing SkiaVK is what gave us a black
  screen after the driver was already fixed. (Monado itself *does* create a Vulkan
  device successfully — see the XR section — so this is an hwui/Skia limitation, not
  a blanket "no Vulkan".)
- Don't run `adb root` on these bring-up builds — it kills adb.

After the fix chain above, LineageOS boots to `sys.boot_completed=1`, runs the setup
wizard, and draws its own UI. The fan works (~1950 RPM). Set the display to stay
awake during bring-up — the panel sleeps and looks like a hang.

---

## Getting *XR* up — the part Crimson is asking about

The map for this is [`lineageos-meta-vr-stack.md`](lineageos-meta-vr-stack.md).
Short version: Meta's VR stack is **three layers**, and a stock LineageOS blob list
only carries the bottom one.

| Layer | What | In the blob list? |
|---|---|---|
| 1. Vendor HALs — cameras, controllers (SyncBoss), IMU, composer extension | `/system/vendor` | Yes |
| 2. Native daemons — tracking, VrApi server, focus, calibration, camera mux | `/system/bin` + `/system/etc/init` | No |
| 3. Privileged apps — the runtime, VrShell, SystemUX, Guardian | `/system/priv-app` | No |

So the hardware is *reachable* through layer 1, but nothing drives it. To get
tracking and rendering you either bring up layer 2 (Meta's daemons) underneath an
open compositor, or replace the whole thing with an open tracking stack. We did the
former first because it's the fastest route to poses in the headset.

### Direction we chose

Meta's sensors HAL + tracking daemons at the bottom → **Monado + our compositor** in
the middle → an open shell on top. (This mirrors how Quest1-SteamOS got tracking.)
The alternative — a fully open tracking stack — exists in the community
([`xhilks92-ctrl/openquest`](https://github.com/xhilks92-ctrl/openquest) has
zero-Meta-code camera capture, controller decoding, and OpenVINS VIO at ~7.6 cm ATE
in-place) and is a good long-term swap for the tracking layer, but it wasn't needed
to get first poses.

### Head tracking — the service order that matters

Running Meta's `trackingservice` on Lineage needs its dependencies present and
started **in the right order**, and it does **not retry**, so order is everything.
The crash chain we worked through, in order:

1. Wait for **`cameramuxmodeservice`** (binder) — trackingservice blocks on it.
2. **`libossdk`** + deps must be loadable (needs a `public.libraries-*.txt` entry;
   we load the private libs via `LD_LIBRARY_PATH` + `LD_PRELOAD` of a small shim in
   each `.rc`).
3. A **`/vision`** path (we bind-mount a writable dir).
4. **VrApi `setThreadPolicy` abort** — needs an Oculus binder stand-in. We wrote an
   **`ovrstub`** daemon that registers *only* the Oculus binder services
   trackingservice calls (`vrpowermanager`, `VrApi`, `settingsproxy`,
   `OVRRemoteService`…) and leans on Lineage's own `system_server` for the platform
   services (permission/appops/activity/power). Source +
   build in our Monado fork notes.
5. **`libhexagon.so` + `libadsprpc_system.so`** — trackingservice dies on
   `boltlib: Can't load libhexagon.so` without them (DSP path).
6. **`vrfocusserver`** (`vrfocus`, runs as root) — without it,
   `getheadtrackingdata` returns `{}` even though everything else is up.

With all six in place: `su -c 'trackinginterface_cli getheadtrackingdata json'`
returns `valid:true` with a live pose. [2026-12-15]

> **The focus service was the make-or-break piece.** The whole stack can come up
> looking clean and still hand you empty `{}` poses — getting `vrfocusserver` set up
> properly is what cleared up most of our tracking problems. If tracking "runs" but
> returns nothing, suspect the focus service before anything else.

### Controllers — calibration server must come first

[2026-12-15] Controllers track once the **`HMDCalibration`** binder service
(Meta's `calibrationserver`) is registered **before** `trackingservice` connects.
It needs `/persist/calibration` and a distortion-mesh file present.
`trackingservice` doesn't retry, so a boot race here leaves
`trackinginterface_cli ls` saying *"None connected"* even though
`syncboss_input_tool --list` shows the controllers at the MCU level. The robust fix
is a small boot gate that waits for `service check HMDCalibration` and only then
starts `trackingservice`.

- Pairing: put the controller in pairing mode (hold Oculus + B/Y) and run
  `pairing_ctl start -r 0 -t 30`.
- Once calibration + tracking are up, `getcontrollertrackingdata` returns `valid`
  poses and `getcontrollerbuttondata` returns live buttons.
- Back up `/persist/calibration` before you touch it — the factory files are dated
  2019 and are per-device.

### Monado / OpenXR

[2026-12-15] We run the upstream Monado **out-of-process Android runtime** (APK,
`comp_window_android` via SurfaceFlinger on display 0) with a new **`quest1`
driver** that reads poses from a small root **pose daemon** (`q1posed`) over a unix
socket + memfd (no `/dev/shm` on Android). The daemon reads the same tracking
service the CLI does. We did **not** use a direct-scanout compositor — it fights
SurfaceFlinger/HWC on Lineage.

Gotchas we hit:
- **Loader:** needs `/system/etc/openxr/1/active_runtime.json`, a
  `public.libraries-monado.txt`, and the runtime lib named `libopenxr.monado.so`.
- **`VK_EXT_debug_utils` must be dropped** — the Adreno 540 rejects it at
  `vkCreateInstance`. (A `vkprobe` confirmed Vulkan device creation otherwise works
  on Lineage: 1440×1600 clear in ~0.5 ms, AHardwareBuffer import fine.)
- The upstream Vulkan compositor **serves GLES clients** fine, so you don't need a
  separate GLES compositor just to support GLES OpenXR apps.
- **Install the APK with `adb install -r`**, not an in-place copy — stale package
  state caused an icon/launch crash.
- After installing the runtime and deleting stale libs, `hello_xr` reaches
  `FOCUSED`. Framerate sat at ~36 fps (every second vsync) even with the GPU pinned
  at 710 MHz, so pacing — not raw GPU — was the limiter at that point.
- The Lineage panel is **2880×1600 @ 72 Hz** and currently needs an
  **`ORIENTATION_180`** correction; a compositor must account for it.
- Meta Store games use Meta's loader/VrApi, so they **won't** run on Monado — only
  OpenXR apps will.

### Perf floors (so Home doesn't crawl)

[2026-12-16] Lineage left the big cores at 300 MHz and the GPU at 257/710 MHz. Pin
live floors (`cpu4` min 1574400, `cpu0` min 1478400, `kgsl` min 596000000) to get a
steady 72 fps in a simple Home.

---

## Where to start to get XR up (short path)

1. Get LineageOS 17.1 booting and **drawing through the real Adreno driver** — the
   symlink fix is the make-or-break step; verify `glGetString` says *Adreno 540, ES
   3.2*, not *4XX*.
2. Bring up Meta's tracking daemons in dependency order (cameramux → libossdk →
   ovrstub for the VrApi binder → libhexagon → vrfocus) and confirm
   `trackinginterface_cli getheadtrackingdata json` → `valid:true`.
3. Add `calibrationserver` **before** `trackingservice`; pair controllers with
   `pairing_ctl`; confirm `getcontrollertrackingdata` / `getcontrollerbuttondata`.
4. Build the pose daemon (`q1posed`) so a non-root process can read poses, then
   install the Monado runtime APK (drop `VK_EXT_debug_utils`), and run `hello_xr`.
5. Put an OpenXR shell on top. (Ours is a separate project; any OpenXR app works for
   a first test.)

---

## Reusable, device-independent work: shell / Home / runtime

If your goal is to **remake Horizon OS** (reworked shell + Home in a modern UI) rather
than just boot Lineage, this is the part that transfers almost unchanged between
Quest 1 and Quest 2 — it's about Meta's *software* stack, not the SoC. We've put real
time into exactly this problem, and it's all in the open:

- **Maps of Meta's VR runtime and system apps** —
  [`research/meta-os/map/vr-runtime-stack.md`](map/vr-runtime-stack.md),
  [`system-apps.md`](map/system-apps.md), [`native.md`](map/native.md),
  [`component-facts.md`](map/component-facts.md), plus
  [`meta-vr-setup-overview.md`](meta-vr-setup-overview.md) and
  [`meta-framework-map.md`](meta-framework-map.md). These describe how the shell,
  Home, runtime, focus, and framework patches fit together.
- **Decomp of the VR shell / dock / panels / settings** — the behaviour specs in
  [`research/shell/specs/`](../shell/specs/) (library, dock/recents, quick settings,
  settings tree, telemetry pages, keyboard/window renderer, and more), with an
  overall [`open-shell-spec.md`](../shell/open-shell-spec.md),
  [`coverage.md`](../shell/coverage.md), a [`replacement-roadmap.md`](../shell/replacement-roadmap.md),
  and the [`vrshell-rewrite-plan.md`](../shell/vrshell-rewrite-plan.md). One Q1-level
  catch we hit that's worth knowing: on the Q1 the **dock host pkg/class is hard-coded
  in VrShell native code**, so redirecting it needs a patch — check whether that's
  still true on your build.
- **The rewrite itself — [`Bubbagum88/betta-quest`](https://github.com/Bubbagum88/betta-quest)**
  (public, GPL-3.0). Betta is a **clean-room replacement for Meta's SystemUX**, built
  from the specs above (decomp → spec → code from spec, never from the decompile).
  It's meant to *be* the system shell (take the `com.oculus.systemux` slot via a
  priv-app module), not a 2D app pretending. If you're remaking the shell/Home, this
  is a running head start and an architecture you can borrow or diverge from.

**Big caveat on "v71 UI":** our shell decomp is read from the **Quest 1 firmware**,
which is an *older* Horizon OS than v71. The window/panel/dock *structure* and the
approach carry over, but exact v71 layouts, widgets and styling will differ — use our
specs for the shape of the problem and re-read your own target version for the pixels.

The methodology is the reusable asset: **decomp a behaviour → write a spec that names
only what interop needs (intents, extras, command words) and keeps Meta code out →
implement from the spec.** That's what keeps a shell remake clean-room and shareable.

## What works vs what doesn't (our Lineage 17.1, as of 2026-12-16)

**Works (seen in the headset):** boots to Lineage UI; real Adreno 540 GLES driver;
fan; persistent `/data`; **head tracking** (`valid:true`); **controller tracking +
buttons** (with calibration-before-tracking); **Monado / `hello_xr` reaching
FOCUSED** in the headset; stereo Lineage boot animation.

**Not there yet / open:** hwui Vulkan (use GLES/SkiaGL); frame pacing stuck near
36 fps in Monado even at max GPU clock; a cold-boot race where controllers sometimes
need a `trackingservice` restart; `ORIENTATION_180` handled in the compositor rather
than cleanly; a fully open (no-Meta-daemon) tracking stack is future work.

---

## Advice, from someone who went through all of this

- **Make the GPU driver *real* before you trust anything.** The single biggest time
  sink was believing the GPU worked because the boot animation drew — it didn't, the
  driver was a stub. Check `glGetString` reports the true Adreno + ES version, not a
  fallback, early.
- **Read the logs first, every single time**, before you theorize or flash.
- **Iterate live, flash rarely.** Push files to `/data/local/tmp`, start services by
  hand, and only bake an image once a batch of changes is proven. Reflashing for one
  line is how weeks disappear.
- **Protect your escape hatch.** Keep stock on one slot, know your rollback
  (`fastboot set_active`) *before* you flash, never `fastboot oem lock`, never factory
  reset (shared userdata). Back up `/persist` before touching calibration.
- **Pick your runtime strategy on purpose.** "Stock Meta runtime on top of Lineage"
  is the fastest path to a *working* headset (poses + existing VR), but it means the
  Meta daemons must start in strict dependency order and don't retry. "Open from
  scratch" (Monado + open tracking) is cleaner long-term but a much longer road. You
  can start with the first and swap pieces to the second.
- **Milestone the big goal.** "Remake HZOS and call it a day" is a huge surface. Get
  Lineage booting → real GPU → one OpenXR app rendering in-headset as concrete
  milestones *before* the shell/Home rewrite, which is the long pole.
- **Keep the shell remake clean-room:** decomp a behaviour → write a spec naming only
  interop identifiers → code from the spec. It stays shareable, and others can help.
- **Go public early.** A public repo is worth 100× a private one to the people who'd
  pitch in.

## A few rules that saved us pain

- **Read the logs first**, every time, before proposing a fix or flashing.
- **Batch changes into fewer images.** Iterate live where you can (push to
  `/data/local/tmp`, run by hand) instead of reflashing for one small change.
- `su -c 'a; b'` runs only the first command as root in this environment — use
  separate `su` calls.
- Back up and record the hash of every image before you flash, and know your
  rollback (`fastboot set_active a`) before you start.

Questions, or want the exact device-tree commits behind any of these? The device
tree and Monado fork above carry the real diffs, and the decomp repo carries the
maps.
