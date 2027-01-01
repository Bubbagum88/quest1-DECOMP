# Decompiles regenerated with the new recipe (2027-01-01)

Every committed Meta and Qualcomm native decompile was made again with
`tools/ghidra/recipe/` (Ghidra 11.4.2), except `libshell`, whose
class-recovered view was already saved ([assessment](ghidra-tooling-assessment.md)).
Same folders and files; old `partNNN.c` replaced. All off device. Firmware
`user-49845030443200410` (v50). Each folder's `README.txt` gives the sha256 of
the binary read. The five hand-picked per-function files under the two
`native/guardian/` folders were not touched.

## Result, 106 libraries

| | Before | After |
|---|---|---|
| Functions | 142,070 | 176,706 |
| With a real name | 57,362 | 92,932 |
| Class known, method not (`Class::vfunctionN`) | 0 | 11,704 |
| Failed to decompile | 56 | 58 |

Real name means not `FUN_`, not a `src_<File>__` tag and not `vfunctionN`.
Many new names are constructors and destructors Ghidra derives from the class
names in RTTI, not method names. They were not checked against an answer key.

## What was checked

- Every folder: one `// ====` header in the parts per row of `functions-index.tsv`.
- Every function address in the old index is in the new one, except: thunks
  (the old exports of the VrShell libraries and `libshellenv` listed them;
  this exporter does not), and one small function each in `controller_lcon.bin`
  (4 bytes) and `vendor_firmware_syncboss.bin` (42 bytes) that the new analysis
  no longer splits out.
- The three sha256 values the old READMEs recorded that were compared
  (`libshell`, `libpanelappsdk`, `libshellenv`) match the binaries used.

## Fixed on the way

- `recipe/decompile.sh` from PR #153 did not run its own scripts: with both
  `tools/ghidra` and `recipe/` on the script path Ghidra looked for
  `recipe.Unwrap` and failed. Only `recipe/` is on the path now.
- `support/analyzeHeadless` hardcodes `MAXMEM=2G`, so `export MAXMEM=10G` did
  nothing. The scripts call `support/launch.sh`.
- Class recovery crashed on `libtrackingengines` (an unparseable typeinfo
  string) and `libaudiospatializerJNI` (a constant that is not an address).
  Run `tools/ghidra/patch_ghidra.py` on the Ghidra folder once.
- The exporter writes full names (`Class::method`).

## Reproduce

`binaries.tsv` lists, per repo folder, the binary's path on your machine
(binaries are not in the repo).

```sh
cd quest1-DECOMP
python3 tools/ghidra/patch_ghidra.py ~/ghidra_11.4.2_PUBLIC
python3 tools/ghidra/regen.py ~/ghidra_11.4.2_PUBLIC binaries.tsv ~/regen-work 1 12G
python3 tools/ghidra/regen_readme.py binaries.tsv ~/regen-work
python3 tools/name_recovery.py
```

## Per library

