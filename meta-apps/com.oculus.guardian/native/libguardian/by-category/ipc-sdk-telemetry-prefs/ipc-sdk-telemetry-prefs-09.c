// ipc-sdk-telemetry-prefs part 9 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003a5784  OVR::Guardian::GuardianOpenXrMgr::GuardianOpenXrMgr  [symbol]
//   0033afc4  OVR::Guardian::GuardianParams::GuardianParams  [symbol]
//   00341fb4  OVR::Guardian::GuardianPreferenceStoreListener::~GuardianPreferenceStoreListener  [symbol]
//   00342c2c  OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper  [symbol]
//   00342c48  OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper  [symbol]
//   00342d3c  OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper  [symbol]
//   00342d5c  OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper  [symbol]
//   0035e478  OVR::Guardian::GuardianSDKServerMgr::deleting_destructor_for_IGuardianSDKServerMgr  [symbol]
//   0035e444  OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr  [symbol]
//   0035e49c  OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr  [symbol]
//   0035e4d4  OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr  [symbol]
//   0035e854  OVR::Guardian::GuardianSDKServerStateSnapshot::GuardianSDKServerStateSnapshot  [symbol]
//   0036038c  OVR::Guardian::GuardianSDKServerStateSnapshot::~GuardianSDKServerStateSnapshot  [symbol]
//   00360400  OVR::Guardian::GuardianSDKServerStateSnapshot::~GuardianSDKServerStateSnapshot  [symbol]
//   002f20c4  OVR::Guardian::GuardianStatsMgr::GuardianStatsMgr  [symbol]
//   003b3958  OVR::Guardian::GuardianSystem::~GuardianSystem  [symbol]
//   002f2988  OVR::Guardian::GuardianVisibilityMgr::GuardianVisibilityMgr  [symbol]
//   00404a74  OVR::Guardian::RoomEntityContainer::getRoomTypeFromId  [symbol]
//   00404da4  OVR::Guardian::RoomEntityContainer::getRoomTypeFromId  [symbol]
//   003c22d0  OVR::Guardian::ovrStatsThreadGuardian::~ovrStatsThreadGuardian  [symbol]
//   003c22e0  OVR::Guardian::ovrStatsThreadGuardian::~ovrStatsThreadGuardian  [symbol]
//   003bcfe4  PanelUtil_JNI__src_PanelUtil_JNI__003bcfe4  [source]
//   003c2310  PanelUtil_JNI__src_PanelUtil_JNI__003c2310  [source]
//   003c247c  PanelUtil_JNI__src_PanelUtil_JNI__003c247c  [source]
//   004a9b80  PanelUtil_JNI__src_PanelUtil_JNI__004a9b80  [source]
//   004a9c1c  PanelUtil_JNI__src_PanelUtil_JNI__004a9c1c  [source]
//   004aa364  PanelUtil_JNI__src_PanelUtil_JNI__004aa364  [source]
//   003b7b34  RuntimeIpcClient::SetGuardianPolygon  [checklist]
//   003b841c  RuntimeIpcClient::SetGuardianStationaryInfo  [checklist]
//   00495270  RuntimeIpcLibLoader::LoadInDefaultNamespace  [symbol]
//   004951f8  RuntimeIpcLibLoader::LoadSharedLib  [symbol]
//   00488860  TelemetryEventWrapper::TelemetryEventWrapper  [symbol]
//   00488954  TelemetryEventWrapper::getModuleName  [symbol]
//   00488938  TelemetryEventWrapper::getName  [symbol]
//   00488960  TelemetryEventWrapper::isExposureEvent  [symbol]
//   00488c68  TelemetryEventWrapper::setAppIdToSendOnBehalfOf  [symbol]
//   00488be0  TelemetryEventWrapper::setEventInSamplingConfigTag  [symbol]
//   00488978  TelemetryEventWrapper::setExtra  [symbol]
//   004889d0  TelemetryEventWrapper::setExtra  [symbol]
//   00488a24  TelemetryEventWrapper::setExtra  [symbol]
//   00488a7c  TelemetryEventWrapper::setExtra  [symbol]
//   00488ad4  TelemetryEventWrapper::setExtra  [symbol]
//   00488b2c  TelemetryEventWrapper::setExtra  [symbol]
//   00488c5c  TelemetryEventWrapper::setExtraJSON  [symbol]
//   00488bd4  TelemetryEventWrapper::setHasDownloadedSamplingConfigTag  [symbol]
//   0048896c  TelemetryEventWrapper::setInternalUseParam  [symbol]
//   00488c50  TelemetryEventWrapper::setLocalProfilingTag  [symbol]
//   00488bbc  TelemetryEventWrapper::setNtTag  [symbol]
//   00488bb0  TelemetryEventWrapper::setReactNativeTag  [symbol]
//   00488b98  TelemetryEventWrapper::setTime  [symbol]
//   00488ba4  TelemetryEventWrapper::setUslTag  [symbol]
//   00488bc8  TelemetryEventWrapper::setXplatTag  [symbol]
//   00488bec  TelemetryEventWrapper::~TelemetryEventWrapper  [symbol]
//   00488c10  TelemetryEventWrapper::~TelemetryEventWrapper  [symbol]
//   003eecc0  VrGuardianService__FUN_003eecc0  [neighbor]
//   003eed58  VrGuardianService__FUN_003eed58  [neighbor]
//   003eedf0  VrGuardianService__FUN_003eedf0  [neighbor]
//   003eee88  VrGuardianService__FUN_003eee88  [neighbor]
//   003ef12c  VrGuardianService__FUN_003ef12c  [neighbor]
//   003ef1c0  VrGuardianService__FUN_003ef1c0  [neighbor]
//   003ef274  VrGuardianService__FUN_003ef274  [neighbor]
//   003ef328  VrGuardianService__FUN_003ef328  [neighbor]
//   003ef5a8  VrGuardianService__FUN_003ef5a8  [neighbor]
//   003ef5cc  VrGuardianService__FUN_003ef5cc  [neighbor]
//   003efd0c  VrGuardianService__FUN_003efd0c  [neighbor]
//   003efda4  VrGuardianService__FUN_003efda4  [neighbor]
//   003efe8c  VrGuardianService__FUN_003efe8c  [neighbor]
//   003efef4  VrGuardianService__FUN_003efef4  [neighbor]
//   003f0604  VrGuardianService__FUN_003f0604  [neighbor]
//   003f06d4  VrGuardianService__FUN_003f06d4  [neighbor]
//   003f0794  VrGuardianService__FUN_003f0794  [neighbor]
//   003f07f4  VrGuardianService__FUN_003f07f4  [neighbor]
//   0048c038  arvr::logging::AdvancedBackendConfiguration::AdvancedBackendConfiguration  [symbol]
//   0048c218  arvr::logging::AdvancedBackendConfiguration::~AdvancedBackendConfiguration  [symbol]
//   00495e1c  arvr::logging::LogBrokerConfig::~LogBrokerConfig  [symbol]
//   00495ccc  arvr::logging::LogSinkNode::~LogSinkNode  [symbol]
//   00495d20  arvr::logging::addSink  [symbol]
//   0046294c  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,decltype(nullptr)>  [symbol]
//   00482da4  arvr::logging::detail::CheckFormatter<mr::HandleDataType,unsigned_long>::fmtAndLogFatal<char_const*,mr::HandleDataType,unsigned_long>  [symbol]
//   0048330c  arvr::logging::detail::CheckFormatter<unsigned_long,mr::HandleDataType>::fmtAndLogFatal<char_const*,unsigned_long,mr::HandleDataType>  [symbol]
//   00465c2c  arvr::logging::detail::LogFormatter<MrStructureType>::fmtAndLog<MrStructureType>  [symbol]
//   004160f8  arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>  [symbol]
//   0041a134  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>  [symbol]
//   00429108  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>  [symbol]
//   00428fe8  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>  [symbol]
//   00482830  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>  [symbol]
//   004831d0  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>  [symbol]
//   0041a674  arvr::logging::detail::LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>::fmtAndLog<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>  [symbol]
//   00428858  arvr::logging::detail::LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>::fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>  [symbol]
//   00495d28  arvr::logging::findSink  [symbol]
//   0048c17c  arvr::logging::getAdvancedBackendConfiguration  [symbol]
//   00495d30  arvr::logging::getFatalLogHandler  [symbol]
//   00495e5c  arvr::logging::getLogBrokerConfig  [symbol]
//   00495d34  arvr::logging::hasCustomFatalLogHandler  [symbol]
//   00495d24  arvr::logging::isValidHandle  [symbol]
//   00495d38  arvr::logging::log  [symbol]
//   00495d3c  arvr::logging::logFatalError  [symbol]
//   00495d40  arvr::logging::nameToLevel  [symbol]
//   00495d2c  arvr::logging::setFatalLogHandler  [symbol]
//   0044c920  folly::CacheLocality::system<std::__ndk1::atomic>  [symbol]
//   002e4530  folly::TypeError::TypeError  [symbol]
//   00451180  folly::TypeError::TypeError  [symbol]
//   00451240  folly::TypeError::TypeError  [symbol]
//   0043fb9c  folly::detail::throw_exception_<folly::TypeError,char_const*,folly::dynamic::Type,folly::dynamic::Type>  [symbol]

