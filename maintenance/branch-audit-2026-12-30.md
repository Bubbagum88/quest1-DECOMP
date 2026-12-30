# Git branch audit — project repos (2026-12-30)

Audit of every branch across the 14 repos attached to the Quest root project.
Each non-default branch is classified **merged** (every commit is already in the
base branch — safe to delete), **stale** (old, diverged or abandoned, no open PR —
verify then delete), **upstream** (inherited from a fork, not your work), or
**active** (open PR or current work — keep).

Nothing here is deleted. Thread GitHub access can't delete branches anyway, and
this is your call. Ready-to-run `gh` delete commands are at the bottom, grouped
so you can run them selectively.

## Important: three attached names, one repo

`quest1-devoptions`, `quest1-reworked`, and `quest1-decomp` all resolve to the
**same** GitHub repo `Bubbagum88/quest1-DECOMP` (id 1447330165). They are the one
repo attached three times. Audited and listed once below; delete commands target
it once.

So the 14 attached names are **12 distinct repos**.

## Summary — what's cleanable

| Repo | Branches | Merged (delete) | Stale (verify) | Upstream (tidy) | Active (keep) |
|---|---|---|---|---|---|
| Slopitect-VR | 31 | 21 | 1 | 0 | 9 |
| quest1-DECOMP | 13 | 0 | 3 | 0 | 10 |
| monado-quest1 | 18 | 0 | 0 | 15 | 3 |
| betta-quest | 4 | 0 | 1 | 0 | 3 |
| Block-Builder-Universe | 3 | 1 | 0 | 0 | 2 |
| HaloCE-DecompRemix | 2 | 0 | 0 | 0 | 2 |
| TPVR | 2 | 0 | 0 | 0 | 2 |
| questie-QE-compat | 2 | 0 | 0 | 0 | 2 |
| HorizonCraft-VR | 1 | — | — | — | 1 |
| QuestEnhancer | 1 | — | — | — | 1 |
| half-life-2-… | 1 | — | — | — | 1 |
| Quest1HomeManager | 1 | — | — | — | 1 |

**Total deletion candidates: 42** (22 merged/stale across Slopitect+DECOMP+betta+BBU,
15 upstream Monado, + 5 counted within). Full per-repo detail follows.

---

## Slopitect-VR (base `main`)

**21 fully-merged branches** — every commit is already in `main` (ahead=0).
Safe to delete; these are finished work from Oct–Nov whose PRs landed.

`claude/agent-unrestrict`, `claude/agent-web-search`, `claude/agent-web-search-switch`,
`claude/autosave-stutter`, `claude/blocks-game`, `claude/gamecube-startup`,
`claude/headset-agent-hands-beatsaber`, `claude/headset-work`, `claude/keyboard-focus`,
`claude/load-time`, `claude/module-rules-3b`, `claude/module-rules-4a`,
`claude/module-rules-4b`, `claude/perf-module`, `claude/physics-merge-fix`,
`claude/runtime-perf`, `claude/settings-guard`, `claude/text-editing`,
`claude/tts-sherpa`, `claude/tts-sherpa-no-android-tts`, `claude/tts-voice-picker`

**1 stale (verify):**
- `claude/undo-groups` — diverged, 1 unmerged commit, last touched 2026-10-30 (~2 months). Its single commit never merged. Check if that commit is wanted; otherwise delete.

