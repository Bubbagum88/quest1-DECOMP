# libguardian decompile by category

The same Ghidra output as the `partNNN.c` files, regrouped so each file is small enough to paste into an LLM. Function bodies are unchanged. Category comes from module-labels.tsv where the library has one, else from a function's own evidence (log tag, checklist name, source-file string), else the address neighbours (see `tools/split_decomp.py`; rules in its RULES list). `unsorted` has no evidence either way: its files are address ranges, and the last column names the category of the function just before each (right about 79% of the time, checked on labelled functions).

| Category | Files | Functions | Size |
|---|---|---|---|
| [cxx-runtime-and-libs](#cxx-runtime-and-libs) | 35 | 3759 | 7.1 MB |
| [ipc-sdk-telemetry-prefs](#ipc-sdk-telemetry-prefs) | 10 | 999 | 1.9 MB |
| [mr-service-anchors](#mr-service-anchors) | 7 | 560 | 1.3 MB |
| [passthrough-input-audio](#passthrough-input-audio) | 1 | 124 | 0.2 MB |
| [rendering-gl](#rendering-gl) | 6 | 934 | 1.1 MB |
| [room-capture-scene](#room-capture-scene) | 2 | 188 | 0.4 MB |
| [setup-flow-and-states](#setup-flow-and-states) | 3 | 372 | 0.5 MB |
| [surfaces-and-map-data](#surfaces-and-map-data) | 5 | 473 | 1.0 MB |
| [unsorted](#unsorted) | 17 | 2953 | 3.3 MB |

## cxx-runtime-and-libs

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [cxx-runtime-and-libs-01.c](cxx-runtime-and-libs/cxx-runtime-and-libs-01.c) | 204 KB | 113 | GetTypeInfo, BasicDumpsysEvent, AddBignum, AddLogSink, AddUInt64 |
| [cxx-runtime-and-libs-02.c](cxx-runtime-and-libs/cxx-runtime-and-libs-02.c) | 204 KB | 87 | ReadHolder, InitTypeInfoDerived, LogMessage, GuardianMemoryPressureHandler, GuardianDataInjectionMgr |
| [cxx-runtime-and-libs-03.c](cxx-runtime-and-libs/cxx-runtime-and-libs-03.c) | 202 KB | 88 | UpgradeHolder, WriteHolder, VrGuardianService, SetLogDestination, SetLogFilenameExtension |
| [cxx-runtime-and-libs-04.c](cxx-runtime-and-libs/cxx-runtime-and-libs-04.c) | 202 KB | 83 | WritePosefToJson, WriteQuatfToJson, WriteRectfToJson, WriteUint32ArrayToJson, WriteVector3fArrayToJson |
| [cxx-runtime-and-libs-05.c](cxx-runtime-and-libs/cxx-runtime-and-libs-05.c) | 200 KB | 66 | _INIT_34, _INIT_35, _INIT_36, _INIT_37, _INIT_38 |
| [cxx-runtime-and-libs-06.c](cxx-runtime-and-libs/cxx-runtime-and-libs-06.c) | 193 KB | 89 | __append, __deallocate_node, __X, __add_shared, __am_pm |
| [cxx-runtime-and-libs-07.c](cxx-runtime-and-libs/cxx-runtime-and-libs-07.c) | 202 KB | 31 | __do_put, __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>, __do_get, __do_nothing, __do_timed_wait |
| [cxx-runtime-and-libs-08.c](cxx-runtime-and-libs/cxx-runtime-and-libs-08.c) | 205 KB | 95 | __init, __gather_info, __get_deleter, __erase_unique<unsigned_long>, __format |
| [cxx-runtime-and-libs-09.c](cxx-runtime-and-libs/cxx-runtime-and-libs-09.c) | 200 KB | 140 | __invoke, __on_zero_shared, __rehash, __on_zero_shared_weak, __months |
| [cxx-runtime-and-libs-10.c](cxx-runtime-and-libs/cxx-runtime-and-libs-10.c) | 204 KB | 68 | __split_buffer, __swap_out_circular_buffer, __rehash, __release_shared, __stage2_float_loop |
| [cxx-runtime-and-libs-11.c](cxx-runtime-and-libs/cxx-runtime-and-libs-11.c) | 206 KB | 149 | __vallocate, assign, add, append, basic_string |
| [cxx-runtime-and-libs-12.c](cxx-runtime-and-libs/cxx-runtime-and-libs-12.c) | 203 KB | 153 | do_always_noconv, do_encoding, do_decimal_point, do_get, compare |
| [cxx-runtime-and-libs-13.c](cxx-runtime-and-libs/cxx-runtime-and-libs-13.c) | 203 KB | 159 | do_get, do_in, do_length, do_max_length, do_out |
| [cxx-runtime-and-libs-14.c](cxx-runtime-and-libs/cxx-runtime-and-libs-14.c) | 202 KB | 113 | do_put, do_unshift, do_thousands_sep, do_tolower, do_toupper |
| [cxx-runtime-and-libs-15.c](cxx-runtime-and-libs/cxx-runtime-and-libs-15.c) | 206 KB | 71 | find<unsigned_long>, find_first_not_of, find_first_of, find_last_not_of, find_last_of |
| [cxx-runtime-and-libs-16.c](cxx-runtime-and-libs/cxx-runtime-and-libs-16.c) | 205 KB | 99 | get, format<fmt::v8::appender>, getDefault, getline, futexWaitImpl |
| [cxx-runtime-and-libs-17.c](cxx-runtime-and-libs/cxx-runtime-and-libs-17.c) | 202 KB | 87 | insert, lock, init, locale, grow |
| [cxx-runtime-and-libs-18.c](cxx-runtime-and-libs/cxx-runtime-and-libs-18.c) | 205 KB | 111 | operator(), operator.delete, operator.delete[], open, numpunct_byname |
| [cxx-runtime-and-libs-19.c](cxx-runtime-and-libs/cxx-runtime-and-libs-19.c) | 203 KB | 116 | operator<<, operator>>, operator=, overflow, operator== |
| [cxx-runtime-and-libs-20.c](cxx-runtime-and-libs/cxx-runtime-and-libs-20.c) | 201 KB | 68 | rehash, push_back, pbackfail, put, pbump |
| [cxx-runtime-and-libs-21.c](cxx-runtime-and-libs/cxx-runtime-and-libs-21.c) | 205 KB | 132 | replace, resize, remove, run, rehash |
| [cxx-runtime-and-libs-22.c](cxx-runtime-and-libs/cxx-runtime-and-libs-22.c) | 203 KB | 112 | std, swap, sync, sum, stod |
| [cxx-runtime-and-libs-23.c](cxx-runtime-and-libs/cxx-runtime-and-libs-23.c) | 210 KB | 140 | unlock, to_string, to_wstring, try_lock, underflow |
| [cxx-runtime-and-libs-24.c](cxx-runtime-and-libs/cxx-runtime-and-libs-24.c) | 200 KB | 132 | (no label), vector, what, wait, write |
| [cxx-runtime-and-libs-25.c](cxx-runtime-and-libs/cxx-runtime-and-libs-25.c) | 207 KB | 201 | (no label) |
| [cxx-runtime-and-libs-26.c](cxx-runtime-and-libs/cxx-runtime-and-libs-26.c) | 204 KB | 127 | (no label) |
| [cxx-runtime-and-libs-27.c](cxx-runtime-and-libs/cxx-runtime-and-libs-27.c) | 187 KB | 140 | (no label) |
| [cxx-runtime-and-libs-28.c](cxx-runtime-and-libs/cxx-runtime-and-libs-28.c) | 200 KB | 22 | (no label) |
| [cxx-runtime-and-libs-29.c](cxx-runtime-and-libs/cxx-runtime-and-libs-29.c) | 203 KB | 101 | (no label) |
| [cxx-runtime-and-libs-30.c](cxx-runtime-and-libs/cxx-runtime-and-libs-30.c) | 201 KB | 69 | (no label) |
| [cxx-runtime-and-libs-31.c](cxx-runtime-and-libs/cxx-runtime-and-libs-31.c) | 204 KB | 137 | (no label) |
| [cxx-runtime-and-libs-32.c](cxx-runtime-and-libs/cxx-runtime-and-libs-32.c) | 202 KB | 101 | (no label) |
| [cxx-runtime-and-libs-33.c](cxx-runtime-and-libs/cxx-runtime-and-libs-33.c) | 154 KB | 119 | (no label) |
| [cxx-runtime-and-libs-34.c](cxx-runtime-and-libs/cxx-runtime-and-libs-34.c) | 203 KB | 96 | (no label), ~__hash_table, ~__shared_ptr_emplace, ~LogStream, ~TypeInfo_CArray |
| [cxx-runtime-and-libs-35.c](cxx-runtime-and-libs/cxx-runtime-and-libs-35.c) | 77 KB | 144 | ~codecvt_byname, ~basic_istream, ~basic_ostream, ~basic_iostream, ~codecvt |

## ipc-sdk-telemetry-prefs

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [ipc-sdk-telemetry-prefs-01.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-01.c) | 200 KB | 42 | Guardian, GetMinStorageSize, ApkLoader, AdvancedBackendConfiguration, CallServerRPC<MrSessionClientEventType,MrResult> |
| [ipc-sdk-telemetry-prefs-02.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-02.c) | 191 KB | 58 | GuardianADBCommands, GuardianJSONHelper, GuardianConfig, GuardianBreadcrumbsHelper, Guardian |
| [ipc-sdk-telemetry-prefs-03.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-03.c) | 203 KB | 79 | GuardianSystem, GuardianPrefs, GuardianSdkServer, GuardianSdkRpc, GuardianLifecycleMgr |
| [ipc-sdk-telemetry-prefs-04.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-04.c) | 206 KB | 112 | GuardianSystem |
| [ipc-sdk-telemetry-prefs-05.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-05.c) | 206 KB | 109 | GuardianSystem, GuardianTelemetry, GuardianSystemAndMapState, IPCVtable, InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)> |
| [ipc-sdk-telemetry-prefs-06.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-06.c) | 205 KB | 112 | VrGuardianService, JniUtils, SetExtra, PanelUtil_JNI, RuntimeIpcClient |
| [ipc-sdk-telemetry-prefs-07.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-07.c) | 209 KB | 190 | VrGuardianService, configure, ctype_byname, addBreadcrumbsEventForJsonData, bad_cast |
| [ipc-sdk-telemetry-prefs-08.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-08.c) | 207 KB | 149 | ripc_impl_reflect_getMembersList_<void>, getGridSettings, getRoomTypeFromId, ctype_byname, format<fmt::v8::appender> |
| [ipc-sdk-telemetry-prefs-09.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-09.c) | 204 KB | 122 | (no label), serialize, system_error, ripc_impl_reflect_getMembersList_<void>, rssdk |
| [ipc-sdk-telemetry-prefs-10.c](ipc-sdk-telemetry-prefs/ipc-sdk-telemetry-prefs-10.c) | 33 KB | 26 | (no label), ~ctype_byname, ~ctype, ~TelemetryEventWrapper, ~bad_cast |

## mr-service-anchors

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [mr-service-anchors-01.c](mr-service-anchors/mr-service-anchors-01.c) | 203 KB | 81 | AnchorSearchFinishedDumpsysEvent, CallServerRPC<MrFreespaceGuardianEvent,MrResult>, CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>, CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>, CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult> |
| [mr-service-anchors-02.c](mr-service-anchors/mr-service-anchors-02.c) | 196 KB | 73 | SpatialAnchor, MrSurface, addGuardianWithPlaneAnchor, MrPassthroughRequestShaderTraced, MrPassthroughSetStyle |
| [mr-service-anchors-03.c](mr-service-anchors/mr-service-anchors-03.c) | 203 KB | 107 | formatAdditionalData, clearAnchors, containsAnchor, containsAtLeastOneTrackableAnchor, containsPersistentAnchor |
| [mr-service-anchors-04.c](mr-service-anchors/mr-service-anchors-04.c) | 199 KB | 83 | getMostRecentAnchor, getMostRecentTransientAnchor, getNumAnchors, getPersistentAnchorByUuid, getTransientAnchorByUuid |
| [mr-service-anchors-05.c](mr-service-anchors/mr-service-anchors-05.c) | 199 KB | 65 | persistAnchor, locateSpaceForAnchorUuid, placeNewAnchor, rebaseAnchors, removeAnchorUuid |
| [mr-service-anchors-06.c](mr-service-anchors/mr-service-anchors-06.c) | 204 KB | 98 | (no label), setMostRecentAnchor, setLocateableForAnchors, setAutomationTestOverride, updateAllAnchorLocations |
| [mr-service-anchors-07.c](mr-service-anchors/mr-service-anchors-07.c) | 40 KB | 53 | ~MrCompositionLayerMrService, ~MrFreespaceFeatureMrServiceImpl, ~MrPassthroughFeatureMrServiceImpl, ~MrSessionMrService, ~RoomEntityContainer |

## passthrough-input-audio

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [passthrough-input-audio-01.c](passthrough-input-audio/passthrough-input-audio-01.c) | 196 KB | 124 | (no label), GuardianInput, GuardianPassthroughOnDemand, GuardianAudio, GuardianCollision |

## rendering-gl

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [rendering-gl-01.c](rendering-gl/rendering-gl-01.c) | 206 KB | 127 | Glue, BoundaryRenderer, GlUtil, FloorBuilder, DebugDraw |
| [rendering-gl-02.c](rendering-gl/rendering-gl-02.c) | 206 KB | 121 | Glue, Guardian, GuardianRender, GuardianPlayspaceScanRenderer, GuardianFloorPointer |
| [rendering-gl-03.c](rendering-gl/rendering-gl-03.c) | 202 KB | 57 | GuardianRender, GuardianWall, GuardianSwapchain, PlayspaceScanRenderer, GuardianVisibilityMgr |
| [rendering-gl-04.c](rendering-gl/rendering-gl-04.c) | 213 KB | 279 | VrGuardianService, (no label), assignShaderProgram, getPlayspaceScanOutput, indexBuffer |
| [rendering-gl-05.c](rendering-gl/rendering-gl-05.c) | 210 KB | 287 | (no label) |
| [rendering-gl-06.c](rendering-gl/rendering-gl-06.c) | 77 KB | 63 | (no label), ~ShaderProgramService, ~TriangleMeshSdk, ~ShaderUsageTracker, ~TriangleMeshDelegate |

## room-capture-scene

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [room-capture-scene-01.c](room-capture-scene/room-capture-scene-01.c) | 202 KB | 47 | RoomCapture, GuardianRoomCaptureStateMachine, Guardian |
| [room-capture-scene-02.c](room-capture-scene/room-capture-scene-02.c) | 194 KB | 141 | (no label), SceneRecovery, SceneVisualizer, RoomboxTool, RoomCapture |

## setup-flow-and-states

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [setup-flow-and-states-01.c](setup-flow-and-states/setup-flow-and-states-01.c) | 199 KB | 77 | GuardianSetup, Guardian, GuardianInit, GuardianQuickboot, GuardianEarlyPassthrough |
| [setup-flow-and-states-02.c](setup-flow-and-states/setup-flow-and-states-02.c) | 204 KB | 86 | (no label), StateMachine, GuardianTrackingQuality, TrendingToDarkNotification, GuardianVerify |
| [setup-flow-and-states-03.c](setup-flow-and-states/setup-flow-and-states-03.c) | 93 KB | 209 | (no label), ~GenericGuardianDumpsysEvent, ~RelocWithTrackingDumpsysEvent, ~TrackingInvalidDumpsysEvent, ~TrackingValidDumpsysEvent |

## surfaces-and-map-data

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [surfaces-and-map-data-01.c](surfaces-and-map-data/surfaces-and-map-data-01.c) | 202 KB | 60 | GuardianSurfaceHelper, GuardianMapDataMgr, GuardianSurface, GuardianSurfaceComponent, Guardian |
| [surfaces-and-map-data-02.c](surfaces-and-map-data/surfaces-and-map-data-02.c) | 196 KB | 137 | GuardianSurfaceMgr, GuardianSurfaceMode, GuardianSurfaceHelper, MapDataMgr, GuardianSurfaceTelemetry |
| [surfaces-and-map-data-03.c](surfaces-and-map-data/surfaces-and-map-data-03.c) | 195 KB | 47 | SurfaceDrawing, StandaloneSurface, Ring2D, SurfaceMesh, MapDataMgr |
| [surfaces-and-map-data-04.c](surfaces-and-map-data/surfaces-and-map-data-04.c) | 201 KB | 58 | SurfaceMgr, SurfaceUtil, SurfaceMesh, TransformTree, getAllSurfaceData |
| [surfaces-and-map-data-05.c](surfaces-and-map-data/surfaces-and-map-data-05.c) | 198 KB | 171 | (no label), setGuardianSurfaces, getSurfaceDataFromType, removeGeometryInstanceFromProjectionSurface, removeGeometryInstanceFromSurface |

## unsorted

| File | Size | Functions | Main classes / files |
|---|---|---|---|
| [unsorted-002ca1e0-002eae78.c](unsorted/unsorted-002ca1e0-002eae78.c) | 207 KB | 209 | nearest category before: cxx-runtime-and-libs, nearest category before: setup-flow-and-states, nearest category before: rendering-gl, nearest category before: passthrough-input-audio, nearest category before: ipc-sdk-telemetry-prefs |
| [unsorted-002eb124-00302cb0.c](unsorted/unsorted-002eb124-00302cb0.c) | 199 KB | 252 | nearest category before: rendering-gl, nearest category before: cxx-runtime-and-libs, nearest category before: ipc-sdk-telemetry-prefs, nearest category before: surfaces-and-map-data, nearest category before: passthrough-input-audio |
| [unsorted-00302ce0-0031d058.c](unsorted/unsorted-00302ce0-0031d058.c) | 204 KB | 158 | nearest category before: cxx-runtime-and-libs, nearest category before: rendering-gl, nearest category before: setup-flow-and-states, nearest category before: ipc-sdk-telemetry-prefs, nearest category before: passthrough-input-audio |
| [unsorted-0031d104-003274ac.c](unsorted/unsorted-0031d104-003274ac.c) | 201 KB | 118 | nearest category before: ipc-sdk-telemetry-prefs |
| [unsorted-00327500-003426ec.c](unsorted/unsorted-00327500-003426ec.c) | 208 KB | 239 | nearest category before: rendering-gl, nearest category before: cxx-runtime-and-libs, nearest category before: ipc-sdk-telemetry-prefs, nearest category before: surfaces-and-map-data, nearest category before: passthrough-input-audio |
| [unsorted-0034273c-00365bf0.c](unsorted/unsorted-0034273c-00365bf0.c) | 204 KB | 296 | nearest category before: cxx-runtime-and-libs, nearest category before: rendering-gl, nearest category before: room-capture-scene, nearest category before: passthrough-input-audio, nearest category before: surfaces-and-map-data |
| [unsorted-00365dec-0037ab50.c](unsorted/unsorted-00365dec-0037ab50.c) | 205 KB | 345 | nearest category before: cxx-runtime-and-libs, nearest category before: rendering-gl, nearest category before: room-capture-scene, nearest category before: setup-flow-and-states, nearest category before: surfaces-and-map-data |
| [unsorted-0037abdc-0039b448.c](unsorted/unsorted-0037abdc-0039b448.c) | 204 KB | 155 | nearest category before: surfaces-and-map-data, nearest category before: rendering-gl, nearest category before: cxx-runtime-and-libs |
| [unsorted-0039b4c4-003cf0b8.c](unsorted/unsorted-0039b4c4-003cf0b8.c) | 190 KB | 200 | nearest category before: rendering-gl, nearest category before: cxx-runtime-and-libs, nearest category before: ipc-sdk-telemetry-prefs, nearest category before: surfaces-and-map-data, nearest category before: setup-flow-and-states |
| [unsorted-003cf1e4-003e768c.c](unsorted/unsorted-003cf1e4-003e768c.c) | 205 KB | 178 | nearest category before: cxx-runtime-and-libs, nearest category before: setup-flow-and-states, nearest category before: rendering-gl, nearest category before: surfaces-and-map-data, nearest category before: room-capture-scene |
| [unsorted-003e777c-0041be78.c](unsorted/unsorted-003e777c-0041be78.c) | 199 KB | 82 | nearest category before: mr-service-anchors, nearest category before: cxx-runtime-and-libs, nearest category before: surfaces-and-map-data, nearest category before: ipc-sdk-telemetry-prefs, nearest category before: rendering-gl |
| [unsorted-0041bea4-0043b080.c](unsorted/unsorted-0041bea4-0043b080.c) | 199 KB | 93 | nearest category before: cxx-runtime-and-libs, nearest category before: mr-service-anchors, nearest category before: setup-flow-and-states, nearest category before: surfaces-and-map-data, nearest category before: ipc-sdk-telemetry-prefs |
| [unsorted-0043b0c8-0044c850.c](unsorted/unsorted-0043b0c8-0044c850.c) | 204 KB | 110 | nearest category before: cxx-runtime-and-libs, nearest category before: ipc-sdk-telemetry-prefs |
| [unsorted-0044c9d4-0046a8fc.c](unsorted/unsorted-0044c9d4-0046a8fc.c) | 202 KB | 176 | nearest category before: mr-service-anchors, nearest category before: rendering-gl, nearest category before: surfaces-and-map-data, nearest category before: cxx-runtime-and-libs, nearest category before: passthrough-input-audio |
| [unsorted-0046c1d0-004953e4.c](unsorted/unsorted-0046c1d0-004953e4.c) | 207 KB | 184 | nearest category before: cxx-runtime-and-libs, nearest category before: ipc-sdk-telemetry-prefs, nearest category before: mr-service-anchors, nearest category before: rendering-gl |
| [unsorted-00495418-004aa598.c](unsorted/unsorted-00495418-004aa598.c) | 203 KB | 113 | nearest category before: cxx-runtime-and-libs, nearest category before: ipc-sdk-telemetry-prefs, nearest category before: rendering-gl |
| [unsorted-004aa8a8-00506240.c](unsorted/unsorted-004aa8a8-00506240.c) | 20 KB | 45 | nearest category before: cxx-runtime-and-libs, nearest category before: ipc-sdk-telemetry-prefs, nearest category before: rendering-gl |