// ==== 003a5784  OVR::Guardian::GuardianOpenXrMgr::GuardianOpenXrMgr  size=1796

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::GuardianOpenXrMgr
          (GuardianOpenXrMgr *this,undefined1 param_1 [16],undefined8 param_2,long param_3,
          long param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          long *param_9,long *param_10,char *param_11,undefined8 param_12,long param_13,
          long param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  GuardianOpenXrMgr_vftable *pGVar10;
  long *plVar11;
  long *plVar12;
  ulong extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  __shared_weak_count *p_Var13;
  char *pcVar14;
  undefined8 uVar15;
  void *pvVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar17;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar18;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar19 [16];
  char *local_70;
  undefined8 uStack_68;
  long *local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 != 0) {
    DAT_005305e8 = param_3;
  }
  if (param_4 != 0) {
    DAT_005305f0 = param_4;
  }
  pcVar14 = (char *)param_1._8_8_;
  uVar9 = param_2;
  GuardianSystem::vfunction47((GuardianSystem *)this);
  *(ulong *)(DAT_005305e8 + 0xc5d8) = CONCAT44(extraout_var,extraout_s0);
  lVar8 = (**(code **)(*(long *)param_1._0_8_ + 0xa8))(param_1._0_8_,param_1._8_8_);
  this[1].data.offset_0x70 = lVar8;
  if (lVar8 != 0) {
    local_58 = (__shared_weak_count *)
               (**(code **)(*(long *)param_1._0_8_ + 0xf8))(param_1._0_8_,lVar8);
                    /* try { // try from 003a5824 to 003a583b has its CatchHandler @ 003a5ea8 */
    pcVar14 = "()Ljava/lang/ClassLoader;";
    uVar9 = (**(code **)(*(long *)param_1._0_8_ + 0x108))(param_1._0_8_,local_58,"getClassLoader");
                    /* try { // try from 003a5840 to 003a584b has its CatchHandler @ 003a5ee4 */
    auVar19 = FUN_00318b84((long *)param_1._0_8_,lVar8,uVar9,pcVar14,param_3,param_4,param_5,param_6
                          );
    if (auVar19._0_8_ == 0) {
                    /* try { // try from 003a5e68 to 003a5e83 has its CatchHandler @ 003a5ee4 */
      FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "getClassLoaderFailed failed",pcVar14,param_3,param_4,param_5,param_6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    src_JniUtils__00318d18(&local_60,auVar19._8_8_,uVar9,pcVar14,param_3,param_4,param_5,param_6);
    pcVar14 = "com/oculus/vrguardianservice/VrGuardianService";
    uVar9 = 1;
    param_3 = 1;
    local_58 = (__shared_weak_count *)
               src_JniUtils__0031b268
                         ((long *)param_1._0_8_,auVar19._0_8_,
                          "com/oculus/vrguardianservice/VrGuardianService",1,1,param_4,param_5,
                          param_6);
    local_60 = (long *)param_1._0_8_;
                    /* try { // try from 003a5888 to 003a588f has its CatchHandler @ 003a5ea4 */
    auVar19 = (**(code **)(*(long *)param_1._0_8_ + 0xa8))(param_1._0_8_,local_58);
    src_JniUtils__00318d18(&local_60,auVar19._8_8_,pcVar14,uVar9,param_3,param_4,param_5,param_6);
    this[2].data.offset_0x0 = auVar19._0_8_;
  }
  pGVar10 = (GuardianOpenXrMgr_vftable *)
            (**(code **)(*(long *)param_1._0_8_ + 0xa8))(param_1._0_8_,param_2);
  this[2].vftablePtr = pGVar10;
  auVar19._4_4_ = extraout_var_00;
  auVar19._0_4_ = extraout_s0_00;
  auVar19._8_8_ = extraout_var_04;
  plVar11 = (long *)operator_new(auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x80,extraout_x1,
                                 pcVar14,uVar9,param_3,param_4,param_5,param_6);
  plVar11[5] = 0;
  plVar11[4] = 0;
  *(undefined4 *)(plVar11 + 5) = 0x2d;
  puVar7 = PTR_vtable_00523030;
  plVar11[1] = 0;
  *plVar11 = 0;
  plVar11[3] = 0;
  plVar11[2] = 0;
  plVar11[0xd] = 0;
  plVar11[0xc] = 0;
  plVar11[0xf] = 0;
  plVar11[0xe] = 0;
  plVar11[7] = 0;
  plVar11[6] = 0;
  plVar11[9] = 0;
  plVar11[8] = 0;
  plVar11[0xb] = 0;
  plVar11[10] = 0;
  plVar11[4] = 0;
  plVar11[3] = 0;
  plVar11[2] = 0;
  plVar11[1] = 0;
  *plVar11 = (long)(puVar7 + 0x10);
  *(undefined8 *)((long)plVar11 + 0x72) = 0;
  *(undefined8 *)((long)plVar11 + 0x6a) = 0;
  plVar12 = (long *)(this->data).offset_0x60;
  (this->data).offset_0x60 = plVar11;
  if (plVar12 != (long *)0x0) {
    (**(code **)(*plVar12 + 0x78))();
  }
  *(undefined4 *)((long)&this[2].data.offset_0x48 + 4) = 0;
  *(undefined4 *)((long)&this[0x18b].data.offset_0x58 + 4) = 0;
  *(undefined4 *)(DAT_005305e8 + 0xc580) = 0x3f800000;
  plVar11 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_60);
                    /* try { // try from 003a5960 to 003a5963 has its CatchHandler @ 003a5eac */
  (**(code **)(*local_60 + 0x68))();
  p_Var13 = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_58 + 1)), lVar8 == 0)) {
    (*p_Var13->vftablePtr->__cxa_pure_virtual)
              (p_Var13,extraout_x1_00,pcVar14,uVar9,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
  (*this->vftablePtr[5].GetInstance)(this);
  (**(code **)(*(long *)param_1._0_8_ + 0x6d8))(param_1._0_8_,&this[1].data.offset_0x68);
  uVar9 = (*this->vftablePtr[3].~GuardianOpenXrMgr)(this);
  lVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x108))
                    (param_1._0_8_,uVar9,"sendBroadcastIntent",
                     "(Landroid/content/Context;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/String;)V"
                    );
  if (lVar8 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","sendBroadcastIntent",
                 "(Landroid/content/Context;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/String;)V"
                 ,param_4,param_5,param_6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pGVar10 = this->vftablePtr;
  this[2].data.offset_0x8 = lVar8;
  uVar9 = (*pGVar10[3].~GuardianOpenXrMgr)(this);
  lVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x388))
                    (param_1._0_8_,uVar9,"getSupportedVrFeatures",
                     "(Landroid/content/Context;Ljava/lang/String;)I");
  if (lVar8 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","getSupportedVrFeatures",
                 "(Landroid/content/Context;Ljava/lang/String;)I",param_4,param_5,param_6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pGVar10 = this->vftablePtr;
  this[2].data.offset_0x10 = lVar8;
  uVar9 = (*pGVar10[3].~GuardianOpenXrMgr)(this);
  lVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x108))
                    (param_1._0_8_,uVar9,"sendGuardianNotification",
                     "(Landroid/content/Context;ILjava/lang/String;I)I");
  if (lVar8 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","sendGuardianNotification",
                 "(Landroid/content/Context;ILjava/lang/String;I)I",param_4,param_5,param_6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pGVar10 = this->vftablePtr;
  this[2].data.offset_0x18 = lVar8;
  uVar9 = (*pGVar10[3].~GuardianOpenXrMgr)(this);
  lVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x108))
                    (param_1._0_8_,uVar9,"cancelGuardianNotification",
                     "(Landroid/content/Context;II)V");
  if (lVar8 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","cancelGuardianNotification",
                 "(Landroid/content/Context;II)V",param_4,param_5,param_6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pGVar10 = this->vftablePtr;
  *(long *)&this[2].data.offset_0x20 = lVar8;
  uVar9 = (*pGVar10[3].~GuardianOpenXrMgr)(this);
  lVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x108))
                    (param_1._0_8_,uVar9,"getGuardianDialogDefinition",
                     "(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;");
  if (lVar8 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","getGuardianDialogDefinition",
                 "(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;",param_4,param_5,
                 param_6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pGVar10 = this->vftablePtr;
  this[2].data.offset_0x28 = lVar8;
  uVar9 = (*pGVar10[3].~GuardianOpenXrMgr)(this);
  lVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x108))
                    (param_1._0_8_,uVar9,"queryParamValue",
                     "(Landroid/content/Context;ILjava/lang/String;)V");
  if (lVar8 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","queryParamValue",
                 "(Landroid/content/Context;ILjava/lang/String;)V",param_4,param_5,param_6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pGVar10 = this->vftablePtr;
  this[2].data.offset_0x30 = lVar8;
  uVar9 = (*pGVar10[3].~GuardianOpenXrMgr)(this);
  lVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x108))
                    (param_1._0_8_,uVar9,"restartHeadset","(Landroid/content/Context;)V");
  if (lVar8 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","restartHeadset","(Landroid/content/Context;)V",param_4,
                 param_5,param_6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar9 = this[1].data.offset_0x68;
  uVar15 = this[1].data.offset_0x70;
  this[2].data.offset_0x38 = lVar8;
  FUN_003a5ef8(ZEXT816(0x4024000000000000),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               &this[0x18c].data.offset_0x38,uVar9,param_1._0_8_,uVar15,param_3,param_4,param_5,
               param_6);
  if ((extraout_x0 & 1) == 0) {
    local_70 = 
    "virtual void OVR::Guardian::GuardianSystem::Initialize(JNIEnv *, jobject, jobject, OVR::Guardian::GuardianSharedState *, std::mutex *)"
    ;
    uStack_68 = 0x86;
    auVar2._4_4_ = extraout_var_01;
    auVar2._0_4_ = extraout_s0_01;
    auVar2._8_8_ = extraout_var_05;
    auVar19 = FUN_002e2f90(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                           extraout_x1_01,param_1._0_8_,uVar15,param_3,param_4,param_5,param_6);
    p_Var13 = auVar19._8_8_;
    uVar17 = extraout_s0_03;
    uVar18 = extraout_var_03;
    uVar9 = extraout_var_07;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var13) goto LAB_003a5e60;
    if (p_Var13 < (__shared_weak_count *)0x17) {
      pvVar16 = (void *)((ulong)&local_60 | 1);
      local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar19._8_4_ << 1));
      if (p_Var13 != (__shared_weak_count *)0x0) goto LAB_003a5c90;
    }
    else {
      auVar3._4_4_ = extraout_var_03;
      auVar3._0_4_ = extraout_s0_03;
      auVar3._8_8_ = extraout_var_07;
      pvVar16 = operator_new(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                             (ulong)(p_Var13 + 2) & 0xfffffffffffffff0,p_Var13,param_1._0_8_,uVar15,
                             param_3,param_4,param_5,param_6);
      local_60 = (long *)((ulong)(p_Var13 + 2) & 0xfffffffffffffff0 | 1);
      local_58 = p_Var13;
      local_50 = pvVar16;
LAB_003a5c90:
      memcpy(pvVar16,auVar19._0_8_,(size_t)p_Var13);
    }
    *(undefined1 *)((long)pvVar16 + (long)p_Var13) = 0;
    pvVar16 = (void *)((ulong)&local_60 | 1);
    if (((ulong)local_60 & 1) != 0) {
      pvVar16 = local_50;
    }
                    /* try { // try from 003a5cbc to 003a5cd3 has its CatchHandler @ 003a5e88 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] runtimeServiceSDKClient_.InitClient FAILED",pvVar16,param_3,param_4,param_5,
                 param_6);
    goto LAB_003a5cd4;
  }
  local_70 = 
  "virtual void OVR::Guardian::GuardianSystem::Initialize(JNIEnv *, jobject, jobject, OVR::Guardian::GuardianSharedState *, std::mutex *)"
  ;
  uStack_68 = 0x86;
  auVar4._4_4_ = extraout_var_01;
  auVar4._0_4_ = extraout_s0_01;
  auVar4._8_8_ = extraout_var_05;
  auVar19 = FUN_002e2f90(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                         extraout_x1_01,param_1._0_8_,uVar15,param_3,param_4,param_5,param_6);
  p_Var13 = auVar19._8_8_;
  uVar17 = extraout_s0_02;
  uVar18 = extraout_var_02;
  uVar9 = extraout_var_06;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var13) {
LAB_003a5e60:
    auVar5._4_4_ = uVar18;
    auVar5._0_4_ = uVar17;
    auVar5._8_8_ = uVar9;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,p_Var13,param_1._0_8_,
               uVar15,param_3,param_4,param_5,param_6);
  }
  if (p_Var13 < (__shared_weak_count *)0x17) {
    pvVar16 = (void *)((ulong)&local_60 | 1);
    local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar19._8_4_ << 1));
    if (p_Var13 != (__shared_weak_count *)0x0) goto LAB_003a5c28;
  }
  else {
    auVar6._4_4_ = extraout_var_02;
    auVar6._0_4_ = extraout_s0_02;
    auVar6._8_8_ = extraout_var_06;
    pvVar16 = operator_new(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong)(p_Var13 + 2) & 0xfffffffffffffff0,p_Var13,param_1._0_8_,uVar15,
                           param_3,param_4,param_5,param_6);
    local_60 = (long *)((ulong)(p_Var13 + 2) & 0xfffffffffffffff0 | 1);
    local_58 = p_Var13;
    local_50 = pvVar16;
LAB_003a5c28:
    memcpy(pvVar16,auVar19._0_8_,(size_t)p_Var13);
  }
  *(undefined1 *)((long)pvVar16 + (long)p_Var13) = 0;
  pvVar16 = (void *)((ulong)&local_60 | 1);
  if (((ulong)local_60 & 1) != 0) {
    pvVar16 = local_50;
  }
                    /* try { // try from 003a5c54 to 003a5c6b has its CatchHandler @ 003a5e8c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.InitClient SUCCESS",pvVar16,param_3,param_4,param_5,
               param_6);
LAB_003a5cd4:
  if (((ulong)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  (*this->vftablePtr->GetInstance)(this);
  (*this->vftablePtr->GetLocalSpace)(this);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0033afc4  OVR::Guardian::GuardianParams::GuardianParams  size=568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianParams::GuardianParams
          (GuardianParams *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte abStack_210 [16];
  undefined8 uStack_200;
  int local_1f8 [2];
  ulong auStack_1f0 [3];
  undefined4 local_1d8;
  ulong auStack_1d0 [3];
  undefined4 local_1b8;
  ulong auStack_1b0 [3];
  undefined4 local_198;
  ulong auStack_190 [3];
  undefined4 local_178;
  ulong auStack_170 [3];
  undefined4 local_158;
  ulong auStack_150 [3];
  undefined4 local_138;
  ulong auStack_130 [3];
  undefined4 local_118;
  ulong auStack_110 [3];
  undefined4 local_f8;
  ulong auStack_f0 [3];
  undefined4 local_d8;
  ulong auStack_d0 [3];
  undefined4 local_b8;
  ulong auStack_b0 [3];
  undefined4 local_98;
  ulong auStack_90 [3];
  undefined4 local_78;
  ulong auStack_70 [3];
  undefined4 local_58;
  ulong local_50 [3];
  long local_38;
  
  uVar5 = _UNK_0020f4f8;
  uVar7 = _DAT_0020f4f0;
  uVar4 = _UNK_0020f048;
  uVar3 = _DAT_0020f040;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f048;
  auVar2._0_8_ = _DAT_0020f040;
  this->vftablePtr = &vftable;
  (this->data).offset_0x4c = 0x3f000000;
  (this->data).offset_0x30 = uVar4;
  (this->data).offset_0x28 = uVar3;
  (this->data).offset_0x40 = uVar5;
  (this->data).offset_0x38 = uVar7;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x50 = 0;
  (this->data).offset_0x54 = 0;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x5c = 0;
  (this->data).offset_0x60 = 0;
  (this->data).offset_0x64 = 0;
  (this->data).offset_0x68 = 0;
  local_1f8[0] = 1;
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1f0,
                        "CONFIG_PARM_HMD_TRIGGER_DIST",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
  local_1d8 = 2;
                    /* try { // try from 0033b058 to 0033b063 has its CatchHandler @ 0033b2b4 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1d0,
                        "CONFIG_PARM_HAND_TRIGGER_DIST",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
  local_1b8 = 6;
                    /* try { // try from 0033b070 to 0033b07b has its CatchHandler @ 0033b2a8 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1b0,
                        "CONFIG_PARM_HDM_VELOCITY_TRIGGER",param_1._8_8_,param_2._0_8_,param_2._8_8_
                        ,param_3,param_4,param_5);
  local_198 = 7;
                    /* try { // try from 0033b08c to 0033b097 has its CatchHandler @ 0033b29c */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_190,
                        "CONFIG_PARM_HAND_VELOCITY_TRIGGER",param_1._8_8_,param_2._0_8_,
                        param_2._8_8_,param_3,param_4,param_5);
  local_178 = 8;
                    /* try { // try from 0033b0a4 to 0033b0af has its CatchHandler @ 0033b290 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_170,
                        "CONFIG_PARM_SETTINGS_CONFIG",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
  local_158 = 10;
                    /* try { // try from 0033b0c0 to 0033b0cb has its CatchHandler @ 0033b284 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_150,
                        "CONFIG_PARM_3DOF_MODE",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_138 = 0xd;
                    /* try { // try from 0033b0d8 to 0033b0e3 has its CatchHandler @ 0033b278 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_130,
                        "CONFIG_SIMPLE_SETTING",param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_118 = 0x10;
                    /* try { // try from 0033b0f4 to 0033b0ff has its CatchHandler @ 0033b26c */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_110,
                        "CONFIG_PARM_GLANCEABLE_BOUNDARIES",param_1._8_8_,param_2._0_8_,
                        param_2._8_8_,param_3,param_4,param_5);
  local_f8 = 0x11;
                    /* try { // try from 0033b10c to 0033b117 has its CatchHandler @ 0033b260 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_f0,
                        "CONFIG_PARM_CUSTOMIZE_BOUNDARY_COLOR",param_1._8_8_,param_2._0_8_,
                        param_2._8_8_,param_3,param_4,param_5);
  local_d8 = 0x13;
                    /* try { // try from 0033b128 to 0033b133 has its CatchHandler @ 0033b254 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_d0,
                        "CONFIG_PARM_INTRUSION_DETECTION",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
  local_b8 = 0x14;
                    /* try { // try from 0033b140 to 0033b14b has its CatchHandler @ 0033b248 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_b0,
                        "CONFIG_PARM_REALITY_TUNER_VALUE",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
  local_98 = 0x1a;
                    /* try { // try from 0033b15c to 0033b167 has its CatchHandler @ 0033b23c */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_90,
                        "CONFIG_PARM_BLOCK_DESK_CREATION",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
  local_78 = 0x17;
                    /* try { // try from 0033b174 to 0033b17f has its CatchHandler @ 0033b230 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_70,
                        "CONFIG_PARM_ACTIVE_BOUND_TYPE",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
  local_58 = 0x1d;
                    /* try { // try from 0033b190 to 0033b19b has its CatchHandler @ 0033b224 */
  auVar2 = FUN_002ca5f0(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,
                        "CONFIG_SHOW_DEBUG_UI_TOGGLE",param_1._8_8_,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
                    /* try { // try from 0033b1a0 to 0033b1b3 has its CatchHandler @ 0033b1fc */
  FUN_0033c2e8(auVar2,uVar7,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x70,local_1f8,
               0xe,&uStack_200,param_2._8_8_,param_3,param_4,param_5);
  lVar6 = 0x1c0;
  do {
    if ((abStack_210[lVar6] & 1) != 0) {
      operator_delete(*(void **)((long)local_1f8 + lVar6 + -8));
    }
    lVar6 = lVar6 + -0x20;
  } while (lVar6 != 0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00341fb4  OVR::Guardian::GuardianPreferenceStoreListener::~GuardianPreferenceStoreListener  size=172

void __thiscall
OVR::Guardian::GuardianPreferenceStoreListener::~GuardianPreferenceStoreListener
          (GuardianPreferenceStoreListener *this)

{
  long lVar1;
  GuardianPreferenceStoreListener_vftable_for_IGuardianPreferenceStoreListener *this_00;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  GuardianPreferenceStoreListener_vftable_for_PreferencesListener *this_01;
  
  this->vftablePtr = &vftable_for_PreferencesListener;
  this->vftablePtr = &vftable_for_IGuardianPreferenceStoreListener;
  this[6].vftablePtr =
       (GuardianPreferenceStoreListener_vftable_for_IGuardianPreferenceStoreListener *)0x0;
  this_01 = this[7].vftablePtr;
  this[7].vftablePtr = (GuardianPreferenceStoreListener_vftable_for_PreferencesListener *)0x0;
  if ((this_01 != (GuardianPreferenceStoreListener_vftable_for_PreferencesListener *)0x0) &&
     (lVar1 = FUN_005061a0(-1,(long *)&this_01->vfunction2_for_PreferencesListener), lVar1 == 0)) {
    (**(code **)(this_01->vfunction1_for_PreferencesListener + 0x10))
              (this_01,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)this_01);
  }
  std::__ndk1::mutex::~mutex((mutex *)&this[7].vftablePtr);
  FUN_002cfa48((long)&this[6].vftablePtr);
  this_00 = (GuardianPreferenceStoreListener_vftable_for_IGuardianPreferenceStoreListener *)
            this[5].vftablePtr;
  if (this_00 != (GuardianPreferenceStoreListener_vftable_for_IGuardianPreferenceStoreListener *)0x0
     ) {
    this[5].vftablePtr = this_00;
    operator_delete(this_00);
  }
  if (((ulong)this[3].vftablePtr & 1) == 0) {
    return;
  }
  operator_delete(this[4].vftablePtr);
  return;
}


// ==== 00342c2c  OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper  size=28

int __thiscall OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper(GuardianRPCHelper *this)

{
  int iVar1;
  
  this->vftablePtr = &vftable_for_IGuardianRPCHelper;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  iVar1 = std::__ndk1::mutex::~mutex((mutex *)(this + 1));
  return iVar1;
}


// ==== 00342c48  OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper  size=52

void __thiscall OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper(GuardianRPCHelper *this)

{
  this->vftablePtr = &vftable_for_IGuardianRPCHelper;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  std::__ndk1::mutex::~mutex((mutex *)(this + 1));
  operator_delete(this);
  return;
}


// ==== 00342d3c  OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper  size=32

int __thiscall OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper(GuardianRPCHelper *this)

{
  int iVar1;
  
  this[-1].vftablePtr =
       (GuardianRPCHelper_vftable_for_LifecycleEventInterface *)&vftable_for_IGuardianRPCHelper;
  this->vftablePtr =
       (GuardianRPCHelper_vftable_for_IGuardianRPCHelper *)&vftable_for_LifecycleEventInterface;
  iVar1 = std::__ndk1::mutex::~mutex((mutex *)&this->vftablePtr);
  return iVar1;
}


// ==== 00342d5c  OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper  size=56

void __thiscall OVR::Guardian::GuardianRPCHelper::~GuardianRPCHelper(GuardianRPCHelper *this)

{
  this[-1].vftablePtr =
       (GuardianRPCHelper_vftable_for_LifecycleEventInterface *)&vftable_for_IGuardianRPCHelper;
  this->vftablePtr =
       (GuardianRPCHelper_vftable_for_IGuardianRPCHelper *)&vftable_for_LifecycleEventInterface;
  std::__ndk1::mutex::~mutex((mutex *)&this->vftablePtr);
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 0035e478  OVR::Guardian::GuardianSDKServerMgr::deleting_destructor_for_IGuardianSDKServerMgr  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::deleting_destructor_for_IGuardianSDKServerMgr
          (GuardianSDKServerMgr *this)

{
  ~GuardianSDKServerMgr(this);
  operator_delete(this);
  return;
}


// ==== 0035e444  OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr  size=52

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr(GuardianSDKServerMgr *this)

{
  this->vftablePtr = &vftable_for_IGuardianSDKServerMgr;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)(this + 2));
  FUN_002cfa48((long)(this + 1));
  return;
}


// ==== 0035e49c  OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr  size=56

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr(GuardianSDKServerMgr *this)

{
  this[-1].vftablePtr =
       (GuardianSDKServerMgr_vftable_for_LifecycleEventInterface *)
       &vftable_for_IGuardianSDKServerMgr;
  this->vftablePtr =
       (GuardianSDKServerMgr_vftable_for_IGuardianSDKServerMgr *)
       &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)&this[1].vftablePtr);
  FUN_002cfa48((long)&this->vftablePtr);
  return;
}


// ==== 0035e4d4  OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr  size=68

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::~GuardianSDKServerMgr(GuardianSDKServerMgr *this)

{
  this[-1].vftablePtr =
       (GuardianSDKServerMgr_vftable_for_LifecycleEventInterface *)
       &vftable_for_IGuardianSDKServerMgr;
  this->vftablePtr =
       (GuardianSDKServerMgr_vftable_for_IGuardianSDKServerMgr *)
       &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)&this[1].vftablePtr);
  FUN_002cfa48((long)&this->vftablePtr);
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 0035e854  OVR::Guardian::GuardianSDKServerStateSnapshot::GuardianSDKServerStateSnapshot  size=108

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::GuardianSDKServerStateSnapshot
          (GuardianSDKServerStateSnapshot *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this[1].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)0x0;
  this[2].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)0x0;
  this->vftablePtr =
       (GuardianSDKServerStateSnapshot_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GuardianSDKServerStateSnapshot,std::__ndk1::allocator<OVR::Guardian::GuardianSDKServerStateSnapshot>>
        ::vftable;
  uVar3 = 0x1e08;
  memset(this + 3,0,0x1e08);
  puVar2 = PTR_vtable_00522fe8;
  *(undefined4 *)&this[5].vftablePtr = 0;
  this[3].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)(puVar2 + 0x10);
  this[4].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)0x0;
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
                    /* try { // try from 0035e898 to 0035e89b has its CatchHandler @ 0035e900 */
  auVar1 = FUN_0035e960(auVar1,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined4 *)(this + 6),
                        extraout_x1,uVar3,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0035e8a0 to 0035e8a3 has its CatchHandler @ 0035e8c0 */
  FUN_0035e960(auVar1,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined4 *)(this + 0x1e3),
               extraout_x1_00,uVar3,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *(undefined2 *)&this[0x3c3].vftablePtr = 0;
  this[0x3c2].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)0x0;
  this[0x3c1].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)0x0;
  this[0x3c0].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)0x0;
  return;
}


// ==== 0036038c  OVR::Guardian::GuardianSDKServerStateSnapshot::~GuardianSDKServerStateSnapshot  size=116

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::~GuardianSDKServerStateSnapshot
          (GuardianSDKServerStateSnapshot *this)

{
  GuardianSDKServerStateSnapshot *pGVar1;
  long lVar2;
  
  pGVar1 = this + 0x3a8;
  lVar2 = -0x1dd0;
  this->vftablePtr = &vftable;
  do {
    if (((ulong)pGVar1[0xf].vftablePtr & 1) != 0) {
      operator_delete(pGVar1[0x11].vftablePtr);
    }
    if (((ulong)pGVar1[6].vftablePtr & 1) != 0) {
      operator_delete(pGVar1[8].vftablePtr);
    }
    if (((ulong)pGVar1[3].vftablePtr & 1) != 0) {
      operator_delete(pGVar1[5].vftablePtr);
    }
    FUN_0035e774(pGVar1);
    lVar2 = lVar2 + 0xee8;
    pGVar1 = pGVar1 + -0x1dd;
  } while (lVar2 != 0);
  return;
}


// ==== 00360400  OVR::Guardian::GuardianSDKServerStateSnapshot::~GuardianSDKServerStateSnapshot  size=132

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::~GuardianSDKServerStateSnapshot
          (GuardianSDKServerStateSnapshot *this)

{
  GuardianSDKServerStateSnapshot *pGVar1;
  long lVar2;
  
  pGVar1 = this + 0x3a8;
  lVar2 = -0x1dd0;
  this->vftablePtr = &vftable;
  do {
    if (((ulong)pGVar1[0xf].vftablePtr & 1) != 0) {
      operator_delete(pGVar1[0x11].vftablePtr);
    }
    if (((ulong)pGVar1[6].vftablePtr & 1) != 0) {
      operator_delete(pGVar1[8].vftablePtr);
    }
    if (((ulong)pGVar1[3].vftablePtr & 1) != 0) {
      operator_delete(pGVar1[5].vftablePtr);
    }
    FUN_0035e774(pGVar1);
    lVar2 = lVar2 + 0xee8;
    pGVar1 = pGVar1 + -0x1dd;
  } while (lVar2 != 0);
  operator_delete(this);
  return;
}


// ==== 002f20c4  OVR::Guardian::GuardianStatsMgr::GuardianStatsMgr  size=224