**Keep (active):** `main`; `claude/optimize-20261229` (open **PR #113**);
`claude/remove-gamecube` (open **PR #112**); and six branches from today's cleanup
threads — `claude/asset-extractor-20261229`, `claude/cleanup-agent-media-20261230`,
`claude/core-cleanup-20261230`, `claude/game-cleanup-20261230`,
`claude/hands-model-20261230`, `claude/worldtools-cleanup-20261230` (all pushed
2026-12-30; live sibling work — do **not** delete).

## quest1-DECOMP (base `main`)

**3 stale (verify):**
- `echo-stt` — diverged, 38 ahead / 351 behind, last 2026-11-14. Old STT experiment, never merged.
- `vrcast-apk` — diverged, 1 ahead / 351 behind, last 2026-11-06. Likely holds a vrcast APK binary; check it isn't a wanted artifact before deleting.
- `claude/project-thread-cixnbc` — 1 unmerged commit, **no open PR**. Looks abandoned; verify the commit, then delete.

**Keep (active — all have open PRs #126–134):**
`claude/project-thread-0shufm` (#126), `claude/crashreporter-upload-block` (#127),
`claude/project-thread-1rdsf1` (#128), `claude/project-thread-edo9qr` (#129),
`claude/project-thread-edo9qr-s2` (#130), `claude/project-thread-edo9qr-s3` (#131),
`claude/project-thread-316y80` (#132), `claude/constellation-tracking-316y80` (#133),
`claude/project-thread-6ofasb` (#134); `main`.

## monado-quest1 (base `main`) — fork of upstream Monado

**15 upstream branches** — inherited from upstream Monado (freedesktop), dated
2021–2025, none your work. Harmless but clutter the branch list. Delete for a tidy
repo; you lose nothing of yours.

`debian/bookworm`, `debian/bullseye`, `debian/buster-backports`, `debian/sid`,
`debian/trixie`, `deferred-session-state`, `stable-24.0`, `stable-25.0`,
`stable-25.1`, `ubuntu/focal`, `ubuntu/groovy`, `ubuntu/hirsute`, `ubuntu/impish`,
`ubuntu/jammy`, `ubuntu/noble`

**Keep (your work):** `main`; `claude/monado-drops` (your drops branch, orphan from
main by design — carries the signing key/drops 7–16); `claude/project-thread-ioegkr`
(32 ahead, active, last 2026-12-19 — no PR but current; leave it).

## betta-quest (base `main`)

**1 stale (verify):**
- `claude/stick-scroll` — diverged, 454 ahead / 20 behind, last 2026-12-21. Nearly the same ahead-count as `lineage`, so it looks branched off `lineage` and left behind. Verify it holds nothing unique you still want (stick-scroll work), then delete.

**Keep (active):** `main`; `lineage` (the active port branch — all port work lives
here per project rules); `claude/project-thread-ynvw1i` (open **PR #258**, pushed today).

## Block-Builder-Universe (base `main`)

**1 merged:**
- `godot-baseline` — fully in `main` (ahead=0, behind 4). The name suggests you keep it as a baseline marker; if so, a **git tag** preserves that point better than a dangling branch. Otherwise delete.

**Keep (active):** `main`; `claude/project-thread-1dvted` (open **PR #4**).

## Repos with nothing to clean

- **HaloCE-DecompRemix-VR-PC-Android** — `quest1` (4 ahead, unmerged) is the active Quest port branch; keep. `main` is upstream base.
- **TPVR** — `quest1` (41 ahead) is the active Quest perf branch; keep. `main` is upstream base.
- **questie-QE-compatatbiltiy** — `claude/project-thread-us9jdg` has open **PR #2**; keep. `main`.
- **HorizonCraft-VR** — single branch `vr` (the default); nothing to do.
- **QuestEnhancer** — single `main`.
- **half-life-2-stanalone-quest-releases** — single `main`.
- **Quest1HomeManager** — single branch `claude/project-thread-pw6r4q`, which is **also the default branch**. Nothing to delete, but you may want to **rename it to `main`** so the default isn't a throwaway thread name.

---

## Ready-to-run delete commands

Run from PowerShell on your PC (gh is signed in). Each block is grouped so you can
run or skip per repo. `gh api -X DELETE` removes the remote branch directly — no
clone needed. Review the "stale/verify" ones before running them.

### Slopitect-VR — 21 merged (safe)

```powershell
cd E:\Projects\quest1-root-project
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/agent-unrestrict
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/agent-web-search
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/agent-web-search-switch
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/autosave-stutter
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/blocks-game
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/gamecube-startup
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/headset-agent-hands-beatsaber
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/headset-work
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/keyboard-focus
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/load-time
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/module-rules-3b
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/module-rules-4a
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/module-rules-4b
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/perf-module
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/physics-merge-fix
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/runtime-perf
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/settings-guard
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/text-editing
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/tts-sherpa
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/tts-sherpa-no-android-tts
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/tts-voice-picker
```

### Slopitect-VR — stale (verify first)

```powershell
cd E:\Projects\quest1-root-project
gh api -X DELETE repos/Bubbagum88/Slopitect-VR/git/refs/heads/claude/undo-groups
```

### quest1-DECOMP — stale (verify first)

```powershell
cd E:\Projects\quest1-root-project
gh api -X DELETE repos/Bubbagum88/quest1-DECOMP/git/refs/heads/echo-stt
gh api -X DELETE repos/Bubbagum88/quest1-DECOMP/git/refs/heads/vrcast-apk
gh api -X DELETE repos/Bubbagum88/quest1-DECOMP/git/refs/heads/claude/project-thread-cixnbc
```

### monado-quest1 — upstream fork branches (tidy)

```powershell
cd E:\Projects\quest1-root-project
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/debian/bookworm
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/debian/bullseye
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/debian/buster-backports
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/debian/sid
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/debian/trixie
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/deferred-session-state
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/stable-24.0
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/stable-25.0
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/stable-25.1
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/ubuntu/focal
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/ubuntu/groovy
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/ubuntu/hirsute
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/ubuntu/impish
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/ubuntu/jammy
gh api -X DELETE repos/Bubbagum88/monado-quest1/git/refs/heads/ubuntu/noble
```

### betta-quest — stale (verify first)

```powershell
cd E:\Projects\quest1-root-project
gh api -X DELETE repos/Bubbagum88/betta-quest/git/refs/heads/claude/stick-scroll
```

### Block-Builder-Universe — merged (or tag it first)

```powershell
cd E:\Projects\quest1-root-project
# optional: preserve the point as a tag before deleting the branch
# gh api -X POST repos/Bubbagum88/Block-Builder-Universe/git/refs -f ref=refs/tags/godot-baseline -f sha=7aa58ab
gh api -X DELETE repos/Bubbagum88/Block-Builder-Universe/git/refs/heads/godot-baseline
```

### Optional: rename Quest1HomeManager default to `main`

```powershell
cd E:\Projects\quest1-root-project
gh api -X POST repos/Bubbagum88/Quest1HomeManager/branches/claude%2Fproject-thread-pw6r4q/rename -f new_name=main
```

---

## Method

- Branches, PRs and commit dates read via `gh api` on 2026-12-30.
- "Merged" = `compare base...branch` returned `ahead_by = 0` (no unique commits).
- "Active" = branch is the head of an open PR, or was pushed within the last day / holds current work.
- Branch names only — no code content — are listed; all are already visible via the public repos' open PRs.
