# Data-collection tactics and their code fingerprints

Written 2026-12-31. A checklist for auditing any app. The `T` numbers are the
rules in [`tools/tactics/rules.json`](../../tools/tactics/rules.json).

```
python3 -I tools/tactic_scan.py <folder> --md hits.md
python3 -I tools/tactic_scan.py <folder> --binary --md hits.md   # also .so/.dex/.wasm bytes
```

Point it at jadx output, smali, Ghidra C, or an unpacked Electron app
(`npx @electron/asar extract app.asar out`). **A hit is a lead, not a finding.**
No hit does not clear an app: renamed, packed, encrypted or server-sent code
matches nothing here.

"Case" is where the tactic was seen (see
[case-anthropic-2026.md](case-anthropic-2026.md)). "Meta v50" is the result of
[tactic-scan-meta-v50.md](tactic-scan-meta-v50.md): **seen** means we read the
code, **lead only** means only unrelated or unchecked matches.

| ID | Tactic | Case | Meta v50 | Common false alarms |
|---|---|---|---|---|
| T00 | Encrypted or high-entropy file shipped in the app | Desktop check | none in the decompiles (run on the stock APKs for a real answer) | compressed formats, game data |
| T01 | Code downloaded or decrypted, then loaded | Desktop check | no hit | plugin systems, hot-reload frameworks |
| T02 | Server names what to check | Desktop check | **seen** (appsafety) | feature flags, form schemas |
| T03 | Report encrypted to a server key, so the owner of the device cannot read it | Desktop check | no hit | real end-to-end encryption (cloud backup, fitness; known from earlier audits, not matched by this rule) |
| T04 | Hardware ID read and hashed | Desktop check | seen | pairing codes, license files |
| T05 | Hardware-backed key or attestation used as a stable identity | Desktop check | seen | ordinary secure login |
| T06 | VPN or proxy detection | Desktop check, Sift | lead only | network libraries choosing a route |
| T07 | Root, emulator, VM, debugger, hook detection | Desktop check | seen (appsafety) | crash and hang detectors, audio workarounds |
| T08 | Remote access or device management detection | Desktop check | lead only | business (MDM) features |
| T09 | Installed apps or processes listed, then hashed or sent | Meta audits | seen (appsafety) | schedulers looking for their own service |
| T10 | Input or idle time counted | Desktop check | no hit | gesture code, games |
| T11 | Local ports probed | Desktop check | no hit | local dev servers |
| T12 | Network addresses listed | Sift / Android audit | lead only | settings screens showing the IP |
| T13 | Third-party fingerprinting or analytics SDK | Sift | no hit | docs and block lists that name vendors |
| T14 | 1x1 image or `sendBeacon` upload | Sift | no hit | image URLs |
| T15 | Canvas, GPU or audio fingerprint | Sift, Glistening Summit | no hit | renderers picking a GPU path |
| T16 | Lists hidden with Base64 and XOR | Claude Code marker | no hit | obfuscated licence checks, codecs |
| T17 | Lookalike or invisible characters chosen in code | Claude Code marker | no hit | text shaping, Unicode tables |
| T18 | Behaviour tied to a country or time zone | Claude Code marker | no hit | calendars, locale tables |
| T19 | Page or window title sent with tracking data | Sift chat title | no hit | accessibility code |
| T20 | Nearby Wi-Fi or Bluetooth scanned | Meta audits | seen (OCMS, in the egress map) | pairing, Wi-Fi settings |

## Tactics a static scan cannot see

Check these by hand or with a capture:

- **Vendor hidden behind the app's own domain** (DNS alias). Resolve every host
  in a capture.
- **Server picks which accounts run a check.** Look for the flag around each
  collector. On Meta's code these are gatekeepers, far too common to fingerprint.
- **Opt-out that does not cover a path.** Trace each uploader to the switch.
- **No release note.** Diff two versions: new files, new permissions, new hosts.
- **Local marker files** that record a run. They help a user check, and their
  absence proves nothing.

## Adding a rule

A rule fires on a file only when every group matches in it. Add a sample to
`tools/test_tactic_scan.py`, and when a rule fires on harmless code, add that
code there as a false alarm before tightening the pattern.