void __thiscall
OVR::Guardian::GuardianStatsMgr::GuardianStatsMgr
          (GuardianStatsMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined **param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 uVar1;
  ovrStatsThreadGuardian *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined8 *unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  
  this->vftablePtr = (GuardianStatsMgr_vftable *)&IGuardianStatsMgr::vftable;
  memset(&this->data,0,0x1a0);
  auVar4 = NEON_fmov(0xbf800000,4);
  uVar2 = 0x9c;
  (this->data).offset_0xb4 = auVar4._8_8_;
  (this->data).offset_0xac = auVar4._0_8_;
  (this->data).offset_0xbc = 0xbf800000;
  memset(&(this->data).field_0xc0,0,0x9c);
  (this->data).offset_0x15c = 1;
  (this->data).offset_0x178 = 0;
  (this->data).offset_0x170 = 0;
  (this->data).offset_0x188 = 0;
  (this->data).offset_0x180 = 0;
  (this->data).offset_0x168 = 0;
  (this->data).offset_0x160 = 0;
  (this->data).offset_0x194 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x188 + 4) = 0;
  (this->data).offset_0x1a0 = 0;
  (this->data).offset_0x1a8 = 0;
  uVar1 = DAT_00528260;
  puVar3 = &(this->data).offset_0x1c0;
  (this->data).offset_0x1b8 = DAT_00528268;
  (this->data).offset_0x1b0 = uVar1;
  do {
    *puVar3 = 0;
    *(undefined8 *)(puVar3 + 8) = 0;
    *(undefined4 *)(puVar3 + 0x10) = 0;
    puVar3 = puVar3 + 0x18;
  } while (puVar3 != &(this->data).offset_0x4c0);
  (this->data).offset_0x4c0 = 0;
  this->vftablePtr = (GuardianStatsMgr_vftable *)(PTR_vtable_00522e98 + 0x10);
  this_00 = (ovrStatsThreadGuardian *)
            operator_new(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x5f0,extraout_x1,
                         uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  auVar4._8_8_ = uVar2;
  auVar4._0_8_ = extraout_x1_00;
  auVar5._8_8_ = param_2._8_8_;
  auVar5._0_8_ = param_2._0_8_;
                    /* try { // try from 002f2190 to 002f2193 has its CatchHandler @ 002f21a4 */
  ovrStatsThreadGuardian::ovrStatsThreadGuardian
            (this_00,auVar4,auVar5,param_3,param_4,param_5,unaff_x29,unaff_x30,unaff_x20,unaff_x19,
             param_6,param_7,param_8,param_9,param_10,param_11,param_12);
  (this->data).offset_0x4c8 = this_00;
  return;
}


// ==== 003b3958  OVR::Guardian::GuardianSystem::~GuardianSystem  size=180

void __thiscall
OVR::Guardian::GuardianSystem::~GuardianSystem
          (GuardianSystem *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  undefined8 extraout_x1;
  
  this->vftablePtr = &vftable;
  FUN_002f3e0c(&this[0x25].data.field_0x3b8,*(undefined8 **)&this[0x25].data.field_0x3c0);
  FUN_002f3e0c(&this[0x25].data.field_0x3a0,*(undefined8 **)&this[0x25].data.field_0x3a8);
  rssdk::RuntimeServiceSDKClient::~RuntimeServiceSDKClient
            ((RuntimeServiceSDKClient *)&this[0x24].data.field_0x278,extraout_x1,param_2,param_3,
             param_4,param_5,param_6,param_7);
  if (((this->data).offset_0xc0 & 1) != 0) {
    operator_delete((this->data).offset_0xd0);
  }
  if (((this->data).offset_0xa8 & 1) != 0) {
    operator_delete((this->data).offset_0xb8);
  }
  std::__ndk1::mutex::~mutex((mutex *)&(this->data).offset_0x78);
  plVar1 = (this->data).offset_0x60;
  (this->data).offset_0x60 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x78))();
  }
  if (((this->data).offset_0x38 & 1) == 0) {
    return;
  }
  operator_delete((this->data).offset_0x48);
  return;
}


// ==== 002f2988  OVR::Guardian::GuardianVisibilityMgr::GuardianVisibilityMgr  size=788

void __thiscall
OVR::Guardian::GuardianVisibilityMgr::GuardianVisibilityMgr
          (GuardianVisibilityMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 **ppuVar4;
  long lVar5;
  undefined8 extraout_d0;
  undefined1 auVar6 [16];
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte abStack_208 [16];
  undefined8 uStack_1f8;
  int local_1f0 [2];
  ulong auStack_1e8 [3];
  undefined4 local_1d0;
  ulong auStack_1c8 [3];
  undefined4 local_1b0;
  ulong auStack_1a8 [3];
  undefined4 local_190;
  ulong auStack_188 [3];
  undefined4 local_170;
  ulong auStack_168 [3];
  undefined4 local_150;
  ulong auStack_148 [3];
  undefined4 local_130;
  ulong local_128 [2];
  undefined8 local_118;
  undefined4 local_110;
  ulong auStack_108 [3];
  undefined4 local_f0;
  ulong auStack_e8 [3];
  undefined4 local_d0;
  ulong auStack_c8 [3];
  undefined4 local_b0;
  ulong auStack_a8 [3];
  undefined4 local_90;
  ulong local_88 [3];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this->vftablePtr = (GuardianVisibilityMgr_vftable *)(PTR_vtable_00522ea8 + 0x10);
  ppuVar4 = &(this->data).offset_0x8;
  *ppuVar4 = (undefined8 *)0x0;
  (this->data).offset_0x0 = ppuVar4;
  (this->data).offset_0x10 = 0;
  ppuVar4 = &(this->data).offset_0x20;
  *ppuVar4 = (undefined8 *)0x0;
  (this->data).offset_0x18 = ppuVar4;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x30 = 0;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x50 = 0;
  (this->data).offset_0x60 = 0;
  local_1f0[0] = 0;
                    /* try { // try from 002f2a14 to 002f2a1f has its CatchHandler @ 002f2e3c */
  auVar6 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1e8,"Default",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_1d0 = 1;
                    /* try { // try from 002f2a2c to 002f2a37 has its CatchHandler @ 002f2de8 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1c8,
                        "BoundaryTriggered",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_1b0 = 7;
                    /* try { // try from 002f2a48 to 002f2a53 has its CatchHandler @ 002f2ddc */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1a8,"ForceShow",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_190 = 2;
                    /* try { // try from 002f2a60 to 002f2a6b has its CatchHandler @ 002f2dd0 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_188,
                        "GlanceableBounds",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_170 = 0xb;
                    /* try { // try from 002f2a7c to 002f2a87 has its CatchHandler @ 002f2dc4 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_168,"Debug",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_150 = 3;
                    /* try { // try from 002f2a94 to 002f2a9f has its CatchHandler @ 002f2db8 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_148,"SurfaceMgr",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_130 = 10;
                    /* try { // try from 002f2ab0 to 002f2abb has its CatchHandler @ 002f2dac */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_128,"1stPartyForcePT"
                        ,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_110 = 9;
                    /* try { // try from 002f2ac8 to 002f2ad3 has its CatchHandler @ 002f2da0 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_108,
                        "1stPartyDisablePT",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_f0 = 8;
                    /* try { // try from 002f2ae4 to 002f2aef has its CatchHandler @ 002f2d94 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_e8,"PassthroughMgr"
                        ,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_d0 = 4;
                    /* try { // try from 002f2afc to 002f2b07 has its CatchHandler @ 002f2d88 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_c8,"GuardianSetup",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_b0 = 6;
                    /* try { // try from 002f2b18 to 002f2b23 has its CatchHandler @ 002f2d7c */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_a8,"SurfacesSetup",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_90 = 5;
                    /* try { // try from 002f2b30 to 002f2b3b has its CatchHandler @ 002f2d70 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_88,"VerifyGuardian",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002f2b40 to 002f2b57 has its CatchHandler @ 002f2d48 */
  puVar3 = &uStack_1f8;
  uVar2 = 0xc;
  auVar6 = FUN_002f788c(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0xb8,
                        local_1f0,0xc,puVar3,param_3,param_4,param_5,param_6);
  lVar5 = 0x180;
  do {
    if ((abStack_208[lVar5] & 1) != 0) {
      operator_delete(*(void **)((long)local_1f0 + lVar5 + -8));
      auVar6._8_8_ = extraout_var;
      auVar6._0_8_ = extraout_d0;
    }
    lVar5 = lVar5 + -0x20;
  } while (lVar5 != 0);
  local_1f0[0] = 1;
                    /* try { // try from 002f2b88 to 002f2b93 has its CatchHandler @ 002f2d40 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1e8,"FloorOutline",
                        uVar2,puVar3,param_3,param_4,param_5,param_6);
  local_1d0 = 0;
                    /* try { // try from 002f2b9c to 002f2ba7 has its CatchHandler @ 002f2d04 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1c8,"Wall",uVar2,
                        puVar3,param_3,param_4,param_5,param_6);
  local_1b0 = 3;
                    /* try { // try from 002f2bb8 to 002f2bc3 has its CatchHandler @ 002f2cf8 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1a8,"CrosshairSize"
                        ,uVar2,puVar3,param_3,param_4,param_5,param_6);
  local_190 = 4;
                    /* try { // try from 002f2bd0 to 002f2bdb has its CatchHandler @ 002f2cec */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_188,"Surfaces",
                        uVar2,puVar3,param_3,param_4,param_5,param_6);
  local_170 = 2;
                    /* try { // try from 002f2bec to 002f2bf7 has its CatchHandler @ 002f2ce0 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_168,"Floor",uVar2,
                        puVar3,param_3,param_4,param_5,param_6);
  local_150 = 5;
                    /* try { // try from 002f2c04 to 002f2c0f has its CatchHandler @ 002f2cd4 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_148,"SetupPointer",
                        uVar2,puVar3,param_3,param_4,param_5,param_6);
  local_130 = 6;
                    /* try { // try from 002f2c20 to 002f2c2b has its CatchHandler @ 002f2cc8 */
  auVar6 = FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_128,
                        "VerticalWallFade",uVar2,puVar3,param_3,param_4,param_5,param_6);
                    /* try { // try from 002f2c30 to 002f2c43 has its CatchHandler @ 002f2c9c */
  FUN_002f7904(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0xd0,local_1f0,
               7,&uStack_1f8,param_3,param_4,param_5,param_6);
  lVar5 = 0;
  do {
    if ((*(byte *)((long)local_128 + lVar5) & 1) != 0) {
      operator_delete(*(void **)((long)&local_118 + lVar5));
    }
    lVar5 = lVar5 + -0x20;
  } while (lVar5 != -0xe0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00404a74  OVR::Guardian::RoomEntityContainer::getRoomTypeFromId  size=712

/* OVR::Guardian::RoomEntityContainer::getRoomTypeFromId(unsigned int) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomTypeFromId
          (RoomEntityContainer *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,int param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  SpatialAnchorContainer_data *pSVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar8 = (undefined1 *)(this->data).offset_0x8;
  pSVar1 = &this->data;
  if ((SpatialAnchorContainer_data *)puVar8 == pSVar1) {
LAB_00404b50:
    if ((SpatialAnchorContainer_data *)puVar8 != pSVar1) {
      lVar5 = *(long *)(puVar8 + 0x10);
      p_Var6 = *(__shared_weak_count **)(puVar8 + 0x18);
      if (p_Var6 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var6 + 1));
        in_q0 = extraout_q0_02;
      }
      lVar4 = *(long *)(lVar5 + 0x50);
      p_Var7 = *(__shared_weak_count **)(lVar5 + 0x58);
      if (p_Var7 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var7 + 1));
        in_q0 = extraout_q0_03;
      }
                    /* try { // try from 00404b84 to 00404b8b has its CatchHandler @ 00404d40 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(byte *)(lVar4 + 0xb0),
                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      goto LAB_00404c80;
    }
  }
  else {
    do {
      lVar5 = *(long *)(puVar8 + 0x10);
      p_Var6 = *(__shared_weak_count **)(puVar8 + 0x18);
      if (p_Var6 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var6 + 1));
        in_q0 = extraout_q0;
      }
      piVar3 = *(int **)(lVar5 + 0x50);
      p_Var7 = *(__shared_weak_count **)(lVar5 + 0x58);
      if (p_Var7 == (__shared_weak_count *)0x0) {
        iVar9 = *piVar3;
      }
      else {
        FUN_00506170(1,(long *)(p_Var7 + 1));
        iVar9 = *piVar3;
        lVar5 = FUN_005061a0(-1,(long *)(p_Var7 + 1));
        in_q0 = extraout_q0_00;
        if (lVar5 == 0) {
          (*p_Var7->vftablePtr->__cxa_pure_virtual)
                    (p_Var7,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
          in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        }
      }
      if ((p_Var6 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(p_Var6 + 1)), in_q0 = extraout_q0_01, lVar5 == 0)) {
        (*p_Var6->vftablePtr->__cxa_pure_virtual)
                  (p_Var6,extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      }
      if (iVar9 == param_1._0_4_) goto LAB_00404b50;
      puVar8 = *(undefined1 **)(puVar8 + 8);
    } while ((SpatialAnchorContainer_data *)puVar8 != pSVar1);
  }
  puVar8 = (undefined1 *)(this->data).offset_0x20;
  plVar2 = &(this->data).offset_0x18;
  if ((long *)puVar8 == plVar2) {
LAB_00404c44:
    if ((long *)puVar8 != plVar2) {
      lVar5 = *(long *)(puVar8 + 0x10);
      p_Var6 = *(__shared_weak_count **)(puVar8 + 0x18);
      if (p_Var6 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var6 + 1));
        in_q0 = extraout_q0_07;
      }
      lVar4 = *(long *)(lVar5 + 0x50);
      p_Var7 = *(__shared_weak_count **)(lVar5 + 0x58);
      if (p_Var7 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var7 + 1));
        in_q0 = extraout_q0_08;
      }
                    /* try { // try from 00404c78 to 00404c7f has its CatchHandler @ 00404d3c */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(byte *)(lVar4 + 0xb0),
                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
LAB_00404c80:
      if ((p_Var7 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(p_Var7 + 1)), lVar5 == 0)) {
        (*p_Var7->vftablePtr->__cxa_pure_virtual)
                  (p_Var7,extraout_x1_03,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      if ((p_Var6 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(p_Var6 + 1)), lVar5 == 0)) {
        (*p_Var6->vftablePtr->__cxa_pure_virtual)
                  (p_Var6,extraout_x1_04,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        return;
      }
      return;
    }
  }
  else {
    do {
      lVar5 = *(long *)(puVar8 + 0x10);
      p_Var6 = *(__shared_weak_count **)(puVar8 + 0x18);
      if (p_Var6 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var6 + 1));
        in_q0 = extraout_q0_04;
      }
      piVar3 = *(int **)(lVar5 + 0x50);
      p_Var7 = *(__shared_weak_count **)(lVar5 + 0x58);
      if (p_Var7 == (__shared_weak_count *)0x0) {
        iVar9 = *piVar3;
      }
      else {
        FUN_00506170(1,(long *)(p_Var7 + 1));
        iVar9 = *piVar3;
        lVar5 = FUN_005061a0(-1,(long *)(p_Var7 + 1));
        in_q0 = extraout_q0_05;
        if (lVar5 == 0) {
          (*p_Var7->vftablePtr->__cxa_pure_virtual)
                    (p_Var7,extraout_x1_01,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
          in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        }
      }
      if ((p_Var6 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(p_Var6 + 1)), in_q0 = extraout_q0_06, lVar5 == 0)) {
        (*p_Var6->vftablePtr->__cxa_pure_virtual)
                  (p_Var6,extraout_x1_02,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        in_q0 = std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      }
      if (iVar9 == param_1._0_4_) goto LAB_00404c44;
      puVar8 = *(undefined1 **)(puVar8 + 8);
    } while ((long *)puVar8 != plVar2);
  }
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)in_x8,"",param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 00404da4  OVR::Guardian::RoomEntityContainer::getRoomTypeFromId  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getRoomTypeFromId(unsigned int) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomTypeFromId
          (RoomEntityContainer *param_1_00,undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this,int param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long in_stack_00000010;
  int in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  auVar1._4_4_ = 0;
  auVar1._0_4_ = param_11;
  auVar1._8_8_ = param_12;
  getRoomTypeFromId((RoomEntityContainer *)(this + -200),auVar1,param_13,param_14,param_15,param_16,
                    param_17,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018
                    ,in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
                    in_stack_00000040,in_stack_00000048);
  return;
}


// ==== 003c22d0  OVR::Guardian::ovrStatsThreadGuardian::~ovrStatsThreadGuardian  size=16

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::~ovrStatsThreadGuardian(ovrStatsThreadGuardian *this)

{
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&(this->data).field_0xa8);
  return;
}


// ==== 003c22e0  OVR::Guardian::ovrStatsThreadGuardian::~ovrStatsThreadGuardian  size=48

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::~ovrStatsThreadGuardian(ovrStatsThreadGuardian *this)

{
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&(this->data).field_0xa8);
  operator_delete(this);
  return;
}


// ==== 003bcfe4  src_PanelUtil_JNI__003bcfe4  size=216

