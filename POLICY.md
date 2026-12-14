# Decompilation & Publishing Policy

**Scope:** governs what enters this public repository versus what stays
local. The dividing line is functional decompiled code versus creative
assets.

## Legal grounding

- **Ideas, methods, and algorithms are not copyrightable — only expression
  is.** How a system works can be described freely. 17 U.S.C. § 102(b).
- **Facts and numbers are not copyrightable.** Offsets, constants, IDs,
  addresses and other measured values are facts. *Feist Publications, Inc.
  v. Rural Telephone Service Co.*, 499 U.S. 340 (1991).
- **Interface / declaring code sits at the thin edge of protection.**
  Reimplementing an interface so other code can talk to it was held fair
  use. *Google LLC v. Oracle America, Inc.*, 593 U.S. 1 (2021).
- **A system layer's protectable residue is thin after filtering.** Once
  ideas, efficiency-driven choices and public-domain or externally dictated
  elements are filtered out, little protected expression remains.
  *Computer Associates Int'l, Inc. v. Altai, Inc.*, 982 F.2d 693
  (2d Cir. 1992).
- **Decompilation to understand and interoperate is fair use.** Copying
  code as an intermediate step to learn how it works, when that is the only
  way to get at the unprotected parts, is lawful. *Sega Enterprises Ltd. v.
  Accolade, Inc.*, 977 F.2d 1510 (9th Cir. 1992); *Sony Computer
  Entertainment, Inc. v. Connectix Corp.*, 203 F.3d 596 (9th Cir. 2000).

**Caveat:** these precedents make the merits strong but don't remove
practical exposure — a takedown or terms-of-service claim can be filed
regardless of outcome. A practical consideration, not a legal bar.

## What goes where

- **Public:** specs, maps, function indexes, tooling, fixes, builds, and
  anything re-expressed in our own words.
- **Staged for the maintainer to publish:** raw decompiled bodies — staged
  so publishing is a single commit/push the maintainer runs.
- **Never published:** creative assets — logos, boot/splash images, art,
  audio, textures, store/marketing graphics.
- **Never removed or reverted:** anything already in the public repo. Only
  the maintainer decides removals.
