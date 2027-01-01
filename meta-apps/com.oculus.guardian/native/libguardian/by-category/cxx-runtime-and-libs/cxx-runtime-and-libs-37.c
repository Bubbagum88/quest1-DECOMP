// cxx-runtime-and-libs part 37 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004e7db4  std::__ndk1::__shared_weak_count::__get_deleter  [symbol]
//   004e7cb8  std::__ndk1::__shared_weak_count::__release_shared  [symbol]
//   004e7d24  std::__ndk1::__shared_weak_count::__release_weak  [symbol]
//   004e7d60  std::__ndk1::__shared_weak_count::lock  [symbol]
//   004e7c28  std::__ndk1::__shared_weak_count::~__shared_weak_count  [symbol]
//   00450558  std::__ndk1::__sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   0045077c  std::__ndk1::__sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   004bb94c  std::__ndk1::__sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>  [symbol]
//   004b5b94  std::__ndk1::__sort<std::__ndk1::__less<char,char>&,char*>  [symbol]
//   004bac4c  std::__ndk1::__sort<std::__ndk1::__less<double,double>&,double*>  [symbol]
//   004ba558  std::__ndk1::__sort<std::__ndk1::__less<float,float>&,float*>  [symbol]
//   004b8270  std::__ndk1::__sort<std::__ndk1::__less<int,int>&,int*>  [symbol]
//   004b8de8  std::__ndk1::__sort<std::__ndk1::__less<long,long>&,long*>  [symbol]
//   004bb360  std::__ndk1::__sort<std::__ndk1::__less<long_double,long_double>&,long_double*>  [symbol]
//   004b9c10  std::__ndk1::__sort<std::__ndk1::__less<long_long,long_long>&,long_long*>  [symbol]
//   004b7490  std::__ndk1::__sort<std::__ndk1::__less<short,short>&,short*>  [symbol]
//   004b695c  std::__ndk1::__sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>  [symbol]
//   0044fee4  std::__ndk1::__sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   004b7030  std::__ndk1::__sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>  [symbol]
//   004b8964  std::__ndk1::__sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>  [symbol]
//   004b94fc  std::__ndk1::__sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>  [symbol]
//   004ba0b4  std::__ndk1::__sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>  [symbol]
//   004b7b80  std::__ndk1::__sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>  [symbol]
//   004b6268  std::__ndk1::__sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>  [symbol]
//   004e7dbc  std::__ndk1::__sp_mut::lock  [symbol]
//   004e7e08  std::__ndk1::__sp_mut::unlock  [symbol]
//   00480da4  std::__ndk1::__split_buffer<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>&>::__split_buffer  [symbol]
//   0047397c  std::__ndk1::__split_buffer<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>&>::__split_buffer  [symbol]
//   00429a08  std::__ndk1::__split_buffer<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>&>::~__split_buffer  [symbol]
//   0043c0ac  std::__ndk1::__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>::__split_buffer  [symbol]
//   00429c08  std::__ndk1::__split_buffer<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>::~__split_buffer  [symbol]
//   00415aa8  std::__ndk1::__split_buffer<XrPosef,std::__ndk1::allocator<XrPosef>&>::__split_buffer  [symbol]
//   0047e478  std::__ndk1::__split_buffer<XrVector3f,std::__ndk1::allocator<XrVector3f>&>::__split_buffer  [symbol]
//   00433874  std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::__split_buffer  [symbol]
//   00433980  std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::~__split_buffer  [symbol]
//   00457a7c  std::__ndk1::__split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>::push_back  [symbol]
//   00406c98  std::__ndk1::__split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>::~__split_buffer  [symbol]
//   0044fe04  std::__ndk1::__split_buffer<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&>::__split_buffer  [symbol]
//   0044e7d4  std::__ndk1::__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>::__split_buffer  [symbol]
//   0044e850  std::__ndk1::__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>::~__split_buffer  [symbol]
//   004eee34  std::__ndk1::__system_error_category::__system_error_category  [symbol]
//   004ef5fc  std::__ndk1::__thread_local_data  [symbol]
//   004ef7dc  std::__ndk1::__thread_struct::__make_ready_at_thread_exit  [symbol]
//   004ef744  std::__ndk1::__thread_struct::__thread_struct  [symbol]
//   004ef794  std::__ndk1::__thread_struct::notify_all_at_thread_exit  [symbol]
//   004ef76c  std::__ndk1::__thread_struct::~__thread_struct  [symbol]
//   004d5ce4  std::__ndk1::__throw_runtime_error  [symbol]
//   004ef414  std::__ndk1::__throw_system_error  [symbol]
//   004e238c  std::__ndk1::__time_get::__time_get  [symbol]
//   004e2438  std::__ndk1::__time_get::__time_get  [symbol]
//   004e24b8  std::__ndk1::__time_get::~__time_get  [symbol]
//   004e2044  std::__ndk1::__time_get_c_storage<char>::__X  [symbol]
//   004e1d4c  std::__ndk1::__time_get_c_storage<char>::__am_pm  [symbol]
//   004e215c  std::__ndk1::__time_get_c_storage<char>::__c  [symbol]
//   004e188c  std::__ndk1::__time_get_c_storage<char>::__months  [symbol]
//   004e2274  std::__ndk1::__time_get_c_storage<char>::__r  [symbol]
//   004e151c  std::__ndk1::__time_get_c_storage<char>::__weeks  [symbol]
//   004e1f2c  std::__ndk1::__time_get_c_storage<char>::__x  [symbol]
//   004e20d0  std::__ndk1::__time_get_c_storage<wchar_t>::__X  [symbol]
//   004e1e3c  std::__ndk1::__time_get_c_storage<wchar_t>::__am_pm  [symbol]
//   004e21e8  std::__ndk1::__time_get_c_storage<wchar_t>::__c  [symbol]
//   004e1aec  std::__ndk1::__time_get_c_storage<wchar_t>::__months  [symbol]
//   004e2300  std::__ndk1::__time_get_c_storage<wchar_t>::__r  [symbol]
//   004e16d4  std::__ndk1::__time_get_c_storage<wchar_t>::__weeks  [symbol]
//   004e1fb8  std::__ndk1::__time_get_c_storage<wchar_t>::__x  [symbol]
//   004e24d0  std::__ndk1::__time_get_storage<char>::__analyze  [symbol]
//   004e47ec  std::__ndk1::__time_get_storage<char>::__do_date_order  [symbol]

// ==== 004e7db4  std::__ndk1::__shared_weak_count::__get_deleter  size=8

/* std::__ndk1::__shared_weak_count::__get_deleter(std::type_info const&) const
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<int,int>,std::__ndk1::allocator<reflect::RPCHandler<int,int>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::UpsellStateMachine,std::__ndk1::allocator<OVR::Guardian::UpsellStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<reflect::Void,bool>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,bool>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianTransform,std::__ndk1::allocator<OVR::Guardian::GuardianTransform>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SPSErrorStateMachine,std::__ndk1::allocator<OVR::Guardian::SPSErrorStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::DebugErrorStateMachine,std::__ndk1::allocator<OVR::Guardian::DebugErrorStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::DebugFloatMenuItem,std::__ndk1::allocator<OVR::Guardian::DebugFloatMenuItem>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ForceShowStateMachine,std::__ndk1::allocator<OVR::Guardian::ForceShowStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianPolygonTransform,std::__ndk1::allocator<OVR::Guardian::GuardianPolygonTransform>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::PassthroughWarningStateMachine,std::__ndk1::allocator<OVR::Guardian::PassthroughWarningStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GlanceableBoundsStateMachine,std::__ndk1::allocator<OVR::Guardian::GlanceableBoundsStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<bool,int>,std::__ndk1::allocator<reflect::RPCHandler<bool,int>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianPassthroughOnDemand,std::__ndk1::allocator<OVR::Guardian::GuardianPassthroughOnDemand>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSurfaceIdentificationMgr,std::__ndk1::allocator<OVR::Guardian::GuardianSurfaceIdentificationMgr>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianRoomCaptureStateMachine,std::__ndk1::allocator<OVR::Guardian::GuardianRoomCaptureStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<bool,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<bool,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSurfaceDrawCursorComponent,std::__ndk1::allocator<OVR::Guardian::GuardianSurfaceDrawCursorComponent>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpaceSwitchingStateMachine,std::__ndk1::allocator<OVR::Guardian::SpaceSwitchingStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSDKServerStateWrapper,std::__ndk1::allocator<OVR::Guardian::GuardianSDKServerStateWrapper>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSDKServerStateSnapshot,std::__ndk1::allocator<OVR::Guardian::GuardianSDKServerStateSnapshot>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSurfaceCrosshairs,std::__ndk1::allocator<OVR::Guardian::GuardianSurfaceCrosshairs>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::StandaloneMrSurfaceStateMachine,std::__ndk1::allocator<OVR::Guardian::StandaloneMrSurfaceStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianRoomboxMgr,std::__ndk1::allocator<OVR::Guardian::GuardianRoomboxMgr>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ControllerRequiredStateMachine,std::__ndk1::allocator<OVR::Guardian::ControllerRequiredStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::DebugBoolMenuItem,std::__ndk1::allocator<OVR::Guardian::DebugBoolMenuItem>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine,std::__ndk1::allocator<OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::QuickbootStateMachine,std::__ndk1::allocator<OVR::Guardian::QuickbootStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSurface,std::__ndk1::allocator<OVR::Guardian::GuardianSurface>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SceneRecoveryStateMachine,std::__ndk1::allocator<OVR::Guardian::SceneRecoveryStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSceneVisualizer,std::__ndk1::allocator<OVR::Guardian::GuardianSceneVisualizer>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::HmdMovementTelemetryStateMachine,std::__ndk1::allocator<OVR::Guardian::HmdMovementTelemetryStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>,std::__ndk1::allocator<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSceneRecoveryMgr,std::__ndk1::allocator<OVR::Guardian::GuardianSceneRecoveryMgr>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSceneVisualizerObject,std::__ndk1::allocator<OVR::Guardian::GuardianSceneVisualizerObject>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianMrFurnitureMgr,std::__ndk1::allocator<OVR::Guardian::GuardianMrFurnitureMgr>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSurfaceDistanceCalculationMgr,std::__ndk1::allocator<OVR::Guardian::GuardianSurfaceDistanceCalculationMgr>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<unsigned_int,bool>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_int,bool>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianEarlyPTInitializationStateMachine,std::__ndk1::allocator<OVR::Guardian::GuardianEarlyPTInitializationStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<TelemetryEventWrapper,std::__ndk1::allocator<TelemetryEventWrapper>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::TrackingLostStateMachine,std::__ndk1::allocator<OVR::Guardian::TrackingLostStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::CycleLogSpaceMenuItem,std::__ndk1::allocator<OVR::Guardian::CycleLogSpaceMenuItem>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianInitializationStateMachine,std::__ndk1::allocator<OVR::Guardian::GuardianInitializationStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianSetupStateMachine,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::DebugTextMenuItem,std::__ndk1::allocator<OVR::Guardian::DebugTextMenuItem>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::FeatureMenuItem,std::__ndk1::allocator<OVR::Guardian::FeatureMenuItem>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::VerifyGuardianStateMachine,std::__ndk1::allocator<OVR::Guardian::VerifyGuardianStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<OVR::Guardian::LeftBoundsStateMachine,std::__ndk1::allocator<OVR::Guardian::LeftBoundsStateMachine>>
   std::__ndk1::__shared_weak_count member function inherited by
   std::__ndk1::__shared_ptr_emplace<reflect::RPCHandler<unsigned_long,int>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_long,int>>>
    */

undefined8 __thiscall std::__ndk1::__shared_weak_count::__get_deleter(__shared_weak_count *this)

{
  return 0;
}


// ==== 004e7cb8  std::__ndk1::__shared_weak_count::__release_shared  size=108

/* std::__ndk1::__shared_weak_count::__release_shared() */

void __thiscall std::__ndk1::__shared_weak_count::__release_shared(__shared_weak_count *this)

{
  long lVar1;
  undefined8 extraout_x1;
  __cxa_pure_virtual *UNRECOVERED_JUMPTABLE;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  lVar1 = FUN_005061a0(-1,(long *)(this + 1));
  if ((lVar1 == 0) &&
     (((*this->vftablePtr->__cxa_pure_virtual)(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7)
      , this[2].vftablePtr == (__shared_weak_count_vftable *)0x0 ||
      (lVar1 = FUN_005061a0(-1,(long *)(this + 2)), lVar1 == 0)))) {
    UNRECOVERED_JUMPTABLE = this->vftablePtr->__cxa_pure_virtual;
                    /* WARNING: Could not recover jumptable at 0x004e7d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(this,UNRECOVERED_JUMPTABLE,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    return;
  }
  return;
}


// ==== 004e7d24  std::__ndk1::__shared_weak_count::__release_weak  size=60

/* std::__ndk1::__shared_weak_count::__release_weak() */

void __thiscall std::__ndk1::__shared_weak_count::__release_weak(__shared_weak_count *this)

{
  long lVar1;
  __cxa_pure_virtual *UNRECOVERED_JUMPTABLE;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((this[2].vftablePtr != (__shared_weak_count_vftable *)0x0) &&
     (lVar1 = FUN_005061a0(-1,(long *)(this + 2)), lVar1 != 0)) {
    return;
  }
  UNRECOVERED_JUMPTABLE = this->vftablePtr->__cxa_pure_virtual;
                    /* WARNING: Could not recover jumptable at 0x004e7d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,UNRECOVERED_JUMPTABLE,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
  return;
}


// ==== 004e7d60  std::__ndk1::__shared_weak_count::lock  size=84

/* std::__ndk1::__shared_weak_count::lock() */

__shared_weak_count * __thiscall std::__ndk1::__shared_weak_count::lock(__shared_weak_count *this)

{
  __shared_weak_count_vftable *p_Var1;
  bool bVar2;
  __shared_weak_count_vftable *p_Var3;
  
  p_Var1 = this[1].vftablePtr;
  do {
    if (p_Var1 == (__shared_weak_count_vftable *)0xffffffffffffffff) {
      return (__shared_weak_count *)0x0;
    }
    p_Var3 = (__shared_weak_count_vftable *)
             FUN_00506050((long)p_Var1,(long)((long)&p_Var1->~__shared_weak_count + 1),
                          (long *)(this + 1));
    bVar2 = p_Var3 != p_Var1;
    p_Var1 = p_Var3;
  } while (bVar2);
  return (__shared_weak_count *)this;
}


// ==== 004e7c28  std::__ndk1::__shared_weak_count::~__shared_weak_count  size=4

/* std::__ndk1::__shared_weak_count::~__shared_weak_count() */

void __thiscall std::__ndk1::__shared_weak_count::~__shared_weak_count(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x4e7c2c);
  (*pcVar1)();
}


// ==== 00450558  std::__ndk1::__sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=548

/* unsigned int std::__ndk1::__sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned
   long, unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*>(std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

undefined8
std::__ndk1::
__sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
          (ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = *param_2;
  uVar2 = *param_1;
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
LAB_004505ac:
      uVar2 = *param_3;
      if (uVar1 <= uVar2) {
        if (uVar1 < uVar2) {
          return 0;
        }
        if (param_2[1] <= param_3[1]) {
          if (param_2[1] < param_3[1]) {
            return 0;
          }
          if (param_2[2] <= param_3[2]) {
            return 0;
          }
        }
      }
      *param_2 = uVar2;
      *param_3 = uVar1;
      uVar1 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = uVar1;
      uVar1 = param_2[2];
      param_2[2] = param_3[2];
      param_3[2] = uVar1;
      uVar1 = *param_2;
      uVar2 = *param_1;
      if (uVar2 <= uVar1) {
        if (uVar2 < uVar1) {
          return 1;
        }
        if (param_1[1] <= param_2[1]) {
          if (param_1[1] < param_2[1]) {
            return 1;
          }
          if (param_1[2] <= param_2[2]) {
            return 1;
          }
        }
      }
      *param_1 = uVar1;
      *param_2 = uVar2;
      uVar1 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = uVar1;
      uVar1 = param_1[2];
      param_1[2] = param_2[2];
      param_2[2] = uVar1;
      return 2;
    }
    if ((param_1[1] <= param_2[1]) && ((param_1[1] < param_2[1] || (param_1[2] <= param_2[2]))))
    goto LAB_004505ac;
  }
  uVar3 = *param_3;
  if (uVar1 <= uVar3) {
    if (uVar3 <= uVar1) {
      if ((param_3[1] < param_2[1]) || ((param_3[1] <= param_2[1] && (param_3[2] < param_2[2]))))
      goto LAB_00450574;
    }
    *param_1 = uVar1;
    *param_2 = uVar2;
    uVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar1;
    uVar3 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = uVar3;
    uVar1 = *param_3;
    uVar2 = *param_2;
    if (uVar2 <= uVar1) {
      if (uVar2 < uVar1) {
        return 1;
      }
      if (param_2[1] <= param_3[1]) {
        if (param_2[1] < param_3[1]) {
          return 1;
        }
        if (uVar3 <= param_3[2]) {
          return 1;
        }
      }
    }
    *param_2 = uVar1;
    *param_3 = uVar2;
    uVar1 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar1;
    uVar1 = param_2[2];
    param_2[2] = param_3[2];
    param_3[2] = uVar1;
    return 2;
  }
LAB_00450574:
  *param_1 = uVar3;
  *param_3 = uVar2;
  uVar1 = param_1[1];
  param_1[1] = param_3[1];
  param_3[1] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_3[2];
  param_3[2] = uVar1;
  return 1;
}


// ==== 0045077c  std::__ndk1::__sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=396

/* unsigned int std::__ndk1::__sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned
   long, unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*>(std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

ulong std::__ndk1::
      __sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                (ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar2 = __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                    (param_1,param_2,param_3);
  uVar3 = *param_4;
  uVar4 = *param_3;
  if (uVar4 <= uVar3) {
    if (uVar4 < uVar3) {
LAB_004507d4:
      return uVar2 & 0xffffffff;
    }
    if (param_3[1] <= param_4[1]) {
      if (param_3[1] < param_4[1]) goto LAB_004507d4;
      if (param_3[2] <= param_4[2]) {
        return uVar2 & 0xffffffff;
      }
    }
  }
  *param_3 = uVar3;
  *param_4 = uVar4;
  uVar3 = param_3[1];
  param_3[1] = param_4[1];
  param_4[1] = uVar3;
  uVar3 = param_3[2];
  param_3[2] = param_4[2];
  param_4[2] = uVar3;
  uVar3 = *param_3;
  uVar4 = *param_2;
  iVar1 = (int)uVar2;
  if (uVar4 <= uVar3) {
    uVar2 = (ulong)(iVar1 + 1);
    if (uVar4 < uVar3) {
      return uVar2;
    }
    if (param_2[1] <= param_3[1]) {
      if (param_2[1] < param_3[1]) {
        return uVar2;
      }
      if (param_2[2] <= param_3[2]) {
        return uVar2;
      }
    }
  }
  *param_2 = uVar3;
  *param_3 = uVar4;
  uVar2 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = uVar2;
  uVar2 = param_2[2];
  param_2[2] = param_3[2];
  param_3[2] = uVar2;
  uVar2 = *param_2;
  uVar3 = *param_1;
  if (uVar3 <= uVar2) {
    uVar4 = (ulong)(iVar1 + 2);
    if (uVar3 < uVar2) {
      return uVar4;
    }
    if (param_1[1] <= param_2[1]) {
      if (param_1[1] < param_2[1]) {
        return uVar4;
      }
      if (param_1[2] <= param_2[2]) {
        return uVar4;
      }
    }
  }
  *param_1 = uVar2;
  *param_2 = uVar3;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar2;
  uVar2 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar2;
  return (ulong)(iVar1 + 3);
}


// ==== 004bb94c  std::__ndk1::__sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>  size=268

/* unsigned int std::__ndk1::__sort5<std::__ndk1::__less<long double, long double>&, long
   double*>(long double*, long double*, long double*, long double*, long double*,
   std::__ndk1::__less<long double, long double>&) */

ulong std::__ndk1::__sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>
                (undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                undefined1 (*param_4) [16],undefined1 (*param_5) [16])

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar1 = FUN_004bb87c(param_1,param_2,param_3,param_4);
  uVar6 = *(undefined8 *)(*param_5 + 8);
  uVar5 = *(undefined8 *)*param_5;
  uVar4 = uVar1 & 0xffffffff;
  uVar8 = *(undefined8 *)(*param_4 + 8);
  uVar7 = *(undefined8 *)*param_4;
  uVar2 = FUN_005053fc(*param_5,*param_4);
  if ((int)uVar2 < 0) {
    *(undefined8 *)(*param_4 + 8) = uVar6;
    *(undefined8 *)*param_4 = uVar5;
    *(undefined8 *)(*param_5 + 8) = uVar8;
    *(undefined8 *)*param_5 = uVar7;
    uVar6 = *(undefined8 *)(*param_4 + 8);
    uVar5 = *(undefined8 *)*param_4;
    uVar8 = *(undefined8 *)(*param_3 + 8);
    uVar7 = *(undefined8 *)*param_3;
    uVar2 = FUN_005053fc(*param_4,*param_3);
    iVar3 = (int)uVar1;
    if ((int)uVar2 < 0) {
      *(undefined8 *)(*param_3 + 8) = uVar6;
      *(undefined8 *)*param_3 = uVar5;
      *(undefined8 *)(*param_4 + 8) = uVar8;
      *(undefined8 *)*param_4 = uVar7;
      uVar6 = *(undefined8 *)(*param_3 + 8);
      uVar5 = *(undefined8 *)*param_3;
      uVar8 = *(undefined8 *)(*param_2 + 8);
      uVar7 = *(undefined8 *)*param_2;
      uVar1 = FUN_005053fc(*param_3,*param_2);
      if ((int)uVar1 < 0) {
        *(undefined8 *)(*param_2 + 8) = uVar6;
        *(undefined8 *)*param_2 = uVar5;
        *(undefined8 *)(*param_3 + 8) = uVar8;
        *(undefined8 *)*param_3 = uVar7;
        uVar6 = *(undefined8 *)(*param_2 + 8);
        uVar5 = *(undefined8 *)*param_2;
        uVar8 = *(undefined8 *)(*param_1 + 8);
        uVar7 = *(undefined8 *)*param_1;
        uVar1 = FUN_005053fc(*param_2,*param_1);
        if ((int)uVar1 < 0) {
          uVar4 = (ulong)(iVar3 + 4);
          *(undefined8 *)(*param_1 + 8) = uVar6;
          *(undefined8 *)*param_1 = uVar5;
          *(undefined8 *)(*param_2 + 8) = uVar8;
          *(undefined8 *)*param_2 = uVar7;
        }
        else {
          uVar4 = (ulong)(iVar3 + 3);
        }
      }
      else {
        uVar4 = (ulong)(iVar3 + 2);
      }
    }
    else {
      uVar4 = (ulong)(iVar3 + 1);
    }
  }
  return uVar4;
}


// ==== 004b5b94  std::__ndk1::__sort<std::__ndk1::__less<char,char>&,char*>  size=764

/* void std::__ndk1::__sort<std::__ndk1::__less<char, char>&, char*>(char*, char*,
   std::__ndk1::__less<char, char>&) */

byte * std::__ndk1::__sort<std::__ndk1::__less<char,char>&,char*>
                 (byte *param_1,byte *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  pbVar12 = param_1;
LAB_004b5bb0:
  pbVar13 = param_2 + -1;
  pbVar10 = pbVar12;
LAB_004b5bb8:
  pbVar12 = pbVar10;
  uVar8 = (long)param_2 - (long)pbVar12;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b5dc4_caseD_0;
  case 2:
    bVar2 = *pbVar12;
    if (bVar2 <= param_2[-1]) {
      return param_1;
    }
    *pbVar12 = param_2[-1];
    param_2[-1] = bVar2;
    return param_1;
  case 3:
    uVar6 = FUN_004b5e90(pbVar12,pbVar12 + 1,pbVar13);
    return (byte *)(ulong)uVar6;
  case 4:
    uVar6 = FUN_004b5f20(pbVar12,pbVar12 + 1,pbVar12 + 2,pbVar13);
    return (byte *)(ulong)uVar6;
  case 5:
    uVar6 = FUN_004b5fb0(pbVar12,pbVar12 + 1,pbVar12 + 2,pbVar12 + 3,pbVar13);
    return (byte *)(ulong)uVar6;
  default:
    if ((long)uVar8 < 0x1f) {
      uVar6 = FUN_004b6064(pbVar12,param_2);
      return (byte *)(ulong)uVar6;
    }
    pbVar10 = pbVar12 + (uVar8 >> 1);
    if (uVar8 < 1000) {
      uVar6 = FUN_004b5e90(pbVar12,pbVar10,pbVar13);
    }
    else {
      uVar6 = FUN_004b5fb0(pbVar12,pbVar12 + (uVar8 >> 2),pbVar10,pbVar10 + (uVar8 >> 2),pbVar13);
    }
    param_1 = (byte *)(ulong)uVar6;
    bVar2 = *pbVar12;
    pbVar9 = pbVar13;
    if (*pbVar10 <= bVar2) break;
    goto LAB_004b5c48;
  }
  while (pbVar9 = pbVar9 + -1, pbVar9 != pbVar12) {
    if (*pbVar9 < *pbVar10) goto code_r0x004b5c3c;
  }
  pbVar9 = pbVar12 + 1;
  pbVar10 = pbVar9;
  if (*pbVar13 <= bVar2) {
    while( true ) {
      if (pbVar10 == pbVar13) {
        return param_1;
      }
      bVar3 = *pbVar10;
      if (bVar2 < bVar3) break;
      pbVar10 = pbVar10 + 1;
    }
    pbVar9 = pbVar10 + 1;
    *pbVar10 = *pbVar13;
    *pbVar13 = bVar3;
  }
  pbVar11 = pbVar13;
  if (pbVar9 == pbVar13) {
    return param_1;
  }
  while( true ) {
    do {
      pbVar10 = pbVar9;
      pbVar9 = pbVar10 + 1;
      bVar2 = *pbVar10;
    } while (bVar2 <= *pbVar12);
    do {
      pbVar11 = pbVar11 + -1;
    } while (*pbVar12 < *pbVar11);
    if (pbVar11 <= pbVar10) break;
    *pbVar10 = *pbVar11;
    *pbVar11 = bVar2;
  }
  goto LAB_004b5bb8;
code_r0x004b5c3c:
  param_1 = (byte *)(ulong)(uVar6 + 1);
  *pbVar12 = *pbVar9;
  *pbVar9 = bVar2;
LAB_004b5c48:
  iVar7 = (int)param_1;
  pbVar11 = pbVar12 + 1;
  pbVar14 = pbVar11;
  if (pbVar11 < pbVar9) {
    while( true ) {
      iVar7 = (int)param_1;
      do {
        pbVar11 = pbVar14;
        pbVar14 = pbVar11 + 1;
        bVar2 = *pbVar11;
      } while (bVar2 < *pbVar10);
      do {
        pbVar9 = pbVar9 + -1;
      } while (*pbVar10 <= *pbVar9);
      if (pbVar9 < pbVar11) break;
      param_1 = (byte *)(ulong)(iVar7 + 1);
      pbVar1 = pbVar9;
      if (pbVar11 != pbVar10) {
        pbVar1 = pbVar10;
      }
      *pbVar11 = *pbVar9;
      *pbVar9 = bVar2;
      pbVar10 = pbVar1;
    }
  }
  if (pbVar11 != pbVar10) {
    bVar2 = *pbVar11;
    if (*pbVar10 < bVar2) {
      iVar7 = iVar7 + 1;
      *pbVar11 = *pbVar10;
      *pbVar10 = bVar2;
    }
  }
  if (iVar7 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>(pbVar12,pbVar11);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>(pbVar11 + 1,param_2);
    param_1 = (byte *)(ulong)bVar5;
    if (bVar5) goto LAB_004b5da4;
    pbVar10 = pbVar11 + 1;
    if (bVar4) goto LAB_004b5bb8;
  }
  if ((long)param_2 - (long)pbVar11 <= (long)pbVar11 - (long)pbVar12) {
    param_1 = __sort<std::__ndk1::__less<char,char>&,char*>(pbVar11 + 1,param_2,param_3);
    param_2 = pbVar11;
    goto LAB_004b5bb0;
  }
  param_1 = __sort<std::__ndk1::__less<char,char>&,char*>(pbVar12,pbVar11,param_3);
  pbVar10 = pbVar11 + 1;
  goto LAB_004b5bb8;
LAB_004b5da4:
  param_2 = pbVar11;
  if (bVar4) {
switchD_004b5dc4_caseD_0:
    return param_1;
  }
  goto LAB_004b5bb0;
}