long src_PanelUtil_JNI__003bcfe4
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               char *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2;
  FUN_003c25a4(&local_48,(long *)*param_1,param_2,param_4,param_5,param_6,param_7,param_8);
  plVar5 = (long *)*param_1;
                    /* try { // try from 003bd024 to 003bd02f has its CatchHandler @ 003bd0c4 */
  uVar2 = FUN_003c2624(param_1,param_2,uVar4,param_4,param_5,param_6,param_7,param_8);
                    /* try { // try from 003bd040 to 003bd063 has its CatchHandler @ 003bd0cc */
  lVar3 = (**(code **)(*(long *)*param_1 + 0xa8))((long *)*param_1,uVar2);
  if (lVar3 == 0) {
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Out of memory converting local reference to global reference.",uVar4,param_4,
                 param_5,param_6,param_7,param_8);
  }
                    /* try { // try from 003bd06c to 003bd077 has its CatchHandler @ 003bd0c0 */
  (**(code **)(*plVar5 + 0xb8))(plVar5,uVar2);
  if (local_40 != 0) {
                    /* try { // try from 003bd08c to 003bd08f has its CatchHandler @ 003bd0bc */
    (**(code **)(*local_48 + 0xb8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c2310  src_PanelUtil_JNI__003c2310  size=324

undefined8
src_PanelUtil_JNI__003c2310
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char *param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  ulong *puVar5;
  undefined8 extraout_x1;
  char *pcVar6;
  char *pcVar7;
  
  uVar1 = (**(code **)(*param_1 + 0xf8))();
                    /* try { // try from 003c2340 to 003c239f has its CatchHandler @ 003c2458 */
  pcVar6 = "getClassLoader";
  pcVar7 = "()Ljava/lang/ClassLoader;";
  pcVar2 = (char *)(**(code **)(*param_1 + 0x108))(param_1,uVar1);
  lVar3 = (**(code **)(*param_1 + 0x78))(param_1);
  if (lVar3 == 0) {
    if (pcVar2 == (char *)0x0) {
      param_5 = "methodId";
      pcVar7 = (char *)0x1e3;
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId",param_6,param_7,param_8);
    }
                    /* try { // try from 003c23a0 to 003c23c3 has its CatchHandler @ 003c2454 */
    uVar4 = FUN_00318b84(param_1,param_2,pcVar2,pcVar7,param_5,param_6,param_7,param_8);
    lVar3 = (**(code **)(*param_1 + 0x78))(param_1);
    pcVar6 = pcVar2;
    if (lVar3 == 0) {
                    /* try { // try from 003c23d4 to 003c23df has its CatchHandler @ 003c2450 */
      (**(code **)(*param_1 + 0xb8))(param_1,uVar1);
      return uVar4;
    }
  }
  else {
                    /* try { // try from 003c23fc to 003c2423 has its CatchHandler @ 003c2458 */
    (**(code **)(*param_1 + 0x80))(param_1);
    (**(code **)(*param_1 + 0x88))(param_1);
    src_PanelUtil_JNI__003c247c(param_1,lVar3,pcVar6,pcVar7,param_5,param_6,param_7,param_8);
  }
                    /* try { // try from 003c242c to 003c244f has its CatchHandler @ 003c2454 */
  (**(code **)(*param_1 + 0x80))(param_1);
  (**(code **)(*param_1 + 0x88))(param_1);
  puVar5 = (ulong *)src_PanelUtil_JNI__003c247c
                              (param_1,lVar3,pcVar6,pcVar7,param_5,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003c23d4 with catch @ 003c2450
                        */
  FUN_002cb8e0(puVar5,extraout_x1,pcVar6,pcVar7,param_5,param_6,param_7,param_8);
}


// ==== 003c247c  src_PanelUtil_JNI__003c247c  size=296

undefined8
src_PanelUtil_JNI__003c247c
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char *param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *extraout_x0;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar7;
  long *plVar8;
  long *plStack_a8;
  long lStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  long lStack_80;
  long lStack_70;
  long *plStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  long *plStack_50;
  undefined8 uStack_48;
  
  lVar1 = (**(code **)(*param_1 + 0x30))(param_1,"java/lang/Thread");
  if (lVar1 == 0) {
    param_5 = "threadClass";
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x125,
                 "threadClass",param_6,param_7,param_8);
  }
  lVar2 = (**(code **)(*param_1 + 0x388))(param_1,lVar1,"currentThread","()Ljava/lang/Thread;");
  if (lVar2 == 0) {
    param_5 = "methodIDCurrentThread";
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x129,
                 "methodIDCurrentThread",param_6,param_7,param_8);
  }
  pcVar7 = "(Ljava/lang/Throwable;)V";
  lVar3 = (**(code **)(*param_1 + 0x108))(param_1,lVar1,"dispatchUncaughtException");
  if (lVar3 == 0) {
    param_5 = "methodIDDispatchUncaughtException";
    pcVar7 = (char *)0x12d;
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x12d,
                 "methodIDDispatchUncaughtException",param_6,param_7,param_8);
  }
  uVar4 = FUN_003bd404(param_1,lVar1,lVar2,pcVar7,param_5,param_6,param_7,param_8);
  uVar6 = param_2;
  FUN_003a9850(param_1,uVar4,lVar3,param_2,param_5,param_6,param_7,param_8);
  _Exit(10);
  pcStack_58 = FUN_003c25a4;
  *extraout_x0 = extraout_x1;
  puStack_60 = &stack0xffffffffffffffc0;
  plStack_50 = param_1;
  uStack_48 = param_2;
  uVar4 = (**(code **)(*extraout_x1 + 0x538))(extraout_x1,lVar3);
  plVar8 = (long *)*extraout_x0;
  extraout_x0[1] = uVar4;
  lStack_70 = (**(code **)(*plVar8 + 0x78))(plVar8);
  if (lStack_70 == 0) {
    return 0;
  }
  (**(code **)(*plVar8 + 0x80))(plVar8);
  (**(code **)(*plVar8 + 0x88))(plVar8);
  puVar5 = (undefined8 *)
           src_PanelUtil_JNI__003c247c(plVar8,lStack_70,lVar3,uVar6,param_5,param_6,param_7,param_8)
  ;
  pcStack_88 = FUN_003c2624;
  lVar2 = tpidr_el0;
  lStack_98 = *(long *)(lVar2 + 0x28);
  puStack_90 = (undefined1 *)&puStack_60;
  lStack_80 = lVar1;
  plStack_68 = plVar8;
  FUN_003c25a4(&plStack_a8,(long *)*puVar5,extraout_x1_00,uVar6,param_5,param_6,param_7,param_8);
  uVar4 = puVar5[3];
  lVar1 = lStack_a0;
  uVar6 = FUN_00318b84((long *)*puVar5,puVar5[1],uVar4,lStack_a0,param_5,param_6,param_7,param_8);
  plVar8 = (long *)*puVar5;
  lVar3 = (**(code **)(*plVar8 + 0x78))(plVar8);
  if (lVar3 == 0) {
    if (lStack_a0 != 0) {
      (**(code **)(*plStack_a8 + 0xb8))();
    }
    if (*(long *)(lVar2 + 0x28) == lStack_98) {
      return uVar6;
    }
  }
  else {
    (**(code **)(*plVar8 + 0x80))(plVar8);
    (**(code **)(*plVar8 + 0x88))(plVar8);
    src_PanelUtil_JNI__003c247c(plVar8,lVar3,uVar4,lVar1,param_5,param_6,param_7,param_8);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a9b80  src_PanelUtil_JNI__004a9b80  size=156

void src_PanelUtil_JNI__004a9b80
               (undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  *param_1 = param_2;
  puVar4 = param_1 + 1;
  *puVar4 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar3 = 0x10006;
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2,puVar4);
  if (iVar1 != 0) {
    FUN_003d17a0("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv",uVar3,param_4,param_5,param_6,param_7,param_8);
    uVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,puVar4,0);
    if (uVar2 != 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",(ulong)uVar2,param_4,param_5,param_6,param_7,
                   param_8);
    }
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}


// ==== 004a9c1c  src_PanelUtil_JNI__004a9c1c  size=68

void src_PanelUtil_JNI__004a9c1c
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 2) != '\0') {
                    /* try { // try from 004a9c38 to 004a9c57 has its CatchHandler @ 004a9c60 */
    uVar1 = (**(code **)(*(long *)*param_1 + 0x28))();
    if (uVar1 != 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "DetachCurrentThread() returned %i",(ulong)uVar1,param_4,param_5,param_6,param_7,
                   param_8);
    }
  }
  return;
}


// ==== 004aa364  src_PanelUtil_JNI__004aa364  size=532

void src_PanelUtil_JNI__004aa364
               (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,long *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,char *param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  
  lVar1 = (**(code **)(*param_10 + 0x30))(param_10,"java/lang/Object");
  if (lVar1 == 0) {
    param_14 = "objectClass";
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x14e,
                 "objectClass",param_15,param_16,param_17);
  }
  pcVar6 = "()Ljava/lang/String;";
  lVar2 = (**(code **)(*param_10 + 0x108))(param_10,lVar1,"toString");
  if (lVar2 == 0) {
    param_14 = "mid";
    pcVar6 = (char *)0x151;
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x151,
                 &DAT_00222b41,param_15,param_16,param_17);
  }
  (**(code **)(*param_10 + 0xb8))(param_10,lVar1);
  lVar1 = FUN_00318b84(param_10,param_11,lVar2,pcVar6,param_14,param_15,param_16,param_17);
  lVar3 = (**(code **)(*param_10 + 0x78))(param_10);
  if (lVar3 != 0) {
    (**(code **)(*param_10 + 0x80))(param_10);
    (**(code **)(*param_10 + 0x88))(param_10);
    auVar7 = (**(code **)(*param_10 + 0xb8))(param_10,lVar3);
LAB_004aa488:
    FUN_002ca5f0(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"(null)",
                 lVar2,pcVar6,param_14,param_15,param_16,param_17);
    return;
  }
  auVar7 = extraout_q0;
  if (lVar1 == 0) goto LAB_004aa488;
  uVar5 = 0;
  pcVar4 = (char *)(**(code **)(*param_10 + 0x548))(param_10,lVar1);
  lVar2 = (**(code **)(*param_10 + 0x78))(param_10);
  if (lVar2 == 0) {
    auVar7 = extraout_q0_00;
    if (pcVar4 != (char *)0x0) {
      FUN_002ca5f0(extraout_q0_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                   pcVar4,uVar5,pcVar6,param_14,param_15,param_16,param_17);
                    /* try { // try from 004aa540 to 004aa54f has its CatchHandler @ 004aa578 */
      (**(code **)(*param_10 + 0x550))(param_10,lVar1,pcVar4);
      goto LAB_004aa550;
    }
  }
  else {
    (**(code **)(*param_10 + 0x80))(param_10);
    (**(code **)(*param_10 + 0x88))(param_10);
    auVar7 = (**(code **)(*param_10 + 0xb8))(param_10,lVar2);
  }
  FUN_002ca5f0(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"",uVar5,
               pcVar6,param_14,param_15,param_16,param_17);
LAB_004aa550:
                    /* try { // try from 004aa558 to 004aa563 has its CatchHandler @ 004aa57c */
  (**(code **)(*param_10 + 0xb8))(param_10,lVar1);
  return;
}


// ==== 003b7b34  FUN_003b7b34  size=584

