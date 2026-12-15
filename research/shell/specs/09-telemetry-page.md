# 09: Quest Settings, Telemetry page (read only)

Source: none (no app was decompiled for this spec). It rests on our own research docs, `research/privacy/telemetry-map.md` and `research/meta-os/system-apps-inventory.md`, which carry their own app versions. Firmware `user-49845030443200410` (v50). Not tried on a headset.

Written 2026-12-01. The Telemetry page of Quest Settings (spec 08) shows
what of Meta's telemetry is on this headset and what state it is in. This
first version only shows. Turning things off comes later, as its own spec,
from the privacy work in the "Design an open-source Quest home UI" thread.
That spec adds its switches to this page, not to a new one.

Sources:
- [../../privacy/telemetry-map.md](../../privacy/telemetry-map.md) for the
  pipelines, endpoints and Meta's own switches
- [../../meta-os/system-apps-inventory.md](../../meta-os/system-apps-inventory.md)
  for the packages and daemons

Nothing was tried on a headset.

## Purpose

The maintainer's goal is to replace Meta's telemetry. The first step is to let the
user see it: what is installed and running, what Meta's own switches are
set to, and where the data goes. Meta's own "Data and analytics" page
shows one consent switch and logs the visit.

## How stock behaves (read)

- Meta's privacy page has a "share additional data" switch. It is stored
  locally and sent to Meta as consent when an account is signed in. On the
  headset itself it only greys out the browser-analytics row (read: the
  inventory and the telemetry map).
- A separate on/off value for managed devices, default on, is read by
  Meta's logging code. With it off, an allow-list keeps some events.
  What else "off" stops is not traced.
- Opening and changing settings is logged (spec 08).

## What the user sees and does

One page, four groups, each a list of rows. Every row has:
- a name,
- one line on what it is,
- its **state** (below),
- how sure we are: **read** (seen in Meta's code or on the headset) or
  **inferred** (from a name).

A **Refresh** button at the top re-reads everything. Nothing is read in the
background.

### 1. Meta's own switches

| Row | State shown |
| --- | --- |
| Share additional data (consent) | On / Off / Not set |
| Telemetry for managed devices | On / Off / Not set (Not set means Meta's default, which is On) |
| Browser analytics | On / Off / Not set |
| Crash reports | On / Off / Not set |

The keys are in the telemetry map. How a non-Meta app reads them is open:
Meta's preferences store may be readable from an app, or may need root
through Meta's command-line tool (headset check 1). If neither works, the
row shows "Unknown: can't read" and the rest of the page still works.

### 2. Telemetry apps

The packages the inventory lists as telemetry or reporting (statistics
collector, performance logger, bug reports, cloud backup, presence,
integrity and app/web safety checks, assistant, phone companion,
preloader), plus the unified-telemetry package Meta's code names. For each
one, the state is one of:

- **Not installed.** The unified-telemetry package is expected to show
  this, from the 11-09 dump.
- **Installed, enabled.**
- **Installed, disabled.**

When root is there, **Running** or **Not running** is also shown.

The list is a data table in the code (package, name, one-line purpose,
read or inferred). Adding a package means adding a row, nothing else.

### 3. Telemetry services

The native services (`telemetry`, `perfstream`), each shown as **Running**,
**Stopped** or **Unknown**, from init's service state. Reading that state
may need root (headset check 3). If it can't be read, the row says
Unknown and why.

### 4. Where the data goes

The endpoints from the telemetry map, each with the one line on what it
carries. Beside each one: **Blocked** if the hosts file points it nowhere,
otherwise **Not blocked**. The hosts file is read only, never changed.

A note under this group says what the map says: telemetry shares hosts
with the store and the library, so blocking a host breaks them too.

## States and edge cases

- **No root.** Groups 2 and 4 still work. Group 1 may or may not work
  (check 1), and "Running" in group 2 and group 3 show "Needs root".
  Following spec 08, these rows are greyed with the reason, not hidden.
- **A package that appears later** (an update or a different firmware) and
  isn't in the table is not shown. The table is the list. It is updated
  when the inventory is.
- **The headset has a QuestEnhancer telemetry hook** (none exists today).
  When the privacy spec adds one, its row shows it here. This version has
  no such row.
- Opening the page changes nothing and starts nothing. It only reads.

## Data (stock source vs ours)

| What | Stock | Ours |
| --- | --- | --- |
| Consent and telemetry switches | Meta's preferences store, shown on Meta's privacy page (one switch) | Read from the same store (owner: Meta's store); not changed in this version |
| Installed and enabled apps | Not shown | Package manager |
| Running apps and services | Not shown | With root: the process list and init's service state |
| Endpoints | Not shown | Fixed list from the telemetry map; hosts file read for blocks |

## Permissions

- None for groups 2 and 4. On Android 10 the package manager lists every
  package.
- Root (through `su`, Magisk "Forever") for running state, service state,
  and possibly for Meta's switches.

## Our deliberate changes

- Meta shows one switch. We show everything we know about, each with how
  sure we are.
- The page itself logs nothing and sends nothing.
- No "turn it all off" button in this version. Each switch, disable or
  block will come with its own test results, because some of these apps
  are needed (OCMS must stay enabled; it is not on this list as telemetry,
  but the rule applies to anything added).

## Headset checks

1. Can Quest Shell read the consent key and the managed-telemetry key as
   an app? If not, can it read them with root through Meta's
   command-line tool? (Needs `oculuspreferences --help` first.)
2. Does each package in group 2 show the same enabled state as
   `pm list packages -d` / `-e`?
3. Is init's service state for `telemetry` and `perfstream` readable
   without root? With root?
4. With one test entry in the hosts file, does group 4 show Blocked?
5. Does Refresh read again, and does opening the page leave every value
   unchanged (compare before and after)?