// ==== 004bac4c  std::__ndk1::__sort<std::__ndk1::__less<double,double>&,double*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<double, double>&, double*>(double*, double*,
   std::__ndk1::__less<double, double>&) */

double * std::__ndk1::__sort<std::__ndk1::__less<double,double>&,double*>
                   (double *param_1,double *param_2,undefined8 param_3)

{
  ulong uVar1;
  double *pdVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  ulong uVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  double dVar16;
  double dVar17;
  
  pdVar13 = param_1;
LAB_004bac70:
  pdVar14 = param_2 + -1;
  pdVar9 = pdVar13;
LAB_004bac78:
  pdVar13 = pdVar9;
  uVar11 = (long)param_2 - (long)pdVar13;
  uVar7 = (long)uVar11 >> 3;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004baeac_caseD_0;
  case 2:
    dVar16 = *pdVar13;
    if (dVar16 <= param_2[-1]) {
      return param_1;
    }
    *pdVar13 = param_2[-1];
    param_2[-1] = dVar16;
    return param_1;
  case 3:
    uVar5 = FUN_004baf8c(pdVar13,pdVar13 + 1,pdVar14);
    return (double *)(ulong)uVar5;
  case 4:
    uVar5 = FUN_004bb01c(pdVar13,pdVar13 + 1,pdVar13 + 2,pdVar14);
    return (double *)(ulong)uVar5;
  case 5:
    uVar5 = FUN_004bb0ac(pdVar13,pdVar13 + 1,pdVar13 + 2,pdVar13 + 3,pdVar14);
    return (double *)(ulong)uVar5;
  default:
    if ((long)uVar11 < 0xf8) {
      uVar5 = FUN_004bb160(pdVar13,param_2);
      return (double *)(ulong)uVar5;
    }
    uVar1 = uVar7;
    if ((long)uVar7 < 0) {
      uVar1 = uVar7 + 1;
    }
    pdVar9 = (double *)((long)pdVar13 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar11 < 0x1f39) {
      uVar5 = FUN_004baf8c(pdVar13,pdVar9,pdVar14);
    }
    else {
      uVar11 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar11 = uVar7;
      }
      lVar8 = (uVar11 & 0x7ffffffffffffffc) * 2;
      uVar5 = FUN_004bb0ac(pdVar13,(double *)((long)pdVar13 + lVar8),pdVar9,
                           (double *)((long)pdVar9 + lVar8),pdVar14);
    }
    param_1 = (double *)(ulong)uVar5;
    dVar16 = *pdVar13;
    pdVar10 = pdVar14;
    if (*pdVar9 <= dVar16) break;
    goto LAB_004bad30;
  }
  while (pdVar10 = pdVar10 + -1, pdVar10 != pdVar13) {
    if (*pdVar10 < *pdVar9) goto code_r0x004bad24;
  }
  pdVar10 = pdVar13 + 1;
  pdVar9 = pdVar10;
  if (*pdVar14 <= dVar16) {
    while( true ) {
      if (pdVar9 == pdVar14) {
        return param_1;
      }
      dVar17 = *pdVar9;
      if (dVar16 < dVar17) break;
      pdVar9 = pdVar9 + 1;
    }
    pdVar10 = pdVar9 + 1;
    *pdVar9 = *pdVar14;
    *pdVar14 = dVar17;
  }
  pdVar12 = pdVar14;
  if (pdVar10 == pdVar14) {
    return param_1;
  }
  while( true ) {
    do {
      pdVar9 = pdVar10;
      pdVar10 = pdVar9 + 1;
      dVar16 = *pdVar9;
    } while (dVar16 <= *pdVar13);
    do {
      pdVar12 = pdVar12 + -1;
    } while (*pdVar13 < *pdVar12);
    if (pdVar12 <= pdVar9) break;
    *pdVar9 = *pdVar12;
    *pdVar12 = dVar16;
  }
  goto LAB_004bac78;
code_r0x004bad24:
  param_1 = (double *)(ulong)(uVar5 + 1);
  *pdVar13 = *pdVar10;
  *pdVar10 = dVar16;
LAB_004bad30:
  iVar6 = (int)param_1;
  pdVar12 = pdVar13 + 1;
  pdVar15 = pdVar12;
  if (pdVar12 < pdVar10) {
    while( true ) {
      iVar6 = (int)param_1;
      do {
        pdVar12 = pdVar15;
        pdVar15 = pdVar12 + 1;
        dVar16 = *pdVar12;
      } while (dVar16 < *pdVar9);
      do {
        pdVar10 = pdVar10 + -1;
      } while (*pdVar9 <= *pdVar10);
      if (pdVar10 < pdVar12) break;
      param_1 = (double *)(ulong)(iVar6 + 1);
      pdVar2 = pdVar10;
      if (pdVar12 != pdVar9) {
        pdVar2 = pdVar9;
      }
      *pdVar12 = *pdVar10;
      *pdVar10 = dVar16;
      pdVar9 = pdVar2;
    }
  }
  if (pdVar12 != pdVar9) {
    dVar16 = *pdVar12;
    if (*pdVar9 < dVar16) {
      iVar6 = iVar6 + 1;
      *pdVar12 = *pdVar9;
      *pdVar9 = dVar16;
    }
  }
  if (iVar6 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>
                      (pdVar13,pdVar12);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>
                      (pdVar12 + 1,param_2);
    param_1 = (double *)(ulong)bVar4;
    if (bVar4) goto LAB_004bae8c;
    pdVar9 = pdVar12 + 1;
    if (bVar3) goto LAB_004bac78;
  }
  if ((long)param_2 - (long)pdVar12 <= (long)pdVar12 - (long)pdVar13) {
    param_1 = __sort<std::__ndk1::__less<double,double>&,double*>(pdVar12 + 1,param_2,param_3);
    param_2 = pdVar12;
    goto LAB_004bac70;
  }
  param_1 = __sort<std::__ndk1::__less<double,double>&,double*>(pdVar13,pdVar12,param_3);
  pdVar9 = pdVar12 + 1;
  goto LAB_004bac78;
LAB_004bae8c:
  param_2 = pdVar12;
  if (bVar3) {
switchD_004baeac_caseD_0:
    return param_1;
  }
  goto LAB_004bac70;
}


// ==== 004ba558  std::__ndk1::__sort<std::__ndk1::__less<float,float>&,float*>  size=800

/* void std::__ndk1::__sort<std::__ndk1::__less<float, float>&, float*>(float*, float*,
   std::__ndk1::__less<float, float>&) */

float * std::__ndk1::__sort<std::__ndk1::__less<float,float>&,float*>
                  (float *param_1,float *param_2,undefined8 param_3)

{
  ulong uVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  ulong uVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  
  pfVar12 = param_1;
LAB_004ba574:
  pfVar13 = param_2 + -1;
  pfVar8 = pfVar12;
LAB_004ba57c:
  pfVar12 = pfVar8;
  uVar10 = (long)param_2 - (long)pfVar12;
  uVar7 = (long)uVar10 >> 2;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004ba7ac_caseD_0;
  case 2:
    fVar15 = *pfVar12;
    if (fVar15 <= param_2[-1]) {
      return param_1;
    }
    *pfVar12 = param_2[-1];
    param_2[-1] = fVar15;
    return param_1;
  case 3:
    uVar5 = FUN_004ba878(pfVar12,pfVar12 + 1,pfVar13);
    return (float *)(ulong)uVar5;
  case 4:
    uVar5 = FUN_004ba908(pfVar12,pfVar12 + 1,pfVar12 + 2,pfVar13);
    return (float *)(ulong)uVar5;
  case 5:
    uVar5 = FUN_004ba998(pfVar12,pfVar12 + 1,pfVar12 + 2,pfVar12 + 3,pfVar13);
    return (float *)(ulong)uVar5;
  default:
    if ((long)uVar10 < 0x7c) {
      uVar5 = FUN_004baa4c(pfVar12,param_2);
      return (float *)(ulong)uVar5;
    }
    uVar1 = uVar7;
    if ((long)uVar7 < 0) {
      uVar1 = uVar7 + 1;
    }
    pfVar8 = (float *)((long)pfVar12 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar10 < 0xf9d) {
      uVar5 = FUN_004ba878(pfVar12,pfVar8,pfVar13);
    }
    else {
      uVar10 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar10 = uVar7;
      }
      uVar5 = FUN_004ba998(pfVar12,(float *)((long)pfVar12 + (uVar10 & 0xfffffffffffffffc)),pfVar8,
                           (float *)((long)pfVar8 + (uVar10 & 0xfffffffffffffffc)),pfVar13);
    }
    param_1 = (float *)(ulong)uVar5;
    fVar15 = *pfVar12;
    pfVar9 = pfVar13;
    if (*pfVar8 <= fVar15) break;
    goto LAB_004ba630;
  }
  while (pfVar9 = pfVar9 + -1, pfVar9 != pfVar12) {
    if (*pfVar9 < *pfVar8) goto code_r0x004ba624;
  }
  pfVar9 = pfVar12 + 1;
  pfVar8 = pfVar9;
  if (*pfVar13 <= fVar15) {
    while( true ) {
      if (pfVar8 == pfVar13) {
        return param_1;
      }
      fVar16 = *pfVar8;
      if (fVar15 < fVar16) break;
      pfVar8 = pfVar8 + 1;
    }
    pfVar9 = pfVar8 + 1;
    *pfVar8 = *pfVar13;
    *pfVar13 = fVar16;
  }
  pfVar11 = pfVar13;
  if (pfVar9 == pfVar13) {
    return param_1;
  }
  while( true ) {
    do {
      pfVar8 = pfVar9;
      pfVar9 = pfVar8 + 1;
      fVar15 = *pfVar8;
    } while (fVar15 <= *pfVar12);
    do {
      pfVar11 = pfVar11 + -1;
    } while (*pfVar12 < *pfVar11);
    if (pfVar11 <= pfVar8) break;
    *pfVar8 = *pfVar11;
    *pfVar11 = fVar15;
  }
  goto LAB_004ba57c;
code_r0x004ba624:
  param_1 = (float *)(ulong)(uVar5 + 1);
  *pfVar12 = *pfVar9;
  *pfVar9 = fVar15;
LAB_004ba630:
  iVar6 = (int)param_1;
  pfVar11 = pfVar12 + 1;
  pfVar14 = pfVar11;
  if (pfVar11 < pfVar9) {
    while( true ) {
      iVar6 = (int)param_1;
      do {
        pfVar11 = pfVar14;
        pfVar14 = pfVar11 + 1;
        fVar15 = *pfVar11;
      } while (fVar15 < *pfVar8);
      do {
        pfVar9 = pfVar9 + -1;
      } while (*pfVar8 <= *pfVar9);
      if (pfVar9 < pfVar11) break;
      param_1 = (float *)(ulong)(iVar6 + 1);
      pfVar2 = pfVar9;
      if (pfVar11 != pfVar8) {
        pfVar2 = pfVar8;
      }
      *pfVar11 = *pfVar9;
      *pfVar9 = fVar15;
      pfVar8 = pfVar2;
    }
  }
  if (pfVar11 != pfVar8) {
    fVar15 = *pfVar11;
    if (*pfVar8 < fVar15) {
      iVar6 = iVar6 + 1;
      *pfVar11 = *pfVar8;
      *pfVar8 = fVar15;
    }
  }
  if (iVar6 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>(pfVar12,pfVar11);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>
                      (pfVar11 + 1,param_2);
    param_1 = (float *)(ulong)bVar4;
    if (bVar4) goto LAB_004ba78c;
    pfVar8 = pfVar11 + 1;
    if (bVar3) goto LAB_004ba57c;
  }
  if ((long)param_2 - (long)pfVar11 <= (long)pfVar11 - (long)pfVar12) {
    param_1 = __sort<std::__ndk1::__less<float,float>&,float*>(pfVar11 + 1,param_2,param_3);
    param_2 = pfVar11;
    goto LAB_004ba574;
  }
  param_1 = __sort<std::__ndk1::__less<float,float>&,float*>(pfVar12,pfVar11,param_3);
  pfVar8 = pfVar11 + 1;
  goto LAB_004ba57c;
LAB_004ba78c:
  param_2 = pfVar11;
  if (bVar3) {
switchD_004ba7ac_caseD_0:
    return param_1;
  }
  goto LAB_004ba574;
}


// ==== 004b8270  std::__ndk1::__sort<std::__ndk1::__less<int,int>&,int*>  size=800

/* void std::__ndk1::__sort<std::__ndk1::__less<int, int>&, int*>(int*, int*,
   std::__ndk1::__less<int, int>&) */

int * std::__ndk1::__sort<std::__ndk1::__less<int,int>&,int*>
                (int *param_1,int *param_2,undefined8 param_3)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  
  piVar13 = param_1;
LAB_004b828c:
  piVar14 = param_2 + -1;
  piVar9 = piVar13;
