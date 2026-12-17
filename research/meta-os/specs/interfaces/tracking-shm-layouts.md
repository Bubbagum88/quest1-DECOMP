# trackingservice shared memory: head and controller layouts

Written 2026-12-17. Firmware `user-49845030443200410` (Quest 1, v50). Read
from the Ghidra decompile of `libossdk.oculus.so` (the client library that
reads these regions; it has MiniDebugInfo, so most functions carry their
names; index in `research/meta-os/native-index/lib64_libossdk.oculus.so/`) and
from the writer's initialisation code in `/system/bin/trackingservice`. Both
kept locally. Behaviour in our own words; no Meta code is reproduced. The
binary came from the project's `lineage-decomp-bins` folder, which holds the
stock v50 libraries.

Labels: **read (native)** = seen in the decompile; **inferred** = our reading.
Nothing was tried on a headset. Not read: what the individual fields of a
tracking record mean (rotation, position, velocity order), the hand, eye,
face, body, anchor and orthofit layouts, and the controller region's exact
device count.

Follows `tracking-shm.md` (types, sizes, access).

## How a reader gets a value (read (native))

Every read is lock-free and works on a **double-buffered record guarded by two
sequence counters**:

1. Read the "end" counter, pick slot `end & 1`, copy the record.
2. Read the "begin" counter; if it differs from the one read first, copy the
   other slot and check again, until both agree.

The writer therefore bumps the begin counter, fills the slot that is not
being read, then bumps the end counter. A replacement writer must follow
this order or readers will return torn data.

Past values come from a **history ring**: 32 entries, with one 32-bit counter
whose low bit is a write-in-progress flag and whose upper bits are the write
count (the entry index is `(counter >> 1) mod 32`). A request for a time between two
entries is answered by finding the neighbouring pair and interpolating
(inferred: the reader keeps both neighbours and the caller interpolates). A
request older than the oldest entry returns the oldest and logs "Requested
historical tracking state too far in the past"; one that cannot be found logs
"Failed to search for historical tracking data".

Times are **nanoseconds** on the processing clock (the reader divides by 1e9
to get seconds).

## HeadTrackerSharedData, 0x15c0 bytes (read (native))

| Offset | Size | Contents |
|---|---|---|
| 0x0 | 8 | zero-initialised header word (meaning not read) |
| 0x10 | 4 | begin counter of the latest-state record |
| 0x14 | 4 | end counter of the latest-state record |
| 0x18 | 2 × 0xa0 | the two slots of the latest-state record (see below) |
| 0x158 | 4 | history ring counter |
| 0x15c | 32 × 0xa0 | history ring entries |
| 0x1580, 0x1598 | 8 each | two words initialised to -1 (meaning not read) |
| 0x15b0 | 0x10 | a small double-buffered record holding the **tracking mode** (`TrackingMode`), read with the same scheme |

The two latest-state slots are at 0x18 and 0xb8. A few bookkeeping words between the ring and 0x15b0 (near 0x155c to 0x1574)
were not read.

**The record**, 0xa0 bytes per slot of which the reader copies 0x9c (156
bytes), is the client library's rigid-body tracking structure (its version 5,
with two coordinate-frame parameters whose names were not read). Known positions:

- offset 0x0: a one-byte flag (zero in the empty record; inferred: "valid"),
- offset 0x4: an 8-byte constant in the empty record,
- offset 0x60 and 0x68: two 8-byte words, -1 in the empty record. The
  timestamp the history search compares against is read from **0x60**
  (nanoseconds).
- the rest (pose, velocity, acceleration, status) was not unpacked.

On Lineage `q1posed` does not read the region directly. It calls
`getState` on the head tracker through this library and republishes the
result to `/dev/q1track/poses` (see `tracking-shm.md`, "What this means for
Lineage").

## ControllerSharedData, 0x34e0 bytes (read (native), partial)

- A controller's pose history is a ring of **32 entries of 0xa8 bytes**
  (version 2 rigid-body record, 0x1500 bytes of entries plus counters), found
  at `0x8c0 + device_index × 0x16b8` in the reader.
- Before the rings sits a table of per-device records with a stride of
  **0x114** bytes. Each has a begin counter and an end counter and two
  **0x80-byte slots**; the first eight bytes of a slot hold the **device
  id** (the reader matches the requested id against it to find the device
  index).
- Per record, controller button and input state are read from a separate
  path (`getButtonState`, `getButtonProperties`; not read).

Open: two rings of 0x16b8 starting at 0x8c0 end at 0x3630, past the 0x34e0
the service allocates, so either only one ring fits fully, the stride includes
space shared between devices, or the device index is smaller than it looks.
It needs a read of the writer (in the stripped tracking pipeline of
`trackingservice`). Do not rely on a two-controller layout from this table.

## What this gives a replacement

- A tracker that wants stock VR apps to work unmodified must serve the head
  region with: two sequence counters and two 0xa0 slots at 0x10..0x158, a
  32-entry history ring after a counter at 0x158, and the tracking mode
  record at 0x15b0 (inferred minimum; unread fields default to zero).
- Pose values must be in the record's frame and unit conventions, which are
  not yet written down here; the nanosecond timestamp offset (0x60) is the
  one firm field.