undefined8
FUN_003b7b34(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined8 param_10,undefined **param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char unaff_w21;
  undefined8 unaff_x22;
  int unaff_w23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  ulong unaff_x26;
  undefined8 unaff_x27;
  ulong unaff_x29;
  ulong unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 in_stack_ffffffffffffff84;
  ulong in_stack_ffffffffffffff98;
  ulong in_stack_ffffffffffffffb8;
  
  uVar14 = param_3._8_8_;
  uVar13 = param_3._0_8_;
  uVar5 = (undefined4)param_12;
  ppuVar10 = param_11;
  uVar11 = param_13;
  uVar12 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar10,param_12,uVar11,uVar12,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar10,param_12,uVar11,uVar12,param_15
                                ,param_16);
  uVar9 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","SetGuardianPolygon");
  }
  else {
    if (((DAT_00530780 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530780,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1, iVar7 != 0)) {
                    /* try { // try from 003b7ca4 to 003b7cb7 has its CatchHandler @ 003b7d8c */
      FUN_002ca5f0(extraout_q0,param_2,uVar13,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)&DAT_00530768,"SetGuardianPolygon",ppuVar10,param_12,uVar11,uVar12,
                   param_15,param_16);
      ppuVar10 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,&DAT_00530768);
      __cxa_guard_release((undefined4 *)&DAT_00530780,extraout_x1_00,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_01;
    }
    if (((DAT_00530790 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530790,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1_02, iVar7 != 0)) {
      pcVar2 = DAT_00530778;
      uVar8 = DAT_00530770;
      if ((DAT_00530768 & 1) == 0) {
        pcVar2 = &DAT_00530769;
        uVar8 = (ulong)(DAT_00530768 >> 1);
      }
      DAT_00530788 = 0x1505;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        DAT_00530788 = DAT_00530788 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release((undefined4 *)&DAT_00530790,extraout_x1_02,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_03;
    }
    if (((DAT_005307a0 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_005307a0,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), iVar7 != 0)) {
      auVar4._8_8_ = uVar14;
      auVar4._0_8_ = uVar13;
                    /* try { // try from 003b7d58 to 003b7d63 has its CatchHandler @ 003b7d7c */
      DAT_00530798 = FUN_003b7da4(extraout_q0_00,param_2,auVar4,param_4,param_5,param_6,param_7,
                                  param_8,"SetGuardianPolygon",extraout_x1_04,ppuVar10,param_12,
                                  uVar11,uVar12,param_15,param_16);
      __cxa_guard_release((undefined4 *)&DAT_005307a0,extraout_x1_05,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar6 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar6) {
      uVar6 = uVar3;
    }
    puVar1 = &DAT_00530798;
    if ((uVar6 & 0xffff) < 2) {
      puVar1 = (uint *)&DAT_00530788;
    }
    auVar15._4_4_ = 0;
    auVar15._0_4_ = *puVar1;
    auVar15._8_4_ = uVar6;
    auVar15._12_4_ = 0;
    auVar17._8_8_ = auVar17._0_8_;
    auVar17._0_8_ = auVar16._0_8_;
    uVar8 = reflect::WriterBuffer::~WriterBuffer
                      ((WriterBuffer *)(ulong)*(uint *)((long)param_9 + 0xc),auVar15,
                       "SetGuardianPolygon",auVar17,param_10,param_11,
                       CONCAT44(in_stack_ffffffffffffff84,uVar5),param_13,param_14,
                       in_stack_ffffffffffffff98,unaff_x29,unaff_x30,unaff_x27,
                       in_stack_ffffffffffffffb8,unaff_x26,unaff_x25,unaff_x24,unaff_w23,unaff_x22,
                       unaff_w21);
    if ((int)uVar8 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "SetGuardianPolygon");
  }
  return 0;
}


// ==== 003b841c  FUN_003b841c  size=584

undefined8
FUN_003b841c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined8 param_10,undefined **param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char unaff_w21;
  undefined8 unaff_x22;
  int unaff_w23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  ulong unaff_x26;
  undefined8 unaff_x27;
  ulong unaff_x29;
  ulong unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 in_stack_ffffffffffffff84;
  ulong in_stack_ffffffffffffff98;
  ulong in_stack_ffffffffffffffb8;
  
  uVar14 = param_3._8_8_;
  uVar13 = param_3._0_8_;
  uVar5 = (undefined4)param_12;
  ppuVar10 = param_11;
  uVar11 = param_13;
  uVar12 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar10,param_12,uVar11,uVar12,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar10,param_12,uVar11,uVar12,param_15
                                ,param_16);
  uVar9 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","SetGuardianStationaryInfo");
  }
  else {
    if (((DAT_005307e0 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_005307e0,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1, iVar7 != 0)) {
                    /* try { // try from 003b858c to 003b859f has its CatchHandler @ 003b8674 */
      FUN_002ca5f0(extraout_q0,param_2,uVar13,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)&DAT_005307c8,"SetGuardianStationaryInfo",ppuVar10,param_12,uVar11,
                   uVar12,param_15,param_16);
      ppuVar10 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,&DAT_005307c8);
      __cxa_guard_release((undefined4 *)&DAT_005307e0,extraout_x1_00,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_01;
    }
    if (((DAT_005307f0 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_005307f0,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1_02, iVar7 != 0)) {
      pcVar2 = DAT_005307d8;
      uVar8 = DAT_005307d0;
      if ((DAT_005307c8 & 1) == 0) {
        pcVar2 = &DAT_005307c9;
        uVar8 = (ulong)(DAT_005307c8 >> 1);
      }
      DAT_005307e8 = 0x1505;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        DAT_005307e8 = DAT_005307e8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release((undefined4 *)&DAT_005307f0,extraout_x1_02,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_03;
    }
    if (((DAT_00530800 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530800,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), iVar7 != 0)) {
      auVar4._8_8_ = uVar14;
      auVar4._0_8_ = uVar13;
                    /* try { // try from 003b8640 to 003b864b has its CatchHandler @ 003b8664 */
      DAT_005307f8 = FUN_003b868c(extraout_q0_00,param_2,auVar4,param_4,param_5,param_6,param_7,
                                  param_8,"SetGuardianStationaryInfo",extraout_x1_04,ppuVar10,
                                  param_12,uVar11,uVar12,param_15,param_16);
      __cxa_guard_release((undefined4 *)&DAT_00530800,extraout_x1_05,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar6 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar6) {
      uVar6 = uVar3;
    }
    puVar1 = &DAT_005307f8;
    if ((uVar6 & 0xffff) < 2) {
      puVar1 = (uint *)&DAT_005307e8;
    }
    auVar15._4_4_ = 0;
    auVar15._0_4_ = *puVar1;
    auVar15._8_4_ = uVar6;
    auVar15._12_4_ = 0;
    auVar17._8_8_ = auVar17._0_8_;
    auVar17._0_8_ = auVar16._0_8_;
    uVar8 = reflect::WriterBuffer::~WriterBuffer
                      ((WriterBuffer *)(ulong)*(uint *)((long)param_9 + 0xc),auVar15,
                       "SetGuardianStationaryInfo",auVar17,param_10,param_11,
                       CONCAT44(in_stack_ffffffffffffff84,uVar5),param_13,param_14,
                       in_stack_ffffffffffffff98,unaff_x29,unaff_x30,unaff_x27,
                       in_stack_ffffffffffffffb8,unaff_x26,unaff_x25,unaff_x24,unaff_w23,unaff_x22,
                       unaff_w21);
    if ((int)uVar8 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "SetGuardianStationaryInfo");
  }
  return 0;
}


// ==== 00495270  RuntimeIpcLibLoader::LoadInDefaultNamespace  size=348

/* RuntimeIpcLibLoader::LoadInDefaultNamespace() */

long RuntimeIpcLibLoader::LoadInDefaultNamespace
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  puVar2 = PTR_android_get_exported_namespace_00524420;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((*PTR_android_get_exported_namespace_00524428 & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(PTR_android_get_exported_namespace_00524428,param_2,param_3,
                                  param_4,param_5,param_6,param_7,param_8), iVar3 != 0)) {
                    /* try { // try from 004953a4 to 004953b3 has its CatchHandler @ 004953cc */
    auVar7 = dlsym(0,"android_get_exported_namespace");
    *(long *)puVar2 = auVar7._0_8_;
    __cxa_guard_release((undefined4 *)PTR_android_get_exported_namespace_00524428,auVar7._8_8_,
                        param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (*(long *)puVar2 == 0) {
    __android_log_print(4,"ipcLoader [RUNTIMEIPC]",
                        "RuntimeIPC: NOT using android_get_exported_namespace: %s",
                        "libripcclient.oculus.so");
  }
  else {
    __android_log_print(4,"ipcLoader [RUNTIMEIPC]",
                        "RuntimeIPC: Using android_get_exported_namespace: %s",
                        "libripcclient.oculus.so");
    lVar4 = (**(code **)puVar2)("default");
    if (lVar4 != 0) {
      local_58 = 0x200;
      uStack_48 = 0;
      local_50 = 0;
      uStack_38 = 0;
      uStack_40 = 0;
      local_30 = lVar4;
      lVar4 = android_dlopen_ext("libripcclient.oculus.so",0x1102,&local_58);
      if (lVar4 == 0) {
        pcVar6 = "RuntimeIPC: android_get_exported_namespace FAILED: %s";
        uVar5 = 5;
      }
      else {
        pcVar6 = "RuntimeIPC: android_get_exported_namespace SUCCESS: %s";
        uVar5 = 4;
      }
      __android_log_print(uVar5,"ipcLoader [RUNTIMEIPC]",pcVar6,"libripcclient.oculus.so");
      goto LAB_00495370;
    }
  }
  lVar4 = 0;
LAB_00495370:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004951f8  RuntimeIpcLibLoader::LoadSharedLib  size=120

/* RuntimeIpcLibLoader::LoadSharedLib() */

long RuntimeIpcLibLoader::LoadSharedLib
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  
  lVar1 = LoadInDefaultNamespace(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (lVar1 == 0) {
    __android_log_print(5,"ipcLoader [RUNTIMEIPC]","RuntimeIPC: Fallback to dlopen: %s",
                        "libripcclient.oculus.so");
    lVar1 = dlopen("libripcclient.oculus.so",0x1102);
    if (lVar1 == 0) {
      __android_log_print(5,"ipcLoader [RUNTIMEIPC]","RuntimeIPC: Missing library: %s",
                          "libripcclient.oculus.so");
      lVar1 = 0;
    }
  }
  return lVar1;
}


// ==== 00488860  TelemetryEventWrapper::TelemetryEventWrapper  size=100

/* TelemetryEventWrapper::TelemetryEventWrapper(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
TelemetryEventWrapper::TelemetryEventWrapper
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TelemetryEventWrapper *this,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  *(undefined **)this = PTR_vtable_00524070 + 0x10;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004888a0 to 004888b7 has its CatchHandler @ 004888c4 */
  FUN_003bc734();
  return;
}


// ==== 00488954  TelemetryEventWrapper::getModuleName  size=12

/* TelemetryEventWrapper::getModuleName() const */

void __thiscall TelemetryEventWrapper::getModuleName(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488938  TelemetryEventWrapper::getName  size=28

/* TelemetryEventWrapper::getName() const */

TelemetryEventWrapper * __thiscall TelemetryEventWrapper::getName(TelemetryEventWrapper *this)

{
  if (((this->data).offset_0x0 & 1) == 0) {
    return (TelemetryEventWrapper *)&(this->data).field_0x1;
  }
  return (TelemetryEventWrapper *)(this->data).offset_0x10;
}


// ==== 00488960  TelemetryEventWrapper::isExposureEvent  size=12

/* TelemetryEventWrapper::isExposureEvent() const */

void __thiscall TelemetryEventWrapper::isExposureEvent(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488c68  TelemetryEventWrapper::setAppIdToSendOnBehalfOf  size=12

/* TelemetryEventWrapper::setAppIdToSendOnBehalfOf(long) */

void __thiscall TelemetryEventWrapper::setAppIdToSendOnBehalfOf(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488be0  TelemetryEventWrapper::setEventInSamplingConfigTag  size=12

/* TelemetryEventWrapper::setEventInSamplingConfigTag() */

void __thiscall TelemetryEventWrapper::setEventInSamplingConfigTag(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488978  TelemetryEventWrapper::setExtra  size=88

/* TelemetryEventWrapper::setExtra(char const*, char const*) */

TelemetryEventWrapper * __thiscall TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this)

{
  FUN_003bc734();
  return (TelemetryEventWrapper *)this;
}


// ==== 004889d0  TelemetryEventWrapper::setExtra  size=84

/* TelemetryEventWrapper::setExtra(char const*, double) */

TelemetryEventWrapper * __thiscall TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this)

{
  FUN_003bc734();
  return this;
}


// ==== 00488a24  TelemetryEventWrapper::setExtra  size=88

/* TelemetryEventWrapper::setExtra(char const*, float) */

TelemetryEventWrapper * __thiscall TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this)

{
  FUN_003bc734();
  return (TelemetryEventWrapper *)this;
}


// ==== 00488a7c  TelemetryEventWrapper::setExtra  size=88

/* TelemetryEventWrapper::setExtra(char const*, int) */

TelemetryEventWrapper * __thiscall TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this)

{
  FUN_003bc734();
  return (TelemetryEventWrapper *)this;
}


// ==== 00488ad4  TelemetryEventWrapper::setExtra  size=88

/* TelemetryEventWrapper::setExtra(char const*, long) */

TelemetryEventWrapper * __thiscall TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this)

{
  FUN_003bc734();
  return (TelemetryEventWrapper *)this;
}


// ==== 00488b2c  TelemetryEventWrapper::setExtra  size=108

/* TelemetryEventWrapper::setExtra(char const*, bool) */

TelemetryEventWrapper * __thiscall TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this)

{
  FUN_003bc734();
  return (TelemetryEventWrapper *)this;
}


// ==== 00488c5c  TelemetryEventWrapper::setExtraJSON  size=12

/* TelemetryEventWrapper::setExtraJSON(char const*, char const*) */

void __thiscall TelemetryEventWrapper::setExtraJSON(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bd4  TelemetryEventWrapper::setHasDownloadedSamplingConfigTag  size=12

/* TelemetryEventWrapper::setHasDownloadedSamplingConfigTag() */

void __thiscall
TelemetryEventWrapper::setHasDownloadedSamplingConfigTag(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0048896c  TelemetryEventWrapper::setInternalUseParam  size=12

/* TelemetryEventWrapper::setInternalUseParam(char const*, char const*) */

void __thiscall TelemetryEventWrapper::setInternalUseParam(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488c50  TelemetryEventWrapper::setLocalProfilingTag  size=12

/* TelemetryEventWrapper::setLocalProfilingTag() */

void __thiscall TelemetryEventWrapper::setLocalProfilingTag(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bbc  TelemetryEventWrapper::setNtTag  size=12

/* TelemetryEventWrapper::setNtTag() */

void __thiscall TelemetryEventWrapper::setNtTag(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bb0  TelemetryEventWrapper::setReactNativeTag  size=12

/* TelemetryEventWrapper::setReactNativeTag() */

void __thiscall TelemetryEventWrapper::setReactNativeTag(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488b98  TelemetryEventWrapper::setTime  size=12

/* TelemetryEventWrapper::setTime(long) */

void __thiscall TelemetryEventWrapper::setTime(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488ba4  TelemetryEventWrapper::setUslTag  size=12

/* TelemetryEventWrapper::setUslTag() */

void __thiscall TelemetryEventWrapper::setUslTag(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bc8  TelemetryEventWrapper::setXplatTag  size=12

/* TelemetryEventWrapper::setXplatTag() */

void __thiscall TelemetryEventWrapper::setXplatTag(TelemetryEventWrapper *this)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bec  TelemetryEventWrapper::~TelemetryEventWrapper  size=36

/* TelemetryEventWrapper::~TelemetryEventWrapper() */

void __thiscall TelemetryEventWrapper::~TelemetryEventWrapper(TelemetryEventWrapper *this)

{
  this->vftablePtr = (TelemetryEventWrapper_vftable *)(PTR_vtable_00524070 + 0x10);
  if (((this->data).offset_0x0 & 1) == 0) {
    return;
  }
  operator_delete((this->data).offset_0x10);
  return;
}


// ==== 00488c10  TelemetryEventWrapper::~TelemetryEventWrapper  size=64

/* TelemetryEventWrapper::~TelemetryEventWrapper() */

void __thiscall TelemetryEventWrapper::~TelemetryEventWrapper(TelemetryEventWrapper *this)

{
  this->vftablePtr = (TelemetryEventWrapper_vftable *)(PTR_vtable_00524070 + 0x10);
  if (((this->data).offset_0x0 & 1) != 0) {
    operator_delete((this->data).offset_0x10);
  }
  operator_delete(this);
  return;
}


// ==== 003eecc0  FUN_003eecc0  size=120

void FUN_003eecc0(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003eecfc to 003eed03 has its CatchHandler @ 003eed38 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eed58  FUN_003eed58  size=120

void FUN_003eed58(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003eed94 to 003eed9b has its CatchHandler @ 003eedd0 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eedf0  FUN_003eedf0  size=120

void FUN_003eedf0(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003eee2c to 003eee33 has its CatchHandler @ 003eee68 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eee88  FUN_003eee88  size=640

long * FUN_003eee88(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,byte *param_10,undefined8 param_11,
                   undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined2 uVar5;
  float fVar6;
  bool bVar7;
  ulong uVar8;
  ulong extraout_x0;
  ulong extraout_x0_00;
  ulong uVar9;
  long *plVar10;
  ulong unaff_x27;
  ulong uVar11;
  undefined1 extraout_b0;
  undefined1 uVar12;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 uVar13;
  undefined1 extraout_var_00;
  char extraout_var_01;
  char cVar14;
  char extraout_var_02;
  char extraout_var_03;
  char cVar15;
  char extraout_var_04;
  char extraout_var_05;
  char cVar16;
  char extraout_var_06;
  char extraout_var_07;
  char cVar17;
  char extraout_var_08;
  char extraout_var_09;
  char cVar18;
  char extraout_var_10;
  char extraout_var_11;
  char cVar19;
  char extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar20;
  undefined8 extraout_var_14;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  long *local_80 [3];
  long local_68;
  
  uVar25 = param_3._4_4_;
  fVar24 = param_3._0_4_;
  uVar23 = param_2._4_4_;
  uVar21 = param_2._0_4_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar8 = FUN_002e56c4(param_9 + 3,param_10);
  uVar11 = param_9[1];
  uVar12 = extraout_b0;
  uVar13 = extraout_var;
  cVar14 = extraout_var_01;
  cVar15 = extraout_var_03;
  cVar16 = extraout_var_05;
  cVar17 = extraout_var_07;
  cVar18 = extraout_var_09;
  cVar19 = extraout_var_11;
  uVar20 = extraout_var_13;
  if (uVar11 != 0) {
    cVar14 = POPCOUNT((char)(uVar11 >> 0x10));
    cVar15 = POPCOUNT((char)(uVar11 >> 0x18));
    cVar16 = POPCOUNT((char)(uVar11 >> 0x20));
    cVar17 = POPCOUNT((char)(uVar11 >> 0x28));
    cVar18 = POPCOUNT((char)(uVar11 >> 0x30));
    cVar19 = POPCOUNT((char)(uVar11 >> 0x38));
    uVar20 = 0;
    uVar5 = NEON_uaddlv(CONCAT17(cVar19,CONCAT16(cVar18,CONCAT15(cVar17,CONCAT14(cVar16,CONCAT13(
                                                  cVar15,CONCAT12(cVar14,CONCAT11(POPCOUNT((char)(
                                                  uVar11 >> 8)),POPCOUNT((char)uVar11)))))))),1);
    uVar12 = (undefined1)uVar5;
    uVar13 = (undefined1)((ushort)uVar5 >> 8);
    uVar3 = CONCAT13(cVar15,CONCAT12(cVar14,uVar5));
    if (uVar3 < 2) {
      unaff_x27 = uVar11 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar11 <= uVar8) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar8 / uVar11;
        }
        unaff_x27 = uVar8 - uVar9 * uVar11;
      }
    }
    plVar10 = *(long **)(*param_9 + unaff_x27 * 8);
    if (plVar10 != (long *)0x0) {
      do {
        plVar10 = (long *)*plVar10;
        if (plVar10 == (long *)0x0) goto LAB_003eef98;
        uVar9 = plVar10[1];
        if (uVar9 != uVar8) {
          if (uVar3 < 2) {
            uVar9 = uVar9 & uVar11 - 1;
          }
          else if (uVar11 <= uVar9) {
            uVar1 = 0;
            if (uVar11 != 0) {
              uVar1 = uVar9 / uVar11;
            }
            uVar9 = uVar9 - uVar1 * uVar11;
          }
          if (uVar9 != unaff_x27) goto LAB_003eef98;
        }
        bVar7 = FUN_002e5728(param_9 + 4,(byte *)(plVar10 + 2),param_10);
        uVar9 = (ulong)bVar7;
        uVar12 = extraout_b0_00;
        uVar13 = extraout_var_00;
        cVar14 = extraout_var_02;
        cVar15 = extraout_var_04;
        cVar16 = extraout_var_06;
        cVar17 = extraout_var_08;
        cVar18 = extraout_var_10;
        cVar19 = extraout_var_12;
        uVar20 = extraout_var_14;
      } while (!bVar7);
      uVar20 = 0;
      local_80[0] = plVar10;
      goto LAB_003ef0d0;
    }
  }
LAB_003eef98:
  auVar4[1] = uVar13;
  auVar4[0] = uVar12;
  auVar4[2] = cVar14;
  auVar4[3] = cVar15;
  auVar4[4] = cVar16;
  auVar4[5] = cVar17;
  auVar4[6] = cVar18;
  auVar4[7] = cVar19;
  auVar4._8_8_ = uVar20;
  FUN_003ef12c((long *)local_80,auVar4,CONCAT44(uVar23,uVar21),CONCAT44(uVar25,fVar24),param_4,
               param_5,param_6,param_7,param_8,(long)param_9,uVar8,param_11,param_12,param_13,
               param_14,param_15,param_16);
  fVar22 = (float)(param_9[3] + 1);
  if (uVar11 == 0) {
LAB_003eefd8:
    fVar6 = fVar22 / *(float *)(param_9 + 4);
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar9 = (ulong)fVar6;
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
                    /* try { // try from 003ef004 to 003ef00b has its CatchHandler @ 003ef108 */
    FUN_00316904(ZEXT416((uint)fVar6),ZEXT416((uint)fVar22),CONCAT44(uVar25,fVar24),param_4,param_5,
                 param_6,param_7,param_8,param_9,uVar9,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar11 = param_9[1];
    uVar9 = extraout_x0_00;
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x27 = uVar11 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar11 <= uVar8) {
        uVar1 = 0;
        if (uVar11 != 0) {
          uVar1 = uVar8 / uVar11;
        }
        unaff_x27 = uVar8 - uVar1 * uVar11;
      }
    }
  }
  else {
    fVar24 = *(float *)(param_9 + 4) * (float)uVar11;
    uVar25 = 0;
    uVar9 = extraout_x0;
    if (fVar24 < fVar22) goto LAB_003eefd8;
  }
  plVar10 = *(long **)(*param_9 + unaff_x27 * 8);
  if (plVar10 == (long *)0x0) {
    plVar10 = param_9 + 2;
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
    *(long **)(*param_9 + unaff_x27 * 8) = plVar10;
    if (*local_80[0] != 0) {
      uVar8 = *(ulong *)(*local_80[0] + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar8 = uVar8 & uVar11 - 1;
      }
      else if (uVar11 <= uVar8) {
        uVar1 = 0;
        if (uVar11 != 0) {
          uVar1 = uVar8 / uVar11;
        }
        uVar8 = uVar8 - uVar1 * uVar11;
      }
      *(long **)(*param_9 + uVar8 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
  }
  uVar20 = 1;
  param_9[3] = param_9[3] + 1;
LAB_003ef0d0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9,uVar20);
}


// ==== 003ef12c  FUN_003ef12c  size=116

void FUN_003ef12c(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 extraout_q0 [16];
  
  puVar2 = param_13;
  pvVar1 = operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x30,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  *param_1 = (long)pvVar1;
  param_1[1] = param_10 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 003ef16c to 003ef16f has its CatchHandler @ 003ef1a0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar1 + 0x10),(byte *)*param_13,param_12,puVar2,param_14,param_15,param_16,
               param_17);
  lVar3 = *param_1;
  *(undefined4 *)((long)pvVar1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)(lVar3 + 8) = param_11;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 003ef1c0  FUN_003ef1c0  size=160

void FUN_003ef1c0(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = (uint)param_11;
  std::__ndk1::recursive_mutex::lock
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             (recursive_mutex *)(param_10 + 200),param_11,param_12,param_13,param_14,param_15,
             param_16,param_17);
                    /* try { // try from 003ef1fc to 003ef203 has its CatchHandler @ 003ef260 */
  plVar3 = FUN_002f75b0((long *)(param_10 + 0xf0),&local_3c);
  if (plVar3 == (long *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = plVar3[3];
    lVar4 = plVar3[4];
    param_1[1] = lVar4;
    if (lVar4 != 0) {
      FUN_00506170(1,(long *)(lVar4 + 8));
    }
  }
  iVar2 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_10 + 200));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 003ef274  FUN_003ef274  size=160

void FUN_003ef274(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = (uint)param_11;
  std::__ndk1::recursive_mutex::lock
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             (recursive_mutex *)(param_10 + 200),param_11,param_12,param_13,param_14,param_15,
             param_16,param_17);
                    /* try { // try from 003ef2b0 to 003ef2b7 has its CatchHandler @ 003ef314 */
  plVar3 = FUN_002f75b0((long *)(param_10 + 0x118),&local_3c);
  if (plVar3 == (long *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = plVar3[3];
    lVar4 = plVar3[4];
    param_1[1] = lVar4;
    if (lVar4 != 0) {
      FUN_00506170(1,(long *)(lVar4 + 8));
    }
  }
  iVar2 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_10 + 200));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 003ef328  FUN_003ef328  size=612

long * FUN_003ef328(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,uint *param_10,undefined8 param_11,
                   undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined2 uVar8;
  float fVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined1 uVar16;
  undefined1 uVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  fVar26 = param_3._0_4_;
  uVar27 = param_3._4_4_;
  uVar16 = param_1[0];
  uVar17 = param_1[1];
  cVar18 = param_1[2];
  cVar19 = param_1[3];
  cVar20 = param_1[4];
  cVar21 = param_1[5];
  cVar22 = param_1[6];
  cVar23 = param_1[7];
  uVar24 = param_1._8_8_;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar14 = param_9[1];
  uVar2 = *param_10;
  uVar15 = (ulong)uVar2;
  if (uVar14 != 0) {
    cVar18 = POPCOUNT((char)(uVar14 >> 0x10));
    cVar19 = POPCOUNT((char)(uVar14 >> 0x18));
    cVar20 = POPCOUNT((char)(uVar14 >> 0x20));
    cVar21 = POPCOUNT((char)(uVar14 >> 0x28));
    cVar22 = POPCOUNT((char)(uVar14 >> 0x30));
    cVar23 = POPCOUNT((char)(uVar14 >> 0x38));
    uVar24 = 0;
    uVar8 = NEON_uaddlv(CONCAT17(cVar23,CONCAT16(cVar22,CONCAT15(cVar21,CONCAT14(cVar20,CONCAT13(
                                                  cVar19,CONCAT12(cVar18,CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14)))))))),1);
    uVar16 = (undefined1)uVar8;
    uVar17 = (undefined1)((ushort)uVar8 >> 8);
    uVar6 = CONCAT13(cVar19,CONCAT12(cVar18,uVar8));
    if (uVar6 < 2) {
      unaff_x25 = (ulong)((int)uVar14 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar15;
      if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        unaff_x25 = uVar15 - uVar12 * uVar14;
      }
    }
    plVar13 = *(long **)(*param_9 + unaff_x25 * 8);
    if (plVar13 != (long *)0x0) {
      do {
        plVar13 = (long *)*plVar13;
        if (plVar13 == (long *)0x0) goto LAB_003ef400;
        uVar12 = plVar13[1];
        if (uVar12 != uVar15) {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar14 - 1;
          }
          else if (uVar14 <= uVar12) {
            uVar4 = 0;
            if (uVar14 != 0) {
              uVar4 = uVar12 / uVar14;
            }
            uVar12 = uVar12 - uVar4 * uVar14;
          }
          if (uVar12 != unaff_x25) goto LAB_003ef400;
        }
      } while (*(uint *)(plVar13 + 2) != uVar2);
      uVar24 = 0;
      goto LAB_003ef558;
    }
  }
LAB_003ef400:
  plVar1 = param_9 + 2;
  auVar7[1] = uVar17;
  auVar7[0] = uVar16;
  puVar10 = param_12;
  auVar7[2] = cVar18;
  auVar7[3] = cVar19;
  auVar7[4] = cVar20;
  auVar7[5] = cVar21;
  auVar7[6] = cVar22;
  auVar7[7] = cVar23;
  auVar7._8_8_ = uVar24;
  local_70 = (long *)operator_new(auVar7,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,
                                  param_8,0x28,param_10,param_11,param_12,param_13,param_14,param_15
                                  ,param_16);
  uVar3 = *(undefined4 *)*param_12;
  local_60 = 1;
  local_70[3] = 0;
  local_70[4] = 0;
  *local_70 = 0;
  local_70[1] = uVar15;
  *(undefined4 *)(local_70 + 2) = uVar3;
  fVar25 = (float)(param_9[3] + 1);
  plStack_68 = plVar1;
  if (uVar14 == 0) {
LAB_003ef450:
    fVar9 = fVar25 / *(float *)(param_9 + 4);
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)fVar9;
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
                    /* try { // try from 003ef47c to 003ef483 has its CatchHandler @ 003ef58c */
    FUN_002cbbc4(ZEXT416((uint)fVar9),ZEXT416((uint)fVar25),CONCAT44(uVar27,fVar26),param_4,param_5,
                 param_6,param_7,param_8,param_9,uVar12,param_11,puVar10,param_13,param_14,param_15,
                 param_16);
    uVar14 = param_9[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar14 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar15;
      if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        unaff_x25 = uVar15 - uVar12 * uVar14;
      }
    }
  }
  else {
    fVar26 = *(float *)(param_9 + 4) * (float)uVar14;
    uVar27 = 0;
    if (fVar26 < fVar25) goto LAB_003ef450;
  }
  plVar13 = local_70;
  plVar11 = *(long **)(*param_9 + unaff_x25 * 8);
  if (plVar11 == (long *)0x0) {
    *local_70 = param_9[2];
    param_9[2] = (long)local_70;
    *(long **)(*param_9 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar15 = *(ulong *)(*local_70 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar15 = uVar15 & uVar14 - 1;
      }
      else if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        uVar15 = uVar15 - uVar12 * uVar14;
      }
      *(long **)(*param_9 + uVar15 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar11;
    *plVar11 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_9[3] = param_9[3] + 1;
  param_9 = (long *)FUN_002ed6b0(&local_70,0);
  uVar24 = 1;
LAB_003ef558:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_9,uVar24);
}


// ==== 003ef5a8  FUN_003ef5a8  size=36

void FUN_003ef5a8(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5)

{
                    /* WARNING: Could not recover jumptable at 0x003ef5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_5 + 0x68))(param_5,param_1,param_2,param_3,param_4);
  return;
}


// ==== 003ef5cc  FUN_003ef5cc  size=1044

void FUN_003ef5cc(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2,undefined8 param_3,long param_4,char *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else {
    (**(code **)(*param_2 + 0x30))(param_2,&local_50,0x10006);
    if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 0x98))(local_50,0x10);
      if (local_50 != (long *)0x0) {
                    /* try { // try from 003ef63c to 003ef683 has its CatchHandler @ 003ef9e8 */
        lVar4 = (**(code **)(*local_50 + 0x30))(local_50,"android/content/Context");
        cVar3 = (**(code **)(*local_50 + 0x720))();
        if (cVar3 != '\0') {
          (**(code **)(*local_50 + 0x80))();
          (**(code **)(*local_50 + 0x88))();
        }
        bVar2 = lVar4 == 0;
        lVar7 = 0;
        if ((lVar4 != 0) && (local_50 != (long *)0x0)) {
                    /* try { // try from 003ef6a4 to 003ef6f7 has its CatchHandler @ 003ef9e0 */
          param_5 = "()Ljava/lang/String;";
          lVar7 = (**(code **)(*local_50 + 0x108))(local_50,lVar4,"getPackageName");
          cVar3 = (**(code **)(*local_50 + 0x720))();
          if (cVar3 != '\0') {
            (**(code **)(*local_50 + 0x80))();
            (**(code **)(*local_50 + 0x88))();
          }
          bVar2 = false;
        }
        goto LAB_003ef710;
      }
    }
  }
  lVar4 = 0;
  lVar7 = 0;
  bVar2 = true;