LAB_004b8294:
  piVar13 = piVar9;
  uVar11 = (long)param_2 - (long)piVar13;
  uVar8 = (long)uVar11 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b84c4_caseD_0;
  case 2:
    iVar7 = *piVar13;
    if (iVar7 <= param_2[-1]) {
      return param_1;
    }
    *piVar13 = param_2[-1];
    param_2[-1] = iVar7;
    return param_1;
  case 3:
    uVar6 = FUN_004b8590(piVar13,piVar13 + 1,piVar14);
    return (int *)(ulong)uVar6;
  case 4:
    uVar6 = FUN_004b8620(piVar13,piVar13 + 1,piVar13 + 2,piVar14);
    return (int *)(ulong)uVar6;
  case 5:
    uVar6 = FUN_004b86b0(piVar13,piVar13 + 1,piVar13 + 2,piVar13 + 3,piVar14);
    return (int *)(ulong)uVar6;
  default:
    if ((long)uVar11 < 0x7c) {
      uVar6 = FUN_004b8764(piVar13,param_2);
      return (int *)(ulong)uVar6;
    }
    uVar1 = uVar8;
    if ((long)uVar8 < 0) {
      uVar1 = uVar8 + 1;
    }
    piVar9 = (int *)((long)piVar13 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar11 < 0xf9d) {
      uVar6 = FUN_004b8590(piVar13,piVar9,piVar14);
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
      uVar6 = FUN_004b86b0(piVar13,(int *)((long)piVar13 + (uVar11 & 0xfffffffffffffffc)),piVar9,
                           (int *)((long)piVar9 + (uVar11 & 0xfffffffffffffffc)),piVar14);
    }
    param_1 = (int *)(ulong)uVar6;
    iVar7 = *piVar13;
    piVar10 = piVar14;
    if (*piVar9 <= iVar7) break;
    goto LAB_004b8348;
  }
  while (piVar10 = piVar10 + -1, piVar10 != piVar13) {
    if (*piVar10 < *piVar9) goto code_r0x004b833c;
  }
  piVar10 = piVar13 + 1;
  piVar9 = piVar10;
  if (*piVar14 <= iVar7) {
    while( true ) {
      if (piVar9 == piVar14) {
        return param_1;
      }
      iVar3 = *piVar9;
      if (iVar7 < iVar3) break;
      piVar9 = piVar9 + 1;
    }
    piVar10 = piVar9 + 1;
    *piVar9 = *piVar14;
    *piVar14 = iVar3;
  }
  piVar12 = piVar14;
  if (piVar10 == piVar14) {
    return param_1;
  }
  while( true ) {
    do {
      piVar9 = piVar10;
      piVar10 = piVar9 + 1;
      iVar7 = *piVar9;
    } while (iVar7 <= *piVar13);
    do {
      piVar12 = piVar12 + -1;
    } while (*piVar13 < *piVar12);
    if (piVar12 <= piVar9) break;
    *piVar9 = *piVar12;
    *piVar12 = iVar7;
  }
  goto LAB_004b8294;
code_r0x004b833c:
  param_1 = (int *)(ulong)(uVar6 + 1);
  *piVar13 = *piVar10;
  *piVar10 = iVar7;
LAB_004b8348:
  iVar7 = (int)param_1;
  piVar12 = piVar13 + 1;
  piVar15 = piVar12;
  if (piVar12 < piVar10) {
    while( true ) {
      iVar7 = (int)param_1;
      do {
        piVar12 = piVar15;
        piVar15 = piVar12 + 1;
        iVar3 = *piVar12;
      } while (iVar3 < *piVar9);
      do {
        piVar10 = piVar10 + -1;
      } while (*piVar9 <= *piVar10);
      if (piVar10 < piVar12) break;
      param_1 = (int *)(ulong)(iVar7 + 1);
      piVar2 = piVar10;
      if (piVar12 != piVar9) {
        piVar2 = piVar9;
      }
      *piVar12 = *piVar10;
      *piVar10 = iVar3;
      piVar9 = piVar2;
    }
  }
  if (piVar12 != piVar9) {
    iVar3 = *piVar12;
    if (*piVar9 < iVar3) {
      iVar7 = iVar7 + 1;
      *piVar12 = *piVar9;
      *piVar9 = iVar3;
    }
  }
  if (iVar7 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>(piVar13,piVar12);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>(piVar12 + 1,param_2);
    param_1 = (int *)(ulong)bVar5;
    if (bVar5) goto LAB_004b84a4;
    piVar9 = piVar12 + 1;
    if (bVar4) goto LAB_004b8294;
  }
  if ((long)param_2 - (long)piVar12 <= (long)piVar12 - (long)piVar13) {
    param_1 = __sort<std::__ndk1::__less<int,int>&,int*>(piVar12 + 1,param_2,param_3);
    param_2 = piVar12;
    goto LAB_004b828c;
  }
  param_1 = __sort<std::__ndk1::__less<int,int>&,int*>(piVar13,piVar12,param_3);
  piVar9 = piVar12 + 1;
  goto LAB_004b8294;
LAB_004b84a4:
  param_2 = piVar12;
  if (bVar4) {
switchD_004b84c4_caseD_0:
    return param_1;
  }
  goto LAB_004b828c;
}


// ==== 004b8de8  std::__ndk1::__sort<std::__ndk1::__less<long,long>&,long*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<long, long>&, long*>(long*, long*,
   std::__ndk1::__less<long, long>&) */

long * std::__ndk1::__sort<std::__ndk1::__less<long,long>&,long*>
                 (long *param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  
  plVar14 = param_1;
LAB_004b8e0c:
  plVar15 = param_2 + -1;
  plVar9 = plVar14;
LAB_004b8e14:
  plVar14 = plVar9;
  uVar11 = (long)param_2 - (long)plVar14;
  uVar7 = (long)uVar11 >> 3;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004b9048_caseD_0;
  case 2:
    lVar8 = *plVar14;
    if (lVar8 <= param_2[-1]) {
      return param_1;
    }
    *plVar14 = param_2[-1];
    param_2[-1] = lVar8;
    return param_1;
  case 3:
    uVar5 = FUN_004b9128(plVar14,plVar14 + 1,plVar15);
    return (long *)(ulong)uVar5;
  case 4:
    uVar5 = FUN_004b91b8(plVar14,plVar14 + 1,plVar14 + 2,plVar15);
    return (long *)(ulong)uVar5;
  case 5:
    uVar5 = FUN_004b9248(plVar14,plVar14 + 1,plVar14 + 2,plVar14 + 3,plVar15);
    return (long *)(ulong)uVar5;
  default:
    if ((long)uVar11 < 0xf8) {
      uVar5 = FUN_004b92fc(plVar14,param_2);
      return (long *)(ulong)uVar5;
    }
    uVar1 = uVar7;
    if ((long)uVar7 < 0) {
      uVar1 = uVar7 + 1;
    }
    plVar9 = (long *)((long)plVar14 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar11 < 0x1f39) {
      uVar5 = FUN_004b9128(plVar14,plVar9,plVar15);
    }
    else {
      uVar11 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar11 = uVar7;
      }
      lVar8 = (uVar11 & 0x7ffffffffffffffc) * 2;
      uVar5 = FUN_004b9248(plVar14,(long *)((long)plVar14 + lVar8),plVar9,
                           (long *)((long)plVar9 + lVar8),plVar15);
    }
    param_1 = (long *)(ulong)uVar5;
    lVar8 = *plVar14;
    plVar10 = plVar15;
    if (*plVar9 <= lVar8) break;
    goto LAB_004b8ecc;
  }
  while (plVar10 = plVar10 + -1, plVar10 != plVar14) {
    if (*plVar10 < *plVar9) goto code_r0x004b8ec0;
  }
  plVar10 = plVar14 + 1;
  plVar9 = plVar10;
  if (*plVar15 <= lVar8) {
    while( true ) {
      if (plVar9 == plVar15) {
        return param_1;
      }
      lVar13 = *plVar9;
      if (lVar8 < lVar13) break;
      plVar9 = plVar9 + 1;
    }
    plVar10 = plVar9 + 1;
    *plVar9 = *plVar15;
    *plVar15 = lVar13;
  }
  plVar12 = plVar15;
  if (plVar10 == plVar15) {
    return param_1;
  }
  while( true ) {
    do {
      plVar9 = plVar10;
      plVar10 = plVar9 + 1;
      lVar8 = *plVar9;
    } while (lVar8 <= *plVar14);
    do {
      plVar12 = plVar12 + -1;
    } while (*plVar14 < *plVar12);
    if (plVar12 <= plVar9) break;
    *plVar9 = *plVar12;
    *plVar12 = lVar8;
  }
  goto LAB_004b8e14;
code_r0x004b8ec0:
  param_1 = (long *)(ulong)(uVar5 + 1);
  *plVar14 = *plVar10;
  *plVar10 = lVar8;
LAB_004b8ecc:
  iVar6 = (int)param_1;
  plVar12 = plVar14 + 1;
  plVar16 = plVar12;
  if (plVar12 < plVar10) {
    while( true ) {
      iVar6 = (int)param_1;
      do {
        plVar12 = plVar16;
        plVar16 = plVar12 + 1;
        lVar8 = *plVar12;
      } while (lVar8 < *plVar9);
      do {
        plVar10 = plVar10 + -1;
      } while (*plVar9 <= *plVar10);
      if (plVar10 < plVar12) break;
      param_1 = (long *)(ulong)(iVar6 + 1);
      plVar2 = plVar10;
      if (plVar12 != plVar9) {
        plVar2 = plVar9;
      }
      *plVar12 = *plVar10;
      *plVar10 = lVar8;
      plVar9 = plVar2;
    }
  }
  if (plVar12 != plVar9) {
    lVar8 = *plVar12;
    if (*plVar9 < lVar8) {
      iVar6 = iVar6 + 1;
      *plVar12 = *plVar9;
      *plVar9 = lVar8;
    }
  }
  if (iVar6 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>(plVar14,plVar12);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>(plVar12 + 1,param_2);
    param_1 = (long *)(ulong)bVar4;
    if (bVar4) goto LAB_004b9028;
    plVar9 = plVar12 + 1;
    if (bVar3) goto LAB_004b8e14;
  }
  if ((long)param_2 - (long)plVar12 <= (long)plVar12 - (long)plVar14) {
    param_1 = __sort<std::__ndk1::__less<long,long>&,long*>(plVar12 + 1,param_2,param_3);
    param_2 = plVar12;
    goto LAB_004b8e0c;
  }
  param_1 = __sort<std::__ndk1::__less<long,long>&,long*>(plVar14,plVar12,param_3);
  plVar9 = plVar12 + 1;
  goto LAB_004b8e14;
LAB_004b9028:
  param_2 = plVar12;
  if (bVar3) {
switchD_004b9048_caseD_0:
    return param_1;
  }
  goto LAB_004b8e0c;
}


// ==== 004bb360  std::__ndk1::__sort<std::__ndk1::__less<long_double,long_double>&,long_double*>  size=1052

/* void std::__ndk1::__sort<std::__ndk1::__less<long double, long double>&, long double*>(long
   double*, long double*, std::__ndk1::__less<long double, long double>&) */

void std::__ndk1::__sort<std::__ndk1::__less<long_double,long_double>&,long_double*>
               (undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  int iVar12;
  ulong uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
LAB_004bb38c:
  pauVar10 = param_2 + -1;
  pauVar11 = param_1;
LAB_004bb394:
  param_1 = pauVar11;
  uVar9 = (long)param_2 - (long)param_1;
  uVar7 = (long)uVar9 >> 4;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004bb664_caseD_0;
  case 2:
    uVar20 = *(undefined8 *)(param_2[-1] + 8);
    uVar18 = *(undefined8 *)param_2[-1];
    uVar21 = *(undefined8 *)(*param_1 + 8);
    uVar19 = *(undefined8 *)*param_1;
    uVar7 = FUN_005053fc(param_2[-1],*param_1);
    if (-1 < (int)uVar7) {
      return;
    }
    *(undefined8 *)(*param_1 + 8) = uVar20;
    *(undefined8 *)*param_1 = uVar18;
    *(undefined8 *)(param_2[-1] + 8) = uVar21;
    *(undefined8 *)param_2[-1] = uVar19;
    return;
  case 3:
    FUN_004bb77c(param_1,param_1 + 1,pauVar10);
    return;
  case 4:
    FUN_004bb87c(param_1,param_1 + 1,param_1 + 2,pauVar10);
    return;
  case 5:
    __sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>
              (param_1,param_1 + 1,param_1 + 2,param_1 + 3,pauVar10);
    return;
  default:
    if ((long)uVar9 < 0x1f0) {
      FUN_004bba58(param_1,param_2);
      return;
    }
    uVar13 = uVar7;
    if ((long)uVar7 < 0) {
      uVar13 = uVar7 + 1;
    }
    pauVar11 = (undefined1 (*) [16])(*param_1 + (uVar13 & 0x1ffffffffffffffe) * 8);
    if (uVar9 < 0x3e71) {
      uVar7 = FUN_004bb77c(param_1,pauVar11,pauVar10);
    }
    else {
      uVar9 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar9 = uVar7;
      }
      lVar8 = (uVar9 & 0x3ffffffffffffffc) * 4;
      uVar7 = __sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>
                        (param_1,(undefined1 (*) [16])(*param_1 + lVar8),pauVar11,
                         (undefined1 (*) [16])(*pauVar11 + lVar8),pauVar10);
    }
    uVar20 = *(undefined8 *)(*param_1 + 8);
    uVar18 = *(undefined8 *)*param_1;
    auVar4 = *param_1;
    auVar3 = *param_1;
    uVar13 = uVar7 & 0xffffffff;
    auVar2 = *pauVar11;
    uVar9 = FUN_005053fc(*param_1,*pauVar11);
    pauVar14 = pauVar10;
    if (-1 < (int)uVar9) break;
    goto LAB_004bb46c;
  }
  while (pauVar16 = pauVar14, pauVar14 = pauVar16 + -1, pauVar14 != param_1) {
    uVar21 = *(undefined8 *)(pauVar16[-1] + 8);
    uVar19 = *(undefined8 *)*pauVar14;
    uVar9 = FUN_005053fc(*pauVar14,auVar2);
    if ((int)uVar9 < 0) goto code_r0x004bb458;
  }
  uVar20 = *(undefined8 *)(param_2[-1] + 8);
  uVar18 = *(undefined8 *)*pauVar10;
  pauVar14 = param_1 + 1;
  uVar7 = FUN_005053fc(auVar3,*pauVar10);
  pauVar11 = pauVar14;
  if (-1 < (int)uVar7) {
    while( true ) {
      if (pauVar11 == pauVar10) {
        return;
      }
      uVar21 = *(undefined8 *)(*pauVar11 + 8);
      uVar19 = *(undefined8 *)*pauVar11;
      uVar7 = FUN_005053fc(auVar4,*pauVar11);
      if ((int)uVar7 < 0) break;
      pauVar11 = pauVar11 + 1;
    }
    pauVar14 = pauVar11 + 1;
    *(undefined8 *)(*pauVar11 + 8) = uVar20;
    *(undefined8 *)*pauVar11 = uVar18;
    *(undefined8 *)(param_2[-1] + 8) = uVar21;
    *(undefined8 *)*pauVar10 = uVar19;
  }
  pauVar16 = pauVar10;
  if (pauVar14 == pauVar10) {
    return;
  }
  while( true ) {
    auVar3 = *param_1;
    auVar2 = *param_1;
    do {
      pauVar11 = pauVar14;
      pauVar14 = pauVar11 + 1;
      uVar20 = *(undefined8 *)(*pauVar11 + 8);
      uVar18 = *(undefined8 *)*pauVar11;
      uVar7 = FUN_005053fc(auVar2,*pauVar11);
    } while (-1 < (int)uVar7);
    do {
      pauVar15 = pauVar16;
      pauVar16 = pauVar15 + -1;
      uVar21 = *(undefined8 *)(pauVar15[-1] + 8);
      uVar19 = *(undefined8 *)pauVar15[-1];
      uVar7 = FUN_005053fc(auVar3,pauVar15[-1]);
    } while ((int)uVar7 < 0);
    if (pauVar16 <= pauVar11) break;
    *(undefined8 *)(*pauVar11 + 8) = uVar21;
    *(undefined8 *)*pauVar11 = uVar19;
    *(undefined8 *)(pauVar15[-1] + 8) = uVar20;
    *(undefined8 *)*pauVar16 = uVar18;
  }
  goto LAB_004bb394;
code_r0x004bb458:
  uVar13 = (ulong)((int)uVar7 + 1);
  *(undefined8 *)(*param_1 + 8) = uVar21;
  *(undefined8 *)*param_1 = uVar19;
  *(undefined8 *)(pauVar16[-1] + 8) = uVar20;
  *(undefined8 *)*pauVar14 = uVar18;
LAB_004bb46c:
  iVar12 = (int)uVar13;
  pauVar16 = param_1 + 1;
  pauVar15 = pauVar16;
  if (pauVar16 < pauVar14) {
    while( true ) {
      iVar12 = (int)uVar13;
      auVar3 = *pauVar11;
      auVar2 = *pauVar11;
      do {
        pauVar16 = pauVar15;
        pauVar15 = pauVar16 + 1;
        uVar20 = *(undefined8 *)(*pauVar16 + 8);
        uVar18 = *(undefined8 *)*pauVar16;
        uVar7 = FUN_005053fc(*pauVar16,auVar2);
      } while ((int)uVar7 < 0);
      do {
        pauVar17 = pauVar14;
        pauVar14 = pauVar17 + -1;
        uVar21 = *(undefined8 *)(pauVar17[-1] + 8);
        uVar19 = *(undefined8 *)pauVar17[-1];
        uVar7 = FUN_005053fc(pauVar17[-1],auVar3);
      } while (-1 < (int)uVar7);
      if (pauVar14 < pauVar16) break;
      *(undefined8 *)(*pauVar16 + 8) = uVar21;
      *(undefined8 *)*pauVar16 = uVar19;
      uVar13 = (ulong)(iVar12 + 1);
      pauVar1 = pauVar14;
      if (pauVar16 != pauVar11) {
        pauVar1 = pauVar11;
      }
      *(undefined8 *)(pauVar17[-1] + 8) = uVar20;
      *(undefined8 *)*pauVar14 = uVar18;
      pauVar11 = pauVar1;
    }
  }
  if (pauVar16 != pauVar11) {
    uVar20 = *(undefined8 *)(*pauVar11 + 8);
    uVar18 = *(undefined8 *)*pauVar11;
    uVar21 = *(undefined8 *)(*pauVar16 + 8);
    uVar19 = *(undefined8 *)*pauVar16;
    uVar7 = FUN_005053fc(*pauVar11,*pauVar16);
    if ((int)uVar7 < 0) {
      iVar12 = iVar12 + 1;
      *(undefined8 *)(*pauVar16 + 8) = uVar20;
      *(undefined8 *)*pauVar16 = uVar18;
      *(undefined8 *)(*pauVar11 + 8) = uVar21;
      *(undefined8 *)*pauVar11 = uVar19;
    }
  }
  if (iVar12 == 0) {
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>
                      (param_1,pauVar16);
    bVar6 = __insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>
                      (pauVar16 + 1,param_2);
    if (bVar6) goto LAB_004bb644;
    pauVar11 = pauVar16 + 1;
    if (bVar5) goto LAB_004bb394;
  }
  if ((long)param_2 - (long)pauVar16 <= (long)pauVar16 - (long)param_1) {
    __sort<std::__ndk1::__less<long_double,long_double>&,long_double*>(pauVar16 + 1,param_2,param_3)
    ;
    param_2 = pauVar16;
    goto LAB_004bb38c;
  }
  __sort<std::__ndk1::__less<long_double,long_double>&,long_double*>(param_1,pauVar16,param_3);
  pauVar11 = pauVar16 + 1;
  goto LAB_004bb394;
LAB_004bb644:
  param_2 = pauVar16;
  if (bVar5) {
switchD_004bb664_caseD_0:
    return;
  }
  goto LAB_004bb38c;
}


// ==== 004b9c10  std::__ndk1::__sort<std::__ndk1::__less<long_long,long_long>&,long_long*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<long long, long long>&, long long*>(long long*, long
   long*, std::__ndk1::__less<long long, long long>&) */

long * std::__ndk1::__sort<std::__ndk1::__less<long_long,long_long>&,long_long*>
                 (long *param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  
  plVar14 = param_1;
LAB_004b9c34:
  plVar15 = param_2 + -1;
  plVar9 = plVar14;
LAB_004b9c3c:
  plVar14 = plVar9;
  uVar11 = (long)param_2 - (long)plVar14;
  uVar7 = (long)uVar11 >> 3;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004b9e70_caseD_0;
  case 2:
    lVar8 = *plVar14;
    if (lVar8 <= param_2[-1]) {
      return param_1;
    }
    *plVar14 = param_2[-1];
    param_2[-1] = lVar8;
    return param_1;
  case 3:
    uVar5 = FUN_004b9128(plVar14,plVar14 + 1,plVar15);
    return (long *)(ulong)uVar5;
  case 4:
    uVar5 = FUN_004b91b8(plVar14,plVar14 + 1,plVar14 + 2,plVar15);
    return (long *)(ulong)uVar5;
  case 5:
    uVar5 = FUN_004b9248(plVar14,plVar14 + 1,plVar14 + 2,plVar14 + 3,plVar15);
    return (long *)(ulong)uVar5;
  default:
    if ((long)uVar11 < 0xf8) {
      uVar5 = FUN_004b92fc(plVar14,param_2);
      return (long *)(ulong)uVar5;
    }
    uVar1 = uVar7;
    if ((long)uVar7 < 0) {
      uVar1 = uVar7 + 1;
    }
    plVar9 = (long *)((long)plVar14 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar11 < 0x1f39) {
      uVar5 = FUN_004b9128(plVar14,plVar9,plVar15);
    }
    else {
      uVar11 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar11 = uVar7;
      }
      lVar8 = (uVar11 & 0x7ffffffffffffffc) * 2;
      uVar5 = FUN_004b9248(plVar14,(long *)((long)plVar14 + lVar8),plVar9,
                           (long *)((long)plVar9 + lVar8),plVar15);
    }
    param_1 = (long *)(ulong)uVar5;
    lVar8 = *plVar14;
    plVar10 = plVar15;
    if (*plVar9 <= lVar8) break;
    goto LAB_004b9cf4;
  }
  while (plVar10 = plVar10 + -1, plVar10 != plVar14) {
    if (*plVar10 < *plVar9) goto code_r0x004b9ce8;
  }
  plVar10 = plVar14 + 1;
  plVar9 = plVar10;
  if (*plVar15 <= lVar8) {
    while( true ) {
      if (plVar9 == plVar15) {
        return param_1;
      }
      lVar13 = *plVar9;
      if (lVar8 < lVar13) break;
      plVar9 = plVar9 + 1;
    }
    plVar10 = plVar9 + 1;
    *plVar9 = *plVar15;
    *plVar15 = lVar13;
  }
  plVar12 = plVar15;
  if (plVar10 == plVar15) {
    return param_1;
  }
  while( true ) {
    do {
      plVar9 = plVar10;
      plVar10 = plVar9 + 1;
      lVar8 = *plVar9;
    } while (lVar8 <= *plVar14);
    do {
      plVar12 = plVar12 + -1;
    } while (*plVar14 < *plVar12);
    if (plVar12 <= plVar9) break;
    *plVar9 = *plVar12;
    *plVar12 = lVar8;
  }
  goto LAB_004b9c3c;
