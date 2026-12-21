// mr-service-anchors part 1 of 7. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00432ca8  AnchorSearchFinishedDumpsysEvent  [symbol]
//   0046f664  CallServerRPC<MrFreespaceGuardianEvent,MrResult>  [symbol]
//   00476188  CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>  [symbol]
//   00473108  CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>  [symbol]
//   004727f0  CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>  [symbol]
//   00473d28  CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>  [symbol]
//   00431f54  EraseAnchorDumpsysEvent  [symbol]
//   00476a70  EventHandler  [symbol]
//   0041dd98  GetCornerPoints  [symbol]
//   00430ec4  GetFloorPlaneIntegrationLoaded  [symbol]
//   00430ecc  GetIsFloorPlaneIntegrationEnabled  [symbol]
//   0043297c  GotAnchorDumpsysEvent  [symbol]
//   00432c64  GuardianAnchor  [symbol]
//   0030882c  GuardianFloorPlane::Draw  [checklist]
//   00346820  GuardianFreespace::SendSetupStartEndEvents  [checklist]
//   00431924  InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>  [symbol]
//   004315b4  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>  [symbol]
//   004318cc  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>  [symbol]
//   004316bc  InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>  [symbol]
//   00431874  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>  [symbol]
//   0043176c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>  [symbol]
//   00431664  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>  [symbol]
//   0043181c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>  [symbol]
//   004317c4  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>  [symbol]
//   0043129c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>  [symbol]
//   00431714  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>  [symbol]
//   0043160c  InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>  [symbol]
//   00432b24  IsActiveGuardianTrackedChangedDumpsysEvent  [symbol]
//   0045f08c  MrCompositionLayerAddPassthroughSurface  [symbol]
//   0045f210  MrCompositionLayerAddPassthroughSurfaceVrApi  [symbol]
//   0045f224  MrCompositionLayerAddPassthroughSurfaceXrExt  [symbol]
//   00460368  MrCompositionLayerAssignShader  [symbol]
//   00460090  MrCompositionLayerConfigureOvr  [symbol]
//   0045fff4  MrCompositionLayerConfigureVr  [symbol]
//   0045ff04  MrCompositionLayerConfigureXrProxy  [symbol]
//   0045f2e8  MrCompositionLayerEnumerateProjectionSurfaces  [symbol]
//   00475ebc  MrCompositionLayerGeometryInstanceOperationTraced  [symbol]
//   0045ff7c  MrCompositionLayerGetId  [symbol]
//   004643b4  MrCompositionLayerMrService  [symbol]
//   0045fe50  MrCompositionLayerPause  [symbol]
//   004603fc  MrCompositionLayerRemoveShader  [symbol]
//   0045fea8  MrCompositionLayerResume  [symbol]
//   0046012c  MrCompositionLayerSetHandsIntensity  [symbol]
//   00472e3c  MrCompositionLayerSetHandsIntensityTraced  [symbol]
//   00473a5c  MrCompositionLayerSetShaderUniformsTraced  [symbol]
//   00472524  MrCompositionLayerSetStyleTraced  [symbol]
//   0045eabc  MrCompositionLayerSetStyleXrExt  [symbol]
//   0046d360  MrCompositionLayerShaderOperationTraced  [symbol]
//   0045eb80  MrCreateTriangleMesh  [symbol]
//   0045ec70  MrCreateTriangleMeshImmutable  [symbol]
//   0045f248  MrDestroyPassthroughGeometryInstance  [symbol]
//   0045ed80  MrDestroyTriangleMesh  [symbol]
//   004667c8  MrFreespaceFeatureMrServiceImpl  [symbol]
//   00460f5c  MrFreespaceGetGridSettings  [symbol]
//   0046fd34  MrFreespaceGetGridSettingsTraced  [symbol]
//   00460fc8  MrFreespaceGetPlayspaceScanOutput  [symbol]
//   00470a88  MrFreespaceGetPlayspaceScanOutputTraced  [symbol]
//   00460ef0  MrFreespaceIsPlayspaceClear  [symbol]
//   00460e84  MrFreespaceSendGuardianEvent  [symbol]
//   0046f398  MrFreespaceSendGuardianEventTraced  [symbol]
//   00460d74  MrFreespaceSetGuardianBoundary  [symbol]
//   0046e808  MrFreespaceSetGuardianBoundaryTraced  [symbol]
//   00460dfc  MrFreespaceSetGuardianSurfaces  [symbol]
//   0046f120  MrFreespaceSetGuardianSurfacesTraced  [symbol]
//   00460d1c  MrIntrusionDetectionIsRunning  [symbol]
//   00460cc4  MrIntrusionDetectionPause  [symbol]
//   00461034  MrIntrusionDetectionSetConfigV2  [symbol]
//   00471568  MrIntrusionDetectionSetConfigV2Traced  [symbol]
//   00460c6c  MrIntrusionDetectionStart  [symbol]
//   00462b5c  MrPassthroughFeatureMrServiceImpl  [symbol]
//   0045f66c  MrPassthroughGeometryInstanceGetTransformation  [symbol]
//   0045f5bc  MrPassthroughGeometryInstanceGetTransformationInternal  [symbol]
//   0045f6a8  MrPassthroughGeometryInstanceGetTransformationVrApi  [symbol]
//   0045f684  MrPassthroughGeometryInstanceGetTransformationXrExt  [symbol]
//   0045f6b8  MrPassthroughGeometryInstanceGetTriangleMesh  [symbol]
//   0045f4c0  MrPassthroughGeometryInstanceSetTransformation  [symbol]
//   0045f5ac  MrPassthroughGeometryInstanceSetTransformationVrApi  [symbol]
//   0045f588  MrPassthroughGeometryInstanceSetTransformationXrExt  [symbol]
//   0045fc64  MrPassthroughIsRunning  [symbol]
//   0045fc0c  MrPassthroughPause  [symbol]
//   004601b0  MrPassthroughRequestShaderProgram  [symbol]

// ==== 00432ca8  AnchorSearchFinishedDumpsysEvent  size=132

/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::AnchorSearchFinishedDumpsysEvent(std::__ndk1::vector<OVR::Guardian::GuardianAnchor,
   std::__ndk1::allocator<OVR::Guardian::GuardianAnchor> >,
   std::__ndk1::vector<OVR::Guardian::SurfaceAnchor,
   std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor> >) */

void __thiscall
OVR::Guardian::AnchorSearchFinishedDumpsysEvent::AnchorSearchFinishedDumpsysEvent
          (AnchorSearchFinishedDumpsysEvent *this,undefined8 *param_2,undefined8 *param_3)

{
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "RelocalizationFinished";
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__AnchorSearchFinishedDumpsysEvent_00518b38;
  *(undefined8 *)(this + 0x28) = *param_2;
  *(undefined8 *)(this + 0x30) = param_2[1];
  *(undefined8 *)(this + 0x38) = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = *param_3;
  *(undefined8 *)(this + 0x48) = param_3[1];
  *(undefined8 *)(this + 0x50) = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  return;
}