LAB_003ef710:
                    /* try { // try from 003ef710 to 003ef71f has its CatchHandler @ 003ef9f4 */
  uVar5 = FUN_003f0604((long *)&local_50,param_4,lVar7,param_5,param_6,param_7,param_8,param_9);
  if (bVar2 || local_50 == (long *)0x0) {
    lVar4 = 0;
  }
  else {
                    /* try { // try from 003ef748 to 003ef79b has its CatchHandler @ 003efa04 */
    param_5 = "()Landroid/content/pm/PackageManager;";
    lVar4 = (**(code **)(*local_50 + 0x108))(local_50,lVar4,"getPackageManager");
    cVar3 = (**(code **)(*local_50 + 0x720))();
    if (cVar3 != '\0') {
      (**(code **)(*local_50 + 0x80))();
      (**(code **)(*local_50 + 0x88))();
    }
  }
                    /* try { // try from 003ef79c to 003ef7ab has its CatchHandler @ 003ef9f0 */
  lVar4 = FUN_003f0604((long *)&local_50,param_4,lVar4,param_5,param_6,param_7,param_8,param_9);
  if (local_50 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
                    /* try { // try from 003ef7c0 to 003ef807 has its CatchHandler @ 003efa0c */
    lVar6 = (**(code **)(*local_50 + 0x30))(local_50,"android/content/pm/PackageManager");
    cVar3 = (**(code **)(*local_50 + 0x720))();
    if (cVar3 != '\0') {
      (**(code **)(*local_50 + 0x80))();
      (**(code **)(*local_50 + 0x88))();
    }
    lVar7 = 0;
    if ((lVar6 != 0) && (local_50 != (long *)0x0)) {
                    /* try { // try from 003ef820 to 003ef873 has its CatchHandler @ 003ef9fc */
      lVar7 = (**(code **)(*local_50 + 0x108))
                        (local_50,lVar6,"getPackageInfo",
                         "(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;");
      cVar3 = (**(code **)(*local_50 + 0x720))();
      if (cVar3 != '\0') {
        (**(code **)(*local_50 + 0x80))();
        (**(code **)(*local_50 + 0x88))();
      }
    }
  }
                    /* try { // try from 003ef87c to 003ef893 has its CatchHandler @ 003ef9ec */
  lVar4 = FUN_003f0604((long *)&local_50,lVar4,lVar7,uVar5,0,param_7,param_8,param_9);
  if (local_50 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
                    /* try { // try from 003ef8a8 to 003ef8ef has its CatchHandler @ 003efa08 */
    lVar6 = (**(code **)(*local_50 + 0x30))(local_50,"android/content/pm/PackageInfo");
    cVar3 = (**(code **)(*local_50 + 0x720))();
    if (cVar3 != '\0') {
      (**(code **)(*local_50 + 0x80))();
      (**(code **)(*local_50 + 0x88))();
    }
    lVar7 = 0;
    if ((lVar6 != 0) && (local_50 != (long *)0x0)) {
                    /* try { // try from 003ef908 to 003ef95b has its CatchHandler @ 003ef9f8 */
      lVar6 = (**(code **)(*local_50 + 0x2f0))(local_50,lVar6,"versionName","Ljava/lang/String;");
      cVar3 = (**(code **)(*local_50 + 0x720))();
      if (cVar3 != '\0') {
        (**(code **)(*local_50 + 0x80))();
        (**(code **)(*local_50 + 0x88))();
      }
      lVar7 = 0;
      if (((lVar6 != 0) && (lVar4 != 0)) && (local_50 != (long *)0x0)) {
                    /* try { // try from 003ef978 to 003ef99b has its CatchHandler @ 003efa00 */
        lVar7 = (**(code **)(*local_50 + 0x2f8))(local_50,lVar4,lVar6);
      }
    }
  }
  FUN_003f06d4(param_1,(long *)&local_50,lVar7);
  if (local_50 != (long *)0x0) {
                    /* try { // try from 003ef9ac to 003ef9b3 has its CatchHandler @ 003ef9e4 */
    (**(code **)(*local_50 + 0xa0))(local_50,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003efd0c  FUN_003efd0c  size=152

undefined4
FUN_003efd0c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9
            ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined4 uVar3;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003efda4(&local_48,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (local_48 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(local_48 + 0x58);
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003efda4  FUN_003efda4  size=212

void FUN_003efda4(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  uint local_5c;
  undefined1 auStack_58 [8];
  uint *local_50;
  long local_48;
  
  uVar8 = param_4._8_8_;
  uVar7 = param_4._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_5c = (uint)param_11;
  auVar6 = std::__ndk1::recursive_mutex::lock
                     (param_2,param_3,uVar7,param_5,param_6,param_7,param_8,param_9,
                      (recursive_mutex *)(param_10 + 200),param_11,param_12,param_13,param_14,
                      param_15,param_16,param_17);
                    /* try { // try from 003efde4 to 003efe1b has its CatchHandler @ 003efe78 */
  bVar2 = FUN_003efe8c(auVar6,param_3,uVar7,param_5,param_6,param_7,param_8,param_9,param_10,
                       (long *)(param_10 + 0xa0),&local_5c,param_13,param_14,param_15,param_16,
                       param_17);
  if (bVar2) {
    local_50 = &local_5c;
    auVar6._8_8_ = uVar8;
    auVar6._0_8_ = uVar7;
    plVar4 = FUN_003efef4(extraout_q0,param_3,auVar6,param_5,param_6,param_7,param_8,param_9,
                          (long *)(param_10 + 0xa0),&local_5c,&DAT_0024f13f,&local_50,auStack_58,
                          param_15,param_16,param_17);
    *param_1 = plVar4[3];
    lVar5 = plVar4[4];
    param_1[1] = lVar5;
    if (lVar5 != 0) {
      FUN_00506170(1,(long *)(lVar5 + 8));
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  iVar3 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_10 + 200));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 003efe8c  FUN_003efe8c  size=84

bool FUN_003efe8c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,long *param_10,uint *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  
  std::__ndk1::recursive_mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (recursive_mutex *)(param_9 + 200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
                    /* try { // try from 003efeb0 to 003efebb has its CatchHandler @ 003efee0 */
  plVar1 = FUN_002f75b0(param_10,param_11);
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_9 + 200));
  return plVar1 != (long *)0x0;
}


// ==== 003efef4  FUN_003efef4  size=612

long * FUN_003efef4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,uint *param_10,undefined8 param_11,
                   undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined2 uVar8;
  float fVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined1 uVar16;
  undefined1 uVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  fVar26 = param_3._0_4_;
  uVar27 = param_3._4_4_;
  uVar16 = param_1[0];
  uVar17 = param_1[1];
  cVar18 = param_1[2];
  cVar19 = param_1[3];
  cVar20 = param_1[4];
  cVar21 = param_1[5];
  cVar22 = param_1[6];
  cVar23 = param_1[7];
  uVar24 = param_1._8_8_;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar14 = param_9[1];
  uVar2 = *param_10;
  uVar15 = (ulong)uVar2;
  if (uVar14 != 0) {
    cVar18 = POPCOUNT((char)(uVar14 >> 0x10));
    cVar19 = POPCOUNT((char)(uVar14 >> 0x18));
    cVar20 = POPCOUNT((char)(uVar14 >> 0x20));
    cVar21 = POPCOUNT((char)(uVar14 >> 0x28));
    cVar22 = POPCOUNT((char)(uVar14 >> 0x30));
    cVar23 = POPCOUNT((char)(uVar14 >> 0x38));
    uVar24 = 0;
    uVar8 = NEON_uaddlv(CONCAT17(cVar23,CONCAT16(cVar22,CONCAT15(cVar21,CONCAT14(cVar20,CONCAT13(
                                                  cVar19,CONCAT12(cVar18,CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14)))))))),1);
    uVar16 = (undefined1)uVar8;
    uVar17 = (undefined1)((ushort)uVar8 >> 8);
    uVar6 = CONCAT13(cVar19,CONCAT12(cVar18,uVar8));
    if (uVar6 < 2) {
      unaff_x25 = (ulong)((int)uVar14 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar15;
      if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        unaff_x25 = uVar15 - uVar12 * uVar14;
      }
    }
    plVar13 = *(long **)(*param_9 + unaff_x25 * 8);
    if (plVar13 != (long *)0x0) {
      do {
        plVar13 = (long *)*plVar13;
        if (plVar13 == (long *)0x0) goto LAB_003effcc;
        uVar12 = plVar13[1];
        if (uVar12 != uVar15) {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar14 - 1;
          }
          else if (uVar14 <= uVar12) {
            uVar4 = 0;
            if (uVar14 != 0) {
              uVar4 = uVar12 / uVar14;
            }
            uVar12 = uVar12 - uVar4 * uVar14;
          }
          if (uVar12 != unaff_x25) goto LAB_003effcc;
        }
      } while (*(uint *)(plVar13 + 2) != uVar2);
      uVar24 = 0;
      goto LAB_003f0124;
    }
  }
LAB_003effcc:
  plVar1 = param_9 + 2;
  auVar7[1] = uVar17;
  auVar7[0] = uVar16;
  puVar10 = param_12;
  auVar7[2] = cVar18;
  auVar7[3] = cVar19;
  auVar7[4] = cVar20;
  auVar7[5] = cVar21;
  auVar7[6] = cVar22;
  auVar7[7] = cVar23;
  auVar7._8_8_ = uVar24;
  local_70 = (long *)operator_new(auVar7,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,
                                  param_8,0x28,param_10,param_11,param_12,param_13,param_14,param_15
                                  ,param_16);
  uVar3 = *(undefined4 *)*param_12;
  local_60 = 1;
  local_70[3] = 0;
  local_70[4] = 0;
  *local_70 = 0;
  local_70[1] = uVar15;
  *(undefined4 *)(local_70 + 2) = uVar3;
  fVar25 = (float)(param_9[3] + 1);
  plStack_68 = plVar1;
  if (uVar14 == 0) {
LAB_003f001c:
    fVar9 = fVar25 / *(float *)(param_9 + 4);
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)fVar9;
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
                    /* try { // try from 003f0048 to 003f004f has its CatchHandler @ 003f0158 */
    FUN_002cbbc4(ZEXT416((uint)fVar9),ZEXT416((uint)fVar25),CONCAT44(uVar27,fVar26),param_4,param_5,
                 param_6,param_7,param_8,param_9,uVar12,param_11,puVar10,param_13,param_14,param_15,
                 param_16);
    uVar14 = param_9[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar14 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar15;
      if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        unaff_x25 = uVar15 - uVar12 * uVar14;
      }
    }
  }
  else {
    fVar26 = *(float *)(param_9 + 4) * (float)uVar14;
    uVar27 = 0;
    if (fVar26 < fVar25) goto LAB_003f001c;
  }
  plVar13 = local_70;
  plVar11 = *(long **)(*param_9 + unaff_x25 * 8);
  if (plVar11 == (long *)0x0) {
    *local_70 = param_9[2];
    param_9[2] = (long)local_70;
    *(long **)(*param_9 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar15 = *(ulong *)(*local_70 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar15 = uVar15 & uVar14 - 1;
      }
      else if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        uVar15 = uVar15 - uVar12 * uVar14;
      }
      *(long **)(*param_9 + uVar15 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar11;
    *plVar11 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_9[3] = param_9[3] + 1;
  param_9 = (long *)FUN_002ed6b0(&local_70,0);
  uVar24 = 1;
LAB_003f0124:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_9,uVar24);
}


// ==== 003f0604  FUN_003f0604  size=208

undefined8
FUN_003f0604(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined1 **ppuStack_98;
  undefined1 *puStack_90;
  undefined8 uStack_88;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar4 = 0;
  local_c8 = param_4;
  uStack_c0 = param_5;
  local_b8 = param_6;
  uStack_b0 = param_7;
  local_a8 = param_8;
  if (((param_3 != 0) && (param_2 != 0)) && (*param_1 != 0)) {
    puStack_90 = auStack_d0;
    ppuStack_98 = &local_a0;
    uStack_88 = 0xffffff80ffffffd8;
    local_a0 = (undefined1 *)register0x00000008;
    uVar4 = (**(code **)(*(long *)*param_1 + 0x118))();
    bVar2 = FUN_003f0794(param_1);
    param_1 = (long *)(ulong)bVar2;
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


// ==== 003f06d4  FUN_003f06d4  size=164

void FUN_003f06d4(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2,long param_3)

{
  int iVar1;
  void *pvVar2;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((param_3 != 0) && ((long *)*param_2 != (long *)0x0)) {
    iVar1 = (**(code **)(*(long *)*param_2 + 0x540))();
                    /* try { // try from 003f0724 to 003f0763 has its CatchHandler @ 003f0778 */
    pvVar2 = (void *)(**(code **)(*(long *)*param_2 + 0x548))((long *)*param_2,param_3,0);
    if (pvVar2 != (void *)0x0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(param_1,pvVar2,(long)iVar1);
      (**(code **)(*(long *)*param_2 + 0x550))((long *)*param_2,param_3,pvVar2);
    }
  }
  return;
}


// ==== 003f0794  FUN_003f0794  size=96

bool FUN_003f0794(undefined8 *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(long *)*param_1 + 0x720))();
  if (cVar1 != '\0') {
    (**(code **)(*(long *)*param_1 + 0x80))();
    (**(code **)(*(long *)*param_1 + 0x88))();
  }
  return cVar1 != '\0';
}


// ==== 003f07f4  FUN_003f07f4  size=96

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f07f4(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_0020f048;
  uVar1 = _DAT_0020f040;
  *param_1 = param_2;
  *(undefined8 *)((long)param_1 + 0x14) = uVar2;
  *(undefined8 *)((long)param_1 + 0xc) = uVar1;
  uVar2 = _UNK_0020f4f8;
  uVar1 = _DAT_0020f4f0;
  *(undefined4 *)(param_1 + 1) = param_3;
  *(undefined2 *)((long)param_1 + 0x2c) = 0;
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f000000;
  *(undefined8 *)((long)param_1 + 0x24) = uVar2;
  *(undefined8 *)((long)param_1 + 0x1c) = uVar1;
  param_1[0xd] = 0;
  return;
}


// ==== 0048c038  arvr::logging::AdvancedBackendConfiguration::AdvancedBackendConfiguration  size=72

/* arvr::logging::AdvancedBackendConfiguration::AdvancedBackendConfiguration() */

void __thiscall
arvr::logging::AdvancedBackendConfiguration::AdvancedBackendConfiguration
          (AdvancedBackendConfiguration *this)

{
  char *pcVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  pcVar1 = FUN_0048c080();
  *(undefined2 *)(this + 0x11) = 0;
  this[0x10] = (AdvancedBackendConfiguration)((byte)pcVar1 & 1);
  this[0x13] = (AdvancedBackendConfiguration)0x1;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  return;
}


// ==== 0048c218  arvr::logging::AdvancedBackendConfiguration::~AdvancedBackendConfiguration  size=8

/* arvr::logging::AdvancedBackendConfiguration::~AdvancedBackendConfiguration() */