code_r0x004b9ce8:
  param_1 = (long *)(ulong)(uVar5 + 1);
  *plVar14 = *plVar10;
  *plVar10 = lVar8;
LAB_004b9cf4:
  iVar6 = (int)param_1;
  plVar12 = plVar14 + 1;
  plVar16 = plVar12;
  if (plVar12 < plVar10) {
    while( true ) {
      iVar6 = (int)param_1;
      do {
        plVar12 = plVar16;
        plVar16 = plVar12 + 1;
        lVar8 = *plVar12;
      } while (lVar8 < *plVar9);
      do {
        plVar10 = plVar10 + -1;
      } while (*plVar9 <= *plVar10);
      if (plVar10 < plVar12) break;
      param_1 = (long *)(ulong)(iVar6 + 1);
      plVar2 = plVar10;
      if (plVar12 != plVar9) {
        plVar2 = plVar9;
      }
      *plVar12 = *plVar10;
      *plVar10 = lVar8;
      plVar9 = plVar2;
    }
  }
  if (plVar12 != plVar9) {
    lVar8 = *plVar12;
    if (*plVar9 < lVar8) {
      iVar6 = iVar6 + 1;
      *plVar12 = *plVar9;
      *plVar9 = lVar8;
    }
  }
  if (iVar6 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>
                      (plVar14,plVar12);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>
                      (plVar12 + 1,param_2);
    param_1 = (long *)(ulong)bVar4;
    if (bVar4) goto LAB_004b9e50;
    plVar9 = plVar12 + 1;
    if (bVar3) goto LAB_004b9c3c;
  }
  if ((long)param_2 - (long)plVar12 <= (long)plVar12 - (long)plVar14) {
    param_1 = __sort<std::__ndk1::__less<long_long,long_long>&,long_long*>
                        (plVar12 + 1,param_2,param_3);
    param_2 = plVar12;
    goto LAB_004b9c34;
  }
  param_1 = __sort<std::__ndk1::__less<long_long,long_long>&,long_long*>(plVar14,plVar12,param_3);
  plVar9 = plVar12 + 1;
  goto LAB_004b9c3c;
LAB_004b9e50:
  param_2 = plVar12;
  if (bVar3) {
switchD_004b9e70_caseD_0:
    return param_1;
  }
  goto LAB_004b9c34;
}


// ==== 004b7490  std::__ndk1::__sort<std::__ndk1::__less<short,short>&,short*>  size=796

/* void std::__ndk1::__sort<std::__ndk1::__less<short, short>&, short*>(short*, short*,
   std::__ndk1::__less<short, short>&) */

short * std::__ndk1::__sort<std::__ndk1::__less<short,short>&,short*>
                  (short *param_1,short *param_2,undefined8 param_3)

{
  ulong uVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  short *psVar10;
  short *psVar11;
  ulong uVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  
  psVar14 = param_1;
LAB_004b74ac:
  psVar15 = param_2 + -1;
  psVar10 = psVar14;
LAB_004b74b4:
  psVar14 = psVar10;
  uVar12 = (long)param_2 - (long)psVar14;
  uVar9 = (long)uVar12 >> 1;
  switch(uVar9) {
  case 0:
  case 1:
    goto switchD_004b76e0_caseD_0;
  case 2:
    sVar3 = *psVar14;
    if (sVar3 <= param_2[-1]) {
      return param_1;
    }
    *psVar14 = param_2[-1];
    param_2[-1] = sVar3;
    return param_1;
  case 3:
    uVar7 = FUN_004b77ac(psVar14,psVar14 + 1,psVar15);
    return (short *)(ulong)uVar7;
  case 4:
    uVar7 = FUN_004b783c(psVar14,psVar14 + 1,psVar14 + 2,psVar15);
    return (short *)(ulong)uVar7;
  case 5:
    uVar7 = FUN_004b78cc(psVar14,psVar14 + 1,psVar14 + 2,psVar14 + 3,psVar15);
    return (short *)(ulong)uVar7;
  default:
    if ((long)uVar12 < 0x3e) {
      uVar7 = FUN_004b7980(psVar14,param_2);
      return (short *)(ulong)uVar7;
    }
    uVar1 = uVar9;
    if ((long)uVar9 < 0) {
      uVar1 = uVar9 + 1;
    }
    psVar10 = (short *)((long)psVar14 + (uVar1 & 0xfffffffffffffffe));
    if (uVar12 < 1999) {
      uVar7 = FUN_004b77ac(psVar14,psVar10,psVar15);
    }
    else {
      uVar12 = uVar9 + 3;
      if (-1 < (long)uVar9) {
        uVar12 = uVar9;
      }
      uVar7 = FUN_004b78cc(psVar14,psVar14 + ((long)uVar12 >> 2),psVar10,
                           psVar10 + ((long)uVar12 >> 2),psVar15);
    }
    param_1 = (short *)(ulong)uVar7;
    sVar3 = *psVar14;
    psVar11 = psVar15;
    if (*psVar10 <= sVar3) break;
    goto LAB_004b7564;
  }
  while (psVar11 = psVar11 + -1, psVar11 != psVar14) {
    if (*psVar11 < *psVar10) goto code_r0x004b7558;
  }
  psVar11 = psVar14 + 1;
  psVar10 = psVar11;
  if (*psVar15 <= sVar3) {
    while( true ) {
      if (psVar10 == psVar15) {
        return param_1;
      }
      sVar4 = *psVar10;
      if (sVar3 < sVar4) break;
      psVar10 = psVar10 + 1;
    }
    psVar11 = psVar10 + 1;
    *psVar10 = *psVar15;
    *psVar15 = sVar4;
  }
  psVar13 = psVar15;
  if (psVar11 == psVar15) {
    return param_1;
  }
  while( true ) {
    do {
      psVar10 = psVar11;
      psVar11 = psVar10 + 1;
      sVar3 = *psVar10;
    } while (sVar3 <= *psVar14);
    do {
      psVar13 = psVar13 + -1;
    } while (*psVar14 < *psVar13);
    if (psVar13 <= psVar10) break;
    *psVar10 = *psVar13;
    *psVar13 = sVar3;
  }
  goto LAB_004b74b4;
code_r0x004b7558:
  param_1 = (short *)(ulong)(uVar7 + 1);
  *psVar14 = *psVar11;
  *psVar11 = sVar3;
LAB_004b7564:
  iVar8 = (int)param_1;
  psVar13 = psVar14 + 1;
  psVar16 = psVar13;
  if (psVar13 < psVar11) {
    while( true ) {
      iVar8 = (int)param_1;
      do {
        psVar13 = psVar16;
        psVar16 = psVar13 + 1;
        sVar3 = *psVar13;
      } while (sVar3 < *psVar10);
      do {
        psVar11 = psVar11 + -1;
      } while (*psVar10 <= *psVar11);
      if (psVar11 < psVar13) break;
      param_1 = (short *)(ulong)(iVar8 + 1);
      psVar2 = psVar11;
      if (psVar13 != psVar10) {
        psVar2 = psVar10;
      }
      *psVar13 = *psVar11;
      *psVar11 = sVar3;
      psVar10 = psVar2;
    }
  }
  if (psVar13 != psVar10) {
    sVar3 = *psVar13;
    if (*psVar10 < sVar3) {
      iVar8 = iVar8 + 1;
      *psVar13 = *psVar10;
      *psVar10 = sVar3;
    }
  }
  if (iVar8 == 0) {
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>(psVar14,psVar13);
    bVar6 = __insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>
                      (psVar13 + 1,param_2);
    param_1 = (short *)(ulong)bVar6;
    if (bVar6) goto LAB_004b76c0;
    psVar10 = psVar13 + 1;
    if (bVar5) goto LAB_004b74b4;
  }
  if ((long)param_2 - (long)psVar13 <= (long)psVar13 - (long)psVar14) {
    param_1 = __sort<std::__ndk1::__less<short,short>&,short*>(psVar13 + 1,param_2,param_3);
    param_2 = psVar13;
    goto LAB_004b74ac;
  }
  param_1 = __sort<std::__ndk1::__less<short,short>&,short*>(psVar14,psVar13,param_3);
  psVar10 = psVar13 + 1;
  goto LAB_004b74b4;
LAB_004b76c0:
  param_2 = psVar13;
  if (bVar5) {
switchD_004b76e0_caseD_0:
    return param_1;
  }
  goto LAB_004b74ac;
}


// ==== 004b695c  std::__ndk1::__sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>  size=764

/* void std::__ndk1::__sort<std::__ndk1::__less<signed char, signed char>&, signed char*>(signed
   char*, signed char*, std::__ndk1::__less<signed char, signed char>&) */

byte * std::__ndk1::__sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
                 (byte *param_1,byte *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  pbVar12 = param_1;
LAB_004b6978:
  pbVar13 = param_2 + -1;
  pbVar10 = pbVar12;
LAB_004b6980:
  pbVar12 = pbVar10;
  uVar8 = (long)param_2 - (long)pbVar12;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b6b8c_caseD_0;
  case 2:
    bVar2 = *pbVar12;
    if ((int)(char)bVar2 <= (int)(uint)param_2[-1]) {
      return param_1;
    }
    *pbVar12 = param_2[-1];
    param_2[-1] = bVar2;
    return param_1;
  case 3:
    uVar6 = FUN_004b6c58((char *)pbVar12,(char *)(pbVar12 + 1),(char *)pbVar13);
    return (byte *)(ulong)uVar6;
  case 4:
    uVar6 = FUN_004b6ce8((char *)pbVar12,(char *)(pbVar12 + 1),(char *)(pbVar12 + 2),(char *)pbVar13
                        );
    return (byte *)(ulong)uVar6;
  case 5:
    uVar6 = FUN_004b6d78((char *)pbVar12,(char *)(pbVar12 + 1),(char *)(pbVar12 + 2),
                         (char *)(pbVar12 + 3),(char *)pbVar13);
    return (byte *)(ulong)uVar6;
  default:
    if ((long)uVar8 < 0x1f) {
      uVar6 = FUN_004b6e2c((char *)pbVar12,(char *)param_2);
      return (byte *)(ulong)uVar6;
    }
    pbVar10 = pbVar12 + (uVar8 >> 1);
    if (uVar8 < 1000) {
      uVar6 = FUN_004b6c58((char *)pbVar12,(char *)pbVar10,(char *)pbVar13);
    }
    else {
      uVar6 = FUN_004b6d78((char *)pbVar12,(char *)(pbVar12 + (uVar8 >> 2)),(char *)pbVar10,
                           (char *)(pbVar10 + (uVar8 >> 2)),(char *)pbVar13);
    }
    param_1 = (byte *)(ulong)uVar6;
    bVar2 = *pbVar12;
    pbVar9 = pbVar13;
    if ((char)*pbVar10 <= (char)bVar2) break;
    goto LAB_004b6a10;
  }
  while (pbVar9 = pbVar9 + -1, pbVar9 != pbVar12) {
    if ((char)*pbVar9 < (char)*pbVar10) goto code_r0x004b6a04;
  }
  pbVar9 = pbVar12 + 1;
  pbVar10 = pbVar9;
  if ((char)*pbVar13 <= (char)bVar2) {
    while( true ) {
      if (pbVar10 == pbVar13) {
        return param_1;
      }
      bVar3 = *pbVar10;
      if ((char)bVar2 < (char)bVar3) break;
      pbVar10 = pbVar10 + 1;
    }
    pbVar9 = pbVar10 + 1;
    *pbVar10 = *pbVar13;
    *pbVar13 = bVar3;
  }
  pbVar11 = pbVar13;
  if (pbVar9 == pbVar13) {
    return param_1;
  }
  while( true ) {
    do {
      pbVar10 = pbVar9;
      pbVar9 = pbVar10 + 1;
      bVar2 = *pbVar10;
    } while ((char)bVar2 <= (char)*pbVar12);
    do {
      pbVar11 = pbVar11 + -1;
    } while ((char)*pbVar12 < (char)*pbVar11);
    if (pbVar11 <= pbVar10) break;
    *pbVar10 = *pbVar11;
    *pbVar11 = bVar2;
  }
  goto LAB_004b6980;
code_r0x004b6a04:
  param_1 = (byte *)(ulong)(uVar6 + 1);
  *pbVar12 = *pbVar9;
  *pbVar9 = bVar2;
LAB_004b6a10:
  iVar7 = (int)param_1;
  pbVar11 = pbVar12 + 1;
  pbVar14 = pbVar11;
  if (pbVar11 < pbVar9) {
    while( true ) {
      iVar7 = (int)param_1;
      do {
        pbVar11 = pbVar14;
        pbVar14 = pbVar11 + 1;
        bVar2 = *pbVar11;
      } while ((char)bVar2 < (char)*pbVar10);
      do {
        pbVar9 = pbVar9 + -1;
      } while ((char)*pbVar10 <= (char)*pbVar9);
      if (pbVar9 < pbVar11) break;
      param_1 = (byte *)(ulong)(iVar7 + 1);
      pbVar1 = pbVar9;
      if (pbVar11 != pbVar10) {
        pbVar1 = pbVar10;
      }
      *pbVar11 = *pbVar9;
      *pbVar9 = bVar2;
      pbVar10 = pbVar1;
    }
  }
  if (pbVar11 != pbVar10) {
    bVar2 = *pbVar11;
    if ((char)*pbVar10 < (char)bVar2) {
      iVar7 = iVar7 + 1;
      *pbVar11 = *pbVar10;
      *pbVar10 = bVar2;
    }
  }
  if (iVar7 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
                      (pbVar12,pbVar11);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
                      (pbVar11 + 1,param_2);
    param_1 = (byte *)(ulong)bVar5;
    if (bVar5) goto LAB_004b6b6c;
    pbVar10 = pbVar11 + 1;
    if (bVar4) goto LAB_004b6980;
  }
  if ((long)param_2 - (long)pbVar11 <= (long)pbVar11 - (long)pbVar12) {
    param_1 = __sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
                        (pbVar11 + 1,param_2,param_3);
    param_2 = pbVar11;
    goto LAB_004b6978;
  }
  param_1 = __sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
                      (pbVar12,pbVar11,param_3);
  pbVar10 = pbVar11 + 1;
  goto LAB_004b6980;
LAB_004b6b6c:
  param_2 = pbVar11;
  if (bVar4) {
switchD_004b6b8c_caseD_0:
    return param_1;
  }
  goto LAB_004b6978;
}


// ==== 0044fee4  std::__ndk1::__sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=1652

/* void std::__ndk1::__sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long,
   unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*>(std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*, std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

ulong * std::__ndk1::
        __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                  (ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  ulong *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *extraout_x0;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  
  puVar6 = param_1;
LAB_0044ff18:
  puVar12 = param_2 + -3;
  puVar15 = param_2 + -6;
  puVar13 = puVar6;
LAB_0044ff24:
  puVar6 = puVar13;
  uVar7 = (long)param_2 - (long)puVar6;
  switch(((long)uVar7 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00450410_caseD_0;
  case 2:
    uVar7 = param_2[-3];
    uVar10 = *puVar6;
    if (uVar10 <= uVar7) {
      if (uVar10 < uVar7) {
        return param_1;
      }
      if (puVar6[1] <= param_2[-2]) {
        if (puVar6[1] < param_2[-2]) {
          return param_1;
        }
        if (puVar6[2] <= param_2[-1]) {
          return param_1;
        }
      }
    }
    *puVar6 = uVar7;
    param_2[-3] = uVar10;
    uVar7 = puVar6[1];
    puVar6[1] = param_2[-2];
    param_2[-2] = uVar7;
    uVar7 = puVar6[2];
    puVar6[2] = param_2[-1];
    param_2[-1] = uVar7;
    return param_1;
  case 3:
    puVar6 = (ulong *)__sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                                (puVar6,puVar6 + 3,puVar12);
    return puVar6;
  case 4:
    puVar6 = (ulong *)__sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                                (puVar6,puVar6 + 3,puVar6 + 6,puVar12);
    return puVar6;
  case 5:
    uVar3 = FUN_00450908(puVar6,puVar6 + 3,puVar6 + 6,puVar6 + 9,puVar12);
    return (ulong *)(ulong)uVar3;
  }
  if ((long)uVar7 < 0xa8) {
    __insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (puVar6,param_2);
    return extraout_x0;
  }
  if ((long)uVar7 < 0x5da9) {
    puVar13 = puVar6 + ((ulong)((uint)uVar7 & 0xffff) / 0x30) * 3;
    param_1 = (ulong *)__sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                                 (puVar6,puVar13,puVar12);
  }
  else {
    puVar13 = puVar6 + (uVar7 / 0x30) * 3;
    lVar1 = (uVar7 / 0x60) * 2 + uVar7 / 0x60;
    uVar3 = FUN_00450908(puVar6,puVar6 + lVar1,puVar13,puVar13 + lVar1,puVar12);
    param_1 = (ulong *)(ulong)uVar3;
  }
  uVar7 = *puVar6;
  uVar10 = *puVar13;
  puVar9 = puVar12;
  if (uVar10 <= uVar7) {
    puVar14 = puVar15;
    if (uVar7 <= uVar10) {
      if ((puVar6[1] < puVar13[1]) || ((puVar6[1] <= puVar13[1] && (puVar6[2] < puVar13[2]))))
      goto LAB_0044ffc8;
    }
    for (; puVar6 != puVar14; puVar14 = puVar14 + -3) {
      uVar11 = *puVar14;
      if (uVar11 < uVar10) {
LAB_004502b8:
        *puVar6 = uVar11;
        *puVar14 = uVar7;
        uVar7 = puVar6[1];
        param_1 = (ulong *)(ulong)((int)param_1 + 1);
        puVar6[1] = puVar14[1];
        puVar14[1] = uVar7;
        uVar7 = puVar6[2];
        puVar6[2] = puVar14[2];
        puVar14[2] = uVar7;
        puVar9 = puVar14;
        goto LAB_0044ffc8;
      }
      if (uVar11 <= uVar10) {
        if ((puVar14[1] < puVar13[1]) || ((puVar14[1] <= puVar13[1] && (puVar14[2] < puVar13[2]))))
        goto LAB_004502b8;
      }
    }
    uVar10 = *puVar12;
    puVar13 = puVar6 + 3;
    if (uVar10 <= uVar7) {
      if (uVar7 <= uVar10) {
        if ((puVar6[1] < param_2[-2]) || ((puVar6[1] <= param_2[-2] && (puVar6[2] < param_2[-1]))))
        goto LAB_00450310;
      }
      if (puVar13 == puVar12) {
        return param_1;
      }
      puVar13 = puVar6 + 6;
      while (uVar11 = puVar13[-3], uVar11 <= uVar7) {
        if (uVar7 <= uVar11) {
          if ((puVar6[1] < puVar13[-2]) || ((puVar6[1] <= puVar13[-2] && (puVar6[2] < puVar13[-1])))
             ) break;
        }
        puVar13 = puVar13 + 3;
        if (param_2 == puVar13) {
          return param_1;
        }
      }
      puVar13[-3] = uVar10;
      param_2[-3] = uVar11;
      uVar7 = puVar13[-2];
      puVar13[-2] = param_2[-2];
      param_2[-2] = uVar7;
      uVar7 = puVar13[-1];
      puVar13[-1] = param_2[-1];
      param_2[-1] = uVar7;
    }
LAB_00450310:
    if (puVar13 == puVar12) {
      return param_1;
    }
    do {
      uVar10 = *puVar6;
      uVar7 = *puVar13;
      while (uVar7 <= uVar10) {
        if (uVar10 <= uVar7) {
          if ((puVar6[1] < puVar13[1]) || ((puVar6[1] <= puVar13[1] && (puVar6[2] < puVar13[2]))))
          break;
        }
        puVar13 = puVar13 + 3;
        uVar7 = *puVar13;
      }
      do {
        do {
          puVar14 = puVar9;
          puVar9 = puVar14 + -3;
          uVar11 = *puVar9;
        } while (uVar10 < uVar11);
        if (uVar11 < uVar10) break;
      } while ((puVar6[1] < puVar14[-2]) ||
              ((puVar6[1] <= puVar14[-2] && (puVar6[2] < puVar14[-1]))));
      if (puVar9 <= puVar13) goto LAB_0044ff24;
      *puVar13 = uVar11;
      *puVar9 = uVar7;
      uVar7 = puVar13[1];
      puVar13[1] = puVar14[-2];
      puVar14[-2] = uVar7;
      uVar7 = puVar13[2];
      puVar13[2] = puVar14[-1];
      puVar14[-1] = uVar7;
      puVar13 = puVar13 + 3;
    } while( true );
  }
LAB_0044ffc8:
  iVar4 = (int)param_1;
  puVar14 = puVar6 + 3;
  if (puVar14 < puVar9) {
LAB_0044ffd4:
    iVar4 = (int)param_1;
    uVar7 = *puVar13;
    do {
      uVar10 = *puVar14;
      if (uVar7 <= uVar10) {
        if (uVar7 < uVar10) goto LAB_0045001c;
        if ((puVar13[1] <= puVar14[1]) && ((puVar13[1] < puVar14[1] || (puVar13[2] <= puVar14[2]))))
        goto LAB_0045001c;
      }
      puVar14 = puVar14 + 3;
    } while( true );
  }
LAB_004500b8:
  if (puVar14 != puVar13) {
    uVar7 = *puVar13;
    uVar10 = *puVar14;
    if (uVar7 < uVar10) {
LAB_00450100:
      *puVar14 = uVar7;
      *puVar13 = uVar10;
      uVar7 = puVar14[1];
      iVar4 = iVar4 + 1;
      puVar14[1] = puVar13[1];
      puVar13[1] = uVar7;
      uVar7 = puVar14[2];
      puVar14[2] = puVar13[2];
      puVar13[2] = uVar7;
    }
    else if (uVar7 <= uVar10) {
      if ((puVar13[1] < puVar14[1]) || ((puVar13[1] <= puVar14[1] && (puVar13[2] < puVar14[2]))))
      goto LAB_00450100;
    }
  }
  if (iVar4 == 0) {
    uVar3 = __insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                      (puVar6,puVar14);
    uVar5 = __insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                      (puVar14 + 3,param_2);
    param_1 = (ulong *)(ulong)uVar5;
    if ((uVar5 & 1) != 0) goto LAB_004503f0;
    puVar13 = puVar14 + 3;
    if ((uVar3 & 1) != 0) goto LAB_0044ff24;
  }
  if (((long)param_2 - (long)puVar14 >> 3) * -0x5555555555555555 <=
      ((long)puVar14 - (long)puVar6 >> 3) * -0x5555555555555555) {
    param_1 = __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                        (puVar14 + 3,param_2,param_3);
    param_2 = puVar14;
    goto LAB_0044ff18;
  }
  param_1 = __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                      (puVar6,puVar14,param_3);
  puVar13 = puVar14 + 3;
  goto LAB_0044ff24;
LAB_0045001c:
  uVar11 = puVar9[-3];
  puVar8 = puVar9;
  puVar2 = puVar9 + -3;
  if (uVar7 <= uVar11) {
    do {
      if (uVar11 <= uVar7) {
        if ((puVar9[-2] < puVar13[1]) || ((puVar9[-2] <= puVar13[1] && (puVar9[-1] < puVar13[2]))))
        break;
      }
      uVar11 = puVar9[-6];
      puVar9 = puVar9 + -3;
    } while (uVar7 <= uVar11);
    puVar8 = puVar9;
    puVar2 = puVar9 + -3;
  }
  puVar9 = puVar2;
  if (puVar9 < puVar14) goto LAB_004500b8;
  *puVar14 = uVar11;
  *puVar9 = uVar10;
  uVar7 = puVar14[1];
  param_1 = (ulong *)(ulong)(iVar4 + 1);
  puVar14[1] = puVar8[-2];
  puVar8[-2] = uVar7;
  uVar7 = puVar14[2];
  puVar2 = puVar9;
  if (puVar13 != puVar14) {
    puVar2 = puVar13;
  }
  puVar14[2] = puVar8[-1];
  puVar8[-1] = uVar7;
  puVar14 = puVar14 + 3;
  puVar13 = puVar2;
  goto LAB_0044ffd4;
LAB_004503f0:
  param_2 = puVar14;
  if ((uVar3 & 1) != 0) {
switchD_00450410_caseD_0:
    return param_1;
  }
  goto LAB_0044ff18;
}


// ==== 004b7030  std::__ndk1::__sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>  size=764

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned char, unsigned char>&, unsigned
   char*>(unsigned char*, unsigned char*, std::__ndk1::__less<unsigned char, unsigned char>&) */

