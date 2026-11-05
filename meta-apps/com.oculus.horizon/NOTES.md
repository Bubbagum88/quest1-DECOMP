# com.oculus.horizon (Horizon): notes

`/system/app/Horizon/Horizon.apk`, 66 MB, pulled 2026-11-05 (build date
2023-03-12). Decompiled with jadx 1.5.3 into `decompiled/` (Java sources;
partial: some methods are too large/obfuscated for jadx and show as "Method
not decompiled"). Much of Horizon is obfuscated (`kotlin.C1fV` etc.) and the
heavy logic is native.

## Why it matters here

Horizon hosts the device-config (mobileconfig) service that gates nearly
every SystemUX feature. `dumpsys package providers` shows the provider
`content://com.facebook.mobileconfigservice.contentprovider` belongs to
`com.oculus.horizon`
(`MobileConfigContentProvider`, in
`decompiled/sources/com/facebook/mobileconfigservice/contentprovider/`).

## The debug override provider is reachable but returned nothing

`onCheckPermissions()` (MobileConfigContentProvider.java:129) returns true for
a caller whose uid is the provider's own or **uid 0 (root)** — so a root
`content query` is allowed in. But querying
`.../debug_only_get_all_configs` as root returned the stock tool's "No result
found" (a null cursor), not a permission error. So the provider let us in and
chose to return nothing: the debug surface is almost certainly gated further
inside `doQuery` (1986 instructions, which jadx could not decompile; needs a
smali dump with `--show-bad-code`), likely on an internal-build check that is
false on this retail build.

The URIs are defined in `decompiled/sources/kotlin/C1fV.java`:
`debug_only_get_all_configs`, `debug_only_set_overridden_configs`,
`debug_only_service_command`.

## More promising route: the on-disk override file

mobileconfig keeps its data in files under Horizon's data directory, named in
the decompiled strings:

- `mc_overrides.json` — the override store (the persistent equivalent of the
  debug "set overridden configs" command).
- `params_map.txt`, `params_map_v4_u0.txt`, `params_default.txt`,
  `change_listeners.txt`, all under a `mobileconfig/` subfolder.

With root we can read and likely edit `mc_overrides.json` directly to pin a
flag, which should survive reboots (it is the store a normal fetch merges
into). Not yet confirmed: the exact path, the file's format, and whether
Horizon re-reads it or signs/validates it. Next step is to locate and dump
these files from the headset (read-only first).

## Open questions / next steps

1. Dump `doQuery`'s smali to confirm the internal-build gate (optional).
2. Find the mobileconfig data dir on the headset and read `mc_overrides.json`
   and `params_map*.txt` (read-only), to learn the format before any write.
