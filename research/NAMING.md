# Naming convention for recovered functions

Stripped libraries give us `FUN_<address>`. This page says how we replace those
names, how sure each name is, and how the evidence is cited, so a name in
`names.tsv` always tells you why it was chosen. Our names are our own
descriptions of behaviour; they are never read from Meta symbols (an exported
symbol is kept as Meta shipped it, tier 0).

## Format

- `Area::VerbObject`, PascalCase, e.g. `GuardianDialogMgr::ProcessDialogResult`.
  `Area` is the class, module or subsystem the function belongs to; when the
  class is unknown, the library's area (`Guardian`, `Shell`, `Tracking`).
- Verb first: `Init`, `Build`, `Parse`, `Handle`, `Tick`, `Enter`, `Draw`,
  `Send`, `Read`, `Write`, `Is`/`Has` for predicates. Constructors are `Ctor`.
- State-machine states keep the number we use in the specs: `Guardian::S3TrackingLostTick`.
- Compiler glue (std::function thunks, type checks) stays `FUN_` or is named
  `Glue_<what>`; it carries no behaviour worth a name.
- When we only know the file, the name is `<SourceStem>__FUN_<address>`
  (double underscore marks "file hint, not a name").

## Confidence tiers (column `basis` in `names.tsv`; the tier number orders them)

| Tier | Basis | Meaning | Source of evidence |
|---|---|---|---|
| 0 | `symbol` | Meta exported the name | the library's dynamic symbols |
| 1 | `tag` | the function references exactly one `Class::method` log tag | strings in `functions-index.tsv`; strong hint, a log line can name a caller |
| 2 | `checklist` | we read the body and described it; the name is our label for that reading | the checklist row, cited in the `evidence` column (file and row) |
| 3 | `source` | one source path among its strings | the path |
| 4 | `neighbor` | no strings, but the nearest named functions on both sides share one `.cpp`; right 99% of the time leave-one-out on libshell | the file |
| 5 | `none` | nothing known | |

A higher tier (lower number) wins. A name moves up a tier only when new
evidence is committed (a spec, a checklist row, a headset capture), never by
agreement of two guesses.

## Evidence column

`evidence` is one of: the log tag; a source path; or
`<checklist file>#<row>` for tier 2, and tier-2 rows add `spec NN` when a
spec in `research/shell/specs/` or `research/meta-os/specs/` states the
behaviour. Anything seen on a headset says `capture` and names the spec.

## How checks work (hide and predict)

Every inference rule must be measured before it is added: hide the known
names, predict them with the rule, count right and wrong. Rules that lose
(a "every caller is in one file" rule was right 143 of 302 times in libshell)
are not shipped. Record the numbers in `tools/name_recovery.py`'s header.

## Regenerating

```
python3 tools/names_from_checklists.py        # curated-names.tsv from our checklists
python3 tools/name_recovery.py <lib dir>...   # names.tsv and by-source.md
```

`tools/ghidra/ApplyNames.java` applies `names.tsv` inside Ghidra.