byte * std::__ndk1::__sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
                 (byte *param_1,byte *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  pbVar12 = param_1;
LAB_004b704c:
  pbVar13 = param_2 + -1;
  pbVar10 = pbVar12;
LAB_004b7054:
  pbVar12 = pbVar10;
  uVar8 = (long)param_2 - (long)pbVar12;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b7260_caseD_0;
  case 2:
    bVar2 = *pbVar12;
    if (bVar2 <= param_2[-1]) {
      return param_1;
    }
    *pbVar12 = param_2[-1];
    param_2[-1] = bVar2;
    return param_1;
  case 3:
    uVar6 = FUN_004b5e90(pbVar12,pbVar12 + 1,pbVar13);
    return (byte *)(ulong)uVar6;
  case 4:
    uVar6 = FUN_004b5f20(pbVar12,pbVar12 + 1,pbVar12 + 2,pbVar13);
    return (byte *)(ulong)uVar6;
  case 5:
    uVar6 = FUN_004b5fb0(pbVar12,pbVar12 + 1,pbVar12 + 2,pbVar12 + 3,pbVar13);
    return (byte *)(ulong)uVar6;
  default:
    if ((long)uVar8 < 0x1f) {
      uVar6 = FUN_004b6064(pbVar12,param_2);
      return (byte *)(ulong)uVar6;
    }
    pbVar10 = pbVar12 + (uVar8 >> 1);
    if (uVar8 < 1000) {
      uVar6 = FUN_004b5e90(pbVar12,pbVar10,pbVar13);
    }
    else {
      uVar6 = FUN_004b5fb0(pbVar12,pbVar12 + (uVar8 >> 2),pbVar10,pbVar10 + (uVar8 >> 2),pbVar13);
    }
    param_1 = (byte *)(ulong)uVar6;
    bVar2 = *pbVar12;
    pbVar9 = pbVar13;
    if (*pbVar10 <= bVar2) break;
    goto LAB_004b70e4;
  }
  while (pbVar9 = pbVar9 + -1, pbVar9 != pbVar12) {
    if (*pbVar9 < *pbVar10) goto code_r0x004b70d8;
  }
  pbVar9 = pbVar12 + 1;
  pbVar10 = pbVar9;
  if (*pbVar13 <= bVar2) {
    while( true ) {
      if (pbVar10 == pbVar13) {
        return param_1;
      }
      bVar3 = *pbVar10;
      if (bVar2 < bVar3) break;
      pbVar10 = pbVar10 + 1;
    }
    pbVar9 = pbVar10 + 1;
    *pbVar10 = *pbVar13;
    *pbVar13 = bVar3;
  }
  pbVar11 = pbVar13;
  if (pbVar9 == pbVar13) {
    return param_1;
  }
  while( true ) {
    do {
      pbVar10 = pbVar9;
      pbVar9 = pbVar10 + 1;
      bVar2 = *pbVar10;
    } while (bVar2 <= *pbVar12);
    do {
      pbVar11 = pbVar11 + -1;
    } while (*pbVar12 < *pbVar11);
    if (pbVar11 <= pbVar10) break;
    *pbVar10 = *pbVar11;
    *pbVar11 = bVar2;
  }
  goto LAB_004b7054;
code_r0x004b70d8:
  param_1 = (byte *)(ulong)(uVar6 + 1);
  *pbVar12 = *pbVar9;
  *pbVar9 = bVar2;
LAB_004b70e4:
  iVar7 = (int)param_1;
  pbVar11 = pbVar12 + 1;
  pbVar14 = pbVar11;
  if (pbVar11 < pbVar9) {
    while( true ) {
      iVar7 = (int)param_1;
      do {
        pbVar11 = pbVar14;
        pbVar14 = pbVar11 + 1;
        bVar2 = *pbVar11;
      } while (bVar2 < *pbVar10);
      do {
        pbVar9 = pbVar9 + -1;
      } while (*pbVar10 <= *pbVar9);
      if (pbVar9 < pbVar11) break;
      param_1 = (byte *)(ulong)(iVar7 + 1);
      pbVar1 = pbVar9;
      if (pbVar11 != pbVar10) {
        pbVar1 = pbVar10;
      }
      *pbVar11 = *pbVar9;
      *pbVar9 = bVar2;
      pbVar10 = pbVar1;
    }
  }
  if (pbVar11 != pbVar10) {
    bVar2 = *pbVar11;
    if (*pbVar10 < bVar2) {
      iVar7 = iVar7 + 1;
      *pbVar11 = *pbVar10;
      *pbVar10 = bVar2;
    }
  }
  if (iVar7 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
                      (pbVar12,pbVar11);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
                      (pbVar11 + 1,param_2);
    param_1 = (byte *)(ulong)bVar5;
    if (bVar5) goto LAB_004b7240;
    pbVar10 = pbVar11 + 1;
    if (bVar4) goto LAB_004b7054;
  }
  if ((long)param_2 - (long)pbVar11 <= (long)pbVar11 - (long)pbVar12) {
    param_1 = __sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
                        (pbVar11 + 1,param_2,param_3);
    param_2 = pbVar11;
    goto LAB_004b704c;
  }
  param_1 = __sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
                      (pbVar12,pbVar11,param_3);
  pbVar10 = pbVar11 + 1;
  goto LAB_004b7054;
LAB_004b7240:
  param_2 = pbVar11;
  if (bVar4) {
switchD_004b7260_caseD_0:
    return param_1;
  }
  goto LAB_004b704c;
}


// ==== 004b8964  std::__ndk1::__sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>  size=800

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned int, unsigned int>&, unsigned
   int*>(unsigned int*, unsigned int*, std::__ndk1::__less<unsigned int, unsigned int>&) */

uint * std::__ndk1::__sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
                 (uint *param_1,uint *param_2,undefined8 param_3)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  
  puVar13 = param_1;
LAB_004b8980:
  puVar14 = param_2 + -1;
  puVar9 = puVar13;
LAB_004b8988:
  puVar13 = puVar9;
  uVar11 = (long)param_2 - (long)puVar13;
  uVar8 = (long)uVar11 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b8bb8_caseD_0;
  case 2:
    uVar6 = *puVar13;
    if (uVar6 <= param_2[-1]) {
      return param_1;
    }
    *puVar13 = param_2[-1];
    param_2[-1] = uVar6;
    return param_1;
  case 3:
    uVar6 = FUN_004b6588(puVar13,puVar13 + 1,puVar14);
    return (uint *)(ulong)uVar6;
  case 4:
    uVar6 = FUN_004b6618(puVar13,puVar13 + 1,puVar13 + 2,puVar14);
    return (uint *)(ulong)uVar6;
  case 5:
    uVar6 = FUN_004b66a8(puVar13,puVar13 + 1,puVar13 + 2,puVar13 + 3,puVar14);
    return (uint *)(ulong)uVar6;
  default:
    if ((long)uVar11 < 0x7c) {
      uVar6 = FUN_004b675c(puVar13,param_2);
      return (uint *)(ulong)uVar6;
    }
    uVar1 = uVar8;
    if ((long)uVar8 < 0) {
      uVar1 = uVar8 + 1;
    }
    puVar9 = (uint *)((long)puVar13 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar11 < 0xf9d) {
      uVar6 = FUN_004b6588(puVar13,puVar9,puVar14);
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
      uVar6 = FUN_004b66a8(puVar13,(uint *)((long)puVar13 + (uVar11 & 0xfffffffffffffffc)),puVar9,
                           (uint *)((long)puVar9 + (uVar11 & 0xfffffffffffffffc)),puVar14);
    }
    param_1 = (uint *)(ulong)uVar6;
    uVar3 = *puVar13;
    puVar10 = puVar14;
    if (*puVar9 <= uVar3) break;
    goto LAB_004b8a3c;
  }
  while (puVar10 = puVar10 + -1, puVar10 != puVar13) {
    if (*puVar10 < *puVar9) goto code_r0x004b8a30;
  }
  puVar10 = puVar13 + 1;
  puVar9 = puVar10;
  if (*puVar14 <= uVar3) {
    while( true ) {
      if (puVar9 == puVar14) {
        return param_1;
      }
      uVar6 = *puVar9;
      if (uVar3 < uVar6) break;
      puVar9 = puVar9 + 1;
    }
    puVar10 = puVar9 + 1;
    *puVar9 = *puVar14;
    *puVar14 = uVar6;
  }
  puVar12 = puVar14;
  if (puVar10 == puVar14) {
    return param_1;
  }
  while( true ) {
    do {
      puVar9 = puVar10;
      puVar10 = puVar9 + 1;
      uVar6 = *puVar9;
    } while (uVar6 <= *puVar13);
    do {
      puVar12 = puVar12 + -1;
    } while (*puVar13 < *puVar12);
    if (puVar12 <= puVar9) break;
    *puVar9 = *puVar12;
    *puVar12 = uVar6;
  }
  goto LAB_004b8988;
code_r0x004b8a30:
  param_1 = (uint *)(ulong)(uVar6 + 1);
  *puVar13 = *puVar10;
  *puVar10 = uVar3;
LAB_004b8a3c:
  iVar7 = (int)param_1;
  puVar12 = puVar13 + 1;
  puVar15 = puVar12;
  if (puVar12 < puVar10) {
    while( true ) {
      iVar7 = (int)param_1;
      do {
        puVar12 = puVar15;
        puVar15 = puVar12 + 1;
        uVar6 = *puVar12;
      } while (uVar6 < *puVar9);
      do {
        puVar10 = puVar10 + -1;
      } while (*puVar9 <= *puVar10);
      if (puVar10 < puVar12) break;
      param_1 = (uint *)(ulong)(iVar7 + 1);
      puVar2 = puVar10;
      if (puVar12 != puVar9) {
        puVar2 = puVar9;
      }
      *puVar12 = *puVar10;
      *puVar10 = uVar6;
      puVar9 = puVar2;
    }
  }
  if (puVar12 != puVar9) {
    uVar6 = *puVar12;
    if (*puVar9 < uVar6) {
      iVar7 = iVar7 + 1;
      *puVar12 = *puVar9;
      *puVar9 = uVar6;
    }
  }
  if (iVar7 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
                      (puVar13,puVar12);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
                      (puVar12 + 1,param_2);
    param_1 = (uint *)(ulong)bVar5;
    if (bVar5) goto LAB_004b8b98;
    puVar9 = puVar12 + 1;
    if (bVar4) goto LAB_004b8988;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)puVar13) {
    param_1 = __sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
                        (puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_004b8980;
  }
  param_1 = __sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
                      (puVar13,puVar12,param_3);
  puVar9 = puVar12 + 1;
  goto LAB_004b8988;
LAB_004b8b98:
  param_2 = puVar12;
  if (bVar4) {
switchD_004b8bb8_caseD_0:
    return param_1;
  }
  goto LAB_004b8980;
}


// ==== 004b94fc  std::__ndk1::__sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned long, unsigned long>&, unsigned
   long*>(unsigned long*, unsigned long*, std::__ndk1::__less<unsigned long, unsigned long>&) */

ulong * std::__ndk1::__sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                  (ulong *param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  
  puVar13 = param_1;
LAB_004b9520:
  puVar14 = param_2 + -1;
  puVar9 = puVar13;
LAB_004b9528:
  puVar13 = puVar9;
  uVar11 = (long)param_2 - (long)puVar13;
  uVar7 = (long)uVar11 >> 3;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004b975c_caseD_0;
  case 2:
    uVar7 = *puVar13;
    if (uVar7 <= param_2[-1]) {
      return param_1;
    }
    *puVar13 = param_2[-1];
    param_2[-1] = uVar7;
    return param_1;
  case 3:
    uVar5 = FUN_004b983c(puVar13,puVar13 + 1,puVar14);
    return (ulong *)(ulong)uVar5;
  case 4:
    uVar5 = FUN_004b98cc(puVar13,puVar13 + 1,puVar13 + 2,puVar14);
    return (ulong *)(ulong)uVar5;
  case 5:
    uVar5 = FUN_004b995c(puVar13,puVar13 + 1,puVar13 + 2,puVar13 + 3,puVar14);
    return (ulong *)(ulong)uVar5;
  default:
    if ((long)uVar11 < 0xf8) {
      uVar5 = FUN_004b9a10(puVar13,param_2);
      return (ulong *)(ulong)uVar5;
    }
    uVar1 = uVar7;
    if ((long)uVar7 < 0) {
      uVar1 = uVar7 + 1;
    }
    puVar9 = (ulong *)((long)puVar13 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar11 < 0x1f39) {
      uVar5 = FUN_004b983c(puVar13,puVar9,puVar14);
    }
    else {
      uVar11 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar11 = uVar7;
      }
      lVar8 = (uVar11 & 0x7ffffffffffffffc) * 2;
      uVar5 = FUN_004b995c(puVar13,(ulong *)((long)puVar13 + lVar8),puVar9,
                           (ulong *)((long)puVar9 + lVar8),puVar14);
    }
    param_1 = (ulong *)(ulong)uVar5;
    uVar7 = *puVar13;
    puVar10 = puVar14;
    if (*puVar9 <= uVar7) break;
    goto LAB_004b95e0;
  }
  while (puVar10 = puVar10 + -1, puVar10 != puVar13) {
    if (*puVar10 < *puVar9) goto code_r0x004b95d4;
  }
  puVar10 = puVar13 + 1;
  puVar9 = puVar10;
  if (*puVar14 <= uVar7) {
    while( true ) {
      if (puVar9 == puVar14) {
        return param_1;
      }
      uVar11 = *puVar9;
      if (uVar7 < uVar11) break;
      puVar9 = puVar9 + 1;
    }
    puVar10 = puVar9 + 1;
    *puVar9 = *puVar14;
    *puVar14 = uVar11;
  }
  puVar12 = puVar14;
  if (puVar10 == puVar14) {
    return param_1;
  }
  while( true ) {
    do {
      puVar9 = puVar10;
      puVar10 = puVar9 + 1;
      uVar7 = *puVar9;
    } while (uVar7 <= *puVar13);
    do {
      puVar12 = puVar12 + -1;
    } while (*puVar13 < *puVar12);
    if (puVar12 <= puVar9) break;
    *puVar9 = *puVar12;
    *puVar12 = uVar7;
  }
  goto LAB_004b9528;
code_r0x004b95d4:
  param_1 = (ulong *)(ulong)(uVar5 + 1);
  *puVar13 = *puVar10;
  *puVar10 = uVar7;
LAB_004b95e0:
  iVar6 = (int)param_1;
  puVar12 = puVar13 + 1;
  puVar15 = puVar12;
  if (puVar12 < puVar10) {
    while( true ) {
      iVar6 = (int)param_1;
      do {
        puVar12 = puVar15;
        puVar15 = puVar12 + 1;
        uVar7 = *puVar12;
      } while (uVar7 < *puVar9);
      do {
        puVar10 = puVar10 + -1;
      } while (*puVar9 <= *puVar10);
      if (puVar10 < puVar12) break;
      param_1 = (ulong *)(ulong)(iVar6 + 1);
      puVar2 = puVar10;
      if (puVar12 != puVar9) {
        puVar2 = puVar9;
      }
      *puVar12 = *puVar10;
      *puVar10 = uVar7;
      puVar9 = puVar2;
    }
  }
  if (puVar12 != puVar9) {
    uVar7 = *puVar12;
    if (*puVar9 < uVar7) {
      iVar6 = iVar6 + 1;
      *puVar12 = *puVar9;
      *puVar9 = uVar7;
    }
  }
  if (iVar6 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                      (puVar13,puVar12);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                      (puVar12 + 1,param_2);
    param_1 = (ulong *)(ulong)bVar4;
    if (bVar4) goto LAB_004b973c;
    puVar9 = puVar12 + 1;
    if (bVar3) goto LAB_004b9528;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)puVar13) {
    param_1 = __sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                        (puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_004b9520;
  }
  param_1 = __sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                      (puVar13,puVar12,param_3);
  puVar9 = puVar12 + 1;
  goto LAB_004b9528;
LAB_004b973c:
  param_2 = puVar12;
  if (bVar3) {
switchD_004b975c_caseD_0:
    return param_1;
  }
  goto LAB_004b9520;
}


// ==== 004ba0b4  std::__ndk1::__sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned long long, unsigned long long>&, unsigned
   long long*>(unsigned long long*, unsigned long long*, std::__ndk1::__less<unsigned long long,
   unsigned long long>&) */

