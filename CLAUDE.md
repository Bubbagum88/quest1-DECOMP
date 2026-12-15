# Working rules for agents (and anyone) changing quest1-DECOMP

This repo's specs are the only input to Betta's code (clean room). A spec that
guesses costs Betta a wrong implementation. Verify before claiming.

## Specs

- **Name the source.** Every spec names the firmware build and the app
  versionCodes it was read from (see `tracker/versions.csv`), and says what was
  read (Java, native, capture) and what was **not** read.
- **Separate what was seen from what is guessed.** Say which parts were
  observed on a headset, which were read from code, and which are inferred.
- **Behaviour only.** No Meta code, class or method names, or string
  resources; only identifiers interop needs (intent actions, extra keys,
  command words), as they are. Decompiles stay out of the public repo's specs.
- **Coverage totals match the rows.** Edit `research/shell/coverage.md`, never
  the SVGs; the summary line must equal the row sum.
- **Do not stack spec PRs.** Branch each off main, or batch into one PR.

## PRs

One concern per PR. Fill the template's "Verified" section.