int __thiscall
arvr::logging::AdvancedBackendConfiguration::~AdvancedBackendConfiguration
          (AdvancedBackendConfiguration *this)

{
  int iVar1;
  
  iVar1 = std::__ndk1::mutex::~mutex((mutex *)(this + 0x14));
  return iVar1;
}


// ==== 00495e1c  arvr::logging::LogBrokerConfig::~LogBrokerConfig  size=64

/* arvr::logging::LogBrokerConfig::~LogBrokerConfig() */

int __thiscall arvr::logging::LogBrokerConfig::~LogBrokerConfig(LogBrokerConfig *this)

{
  int iVar1;
  LogSinkNode *this_00;
  
  this_00 = (LogSinkNode *)FUN_005060e0(0,(undefined8 *)(this + 0x28));
  if (this_00 != (LogSinkNode *)0x0) {
    LogSinkNode::~LogSinkNode(this_00);
    operator_delete(this_00);
  }
  iVar1 = std::__ndk1::mutex::~mutex((mutex *)this);
  return iVar1;
}


// ==== 00495ccc  arvr::logging::LogSinkNode::~LogSinkNode  size=84

/* arvr::logging::LogSinkNode::~LogSinkNode() */

void __thiscall arvr::logging::LogSinkNode::~LogSinkNode(LogSinkNode *this)

{
  LogSinkNode *this_00;
  
  this_00 = (LogSinkNode *)FUN_005060e0(0,(undefined8 *)this);
  if (this_00 != (LogSinkNode *)0x0) {
    ~LogSinkNode(this_00);
    operator_delete(this_00);
  }
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x28));
  return;
}


// ==== 00495d20  arvr::logging::addSink  size=4

/* arvr::logging::addSink(xrlog_LogResult (*)(int, char const*, unsigned long, char const*, unsigned
   long, unsigned long), unsigned long, char const*, unsigned long) */

long arvr::logging::addSink(long param_1,undefined8 param_2,void *param_3,ulong param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *extraout_x0;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  undefined8 extraout_x1_02;
  void *pvVar8;
  ulong uVar9;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar10;
  void *__dest;
  ulong uVar11;
  undefined8 extraout_d0;
  undefined8 in_d0;
  undefined8 extraout_var;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong uStack_60;
  ulong uStack_58;
  void *pvStack_50;
  long lStack_48;
  
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    lVar10 = 0;
    iVar4 = 0;
    goto LAB_00495b70;
  }
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  pvVar8 = param_3;
  uVar9 = param_4;
  puVar5 = (undefined8 *)
           operator_new(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,param_2,param_3,
                        param_4,in_x4,in_x5,in_x6,in_x7);
  puVar5[6] = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[1] = param_1;
  puVar5[2] = param_2;
  if (0xffffffffffffffef < param_4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&uStack_60,extraout_x1,pvVar8,
               uVar9,in_x4,in_x5,in_x6,in_x7);
  }
  if (param_4 < 0x17) {
    __dest = (void *)((ulong)&uStack_60 | 1);
    uStack_60 = CONCAT71(uStack_60._1_7_,(char)((int)param_4 << 1));
    puVar6 = puVar5;
    uVar7 = extraout_x1;
    if (param_4 != 0) goto LAB_00495af4;
  }
  else {
    uVar11 = param_4 + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar11,extraout_x1,
                          pvVar8,uVar9,in_x4,in_x5,in_x6,in_x7);
    uStack_60 = uVar11 | 1;
    uStack_58 = param_4;
    pvStack_50 = __dest;
LAB_00495af4:
    pvVar8 = (void *)param_4;
    puVar6 = (undefined8 *)memcpy(__dest,param_3,param_4);
    uVar7 = extraout_x1_00;
  }
  *(undefined1 *)((long)__dest + param_4) = 0;
  if ((puVar5[3] & 1) != 0) {
    operator_delete((void *)puVar5[5]);
    puVar6 = extraout_x0;
    uVar7 = extraout_x1_01;
  }
  puVar5[5] = pvStack_50;
  puVar5[4] = uStack_58;
  puVar5[3] = uStack_60;
  this = (mutex *)getLogBrokerConfig(puVar6,uVar7,pvVar8,uVar9,in_x4,in_x5,in_x6,in_x7);
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  std::__ndk1::mutex::lock
            (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,extraout_x1_02,pvVar8,uVar9,in_x4
             ,in_x5,in_x6,in_x7);
  lVar10 = *(long *)(this + 0x40);
  *(long *)(this + 0x40) = lVar10 + 1;
  puVar5[6] = lVar10;
  *puVar5 = *(undefined8 *)(this + 0x28);
  FUN_005060e0(puVar5,(undefined8 *)(this + 0x28));
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 1;
  iVar4 = std::__ndk1::mutex::unlock(this);
LAB_00495b70:
  if (*(long *)(lVar1 + 0x28) != lStack_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return lVar10;
}


// ==== 0046294c  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,decltype(nullptr)>  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char const*, char const*, void
   const*, char const*, decltype(nullptr)>(std::__ndk1::tuple<char const*>, std::__ndk1::tuple<char
   const*, void const*, char const*, decltype(nullptr)>, fmt::v8::basic_format_string<char>) */

void __thiscall
arvr::logging::detail::CheckFormatter<>::
fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,decltype(nullptr)>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          CheckFormatter<> *this,undefined8 *param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 (*pauVar12) [16];
  undefined8 uVar13;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined *local_170;
  undefined1 *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  
  uVar16 = param_2._0_8_;
  uVar17 = param_2._8_8_;
  uVar9 = *param_10;
  uVar14 = param_10[1];
  uVar15 = param_10[2];
  auVar7._8_8_ = _UNK_0020f2b8;
  auVar7._0_8_ = _DAT_0020f2b0;
  puVar1 = PTR_vtable_00523080 + 0x10;
  uStack_158 = _UNK_0020f2b8;
  local_160 = _DAT_0020f2b0;
  local_170 = puVar1;
  local_168 = auStack_150;
                    /* try { // try from 004629a4 to 00462a33 has its CatchHandler @ 00462a34 */
  fmtPreambleIntoBuffer<char_const*,0ul>
            (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,&local_170,
             (size_t)this,param_12,param_13,param_14,param_15,param_16);
  local_c0 = local_160;
  uStack_b8 = local_160;
  puVar2 = PTR_vtable_00523090 + 0x10;
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  auVar5._8_8_ = uVar17;
  auVar5._0_8_ = uVar16;
  local_d0 = puVar2;
  local_b0 = (undefined1 *)&local_170;
  FUN_0031c194(auVar3,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])&local_d0,param_11,param_12,(long ****)0x0,
               (undefined1 (*) [16])local_90,0,param_15,param_16);
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_80 = local_160;
  uStack_78 = local_160;
  pauVar12 = (undefined1 (*) [16])&local_d0;
  uVar10 = 0x12;
  uVar11 = 0xecec;
  uVar13 = 0;
  auVar4._8_8_ = extraout_var_00;
  auVar4._0_8_ = extraout_d0_00;
  auVar6._8_8_ = uVar17;
  auVar6._0_8_ = uVar16;
  local_d0 = (undefined *)uVar9;
  local_c0 = uVar14;
  local_b0 = (undefined1 *)uVar15;
  local_90[0] = puVar2;
  local_70 = (undefined1 *)&local_170;
  FUN_0031c194(auVar4,auVar6,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_90,(long ****)"\n  {}: {}\n  {}: {}",
               (undefined1 (*) [16])0x12,(long ****)0xecec,pauVar12,0,param_15,param_16);
  puVar8 = (undefined8 *)logFatal((long)&local_170);
                    /* catch() { ... } // from try @ 004629a4 with catch @ 00462a34 */
  uVar9 = extraout_x1;
  uVar14 = extraout_x8;
  uVar15 = extraout_d0_01;
  local_170 = puVar1;
  if (local_168 != auStack_150) {
    operator_delete(local_168);
    uVar9 = extraout_x1_00;
    uVar14 = extraout_x8_00;
    uVar15 = extraout_d0_02;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar14,uVar15,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,puVar8,uVar9,
                 uVar10,uVar11,pauVar12,uVar13,param_15,param_16);
}


// ==== 00482da4  arvr::logging::detail::CheckFormatter<mr::HandleDataType,unsigned_long>::fmtAndLogFatal<char_const*,mr::HandleDataType,unsigned_long>  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<mr::HandleDataType, unsigned
   long>::fmtAndLogFatal<char const*, mr::HandleDataType, unsigned long>(bool,
   std::__ndk1::tuple<char const*>, fmt::v8::basic_format_string<char, mr::HandleDataType, unsigned
   long>, mr::HandleDataType, unsigned long) */

void __thiscall
arvr::logging::detail::CheckFormatter<mr::HandleDataType,unsigned_long>::
fmtAndLogFatal<char_const*,mr::HandleDataType,unsigned_long>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9,
          size_t param_10,long ****param_11,undefined1 (*param_12) [16],undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar10;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar11;
  undefined8 extraout_var;
  undefined8 uVar12;
  undefined1 local_144 [4];
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  uVar12 = param_2._0_8_;
  uVar6 = param_2._8_8_;
  local_144[0] = (undefined1)param_13;
  auVar4._8_8_ = _UNK_0020f2b8;
  auVar4._0_8_ = _DAT_0020f2b0;
  puVar1 = PTR_vtable_00523080 + 0x10;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
                    /* try { // try from 00482df8 to 00482e5b has its CatchHandler @ 00482e5c */
  local_140 = puVar1;
  local_138 = auStack_120;
  fmtPreambleIntoBuffer<char_const*,0ul>
            (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)(param_9 & 1),
             &local_140,param_10,param_12,param_13,param_14,param_15,param_16);
  local_a0 = local_144;
  puStack_98 = 
  PTR_format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>_00524040
  ;
  local_78[0] = PTR_vtable_00523090 + 0x10;
  uStack_88 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  pauVar8 = (undefined1 (*) [16])&local_a0;
  uVar7 = 0x4f;
  uVar9 = 0;
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar3._8_8_ = uVar6;
  auVar3._0_8_ = uVar12;
  local_90 = param_14;
  local_58 = &local_140;
  FUN_0031c194(auVar2,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_78,param_11,param_12,(long ****)0x4f,pauVar8,0,param_15,
               param_16);
  puVar5 = (undefined8 *)logFatal((long)&local_140);
                    /* catch() { ... } // from try @ 00482df8 with catch @ 00482e5c */
  uVar6 = extraout_x1;
  uVar10 = extraout_x8;
  uVar11 = extraout_d0_00;
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    operator_delete(local_138);
    uVar6 = extraout_x1_00;
    uVar10 = extraout_x8_00;
    uVar11 = extraout_d0_01;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar10,uVar11,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,uVar6,
                 param_12,uVar7,pauVar8,uVar9,param_15,param_16);
}


// ==== 0048330c  arvr::logging::detail::CheckFormatter<unsigned_long,mr::HandleDataType>::fmtAndLogFatal<char_const*,unsigned_long,mr::HandleDataType>  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<unsigned long,
   mr::HandleDataType>::fmtAndLogFatal<char const*, unsigned long, mr::HandleDataType>(bool,
   std::__ndk1::tuple<char const*>, fmt::v8::basic_format_string<char, unsigned long,
   mr::HandleDataType>, unsigned long, mr::HandleDataType) */

void __thiscall
arvr::logging::detail::CheckFormatter<unsigned_long,mr::HandleDataType>::
fmtAndLogFatal<char_const*,unsigned_long,mr::HandleDataType>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9,
          size_t param_10,long ****param_11,undefined1 (*param_12) [16],undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar10;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar11;
  undefined8 extraout_var;
  undefined8 uVar12;
  undefined1 local_144 [4];
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 local_a0 [8];
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined *puStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  uVar12 = param_2._0_8_;
  uVar6 = param_2._8_8_;
  local_144[0] = (undefined1)param_14;
  auVar4._8_8_ = _UNK_0020f2b8;
  auVar4._0_8_ = _DAT_0020f2b0;
  puVar1 = PTR_vtable_00523080 + 0x10;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
                    /* try { // try from 00483360 to 004833c3 has its CatchHandler @ 004833c4 */
  local_140 = puVar1;
  local_138 = auStack_120;
  fmtPreambleIntoBuffer<char_const*,0ul>
            (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)(param_9 & 1),
             &local_140,param_10,param_12,param_13,param_14,param_15,param_16);
  local_90 = local_144;
  puStack_88 = 
  PTR_format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>_00524040
  ;
  local_78[0] = PTR_vtable_00523090 + 0x10;
  uStack_98 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  pauVar8 = (undefined1 (*) [16])local_a0;
  uVar7 = 0xf4;
  uVar9 = 0;
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar3._8_8_ = uVar6;
  auVar3._0_8_ = uVar12;
  local_a0 = (undefined1  [8])param_13;
  local_58 = &local_140;
  FUN_0031c194(auVar2,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_78,param_11,param_12,(long ****)0xf4,pauVar8,0,param_15,
               param_16);
  puVar5 = (undefined8 *)logFatal((long)&local_140);
                    /* catch() { ... } // from try @ 00483360 with catch @ 004833c4 */
  uVar6 = extraout_x1;
  uVar10 = extraout_x8;
  uVar11 = extraout_d0_00;
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    operator_delete(local_138);
    uVar6 = extraout_x1_00;
    uVar10 = extraout_x8_00;
    uVar11 = extraout_d0_01;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar10,uVar11,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,uVar6,
                 param_12,uVar7,pauVar8,uVar9,param_15,param_16);
}


// ==== 00465c2c  arvr::logging::detail::LogFormatter<MrStructureType>::fmtAndLog<MrStructureType>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void 
   arvr::logging::detail::LogFormatter<MrStructureType>::fmtAndLog<MrStructureType>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, MrStructureType>, MrStructureType) */

void __thiscall
arvr::logging::detail::LogFormatter<MrStructureType>::fmtAndLog<MrStructureType>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<MrStructureType> *this,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined4 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined4 local_13c;
  undefined *local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined **local_118;
  undefined *local_110;
  undefined1 *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined4 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_13c;
  puStack_68 = 
  PTR_format_custom_arg<MrStructureType,fmt::v8::detail::fallback_formatter<MrStructureType,char,void>>_005236d0
  ;
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_118 = &local_110;
  local_110 = PTR_vtable_00523080 + 0x10;
  local_138[0] = PTR_vtable_00523090 + 0x10;
  uStack_f8 = _UNK_0020f2b8;
  local_100 = _DAT_0020f2b0;
  local_128 = 0;
  uStack_120 = 0;
                    /* try { // try from 00465cb4 to 00465cdf has its CatchHandler @ 00465d28 */
  local_13c = param_13;
  local_108 = auStack_f0;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_138,param_11,param_12,(long ****)0xf,
               (undefined1 (*) [16])&local_70,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = puVar3 + 0x10;
  if (local_108 != auStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004160f8  arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void 
   arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, XrStructureType>, XrStructureType) */

void __thiscall
arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<XrStructureType> *this,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined4 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined4 local_13c;
  undefined *local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined **local_118;
  undefined *local_110;
  undefined1 *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined4 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_13c;
  puStack_68 = 
  PTR_format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>_005231e8
  ;
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_118 = &local_110;
  local_110 = PTR_vtable_00523080 + 0x10;
  local_138[0] = PTR_vtable_00523090 + 0x10;
  uStack_f8 = _UNK_0020f2b8;
  local_100 = _DAT_0020f2b0;
  local_128 = 0;
  uStack_120 = 0;
                    /* try { // try from 00416180 to 004161ab has its CatchHandler @ 004161f4 */
  local_13c = param_13;
  local_108 = auStack_f0;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_138,param_11,param_12,(long ****)0xf,
               (undefined1 (*) [16])&local_70,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = puVar3 + 0x10;
  if (local_108 != auStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a134  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool, bool, bool, bool,
   bool, unsigned long, unsigned long>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool, bool, bool, bool,
   bool, unsigned long, unsigned long>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool, bool, bool, bool,
   bool, unsigned long, unsigned long>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool, bool, bool, bool,
   bool, unsigned long, unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,ulong param_6,ulong param_7,ulong param_8,
          undefined8 *param_9,uint param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          byte param_17,byte param_18,byte param_19,byte param_20,byte param_21,undefined8 param_22,
          undefined8 param_23)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined *local_1c8 [2];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined **local_1a8;
  undefined *local_1a0;
  undefined1 *local_198;
  ulong local_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [128];
  undefined1 local_100 [16];
  undefined8 *local_f0;
  undefined *puStack_e8;
  undefined8 *local_e0;
  undefined *puStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  long ****local_80;
  undefined8 uStack_78;
  undefined1 (*local_70) [16];
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_1a8 = &local_1a0;
  local_f0 = &local_1d0;
  local_e0 = &local_1d8;
  local_1a0 = PTR_vtable_00523080 + 0x10;
  local_1c8[0] = PTR_vtable_00523090 + 0x10;
  local_d0 = param_6 & 1;
  local_c0 = param_7 & 1;
  local_b0 = param_8 & 1;
  local_a0 = (ulong)param_9 & 1;
  local_90 = (ulong)(byte)param_10 & 1;
  uStack_188 = _UNK_0020f2b8;
  local_190 = _DAT_0020f2b0;
  puStack_e8 = 
  PTR_format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>_00523230
  ;
  puStack_d8 = 
  PTR_format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>_00523238
  ;
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  local_80 = param_11;
  uStack_78 = 0;
  local_70 = param_12;
  uStack_68 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
                    /* try { // try from 0041a218 to 0041a24b has its CatchHandler @ 0041a294 */
  local_1d8 = param_5;
  local_1d0 = param_4;
  local_198 = auStack_180;
  local_100._8_8_ = param_3;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_1c8,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,
               (long ****)0x4477777ffd,&local_100,0,PTR_vtable_00523090,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_198,local_190);
  local_1a0 = puVar3 + 0x10;
  if (local_198 != auStack_180) {
    operator_delete(local_198);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00429108  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined *local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  undefined8 *local_80;
  undefined *puStack_78;
  undefined8 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_130;
  local_80 = &uStack_160;
  local_70 = &local_168;
  local_130 = PTR_vtable_00523080 + 0x10;
  puStack_78 = 
  PTR_format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>_00523230
  ;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  puStack_68 = 
  PTR_format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>_00523230
  ;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 00429198 to 004291c3 has its CatchHandler @ 0042920c */
  local_168 = param_5;
  uStack_160 = param_4;
  local_128 = auStack_110;
  local_90._8_8_ = param_3;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xffd,
               &local_90,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_128,local_120);
  local_130 = puVar3 + 0x10;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00428fe8  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   XrStructureType>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char>
   >, XrStructureType>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrStructureType>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrStructureType) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_14c;
  undefined *local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined **local_128;
  undefined *local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 local_80 [16];
  undefined4 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  local_14c = (undefined4)param_4;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_128 = &local_120;
  local_70 = &local_14c;
  local_120 = PTR_vtable_00523080 + 0x10;
  local_148[0] = PTR_vtable_00523090 + 0x10;
  uStack_108 = _UNK_0020f2b8;
  local_110 = _DAT_0020f2b0;
  puStack_68 = 
  PTR_format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>_005231e8
  ;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 00429074 to 0042909f has its CatchHandler @ 004290e8 */
  local_118 = auStack_100;
  local_80._8_8_ = param_3;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_148,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xfd,
               &local_80,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_118,local_110);
  local_120 = puVar3 + 0x10;
  if (local_118 != auStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482830  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, mr::HandleDataType,
   unsigned long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, mr::HandleDataType, unsigned
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, mr::HandleDataType, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, mr::HandleDataType, unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 local_174 [4];
  undefined8 local_170;
  undefined *local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined *local_140;
  undefined1 *local_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 local_a0 [16];
  undefined8 *local_90;
  undefined *puStack_88;
  undefined1 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_140;
  local_90 = &local_170;
  local_80 = local_174;
  local_140 = PTR_vtable_00523080 + 0x10;
  local_168[0] = PTR_vtable_00523090 + 0x10;
  local_174[0] = (undefined1)param_5;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
  puStack_88 = 
  PTR_format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>_00523240
  ;
  puStack_78 = 
  PTR_format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>_00524040
  ;
  local_70 = param_6;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 004828d8 to 00482903 has its CatchHandler @ 0048294c */
  local_170 = param_4;
  local_138 = auStack_120;
  local_a0._8_8_ = param_3;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x4ffd,
               &local_a0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_138,local_130);
  local_140 = puVar3 + 0x10;
  if (local_138 != auStack_120) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004831d0  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long,
   mr::HandleDataType>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long,
   mr::HandleDataType>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long,
   mr::HandleDataType>, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long, mr::HandleDataType) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined1 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 local_174 [4];
  undefined8 local_170;
  undefined *local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined *local_140;
  undefined1 *local_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 local_a0 [16];
  undefined8 *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_140;
  local_90 = &local_170;
  local_70 = local_174;
  local_174[0] = (undefined1)param_6;
  local_140 = PTR_vtable_00523080 + 0x10;
  local_168[0] = PTR_vtable_00523090 + 0x10;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
  puStack_88 = 
  PTR_format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>_00523240
  ;
  uStack_78 = 0;
  puStack_68 = 
  PTR_format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>_00524040
  ;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 00483278 to 004832a3 has its CatchHandler @ 004832ec */
  local_170 = param_4;
  local_138 = auStack_120;
  local_a0._8_8_ = param_3;
  local_80 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xf4fd,
               &local_a0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_138,local_130);
  local_140 = puVar3 + 0x10;
  if (local_138 != auStack_120) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a674  arvr::logging::detail::LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>::fmtAndLog<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<unsigned long,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool>::fmtAndLog<unsigned
   long, OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,
   bool>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, unsigned
   long, OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool>, unsigned long,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool) */