ulong * std::__ndk1::
        __sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
                  (ulong *param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  
  puVar13 = param_1;
LAB_004ba0d8:
  puVar14 = param_2 + -1;
  puVar9 = puVar13;
LAB_004ba0e0:
  puVar13 = puVar9;
  uVar11 = (long)param_2 - (long)puVar13;
  uVar7 = (long)uVar11 >> 3;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004ba314_caseD_0;
  case 2:
    uVar7 = *puVar13;
    if (uVar7 <= param_2[-1]) {
      return param_1;
    }
    *puVar13 = param_2[-1];
    param_2[-1] = uVar7;
    return param_1;
  case 3:
    uVar5 = FUN_004b983c(puVar13,puVar13 + 1,puVar14);
    return (ulong *)(ulong)uVar5;
  case 4:
    uVar5 = FUN_004b98cc(puVar13,puVar13 + 1,puVar13 + 2,puVar14);
    return (ulong *)(ulong)uVar5;
  case 5:
    uVar5 = FUN_004b995c(puVar13,puVar13 + 1,puVar13 + 2,puVar13 + 3,puVar14);
    return (ulong *)(ulong)uVar5;
  default:
    if ((long)uVar11 < 0xf8) {
      uVar5 = FUN_004b9a10(puVar13,param_2);
      return (ulong *)(ulong)uVar5;
    }
    uVar1 = uVar7;
    if ((long)uVar7 < 0) {
      uVar1 = uVar7 + 1;
    }
    puVar9 = (ulong *)((long)puVar13 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar11 < 0x1f39) {
      uVar5 = FUN_004b983c(puVar13,puVar9,puVar14);
    }
    else {
      uVar11 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar11 = uVar7;
      }
      lVar8 = (uVar11 & 0x7ffffffffffffffc) * 2;
      uVar5 = FUN_004b995c(puVar13,(ulong *)((long)puVar13 + lVar8),puVar9,
                           (ulong *)((long)puVar9 + lVar8),puVar14);
    }
    param_1 = (ulong *)(ulong)uVar5;
    uVar7 = *puVar13;
    puVar10 = puVar14;
    if (*puVar9 <= uVar7) break;
    goto LAB_004ba198;
  }
  while (puVar10 = puVar10 + -1, puVar10 != puVar13) {
    if (*puVar10 < *puVar9) goto code_r0x004ba18c;
  }
  puVar10 = puVar13 + 1;
  puVar9 = puVar10;
  if (*puVar14 <= uVar7) {
    while( true ) {
      if (puVar9 == puVar14) {
        return param_1;
      }
      uVar11 = *puVar9;
      if (uVar7 < uVar11) break;
      puVar9 = puVar9 + 1;
    }
    puVar10 = puVar9 + 1;
    *puVar9 = *puVar14;
    *puVar14 = uVar11;
  }
  puVar12 = puVar14;
  if (puVar10 == puVar14) {
    return param_1;
  }
  while( true ) {
    do {
      puVar9 = puVar10;
      puVar10 = puVar9 + 1;
      uVar7 = *puVar9;
    } while (uVar7 <= *puVar13);
    do {
      puVar12 = puVar12 + -1;
    } while (*puVar13 < *puVar12);
    if (puVar12 <= puVar9) break;
    *puVar9 = *puVar12;
    *puVar12 = uVar7;
  }
  goto LAB_004ba0e0;
code_r0x004ba18c:
  param_1 = (ulong *)(ulong)(uVar5 + 1);
  *puVar13 = *puVar10;
  *puVar10 = uVar7;
LAB_004ba198:
  iVar6 = (int)param_1;
  puVar12 = puVar13 + 1;
  puVar15 = puVar12;
  if (puVar12 < puVar10) {
    while( true ) {
      iVar6 = (int)param_1;
      do {
        puVar12 = puVar15;
        puVar15 = puVar12 + 1;
        uVar7 = *puVar12;
      } while (uVar7 < *puVar9);
      do {
        puVar10 = puVar10 + -1;
      } while (*puVar9 <= *puVar10);
      if (puVar10 < puVar12) break;
      param_1 = (ulong *)(ulong)(iVar6 + 1);
      puVar2 = puVar10;
      if (puVar12 != puVar9) {
        puVar2 = puVar9;
      }
      *puVar12 = *puVar10;
      *puVar10 = uVar7;
      puVar9 = puVar2;
    }
  }
  if (puVar12 != puVar9) {
    uVar7 = *puVar12;
    if (*puVar9 < uVar7) {
      iVar6 = iVar6 + 1;
      *puVar12 = *puVar9;
      *puVar9 = uVar7;
    }
  }
  if (iVar6 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
                      (puVar13,puVar12);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
                      (puVar12 + 1,param_2);
    param_1 = (ulong *)(ulong)bVar4;
    if (bVar4) goto LAB_004ba2f4;
    puVar9 = puVar12 + 1;
    if (bVar3) goto LAB_004ba0e0;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)puVar13) {
    param_1 = __sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
                        (puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_004ba0d8;
  }
  param_1 = __sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
                      (puVar13,puVar12,param_3);
  puVar9 = puVar12 + 1;
  goto LAB_004ba0e0;
LAB_004ba2f4:
  param_2 = puVar12;
  if (bVar3) {
switchD_004ba314_caseD_0:
    return param_1;
  }
  goto LAB_004ba0d8;
}


// ==== 004b7b80  std::__ndk1::__sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>  size=796

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned short, unsigned short>&, unsigned
   short*>(unsigned short*, unsigned short*, std::__ndk1::__less<unsigned short, unsigned short>&)
    */

ushort * std::__ndk1::__sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
                   (ushort *param_1,ushort *param_2,undefined8 param_3)

{
  ulong uVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ushort *puVar10;
  ushort *puVar11;
  ulong uVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  
  puVar14 = param_1;
LAB_004b7b9c:
  puVar15 = param_2 + -1;
  puVar10 = puVar14;
LAB_004b7ba4:
  puVar14 = puVar10;
  uVar12 = (long)param_2 - (long)puVar14;
  uVar9 = (long)uVar12 >> 1;
  switch(uVar9) {
  case 0:
  case 1:
    goto switchD_004b7dd0_caseD_0;
  case 2:
    uVar3 = *puVar14;
    if (uVar3 <= param_2[-1]) {
      return param_1;
    }
    *puVar14 = param_2[-1];
    param_2[-1] = uVar3;
    return param_1;
  case 3:
    uVar7 = FUN_004b7e9c(puVar14,puVar14 + 1,puVar15);
    return (ushort *)(ulong)uVar7;
  case 4:
    uVar7 = FUN_004b7f2c(puVar14,puVar14 + 1,puVar14 + 2,puVar15);
    return (ushort *)(ulong)uVar7;
  case 5:
    uVar7 = FUN_004b7fbc(puVar14,puVar14 + 1,puVar14 + 2,puVar14 + 3,puVar15);
    return (ushort *)(ulong)uVar7;
  default:
    if ((long)uVar12 < 0x3e) {
      uVar7 = FUN_004b8070(puVar14,param_2);
      return (ushort *)(ulong)uVar7;
    }
    uVar1 = uVar9;
    if ((long)uVar9 < 0) {
      uVar1 = uVar9 + 1;
    }
    puVar10 = (ushort *)((long)puVar14 + (uVar1 & 0xfffffffffffffffe));
    if (uVar12 < 1999) {
      uVar7 = FUN_004b7e9c(puVar14,puVar10,puVar15);
    }
    else {
      uVar12 = uVar9 + 3;
      if (-1 < (long)uVar9) {
        uVar12 = uVar9;
      }
      uVar7 = FUN_004b7fbc(puVar14,puVar14 + ((long)uVar12 >> 2),puVar10,
                           puVar10 + ((long)uVar12 >> 2),puVar15);
    }
    param_1 = (ushort *)(ulong)uVar7;
    uVar3 = *puVar14;
    puVar11 = puVar15;
    if (*puVar10 <= uVar3) break;
    goto LAB_004b7c54;
  }
  while (puVar11 = puVar11 + -1, puVar11 != puVar14) {
    if (*puVar11 < *puVar10) goto code_r0x004b7c48;
  }
  puVar11 = puVar14 + 1;
  puVar10 = puVar11;
  if (*puVar15 <= uVar3) {
    while( true ) {
      if (puVar10 == puVar15) {
        return param_1;
      }
      uVar4 = *puVar10;
      if (uVar3 < uVar4) break;
      puVar10 = puVar10 + 1;
    }
    puVar11 = puVar10 + 1;
    *puVar10 = *puVar15;
    *puVar15 = uVar4;
  }
  puVar13 = puVar15;
  if (puVar11 == puVar15) {
    return param_1;
  }
  while( true ) {
    do {
      puVar10 = puVar11;
      puVar11 = puVar10 + 1;
      uVar3 = *puVar10;
    } while (uVar3 <= *puVar14);
    do {
      puVar13 = puVar13 + -1;
    } while (*puVar14 < *puVar13);
    if (puVar13 <= puVar10) break;
    *puVar10 = *puVar13;
    *puVar13 = uVar3;
  }
  goto LAB_004b7ba4;
code_r0x004b7c48:
  param_1 = (ushort *)(ulong)(uVar7 + 1);
  *puVar14 = *puVar11;
  *puVar11 = uVar3;
LAB_004b7c54:
  iVar8 = (int)param_1;
  puVar13 = puVar14 + 1;
  puVar16 = puVar13;
  if (puVar13 < puVar11) {
    while( true ) {
      iVar8 = (int)param_1;
      do {
        puVar13 = puVar16;
        puVar16 = puVar13 + 1;
        uVar3 = *puVar13;
      } while (uVar3 < *puVar10);
      do {
        puVar11 = puVar11 + -1;
      } while (*puVar10 <= *puVar11);
      if (puVar11 < puVar13) break;
      param_1 = (ushort *)(ulong)(iVar8 + 1);
      puVar2 = puVar11;
      if (puVar13 != puVar10) {
        puVar2 = puVar10;
      }
      *puVar13 = *puVar11;
      *puVar11 = uVar3;
      puVar10 = puVar2;
    }
  }
  if (puVar13 != puVar10) {
    uVar3 = *puVar13;
    if (*puVar10 < uVar3) {
      iVar8 = iVar8 + 1;
      *puVar13 = *puVar10;
      *puVar10 = uVar3;
    }
  }
  if (iVar8 == 0) {
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
                      (puVar14,puVar13);
    bVar6 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
                      (puVar13 + 1,param_2);
    param_1 = (ushort *)(ulong)bVar6;
    if (bVar6) goto LAB_004b7db0;
    puVar10 = puVar13 + 1;
    if (bVar5) goto LAB_004b7ba4;
  }
  if ((long)param_2 - (long)puVar13 <= (long)puVar13 - (long)puVar14) {
    param_1 = __sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
                        (puVar13 + 1,param_2,param_3);
    param_2 = puVar13;
    goto LAB_004b7b9c;
  }
  param_1 = __sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
                      (puVar14,puVar13,param_3);
  puVar10 = puVar13 + 1;
  goto LAB_004b7ba4;
LAB_004b7db0:
  param_2 = puVar13;
  if (bVar5) {
switchD_004b7dd0_caseD_0:
    return param_1;
  }
  goto LAB_004b7b9c;
}


// ==== 004b6268  std::__ndk1::__sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>  size=800

/* void std::__ndk1::__sort<std::__ndk1::__less<wchar_t, wchar_t>&, wchar_t*>(wchar_t*, wchar_t*,
   std::__ndk1::__less<wchar_t, wchar_t>&) */

uint * std::__ndk1::__sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>
                 (uint *param_1,uint *param_2,undefined8 param_3)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  
  puVar13 = param_1;
LAB_004b6284:
  puVar14 = param_2 + -1;
  puVar9 = puVar13;
LAB_004b628c:
  puVar13 = puVar9;
  uVar11 = (long)param_2 - (long)puVar13;
  uVar8 = (long)uVar11 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b64bc_caseD_0;
  case 2:
    uVar6 = *puVar13;
    if (uVar6 <= param_2[-1]) {
      return param_1;
    }
    *puVar13 = param_2[-1];
    param_2[-1] = uVar6;
    return param_1;
  case 3:
    uVar6 = FUN_004b6588(puVar13,puVar13 + 1,puVar14);
    return (uint *)(ulong)uVar6;
  case 4:
    uVar6 = FUN_004b6618(puVar13,puVar13 + 1,puVar13 + 2,puVar14);
    return (uint *)(ulong)uVar6;
  case 5:
    uVar6 = FUN_004b66a8(puVar13,puVar13 + 1,puVar13 + 2,puVar13 + 3,puVar14);
    return (uint *)(ulong)uVar6;
  default:
    if ((long)uVar11 < 0x7c) {
      uVar6 = FUN_004b675c(puVar13,param_2);
      return (uint *)(ulong)uVar6;
    }
    uVar1 = uVar8;
    if ((long)uVar8 < 0) {
      uVar1 = uVar8 + 1;
    }
    puVar9 = (uint *)((long)puVar13 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar11 < 0xf9d) {
      uVar6 = FUN_004b6588(puVar13,puVar9,puVar14);
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
      uVar6 = FUN_004b66a8(puVar13,(uint *)((long)puVar13 + (uVar11 & 0xfffffffffffffffc)),puVar9,
                           (uint *)((long)puVar9 + (uVar11 & 0xfffffffffffffffc)),puVar14);
    }
    param_1 = (uint *)(ulong)uVar6;
    uVar3 = *puVar13;
    puVar10 = puVar14;
    if (*puVar9 <= uVar3) break;
    goto LAB_004b6340;
  }
  while (puVar10 = puVar10 + -1, puVar10 != puVar13) {
    if (*puVar10 < *puVar9) goto code_r0x004b6334;
  }
  puVar10 = puVar13 + 1;
  puVar9 = puVar10;
  if (*puVar14 <= uVar3) {
    while( true ) {
      if (puVar9 == puVar14) {
        return param_1;
      }
      uVar6 = *puVar9;
      if (uVar3 < uVar6) break;
      puVar9 = puVar9 + 1;
    }
    puVar10 = puVar9 + 1;
    *puVar9 = *puVar14;
    *puVar14 = uVar6;
  }
  puVar12 = puVar14;
  if (puVar10 == puVar14) {
    return param_1;
  }
  while( true ) {
    do {
      puVar9 = puVar10;
      puVar10 = puVar9 + 1;
      uVar6 = *puVar9;
    } while (uVar6 <= *puVar13);
    do {
      puVar12 = puVar12 + -1;
    } while (*puVar13 < *puVar12);
    if (puVar12 <= puVar9) break;
    *puVar9 = *puVar12;
    *puVar12 = uVar6;
  }
  goto LAB_004b628c;
code_r0x004b6334:
  param_1 = (uint *)(ulong)(uVar6 + 1);
  *puVar13 = *puVar10;
  *puVar10 = uVar3;
LAB_004b6340:
  iVar7 = (int)param_1;
  puVar12 = puVar13 + 1;
  puVar15 = puVar12;
  if (puVar12 < puVar10) {
    while( true ) {
      iVar7 = (int)param_1;
      do {
        puVar12 = puVar15;
        puVar15 = puVar12 + 1;
        uVar6 = *puVar12;
      } while (uVar6 < *puVar9);
      do {
        puVar10 = puVar10 + -1;
      } while (*puVar9 <= *puVar10);
      if (puVar10 < puVar12) break;
      param_1 = (uint *)(ulong)(iVar7 + 1);
      puVar2 = puVar10;
      if (puVar12 != puVar9) {
        puVar2 = puVar9;
      }
      *puVar12 = *puVar10;
      *puVar10 = uVar6;
      puVar9 = puVar2;
    }
  }
  if (puVar12 != puVar9) {
    uVar6 = *puVar12;
    if (*puVar9 < uVar6) {
      iVar7 = iVar7 + 1;
      *puVar12 = *puVar9;
      *puVar9 = uVar6;
    }
  }
  if (iVar7 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>
                      (puVar13,puVar12);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>
                      (puVar12 + 1,param_2);
    param_1 = (uint *)(ulong)bVar5;
    if (bVar5) goto LAB_004b649c;
    puVar9 = puVar12 + 1;
    if (bVar4) goto LAB_004b628c;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)puVar13) {
    param_1 = __sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>(puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_004b6284;
  }
  param_1 = __sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>(puVar13,puVar12,param_3);
  puVar9 = puVar12 + 1;
  goto LAB_004b628c;
LAB_004b649c:
  param_2 = puVar12;
  if (bVar4) {
switchD_004b64bc_caseD_0:
    return param_1;
  }
  goto LAB_004b6284;
}


// ==== 004e7dbc  std::__ndk1::__sp_mut::lock  size=64

/* std::__ndk1::__sp_mut::lock() */

int __thiscall std::__ndk1::__sp_mut::lock(__sp_mut *this)

{
  int iVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  
  iVar2 = 0x11;
  __mutex = *(pthread_mutex_t **)this;
  while( true ) {
                    /* try { // try from 004e7dcc to 004e7dd3 has its CatchHandler @ 004e7e04 */
    iVar1 = pthread_mutex_trylock(__mutex);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
                    /* try { // try from 004e7de0 to 004e7de3 has its CatchHandler @ 004e7e00 */
    sched_yield();
  }
                    /* try { // try from 004e7de8 to 004e7def has its CatchHandler @ 004e7dfc */
  iVar2 = pthread_mutex_lock(__mutex);
  return iVar2;
}


// ==== 004e7e08  std::__ndk1::__sp_mut::unlock  size=20

/* std::__ndk1::__sp_mut::unlock() */

int __thiscall std::__ndk1::__sp_mut::unlock(__sp_mut *this)

{
  int iVar1;
  
                    /* try { // try from 004e7e10 to 004e7e13 has its CatchHandler @ 004e7e1c */
  iVar1 = pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return iVar1;
}


// ==== 00480da4  std::__ndk1::__split_buffer<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>&>::__split_buffer  size=124

/* std::__ndk1::__split_buffer<MrShaderUniformMetadata,
   std::__ndk1::allocator<MrShaderUniformMetadata>&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<MrShaderUniformMetadata>&) */

void __thiscall
std::__ndk1::
__split_buffer<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>&>::
__split_buffer(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
              undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,
              __split_buffer<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>&>
              *this,ulong param_10,long param_11,undefined8 param_12,undefined8 param_13,
              undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x3c3c3c3c3c3c3c3 < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x44,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x44);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_10 * 0x44);
  return;
}


// ==== 0047397c  std::__ndk1::__split_buffer<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>&>::__split_buffer  size=124

/* std::__ndk1::__split_buffer<MrShaderUniformValue,
   std::__ndk1::allocator<MrShaderUniformValue>&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<MrShaderUniformValue>&) */

void __thiscall
std::__ndk1::__split_buffer<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>&>::
__split_buffer(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
              undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,
              __split_buffer<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>&>
              *this,ulong param_10,long param_11,undefined8 param_12,undefined8 param_13,
              undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x3c3c3c3c3c3c3c3 < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x44,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x44);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_10 * 0x44);
  return;
}


// ==== 00429a08  std::__ndk1::__split_buffer<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>&>::~__split_buffer  size=56

/* std::__ndk1::__split_buffer<OVR::Guardian::GuardianAnchor,
   std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>&>::~__split_buffer() */

void __thiscall
std::__ndk1::
__split_buffer<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>&>
::~__split_buffer(__split_buffer<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>&>
                  *this)

{
  FUN_00429a40((long)this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0043c0ac  std::__ndk1::__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>::__split_buffer  size=124

/* std::__ndk1::__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>::__split_buffer(unsigned long,
   unsigned long, std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&) */

void __thiscall
std::__ndk1::
__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>
::__split_buffer(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,
                __split_buffer<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>
                *this,ulong param_10,long param_11,undefined8 param_12,undefined8 param_13,
                undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x18,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_10 * 0x18);
  return;
}


// ==== 00429c08  std::__ndk1::__split_buffer<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>::~__split_buffer  size=56

/* std::__ndk1::__split_buffer<OVR::Guardian::SurfaceAnchor,
   std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>::~__split_buffer() */

void __thiscall
std::__ndk1::
__split_buffer<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>::
~__split_buffer(__split_buffer<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>
                *this)

{
  FUN_00429a40((long)this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00415aa8  std::__ndk1::__split_buffer<XrPosef,std::__ndk1::allocator<XrPosef>&>::__split_buffer  size=128

/* std::__ndk1::__split_buffer<XrPosef, std::__ndk1::allocator<XrPosef>&>::__split_buffer(unsigned
   long, unsigned long, std::__ndk1::allocator<XrPosef>&) */

void __thiscall
std::__ndk1::__split_buffer<XrPosef,std::__ndk1::allocator<XrPosef>&>::__split_buffer
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __split_buffer<XrPosef,std::__ndk1::allocator<XrPosef>&> *this,ulong param_10,
          long param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x924924924924924 < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x1c,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x1c);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_10 * 0x1c);
  return;
}


// ==== 0047e478  std::__ndk1::__split_buffer<XrVector3f,std::__ndk1::allocator<XrVector3f>&>::__split_buffer  size=124

/* std::__ndk1::__split_buffer<XrVector3f,
   std::__ndk1::allocator<XrVector3f>&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<XrVector3f>&) */

void __thiscall
std::__ndk1::__split_buffer<XrVector3f,std::__ndk1::allocator<XrVector3f>&>::__split_buffer
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __split_buffer<XrVector3f,std::__ndk1::allocator<XrVector3f>&> *this,ulong param_10,
          long param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x1555555555555555 < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0xc,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0xc);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_10 * 0xc);
  return;
}


// ==== 00433874  std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::__split_buffer  size=124

/* std::__ndk1::__split_buffer<folly::dynamic,
   std::__ndk1::allocator<folly::dynamic>&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<folly::dynamic>&) */

void __thiscall
std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::__split_buffer
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> *this,
          ulong param_10,long param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x555555555555555 < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x30,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x30);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_10 * 0x30);
  return;
}


// ==== 00433980  std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::~__split_buffer  size=80

/* std::__ndk1::__split_buffer<folly::dynamic,
   std::__ndk1::allocator<folly::dynamic>&>::~__split_buffer() */

void __thiscall
std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::~__split_buffer
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> *this,
          undefined8 param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 extraout_x1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(dynamic **)(this + 0x10) = (dynamic *)(lVar2 + -0x30);
    param_1 = folly::dynamic::destroy
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (dynamic *)(lVar2 + -0x30),param_10,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    param_10 = extraout_x1;
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00457a7c  std::__ndk1::__split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>::push_back  size=484

/* std::__ndk1::__split_buffer<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >&>::push_back(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&&) */

