# Settings store daemon (settingsserver)

Behaviour reference for the native side of Meta's settings store: the
`settingsserver` daemon and the library it hosts (`libpreferencesservice.so`).
The Java client side (the 40-call binder interface, reconnect, the named keys)
is in [framework-platform-library.md](framework-platform-library.md). Replacement
on Lineage: Betta `service-settingsstore` (betta-quest `lineage`).

## Source

- Firmware `user-49845030443200410` (v50). `/system/bin/settingsserver`,
  `/system/lib64/libpreferencesservice.so`,
  `/system/lib64/libtelemetry_settingsmanager.so`.
- **Read:** Ghidra C of all three in `meta-native/` (names from MiniDebugInfo),
  and the strings each function references.
- **Not read:** the binaries themselves. Long embedded JSON strings are cut
  short in the decompile, so the legacy key list below is partial (see Gaps).
  No headset capture; nothing here was checked on a running device.
- Marks: **read** = seen in the C; **inferred** = follows from what was read but
  not seen directly.

## Start-up (read)

The daemon, in order:

1. Takes in the built-in native-service key schemas (below). Failure logs and
   the daemon carries on.
2. Registers the binder service `PreferencesService`
   (`oculus.internal.IPreferencesService`) and starts the binder thread pool.
3. Upgrades the store to the current version (`preferences_version`, now 2).
4. Migrates the legacy store once (status in
   `preferences_service_legacy_keys_migration_status_key`).

## Files (read)

| Path | What |
|---|---|
| `/data/oculus/preferences/system.db` | SQLite: key definitions, owners, permissions, packages, system-scoped values |
| `/data/oculus/preferences/user<N>.db` | SQLite: one per Android user, values for user-scoped keys |
| in-memory database (attached as `mem`) | Listener registrations; lost on restart |
| `/data/oculus/settings/system.db` (tables `system_settings`, `user_settings`) | the old store, read once by the migration |

`research/meta-os/map/native.md` names `/data/oculus/settings/` as the store;
that is the old location. The current store is `/data/oculus/preferences/`.

Both databases use a 256-page cache with 4 KiB pages and foreign keys on.
The schema version lives in SQLite's `user_version` (2 on v50).

## Data model (read)

**Key definition** (one row per key, in `system.db`):

| Field | Meaning |
|---|---|
| key | name, primary key |
| type | 0 integer, 1 double, 2 string, 3 long, 4 boolean, 5 float |
| scope | 0 system (one value for the device), 1 user (a value per user), 2 cross-user |
| owner package uid + name | who may change the definition (both or neither) |
| default value | text; see "Defaults" |
| migration | flag added in version 2 |
| expires at | time after which the key is deleted (see "Expiry") |

**Values:** one row per key holding the current value as text. No row, or a
null value, means "use the default". Values for system and cross-user keys sit
in `system.db`; user-scoped values sit in that user's `user<N>.db`.

**Packages:** registered (uid, package name) pairs.

**Permissions:** (key, package uid, package name, level), level 0 to 2 in use
(the column allows 3). From the access checks (read): reading needs level 1 or
2, writing needs level 2. So 1 = read, 2 = read and write (inferred names).
Deleting the last permission row of a key deletes the key (a trigger).

**Listeners:** (listener id, key, package uid), kept in memory only.

## Schemas: how keys are declared (read)

Every key comes from a schema list in JSON:

```
{ "add": true|false, "restart": true|false,
  "schemas": [ { "packageName": ..., "version": ..., "date": ...,
                 "contents": [ { "key": ..., "type": ..., "default": ...,
                                 "hasWritePermission": bool, "scope": ...,
                                 "isOwner": bool, "description": ... } ] } ] }
```

- `key` and `default` are required; a key missing either is refused.
- `type` is one of `integer`, `double`, `string`, `long`, `boolean`, `float`.
- `scope` is `system`, `crossUser`, or anything else (in practice `user`),
  which means user scope.
- `isOwner` makes the declaring package the key's owner. Only the owner may
  change the key's type, default or scope later. Changes from anyone else are
  refused and logged.
- `hasWritePermission` gives the declaring package write access (level 2);
  without it the package can only read (inferred: level 1).

Three sources feed schemas in:

| Source | Package names | When |
|---|---|---|
| Built into the library | `oculus.preferences.service.core` (store's own keys), `oculus.preferences.service.legacy` (the old keys) | every start |
| Built in for native services | `CrashReporterService`, `native_telemetry`, `trackingservice`, `activity_monitor_service`, `idle_shutdown_service`, `nuxota_key_override`, `unified_ota`, `vrsrewind` | every start |
| Apps, through system_server | each system app's `oculus_preferences*` meta-data | the daemon connects to system_server's app-info service (`oculus.internal.IPreferencesAppInfoListener` callback) and gets lists pushed (framework-system-services.md §4) |

If the app-info connection dies, the daemon reconnects on its own thread (read).

### Expiry (read, partly inferred)

A key stays only while some package still declares it.

- When a package goes away, its keys get an expiry time of now, unless another
  package also declares them. Ownerless keys with no permissions get one too.
- When a full schema list comes in (`restart`), every key from that source gets
  marked. Re-declaring a key clears its mark. Whatever is still marked once the
  list is processed gets deleted (inferred from the order of calls: mark all,
  register, delete expired).
- Packages that have vanished are unregistered first. The store's own
  `oculus.preferences.service*` permissions are never cleared.

This means a key written by a package that is later removed is deleted
together with its value.

### Built-in native-service keys (read)

| Key | Type | Default | Scope | Package |
|---|---|---|---|---|
| `idle_time_threshold` | integer | 60 | user | activity_monitor_service ("time to turn off display after device is detected as idle") |
| `idle_shutdown_time` | integer | -1 | user | idle_shutdown_service |
| `first_time_nux_require_ota` | boolean | false | system | nuxota_key_override |
| `current_build_version`, `previous_build_version` | string | "" | system | unified_ota |
| `vrs_rewind_configuration` | string | `default` | user | vrsrewind |
| `face_tracking_calibration`, `orthofit_should_run_ui`, `orthofit_marginal_user_status`, `head_controller_mode`, `orthofit_override_device_config`, `controller_key_mapping`, `et_consented`, … | mixed | | cross-user | trackingservice (list cut short in the decompile) |
| `non_essential_data_opted_in_value`, `non_essential_data_opted_in_last_updated` | boolean, long | false, 0 | cross-user | native_telemetry |
| `starlet_non_essential_data_opted_in_value` / `_last_updated`, `meta_account_checkpointed` | boolean, long, boolean | false, 0, false | user | native_telemetry |
| `crash-reporter-*` (8 keys: version, local build enable, max crashes, upload cert verify, upload delay, retry delay, url, user agent) | mixed | | system | CrashReporterService |
| `preferences_version` | integer | 1 | system | core |
| `preferences_service_legacy_keys_migration_status_key` | integer | 1 | system | core |

### Legacy keys (partial)

The legacy schema re-declares the old store's 82 keys (the SettingsManager
names in framework-platform-library.md plus a few more). Visible in the
decompile before it is cut off: `assistant_wakeword_enabled` (boolean, false,
user), `autosleep_time` (integer, **15**, user), `autotransition_hands_controllers`
(boolean, true, user), `autowake` (boolean, **true**, user),
`bug_report_add_vision_logs` (boolean, false, system),
`capture_indicator_enabled` (boolean, true, user),
`controller_laser_beam_effects` (boolean, false, user),
`controller_tracking_extended_deadreckoning` (boolean, false, system).

## Defaults (read)

A key's default is its schema `default`, unless the system property
`persist.ovr.prefs_default.<key>` is set, in which case the property wins. The
default is fixed when the schema is processed, so a property change shows up on
the next schema pass (inferred: at the next start).

`reset` deletes the current value so the default applies again.

## Access rules (read)

- Every call checks Android permissions on the binder caller:
  `com.oculus.permission.READ_SETTINGS` for gets and listeners,
  `com.oculus.permission.WRITE_SETTINGS` for sets and reset.
- Then the per-key level (above) for the caller's package. The legacy keys skip
  the per-key check.
- A caller running as root (uid 0) skips the per-key check (read for set).
- A set must match the key's declared type, or it is refused.
- User selection: plain calls use the caller's Android user. The explicit-user
  calls use the given user for legacy keys, and the caller's user for every
  other key (read). The "current user" calls resolve to the foreground user (inferred from
  `current_user`).
- After a successful set, listeners registered for that key get
  `onChanged([key])`. Callbacks go out from a queue on the daemon's own thread
  (read). When a listener's process dies, its registrations are removed.

## Dump (read)

`dumpsys PreferencesService` takes `all` or nothing, `nodb`, `db`, or `--list`.
Dumping the databases needs root (`adb root`). It prints the key table, the
permissions, packages, listeners, system values, and each user's values.

## Telemetry side (read; dropped on Lineage)

The store reports its own errors as telemetry events
(`oculus_mobile_os_preferences_service_event`). `libtelemetry_settingsmanager`
is a separate client the telemetry daemon uses. It watches `telemetry_state`,
`device_ent_id`, `marauder_device_id` (generated and cached when missing),
`managed_device`, `local_account_mode_enabled_v1`, `meta_account_checkpointed`
and `current_user`, and keeps its own `telemetry_service_settings` values
(`loglevel`, `clockadjusted`, `adjustedcachetime`). Nothing on Lineage needs either.

## Stock bugs seen (read)

- Clearing a package's ownership uses `SET owner_package_uid = NULL AND
  owner_package_name = NULL`. In SQL that sets only the uid (to the result of
  an AND), so the owner name stays behind.
- An SQL error while dumping one table stops that table's dump but not the rest.

## What Betta's store must match

For apps that talk to the store through Betta's contract (service-settingsstore):

1. Same key names, types and defaults: autosleep 15 s, autowake true, the
   table above.
2. System, user and cross-user scope, with values per user.
3. Read and write levels per package, from the app's declared schema.
4. Defaults that `persist.ovr.prefs_default.<key>` can override.
5. Change callbacks per key.
6. Keys go away when no package declares them any more (optional, but stock
   does it).

Not needed: the telemetry keys and events, the crash reporter, VRS rewind, the
OTA keys, or migration from `/data/oculus/settings/`.

## Gaps

- The full legacy schema (82 keys with types, defaults and scopes) and the full
  trackingservice and crash-reporter lists are cut short in the decompile.
  Running `strings` on `libpreferencesservice.so` from the stock image recovers
  them. The binary is on the maintainer's PC (`research/meta-bins-v50/native`).
- Which expiry SQL each schema source triggers was not traced.