| Library | Functions before | after | Real names before | after | Class only (`Class::vfunctionN`) after |
|---|---|---|---|---|---|
| `com.oculus.shellenv/libshellenv` | 9834 | 45673 | 323 | 25485 | 3288 |
| `meta-native/libtrackingengines` | 37756 | 37756 | 1086 | 7150 | 3421 |
| `meta-native/lib64_libffloggerwrapper.so` | 10683 | 10683 | 5224 | 5448 | 160 |
| `com.oculus.guardian/libguardian` | 10362 | 10362 | 4267 | 5894 | 1358 |
| `meta-native/bin_vr_bootanimation` | 10024 | 10024 | 10017 | 10017 | 0 |
| `meta-native/vrdriver_libvrruntimeservice.so` | 7506 | 7506 | 2761 | 3723 | 618 |
| `meta-native/lib64_libxrspdhelper.so` | 7160 | 7160 | 3342 | 3535 | 137 |
| `meta-native/vrdriver_libvrapiimpl.so` | 6815 | 6815 | 225 | 1680 | 869 |
| `meta-native/lib64_libgpuprofilingservice.so` | 6282 | 6282 | 6276 | 6276 | 0 |
| `meta-native/lib64_libmrengine.so` | 6144 | 6144 | 153 | 1184 | 962 |
| `meta-native/lib64_libruntimeipcservice.so` | 2463 | 2463 | 1831 | 1958 | 124 |
| `com.oculus.vrshell/libaudiospatializerJNI` | 1496 | 1674 | 398 | 449 | 472 |
| `meta-native/lib64_libpreferencesservice.so` | 1416 | 1416 | 1414 | 1414 | 0 |
| `meta-native/bin_telemetry` | 1035 | 1035 | 978 | 978 | 0 |
| `meta-native/vendor_firmware_syncboss.bin` | 923 | 928 | 28 | 28 | 0 |
| `meta-native/lib64_libtelemetryprocessor.so` | 890 | 890 | 887 | 887 | 0 |
| `meta-native/vendor_lib64_hw_audio.primary.msm8998.so` | 862 | 862 | 860 | 860 | 0 |
| `meta-native/libsdmcore` | 848 | 848 | 847 | 847 | 0 |
| `com.oculus.vrshell/libvideosdkplayer` | 978 | 786 | 418 | 285 | 101 |
| `meta-native/lib64_libopenxr_forwardloader.oculus.so` | 776 | 776 | 775 | 775 | 0 |
| `meta-native/hwcomposer.msm8998` | 643 | 643 | 642 | 642 | 0 |
| `meta-native/bin_xrspd` | 637 | 637 | 566 | 566 | 0 |
| `meta-native/lib64_libvrapi.so` | 603 | 603 | 602 | 602 | 0 |
| `meta-native/libsdmextension` | 591 | 591 | 590 | 590 | 0 |
| `meta-native/controller_lcon.bin` | 571 | 581 | 5 | 5 | 0 |
| `com.oculus.vrshell/libvrapi` | 616 | 579 | 190 | 148 | 117 |
| `meta-native/lib64_libtelemetry_sessionmanager.so` | 570 | 570 | 569 | 569 | 0 |
| `meta-native/lib64_libperfstreamcore.so` | 561 | 561 | 559 | 559 | 0 |
| `meta-native/bin_vrapiserver` | 539 | 539 | 427 | 427 | 0 |
| `meta-native/libsyncboss` | 532 | 532 | 531 | 531 | 0 |
| `meta-native/bin_mrsystemservice` | 489 | 489 | 409 | 409 | 0 |
| `meta-native/lib64_libtelemetryintake.so` | 480 | 480 | 478 | 478 | 0 |
| `meta-native/bin_vrfocusserver` | 479 | 479 | 377 | 377 | 0 |
| `meta-native/bin_perfstream` | 475 | 475 | 436 | 436 | 0 |
| `meta-native/lib64_libcdxservice.so` | 470 | 470 | 468 | 468 | 0 |
| `meta-native/lib64_libtelemetry_eventfiltering.so` | 460 | 460 | 459 | 459 | 0 |
| `meta-native/vendor_lib64_libovrperfmgr.so` | 432 | 432 | 431 | 431 | 0 |
| `meta-native/lib64_libvoiceassistantnativeservice.so` | 420 | 420 | 418 | 418 | 0 |
| `meta-native/lib64_libtelemetry_dynamictelemetry.so` | 400 | 400 | 399 | 399 | 0 |
| `meta-native/vendor_lib64_libdevicecertserviceimpl.so` | 397 | 397 | 396 | 396 | 0 |
| `meta-native/vendor_lib64_libthermalutils.so` | 340 | 340 | 339 | 339 | 0 |
| `meta-native/bin_calibrationserver` | 329 | 329 | 270 | 270 | 0 |
| `meta-native/lib64_libtelemetry_activesession.so` | 321 | 321 | 320 | 320 | 0 |
| `meta-native/lib64_libtelemetry.so` | 302 | 302 | 300 | 300 | 0 |
| `meta-native/bin_gpuprofserver` | 300 | 300 | 266 | 266 | 0 |
| `meta-native/lib64_libperfstreamprovider.so` | 291 | 291 | 290 | 290 | 0 |
| `com.oculus.vrshell/libqplclient` | 401 | 276 | 151 | 34 | 21 |
| `meta-native/vendor_bin_hw_vendor.oculus.hardware.catty@1.0-service` | 267 | 267 | 235 | 235 | 0 |
| `com.oculus.vrshell/libshellhomeuxpanel` | 344 | 233 | 127 | 22 | 18 |
| `meta-native/lib64_libtelemetryconfig.so` | 205 | 205 | 204 | 204 | 0 |
| `meta-native/lib64_libcameramuxmodemonitor.so` | 198 | 198 | 197 | 197 | 0 |
| `meta-native/lib64_libtelemetry_identitymanager.so` | 185 | 185 | 183 | 183 | 0 |
| `meta-native/bin_cameramuxmodeservice` | 183 | 183 | 129 | 129 | 0 |
| `meta-native/bin_cdxserver` | 173 | 173 | 164 | 164 | 0 |
| `meta-native/bin_settingsserver` | 173 | 173 | 164 | 164 | 0 |
| `meta-native/bin_voiceassistantserver` | 173 | 173 | 164 | 164 | 0 |
| `meta-native/lib64_libexternalbattery.so` | 173 | 173 | 172 | 172 | 0 |
| `meta-native/libhexagon` | 164 | 164 | 159 | 159 | 0 |
| `meta-native/vendor_bin_hw_android.hardware.thermal@2.0-service.monterey` | 162 | 162 | 128 | 128 | 0 |
| `meta-native/libossdk.oculus` | 161 | 161 | 161 | 161 | 0 |
| `meta-native/lib64_libvrfocus_interface-cpp.so` | 143 | 143 | 142 | 142 | 0 |
| `com.oculus.vrshell/libfb` | 367 | 105 | 272 | 14 | 6 |
| `com.oculus.vrshell/libpanelappsdk` | 197 | 105 | 114 | 20 | 30 |
| `meta-native/vendor_lib64_libiad.so` | 104 | 104 | 103 | 103 | 0 |
| `meta-native/libqcameradriver` | 96 | 96 | 95 | 95 | 0 |
| `com.oculus.vrshell/libvideodirectJNI` | 211 | 79 | 152 | 19 | 0 |
| `meta-native/lib64_libtelemetry_settingsmanager.so` | 70 | 70 | 69 | 69 | 0 |
| `com.oculus.vrshell/libvrshellkeyboardv2` | 146 | 65 | 87 | 6 | 0 |
| `meta-native/libqcamerahal` | 62 | 62 | 61 | 61 | 0 |
| `meta-native/lib64_libwakeword.so` | 59 | 59 | 58 | 58 | 0 |
| `meta-native/libcamerahal` | 59 | 59 | 58 | 58 | 0 |
| `meta-native/bin_runtimeipcbroker` | 56 | 56 | 46 | 46 | 0 |
| `meta-native/lib64_libtelemetry_packageinfomanager.so` | 56 | 56 | 55 | 55 | 0 |
| `meta-native/vendor_bin_hw_android.hardware.power@1.3-service-libperfmgr` | 52 | 52 | 47 | 47 | 0 |
| `meta-native/lib64_libuserutil.so` | 45 | 45 | 44 | 44 | 0 |
| `meta-native/composer-impl-monterey` | 43 | 43 | 42 | 42 | 0 |
| `meta-native/libqcameraoculushal` | 43 | 43 | 42 | 42 | 0 |
| `meta-native/vendor_lib64_libdevicecertservice.so` | 37 | 37 | 36 | 36 | 0 |
| `meta-native/lib64_libtelemetrykvstore.so` | 35 | 35 | 34 | 34 | 0 |
| `com.oculus.vrshell/libxplat_Abr_Abr` | 72 | 33 | 46 | 8 | 1 |
| `meta-native/lib64_libtelemetry_eventfiltering_performance.so` | 31 | 31 | 30 | 30 | 0 |
| `com.oculus.vrshell/libvrshelldebugpanel` | 109 | 31 | 88 | 10 | 0 |
| `meta-native/lib64_libtelemetry_performance.so` | 28 | 28 | 27 | 27 | 0 |
| `meta-native/lib64_libkvstore.so` | 23 | 23 | 22 | 22 | 0 |
| `meta-native/lib64_libtelemetry_useragentbuilder.so` | 23 | 23 | 23 | 23 | 0 |
| `meta-native/vendor_bin_catty` | 19 | 19 | 12 | 12 | 0 |
| `meta-native/lib64_libtelemetry_sequencenumbermanager.so` | 18 | 18 | 17 | 17 | 0 |
| `meta-native/vendor_bin_hw_vendor.oculus.hardware.sensors@1.0-iad` | 15 | 15 | 14 | 14 | 0 |
| `com.oculus.vrshell/libVideoJni` | 40 | 13 | 35 | 9 | 1 |
| `com.oculus.vrshell/libopusJNI` | 30 | 13 | 28 | 11 | 0 |
| `com.oculus.vrshell/libsigmux` | 40 | 13 | 31 | 4 | 0 |
| `com.oculus.vrshell/libvropusJNI` | 34 | 13 | 32 | 11 | 0 |
| `meta-native/libsurfaceflinger` | 12 | 12 | 12 | 12 | 0 |
| `com.oculus.vrshell/libforce_dlopen` | 40 | 12 | 32 | 4 | 0 |
| `com.oculus.vrshell/libvrshell_notifications` | 46 | 9 | 39 | 2 | 0 |
| `meta-native/lib64_libtelemetry_accountcheckpoint.so` | 8 | 8 | 7 | 7 | 0 |
| `meta-native/lib64_libtelemetry_schemafetcher.so` | 8 | 8 | 7 | 7 | 0 |
| `meta-native/libgui` | 8 | 8 | 8 | 8 | 0 |
| `com.oculus.vrshell/libqplserviceclientjni` | 33 | 7 | 29 | 2 | 0 |
| `meta-native/lib64_libtelemetry_gatekeeperwrapper.so` | 6 | 6 | 5 | 5 | 0 |
| `meta-native/vendor_bin_hw_vendor.oculus.hardware.devicecert@1.0-service.monterey` | 5 | 5 | 4 | 4 | 0 |
| `com.oculus.vrshell/libandroid_aware_dlopen` | 24 | 4 | 22 | 2 | 0 |
| `com.oculus.vrshell/libvrshelldogfoodpanel` | 21 | 3 | 20 | 2 | 0 |
| `com.oculus.vrshell/libvrshellgauntlettestpanel` | 21 | 3 | 20 | 2 | 0 |
| `com.oculus.vrshell/liblinkerutils` | 6 | 2 | 5 | 1 | 0 |
| `com.oculus.vrshell/libxplat_secure_lib_secure_string` | 6 | 2 | 5 | 1 | 0 |