void __thiscall
std::__ndk1::
__split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>
::push_back(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           __split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>
           *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
           undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  undefined8 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar4 = *(undefined8 **)(this + 0x10);
  puVar10 = puVar4;
  if (puVar4 == *(undefined8 **)(this + 0x18)) {
    puVar10 = *(undefined8 **)this;
    puVar9 = *(undefined8 **)(this + 8);
    if (puVar9 < puVar10 || (long)puVar9 - (long)puVar10 == 0) {
      uVar5 = ((long)puVar4 - (long)puVar10 >> 3) * 0x5555555555555556;
      if ((long)puVar4 - (long)puVar10 == 0) {
        uVar5 = 1;
      }
      FUN_002d2468(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_80,
                   uVar5,uVar5 >> 2,*(undefined8 *)(this + 0x20),param_13,param_14,param_15,param_16
                  );
      puVar4 = *(undefined8 **)(this + 8);
      puVar9 = *(undefined8 **)(this + 0x10);
      lVar8 = (long)puVar9 - (long)puVar4;
      puVar10 = local_70;
      if (lVar8 != 0) {
        puVar10 = (undefined8 *)((long)local_70 + lVar8);
        lVar8 = (lVar8 >> 3) * 8;
        do {
          uVar7 = puVar4[1];
          uVar6 = *puVar4;
          lVar8 = lVar8 + -0x18;
          local_70[2] = puVar4[2];
          local_70[1] = uVar7;
          *local_70 = uVar6;
          puVar4[1] = 0;
          puVar4[2] = 0;
          *puVar4 = 0;
          puVar4 = puVar4 + 3;
          local_70 = local_70 + 3;
        } while (lVar8 != 0);
        puVar4 = *(undefined8 **)(this + 8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      uVar7 = *(undefined8 *)this;
      *(undefined8 **)(this + 8) = puStack_78;
      *(undefined8 *)this = local_80;
      *(undefined8 **)(this + 0x10) = puVar10;
      uVar6 = *(undefined8 *)(this + 0x18);
      *(undefined8 *)(this + 0x18) = local_68;
      local_80 = uVar7;
      puStack_78 = puVar4;
      local_70 = puVar9;
      local_68 = uVar6;
      FUN_002d24e4(&local_80);
      puVar10 = *(undefined8 **)(this + 0x10);
    }
    else {
      lVar3 = ((long)puVar9 - (long)puVar10 >> 3) * -0x5555555555555555;
      lVar8 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar8 = lVar3 + 1;
      }
      lVar8 = lVar8 >> 1;
      if (puVar9 == puVar4) {
        puVar10 = puVar9 + lVar8 * -3;
      }
      else {
        do {
          pbVar1 = (byte *)(puVar9 + lVar8 * -3);
          if ((*pbVar1 & 1) != 0) {
            operator_delete(*(void **)(pbVar1 + 0x10));
          }
          uVar7 = puVar9[1];
          uVar6 = *puVar9;
          *(undefined8 *)(pbVar1 + 0x10) = puVar9[2];
          *(undefined8 *)(pbVar1 + 8) = uVar7;
          *(undefined8 *)pbVar1 = uVar6;
          puVar10 = puVar9 + 3;
          *(undefined2 *)puVar9 = 0;
          puVar9 = puVar10;
        } while (puVar4 != puVar10);
        puVar4 = *(undefined8 **)(this + 8);
        puVar10 = puVar10 + lVar8 * -3;
      }
      *(undefined8 **)(this + 8) = puVar4 + lVar8 * -3;
      *(undefined8 **)(this + 0x10) = puVar10;
    }
  }
  uVar7 = param_10[1];
  uVar6 = *param_10;
  puVar10[2] = param_10[2];
  puVar10[1] = uVar7;
  *puVar10 = uVar6;
  param_10[1] = 0;
  param_10[2] = 0;
  *param_10 = 0;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 0x18;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00406c98  std::__ndk1::__split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>::~__split_buffer  size=80

/* std::__ndk1::__split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>
   >&>::~__split_buffer() */

void __thiscall
std::__ndk1::
__split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>
::~__split_buffer(__split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(shared_ptr<OVR::Guardian::RoomEntityData> **)(this + 0x10) =
         (shared_ptr<OVR::Guardian::RoomEntityData> *)(lVar2 + -0x10);
    shared_ptr<OVR::Guardian::RoomEntityData>::~shared_ptr
              ((shared_ptr<OVR::Guardian::RoomEntityData> *)(lVar2 + -0x10));
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0044fe04  std::__ndk1::__split_buffer<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&>::__split_buffer  size=124

/* std::__ndk1::__split_buffer<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::allocator<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>
   >&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

void __thiscall
std::__ndk1::
__split_buffer<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&>
::__split_buffer(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,
                __split_buffer<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&>
                *this,ulong param_10,long param_11,undefined8 param_12,undefined8 param_13,
                undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x18,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_10 * 0x18);
  return;
}


// ==== 0044e7d4  std::__ndk1::__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>::__split_buffer  size=124

/* std::__ndk1::__split_buffer<std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned
   long> >, std::__ndk1::allocator<std::__ndk1::vector<unsigned long,
   std::__ndk1::allocator<unsigned long> > >&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned long> >
   >&) */

void __thiscall
std::__ndk1::
__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
::__split_buffer(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,
                __split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
                *this,ulong param_10,long param_11,undefined8 param_12,undefined8 param_13,
                undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x18,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_10 * 0x18);
  return;
}


// ==== 0044e850  std::__ndk1::__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>::~__split_buffer  size=56

/* std::__ndk1::__split_buffer<std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned
   long> >, std::__ndk1::allocator<std::__ndk1::vector<unsigned long,
   std::__ndk1::allocator<unsigned long> > >&>::~__split_buffer() */

void __thiscall
std::__ndk1::
__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
::~__split_buffer(__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
                  *this)

{
  FUN_002fb9f4((long)this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 004eee34  std::__ndk1::__system_error_category::__system_error_category  size=84

/* std::__ndk1::system_category() */

__system_error_category * __thiscall
std::__ndk1::__system_error_category::__system_error_category
          (__system_error_category *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00565410 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00565410,param_1,param_2,param_3,param_4,param_5,
                                  param_6,param_7), iVar1 != 0)) {
    DAT_00565408 = &vftable;
    __cxa_guard_release((undefined4 *)&DAT_00565410,extraout_x1,param_2,param_3,param_4,param_5,
                        param_6,param_7);
  }
  return (__system_error_category *)&DAT_00565408;
}


// ==== 004ef5fc  std::__ndk1::__thread_local_data  size=80

/* std::__ndk1::__thread_local_data() */

undefined *
std::__ndk1::__thread_local_data
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  
  if (((DAT_00565420 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00565420,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004ef630 to 004ef63b has its CatchHandler @ 004ef64c */
    FUN_004ef664(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (pthread_key_t *)&DAT_00565418,extraout_x1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    __cxa_guard_release((undefined4 *)&DAT_00565420,extraout_x1_00,param_11,param_12,param_13,
                        param_14,param_15,param_16);
  }
  return &DAT_00565418;
}


// ==== 004ef7dc  std::__ndk1::__thread_struct::__make_ready_at_thread_exit  size=8

/* std::__ndk1::__thread_struct::__make_ready_at_thread_exit(std::__ndk1::__assoc_sub_state*) */

void std::__ndk1::__thread_struct::__make_ready_at_thread_exit
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 *param_9,__shared_count *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  FUN_004ef710(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)*param_9,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004ef744  std::__ndk1::__thread_struct::__thread_struct  size=40

/* std::__ndk1::__thread_struct::__thread_struct() */

void __thiscall
std::__ndk1::__thread_struct::__thread_struct
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __thread_struct *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x30,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined8 **)this = puVar1;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  return;
}


// ==== 004ef794  std::__ndk1::__thread_struct::notify_all_at_thread_exit  size=72

/* std::__ndk1::__thread_struct::notify_all_at_thread_exit(std::__ndk1::condition_variable*,
   std::__ndk1::mutex*) */

void __thiscall
std::__ndk1::__thread_struct::notify_all_at_thread_exit
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __thread_struct *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  
  lVar2 = *(long *)this;
  puVar1 = *(undefined8 **)(lVar2 + 0x20);
  if (puVar1 < *(undefined8 **)(lVar2 + 0x28)) {
    puVar1[1] = param_11;
    *puVar1 = param_10;
    *(undefined8 **)(lVar2 + 0x20) = puVar1 + 2;
  }
  else {
    local_20 = param_10;
    uStack_18 = param_11;
    FUN_004ef804(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long *)(lVar2 + 0x18),&local_20,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return;
}


// ==== 004ef76c  std::__ndk1::__thread_struct::~__thread_struct  size=40

/* std::__ndk1::__thread_struct::~__thread_struct() */

void __thiscall
std::__ndk1::__thread_struct::~__thread_struct
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __thread_struct *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *this_00;
  
  this_00 = *(undefined8 **)this;
  if (this_00 != (undefined8 *)0x0) {
    FUN_004ef68c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 004d5ce4  std::__ndk1::__throw_runtime_error  size=56

/* std::__ndk1::__throw_runtime_error(char const*) */

void std::__ndk1::__throw_runtime_error
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  runtime_error *this;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  this = (runtime_error *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004d5cfc to 004d5d03 has its CatchHandler @ 004d5d1c */
  runtime_error::runtime_error
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9,
             param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,param_12,param_13,param_14,
              param_15,param_16);
}


// ==== 004ef414  std::__ndk1::__throw_system_error  size=80

/* std::__ndk1::__throw_system_error(int, char const*) */

void std::__ndk1::__throw_system_error
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint param_9,char *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  system_error *this;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  this = (system_error *)
         __cxa_allocate_exception
                   (0x20,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  __system_error_category::__system_error_category
            ((__system_error_category *)this,extraout_x1,param_11,param_12,param_13,param_14,
             param_15,param_16);
                    /* try { // try from 004ef440 to 004ef44b has its CatchHandler @ 004ef464 */
  system_error::system_error
            (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
             (ulong)param_9,&DAT_00565408,param_10,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005233f0,PTR__system_error_005233f8,param_10,param_13,param_14,param_15,
              param_16);
}


// ==== 004e238c  std::__ndk1::__time_get::__time_get  size=168

/* std::__ndk1::__time_get::__time_get(char const*) */

void __thiscall
std::__ndk1::__time_get::__time_get
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __time_get *this,char *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  __locale_t p_Var2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong extraout_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58 [16];
  void *local_48;
  ulong local_40;
  undefined8 uStack_38;
  void *local_30;
  
  uVar5 = 0;
  p_Var2 = newlocale(0x1fbf,param_10,(__locale_t)0x0);
  *(__locale_t *)this = p_Var2;
  if (p_Var2 != (__locale_t)0x0) {
    return;
  }
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  auVar1 = FUN_002ca5f0(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_58,param_10,uVar5,param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 004e23d0 to 004e23e3 has its CatchHandler @ 004e241c */
  pcVar6 = "time_get_byname failed to construct for ";
  auVar9 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                     (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,0,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)"time_get_byname failed to construct for ",param_12,param_13,param_14,
                      param_15,param_16);
  pauVar3 = auVar9._0_8_;
  local_30 = *(void **)pauVar3[1];
  uStack_38 = *(undefined8 *)(*pauVar3 + 8);
  local_40 = *(ulong *)*pauVar3;
  auVar1 = *pauVar3;
  *(undefined8 *)(*pauVar3 + 8) = 0;
  *(undefined8 *)pauVar3[1] = 0;
  *(undefined8 *)*pauVar3 = 0;
                    /* try { // try from 004e23fc to 004e2403 has its CatchHandler @ 004e2404 */
  puVar4 = (undefined8 *)
           FUN_004dbcc8(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (byte *)&local_40,auVar9._8_8_,pcVar6,param_12,param_13,param_14,param_15,
                        param_16);
                    /* catch() { ... } // from try @ 004e23fc with catch @ 004e2404 */
  uVar5 = extraout_x1;
  uVar8 = extraout_d0_00;
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
    uVar5 = extraout_x1_00;
    uVar8 = extraout_d0_01;
  }
  uVar7 = (ulong)(byte)local_58[0];
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_x1_01;
    uVar7 = extraout_x8;
    uVar8 = extraout_d0_02;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar7,uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,uVar5,
                 pcVar6,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004e2438  std::__ndk1::__time_get::__time_get  size=128

