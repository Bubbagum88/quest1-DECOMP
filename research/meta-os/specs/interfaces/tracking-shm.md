# trackingservice shared memory: types, sizes, access

Written 2026-12-17. Firmware `user-49845030443200410` (Quest 1, v50);
`/system/bin/trackingservice`. Read from its Ghidra decompile (index in
`research/meta-os/native-index/bin_trackingservice/`), kept locally.
Behaviour in our own words; names other software needs are exact. No Meta
code is reproduced.

Labels: **read (native)** = seen in the decompile; **inferred** = our
reading. Nothing here was tried on a headset. Not read: what each field means
inside the regions (only how the service sizes and initialises them), the
client-side readers in `libtrackingutils`, and the per-type permission names
(see below).

Companion to `runtime-ipc.md` (transaction codes) and `runtime-client.md`.

## The request (read (native))

`getSharedMemoryFileDescriptor(client, SharedMemoryRequest)` reads a
`MemoryType` from the request (at offset 8 of the request object) and returns
one read-only FD for that tracker's region. Any other value is refused as
"requested unsupported shared memory type".

`SharedMemoryRequest::MemoryType`, with the service's own log name for it
(from a name table in the binary):

| Value | Log name | Region data type |
|---|---|---|
| 0 | AnchorTracker | `AnchorTrackerSharedData` |
| 1 | BodyTracker | `BodyTrackerSharedData` |
| 2 | Controller | `ControllerSharedData` |
| 3 | EyeTracker | `EyeTrackerSharedData` |
| 4 | FaceTracker | `FaceTrackerSharedData` |
| 5 | HandTracker | `HandTrackerSharedData` |
| 6 | HeadTracker | `HeadTrackerSharedData` |
| 7 | OrthofitTracker | `OrthofitTrackerSharedData` |

The numbering is alphabetical. Any earlier list that gives these trackers
in another order (for example in the runtime map of PR 98) was inferred and
is superseded by this table.

## Region creation (read (native))

Each tracker has a "memory broker". It creates one anonymous-shared-memory
(ashmem) region sized element size × 1, keeps a writable mapping in the
service, and gives clients a duplicate FD whose protection is set to
read-only. The region is probably named `TrackingService` plus the tracker name (for
example `TrackingServiceHeadTracker`; inferred from the name strings the host
passes to each broker, not from the ashmem call itself). The face tracker
also has name variants for the eye and microphone-augmented
cases (`TrackingServiceFaceEyeTracker`, `TrackingServiceMicrophoneAugmentedFaceTracker`,
`TrackingServiceMicrophoneAugmentedFaceEyeTracker`).

| Type | Element size (bytes) |
|---|---|
| AnchorTracker | 4,024 (0xfb8) |
| BodyTracker | 2,184 (0x888) |
| Controller | 13,536 (0x34e0) |
| EyeTracker | 8,768 (0x2240) |
| FaceTracker | 632 (0x278) |
| HandTracker | 6,720 (0x1a40) |
| HeadTracker | 5,568 (0x15c0) |
| OrthofitTracker | 264 (0x108) |
| TrackingEnvironment (separate service) | 228 (0xe4) |
| TrackedObject (separate service) | 448 (0x1c0) |

Element count is 1 where seen (`reallocate()` calls the creator with 1 for
head, controller and orthofit; the other brokers were not individually
checked). The sizes are for this firmware; a different trackingservice build
may differ.

## Access rules (read (native))

- Anchor, eye, face and orthofit requests check a caller permission first,
  and a denial is returned as a permission exception, logged as
  "getSharedMemory denied". Body, controller, hand and head need no
  permission check at this call.
- Face tracking also checks two more permissions (inferred: eye-tracking and
  audio recording) and passes the answers to the face broker, so the region can be
  built without the data the caller may not have.
- The permission strings present in the binary are
  `com.oculus.permission.USE_ANCHOR_API`, `...EYE_TRACKING`, `...FACE_TRACKING`,
  `...ORTHOFIT_DATA`, `android.permission.RECORD_AUDIO`, plus colocation and
  tracking-environment ones. Which request type uses which one was not
  matched up (inferred: the obvious pairing by name).
- A request is served only if the caller is registered and the VR focus
  rules allow it ("requested shared memory region when not registered/focused"
  otherwise). The broker keeps its clients and re-attaches on focus changes.

## Default contents of the head region (inferred)

From the code that zero-initialises a `HeadTrackerSharedData` element:

- two 8-byte words at 0x0 and 0x10 (state or sequence; meaning not read),
- a first array of 2 records of 0xa0 bytes starting at 0x18,
- a 4-byte word at 0x158,
- a second array of 32 records of 0xa0 bytes starting at 0x15c,
- smaller bookkeeping near the end (8-byte words; three -1-filled slots at
  stride 0x18 near 0x15a0), ending at 0x15c0.

Each 0xa0 record is initialised the same way (a flag byte, a timestamp-like
8-byte pair at +4, some pointers or counters, and two -1 words at +0x60 and
+0x68). The 32-record array reads as a pose history ring; this is inferred
from the shape only, not from field names.

Everything else (controller, hand, eye, face, body, anchor, orthofit
layouts) was not unpacked.

## What this means for Lineage

On Lineage the stock binary runs behind stand-ins and `q1posed` republishes
poses to `/dev/q1track/poses` for Monado, so Monado never reads these
regions. They matter only if stock VR apps are ever to use the stock tracker
client library against our tracking; then each region must be served with the
element sizes above and a history of pose records at the head-region
offsets (inferred).
