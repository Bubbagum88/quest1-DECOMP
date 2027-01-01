# Meta and Qualcomm native libraries (Quest 1)

Ghidra decompiles of the system and vendor libraries a LineageOS build needs
from Meta's image (firmware `user-49845030443200410`). Same layout as
`meta-apps/com.oculus.guardian/native/libguardian/`: `README.txt`,
`functions-index.tsv`, `partNNN.c`. The library files themselves are not in
this repo. Regenerated 2027-01-01 with `tools/ghidra/recipe/`
([numbers](../research/tooling/decompile-regeneration-2027-01-01.md)). The code is Meta's and Qualcomm's; our own write-ups are the specs
in [research/meta-os/specs/](../research/meta-os/specs/).

Guardian's native library is already in `meta-apps/com.oculus.guardian/native/`.
The tracking engine's write-ups are in `research/tracking/` ([binary-survey.md](../research/tracking/binary-survey.md)).

| Folder | Library | What | Functions | Spec |
|---|---|---|---|---|
| [`libsyncboss/`](libsyncboss/README.txt) | `/vendor/lib64/libsyncboss.so` | SyncBoss MCU userspace protocol | 532 (all) | [spec](../research/meta-os/specs/syncboss-protocol.md) |
| [`libqcameraoculushal/`](libqcameraoculushal/README.txt) | `/vendor/lib64/libqcameraoculushal.so` | tracking-camera C API | 43 (all) | [spec](../research/meta-os/specs/tracking-camera-capture.md) |
| [`libqcameradriver/`](libqcameradriver/README.txt) | `/vendor/lib64/libqcameradriver.so` | CSIPHY/CSID/ISPIF/ISP capture driver | 96 (all) | [spec](../research/meta-os/specs/tracking-camera-capture.md) |
| [`libqcamerahal/`](libqcamerahal/README.txt) | `/vendor/lib64/libqcamerahal.so` | camera HAL wrapper | 62 (all) | [spec](../research/meta-os/specs/tracking-camera-capture.md) |
| [`libcamerahal/`](libcamerahal/README.txt) | `/vendor/lib64/libcamerahal.so` | camera HAL wrapper | 59 (all) | [spec](../research/meta-os/specs/tracking-camera-capture.md) |
| [`composer-impl-monterey/`](composer-impl-monterey/README.txt) | `/vendor/lib64/hw/vendor.oculus.hardware.graphics.composer@1.1-impl-monterey.so` | Meta composer extension (refresh rate, GPU priority) | 43 (all) | [spec](../research/meta-os/specs/display-cac-and-compositor-surface.md) |
| [`hwcomposer.msm8998/`](hwcomposer.msm8998/README.txt) | `/vendor/lib64/hw/hwcomposer.msm8998.so` | Meta-patched Qualcomm SDM HWC (CAC colour-layer split, mura) | 643 (all) | [spec](../research/meta-os/specs/display-cac-and-compositor-surface.md) |
| [`libsdmcore/`](libsdmcore/README.txt) | `/vendor/lib64/libsdmcore.so` | Qualcomm SDM core | 848 (all) | [spec](../research/meta-os/specs/display-cac-and-compositor-surface.md) |
| [`libsdmextension/`](libsdmextension/README.txt) | `/vendor/lib64/libsdmextension.so` | Qualcomm SDM extension | 591 (all) | [spec](../research/meta-os/specs/display-cac-and-compositor-surface.md) |
| [`libossdk.oculus/`](libossdk.oculus/README.txt) | `/system/lib64/libossdk.oculus.so` | compositor surface manager | 161 (subset) | [spec](../research/meta-os/specs/display-cac-and-compositor-surface.md) |
| [`libsurfaceflinger/`](libsurfaceflinger/README.txt) | `/system/lib64/libsurfaceflinger.so` | Meta OvrState/mura patches | 12 (subset) | [spec](../research/meta-os/specs/display-cac-and-compositor-surface.md) |
| [`libgui/`](libgui/README.txt) | `/system/lib64/libgui.so` | Meta OvrState/mura patches | 8 (subset) | [spec](../research/meta-os/specs/display-cac-and-compositor-surface.md) |
| [`libtrackingengines/`](libtrackingengines/README.txt) | `/system/lib64/libtrackingengines.so` | head (VIO + mapping), controller, hand and object tracking, loaded by `trackingservice`; plus module labels and recovered vtables | 37,756 (all) | [survey](../research/tracking/binary-survey.md) |
| [`libhexagon/`](libhexagon/README.txt) | `/system/lib64/libhexagon.so` | FastRPC stubs for the tracking image kernels and networks on the aDSP | 164 (all) | [survey](../research/tracking/binary-survey.md) |

The table above is the curated set a LineageOS build needs. Alongside it this
folder also holds the broader v50 firmware native decompiles — the runtime,
telemetry, settings, focus, sensor and HAL daemons and libraries, named
`bin_*`, `lib64_*`, `vendor_*`, `vrdriver_*` — each with the same
`README.txt` / `functions-index.tsv` / `partNNN.c` layout. Their name-only
function indexes are in
[../research/meta-os/native-index/](../research/meta-os/native-index/), and
the map that ties them together is
[../research/meta-os/map/native.md](../research/meta-os/map/native.md).