/* std::__ndk1::__time_get::__time_get(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::__time_get::__time_get
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __time_get *this,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  __locale_t p_Var2;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong extraout_x8;
  byte *__locale;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar7;
  undefined8 extraout_var;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_38 [16];
  void *local_28;
  
  __locale = *(byte **)(param_10 + 0x10);
  uVar5 = 0;
  if ((*param_10 & 1) == 0) {
    __locale = param_10 + 1;
  }
  p_Var2 = newlocale(0x1fbf,(char *)__locale,(__locale_t)0x0);
  *(__locale_t *)this = p_Var2;
  if (p_Var2 != (__locale_t)0x0) {
    return;
  }
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  auVar1 = operator+(local_38,auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (__ndk1 *)"time_get_byname failed to construct for ",param_10,uVar5,param_12,
                     param_13,param_14,param_15,param_16);
                    /* try { // try from 004e2494 to 004e249b has its CatchHandler @ 004e249c */
  puVar3 = (undefined8 *)
           FUN_004dbcc8(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (byte *)local_38,extraout_x1,uVar5,param_12,param_13,param_14,param_15,
                        param_16);
                    /* catch() { ... } // from try @ 004e2494 with catch @ 004e249c */
  uVar6 = (ulong)(byte)local_38[0];
  uVar4 = extraout_x1_00;
  uVar7 = extraout_d0_00;
  if (((byte)local_38[0] & 1) != 0) {
    operator_delete(local_28);
    uVar4 = extraout_x1_01;
    uVar6 = extraout_x8;
    uVar7 = extraout_d0_01;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar6,uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,uVar4,
                 uVar5,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004e24b8  std::__ndk1::__time_get::~__time_get  size=20

/* std::__ndk1::__time_get::~__time_get() */

void __thiscall std::__ndk1::__time_get::~__time_get(__time_get *this)

{
                    /* try { // try from 004e24c0 to 004e24c3 has its CatchHandler @ 004e24cc */
  freelocale((__locale_t)*this);
  return;
}


// ==== 004e2044  std::__ndk1::__time_get_c_storage<char>::__X  size=116

/* std::__ndk1::__time_get_c_storage<char>::__X() const */

undefined *
std::__ndk1::__time_get_c_storage<char>::__X
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  undefined1 extraout_q0 [16];
  
  if (((DAT_005644f0 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_005644f0,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004e2078 to 004e208b has its CatchHandler @ 004e20b8 */
    FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_005644d8,"%H:%M:%S",param_11,param_12,param_13,param_14,param_15,
                 param_16);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00522d48,&DAT_005644d8);
    __cxa_guard_release((undefined4 *)&DAT_005644f0,extraout_x1,ppuVar2,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return &DAT_005644d8;
}


// ==== 004e1d4c  std::__ndk1::__time_get_c_storage<char>::__am_pm  size=84

/* std::__ndk1::__time_get_c_storage<char>::__am_pm() const */

undefined1 *
std::__ndk1::__time_get_c_storage<char>::__am_pm
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  
  if ((DAT_00564480 & 1) == 0) {
    uVar1 = __cxa_guard_acquire((char *)&DAT_00564480,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar1 != 0) {
                    /* try { // try from 004e1d80 to 004e1d83 has its CatchHandler @ 004e1da0 */
      FUN_004e1db8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,
                   extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      DAT_00564478 = &DAT_00564cd8;
      __cxa_guard_release((undefined4 *)&DAT_00564480,extraout_x1_00,param_11,param_12,param_13,
                          param_14,param_15,param_16);
    }
  }
  return DAT_00564478;
}


// ==== 004e215c  std::__ndk1::__time_get_c_storage<char>::__c  size=116

/* std::__ndk1::__time_get_c_storage<char>::__c() const */

undefined *
std::__ndk1::__time_get_c_storage<char>::__c
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  undefined1 extraout_q0 [16];
  
  if (((DAT_00564530 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00564530,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004e2190 to 004e21a3 has its CatchHandler @ 004e21d0 */
    FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_00564518,"%a %b %d %H:%M:%S %Y",param_11,param_12,param_13,param_14,
                 param_15,param_16);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00522d48,&DAT_00564518);
    __cxa_guard_release((undefined4 *)&DAT_00564530,extraout_x1,ppuVar2,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return &DAT_00564518;
}


// ==== 004e188c  std::__ndk1::__time_get_c_storage<char>::__months  size=84

/* std::__ndk1::__time_get_c_storage<char>::__months() const */

undefined *
std::__ndk1::__time_get_c_storage<char>::__months
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  
  if ((DAT_00564460 & 1) == 0) {
    uVar1 = __cxa_guard_acquire((char *)&DAT_00564460,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar1 != 0) {
                    /* try { // try from 004e18c0 to 004e18c3 has its CatchHandler @ 004e18e0 */
      FUN_004e18f8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,
                   extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      DAT_00564458 = &DAT_00564848;
      __cxa_guard_release((undefined4 *)&DAT_00564460,extraout_x1_00,param_11,param_12,param_13,
                          param_14,param_15,param_16);
    }
  }
  return DAT_00564458;
}


// ==== 004e2274  std::__ndk1::__time_get_c_storage<char>::__r  size=116

/* std::__ndk1::__time_get_c_storage<char>::__r() const */

undefined *
std::__ndk1::__time_get_c_storage<char>::__r
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  undefined1 extraout_q0 [16];
  
  if (((DAT_00564570 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00564570,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004e22a8 to 004e22bb has its CatchHandler @ 004e22e8 */
    FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_00564558,"%I:%M:%S %p",param_11,param_12,param_13,param_14,param_15,
                 param_16);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00522d48,&DAT_00564558);
    __cxa_guard_release((undefined4 *)&DAT_00564570,extraout_x1,ppuVar2,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return &DAT_00564558;
}


// ==== 004e151c  std::__ndk1::__time_get_c_storage<char>::__weeks  size=84

/* std::__ndk1::__time_get_c_storage<char>::__weeks() const */

undefined *
std::__ndk1::__time_get_c_storage<char>::__weeks
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  
  if ((DAT_00564440 & 1) == 0) {
    uVar1 = __cxa_guard_acquire((char *)&DAT_00564440,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar1 != 0) {
                    /* try { // try from 004e1550 to 004e1553 has its CatchHandler @ 004e1570 */
      FUN_004e1588(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,
                   extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      DAT_00564438 = &DAT_00564598;
      __cxa_guard_release((undefined4 *)&DAT_00564440,extraout_x1_00,param_11,param_12,param_13,
                          param_14,param_15,param_16);
    }
  }
  return DAT_00564438;
}


// ==== 004e1f2c  std::__ndk1::__time_get_c_storage<char>::__x  size=116

/* std::__ndk1::__time_get_c_storage<char>::__x() const */

undefined *
std::__ndk1::__time_get_c_storage<char>::__x
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  undefined1 extraout_q0 [16];
  
  if (((DAT_005644b0 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_005644b0,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004e1f60 to 004e1f73 has its CatchHandler @ 004e1fa0 */
    FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_00564498,"%m/%d/%y",param_11,param_12,param_13,param_14,param_15,
                 param_16);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00522d48,&DAT_00564498);
    __cxa_guard_release((undefined4 *)&DAT_005644b0,extraout_x1,ppuVar2,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return &DAT_00564498;
}


// ==== 004e20d0  std::__ndk1::__time_get_c_storage<wchar_t>::__X  size=116

/* std::__ndk1::__time_get_c_storage<wchar_t>::__X() const */

undefined *
std::__ndk1::__time_get_c_storage<wchar_t>::__X
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  undefined1 extraout_q0 [16];
  
  if (((DAT_00564510 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00564510,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004e2104 to 004e2117 has its CatchHandler @ 004e2144 */
    FUN_004e0e98(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_005644f8,L"%H:%M:%S",param_11,param_12,param_13,param_14,param_15,
                 param_16);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00524938,&DAT_005644f8);
    __cxa_guard_release((undefined4 *)&DAT_00564510,extraout_x1,ppuVar2,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return &DAT_005644f8;
}


// ==== 004e1e3c  std::__ndk1::__time_get_c_storage<wchar_t>::__am_pm  size=84

/* std::__ndk1::__time_get_c_storage<wchar_t>::__am_pm() const */

undefined1 *
std::__ndk1::__time_get_c_storage<wchar_t>::__am_pm
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  
  if ((DAT_00564490 & 1) == 0) {
    uVar1 = __cxa_guard_acquire((char *)&DAT_00564490,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar1 != 0) {
                    /* try { // try from 004e1e70 to 004e1e73 has its CatchHandler @ 004e1e90 */
      FUN_004e1ea8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,
                   extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      DAT_00564488 = &DAT_00564d10;
      __cxa_guard_release((undefined4 *)&DAT_00564490,extraout_x1_00,param_11,param_12,param_13,
                          param_14,param_15,param_16);
    }
  }
  return DAT_00564488;
}


// ==== 004e21e8  std::__ndk1::__time_get_c_storage<wchar_t>::__c  size=116

/* std::__ndk1::__time_get_c_storage<wchar_t>::__c() const */

undefined *
std::__ndk1::__time_get_c_storage<wchar_t>::__c
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  undefined1 extraout_q0 [16];
  
  if (((DAT_00564550 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00564550,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004e221c to 004e222f has its CatchHandler @ 004e225c */
    FUN_004e0e98(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_00564538,L"%a %b %d %H:%M:%S %Y",param_11,param_12,param_13,param_14,
                 param_15,param_16);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00524938,&DAT_00564538);
    __cxa_guard_release((undefined4 *)&DAT_00564550,extraout_x1,ppuVar2,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return &DAT_00564538;
}


// ==== 004e1aec  std::__ndk1::__time_get_c_storage<wchar_t>::__months  size=84

/* std::__ndk1::__time_get_c_storage<wchar_t>::__months() const */

undefined *
std::__ndk1::__time_get_c_storage<wchar_t>::__months
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  
  if ((DAT_00564470 & 1) == 0) {
    uVar1 = __cxa_guard_acquire((char *)&DAT_00564470,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar1 != 0) {
                    /* try { // try from 004e1b20 to 004e1b23 has its CatchHandler @ 004e1b40 */
      FUN_004e1b58(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,
                   extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      DAT_00564468 = &DAT_00564a90;
      __cxa_guard_release((undefined4 *)&DAT_00564470,extraout_x1_00,param_11,param_12,param_13,
                          param_14,param_15,param_16);
    }
  }
  return DAT_00564468;
}


// ==== 004e2300  std::__ndk1::__time_get_c_storage<wchar_t>::__r  size=116

/* std::__ndk1::__time_get_c_storage<wchar_t>::__r() const */

undefined *
std::__ndk1::__time_get_c_storage<wchar_t>::__r
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  undefined1 extraout_q0 [16];
  
  if (((DAT_00564590 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00564590,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004e2334 to 004e2347 has its CatchHandler @ 004e2374 */
    FUN_004e0e98(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_00564578,L"%I:%M:%S %p",param_11,param_12,param_13,param_14,param_15,
                 param_16);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00524938,&DAT_00564578);
    __cxa_guard_release((undefined4 *)&DAT_00564590,extraout_x1,ppuVar2,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return &DAT_00564578;
}


// ==== 004e16d4  std::__ndk1::__time_get_c_storage<wchar_t>::__weeks  size=84

/* std::__ndk1::__time_get_c_storage<wchar_t>::__weeks() const */

undefined *
std::__ndk1::__time_get_c_storage<wchar_t>::__weeks
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  
  if ((DAT_00564450 & 1) == 0) {
    uVar1 = __cxa_guard_acquire((char *)&DAT_00564450,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar1 != 0) {
                    /* try { // try from 004e1708 to 004e170b has its CatchHandler @ 004e1728 */
      FUN_004e1740(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,
                   extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      DAT_00564448 = &DAT_005646f0;
      __cxa_guard_release((undefined4 *)&DAT_00564450,extraout_x1_00,param_11,param_12,param_13,
                          param_14,param_15,param_16);
    }
  }
  return DAT_00564448;
}


// ==== 004e1fb8  std::__ndk1::__time_get_c_storage<wchar_t>::__x  size=116

/* std::__ndk1::__time_get_c_storage<wchar_t>::__x() const */

undefined *
std::__ndk1::__time_get_c_storage<wchar_t>::__x
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  undefined1 extraout_q0 [16];
  
  if (((DAT_005644d0 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_005644d0,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
                    /* try { // try from 004e1fec to 004e1fff has its CatchHandler @ 004e202c */
    FUN_004e0e98(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_005644b8,L"%m/%d/%y",param_11,param_12,param_13,param_14,param_15,
                 param_16);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00524938,&DAT_005644b8);
    __cxa_guard_release((undefined4 *)&DAT_005644d0,extraout_x1,ppuVar2,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return &DAT_005644b8;
}


// ==== 004e24d0  std::__ndk1::__time_get_storage<char>::__analyze  size=1288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::__time_get_storage<char>::__analyze(char, std::__ndk1::ctype<char> const&) */

void std::__ndk1::__time_get_storage<char>::__analyze
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 *param_10,char param_11,long *param_12)

{
  byte *pbVar1;
  byte *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar25;
  int iVar26;
  size_t sVar27;
  byte *pbVar28;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar29;
  undefined8 in_x7;
  long lVar30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 uVar31;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar32 [16];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar33;
  undefined8 extraout_var_03;
  undefined8 uVar34;
  uint local_12c;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_128;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_120;
  char local_114;
  char cStack_113;
  undefined1 local_112;
  tm local_110;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_cc [100];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_110.tm_gmtoff = 0;
  local_110.tm_isdst = -1;
  local_110._36_4_ = 0;
  local_110.tm_zone = (char *)0x0;
  local_110._8_8_ = _UNK_0020f018;
  local_110._0_8_ = _DAT_0020f010;
  local_110._24_8_ = _UNK_0020f0f8;
  local_110._16_8_ = _DAT_0020f0f0;
  _local_114 = CONCAT11(param_11,0x25);
  local_112 = 0;
  uVar34 = _DAT_0020f0f0;
  sVar27 = strftime_l((char *)local_cc,100,&local_114,&local_110,(__locale_t)*param_10);
  auVar32._8_8_ = extraout_var;
  auVar32._0_8_ = extraout_d0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  local_120 = local_cc;
  if (sVar27 != 0) {
    pbVar3 = local_cc + sVar27;
    pbVar1 = (byte *)(param_10 + 0x2b);
    pbVar2 = (byte *)(param_10 + 0x73);
    do {
      if (((char)*local_120 < '\0') ||
         ((*(ulong *)(param_12[2] + (ulong)(byte)*local_120 * 8) & 1) == 0)) {
        local_12c = 0;
                    /* try { // try from 004e25c0 to 004e2677 has its CatchHandler @ 004e29e0 */
        local_128 = local_120;
        pbVar28 = FUN_004e29fc(auVar32,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,
                               (long *)&local_128,(byte *)pbVar3,(byte *)(param_10 + 1),pbVar1,
                               param_12,&local_12c,0,in_x7);
        lVar30 = (long)pbVar28 - (long)(param_10 + 1);
        if (lVar30 < 0x150) {
          auVar24._8_8_ = extraout_var_00;
          auVar24._0_8_ = extraout_d0_00;
          auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(auVar24,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,param_1
                              ,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                )0x25);
          bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                   0x41;
          if (0xa7 < lVar30) {
            bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x61;
          }
          auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(auVar32,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,param_1
                              ,bVar29);
          local_120 = local_128;
        }
        else {
          local_128 = local_120;
          auVar7._8_8_ = extraout_var_00;
          auVar7._0_8_ = extraout_d0_00;
          pbVar28 = FUN_004e29fc(auVar7,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,
                                 (long *)&local_128,(byte *)pbVar3,pbVar1,pbVar2,param_12,&local_12c
                                 ,0,in_x7);
          lVar30 = (long)pbVar28 - (long)pbVar1;
          if (lVar30 < 0x240) {
            auVar23._8_8_ = extraout_var_01;
            auVar23._0_8_ = extraout_d0_01;
            auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::push_back(auVar23,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,
                                  param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           )0x25);
            bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x42;
            if (0x11f < lVar30) {
              bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        )0x62;
            }
            auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::push_back(auVar32,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,
                                  param_1,bVar29);
            local_120 = local_128;
            if (param_11 == 'x') {
              lVar30 = lVar30 >> 3;
              pbVar28 = (byte *)((long)param_10 + lVar30 * 8 + 0x159);
              if ((*(byte *)(param_10 + lVar30 + 0x2b) & 1) != 0) {
                pbVar28 = (byte *)param_10[lVar30 + 0x2d];
              }
              if ((-1 < (char)*pbVar28) &&
                 (((uint)*(undefined8 *)(param_12[2] + (ulong)*pbVar28 * 8) >> 6 & 1) != 0)) {
                uVar4 = (ulong)((byte)*param_1 >> 1);
                pbVar25 = param_1 + 1;
                if (((byte)*param_1 & 1) != 0) {
                  uVar4 = *(ulong *)(param_1 + 8);
                  pbVar25 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              **)(param_1 + 0x10);
                }
                pbVar25[uVar4 - 1] =
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x6d;
              }
            }
          }
          else {
            uVar4 = (ulong)(*(byte *)(param_10 + 0x73) >> 1);
            if ((*(byte *)(param_10 + 0x73) & 1) != 0) {
              uVar4 = param_10[0x74];
            }
            uVar5 = (ulong)(*(byte *)(param_10 + 0x76) >> 1);
            if ((*(byte *)(param_10 + 0x76) & 1) != 0) {
              uVar5 = param_10[0x77];
            }
            uVar31 = extraout_d0_01;
            uVar33 = extraout_var_01;
            if (uVar4 + uVar5 != 0) {
              local_128 = local_120;
                    /* try { // try from 004e276c to 004e28d3 has its CatchHandler @ 004e29e0 */
              auVar8._8_8_ = extraout_var_01;
              auVar8._0_8_ = extraout_d0_01;
              pbVar28 = FUN_004e29fc(auVar8,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,
                                     (long *)&local_128,(byte *)pbVar3,pbVar2,
                                     (byte *)(param_10 + 0x79),param_12,&local_12c,0,in_x7);
              uVar31 = extraout_d0_02;
              uVar33 = extraout_var_02;
              if ((long)pbVar28 - (long)pbVar2 < 0x30) {
                auVar22._8_8_ = extraout_var_02;
                auVar22._0_8_ = extraout_d0_02;
                auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::push_back(auVar22,uVar34,param_4,param_5,param_6,param_7,param_8,param_9
                                      ,param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                                )0x25);
                auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::push_back(auVar32,uVar34,param_4,param_5,param_6,param_7,param_8,param_9
                                      ,param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                                )0x70);
                local_120 = local_128;
                goto LAB_004e2614;
              }
            }
            local_128 = local_120;
            bVar29 = *local_120;
            if ((char)bVar29 < '\0') {
LAB_004e27f4:
              auVar20._8_8_ = uVar33;
              auVar20._0_8_ = uVar31;
              auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::push_back(auVar20,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,
                                    param_1,bVar29);
            }
            else {
              if (((uint)*(undefined8 *)(param_12[2] + (ulong)(byte)bVar29 * 8) >> 6 & 1) != 0) {
                iVar26 = FUN_004e2d18((long *)&local_120,(byte *)pbVar3,&local_12c,param_12,4);
                auVar32._8_8_ = extraout_var_03;
                auVar32._0_8_ = extraout_d0_03;
                if (iVar26 < 0x37) {
                  switch(iVar26) {
                  case 6:
                    auVar19._8_8_ = extraout_var_03;
                    auVar19._0_8_ = extraout_d0_03;
                    auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::push_back(auVar19,uVar34,param_4,param_5,param_6,param_7,param_8,
                                          param_9,param_1,
                                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           )0x25);
                    bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0x77;
                    break;
                  case 7:
                    auVar18._8_8_ = extraout_var_03;
                    auVar18._0_8_ = extraout_d0_03;
                    /* try { // try from 004e290c to 004e299b has its CatchHandler @ 004e29e0 */
                    auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::push_back(auVar18,uVar34,param_4,param_5,param_6,param_7,param_8,
                                          param_9,param_1,
                                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           )0x25);
                    bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0x75;
                    break;
                  case 8:
                  case 9:
                  case 10:
switchD_004e2848_caseD_8:
                    if (local_128 != local_120) {
                      do {
                    /* try { // try from 004e28ec to 004e28f3 has its CatchHandler @ 004e29d8 */
                        auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  ::push_back(auVar32,uVar34,param_4,param_5,param_6,param_7,param_8
                                              ,param_9,param_1,*local_128);
                        local_128 = local_128 + 1;
                      } while (local_128 != local_120);
                    }
                    goto LAB_004e2614;
                  case 0xb:
                    auVar17._8_8_ = extraout_var_03;
                    auVar17._0_8_ = extraout_d0_03;
                    auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::push_back(auVar17,uVar34,param_4,param_5,param_6,param_7,param_8,
                                          param_9,param_1,
                                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           )0x25);
                    bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0x49;
                    break;
                  case 0xc:
                    auVar16._8_8_ = extraout_var_03;
                    auVar16._0_8_ = extraout_d0_03;
                    auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::push_back(auVar16,uVar34,param_4,param_5,param_6,param_7,param_8,
                                          param_9,param_1,
                                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           )0x25);
                    bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0x6d;
                    break;
                  default:
                    if (iVar26 == 0x17) {
                      auVar14._8_8_ = extraout_var_03;
                      auVar14._0_8_ = extraout_d0_03;
                      auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                ::push_back(auVar14,uVar34,param_4,param_5,param_6,param_7,param_8,
                                            param_9,param_1,
                                            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                             )0x25);
                      bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                )0x48;
                    }
                    else {
                      if (iVar26 != 0x1f) goto switchD_004e2848_caseD_8;
                      auVar15._8_8_ = extraout_var_03;
                      auVar15._0_8_ = extraout_d0_03;
                      auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                ::push_back(auVar15,uVar34,param_4,param_5,param_6,param_7,param_8,
                                            param_9,param_1,
                                            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                             )0x25);
                      bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                )0x64;
                    }
                  }
                }
                else if (iVar26 < 0x3d) {
                  if (iVar26 == 0x37) {
                    auVar9._8_8_ = extraout_var_03;
                    auVar9._0_8_ = extraout_d0_03;
                    auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::push_back(auVar9,uVar34,param_4,param_5,param_6,param_7,param_8,
                                          param_9,param_1,
                                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           )0x25);
                    bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0x4d;
                  }
                  else {
                    if (iVar26 != 0x3b) goto switchD_004e2848_caseD_8;
                    auVar10._8_8_ = extraout_var_03;
                    auVar10._0_8_ = extraout_d0_03;
                    auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::push_back(auVar10,uVar34,param_4,param_5,param_6,param_7,param_8,
                                          param_9,param_1,
                                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                           )0x25);
                    bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0x53;
                  }
                }
                else if (iVar26 == 0x3d) {
                  auVar11._8_8_ = extraout_var_03;
                  auVar11._0_8_ = extraout_d0_03;
                  auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::push_back(auVar11,uVar34,param_4,param_5,param_6,param_7,param_8,
                                        param_9,param_1,
                                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                         )0x25);
                  bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            )0x79;
                }
                else if (iVar26 == 0x16c) {
                  auVar12._8_8_ = extraout_var_03;
                  auVar12._0_8_ = extraout_d0_03;
                  auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::push_back(auVar12,uVar34,param_4,param_5,param_6,param_7,param_8,
                                        param_9,param_1,
                                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                         )0x25);
                  bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            )0x6a;
                }
                else {
                  if (iVar26 != 0x80d) goto switchD_004e2848_caseD_8;
                  auVar13._8_8_ = extraout_var_03;
                  auVar13._0_8_ = extraout_d0_03;
                  auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::push_back(auVar13,uVar34,param_4,param_5,param_6,param_7,param_8,
                                        param_9,param_1,
                                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                         )0x25);
                  bVar29 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            )0x59;
                }
                auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::push_back(auVar32,uVar34,param_4,param_5,param_6,param_7,param_8,param_9
                                      ,param_1,bVar29);
                goto LAB_004e2614;
              }
              if (bVar29 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             )0x25) goto LAB_004e27f4;
              auVar21._8_8_ = uVar33;
              auVar21._0_8_ = uVar31;
              auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::push_back(auVar21,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,
                                    param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                             )0x25);
              auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::push_back(auVar32,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,
                                    param_1,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                             )0x25);
            }
            local_120 = local_120 + 1;
          }
        }
      }
      else {
                    /* try { // try from 004e26f0 to 004e26fb has its CatchHandler @ 004e29dc */
        auVar32 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(auVar32,uVar34,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             )0x20);
        do {
          local_120 = local_120 + 1;
          if ((local_120 == pbVar3) || ((char)*local_120 < '\0')) break;
        } while ((*(ulong *)(param_12[2] + (ulong)(byte)*local_120 * 8) & 1) != 0);
      }
LAB_004e2614:
    } while (local_120 != pbVar3);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004e47ec  std::__ndk1::__time_get_storage<char>::__do_date_order  size=588

/* std::__ndk1::__time_get_storage<char>::__do_date_order() const */

bool __thiscall
std::__ndk1::__time_get_storage<char>::__do_date_order(__time_get_storage<char> *this)

{
  uint uVar1;
  __time_get_storage<char> _Var2;
  byte bVar3;
  char cVar4;
  int iVar5;
  __time_get_storage<char> _Var6;
  __time_get _Var7;
  __time_get _Var8;
  __time_get _Var9;
  __time_get _Var10;
  __time_get _Var11;
  __time_get _Var12;
  __time_get _Var13;
  __time_get _Var14;
  
  bVar3 = *(byte *)&this[0x7f].__time_get;
  _Var6.__time_get._1_7_ = 0;
  _Var6.__time_get._0_1_ = bVar3 >> 1;
  if ((bVar3 & 1) != 0) {
    _Var6.__time_get = this[0x80].__time_get;
  }
  if (_Var6.__time_get == (__time_get)0x0) {
    _Var7 = (__time_get)0x0;
  }
  else {
    _Var7 = (__time_get)0x0;
    _Var2.__time_get = (__time_get)&this[0x7f].__time_get.field_0x1;
    if ((bVar3 & 1) != 0) {
      _Var2.__time_get = this[0x81].__time_get;
    }
    do {
      if (*(char *)((long)_Var2.__time_get + (long)_Var7) == '%') break;
      iVar5 = _Var7._0_4_;
      _Var7._4_4_ = 0;
      _Var7._0_4_ = iVar5 + 1;
    } while ((ulong)_Var7 < (ulong)_Var6.__time_get);
  }
  iVar5 = _Var7._0_4_;
  _Var2.__time_get = (__time_get)&this[0x7f].__time_get.field_0x1;
  if ((bVar3 & 1) != 0) {
    _Var2.__time_get = this[0x81].__time_get;
  }
  bVar3 = *(byte *)((long)_Var2.__time_get + (ulong)(iVar5 + 1));
  if (bVar3 < 0x6d) {
    if (bVar3 != 0x59) {
      if (bVar3 != 100) {
        return false;
      }
      uVar1 = iVar5 + 2;
      while ((_Var8._4_4_ = 0, _Var8._0_4_ = uVar1, (ulong)_Var8 < (ulong)_Var6.__time_get &&
             (*(char *)((long)_Var2.__time_get + (long)_Var8) != '%'))) {
        uVar1 = uVar1 + 1;
      }
      if (_Var6.__time_get == _Var8) {
        return false;
      }
      if (*(char *)((long)_Var2.__time_get + (ulong)(uVar1 + 1)) != 'm') {
        return false;
      }
      uVar1 = uVar1 + 2;
      while ((_Var11._4_4_ = 0, _Var11._0_4_ = uVar1, (ulong)_Var11 < (ulong)_Var6.__time_get &&
             (*(char *)((long)_Var2.__time_get + (long)_Var11) != '%'))) {
        uVar1 = uVar1 + 1;
      }
      if (_Var6.__time_get == _Var11) {
        return false;
      }
      return (*(char *)((long)_Var2.__time_get + (ulong)(uVar1 + 1)) + 0xa7U & 0xdf) == 0;
    }
  }
  else {
    if (bVar3 == 0x6d) {
      uVar1 = iVar5 + 2;
      while ((_Var12._4_4_ = 0, _Var12._0_4_ = uVar1, (ulong)_Var12 < (ulong)_Var6.__time_get &&
             (*(char *)((long)_Var2.__time_get + (long)_Var12) != '%'))) {
        uVar1 = uVar1 + 1;
      }
      if (_Var6.__time_get == _Var12) {
        return false;
      }
      if (*(char *)((long)_Var2.__time_get + (ulong)(uVar1 + 1)) != 'd') {
        return false;
      }
      uVar1 = uVar1 + 2;
      while ((_Var13._4_4_ = 0, _Var13._0_4_ = uVar1, (ulong)_Var13 < (ulong)_Var6.__time_get &&
             (*(char *)((long)_Var2.__time_get + (long)_Var13) != '%'))) {
        uVar1 = uVar1 + 1;
      }
      if (_Var6.__time_get == _Var13) {
        return false;
      }
      return (bool)(((*(char *)((long)_Var2.__time_get + (ulong)(uVar1 + 1)) + 0xa7U & 0xdf) == 0)
                   << 1);
    }
    if (bVar3 != 0x79) {
      return false;
    }
  }
  uVar1 = iVar5 + 2;
  while ((_Var9._4_4_ = 0, _Var9._0_4_ = uVar1, (ulong)_Var9 < (ulong)_Var6.__time_get &&
         (*(char *)((long)_Var2.__time_get + (long)_Var9) != '%'))) {
    uVar1 = uVar1 + 1;
  }
  if (_Var6.__time_get != _Var9) {
    cVar4 = *(char *)((long)_Var2.__time_get + (ulong)(uVar1 + 1));
    if (cVar4 == 'd') {
      uVar1 = uVar1 + 2;
      while ((_Var14._4_4_ = 0, _Var14._0_4_ = uVar1, (ulong)_Var14 < (ulong)_Var6.__time_get &&
             (*(char *)((long)_Var2.__time_get + (long)_Var14) != '%'))) {
        uVar1 = uVar1 + 1;
      }
      if ((_Var6.__time_get != _Var14) &&
         (*(char *)((long)_Var2.__time_get + (ulong)(uVar1 + 1)) == 'm')) {
        return true;
      }
    }
    else if (cVar4 == 'm') {
      uVar1 = uVar1 + 2;
      while ((_Var10._4_4_ = 0, _Var10._0_4_ = uVar1, (ulong)_Var10 < (ulong)_Var6.__time_get &&
             (*(char *)((long)_Var2.__time_get + (long)_Var10) != '%'))) {
        uVar1 = uVar1 + 1;
      }
      if ((_Var6.__time_get != _Var10) &&
         (*(char *)((long)_Var2.__time_get + (ulong)(uVar1 + 1)) == 'd')) {
        return true;
      }
    }
  }
  return false;
}


