# Guardian boundary storage and drawing (Quest 1), clean-room spec

Read from: the native Guardian decompile already in this repo under
`meta-apps/com.oculus.guardian/native/` (the maintainer chose to keep that public). This
page restates behaviour in our own words. **read** / **inferred** as marked.

## Storage

- Each boundary is saved as a spatial (plane) anchor with a 2D boundary
  component, plus a JSON blob. (read)
- Anchors are evicted least-recently-used when the store is full. (read)
- JSON keys: `version`, `guardianId`, `guardianTimestamp`, `guardianOBB`,
  `guardianOBBLocal` (box with `width`, `height`, `depth`), `meshData`,
  `stationaryLocationLocal`, `stageActive`, `ovrUuid`, `boundaryType`,
  `guardianPolygons`, `stationaryPosition`, `stationaryPositionLocal`,
  `worldFromAnchor`. (read)
- Stationary (sit-down) mode stores a position instead of a polygon. (inferred
  from the keys)

## Making the outline

The drawn floor outline becomes a smooth polygon in four steps: mark grid
tiles, flood-fill the inside, collect edge segments, smooth them, then emit the
final point list. (read: step names; smoothing method not yet traced)

The polygon goes to the MR system service as the active boundary; that service
may accept fewer points than sent and logs how many it took. (read)

## When it shows

Separate settings for the headset and the hands: trigger distance and trigger
velocity, plus trigger distances for stationary mode. (read; default values
not yet traced)

## Drawing rules

- Wall: a grid that fades in by distance to the nearest of three tracked
  devices (headset and two hands). Fade radii 0.2 / 0.22 / 0.4 / 0.45 m.
  Height fade from 10.0 down to 0.2. Grid parameters: line thickness, hole
  size, background alpha, foreground alpha. (read)
- Floor: noise-based pattern (Perlin), radii 0.45 / 0.65 / 1.1 / 1.35 m plus an
  extra per-instance term. (read)

## Resolved by the full read (2026-12-17)

See [../guardian-rewrite/](../guardian-rewrite/README.md) for the rows.

- Grid: 256 x 256 cells of 1.6 in, origin cell 128; 5 x 5 soft brush (255
  within 1 cell, 0 at 2); walls are cells above 32; the outside is flood
  filled and the rest set to 255; marching squares; rings joined within 1e-4;
  winding made positive. (read)
- `meshData`: anchor-local x, y, z of the active ring, flat. `boundaryType`
  in the status JSON: "Roomscale" or "Stationary". (read)
- Head trigger distance default 0.5 m (`hmdTriggerDistance`); trigger
  distances clamped to 1.0 m; outside when d < -0.25 m, far outside when
  d < -6 m. (read)
- Box: sides at least 0.9144 m, height 5.0 m. Limits: 128 polygons, 4096
  points. (read)

## Still open

- Hand trigger and velocity defaults, fade times, colours, marching level:
  read-only constants the decompile does not print.