// ==== 0046f664  CallServerRPC<MrFreespaceGuardianEvent,MrResult>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<MrFreespaceGuardianEvent, MrResult>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   MrFreespaceGuardianEvent const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<MrFreespaceGuardianEvent,MrResult>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar6 = TypeInfoMgr<MrResult>::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
                    /* try { // try from 0046f97c to 0056f997 has its CatchHandler @ 0046fa04 */
    __cxa_guard_release(&CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
                    /* catch() { ... } // from try @ 0046e42c with catch @ 0046f6d8 */
                    /* catch() { ... } // from try @ 0046e3ec with catch @ 0046f6e0 */
                    /* catch() { ... } // from try @ 0046e3b0 with catch @ 0046f6e8 */
  if (((CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
                    /* try { // try from 0046f9bc to 0056f9d7 has its CatchHandler @ 0046fa00 */
    __cxa_guard_release(&CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
                    /* catch() { ... } // from try @ 0046e374 with catch @ 0046f6f0 */
                    /* catch() { ... } // from try @ 0046e330 with catch @ 0046f6f8 */
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
                    /* catch() { ... } // from try @ 0046e2f4 with catch @ 0046f700 */
    uVar4 = 8;
    goto LAB_0046f8f0;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0046f77c;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 0046f724 to 0056f77b has its CatchHandler @ 0046f724
                       catch(type#1 @ 00000000) { ... } // from try @ 0046f724 with catch @ 0046f724
                       catch(type#1 @ 00000000) { ... } // from try @ 0046f9d8 with catch @ 0046f724
                        */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
                    /* try { // try from 0046f93c to 0056f957 has its CatchHandler @ 0046fa08 */
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_0046f77c:
                    /* try { // try from 0046f77c to 0056f797 has its CatchHandler @ 0046fa24 */
      iVar5 = 0;
    }
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
                    /* try { // try from 0046f7bc to 0056f7d7 has its CatchHandler @ 0046fa20 */
  bVar3 = SerializeRPCRequest<MrFreespaceGuardianEvent>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<MrFreespaceGuardianEvent,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
                    /* try { // try from 0046f83c to 0056f857 has its CatchHandler @ 0046fa18 */
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 0046f87c to 0056f897 has its CatchHandler @ 0046fa14 */
        uVar4 = ReadResponse<MrResult>(param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
                    /* try { // try from 0046f8bc to 0056f8d7 has its CatchHandler @ 0046fa10 */
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
                    /* try { // try from 0046f7fc to 0056f817 has its CatchHandler @ 0046fa1c */
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_0046f8f0:
                    /* try { // try from 0046f8fc to 0056f917 has its CatchHandler @ 0046fa0c */
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 00476188  CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>  size=876

/* reflect::CallServerRPCResult
   reflect::CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrCompositionLayerGeometryInstanceRequest const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
                    /* try { // try from 00476198 to 0057619f has its CatchHandler @ 00476248 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004761b0 to 005761bf has its CatchHandler @ 0047625c */
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004761c4 to 005761cf has its CatchHandler @ 00476244 */
  lVar6 = mr::MrGenericIpcResponse::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 004761ec to 005761f3 has its CatchHandler @ 00476240 */
                    /* try { // try from 004761f4 to 005762f3 has its CatchHandler @ 00475eb8 */
  if (((CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
                    /* catch() { ... } // from try @ 004763ac with catch @ 004764b8 */
                    /* catch() { ... } // from try @ 00476388 with catch @ 004764bc */
  if (((CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
                    /* catch() { ... } // from try @ 00476520 with catch @ 004764d8 */
    CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_00476414;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004761ec with catch @ 00476240
                        */
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_004762a0;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004761c4 with catch @ 00476244
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00476198 with catch @ 00476248
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00476170 with catch @ 0047624c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00475f24 with catch @ 00476250
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00475ef0 with catch @ 00476254
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00475f30 with catch @ 0047625c
                       catch(type#1 @ 00000000) { ... } // from try @ 0047614c with catch @ 0047625c
                       catch(type#1 @ 00000000) { ... } // from try @ 004761b0 with catch @ 0047625c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00475f94 with catch @ 00476260
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00475f64 with catch @ 00476264
                        */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_004762a0:
      iVar5 = 0;
    }
  }
  local_20f8 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004760b4 with catch @ 004762ac
                        */
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00476094 with catch @ 004762c4
                        */
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047605c with catch @ 004762c8
                        */
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
                    /* try { // try from 004762f4 to 00576387 has its CatchHandler @ 004762f4
                       catch() { ... } // from try @ 004762f4 with catch @ 004762f4
                       catch() { ... } // from try @ 004763b0 with catch @ 004762f4 */
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 00476388 to 0057638f has its CatchHandler @ 004764bc */
                    /* try { // try from 004763ac to 005763af has its CatchHandler @ 004764b8 */
                    /* try { // try from 004763b0 to 005764d7 has its CatchHandler @ 004762f4 */
        uVar4 = ReadResponse<mr::MrGenericIpcResponse>
                          (param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_00476414:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 00473108  CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrCompositionLayerSetHandsIntensityReq const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar6 = TypeInfoMgr<MrResult>::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_00473394;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00473220;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else if ((param_8 == 0) ||
          (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
           ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
            (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00473264 with catch @ 004731f4
                       catch(type#1 @ 00000000) { ... } // from try @ 00473294 with catch @ 004731f4
                       catch(type#1 @ 00000000) { ... } // from try @ 004732c4 with catch @ 004731f4
                       catch(type#1 @ 00000000) { ... } // from try @ 004732ec with catch @ 004731f4
                       catch(type#1 @ 00000000) { ... } // from try @ 00473318 with catch @ 004731f4
                        */
    if (param_11 == '\0') {
      ipc_GetCurrentCallId(param_5 ^ param_4);
      iVar5 = 3;
    }
    else {
      iVar5 = 3;
    }
  }
  else {
LAB_00473220:
    iVar5 = 0;
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
                    /* try { // try from 0047325c to 00573263 has its CatchHandler @ 00473358 */
                    /* try { // try from 00473264 to 00573287 has its CatchHandler @ 004731f4 */
  bVar3 = SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
                    /* try { // try from 00473294 to 005732bb has its CatchHandler @ 004731f4 */
    if (CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
                    /* try { // try from 004732c4 to 005732e3 has its CatchHandler @ 004731f4 */
      local_2088 = &PTR_FUN_0050afe8;
                    /* try { // try from 004732e4 to 005732eb has its CatchHandler @ 00473354 */
      local_78 = 0;
                    /* try { // try from 004732ec to 0057330b has its CatchHandler @ 004731f4 */
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 0047330c to 00573317 has its CatchHandler @ 00473354 */
                    /* try { // try from 00473318 to 0057335b has its CatchHandler @ 004731f4 */
        uVar4 = ReadResponse<MrResult>(param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004732bc with catch @ 00473354
                       catch(type#1 @ 00000000) { ... } // from try @ 004732e4 with catch @ 00473354
                       catch(type#1 @ 00000000) { ... } // from try @ 0047330c with catch @ 00473354
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047325c with catch @ 00473358
                       catch(type#1 @ 00000000) { ... } // from try @ 00473288 with catch @ 00473358
                        */
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
                    /* try { // try from 00473288 to 00573293 has its CatchHandler @ 00473358 */
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_00473394:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 004727f0  CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrCompositionLayerSetStyleReq,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrCompositionLayerSetStyleReq const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004727d8 with catch @ 00472838 */
  lVar6 = TypeInfoMgr<MrResult>::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
                    /* try { // try from 00472afc to 00572b17 has its CatchHandler @ 00472c44 */
    __cxa_guard_release(&CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
                    /* try { // try from 00472874 to 005728d3 has its CatchHandler @ 00472874
                       catch() { ... } // from try @ 00472874 with catch @ 00472874
                       catch() { ... } // from try @ 004728e0 with catch @ 00472874 */
  if (((CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
                    /* try { // try from 00472b3c to 00572b57 has its CatchHandler @ 00472c40 */
    CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_00472a7c;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00472908;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 004728d4 to 005728df has its CatchHandler @ 00472964 */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
                    /* try { // try from 00472abc to 00572ad7 has its CatchHandler @ 00472c48 */
        iVar5 = 3;
      }
      else {
                    /* try { // try from 004728e0 to 0057299f has its CatchHandler @ 00472874 */
        iVar5 = 3;
      }
    }
    else {
LAB_00472908:
      iVar5 = 0;
    }
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 004728d4 with catch @ 00472964 */
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 004729ec to 00572abb has its CatchHandler @ 004729ec
                       catch(type#1 @ 00000000) { ... } // from try @ 004729ec with catch @ 004729ec
                       catch(type#1 @ 00000000) { ... } // from try @ 00472b58 with catch @ 004729ec
                       catch(type#1 @ 00000000) { ... } // from try @ 00472bb4 with catch @ 004729ec
                        */
        uVar4 = ReadResponse<MrResult>(param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_00472a7c:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00472b58 to 00572ba3 has its CatchHandler @ 004729ec */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 00473d28  CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrCompositionLayerSetUniformsReq,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrCompositionLayerSetUniformsReq const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
                    /* try { // try from 00473d28 to 00573d33 has its CatchHandler @ 00474098 */
                    /* try { // try from 00473d48 to 00573d4f has its CatchHandler @ 00474094 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00473d70 to 00573d77 has its CatchHandler @ 00474090 */
  lVar6 = TypeInfoMgr<MrResult>::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00473f2c with catch @ 0047401c */
    abort();
  }
                    /* try { // try from 00473d8c to 00573d9b has its CatchHandler @ 0047408c */
                    /* catch() { ... } // from try @ 00473f4c with catch @ 00474020 */
                    /* catch() { ... } // from try @ 00473ec4 with catch @ 00474024 */
                    /* catch() { ... } // from try @ 00473e68 with catch @ 0047402c */
  if (((CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
                    /* catch() { ... } // from try @ 00473e40 with catch @ 00474030 */
    CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
                    /* catch() { ... } // from try @ 00473e14 with catch @ 00474034 */
                    /* catch() { ... } // from try @ 00473df4 with catch @ 00474038 */
                    /* catch() { ... } // from try @ 00473db4 with catch @ 0047403c */
                    /* catch() { ... } // from try @ 00473c84 with catch @ 00474040 */
    __cxa_guard_release(&CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
                    /* catch() { ... } // from try @ 00473c5c with catch @ 00474078 */
    CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
                    /* catch() { ... } // from try @ 00473c20 with catch @ 0047407c */
                    /* catch() { ... } // from try @ 00473bec with catch @ 00474080 */
                    /* catch() { ... } // from try @ 00473bb0 with catch @ 00474084 */
                    /* catch() { ... } // from try @ 00473b9c with catch @ 00474088 */
    __cxa_guard_release(&CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
                    /* catch() { ... } // from try @ 00473d8c with catch @ 0047408c */
  }
                    /* try { // try from 00473db4 to 00573dbf has its CatchHandler @ 0047403c */
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_00473fb4;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00473e40;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 00473df4 to 00573dff has its CatchHandler @ 00474038 */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
                    /* try { // try from 00473e14 to 00573e1f has its CatchHandler @ 00474034 */
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_00473e40:
                    /* try { // try from 00473e40 to 00573e4b has its CatchHandler @ 00474030 */
      iVar5 = 0;
    }
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
                    /* try { // try from 00473e68 to 00573e6f has its CatchHandler @ 0047402c */
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 00473f2c to 00573f37 has its CatchHandler @ 0047401c */
                    /* try { // try from 00473f4c to 00573f73 has its CatchHandler @ 00474020 */
        uVar4 = ReadResponse<MrResult>(param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
                    /* try { // try from 00473f74 to 00573fd3 has its CatchHandler @ 00473acc */
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
                    /* try { // try from 00473ec4 to 00573ed7 has its CatchHandler @ 00474024 */
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
                    /* try { // try from 00473ed8 to 00573f2b has its CatchHandler @ 00473acc */
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_00473fb4:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00473d70 with catch @ 00474090 */
    __stack_chk_fail();
  }
                    /* try { // try from 00473fd4 to 00573fd7 has its CatchHandler @ 0047409c */
                    /* try { // try from 00473fd8 to 005740a7 has its CatchHandler @ 00473acc */
  return uVar4;
}


// ==== 00431f54  EraseAnchorDumpsysEvent  size=88

/* OVR::Guardian::EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, bool, int) */

void __thiscall
OVR::Guardian::EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent
          (EraseAnchorDumpsysEvent *this,undefined8 *param_2,byte param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "EraseAnchor";
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__EraseAnchorDumpsysEvent_005189d0;
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(this + 0x38) = param_2[2];
  *(undefined8 *)(this + 0x30) = uVar2;
  *(undefined8 *)(this + 0x28) = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  this[0x40] = (EraseAnchorDumpsysEvent)(param_3 & 1);
  *(undefined4 *)(this + 0x44) = param_4;
  return;
}


// ==== 00476a70  EventHandler  size=108

/* reflect::EventHandler<MrEventDataBuffer>::EventHandler(char const*) */

void __thiscall
reflect::EventHandler<MrEventDataBuffer>::EventHandler
          (EventHandler<MrEventDataBuffer> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
                    /* try { // try from 00476a70 to 00576a8f has its CatchHandler @ 00476a48 */
                    /* catch() { ... } // from try @ 00476a6c with catch @ 00476a7c */
  *(undefined ***)this = &PTR_FUN_0050aa20;
  *(char **)(this + 8) = param_1;
  sVar1 = strlen(param_1);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  *(int *)(this + 0x10) = iVar2;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__EventHandler_0051a2a0;
                    /* try { // try from 00476ad0 to 00576af3 has its CatchHandler @ 00476ad0
                       catch() { ... } // from try @ 00476ad0 with catch @ 00476ad0
                       catch() { ... } // from try @ 00476afc with catch @ 00476ad0 */
  return;
}


// ==== 0041dd98  GetCornerPoints  size=312

/* OVR::Guardian::OrientedBox2d::GetCornerPoints() const */

void OVR::Guardian::OrientedBox2d::GetCornerPoints(void)

{
  long lVar1;
  undefined8 *in_x0;
  undefined8 *in_x8;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
                    /* try { // try from 0041dddc to 0051dde3 has its CatchHandler @ 0041de8c */
  FUN_002d936c();
  puVar4 = (undefined8 *)in_x8[1];
  if (puVar4 < (undefined8 *)in_x8[2]) {
    puVar3 = puVar4 + 1;
    *puVar4 = CONCAT44((float)((ulong)in_x0[1] >> 0x20) * *(float *)((long)in_x0 + 0x1c) +
                       (float)((ulong)*in_x0 >> 0x20) * *(float *)(in_x0 + 2),
                       (float)in_x0[1] * *(float *)((long)in_x0 + 0x1c) +
                       (float)*in_x0 * *(float *)(in_x0 + 2));
    in_x8[1] = puVar3;
                    /* try { // try from 0041de18 to 0051de1f has its CatchHandler @ 0041de90 */
  }
  else {
                    /* try { // try from 0041de20 to 0051deb3 has its CatchHandler @ 0041dcd0 */
    FUN_002d936c();
    puVar3 = (undefined8 *)in_x8[1];
  }
  if (puVar3 < (undefined8 *)in_x8[2]) {
    puVar4 = puVar3 + 1;
    *puVar3 = CONCAT44((float)((ulong)in_x0[1] >> 0x20) * *(float *)((long)in_x0 + 0x1c) +
                       (float)((ulong)*in_x0 >> 0x20) * *(float *)(in_x0 + 3),
                       (float)in_x0[1] * *(float *)((long)in_x0 + 0x1c) +
                       (float)*in_x0 * *(float *)(in_x0 + 3));
    in_x8[1] = puVar4;
  }
  else {
    FUN_002d936c();
    puVar4 = (undefined8 *)in_x8[1];
  }
  if (puVar4 < (undefined8 *)in_x8[2]) {
                    /* catch() { ... } // from try @ 0041dddc with catch @ 0041de8c */
                    /* catch() { ... } // from try @ 0041de18 with catch @ 0041de90 */
    *puVar4 = CONCAT44((float)((ulong)in_x0[1] >> 0x20) * *(float *)((long)in_x0 + 0x14) +
                       (float)((ulong)*in_x0 >> 0x20) * *(float *)(in_x0 + 3),
                       (float)in_x0[1] * *(float *)((long)in_x0 + 0x14) +
                       (float)*in_x0 * *(float *)(in_x0 + 3));
                    /* catch() { ... } // from try @ 0041dd48 with catch @ 0041de94 */
    in_x8[1] = puVar4 + 1;
  }
  else {
    FUN_002d936c();
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00430ec4  GetFloorPlaneIntegrationLoaded  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetFloorPlaneIntegrationLoaded() const */

GuardianOpenXrMgr __thiscall
OVR::Guardian::GuardianOpenXrMgr::GetFloorPlaneIntegrationLoaded(GuardianOpenXrMgr *this)

{
  return this[0x78];
}


// ==== 00430ecc  GetIsFloorPlaneIntegrationEnabled  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetIsFloorPlaneIntegrationEnabled() const */

GuardianOpenXrMgr __thiscall
OVR::Guardian::GuardianOpenXrMgr::GetIsFloorPlaneIntegrationEnabled(GuardianOpenXrMgr *this)

{
  return this[0x79];
}


// ==== 0043297c  GotAnchorDumpsysEvent  size=100

/* OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent
          (GotAnchorDumpsysEvent *this,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "GotAnchor";
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__GotAnchorDumpsysEvent_00518ae8;
  uVar2 = param_2[1];
  uVar1 = *param_2;
                    /* try { // try from 004329b4 to 005329f7 has its CatchHandler @ 004329b4
                       catch() { ... } // from try @ 004329b4 with catch @ 004329b4
                       catch() { ... } // from try @ 00432a04 with catch @ 004329b4 */
  *(undefined8 *)(this + 0x38) = param_2[2];
  *(undefined8 *)(this + 0x30) = uVar2;
  *(undefined8 *)(this + 0x28) = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  uVar2 = param_3[1];
  uVar1 = *param_3;
  *(undefined8 *)(this + 0x50) = param_3[2];
  *(undefined8 *)(this + 0x48) = uVar2;
  *(undefined8 *)(this + 0x40) = uVar1;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  return;
}


// ==== 00432c64  GuardianAnchor  size=36

/* OVR::Guardian::GuardianAnchor::GuardianAnchor(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, bool) */

void __thiscall
OVR::Guardian::GuardianAnchor::GuardianAnchor(GuardianAnchor *this,undefined8 *param_2,byte param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(this + 0x10) = param_2[2];
  *(undefined8 *)(this + 8) = uVar2;
  *(undefined8 *)this = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  this[0x18] = (GuardianAnchor)(param_3 & 1);
  return;
}


// ==== 0030882c  FUN_0030882c  size=964

void FUN_0030882c(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 long param_6)

{
  mutex *this;
  int iVar1;
  long lVar2;
  float fVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  double dVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_2b8 [248];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 local_178;
  undefined8 local_174;
  undefined8 local_16c;
  undefined4 local_164;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  float local_12c;
  float local_11c;
  float local_10c;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  
  lVar2 = tpidr_el0;
  local_b8 = *(long *)(lVar2 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar1 != 0) {
    uVar4 = ATrace_isEnabled();
    if ((uVar4 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPlane::Draw");
    }
    fVar13 = *(float *)(param_2 + 0xc5ac);
    dVar8 = (double)FUN_003e1e78();
    FUN_00308c1c(param_1,*(undefined4 *)(param_2 + 0xc484));
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      dVar8 = dVar8 - *(double *)(param_1 + 0x160);
      if (iVar1 == 1) {
        fVar11 = (float)dVar8;
        fVar12 = (float)NEON_fminnm((float)(dVar8 * 0.6600000262260437),0x3f800000);
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        fVar5 = (float)FUN_00308c74(fVar11,&DAT_002397d0,1);
        fVar6 = (float)FUN_00308c74(fVar11,&DAT_002397d8,2);
        uVar7 = FUN_00308c74(fVar11,&DAT_002397e8,1);
        fVar12 = (float)FUN_003c9110(fVar12);
      }
      else {
        fVar12 = 0.0;
        uVar7 = 0;
        fVar6 = 0.0;
        fVar5 = 0.0;
        if (iVar1 == 2) {
          fVar12 = (float)dVar8;
          fVar5 = (float)FUN_00308c74(fVar12,&DAT_002397f0,2);
          fVar6 = (float)FUN_00308c74(fVar12,&DAT_00239800,3);
          uVar7 = FUN_00308c74(fVar12,&DAT_00239818,6);
          fVar12 = 1.0;
        }
      }
      uVar10 = *(undefined4 *)(param_3 + 0x170);
      uVar9 = *(undefined4 *)(param_3 + 0x178);
      fVar14 = *(float *)(param_3 + 0x174);
      fVar11 = fVar14 + -0.2;
      local_148 = 0;
      uStack_140 = 0x3f80000000000000;
      uStack_158 = 0;
      local_164 = 0x3f800000;
      local_178 = 0x3f800000;
      local_150 = 0x3f800000;
      local_16c = 0;
      local_174 = 0;
      local_160 = (ulong)(uint)(fVar11 + (*(float *)(param_2 + 0xc628) - fVar11) * fVar12) << 0x20;
      FUN_002cec8c(&local_f8,param_6);
      uStack_ec = *(undefined4 *)(param_6 + 0x10);
      uStack_dc = *(undefined4 *)(param_6 + 0x14);
      uStack_1b8 = CONCAT44(uStack_ec,uStack_f0);
      uStack_cc = *(undefined4 *)(param_6 + 0x18);
      uStack_1a8 = CONCAT44(uStack_dc,uStack_e0);
      uStack_198 = CONCAT44(uStack_cc,uStack_d0);
      local_1c0 = local_f8;
      uStack_1b0 = local_e8;
      local_1a0 = local_d8;
      uStack_188 = uStack_c0;
      uStack_190 = local_c8;
      FUN_002d8d30(auStack_138,&local_178,&local_1c0);
      local_12c = local_12c + 0.0;
      local_11c = local_11c + *(float *)(param_2 + 0xc624);
      local_10c = local_10c + 0.0;
      glUseProgram(*(undefined4 *)(param_1 + 0x68));
      glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
      if (-1 < *(int *)(param_1 + 0x74)) {
        glUniform1i(*(int *)(param_1 + 0x74),param_5);
      }
      glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_138);
      fVar3 = DAT_0052ab48;
      fVar11 = DAT_0052ab44;
      fVar12 = DAT_0052ab40;
      fVar17 = *(float *)(param_2 + 0xc59c);
      fVar16 = *(float *)(param_2 + 0xc5a0);
      fVar15 = *(float *)(param_2 + 0xc5a4);
      glUniform4f(DAT_0052ab30 + (*(float *)(param_2 + 0xc58c) - DAT_0052ab30) * fVar5,
                  DAT_0052ab34 + (*(float *)(param_2 + 0xc590) - DAT_0052ab34) * fVar5,
                  DAT_0052ab38 + (*(float *)(param_2 + 0xc594) - DAT_0052ab38) * fVar5,
                  fVar13 * fVar6,*(undefined4 *)(param_1 + 0x98));
      glUniform4f(fVar12 + (fVar17 - fVar12) * fVar5,fVar11 + (fVar16 - fVar11) * fVar5,
                  fVar3 + (fVar15 - fVar3) * fVar5,*(undefined4 *)(param_1 + 0x17c),
                  *(undefined4 *)(param_1 + 0xa4));
      glUniform4fv(*(undefined4 *)(param_1 + 0xb0),1,param_1 + 0x168);
      glUniform4f(uVar10,fVar14,uVar9,uVar7,*(undefined4 *)(param_1 + 0xbc));
      memcpy(auStack_2b8,(undefined4 *)(param_1 + 0x68),0xf8);
      FUN_002ce1a0(this,auStack_2b8);
    }
    if ((uVar4 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_b8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00346820  FUN_00346820  size=300

void FUN_00346820(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  plVar1 = (long *)(param_1 + 0x1a818);
  if (((*(uint *)(param_1 + 0x1a890) & 0x101) == 0) &&
     ((*(byte *)(param_1 + 0x1a898) >> 2 & 1) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x1a890) >> 0x12 & 1;
  }
  if (*plVar1 != 0) {
    uVar2 = ((uint)(*(ulong *)(param_1 + 0x1a888) >> 2) & 1 |
            (uint)((*(uint *)(param_1 + 0x1a880) & 0x101) != 0)) &
            *(uint *)(param_1 + 0x1a880) >> 0x12;
    if (uVar2 == 0 && uVar5 == 1) {
      *(undefined4 *)(param_1 + 0x1a6f9) = 1;
      iVar3 = MrFreespaceSendGuardianEvent(*plVar1,4);
      *(undefined1 *)(param_1 + 0x1a934) = 0;
      pcVar4 = "~~Sending Freespace Guardian event MR_FREESPACE_GUARDIAN_SETUP_STARTED";
    }
    else {
      if (uVar5 != 0 || uVar2 != 1) {
        return;
      }
      *(undefined4 *)(param_1 + 0x1a6f9) = 1;
      iVar3 = MrFreespaceSendGuardianEvent(*plVar1,5);
      pcVar4 = "~~Sending Freespace Guardian event MR_FREESPACE_GUARDIAN_SETUP_ENDED";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",pcVar4);
    if (iVar3 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceSendGuardianEvent failed, error code: %d",iVar3);
      return;
    }
  }
  return;
}


// ==== 00431924  InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrPlaneTrackerFB_T*, unsigned long*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrPlaneTrackerFB_T*, unsigned long*)) */

void InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrPlaneTrackerFB_T_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 0043147c with catch @ 00431928 */
  uVar1 = xrGetInstanceProcAddr();
                    /* catch() { ... } // from try @ 00431454 with catch @ 00431940 */
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* catch() { ... } // from try @ 0043142c with catch @ 00431958 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 004315b4  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrPlaneCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrPlaneCreateInfoFB const*,
   XrSpace_T**)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrPlaneCreateInfoFB_ptr_XrSpace_T_ptr_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 004318cc  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrPlaneTrackerBaseCreateInfoFB const*,
   XrPlaneTrackerFB_T**, unsigned long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*,
   XrPlaneTrackerBaseCreateInfoFB const*, XrPlaneTrackerFB_T**, unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrPlaneTrackerBaseCreateInfoFB_ptr_XrPlaneTrackerFB_T_ptr_ptr_ulong_ptr
               *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
                    /* catch() { ... } // from try @ 004314e4 with catch @ 004318e0 */
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* catch() { ... } // from try @ 004314bc with catch @ 004318f8 */
                    /* catch() { ... } // from try @ 0043149c with catch @ 00431910 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 004316bc  InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrRoomEntityCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrRoomEntityCreateInfoFB
   const*, XrSpace_T**)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrRoomEntityCreateInfoFB_ptr_XrSpace_T_ptr_ptr
               *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 004316e8 to 005316ff has its CatchHandler @ 00431860 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 00431874  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrBoundary2DFB*)>(XrInstance_T*, char
   const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrBoundary2DFB*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrBoundary2DFB_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
                    /* catch() { ... } // from try @ 00431560 with catch @ 00431898 */
  if ((int)uVar1 != 0) {
                    /* catch() { ... } // from try @ 00431524 with catch @ 004318b0 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
                    /* catch() { ... } // from try @ 00431504 with catch @ 004318c8 */
  return;
}


// ==== 0043176c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrPlaneUpdateInfoFB
   const*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrPlaneUpdateInfoFB
   const*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrPlaneUpdateInfoFB_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 0043176c to 0053198b has its CatchHandler @ 00431380 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 00431664  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrRect2Df*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSession_T*, XrSpace_T*, XrRect2Df*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrRect2Df_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 004316ac to 005316c7 has its CatchHandler @ 00431864 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 0043181c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrSemanticLabelsFB*)>(XrInstance_T*,
   char const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrSemanticLabelsFB*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrSemanticLabelsFB_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 00431758 with catch @ 00431820 */
                    /* catch() { ... } // from try @ 0043171c with catch @ 00431824 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* catch() { ... } // from try @ 0043163c with catch @ 0043185c */
                    /* catch() { ... } // from try @ 004316e8 with catch @ 00431860 */
                    /* catch() { ... } // from try @ 004316ac with catch @ 00431864 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 004317c4  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrVolumeUpdateInfoFB
   const*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrVolumeUpdateInfoFB
   const*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrVolumeUpdateInfoFB_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 0043129c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpatialAnchorCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpatialAnchorCreateInfoFB
   const*, XrSpace_T**)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpatialAnchorCreateInfoFB_ptr_XrSpace_T_ptr_ptr
               *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 00431714  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpatialEntityRebaseSpaceInfoFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpatialEntityRebaseSpaceInfoFB
   const*, unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpatialEntityRebaseSpaceInfoFB_ptr_ulong_ptr
               *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 0043171c to 00531737 has its CatchHandler @ 00431824 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 00431758 to 0053176b has its CatchHandler @ 00431820 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 0043160c  InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrVolumeCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrVolumeCreateInfoFB
   const*, XrSpace_T**)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrVolumeCreateInfoFB_ptr_XrSpace_T_ptr_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 0043163c to 00531657 has its CatchHandler @ 0043185c */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}


// ==== 00432b24  IsActiveGuardianTrackedChangedDumpsysEvent  size=68

/* OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::IsActiveGuardianTrackedChangedDumpsysEvent(bool,
   bool) */

void __thiscall
OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::
IsActiveGuardianTrackedChangedDumpsysEvent
          (IsActiveGuardianTrackedChangedDumpsysEvent *this,bool param_1,bool param_2)

{
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "IsActiveGuardianTrackedChanged";
  this[0x28] = (IsActiveGuardianTrackedChangedDumpsysEvent)param_1;
  *(undefined ***)this = &PTR__DumpsysEvent_00518b10;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  this[0x29] = (IsActiveGuardianTrackedChangedDumpsysEvent)param_2;
  return;
}


// ==== 0045f08c  MrCompositionLayerAddPassthroughSurface  size=24

undefined8
MrCompositionLayerAddPassthroughSurface
          (undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  
  if ((param_3 != 0) && (0 < param_4)) {
    uVar1 = FUN_0045f0a4();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 0045f210  MrCompositionLayerAddPassthroughSurfaceVrApi  size=20

void MrCompositionLayerAddPassthroughSurfaceVrApi
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_0045f0a4(param_1,param_2,0,0,param_3,param_4);
  return;
}


// ==== 0045f224  MrCompositionLayerAddPassthroughSurfaceXrExt  size=36

/* MrCompositionLayerAddPassthroughSurfaceXrExt(MrCompositionLayer_T*, MrTriangleMesh_T*, MrMatrix4f
   const*, MrPassthroughGeometryInstance_T**) */

void MrCompositionLayerAddPassthroughSurfaceXrExt
               (MrCompositionLayer_T *param_1,MrTriangleMesh_T *param_2,MrMatrix4f *param_3,
               MrPassthroughGeometryInstance_T **param_4)

{
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x0,"Fatal error",
             "MrCompositionLayerAddPassthroughSurfaceXrExt should only be called by the XR extension"
             ,0x56);
}


// ==== 00460368  MrCompositionLayerAssignShader  size=148

/* MrCompositionLayerAssignShader(MrCompositionLayer_T*, MrShaderProgram_T*) */

undefined8 MrCompositionLayerAssignShader(MrCompositionLayer_T *param_1,MrShaderProgram_T *param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_2,uVar2);
      if ((plVar3 != (long *)0x0) && (lVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x004603e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x68))(plVar3,lVar4);
        return uVar5;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 00460090  MrCompositionLayerConfigureOvr  size=156

/* MrCompositionLayerConfigureOvr(MrCompositionLayer_T*, ovrPosef_ const*, double, ovrLayer_Union_*)
    */

undefined8
MrCompositionLayerConfigureOvr
          (MrCompositionLayer_T *param_1,ovrPosef_ *param_2,double param_3,ovrLayer_Union_ *param_4)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
      if (param_2 == (ovrPosef_ *)0x0) {
        return 0xfffffffd;
      }
      if (param_4 == (ovrLayer_Union_ *)0x0) {
        return 0xfffffffd;
      }
                    /* WARNING: Could not recover jumptable at 0x00460110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x50))(param_3,plVar3,param_2,param_4);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045fff4  MrCompositionLayerConfigureVr  size=156

undefined8
MrCompositionLayerConfigureVr(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_2,uVar2);
    if (plVar3 != (long *)0x0) {
      if (param_3 == 0) {
        return 0xfffffffd;
      }
      if (param_4 == 0) {
        return 0xfffffffd;
      }
                    /* WARNING: Could not recover jumptable at 0x00460074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x48))(param_1,plVar3,param_3,param_4);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045ff04  MrCompositionLayerConfigureXrProxy  size=120

/* MrCompositionLayerConfigureXrProxy(MrCompositionLayer_T*, XrCompositionLayerProxyFB*) */

undefined8
MrCompositionLayerConfigureXrProxy(MrCompositionLayer_T *param_1,XrCompositionLayerProxyFB *param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
      if (param_2 == (XrCompositionLayerProxyFB *)0x0) {
        return 0xfffffffd;
      }
                    /* WARNING: Could not recover jumptable at 0x0045ff5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x40))(plVar3,param_2);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045f2e8  MrCompositionLayerEnumerateProjectionSurfaces  size=316

ulong MrCompositionLayerEnumerateProjectionSurfaces
                (undefined8 param_1,uint param_2,uint *param_3,long param_4)

{
  long lVar1;
  HandleManager *pHVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  TriangleMeshGeometryInstance *local_68;
  void *local_60;
  void *local_58;
  long local_48;
  
  pHVar2 = DAT_0054bc68;
  lVar1 = tpidr_el0;
                    /* try { // try from 0045f304 to 0055f30f has its CatchHandler @ 0045f3f8 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0045f310 to 0055f417 has its CatchHandler @ 0045f130 */
  if (DAT_0054bc68 == (HandleManager *)0x0) {
LAB_0045f3c4:
    uVar7 = 0xfffffffc;
  }
  else {
    uVar3 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar5 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar3);
    if (plVar5 == (long *)0x0) goto LAB_0045f3c4;
    if (param_2 == 0) {
                    /* catch() { ... } // from try @ 0045f304 with catch @ 0045f3f8 */
                    /* catch() { ... } // from try @ 0045f2c8 with catch @ 0045f3fc */
      uVar7 = (**(code **)(*plVar5 + 0xa8))(plVar5,0,param_3,0);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return uVar7;
      }
      goto LAB_0045f420;
    }
    local_68 = (TriangleMeshGeometryInstance *)0x0;
    std::__ndk1::
    vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
    ::vector((vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
              *)&local_60,(ulong)param_2,&local_68);
    uVar4 = (**(code **)(*plVar5 + 0xa8))(plVar5,param_2,param_3,local_60);
    uVar7 = (ulong)uVar4;
    if ((-1 < (int)uVar4) && (*param_3 != 0)) {
      uVar6 = 0;
      do {
        *(undefined8 *)(param_4 + uVar6 * 8) =
             *(undefined8 *)(*(long *)((long)local_60 + uVar6 * 8) + 8);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *param_3);
    }
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar7;
  }
LAB_0045f420:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00475ebc  MrCompositionLayerGeometryInstanceOperationTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

int mr::MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 00475ef0 to 00575eff has its CatchHandler @ 00476254 */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrCompositionLayerGeometryInstanceOperation");
    iVar6 = 1;
  }
  else {
    if (((MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrCompositionLayerGeometryInstanceOperation");
                    /* try { // try from 0047605c to 0057608f has its CatchHandler @ 004762c8 */
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
                    /* try { // try from 00475f24 to 00575f2b has its CatchHandler @ 00476250 */
    if (((MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
                    /* try { // try from 00476094 to 0057609b has its CatchHandler @ 004762c4 */
      pcVar2 = DAT_00550458;
      uVar4 = DAT_00550450;
      if ((MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_00550449;
        uVar4 = (ulong)(MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
                    /* try { // try from 004760b4 to 005760bb has its CatchHandler @ 004762ac */
      }
      __cxa_guard_release(&MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
                    /* try { // try from 00475f30 to 00575f3b has its CatchHandler @ 0047625c */
                    /* try { // try from 00475f3c to 00575f63 has its CatchHandler @ 00475eb8 */
    if (((MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::
                 calcRPCHash<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>
                           ("MrCompositionLayerGeometryInstanceOperation");
      __cxa_guard_release(&MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00475f64 to 00575f6b has its CatchHandler @ 00476264 */
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
                    /* try { // try from 00475f94 to 00575fa7 has its CatchHandler @ 00476260 */
    iVar6 = reflect::
            CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrCompositionLayerGeometryInstanceOperation",uVar7,uVar8,param_2,param_3,
                       param_4,param_5,param_6);
                    /* try { // try from 00475fa8 to 0057605b has its CatchHandler @ 00475eb8 */
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerGeometryInstanceOperation",iVar6);
    }
  }
  return iVar6;
}


// ==== 0045ff7c  MrCompositionLayerGetId  size=120

/* MrCompositionLayerGetId(MrCompositionLayer_T*, int*) */

undefined8 MrCompositionLayerGetId(MrCompositionLayer_T *param_1,int *param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  
  pHVar1 = DAT_0054bc68;
  if (param_2 == (int *)0x0) {
    uVar5 = 0xfffffffd;
  }
  else {
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
      plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
      if (plVar4 != (long *)0x0) {
        iVar3 = (**(code **)(*plVar4 + 0x18))();
        *param_2 = iVar3;
        return 0;
      }
    }
    uVar5 = 0xfffffffc;
  }
  return uVar5;
}


// ==== 004643b4  MrCompositionLayerMrService  size=116

/* mr::MrCompositionLayerMrService::MrCompositionLayerMrService(mr::MrSessionInterface&,
   mr::MrPassthroughFeature&, mr::LayerServiceClientInterface&) */

void __thiscall
mr::MrCompositionLayerMrService::MrCompositionLayerMrService
          (MrCompositionLayerMrService *this,MrSessionInterface *param_1,
          MrPassthroughFeature *param_2,LayerServiceClientInterface *param_3)

{
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(MrPassthroughFeature **)(this + 0x28) = param_2;
  *(LayerServiceClientInterface **)(this + 0x30) = param_3;
  *(undefined2 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0xffffffff00000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(MrCompositionLayerMrService **)(this + 0x50) = this + 0x50;
  *(MrCompositionLayerMrService **)(this + 0x58) = this + 0x50;
  *(undefined8 *)(this + 0x60) = 0;
  *(MrCompositionLayerMrService **)(this + 0x68) = this + 0x68;
  *(MrCompositionLayerMrService **)(this + 0x70) = this + 0x68;
  *(undefined ***)this = &PTR__MrCompositionLayerMrService_00519818;
  *(undefined **)(this + 0x18) = &DAT_005198f0;
  *(MrSessionInterface **)(this + 0x20) = param_1;
  *(undefined8 *)(this + 0x78) = 0;
  return;
}


// ==== 0045fe50  MrCompositionLayerPause  size=88

undefined8 MrCompositionLayerPause(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045fe94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x30))();
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 004603fc  MrCompositionLayerRemoveShader  size=148

/* MrCompositionLayerRemoveShader(MrCompositionLayer_T*, MrShaderProgram_T*) */

undefined8 MrCompositionLayerRemoveShader(MrCompositionLayer_T *param_1,MrShaderProgram_T *param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_2,uVar2);
      if ((plVar3 != (long *)0x0) && (lVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00460478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x70))(plVar3,lVar4);
        return uVar5;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 0045fea8  MrCompositionLayerResume  size=88

undefined8 MrCompositionLayerResume(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045feec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x38))();
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0046012c  MrCompositionLayerSetHandsIntensity  size=132

undefined8 MrCompositionLayerSetHandsIntensity(undefined8 param_1,int *param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
      if ((param_2 != (int *)0x0) && (*param_2 == 0x33)) {
                    /* WARNING: Could not recover jumptable at 0x00460190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,param_2);
        return uVar4;
      }
      return 0xfffffffd;
    }
  }
  return 0xfffffffc;
}


// ==== 00472e3c  MrCompositionLayerSetHandsIntensityTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq
   const&, MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrCompositionLayerSetHandsIntensityTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 00472e3c to 00572f4b has its CatchHandler @ 00472e3c
                       catch() { ... } // from try @ 00472e3c with catch @ 00472e3c
                       catch() { ... } // from try @ 00472f54 with catch @ 00472e3c
                       catch() { ... } // from try @ 00472fa8 with catch @ 00472e3c
                       catch() { ... } // from try @ 00472ff8 with catch @ 00472e3c */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrCompositionLayerSetHandsIntensity");
    iVar6 = 1;
  }
  else {
                    /* try { // try from 00472fa8 to 00572fef has its CatchHandler @ 00472e3c */
    if (((MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrCompositionLayerSetHandsIntensity");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
                    /* try { // try from 00472ff0 to 00572ff7 has its CatchHandler @ 00473068 */
    }
                    /* try { // try from 00472ff8 to 005730ab has its CatchHandler @ 00472e3c */
    if (((MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_00550278;
      uVar4 = DAT_00550270;
      if ((MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_00550269;
        uVar4 = (ulong)(MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
                    /* catch() { ... } // from try @ 00472ff0 with catch @ 00473068 */
    if (((MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 00472fa0 with catch @ 0047306c */
                    /* catch() { ... } // from try @ 00472f4c with catch @ 00473070 */
      MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>
                           ("MrCompositionLayerSetHandsIntensity");
      __cxa_guard_release(&MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrCompositionLayerSetHandsIntensity",uVar7,uVar8,param_2,param_3,param_4,
                       param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 00472f4c to 00572f53 has its CatchHandler @ 00473070 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerSetHandsIntensity",iVar6);
                    /* try { // try from 00472f54 to 00572f9f has its CatchHandler @ 00472e3c */
    }
  }
                    /* try { // try from 00472fa0 to 00572fa7 has its CatchHandler @ 0047306c */
  return iVar6;
}


// ==== 00473a5c  MrCompositionLayerSetShaderUniformsTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq
   const&, MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrCompositionLayerSetShaderUniformsTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrCompositionLayerSetShaderUniforms");
    iVar6 = 1;
                    /* try { // try from 00473b9c to 00573b9f has its CatchHandler @ 00474088 */
  }
  else {
    if (((MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrCompositionLayerSetShaderUniforms");
                    /* try { // try from 00473bec to 00573bf7 has its CatchHandler @ 00474080 */
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
                    /* try { // try from 00473acc to 00573b57 has its CatchHandler @ 00473acc
                       catch() { ... } // from try @ 00473acc with catch @ 00473acc
                       catch() { ... } // from try @ 00473c98 with catch @ 00473acc
                       catch() { ... } // from try @ 00473ed8 with catch @ 00473acc
                       catch() { ... } // from try @ 00473f74 with catch @ 00473acc
                       catch() { ... } // from try @ 00473fd8 with catch @ 00473acc
                       catch() { ... } // from try @ 004740ac with catch @ 00473acc */
                    /* try { // try from 00473c20 to 00573c2b has its CatchHandler @ 0047407c */
    if (((MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_005502d8;
      uVar4 = DAT_005502d0;
      if ((MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_005502c9;
        uVar4 = (ulong)(MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
                    /* try { // try from 00473c5c to 00573c63 has its CatchHandler @ 00474078 */
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
                    /* try { // try from 00473c84 to 00573c97 has its CatchHandler @ 00474040 */
    if (((MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrCompositionLayerSetUniformsReq,MrResult>
                           ("MrCompositionLayerSetShaderUniforms");
                    /* try { // try from 00473c98 to 00573cdf has its CatchHandler @ 00473acc */
      __cxa_guard_release(&MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrCompositionLayerSetUniformsReq,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrCompositionLayerSetShaderUniforms",uVar7,uVar8,param_2,param_3,param_4,
                       param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 00473b58 to 00573b5f has its CatchHandler @ 004740a0 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerSetShaderUniforms",iVar6);
    }
  }
                    /* try { // try from 00473bb0 to 00573bc3 has its CatchHandler @ 00474084 */
  return iVar6;
}


// ==== 00472524  MrCompositionLayerSetStyleTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq
   const&, MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrCompositionLayerSetStyleTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472504 with catch @ 00472644
                        */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrCompositionLayerSetStyle");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472444 with catch @ 00472660
                        */
    iVar6 = 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472404 with catch @ 00472664
                        */
  }
  else {
    if (((MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrCompositionLayerSetStyle");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_00550218;
      uVar4 = DAT_00550210;
      if ((MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_00550209;
        uVar4 = (ulong)(MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrCompositionLayerSetStyleReq,MrResult>
                           ("MrCompositionLayerSetStyle");
      __cxa_guard_release(&MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrCompositionLayerSetStyleReq,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,"MrCompositionLayerSetStyle"
                       ,uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004723c4 with catch @ 00472668
                        */
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerSetStyle",iVar6);
    }
  }
                    /* try { // try from 0047266c to 005727d7 has its CatchHandler @ 0047266c
                       catch() { ... } // from try @ 0047266c with catch @ 0047266c
                       catch() { ... } // from try @ 004727e4 with catch @ 0047266c */
  return iVar6;
}


// ==== 0045eabc  MrCompositionLayerSetStyleXrExt  size=196

/* MrCompositionLayerSetStyleXrExt(MrCompositionLayer_T*, XrPassthroughStyleFB const*) */

void MrCompositionLayerSetStyleXrExt(MrCompositionLayer_T *param_1,XrPassthroughStyleFB *param_2)

{
  long lVar1;
  HandleManager *pHVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  pHVar2 = DAT_0054bc68;
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0045eaa0 with catch @ 0045ead4 */
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 == (XrPassthroughStyleFB *)0x0) {
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              ((CheckFormatter<> *)0x1,"(style) != nullptr",&DAT_00232a58,0);
  }
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar3 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar3);
    if (plVar4 != (long *)0x0) {
      local_40 = *(undefined8 *)(param_2 + 0x20);
      uStack_58 = *(undefined8 *)(param_2 + 8);
      uStack_48 = *(undefined8 *)(param_2 + 0x18);
      uStack_50 = *(undefined8 *)(param_2 + 0x10);
      _local_60 = CONCAT44((int)((ulong)*(undefined8 *)param_2 >> 0x20),0xb);
      uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4,&local_60);
      goto LAB_0045eb3c;
    }
  }
  uVar5 = 0xfffffffc;
LAB_0045eb3c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0046d360  MrCompositionLayerShaderOperationTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest const&,
   MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrCompositionLayerShaderOperationTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 0046d37c to 0056d387 has its CatchHandler @ 0046d4b0 */
                    /* try { // try from 0046d38c to 0056d39b has its CatchHandler @ 0046d47c */
  FUN_003b5c24();
                    /* try { // try from 0046d39c to 0056d41b has its CatchHandler @ 0046d2a0 */
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* catch() { ... } // from try @ 0046d38c with catch @ 0046d47c */
                    /* catch() { ... } // from try @ 0046d41c with catch @ 0046d498 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrCompositionLayerShaderOperation");
    iVar6 = 1;
  }
  else {
    if (((MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
                    /* try { // try from 0046d4e4 to 0056d597 has its CatchHandler @ 0046d4e4
                       catch() { ... } // from try @ 0046d4e4 with catch @ 0046d4e4
                       catch() { ... } // from try @ 0046d5dc with catch @ 0046d4e4
                       catch() { ... } // from try @ 0046d674 with catch @ 0046d4e4 */
      FUN_002ca5f0(&MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrCompositionLayerShaderOperation");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_0054fe70;
      uVar4 = DAT_0054fe68;
      if ((MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_0054fe61;
        uVar4 = (ulong)(MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
                    /* try { // try from 0046d598 to 0056d5bb has its CatchHandler @ 0046d700 */
      MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrPresentationRequest,MrResult>
                           ("MrCompositionLayerShaderOperation");
      __cxa_guard_release(&MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
                    /* try { // try from 0046d41c to 0056d433 has its CatchHandler @ 0046d498 */
    puVar1 = &MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
                    /* try { // try from 0046d434 to 0056d4e3 has its CatchHandler @ 0046d2a0 */
    iVar6 = reflect::CallServerRPC<mr::MrPresentationRequest,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrCompositionLayerShaderOperation",uVar7,uVar8,param_2,param_3,param_4,
                       param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerShaderOperation",iVar6);
    }
  }
                    /* catch() { ... } // from try @ 0046d37c with catch @ 0046d4b0 */
                    /* catch() { ... } // from try @ 0046d358 with catch @ 0046d4c0 */
  return iVar6;
}


// ==== 0045eb80  MrCreateTriangleMesh  size=240

void MrCreateTriangleMesh(undefined8 param_1,MrTriangleMeshCreateInfo *param_2,undefined8 *param_3)

{
  long lVar1;
  HandleManager *pHVar2;
  undefined4 uVar3;
  MrSessionInterface *pMVar4;
  undefined8 uVar5;
  TriangleMeshDelegate *pTVar6;
  TriangleMeshSdk *local_50;
  long local_48;
  
  pHVar2 = DAT_0054bc68;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar3 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    pMVar4 = (MrSessionInterface *)
             mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar3);
    pHVar2 = DAT_0054bc68;
    if (pMVar4 != (MrSessionInterface *)0x0) {
      if (param_2 == (MrTriangleMeshCreateInfo *)0x0) {
        uVar5 = 0xfffffffd;
      }
      else {
                    /* try { // try from 0045ebd8 to 0055ec4b has its CatchHandler @ 0045ebd8
                       catch() { ... } // from try @ 0045ebd8 with catch @ 0045ebd8
                       catch() { ... } // from try @ 0045ec70 with catch @ 0045ebd8
                       catch() { ... } // from try @ 0045ecf0 with catch @ 0045ebd8 */
        uVar5 = 0xfffffffd;
        if ((param_3 != (undefined8 *)0x0) && (*(int *)param_2 == 0x1f)) {
          local_50 = (TriangleMeshSdk *)0x0;
          pTVar6 = (TriangleMeshDelegate *)(**(code **)(*(long *)pMVar4 + 0x70))(pMVar4);
          uVar5 = mr::TriangleMeshFactory::createTriangleMesh
                            (param_2,pHVar2,pMVar4,pTVar6,&local_50);
          if (-1 < (int)uVar5) {
            *param_3 = *(undefined8 *)(local_50 + 8);
          }
        }
      }
      goto LAB_0045ec3c;
    }
  }
  uVar5 = 0xfffffffc;
LAB_0045ec3c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0045ec4c to 0055ec6f has its CatchHandler @ 0045ed2c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0045ec70  MrCreateTriangleMeshImmutable  size=272

void MrCreateTriangleMeshImmutable
               (undefined8 param_1,MrTriangleMeshImmutableCreateInfo *param_2,undefined8 *param_3)

{
  long lVar1;
  HandleManager *pHVar2;
  undefined4 uVar3;
  MrSessionInterface *pMVar4;
  undefined8 uVar5;
  TriangleMeshDelegate *pTVar6;
  TriangleMeshSdk *local_50;
  long local_48;
  
  pHVar2 = DAT_0054bc68;
                    /* try { // try from 0045ec70 to 0055eca3 has its CatchHandler @ 0045ebd8 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
                    /* try { // try from 0045eca4 to 0055ecef has its CatchHandler @ 0045ed2c */
    uVar3 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    pMVar4 = (MrSessionInterface *)
             mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar3);
    pHVar2 = DAT_0054bc68;
    if (pMVar4 != (MrSessionInterface *)0x0) {
      if (param_2 != (MrTriangleMeshImmutableCreateInfo *)0x0) {
        uVar5 = 0xfffffffd;
        if ((param_3 == (undefined8 *)0x0) || (*(int *)param_2 != 0x20)) goto LAB_0045ed54;
                    /* try { // try from 0045ecf0 to 0055ed3f has its CatchHandler @ 0045ebd8 */
        if ((*(long *)(param_2 + 0x18) != 0) &&
           (((*(int *)(param_2 + 0x10) != 0 && (*(long *)(param_2 + 0x28) != 0)) &&
            (*(int *)(param_2 + 0x20) != 0)))) {
          local_50 = (TriangleMeshSdk *)0x0;
          pTVar6 = (TriangleMeshDelegate *)(**(code **)(*(long *)pMVar4 + 0x70))(pMVar4);
                    /* catch() { ... } // from try @ 0045ec4c with catch @ 0045ed2c
                       catch() { ... } // from try @ 0045eca4 with catch @ 0045ed2c */
          uVar5 = mr::TriangleMeshFactory::createTriangleMeshImmutable
                            (param_2,pHVar2,pMVar4,pTVar6,&local_50);
          if (-1 < (int)uVar5) {
                    /* try { // try from 0045ed40 to 0055edb3 has its CatchHandler @ 0045ed40
                       catch() { ... } // from try @ 0045ed40 with catch @ 0045ed40
                       catch() { ... } // from try @ 0045ee98 with catch @ 0045ed40 */
            *param_3 = *(undefined8 *)(local_50 + 8);
          }
          goto LAB_0045ed54;
        }
      }
      uVar5 = 0xfffffffd;
      goto LAB_0045ed54;
    }
  }
  uVar5 = 0xfffffffc;
LAB_0045ed54:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0045f248  MrDestroyPassthroughGeometryInstance  size=160

undefined8 MrDestroyPassthroughGeometryInstance(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
    lVar3 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (lVar3 != 0) {
      plVar5 = *(long **)(lVar3 + 0x20);
      if (plVar5 == (long *)0x0) {
                    /* try { // try from 0045f2d4 to 0055f303 has its CatchHandler @ 0045f130 */
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(layer) != nullptr",&DAT_00232a58,0);
      }
      uVar4 = (**(code **)(*plVar5 + 0xa0))(plVar5,lVar3);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0045f2b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar5 + 0x90))(plVar5,lVar3);
      return uVar4;
    }
  }
                    /* try { // try from 0045f2c8 to 0055f2d3 has its CatchHandler @ 0045f3fc */
  return 0xfffffffc;
}


// ==== 0045ed80  MrDestroyTriangleMesh  size=68

undefined4 MrDestroyTriangleMesh(MrTriangleMesh_T *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  lVar1 = FUN_0045edc4();
  uVar3 = 0xfffffffc;
  if (lVar1 != 0) {
    uVar2 = mr::TriangleMeshFactory::destroyTriangleMesh(param_1,DAT_0054bc68);
    uVar3 = 0;
    if ((uVar2 & 1) == 0) {
      uVar3 = 0xfffffffc;
    }
  }
                    /* try { // try from 0045edb4 to 0055edc3 has its CatchHandler @ 0045eed8 */
  return uVar3;
}


// ==== 004667c8  MrFreespaceFeatureMrServiceImpl  size=80

/* mr::MrFreespaceFeatureMrServiceImpl::MrFreespaceFeatureMrServiceImpl(mr::MrSessionInterface&,
   mr::FreespaceServiceClientInterface&) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::MrFreespaceFeatureMrServiceImpl
          (MrFreespaceFeatureMrServiceImpl *this,MrSessionInterface *param_1,
          FreespaceServiceClientInterface *param_2)

{
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(MrSessionInterface **)(this + 0x20) = param_1;
  *(FreespaceServiceClientInterface **)(this + 0x28) = param_2;
  this[0x30] = (MrFreespaceFeatureMrServiceImpl)0x0;
  *(undefined ***)this = &PTR__MrFreespaceFeatureMrServiceImpl_00519af8;
  *(undefined **)(this + 0x18) = &DAT_00519bb0;
  return;
}


// ==== 00460f5c  MrFreespaceGetGridSettings  size=108

/* MrFreespaceGetGridSettings(MrFreespaceFeature_T*, MrPlayspaceScanGridSettings*) */

undefined8
MrFreespaceGetGridSettings(MrFreespaceFeature_T *param_1,MrPlayspaceScanGridSettings *param_2)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
                    /* try { // try from 00460f60 to 00560f6f has its CatchHandler @ 00460fc0 */
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
                    /* try { // try from 00460f88 to 00560f8f has its CatchHandler @ 00460fa0 */
                    /* try { // try from 00460f90 to 00560ff3 has its CatchHandler @ 00460f30 */
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* catch() { ... } // from try @ 00460f88 with catch @ 00460fa0 */
                    /* WARNING: Could not recover jumptable at 0x00460fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x80))(plVar3,param_2);
      return uVar4;
    }
  }
                    /* catch() { ... } // from try @ 00460f60 with catch @ 00460fc0 */
  return 0xfffffffc;
}


// ==== 0046fd34  MrFreespaceGetGridSettingsTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceGetGridSettingsTraced(int const&,
   MrPlayspaceScanGridSettings&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

int mr::MrServiceIPCClient::MrFreespaceGetGridSettingsTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* try { // try from 0046fe54 to 0056fee7 has its CatchHandler @ 0046fe54
                       catch() { ... } // from try @ 0046fe54 with catch @ 0046fe54
                       catch() { ... } // from try @ 0046fef4 with catch @ 0046fe54
                       catch() { ... } // from try @ 0046ffd8 with catch @ 0046fe54 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceGetGridSettings");
    iVar6 = 1;
  }
  else {
                    /* catch() { ... } // from try @ 0046fd14 with catch @ 0046fd88 */
                    /* catch() { ... } // from try @ 0046fc70 with catch @ 0046fd8c */
    if (((MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrFreespaceGetGridSettings");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
                    /* try { // try from 0046fee8 to 0056fef3 has its CatchHandler @ 00470084 */
    }
                    /* try { // try from 0046fef4 to 0056ffcf has its CatchHandler @ 0046fe54 */
    if (((MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_00550098;
      uVar4 = DAT_00550090;
      if ((MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_00550089;
        uVar4 = (ulong)(MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<int,MrPlayspaceScanGridSettings>("MrFreespaceGetGridSettings")
      ;
      __cxa_guard_release(&MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrFreespaceGetGridSettingsTraced(int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<int,MrPlayspaceScanGridSettings>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,"MrFreespaceGetGridSettings"
                       ,uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceGetGridSettings",iVar6);
    }
  }
  return iVar6;
}


// ==== 00460fc8  MrFreespaceGetPlayspaceScanOutput  size=108

/* MrFreespaceGetPlayspaceScanOutput(MrFreespaceFeature_T*, MrPlayspaceScanOutput*) */

undefined8
MrFreespaceGetPlayspaceScanOutput(MrFreespaceFeature_T *param_1,MrPlayspaceScanOutput *param_2)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0046101c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x88))(plVar3,param_2);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 00470a88  MrFreespaceGetPlayspaceScanOutputTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceGetPlayspaceScanOutputTraced(int const&,
   mr::MrPlayspaceScanResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

int mr::MrServiceIPCClient::MrFreespaceGetPlayspaceScanOutputTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 00470a88 to 00570a8f has its CatchHandler @ 00470bc8 */
                    /* try { // try from 00470a90 to 00570b13 has its CatchHandler @ 00470840 */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* catch() { ... } // from try @ 00470b14 with catch @ 00470ba4 */
                    /* catch() { ... } // from try @ 004709f8 with catch @ 00470bbc */
                    /* catch() { ... } // from try @ 0047093c with catch @ 00470bc0 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrFreespaceGetPlayspaceScanOutput");
    iVar6 = 1;
                    /* catch() { ... } // from try @ 00470a88 with catch @ 00470bc8 */
  }
  else {
    if (((MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrFreespaceGetPlayspaceScanOutput");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_005500f8;
      uVar4 = DAT_005500f0;
      if ((MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_005500e9;
        uVar4 = (ulong)(MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<int,mr::MrPlayspaceScanResponse>
                           ("MrFreespaceGetPlayspaceScanOutput");
      __cxa_guard_release(&MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
                    /* try { // try from 00470b14 to 00570b1f has its CatchHandler @ 00470ba4 */
    uVar3 = *(uint *)(param_1 + 0x10);
                    /* try { // try from 00470b20 to 00570c03 has its CatchHandler @ 00470840 */
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrFreespaceGetPlayspaceScanOutputTraced(int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<int,mr::MrPlayspaceScanResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrFreespaceGetPlayspaceScanOutput",uVar7,uVar8,param_2,param_3,param_4,
                       param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceGetPlayspaceScanOutput",iVar6);
    }
  }
  return iVar6;
}


// ==== 00460ef0  MrFreespaceIsPlayspaceClear  size=108

/* MrFreespaceIsPlayspaceClear(MrFreespaceFeature_T*, unsigned int*) */

undefined8 MrFreespaceIsPlayspaceClear(MrFreespaceFeature_T *param_1,uint *param_2)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* catch() { ... } // from try @ 00460f90 with catch @ 00460f30 */
                    /* WARNING: Could not recover jumptable at 0x00460f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x78))(plVar3,param_2);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 00460e84  MrFreespaceSendGuardianEvent  size=108

/* MrFreespaceSendGuardianEvent(MrFreespaceFeature_T*, MrFreespaceGuardianEvent) */

undefined8 MrFreespaceSendGuardianEvent(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x70))(plVar3,param_2);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0046f398  MrFreespaceSendGuardianEventTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent const&,
   MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrFreespaceSendGuardianEventTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* catch() { ... } // from try @ 0046e9d0 with catch @ 0046f3c8 */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* catch() { ... } // from try @ 0046e75c with catch @ 0046f4c8 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceSendGuardianEvent"
                       );
    iVar6 = 1;
  }
  else {
                    /* catch() { ... } // from try @ 0046e6bc with catch @ 0046f508 */
    if (((MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrFreespaceSendGuardianEvent");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
                    /* catch() { ... } // from try @ 0046e65c with catch @ 0046f548 */
      __cxa_guard_release(&MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
                    /* catch() { ... } // from try @ 0046e934 with catch @ 0046f408 */
                    /* catch() { ... } // from try @ 0046e60c with catch @ 0046f550 */
                    /* catch() { ... } // from try @ 0046e5b8 with catch @ 0046f558 */
    if (((MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 0046e568 with catch @ 0046f560 */
                    /* catch() { ... } // from try @ 0046e51c with catch @ 0046f568 */
                    /* catch() { ... } // from try @ 0046e4d0 with catch @ 0046f570 */
      pcVar2 = DAT_00550010;
      uVar4 = DAT_00550008;
                    /* catch() { ... } // from try @ 0046e480 with catch @ 0046f578 */
      if ((MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_00550001;
        uVar4 = (ulong)(MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<MrFreespaceGuardianEvent,MrResult>
                           ("MrFreespaceSendGuardianEvent");
      __cxa_guard_release(&MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* catch() { ... } // from try @ 0046e894 with catch @ 0046f448 */
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<MrFreespaceGuardianEvent,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrFreespaceSendGuardianEvent",uVar7,uVar8,param_2,param_3,param_4,param_5,
                       param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 0046e7f8 with catch @ 0046f488 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSendGuardianEvent",iVar6);
    }
  }
  return iVar6;
}


// ==== 00460d74  MrFreespaceSetGuardianBoundary  size=136

/* MrFreespaceSetGuardianBoundary(MrFreespaceFeature_T*, int, float const*, int*) */

undefined8
MrFreespaceSetGuardianBoundary
          (MrFreespaceFeature_T *param_1,int param_2,float *param_3,int *param_4)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,param_2,param_3,param_4);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0046e808  MrFreespaceSetGuardianBoundaryTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

int mr::MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 0046e810 to 0056e893 has its CatchHandler @ 0046e274 */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* try { // try from 0046e934 to 0056e94b has its CatchHandler @ 0046f408 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrFreespaceSetGuardianBoundary");
    iVar6 = 1;
  }
  else {
    if (((MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrFreespaceSetGuardianBoundary");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
                    /* try { // try from 0046e9d0 to 0056e9e7 has its CatchHandler @ 0046f3c8 */
      pcVar2 = DAT_0054ff70;
      uVar4 = DAT_0054ff68;
                    /* try { // try from 0046e9e8 to 0056ea6b has its CatchHandler @ 0046e274 */
      if ((MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_0054ff61;
        uVar4 = (ulong)(MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                           ("MrFreespaceSetGuardianBoundary");
      __cxa_guard_release(&MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
                    /* try { // try from 0046e894 to 0056e8ab has its CatchHandler @ 0046f448 */
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
                    /* try { // try from 0046e8ac to 0056e933 has its CatchHandler @ 0046e274 */
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrFreespaceSetGuardianBoundary",uVar7,uVar8,param_2,param_3,param_4,param_5,
                       param_6);
    if (iVar6 == 0) {
                    /* try { // try from 0046e94c to 0056e9cf has its CatchHandler @ 0046e274 */
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSetGuardianBoundary",iVar6);
    }
  }
  return iVar6;
}


// ==== 00460dfc  MrFreespaceSetGuardianSurfaces  size=136

/* MrFreespaceSetGuardianSurfaces(MrFreespaceFeature_T*, int, float const*, int*) */

undefined8
MrFreespaceSetGuardianSurfaces
          (MrFreespaceFeature_T *param_1,int param_2,float *param_3,int *param_4)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x68))(plVar3,param_2,param_3,param_4);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0046f120  MrFreespaceSetGuardianSurfacesTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

int mr::MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* catch() { ... } // from try @ 0046ed80 with catch @ 0046f248 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrFreespaceSetGuardianSurfaces");
    iVar6 = 1;
  }
  else {
                    /* catch() { ... } // from try @ 0046efe0 with catch @ 0046f180 */
                    /* catch() { ... } // from try @ 0046ece4 with catch @ 0046f288 */
    if (((MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrFreespaceSetGuardianSurfaces");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
                    /* catch() { ... } // from try @ 0046ec44 with catch @ 0046f2c8 */
      __cxa_guard_release(&MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
                    /* catch() { ... } // from try @ 0046ef54 with catch @ 0046f188 */
    if (((MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_0054ffd0;
      uVar4 = DAT_0054ffc8;
      if ((MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_0054ffc1;
        uVar4 = (ulong)(MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
                    /* catch() { ... } // from try @ 0046eba4 with catch @ 0046f308 */
      MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
                    /* catch() { ... } // from try @ 0046eb04 with catch @ 0046f348 */
    if (((MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                           ("MrFreespaceSetGuardianSurfaces");
      __cxa_guard_release(&MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* catch() { ... } // from try @ 0046eeb8 with catch @ 0046f1c8 */
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrFreespaceSetGuardianSurfaces",uVar7,uVar8,param_2,param_3,param_4,param_5,
                       param_6);
                    /* catch() { ... } // from try @ 0046ee20 with catch @ 0046f208 */
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSetGuardianSurfaces",iVar6);
    }
  }
  return iVar6;
}


// ==== 00460d1c  MrIntrusionDetectionIsRunning  size=88

/* MrIntrusionDetectionIsRunning(MrFreespaceFeature_T*) */

uint MrIntrusionDetectionIsRunning(MrFreespaceFeature_T *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  HandleManager *pHVar3;
  long *plVar4;
  
  pHVar3 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar3 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar3,param_1,uVar1);
    if (plVar4 != (long *)0x0) {
      uVar2 = (**(code **)(*plVar4 + 0x28))();
      return uVar2 & 1;
    }
  }
  return 0xfc;
}


// ==== 00460cc4  MrIntrusionDetectionPause  size=88

/* MrIntrusionDetectionPause(MrFreespaceFeature_T*) */

undefined8 MrIntrusionDetectionPause(MrFreespaceFeature_T *param_1)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x20))();
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 00461034  MrIntrusionDetectionSetConfigV2  size=108

/* MrIntrusionDetectionSetConfigV2(MrFreespaceFeature_T*, MrIntrusionDetectionConfigV2 const*) */

undefined8
MrIntrusionDetectionSetConfigV2(MrFreespaceFeature_T *param_1,MrIntrusionDetectionConfigV2 *param_2)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00461088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x90))(plVar3,param_2);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 00471568  MrIntrusionDetectionSetConfigV2Traced  size=592

/* mr::MrServiceIPCClient::MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

int mr::MrServiceIPCClient::MrIntrusionDetectionSetConfigV2Traced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrIntrusionDetectionSetConfigV2");
    iVar6 = 1;
  }
  else {
                    /* try { // try from 004715bc to 005715d7 has its CatchHandler @ 004717f0 */
                    /* try { // try from 004716d0 to 005716e3 has its CatchHandler @ 004717b0 */
    if (((MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
                    /* try { // try from 004716e4 to 00571737 has its CatchHandler @ 00471514 */
      FUN_002ca5f0(&MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrIntrusionDetectionSetConfigV2");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
                    /* try { // try from 00471738 to 00571753 has its CatchHandler @ 004717a8 */
      pcVar2 = DAT_00550158;
      uVar4 = DAT_00550150;
      if ((MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_00550149;
        uVar4 = (ulong)(MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
                    /* try { // try from 00471754 to 005717f3 has its CatchHandler @ 00471514 */
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>
                           ("MrIntrusionDetectionSetConfigV2");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471738 with catch @ 004717a8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047165c with catch @ 004717ac
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004716d0 with catch @ 004717b0
                        */
      __cxa_guard_release(&MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
                    /* try { // try from 004715fc to 00571617 has its CatchHandler @ 004717ec */
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00471618 to 0057165b has its CatchHandler @ 00471514 */
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrIntrusionDetectionSetConfigV2",uVar7,uVar8,param_2,param_3,param_4,param_5
                       ,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 0047165c to 00571677 has its CatchHandler @ 004717ac */
                    /* try { // try from 00471678 to 005716cf has its CatchHandler @ 00471514 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrIntrusionDetectionSetConfigV2",iVar6);
    }
  }
  return iVar6;
}


// ==== 00460c6c  MrIntrusionDetectionStart  size=88

/* MrIntrusionDetectionStart(MrFreespaceFeature_T*) */

undefined8 MrIntrusionDetectionStart(MrFreespaceFeature_T *param_1)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x18))();
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 00462b5c  MrPassthroughFeatureMrServiceImpl  size=88

/* mr::MrPassthroughFeatureMrServiceImpl::MrPassthroughFeatureMrServiceImpl(mr::MrSessionInterface&,
   mr::InternalServiceClient&) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::MrPassthroughFeatureMrServiceImpl
          (MrPassthroughFeatureMrServiceImpl *this,MrSessionInterface *param_1,
          InternalServiceClient *param_2)

{
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(MrSessionInterface **)(this + 0x20) = param_1;
  *(InternalServiceClient **)(this + 0x28) = param_2;
  *(undefined2 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__MrPassthroughFeatureMrServiceImpl_00519560;
                    /* try { // try from 00462b9c to 00562bab has its CatchHandler @ 00462cc0 */
  *(undefined ***)(this + 0x18) = &PTR_initialize_005195f8;
  ShaderUsageTracker::ShaderUsageTracker((ShaderUsageTracker *)(this + 0x38));
  return;
}


// ==== 0045f66c  MrPassthroughGeometryInstanceGetTransformation  size=24

undefined8
MrPassthroughGeometryInstanceGetTransformation
          (MrPassthroughGeometryInstance_T *param_1,XrSpace_T *param_2,long param_3,
          MrMatrix4f *param_4)

{
  undefined8 uVar1;
  
  if ((param_2 != (XrSpace_T *)0x0) && (0 < param_3)) {
    uVar1 = MrPassthroughGeometryInstanceGetTransformationInternal(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 0045f5bc  MrPassthroughGeometryInstanceGetTransformationInternal  size=176

/* MrPassthroughGeometryInstanceGetTransformationInternal(MrPassthroughGeometryInstance_T*,
   XrSpace_T*, long, MrMatrix4f*) */

undefined8
MrPassthroughGeometryInstanceGetTransformationInternal
          (MrPassthroughGeometryInstance_T *param_1,XrSpace_T *param_2,long param_3,
          MrMatrix4f *param_4)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
    lVar3 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (lVar3 != 0) {
      plVar4 = *(long **)(lVar3 + 0x20);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045f634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar4 + 0xb8))(plVar4,lVar3,param_2,param_3,param_4);
        return uVar5;
      }
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"(layer) != nullptr",&DAT_00232a58,0);
    }
  }
  return 0xfffffffc;
}


// ==== 0045f6a8  MrPassthroughGeometryInstanceGetTransformationVrApi  size=16

void MrPassthroughGeometryInstanceGetTransformationVrApi
               (MrPassthroughGeometryInstance_T *param_1,MrMatrix4f *param_2)

{
  MrPassthroughGeometryInstanceGetTransformationInternal(param_1,(XrSpace_T *)0x0,0,param_2);
  return;
}


// ==== 0045f684  MrPassthroughGeometryInstanceGetTransformationXrExt  size=36

/* MrPassthroughGeometryInstanceGetTransformationXrExt(MrPassthroughGeometryInstance_T*,
   MrMatrix4f*) */

void MrPassthroughGeometryInstanceGetTransformationXrExt
               (MrPassthroughGeometryInstance_T *param_1,MrMatrix4f *param_2)

{
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x0,"Fatal error",
             "MrPassthroughGeometryInstanceGetTransformationXrExt should only be called by the XR extension"
             ,0x5d);
}


// ==== 0045f6b8  MrPassthroughGeometryInstanceGetTriangleMesh  size=108

undefined8 MrPassthroughGeometryInstanceGetTriangleMesh(undefined8 param_1,undefined8 *param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long lVar3;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
    lVar3 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if ((lVar3 != 0) && (*(long *)(lVar3 + 0x28) != 0)) {
      *param_2 = *(undefined8 *)(*(long *)(lVar3 + 0x28) + 8);
      return 0;
    }
  }
  return 0xfffffffc;
}


// ==== 0045f4c0  MrPassthroughGeometryInstanceSetTransformation  size=24

undefined8
MrPassthroughGeometryInstanceSetTransformation(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  
  if ((param_2 != 0) && (0 < param_3)) {
    uVar1 = FUN_0045f4d8();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 0045f5ac  MrPassthroughGeometryInstanceSetTransformationVrApi  size=16

void MrPassthroughGeometryInstanceSetTransformationVrApi(undefined8 param_1,undefined8 param_2)

{
  FUN_0045f4d8(param_1,0,0,param_2);
  return;
}


// ==== 0045f588  MrPassthroughGeometryInstanceSetTransformationXrExt  size=36

/* MrPassthroughGeometryInstanceSetTransformationXrExt(MrPassthroughGeometryInstance_T*, MrMatrix4f
   const*) */

void MrPassthroughGeometryInstanceSetTransformationXrExt
               (MrPassthroughGeometryInstance_T *param_1,MrMatrix4f *param_2)

{
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x0,"Fatal error",
             "MrPassthroughGeometryInstanceSetTransformationXrExt should only be called by the XR extension"
             ,0x5d);
}


// ==== 0045fc64  MrPassthroughIsRunning  size=88

uint MrPassthroughIsRunning(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  uint uVar3;
  long *plVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
    plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar4 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar4 + 0x28))();
      return uVar3 & 1;
    }
  }
  return 0xfc;
}


// ==== 0045fc0c  MrPassthroughPause  size=88

undefined8 MrPassthroughPause(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045fc50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x20))();
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 004601b0  MrPassthroughRequestShaderProgram  size=204

/* MrPassthroughRequestShaderProgram(MrPassthroughFeature_T*, char const*, MrShaderProgram_T**) */

int MrPassthroughRequestShaderProgram
              (MrPassthroughFeature_T *param_1,char *param_2,MrShaderProgram_T **param_3)

{
  long lVar1;
  HandleManager *pHVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  MrShaderProgram_T *pMVar6;
  long *local_50;
  long local_48;
  
  pHVar2 = DAT_0054bc68;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar3 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
    plVar5 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar3);
    if (plVar5 != (long *)0x0) {
      iVar4 = -3;
      if ((param_2 != (char *)0x0) && (param_3 != (MrShaderProgram_T **)0x0)) {
        local_50 = (long *)0x0;
        iVar4 = (**(code **)(*plVar5 + 0x68))(plVar5,param_2,&local_50);
        if (-1 < iVar4) {
          pMVar6 = (MrShaderProgram_T *)(**(code **)(*local_50 + 0x10))();
          *param_3 = pMVar6;
        }
      }
      goto LAB_0046024c;
    }
  }
  iVar4 = -4;
LAB_0046024c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


