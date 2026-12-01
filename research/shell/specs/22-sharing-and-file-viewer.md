# 22: Sharing (photo, video, cast) and the file viewer

Written 2026-12-01. Read from SystemUX 455910822 (the Sharing panel, the
File viewer panel and the shared capture helper), firmware
`user-49845030443200410` (v50). Behaviour only. Nothing was tried on a
headset.

## Purpose

The Sharing panel (opened from the bar, or the pause screen's buttons, spec
19) takes a photo, starts and stops a video recording, starts casting, and
shows your latest captures. Tapping a capture opens the File viewer panel,
which shows a photo or plays a video. Betta needs all of this except Meta's
cloud upload and share sheet.

## Taking a photo or a video (read)

SystemUX doesn't capture anything itself. It asks Horizon's media service
(`com.oculus.horizon/.service_media.OVRMediaService`) with `startService`:

| Action | Intent action | Extras (read) |
| --- | --- | --- |
| Photo | `com.oculus.horizon.TAKE_SCREENSHOT` | `delayInSeconds`, `screenshot_width`, `screenshot_height`, `screenshot_request_source` |
| Start video | `com.oculus.horizon.START_CAPTURE_TO_DISK` | `capture_entry_point`, `VIDEO_WIDTH`, `VIDEO_HEIGHT`, `VIDEO_DURATION_SECONDS`, a result receiver |
| Stop video | `com.oculus.horizon.STOP_CAPTURE_TO_DISK` | `recording_uuid` |

Horizon writes the files and the recording state is reported back (the
record button shows "on" while recording). Files land in
`/sdcard/Oculus/Screenshots/` and `/sdcard/Oculus/VideoShots/`.

Horizon is marked keep in the tracker (QE forces its flags), so Betta uses
the same service. Whether it accepts a call from a non-Meta caller is **not
read**: headset check 1.

## Casting (read)

Casting goes through Meta's camera/cast service client
(`com.oculus.metacam.client`): Sharing listens for "casting allowed" and the
cast state, and the cast button starts or stops a cast; starting to a browser
uses the local-stream dialogs (spec 18). The service's own protocol is **not
read** (a separate client library). The casting fixes in QuestEnhancer
(TDLS, cast shim) live under this.

## Recent captures (read)

- The newest photos and videos from MediaStore: image or video rows whose
  path contains `/Oculus/Screenshots/` or `/Oculus/VideoShots/`, newest
  first, with thumbnails. The row shows a few (one more is fetched to know
  if there are more) and refreshes when a capture finishes.
- Tap: opens the file viewer for that file. "See all": opens Meta's file
  manager route.
- Delete: removes the MediaStore row and the file, then a toast. With Meta's
  cloud sync on, it also unsyncs from Meta's servers.

## The file viewer (read)

- Opened by deep link with `filepath=<absolute path>` and `source=<who
  opened it>`, or from a file-picker dialog (spec 18).
- Reads size, width, height, type and MIME type from MediaStore; shows an
  image, or plays a video with play/pause and a seek bar with time.
- Buttons: share (Meta's share sheet route), back to Sharing.
- A file that can't be read shows an error state.

## States and edge cases

- Recording while the panel is closed: reopening shows the record button on.
- Capture not allowed by the foreground app (secure content): buttons
  disabled.
- No captures yet: empty row.

## Data

Captures are plain files plus MediaStore. Stock also keeps "auto sync" and
tooltip-shown flags in Meta's preferences and talks to Meta's servers for
cloud sync. Betta: files and MediaStore only.

## Permissions

Reading MediaStore for those folders: `READ_EXTERNAL_STORAGE` (Android 10:
legacy storage). Deleting another app's MediaStore rows needs Betta to be a
system app or the user's confirmation. Starting Horizon's service: **not
read**.

## Our deliberate changes

- Drop: cloud auto-sync, unsync, Meta's share sheet, education tooltips,
  analytics.
- Add: "open folder" to the files, and share through Android's own share
  intent.

## Headset checks

1. As a priv-app, send `TAKE_SCREENSHOT` to Horizon's media service; check a
   file appears in `Oculus/Screenshots`.
2. Start and stop a video the same way.
3. Open the file viewer route with `filepath=` from a test panel.