void __thiscall
arvr::logging::detail::
LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
::fmtAndLog<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
          *this,uint param_10,long ****param_11,undefined1 (*param_12) [16],undefined8 param_13,
          undefined8 param_14,ulong param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined8 local_160;
  undefined *apuStack_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [8];
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined *puStack_78;
  ulong local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  local_80 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_130;
  local_70 = param_15 & 1;
  local_130 = PTR_vtable_00523080 + 0x10;
  apuStack_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_88 = 0;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  puStack_78 = 
  PTR_format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>_00523238
  ;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 0041a700 to 0041a72b has its CatchHandler @ 0041a774 */
  local_160 = param_14;
  local_128 = auStack_110;
  local_90 = (undefined1  [8])param_13;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])apuStack_158,param_11,param_12,(long ****)0x7f4,
               (undefined1 (*) [16])local_90,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_128,local_120);
  local_130 = puVar3 + 0x10;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00428858  arvr::logging::detail::LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>::fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<void const*, unsigned long, unsigned long, unsigned
   long, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >::fmtAndLog<void
   const*, unsigned long, unsigned long, unsigned long,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, void const*, unsigned long, unsigned
   long, unsigned long, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >,
   void const*, unsigned long, unsigned long, unsigned long,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void __thiscall
arvr::logging::detail::
LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
::
fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
          *this,uint param_10,long ****param_11,undefined1 (*param_12) [16],undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined8 local_180;
  undefined *local_178 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined **local_158;
  undefined *local_150;
  undefined1 *local_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined1 local_b0 [8];
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  local_70 = (undefined1 *)&local_180;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_180 = param_17;
  local_158 = &local_150;
  local_150 = PTR_vtable_00523080 + 0x10;
  local_178[0] = PTR_vtable_00523090 + 0x10;
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_138 = _UNK_0020f2b8;
  local_140 = _DAT_0020f2b0;
  uStack_88 = 0;
  uStack_78 = 0;
  puStack_68 = 
  PTR_format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>_00523230
  ;
  local_168 = 0;
  uStack_160 = 0;
                    /* try { // try from 004288f0 to 0042891f has its CatchHandler @ 00428968 */
  local_148 = auStack_130;
  local_b0 = (undefined1  [8])param_13;
  local_a0 = param_14;
  local_90 = param_15;
  local_80 = param_16;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_178,param_11,param_12,(long ****)0xf444e,
               (undefined1 (*) [16])local_b0,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_148,local_140);
  local_150 = puVar3 + 0x10;
  if (local_148 != auStack_130) {
    operator_delete(local_148);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00495d28  arvr::logging::findSink  size=4

/* arvr::logging::findSink(char const*, unsigned long) */

undefined8 arvr::logging::findSink(char *param_1,size_t param_2)

{
  int iVar1;
  undefined *puVar2;
  char *__s1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    puVar2 = getLogBrokerConfig(0,param_2,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    for (plVar3 = *(long **)(puVar2 + 0x28); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      if ((*(byte *)(plVar3 + 3) & 1) == 0) {
        __s1 = (char *)((long)plVar3 + 0x19);
      }
      else {
        __s1 = (char *)plVar3[5];
      }
      iVar1 = strncmp(__s1,param_1,param_2);
      if (iVar1 == 0) {
        return plVar3[6];
      }
    }
  }
  return 0;
}


// ==== 0048c17c  arvr::logging::getAdvancedBackendConfiguration  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* arvr::logging::getAdvancedBackendConfiguration() */

undefined8 *
arvr::logging::getAdvancedBackendConfiguration
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *pcVar2;
  undefined8 extraout_x1;
  undefined **ppuVar3;
  
  if (((DAT_00551fe8 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00551fe8,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    DAT_00551fa8 = 0;
    DAT_00551fb0 = 0;
    pcVar2 = FUN_0048c080();
    DAT_00551fb8 = (byte)pcVar2 & 1;
    _DAT_00551fb9 = 0;
    DAT_00551fbb = 1;
    uRam0000000000551fc4 = 0;
    _DAT_00551fbc = 0;
    uRam0000000000551fd4 = 0;
    _DAT_00551fcc = 0;
    DAT_00551fdc = 0;
    ppuVar3 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__AdvancedBackendConfiguration_005240b8,&DAT_00551fa8);
    __cxa_guard_release((undefined4 *)&DAT_00551fe8,extraout_x1,ppuVar3,param_4,param_5,param_6,
                        param_7,param_8);
  }
  return &DAT_00551fa8;
}


// ==== 00495d30  arvr::logging::getFatalLogHandler  size=4

/* arvr::logging::getFatalLogHandler() */

undefined8 arvr::logging::getFatalLogHandler(void)

{
  undefined *puVar1;
  undefined8 in_x0;
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  puVar1 = getLogBrokerConfig(in_x0,in_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
  return *(undefined8 *)(puVar1 + 0x30);
}


// ==== 00495e5c  arvr::logging::getLogBrokerConfig  size=100

/* arvr::logging::getLogBrokerConfig() */

undefined *
arvr::logging::getLogBrokerConfig
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  
  if (((DAT_00554020 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554020,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__LogBrokerConfig_00524438,&DAT_005271f0);
    __cxa_guard_release((undefined4 *)&DAT_00554020,extraout_x1,ppuVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
  return &DAT_005271f0;
}


// ==== 00495d34  arvr::logging::hasCustomFatalLogHandler  size=4

/* arvr::logging::hasCustomFatalLogHandler() */

bool arvr::logging::hasCustomFatalLogHandler(void)

{
  undefined *puVar1;
  undefined8 in_x0;
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  puVar1 = getLogBrokerConfig(in_x0,in_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
  return *(long *)(puVar1 + 0x30) != 0;
}


// ==== 00495d24  arvr::logging::isValidHandle  size=4

/* arvr::logging::isValidHandle(unsigned long) */

bool arvr::logging::isValidHandle(long param_1)

{
  return param_1 != 0;
}


// ==== 00495d38  arvr::logging::log  size=4

/* arvr::logging::log(int, char const*, unsigned long, char const*, unsigned long) */

byte arvr::logging::log(uint param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                       ulong param_5)

{
  int iVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  FILE *__s;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  byte bVar7;
  
  uVar5 = param_3;
  uVar3 = param_4;
  uVar4 = param_5;
  plVar2 = (long *)getFirstSinkNode((ulong)param_1,param_2,param_3,param_4,param_5,in_x5,in_x6,in_x7
                                   );
  if (plVar2 == (long *)0x0) {
    if (((DAT_00554018 & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire((char *)&DAT_00554018,extraout_x1,uVar5,uVar3,uVar4,in_x5,in_x6,
                                    in_x7), iVar1 != 0)) {
      __s = *(FILE **)PTR_stderr_00524430;
      uVar3 = 1;
      fwrite("XRLOG WARNING: No log sinks configured, using default fallback!\n",0x40,1,__s);
      __cxa_guard_release((undefined4 *)&DAT_00554018,extraout_x1_00,uVar3,__s,uVar4,in_x5,in_x6,
                          in_x7);
    }
    if (param_1 < 6) {
      uVar5 = (ulong)*(uint *)(&DAT_00258b2c + (long)(int)param_1 * 4);
      puVar6 = (&PTR_s_ERROR_0051b9e0)[(int)param_1];
    }
    else {
      puVar6 = &DAT_00228180;
      uVar5 = 3;
    }
    fprintf(*(FILE **)PTR_stdout_005240d8,"[%.*s][%.*s]: %.*s\n",param_3 & 0xffffffff,param_2,uVar5,
            puVar6,param_5 & 0xffffffff,param_4);
    bVar7 = 0;
  }
  else {
    bVar7 = 1;
    do {
      iVar1 = (*(code *)plVar2[1])((ulong)param_1,param_2,param_3,param_4,param_5,plVar2[2]);
      plVar2 = (long *)*plVar2;
      bVar7 = bVar7 & iVar1 == 1;
    } while (plVar2 != (long *)0x0);
  }
  return bVar7;
}


// ==== 00495d3c  arvr::logging::logFatalError  size=4

/* arvr::logging::logFatalError(char const*, unsigned long) */

ulong arvr::logging::logFatalError(undefined8 param_1,ulong param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  UNRECOVERED_JUMPTABLE = (code *)getFatalLogHandler();
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar2 = getFatalLogFuncUserData
                      (UNRECOVERED_JUMPTABLE,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Could not recover jumptable at 0x00495a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar2);
    return uVar3;
  }
  uVar1 = fprintf(*(FILE **)PTR_stderr_00524430,"[FATAL]: %.*s\n",param_2 & 0xffffffff,param_1);
  return (ulong)uVar1;
}


// ==== 00495d40  arvr::logging::nameToLevel  size=220

/* arvr::logging::nameToLevel(fmt::v8::basic_string_view<char>) */

undefined4 __thiscall arvr::logging::nameToLevel(logging *this,size_t param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = strncasecmp((char *)this,"Disabled",param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = strncasecmp((char *)this,"Error",param_1);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = strncasecmp((char *)this,"Warning",param_1);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strncasecmp((char *)this,"Info",param_1);
    if (iVar1 == 0) {
      return 3;
    }
    iVar1 = strncasecmp((char *)this,"Debug",param_1);
    if (iVar1 == 0) {
      return 4;
    }
    iVar1 = strncasecmp((char *)this,"Trace",param_1);
    if (iVar1 == 0) {
      return 5;
    }
  }
  return 0xf;
}


// ==== 00495d2c  arvr::logging::setFatalLogHandler  size=4

/* arvr::logging::setFatalLogHandler(void (*)(char const*, unsigned long, unsigned long), unsigned
   long) */

int arvr::logging::setFatalLogHandler(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this = (mutex *)getLogBrokerConfig(param_1,param_2,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
  std::__ndk1::mutex::lock
            (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,extraout_x1,in_x2,in_x3,
             in_x4,in_x5,in_x6,in_x7);
  *(undefined8 *)(this + 0x30) = param_1;
  *(undefined8 *)(this + 0x38) = param_2;
  iVar1 = std::__ndk1::mutex::unlock(this);
  return iVar1;
}


// ==== 0044c920  folly::CacheLocality::system<std::__ndk1::atomic>  size=160

/* folly::CacheLocality const& folly::CacheLocality::system<std::__ndk1::atomic>() */

undefined8 *
folly::CacheLocality::system<std::__ndk1::atomic>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  CacheLocality *this;
  undefined8 *this_00;
  CacheLocality *pCVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  this_00 = DAT_0054bb98;
  if (DAT_0054bb98 == (undefined8 *)0x0) {
    this_00 = (undefined8 *)
              operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x38,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0044c948 to 0044c963 has its CatchHandler @ 0044c9c0 */
    pCVar1 = (CacheLocality *)sysconf(0x60);
    this = (CacheLocality *)0x20;
    if (0 < (long)pCVar1) {
      this = pCVar1;
    }
    uniform(this_00,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
            extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    puVar2 = (undefined8 *)FUN_00506050(0,(long)this_00,(long *)&DAT_0054bb98);
    if (puVar2 != (undefined8 *)0x0) {
      pvVar3 = (void *)this_00[4];
      if (pvVar3 != (void *)0x0) {
        this_00[5] = pvVar3;
        operator_delete(pvVar3);
      }
      pvVar3 = (void *)this_00[1];
      if (pvVar3 != (void *)0x0) {
        this_00[2] = pvVar3;
        operator_delete(pvVar3);
      }
      operator_delete(this_00);
      this_00 = puVar2;
    }
  }
  return this_00;
}


// ==== 002e4530  folly::TypeError::TypeError  size=48

int __thiscall folly::TypeError::TypeError(TypeError *this,long param_1)

{
  int iVar1;
  
  iVar1 = std::runtime_error::runtime_error((runtime_error *)this,param_1);
  this->vftablePtr = (TypeError_vftable *)(PTR_vtable_00522d80 + 0x10);
  return iVar1;
}


// ==== 00451180  folly::TypeError::TypeError  size=164

/* folly::TypeError::TypeError(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, folly::dynamic::Type) */

void __thiscall
folly::TypeError::TypeError
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TypeError *this,undefined8 param_10,undefined8 param_11,long param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 extraout_q0 [16];
  undefined1 auVar2 [16];
  byte local_70 [16];
  void *local_60;
  char *local_58;
  char *pcStack_50;
  undefined8 local_48;
  undefined *puStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_40 = dynamic::typeName(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (uint)param_11,param_10,param_11,param_12,param_13,param_14,
                                 param_15,param_16);
  local_58 = "TypeError: expected dynamic type `{}\', but had type `{}\'";
  pcStack_50 = "";
  local_48 = param_10;
  auVar2 = FUN_00454028((undefined8 *)local_70,extraout_q0,param_2,param_3,param_4,param_5,param_6,
                        param_7,param_8,&local_58);
                    /* try { // try from 004511d0 to 004511db has its CatchHandler @ 00451224 */
  std::runtime_error::runtime_error
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(runtime_error *)this,
             local_70,param_11,param_12,param_13,param_14,param_15,param_16);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  *(undefined **)this = PTR_vtable_00522d80 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00451240  folly::TypeError::TypeError  size=192

/* folly::TypeError::TypeError(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, folly::dynamic::Type, folly::dynamic::Type) */

void __thiscall
folly::TypeError::TypeError
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TypeError *this,undefined8 param_10,undefined8 param_11,long param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined8 extraout_x1;
  long lVar3;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar4 [16];
  byte local_88 [16];
  void *local_78;
  char *local_70;
  char *pcStack_68;
  undefined8 local_60;
  undefined *puStack_58;
  undefined *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar3 = param_12;
  puVar2 = dynamic::typeName(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (uint)param_11,param_10,param_11,param_12,param_13,param_14,param_15,
                             param_16);
  local_50 = dynamic::typeName(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (uint)param_12,extraout_x1,param_11,lVar3,param_13,param_14,param_15,
                               param_16);
  local_70 = "TypeError: expected dynamic types `{}, but had types `{}\' and `{}\'";
  pcStack_68 = "";
  local_60 = param_10;
  puStack_58 = puVar2;
  auVar4 = FUN_00455ecc((undefined8 *)local_88,extraout_q0_00,param_2,param_3,param_4,param_5,
                        param_6,param_7,param_8,&local_70);
                    /* try { // try from 004512a8 to 004512b3 has its CatchHandler @ 00451300 */
  std::runtime_error::runtime_error
            (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(runtime_error *)this,
             local_88,param_11,lVar3,param_13,param_14,param_15,param_16);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  *(undefined **)this = PTR_vtable_00522d80 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043fb9c  folly::detail::throw_exception_<folly::TypeError,char_const*,folly::dynamic::Type,folly::dynamic::Type>  size=104

/* void folly::detail::throw_exception_<folly::TypeError, char const*, folly::dynamic::Type,
   folly::dynamic::Type>(char const*, folly::dynamic::Type, folly::dynamic::Type) */

void folly::detail::
     throw_exception_<folly::TypeError,char_const*,folly::dynamic::Type,folly::dynamic::Type>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char *param_9,uint param_10,ulong param_11,undefined8 param_12,long param_13,
               ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar2;
  ulong uVar3;
  ulong extraout_x8;
  ulong uVar4;
  ulong uVar5;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar6;
  undefined8 extraout_var;
  byte local_48 [16];
  void *local_38;
  TypeError aTStack_30 [16];
  
  uVar5 = (ulong)param_10;
  uVar4 = param_11 & 0xffffffff;
  auVar1 = FUN_002ca5f0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_48,param_9,param_11,param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 0043fbc0 to 0043fbd3 has its CatchHandler @ 0043fbec */
  TypeError::TypeError
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aTStack_30,local_48,
             uVar5,uVar4,param_13,param_14,param_15,param_16);
                    /* try { // try from 0043fbd4 to 0043fbdb has its CatchHandler @ 0043fbdc */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002e44f4(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)aTStack_30,
               extraout_x1,uVar5,uVar4,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 0043fbd4 with catch @ 0043fbdc */
  ConversionError::~ConversionError((ConversionError *)aTStack_30);
  uVar3 = (ulong)local_48[0];
  uVar2 = extraout_x1_00;
  uVar6 = extraout_d0_00;
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
    uVar2 = extraout_x1_01;
    uVar3 = extraout_x8;
    uVar6 = extraout_d0_01;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3,uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,extraout_x0,
                 uVar2,uVar5,uVar4,param_13,param_14,param_15,param_16);
}


