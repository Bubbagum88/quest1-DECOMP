// rendering-gl part 2 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003bb99c  Glue::ServerStateDecoder  [checklist]
//   003bbb48  Glue::WriteIpcMessageHeaderAndBody  [checklist]
//   003bc718  Glue::ThreadEntryThunk  [checklist]
//   003c68a8  Glue::StdFunctionTarget_DebugCommand  [checklist]
//   003cbd84  Glue::StdFunctionTarget_DebugCommand  [checklist]
//   003d5490  Glue::Thunk  [checklist]
//   003d7eb0  Glue::Thunk  [checklist]
//   003e70b8  Glue::BuildTypeDescriptorGuardianSurfaceTransform  [checklist]
//   003e7304  Glue::BuildTypeDescriptorGuardianRemoteInfo  [checklist]
//   003e74d4  Glue::BuildTypeDescriptorGuardianSurfaceData  [checklist]
//   003e7a48  Glue::BuildTypeDescriptorBroadcastInitGuardianServiceEventData  [checklist]
//   003e7cd8  Glue::BuildTypeDescriptorGuardianSetConfigParamReq  [checklist]
//   003e7e54  Glue::BuildTypeDescriptorForceGuardianVisibleReq  [checklist]
//   003e84d4  Glue::BuildTypeDescriptorGuardianPackageInfo  [checklist]
//   003e85e8  Glue::BuildTypeDescriptorGuardianSystemAndMapState  [checklist]
//   003e8764  Glue::BuildTypeDescriptorGuardianParamValues  [checklist]
//   003fb11c  Glue::SharedPtrDeleterTypeCheck  [checklist]
//   003fbf2c  Glue::DescribeVectorGuardianSurfaceTransform  [checklist]
//   003fc4fc  Glue::DescribeArray96Bytes  [checklist]
//   003fd8f4  Glue::StdFunctionTarget_HandlerLambda  [checklist]
//   003fda98  Glue::StdFunctionTarget_Lambda1  [checklist]
//   003fdc24  Glue::StdFunctionTarget_Lambda2  [checklist]
//   003fddbc  Glue::StdFunctionTarget_Lambda3  [checklist]
//   003fdf54  Glue::StdFunctionTarget_Lambda4  [checklist]
//   003fe11c  Glue::StdFunctionTarget_Lambda5  [checklist]
//   003fe2a4  Glue::StdFunctionTarget_Lambda6  [checklist]
//   003fe3f0  Glue::StdFunctionTarget_Lambda7  [checklist]
//   003fe520  Glue::StdFunctionTarget_Lambda8  [checklist]
//   003fe670  Glue::StdFunctionTarget_Lambda9  [checklist]
//   003fe7c4  Glue::StdFunctionTarget_Lambda10  [checklist]
//   003fe950  Glue::StdFunctionTarget_Lambda11  [checklist]
//   003feadc  Glue::StdFunctionTarget_Lambda12  [checklist]
//   003fed48  Glue::StdFunctionTarget_Lambda13  [checklist]
//   003feee4  Glue::StdFunctionTarget_Lambda14  [checklist]
//   003ff09c  Glue::StdFunctionTarget_Lambda15  [checklist]
//   003ff234  Glue::StdFunctionTarget_Lambda16  [checklist]
//   003ff3cc  Glue::StdFunctionTarget_Lambda17  [checklist]
//   003ff55c  Glue::StdFunctionTarget_Lambda18  [checklist]
//   003ff7d0  Glue::StdFunctionTarget_Lambda19  [checklist]
//   003ff9e8  Glue::StdFunctionTarget_Lambda20  [checklist]
//   003ffb74  Glue::StdFunctionTarget_Lambda21  [checklist]
//   003ffd00  Glue::StdFunctionTarget_Lambda22  [checklist]
//   003ffeb8  Glue::StdFunctionTarget_Lambda23  [checklist]
//   00400054  Glue::StdFunctionTarget_Lambda24  [checklist]
//   004001a4  Glue::StdFunctionTarget_Lambda25  [checklist]
//   00400340  Glue::StdFunctionTarget_Lambda26  [checklist]
//   004005d8  Glue::StdFunctionTarget_Lambda27  [checklist]
//   00400770  Glue::StdFunctionTarget_Lambda28  [checklist]
//   0040093c  Glue::StdFunctionTarget_Lambda29  [checklist]
//   00400ac4  Glue::StdFunctionTarget_Lambda30  [checklist]
//   0036fbf4  Guardian::FloorHeightOnEnteringFloorStep  [checklist]
//   0037a08c  Guardian::DispatchByMode  [checklist]
//   003ca35c  Guardian::UpdateAllAlphas  [checklist]
//   003ca40c  Guardian::CalculateGuardianVisibility  [checklist]
//   003fb3e0  Guardian::PostClientEvent  [checklist]
//   003fd984  Guardian::GuardianSetConfigParamNoWait  [checklist]
//   003fdb28  Guardian::StartGuardianSetupNoWait  [checklist]
//   003fdcb4  Guardian::SetGuardianMode  [checklist]
//   003fde4c  Guardian::ClearGuardianDataNoWait  [checklist]
//   003fdfe4  Guardian::ClearSurfaceDataNoWait  [checklist]
//   003fe1ac  Guardian::ClearReturnPackageNoWait  [checklist]
//   003fe334  Guardian::SetActiveHandNoWait  [checklist]
//   003fe480  Guardian::SetGuardianLaserPoseOffsetNoWait  [checklist]
//   003fe5b0  Guardian::SetGuardianHitDialogNoWait  [checklist]
//   003fe700  Guardian::ForwardDialogResultNoWait  [checklist]
//   003fe854  Guardian::SetPassthroughFlagNoWait  [checklist]
//   003fe9e0  Guardian::ClearPassthroughFlagNoWait  [checklist]
//   003feb6c  Guardian::ReportServiceCrashNoWait  [checklist]
//   003fedd8  Guardian::OnShellVrModeChangeNoWait  [checklist]
//   003fef74  Guardian::ForceGuardianVisible  [checklist]
//   003ff12c  Guardian::ForceGuardianSetup  [checklist]
//   003ff2c4  Guardian::RequestPassthroughOnDemand  [checklist]
//   003ff45c  Guardian::CheckSupportedVrFeatures  [checklist]
//   003ff5ec  Guardian::GetGuardianSurfaceData  [checklist]
//   003ff860  Guardian::SetGuardianSurfaceCreationStep  [checklist]
//   003ffa78  Guardian::SetGuardianSurfaceCreationStepNoWait  [checklist]
//   003ffc04  Guardian::RequestAddSceneDataViaJson  [checklist]
//   003ffd90  Guardian::DisableGuardian  [checklist]
//   003fff48  Guardian::ForceGuardianPassthrough  [checklist]
//   004000e4  Guardian::GetIsGuardianDisabled  [checklist]
//   00400234  Guardian::SetIsGuardianDisabled  [checklist]
//   004003d0  Guardian::AddGuardianSurface  [checklist]
//   00400668  Guardian::RemoveGuardianSurface  [checklist]
//   00400800  Guardian::RequestSceneCaptureFlow  [checklist]
//   004009cc  Guardian::RequestSceneRealignmentFlow  [checklist]
//   00305930  GuardianFloor::BuildFloorPaintings  [checklist]
//   00308280  GuardianFloorPaintings::Draw  [checklist]
//   00309048  GuardianFloorPointer::Draw  [checklist]
//   00309278  GuardianFloorPointer::DrawPssVariant  [checklist]
//   00309f8c  GuardianFramebuffer__FUN_00309f8c  [neighbor]
//   0033fb0c  GuardianPlayspaceScanRenderer__FUN_0033fb0c  [neighbor]
//   0033fb18  GuardianPlayspaceScanRenderer__FUN_0033fb18  [neighbor]
//   0033fc40  GuardianPlayspaceScanRenderer::UpdateVoxelData  [tag]
//   00309824  GuardianRender::CreateLayerFramebuffer  [checklist]
//   00309e6c  GuardianRender::FreeRenderTargets  [checklist]
//   0034326c  GuardianRender::MrUpdateThreadEntry  [checklist]
//   003432ac  GuardianRender::MrUpdateThreadMain  [checklist]
//   00343dbc  GuardianRender::RenderThreadEntry  [checklist]
//   00343dfc  GuardianRender::RenderThreadMain  [checklist]
//   00344b08  GuardianRender::Initialize  [checklist]
//   003450fc  GuardianRender__FUN_003450fc  [neighbor]
//   00345104  GuardianRender__FUN_00345104  [neighbor]
//   003451c4  GuardianRender::InitMrSession  [checklist]
//   00345298  GuardianRender::SendBoundaryIfDirty  [checklist]
//   0034536c  GuardianRender__FUN_0034536c  [neighbor]
//   0034543c  GuardianRender__FUN_0034543c  [neighbor]
//   00345570  GuardianRender__FUN_00345570  [neighbor]
//   003456b8  GuardianRender::StartThreads  [checklist]
//   0034592c  GuardianRender__FUN_0034592c  [neighbor]
//   00345a50  GuardianRender__FUN_00345a50  [neighbor]
//   00345b80  GuardianRender__FUN_00345b80  [neighbor]
//   00345e4c  GuardianRender::InitGlContext  [checklist]
//   00346314  GuardianRender::ShutdownGlContext  [checklist]
//   003463d4  GuardianRender::RecreateEyeTargets  [checklist]
//   0034644c  GuardianRender::RebuildFramebuffers  [checklist]
//   003464ec  GuardianRender::InitGlResources  [checklist]
//   0034667c  GuardianRender::TeardownGlResources  [checklist]
//   00346780  GuardianRender__FUN_00346780  [neighbor]
//   003467ac  GuardianRender__FUN_003467ac  [neighbor]
//   00347070  GuardianRender__FUN_00347070  [neighbor]
//   00347470  GuardianRender::BeginFrame  [checklist]

// ==== 003bb99c  FUN_003bb99c  size=404

uint FUN_003bb99c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003a2000();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_003bbaf8;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_003bbaf8:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bbb48  FUN_003bbb48  size=164

uint FUN_003bbb48(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003a2000();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bc718  FUN_003bc718  size=28

undefined8 FUN_003bc718(undefined8 param_1)

{
  FUN_003bc938(param_1,param_1);
  return 0;
}


// ==== 003c68a8  FUN_003c68a8  size=80

long FUN_003c68a8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian26GuardianTransformHierarchyEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian26GuardianTransformHierarchyEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003cbd84  FUN_003cbd84  size=80

long FUN_003cbd84(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian21GuardianVisibilityMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian21GuardianVisibilityMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003d5490  FUN_003d5490  size=8

void FUN_003d5490(long param_1)

{
  FUN_003d52c8(param_1 + -0xe8);
  return;
}


// ==== 003d7eb0  FUN_003d7eb0  size=8

void FUN_003d7eb0(long param_1)

{
  FUN_003d7d90(param_1 + -0xe8);
  return;
}


// ==== 003e70b8  FUN_003e70b8  size=192

undefined * FUN_003e70b8(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 003e6ff0 with catch @ 003e70c8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003e6fe0 with catch @ 003e70d8 */
                    /* catch() { ... } // from try @ 003e7018 with catch @ 003e70dc */
  if (((DAT_0053f8a0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f8a0), iVar2 != 0)) {
    local_30 = 0x80;
    local_34[0] = 1;
    FUN_003e71ac(&local_50);
    FUN_003b4ca4(&DAT_0053f840,"GuardianSurfaceTransform",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f8a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f840;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7304  FUN_003e7304  size=188

undefined * FUN_003e7304(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053f908 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f908), iVar2 != 0)) {
    local_30 = 0x2c;
    local_34[0] = 0;
    FUN_003e73f4(&local_50);
    FUN_003eedf0(&DAT_0053f8a8,"GuardianRemoteInfo",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f908);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f8a8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e74d4  FUN_003e74d4  size=192

undefined * FUN_003e74d4(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053f970 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f970), iVar2 != 0)) {
    local_30 = 0xa0;
    local_34[0] = 1;
    FUN_003e75c8(&local_50);
    FUN_003b4454(&DAT_0053f910,"GuardianSurfaceData",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f970);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f910;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7a48  FUN_003e7a48  size=224

undefined * FUN_003e7a48(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 003e7a54 to 004e7acb has its CatchHandler @ 003e7a08 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fb10 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fb10), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003e7a44 with catch @ 003e7ab0 */
    local_54[0] = 0;
    local_50 = 1;
    pcStack_48 = "OnBoot";
    local_40 = 0;
    local_38 = FUN_00361954();
                    /* try { // try from 003e7acc to 004e7b67 has its CatchHandler @ 003e7acc
                       catch() { ... } // from try @ 003e7acc with catch @ 003e7acc
                       catch() { ... } // from try @ 003e7b70 with catch @ 003e7acc */
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4a44(&DAT_0053fab0,"BroadcastInitGuardianServiceEventData",&local_50,local_54,&local_70)
    ;
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_0053fb10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fab0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7cd8  FUN_003e7cd8  size=188

undefined * FUN_003e7cd8(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fbe0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fbe0), iVar2 != 0)) {
    local_30 = 8;
    local_34[0] = 0;
    FUN_003e7dc8(&local_50);
    FUN_003b46b4(&DAT_0053fb80,"GuardianSetConfigParamReq",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
                    /* catch() { ... } // from try @ 003e7d10 with catch @ 003e7d88 */
    __cxa_guard_release(&DAT_0053fbe0);
  }
                    /* try { // try from 003e7d10 to 004e7d17 has its CatchHandler @ 003e7d88 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003e7d18 to 004e7dc3 has its CatchHandler @ 003e7c74 */
    return &DAT_0053fb80;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7e54  FUN_003e7e54  size=188

undefined * FUN_003e7e54(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 003e7e60 to 004e7e67 has its CatchHandler @ 003e7ed8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003e7e68 to 004e7f13 has its CatchHandler @ 003e7dc4 */
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fc48 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fc48), iVar2 != 0)) {
    local_30 = 0x18;
    local_34[0] = 0;
    FUN_003e7f44(&local_50);
                    /* catch() { ... } // from try @ 003e7e60 with catch @ 003e7ed8 */
    FUN_003b4584(&DAT_0053fbe8,"ForceGuardianVisibleReq",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053fc48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fbe8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e84d4  FUN_003e84d4  size=224

undefined * FUN_003e84d4(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 003e84e0 to 004e84eb has its CatchHandler @ 003e87ec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fde8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fde8), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x100;
    pcStack_48 = "PackageName";
                    /* try { // try from 003e854c to 004e8557 has its CatchHandler @ 003e87d8 */
    local_40 = 0;
    local_38 = FUN_003fcb68();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4454(&DAT_0053fd88,"GuardianPackageInfo",&local_50,local_54,&local_70);
                    /* try { // try from 003e8594 to 004e859f has its CatchHandler @ 003e87e4 */
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_0053fde8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fd88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e85e8  FUN_003e85e8  size=188

undefined * FUN_003e85e8(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e8608 to 004e8613 has its CatchHandler @ 003e87e0 */
  if (((DAT_0053fe50 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fe50), iVar2 != 0)) {
                    /* try { // try from 003e8650 to 004e865b has its CatchHandler @ 003e87d0 */
    local_30 = 2;
    local_34[0] = 0;
    FUN_003e86d8(&local_50);
    FUN_003b46b4(&DAT_0053fdf0,"GuardianSystemAndMapState",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
                    /* try { // try from 003e868c to 004e8697 has its CatchHandler @ 003e87dc */
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053fe50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fdf0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8764  FUN_003e8764  size=188

undefined * FUN_003e8764(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003e86b4 with catch @ 003e87c0 */
                    /* catch() { ... } // from try @ 003e8188 with catch @ 003e87c4 */
  if (((DAT_0053feb8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053feb8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003e8144 with catch @ 003e87cc */
    local_30 = 0x44;
                    /* catch() { ... } // from try @ 003e8650 with catch @ 003e87d0 */
    local_34[0] = 0;
                    /* catch() { ... } // from try @ 003e85dc with catch @ 003e87d4 */
                    /* catch() { ... } // from try @ 003e854c with catch @ 003e87d8 */
    FUN_003e8854(&local_50);
                    /* catch() { ... } // from try @ 003e868c with catch @ 003e87dc */
                    /* catch() { ... } // from try @ 003e8608 with catch @ 003e87e0 */
                    /* catch() { ... } // from try @ 003e8594 with catch @ 003e87e4 */
                    /* catch() { ... } // from try @ 003e849c with catch @ 003e87e8 */
                    /* catch() { ... } // from try @ 003e84e0 with catch @ 003e87ec */
                    /* catch() { ... } // from try @ 003e8470 with catch @ 003e87f0 */
                    /* catch() { ... } // from try @ 003e8384 with catch @ 003e87f4 */
                    /* catch() { ... } // from try @ 003e83c8 with catch @ 003e87f8 */
    FUN_003b4454(&DAT_0053fe58,"GuardianParamValues",&local_30,local_34,&local_50);
                    /* catch() { ... } // from try @ 003e8358 with catch @ 003e87fc */
                    /* catch() { ... } // from try @ 003e8298 with catch @ 003e8800 */
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053feb8);
  }
                    /* catch() { ... } // from try @ 003e8754 with catch @ 003e8790 */
                    /* catch() { ... } // from try @ 003e86d0 with catch @ 003e8794 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003e86c0 with catch @ 003e87b0 */
    return &DAT_0053fe58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fb11c  FUN_003fb11c  size=80

long FUN_003fb11c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5gssdk37BroadcastInitGuardianServiceEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5gssdk37BroadcastInitGuardianServiceEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 0x18;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fbf2c  FUN_003fbf2c  size=144

undefined8 * FUN_003fbf2c(void)

{
  int iVar1;
  
                    /* try { // try from 003fbf2c to 004fbf33 has its CatchHandler @ 003fbf68 */
                    /* try { // try from 003fbf34 to 004fbf9f has its CatchHandler @ 003fbea0 */
                    /* catch() { ... } // from try @ 003fbf2c with catch @ 003fbf68 */
  if (((DAT_00541858 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00541858), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003fbee8 with catch @ 003fbf84 */
    DAT_00541838 = "std::vector<>";
    DAT_00541840 = 0x18;
    DAT_00541848 = 0xde32e6b1;
    DAT_0054184c = 0;
    DAT_00541830 = &DAT_005164e0;
    DAT_00541850 = FUN_003e70b8();
    __cxa_guard_release(&DAT_00541858);
  }
  return &DAT_00541830;
}


// ==== 003fc4fc  FUN_003fc4fc  size=144

undefined8 * FUN_003fc4fc(void)

{
  int iVar1;
  
  if (((DAT_00541888 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00541888), iVar1 != 0)) {
                    /* try { // try from 003fc53c to 004fc547 has its CatchHandler @ 003fc670 */
                    /* try { // try from 003fc548 to 004fc577 has its CatchHandler @ 003fc3a4 */
    DAT_00541868 = "std::array<>";
    DAT_00541870 = 0x60;
    DAT_00541878 = 0x8037a05d;
    DAT_0054187c = 0;
    DAT_00541860 = &PTR_FUN_00516538;
    DAT_00541880 = FUN_003e768c();
                    /* try { // try from 003fc578 to 004fc583 has its CatchHandler @ 003fc66c */
                    /* try { // try from 003fc584 to 004fc68b has its CatchHandler @ 003fc3a4 */
    __cxa_guard_release(&DAT_00541888);
  }
  return &DAT_00541860;
}


// ==== 003fd8f4  FUN_003fd8f4  size=80

long FUN_003fd8f4(long param_1,long param_2)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003fd850 with catch @ 003fd8fc */
                    /* catch() { ... } // from try @ 003fd998 with catch @ 003fd910 */
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_0") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_0"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fda98  FUN_003fda98  size=80

long FUN_003fda98(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_1") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_1"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fdc24  FUN_003fdc24  size=80

long FUN_003fdc24(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_2") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_2"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fddbc  FUN_003fddbc  size=80

long FUN_003fddbc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_3") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_3"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fdf54  FUN_003fdf54  size=80

long FUN_003fdf54(long param_1,long param_2)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003fde94 with catch @ 003fdf7c */
                    /* catch() { ... } // from try @ 003fde8c with catch @ 003fdf80 */
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_4") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_4"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fe11c  FUN_003fe11c  size=80

long FUN_003fe11c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_5") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_5"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fe2a4  FUN_003fe2a4  size=80

long FUN_003fe2a4(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 003fe2c0 to 004fe2f7 has its CatchHandler @ 003fe3e4 */
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_6") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_6"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fe3f0  FUN_003fe3f0  size=80

long FUN_003fe3f0(long param_1,long param_2)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003fe1f8 with catch @ 003fe3f0 */
                    /* catch() { ... } // from try @ 003fe1e8 with catch @ 003fe3f4 */
                    /* catch() { ... } // from try @ 003fe1d0 with catch @ 003fe40c */
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_7") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_7"),
     iVar1 == 0)) {
                    /* catch() { ... } // from try @ 003fe4b4 with catch @ 003fe430 */
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fe520  FUN_003fe520  size=80

long FUN_003fe520(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_8") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_8"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fe670  FUN_003fe670  size=80

long FUN_003fe670(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 003fe698 to 004fe6a3 has its CatchHandler @ 003fe730 */
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_9") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_9"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fe7c4  FUN_003fe7c4  size=80

long FUN_003fe7c4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_10") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_10"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fe950  FUN_003fe950  size=80

long FUN_003fe950(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_11") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_11"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003feadc  FUN_003feadc  size=80

long FUN_003feadc(long param_1,long param_2)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003fea88 with catch @ 003feb00 */
                    /* catch() { ... } // from try @ 003fea94 with catch @ 003feb04 */
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_12") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_12"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fed48  FUN_003fed48  size=80

long FUN_003fed48(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_13") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_13"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003feee4  FUN_003feee4  size=80

long FUN_003feee4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_14") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_14"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ff09c  FUN_003ff09c  size=80

long FUN_003ff09c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_15") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_15"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ff234  FUN_003ff234  size=80

long FUN_003ff234(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_16") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_16"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ff3cc  FUN_003ff3cc  size=80

long FUN_003ff3cc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_17") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_17"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ff55c  FUN_003ff55c  size=80

long FUN_003ff55c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_18") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_18"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ff7d0  FUN_003ff7d0  size=80

long FUN_003ff7d0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_19") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_19"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ff9e8  FUN_003ff9e8  size=80

long FUN_003ff9e8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_20") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_20"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ffb74  FUN_003ffb74  size=80

long FUN_003ffb74(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_21") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_21"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ffd00  FUN_003ffd00  size=80

long FUN_003ffd00(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_22") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_22"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
                    /* catch() { ... } // from try @ 003ffcc0 with catch @ 003ffd38 */
    param_1 = 0;
  }
  return param_1;
}


// ==== 003ffeb8  FUN_003ffeb8  size=80

long FUN_003ffeb8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_23") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_23"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00400054  FUN_00400054  size=80

long FUN_00400054(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_24") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_24"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 004001a4  FUN_004001a4  size=80

long FUN_004001a4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_25") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_25"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00400340  FUN_00400340  size=80

long FUN_00400340(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_26") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_26"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 004005d8  FUN_004005d8  size=80

long FUN_004005d8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_27") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_27"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00400770  FUN_00400770  size=80

long FUN_00400770(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_28") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_28"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0040093c  FUN_0040093c  size=80

long FUN_0040093c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_29") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_29"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
                    /* try { // try from 00400980 to 0050098b has its CatchHandler @ 00400ab4 */
  return param_1;
}


// ==== 00400ac4  FUN_00400ac4  size=80

long FUN_00400ac4(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 00400ad0 to 00500bbf has its CatchHandler @ 00400ad0
                       catch() { ... } // from try @ 00400ad0 with catch @ 00400ad0
                       catch() { ... } // from try @ 00400bd0 with catch @ 00400ad0 */
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_30") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_30"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0036fbf4  FUN_0036fbf4  size=404

void FUN_0036fbf4(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 local_58;
  __shared_weak_count *local_50;
  float local_44;
  float local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0.0;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x138) + 0x1f8))(*(long **)(param_1 + 0x138),&local_3c)
  ;
  if ((uVar2 & 1) == 0) {
    (**(code **)(**(long **)(param_1 + 0x128) + 0xb0))(&local_58);
    local_3c = local_44 + -1.15;
    FUN_002d140c((double)local_3c,4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
                 ,"getGroundPlaneHeight FAILED. HMD height: %2.2f");
    (**(code **)(**(long **)(param_1 + 0x138) + 0x150))(&local_58);
    FUN_002dfc5c(local_3c,local_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  else {
    FUN_002d140c((double)local_3c,4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
                 ,"getGroundPlaneHeight SUCCESS. Auto height: %2.2f");
    (**(code **)(**(long **)(param_1 + 0x138) + 0x150))(&local_58);
    FUN_002dfc5c(local_3c,local_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    FUN_0036fdc8(local_3c,param_1);
  }
  (**(code **)(**(long **)(param_1 + 0x120) + 0x230))(*(long **)(param_1 + 0x120),0,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037a08c  FUN_0037a08c  size=80

void FUN_0037a08c(long param_1,undefined8 param_2,undefined4 param_3)

{
  switch(param_3) {
  case 0:
    FUN_0037f494(param_1 + 0x578);
    return;
  case 1:
    FUN_00380b28(param_1 + 0x578);
    return;
  case 2:
    FUN_00381298(param_1 + 0x578);
    return;
  case 3:
    return;
  default:
    FUN_0037e410(param_1 + 0x578,param_2,param_1 + 0x268);
    return;
  }
}


// ==== 003ca35c  FUN_003ca35c  size=172

void FUN_003ca35c(undefined8 param_1)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianVisibilityMgr::UpdateAllAlphas");
    FUN_003cb70c(param_1);
    FUN_003cb780(param_1);
    FUN_003cb7f8(param_1);
    FUN_003cb870(param_1);
    FUN_003cb8e8(param_1);
    FUN_003cb960(param_1);
    FUN_003cb9d8(param_1);
    ATrace_endSection();
    return;
  }
  FUN_003cb70c(param_1);
  FUN_003cb780(param_1);
  FUN_003cb7f8(param_1);
  FUN_003cb870(param_1);
  FUN_003cb8e8(param_1);
  FUN_003cb960(param_1);
  FUN_003cb9d8(param_1);
  return;
}


// ==== 003ca40c  FUN_003ca40c  size=324

void FUN_003ca40c(long param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianVisibilityMgr::CalculateGuardianVisibility");
  }
  *(undefined2 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  uVar5 = FUN_003cb510(param_1);
  if ((uVar5 & 1) != 0) {
    lVar6 = *(long *)(param_1 + 0xa8);
    *(bool *)(param_1 + 0x60) = *(float *)(lVar6 + 0xc580) != 0.0;
    *(bool *)(param_1 + 0x61) = *(float *)(lVar6 + 0xc5b0) != 0.0;
    *(bool *)(param_1 + 0x62) = *(float *)(lVar6 + 0xc584) != 0.0;
    *(bool *)(param_1 + 99) = *(float *)(lVar6 + 0xc5b8) != 0.0;
    *(bool *)(param_1 + 100) = *(float *)(lVar6 + 0xc5ac) != 0.0;
    *(bool *)(param_1 + 0x65) = *(float *)(lVar6 + 0xc5b4) != 0.0;
    uVar5 = (**(code **)(**(long **)(param_1 + 0x88) + 0x58))(*(long **)(param_1 + 0x88),0);
    if ((uVar5 & 1) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = (**(code **)(**(long **)(param_1 + 0xa0) + 0x50))();
    }
    *(byte *)(param_1 + 0x66) = bVar2 & 1;
    uVar5 = (**(code **)(**(long **)(param_1 + 0x78) + 0x20))(*(long **)(param_1 + 0x78));
    if ((uVar5 & 1) == 0) {
      bVar1 = false;
    }
    else {
      iVar3 = (**(code **)(**(long **)(param_1 + 0x78) + 0x10))();
      bVar1 = iVar3 == 3;
    }
    *(bool *)(param_1 + 0x67) = bVar1;
    lVar6 = FUN_002cd194();
    *(bool *)(param_1 + 0x69) = *(long *)(lVar6 + 0x40) != 0;
  }
  if ((uVar4 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}


// ==== 003fb3e0  FUN_003fb3e0  size=368

uint FUN_003fb3e0(long param_1,undefined4 param_2,long *param_3,undefined8 param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined2 local_d4 [2];
  undefined **local_d0;
  undefined2 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  void *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e7a48();
  if (plVar3 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    local_c8 = 0;
    local_68 = (void *)0x0;
    uStack_60 = 0;
    local_70 = (void *)0x0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    local_d0 = &PTR_FUN_0050f218;
    local_d4[0] = 1;
    FUN_002f5ff8(&local_d0,local_d4,2);
    FUN_002f5ff8(&local_d0,*param_3 + 0x10,4);
    FUN_002f5ff8(&local_d0,plVar3 + 3,4);
    (**(code **)(*plVar3 + 0x28))(plVar3,param_4,&local_d0);
    if ((param_5 & 1) == 0) {
      uVar2 = ipc_PostClientEvent(*(undefined4 *)(param_1 + 0x20),param_2,local_70,
                                  (int)local_68 - (int)local_70);
    }
    else {
      uVar2 = ipc_PostClientPrivateEvent(*(undefined4 *)(param_1 + 0x20),param_2);
    }
    if ((uVar2 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_PostClientEvent FAILED: %s",
                          *(undefined8 *)(*param_3 + 8));
    }
    local_d0 = &PTR_FUN_0050f218;
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    FUN_002f7440(&local_d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fd984  FUN_003fd984  size=208

undefined8 FUN_003fd984(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
                    /* try { // try from 003fd990 to 004fd997 has its CatchHandler @ 003fd9d4 */
                    /* try { // try from 003fd998 to 004fd9fb has its CatchHandler @ 003fd910 */
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GuardianSetConfigParam");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::GuardianSetConfigParam: %i",*param_2);
                    /* catch() { ... } // from try @ 003fd990 with catch @ 003fd9d4 */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
                    /* catch() { ... } // from try @ 003fd96c with catch @ 003fd9e8 */
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  plVar2 = (long *)(**(code **)(*plVar2 + 0x1e8))();
  (**(code **)(*plVar2 + 0x18))(param_2[1],plVar2,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fdb28  FUN_003fdb28  size=184

undefined8 FUN_003fdb28(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::StartGuardianSetup");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::StartGuardianSetup");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fdb9c to 004fdceb has its CatchHandler @ 003fdb9c
                       catch() { ... } // from try @ 003fdb9c with catch @ 003fdb9c
                       catch() { ... } // from try @ 003fdcf8 with catch @ 003fdb9c
                       catch() { ... } // from try @ 003fdd34 with catch @ 003fdb9c */
  (**(code **)(*DAT_0053f678 + 0x120))(DAT_0053f678,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fdcb4  FUN_003fdcb4  size=196

undefined8 FUN_003fdcb4(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianMode");
  }
                    /* try { // try from 003fdcec to 004fdcf7 has its CatchHandler @ 003fde1c */
                    /* try { // try from 003fdcf8 to 004fdd27 has its CatchHandler @ 003fdb9c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetGuardianMode");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fdd28 to 004fdd33 has its CatchHandler @ 003fde18 */
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
                    /* try { // try from 003fdd34 to 004fde37 has its CatchHandler @ 003fdb9c */
  uVar1 = (**(code **)(*plVar3 + 0xb8))(plVar3,*param_2);
  *param_3 = uVar1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fde4c  FUN_003fde4c  size=196

undefined8 FUN_003fde4c(void)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ClearGuardianData");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ClearGuardianData");
                    /* try { // try from 003fde8c to 004fde8f has its CatchHandler @ 003fdf80 */
                    /* try { // try from 003fde94 to 004fdea3 has its CatchHandler @ 003fdf7c */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fdec4 to 004fded3 has its CatchHandler @ 003fdf38 */
  (**(code **)(*DAT_0053f678 + 0x80))();
                    /* try { // try from 003fded4 to 004fdfcb has its CatchHandler @ 003fde38 */
  (**(code **)(*DAT_0053f6d8 + 0x40))();
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fdfe4  FUN_003fdfe4  size=244

undefined8 FUN_003fdfe4(void)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  long *plVar3;
  undefined8 uVar4;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003fe008 to 004fe017 has its CatchHandler @ 003fe0e0 */
    ATrace_beginSection("GuardianSDKServer::ClearSurfaceData");
  }
                    /* try { // try from 003fe018 to 004fe027 has its CatchHandler @ 003fe098 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ClearSurfaceData");
                    /* try { // try from 003fe028 to 004fe0f3 has its CatchHandler @ 003fdfcc */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)(**(code **)(*DAT_0053f678 + 0x140))();
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  uVar4 = (**(code **)(*plVar3 + 0x308))();
  (**(code **)(*plVar2 + 0x40))(plVar2,uVar4);
                    /* catch() { ... } // from try @ 003fe018 with catch @ 003fe098 */
  (**(code **)(*DAT_0053f6d8 + 0x40))();
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fe1ac  FUN_003fe1ac  size=180

undefined8 FUN_003fe1ac(void)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003fe1d0 to 004fe1d7 has its CatchHandler @ 003fe40c */
    ATrace_beginSection("GuardianSDKServer::ClearReturnPackage");
  }
                    /* try { // try from 003fe1e8 to 004fe1ef has its CatchHandler @ 003fe3f4 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ClearReturnPackage");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
                    /* try { // try from 003fe1f8 to 004fe1ff has its CatchHandler @ 003fe3f0 */
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0xe8))();
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fe334  FUN_003fe334  size=136

undefined8 FUN_003fe334(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
                    /* try { // try from 003fe348 to 004fe397 has its CatchHandler @ 003fe3e8 */
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetActiveHand");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetActiveHand");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  (**(code **)(*DAT_0053f6b0 + 0x28))(DAT_0053f6b0,*param_2);
                    /* try { // try from 003fe398 to 004fe42f has its CatchHandler @ 003fe0f4 */
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fe480  FUN_003fe480  size=112

undefined8 FUN_003fe480(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianLaserPoseOffset");
  }
                    /* try { // try from 003fe4a8 to 004fe4b3 has its CatchHandler @ 003fe4d0 */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
                    /* try { // try from 003fe4b4 to 004fe4ff has its CatchHandler @ 003fe430 */
  (**(code **)(*DAT_0053f6b0 + 0x20))(DAT_0053f6b0,param_2);
                    /* catch() { ... } // from try @ 003fe4a8 with catch @ 003fe4d0 */
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fe5b0  FUN_003fe5b0  size=140

undefined8 FUN_003fe5b0(undefined8 param_1,undefined1 *param_2)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 003fe708 with catch @ 003fe5b8 */
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianHitDialog");
  }
                    /* try { // try from 003fe5ec to 004fe5fb has its CatchHandler @ 003fe744 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetGuardianHitDialog2 %i",*param_2);
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  (**(code **)(*DAT_0053f6b0 + 0x18))(DAT_0053f6b0,*param_2);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003fe628 to 004fe633 has its CatchHandler @ 003fe740 */
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fe700  FUN_003fe700  size=144

undefined8 FUN_003fe700(undefined8 param_1,long param_2)

{
  ulong uVar1;
  
                    /* try { // try from 003fe708 to 004fe77b has its CatchHandler @ 003fe5b8 */
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForwardDialogResult");
  }
                    /* catch() { ... } // from try @ 003fe698 with catch @ 003fe730 */
                    /* catch() { ... } // from try @ 003fe660 with catch @ 003fe734 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ForwardDialogResult");
                    /* catch() { ... } // from try @ 003fe628 with catch @ 003fe740 */
                    /* catch() { ... } // from try @ 003fe5ec with catch @ 003fe744 */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
                    /* catch() { ... } // from try @ 003fe6c0 with catch @ 003fe74c */
  (**(code **)(*DAT_0053f648 + 0x10))(DAT_0053f648,param_2,param_2 + 0x18,param_2 + 0x30);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003fe77c to 004fe8c7 has its CatchHandler @ 003fe77c
                       catch() { ... } // from try @ 003fe77c with catch @ 003fe77c
                       catch() { ... } // from try @ 003fe8d8 with catch @ 003fe77c */
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fe854  FUN_003fe854  size=184

undefined8 FUN_003fe854(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
  uVar1 = *param_2;
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetPassthroughFlag");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetPassthroughFlag");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fe8c8 to 004fe8d7 has its CatchHandler @ 003fe910 */
                    /* try { // try from 003fe8d8 to 004fe923 has its CatchHandler @ 003fe77c */
  (**(code **)(*DAT_0053f690 + 0x60))(DAT_0053f690,uVar1);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fe9e0  FUN_003fe9e0  size=184

undefined8 FUN_003fe9e0(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ClearPassthroughFlag");
  }
                    /* try { // try from 003fea20 to 004fea87 has its CatchHandler @ 003fea20
                       catch() { ... } // from try @ 003fea20 with catch @ 003fea20
                       catch() { ... } // from try @ 003feacc with catch @ 003fea20 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ClearPassthroughFlag");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  (**(code **)(*DAT_0053f690 + 0x68))(DAT_0053f690,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
                    /* try { // try from 003fea88 to 004fea8b has its CatchHandler @ 003feb00 */
                    /* try { // try from 003fea94 to 004feacb has its CatchHandler @ 003feb04 */
  return 1;
}


// ==== 003feb6c  FUN_003feb6c  size=336

undefined8 FUN_003feb6c(undefined8 param_1,basic_string *param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ReportServiceCrash");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ReportServiceCrash");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_60,param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_78,param_2 + 0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_90,param_2 + 0x30);
  (**(code **)(*plVar3 + 0x128))(plVar3,local_60,local_78,local_90);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fedd8  FUN_003fedd8  size=200

undefined8 FUN_003fedd8(undefined8 param_1,undefined1 *param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::OnShellVrModeChangeReq");
  }
                    /* try { // try from 003fee1c to 004fee23 has its CatchHandler @ 003ff084 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::OnShellVrModeChangeReq: enterVrMode: %i, isShell: %i",*param_2,
               param_2[1]);
                    /* try { // try from 003fee2c to 004fee37 has its CatchHandler @ 003ff074 */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
                    /* try { // try from 003fee38 to 004feec3 has its CatchHandler @ 003fed34 */
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0xf8))(plVar2,*param_2,param_2[1]);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fef74  FUN_003fef74  size=228

undefined8 FUN_003fef74(undefined8 param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForceGuardianVisible");
  }
  FUN_002d140c((double)(float)*(double *)(param_2 + 8),4,
               "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ForceGuardianVisible: %i, %f, %i",*param_2,param_2[0x10]);
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  *param_3 = 1;
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0xc0))(*(undefined8 *)(param_2 + 8),plVar2,*param_2,param_2[0x10]);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003ff12c  FUN_003ff12c  size=196

undefined8 FUN_003ff12c(undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForceGuardianSetup");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ForceGuardianSetup");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  *param_3 = 1;
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 200))(plVar2,2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003ff2c4  FUN_003ff2c4  size=200

undefined8 FUN_003ff2c4(undefined8 param_1,undefined4 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestPassthroughOnDemand");
  }
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::RequestPassthroughOnDemand");
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0x120))(plVar2,*param_2);
  *param_3 = 1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003ff45c  FUN_003ff45c  size=188

undefined8 FUN_003ff45c(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::CheckSupportedVrFeatures");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::CheckSupportedVrFeatures");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  uVar1 = (**(code **)(*plVar3 + 0xf0))();
  *param_3 = uVar1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003ff5ec  FUN_003ff5ec  size=436

undefined8 FUN_003ff5ec(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  byte local_d8;
  undefined1 uStack_d7;
  undefined6 uStack_d6;
  undefined8 uStack_d0;
  void *local_c8;
  byte local_c0;
  undefined1 uStack_bf;
  undefined6 uStack_be;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined2 local_60;
  undefined8 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GetGuardianSurfaceData");
  }
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar4 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar4 + 0x100))(&local_f0);
  FUN_00360718(param_3);
  param_3[1] = uStack_e8;
  *param_3 = local_f0;
  param_3[2] = local_e0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  if ((*(byte *)(param_3 + 3) & 1) != 0) {
    operator_delete((void *)param_3[5]);
  }
  param_3[5] = local_c8;
  param_3[4] = uStack_d0;
  param_3[3] = CONCAT62(uStack_d6,CONCAT11(uStack_d7,local_d8));
  local_d8 = 0;
  uStack_d7 = 0;
  if ((*(byte *)(param_3 + 6) & 1) != 0) {
    operator_delete((void *)param_3[8]);
  }
  param_3[8] = local_b0;
  param_3[7] = uStack_b8;
  param_3[6] = CONCAT62(uStack_be,CONCAT11(uStack_bf,local_c0));
  local_c0 = 0;
  uStack_bf = 0;
  *(undefined8 *)((long)param_3 + 0x6c) = uStack_84;
  *(ulong *)((long)param_3 + 100) = CONCAT44(uStack_88,uStack_8c);
  param_3[10] = uStack_a0;
  param_3[9] = local_a8;
  param_3[0xc] = CONCAT44(uStack_8c,uStack_90);
  param_3[0xb] = local_98;
  if ((*(byte *)(param_3 + 0xf) & 1) == 0) {
    bVar2 = true;
  }
  else {
    operator_delete((void *)param_3[0x11]);
    bVar2 = (local_c0 & 1) == 0;
  }
  param_3[0x11] = local_68;
  param_3[0x10] = uStack_70;
  param_3[0xf] = CONCAT62(uStack_76,local_78);
  local_78 = 0;
  *(undefined2 *)(param_3 + 0x12) = local_60;
  param_3[0x13] = local_58;
  if (!bVar2) {
    operator_delete(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  FUN_0035e774(&local_f0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ff860  FUN_003ff860  size=296

undefined8 FUN_003ff860(undefined8 param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  mutex *this;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *puStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianSurfaceCreationStep");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetGuardianSurfaceCreationStep");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar5 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar5 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  *param_3 = 1;
  plVar5 = DAT_0053f6d8;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  local_60 = operator_new(4);
  local_58 = local_60 + 1;
  *local_60 = uVar2;
  puStack_50 = local_58;
  (**(code **)(*plVar5 + 0xb8))(plVar5,uVar1,&local_60);
  if (local_60 != (undefined4 *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar4 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ffa78  FUN_003ffa78  size=184

undefined8 FUN_003ffa78(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianSurfaceCreationStepNoWait");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetGuardianSurfaceCreationStepNoWait");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  (**(code **)(*DAT_0053f6d8 + 0x450))(DAT_0053f6d8,param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003ffc04  FUN_003ffc04  size=184

undefined8 FUN_003ffc04(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
                    /* try { // try from 003ffc18 to 004ffcbf has its CatchHandler @ 003ffc18
                       catch() { ... } // from try @ 003ffc18 with catch @ 003ffc18
                       catch() { ... } // from try @ 003ffccc with catch @ 003ffc18 */
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestAddSceneDataViaJson");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::RequestAddSceneDataViaJson");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  (**(code **)(*DAT_0053f638 + 0x18))(DAT_0053f638,param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003ffd90  FUN_003ffd90  size=228

undefined8 FUN_003ffd90(undefined8 param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::DisableGuardian");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::DisableGuardian");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  *param_3 = 1;
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0x108))(plVar2,*param_2);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0x338))(plVar2,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 003fff48  FUN_003fff48  size=200

undefined8 FUN_003fff48(undefined8 param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForceGuardianPassthrough");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ForceGuardianPassthrough");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  *param_3 = 1;
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0x110))(plVar2,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 004000e4  FUN_004000e4  size=140

undefined8 FUN_004000e4(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GetIsGuardianDisabled");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::GetIsGuardianDisabled");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  bVar1 = (**(code **)(*DAT_0053f670 + 0x98))();
  *param_3 = bVar1 & 1;
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 00400234  FUN_00400234  size=200

undefined8 FUN_00400234(undefined8 param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetIsGuardianDisabled");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetIsGuardianDisabled");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  *param_3 = 1;
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0x118))(plVar2,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 004003d0  FUN_004003d0  size=372

undefined8 FUN_004003d0(undefined8 param_1,basic_string *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  mutex *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  undefined2 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::AddGuardianSurface");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer: AddGuardianSurface");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar4 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar4 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar4 = DAT_0053f6d8;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_d8,param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_c0,param_2 + 0x18);
  uStack_84 = *(undefined8 *)(param_2 + 0x54);
  uStack_a0 = *(undefined8 *)(param_2 + 0x38);
  local_a8 = *(undefined8 *)(param_2 + 0x30);
  uStack_98 = *(undefined8 *)(param_2 + 0x40);
  uStack_88 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x4c) >> 0x20);
  uStack_90 = (undefined4)*(undefined8 *)(param_2 + 0x48);
  local_8c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_78,param_2 + 0x60);
  local_60 = *(undefined2 *)(param_2 + 0x78);
  uVar2 = (**(code **)(*plVar4 + 0x1e0))(plVar4,local_d8);
  *param_3 = uVar2;
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (((byte)local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00400668  FUN_00400668  size=196

undefined8 FUN_00400668(undefined8 param_1,undefined4 *param_2,byte *param_3)

{
  byte bVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RemoveGuardianSurface");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer: RemoveGuardianSurface");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  bVar1 = (**(code **)(*DAT_0053f6d8 + 0x1e8))(DAT_0053f6d8,*param_2);
  *param_3 = bVar1 & 1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 00400800  FUN_00400800  size=248

undefined8 FUN_00400800(undefined8 param_1,undefined4 *param_2,long *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  long lVar4;
  
  uVar1 = *param_2;
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestSceneCaptureFlow");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::RequestSceneCaptureFlow %d",(ulong)(param_3[1] - *param_3) >> 2);
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  lVar4 = FUN_002f2e54(&DAT_0053f610);
  if (lVar4 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = (**(code **)(*DAT_0053f6d8 + 0x448))(DAT_0053f6d8,uVar1,param_3[3],param_3);
  }
  *param_4 = uVar1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 004009cc  FUN_004009cc  size=180

undefined8 FUN_004009cc(void)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  undefined4 *in_x3;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestSceneRealignmentFlow");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::RequestSceneRealignmentFlow");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  FUN_002f2e54(&DAT_0053f610);
  *in_x3 = 0xfffffffe;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}


// ==== 00305930  FUN_00305930  size=388

void FUN_00305930(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianFloor::BuildFloorPaintings");
  }
  pbVar1 = (byte *)(param_1 + 0x7e0);
  if ((*(int *)(param_1 + 0x818) != *(int *)(param_1 + 0xd80)) && ((*pbVar1 & 1) == 0)) {
    FUN_00305ad4((long *)(param_1 + 0x620),
                 (*(long *)(param_1 + 0x7f0) - *(long *)(param_1 + 0x7e8) >> 3) *
                 -0x5555555555555555);
    if (0 < (int)((ulong)(*(long *)(param_1 + 0x7f0) - *(long *)(param_1 + 0x7e8)) >> 3) *
            -0x55555555) {
      lVar4 = 0;
      lVar5 = 0;
      lVar3 = 0;
      do {
        FUN_00307fe8(*(long *)(param_1 + 0x620) + lVar5,param_1 + 0xb8c,param_1 + 0x880);
        FUN_00308020(*(long *)(param_1 + 0x620) + lVar5,*(long *)(param_1 + 0x7e8) + lVar4,
                     *(long *)(param_1 + 0x800) + lVar4);
        lVar3 = lVar3 + 1;
        lVar5 = lVar5 + 0x178;
        lVar4 = lVar4 + 0x18;
      } while (lVar3 < (int)((ulong)(*(long *)(param_1 + 0x7f0) - *(long *)(param_1 + 0x7e8)) >> 3)
                       * -0x55555555);
    }
    *(undefined4 *)(param_1 + 0xd80) = *(undefined4 *)(param_1 + 0x818);
  }
  if ((*(char *)(param_1 + 0xd7c) != '\0') && ((*pbVar1 & 1) == 0)) {
    if ((undefined8 *)(param_1 + 0x7e8) != param_2) {
      FUN_00307974((undefined8 *)(param_1 + 0x7e8),*param_2,param_2[1]);
    }
    FUN_00305b6c(pbVar1);
    *(undefined1 *)(param_1 + 0xd7c) = 0;
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}


// ==== 00308280  FUN_00308280  size=608

void FUN_00308280(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_298 [248];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 local_158;
  undefined8 local_154;
  undefined8 local_14c;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  float local_10c;
  float local_fc;
  float local_ec;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar3 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar3 != 0) {
    uVar10 = ATrace_isEnabled();
    if ((uVar10 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPaintings::Draw");
    }
    uStack_138 = 0;
    local_144 = 0x3f800000;
    local_158 = 0x3f800000;
    local_128 = 0;
    uStack_120 = 0x3f80000000000000;
    local_130 = 0x3f800000;
    local_14c = 0;
    local_154 = 0;
    local_140 = 0x3a83126f00000000;
    FUN_002cec8c(&local_d8,param_6);
    uStack_cc = *(undefined4 *)(param_6 + 0x10);
    uStack_bc = *(undefined4 *)(param_6 + 0x14);
    uStack_198 = CONCAT44(uStack_cc,uStack_d0);
    uStack_ac = *(undefined4 *)(param_6 + 0x18);
    uStack_188 = CONCAT44(uStack_bc,uStack_c0);
    uStack_178 = CONCAT44(uStack_ac,uStack_b0);
    local_1a0 = local_d8;
    uStack_190 = local_c8;
    local_180 = local_b8;
    uStack_168 = uStack_a0;
    uStack_170 = local_a8;
    FUN_002d8d30(auStack_118,&local_158,&local_1a0);
    local_10c = local_10c + 0.0;
    local_fc = local_fc + *(float *)(param_2 + 0xc624);
    local_ec = local_ec + 0.0;
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_118);
    uVar9 = DAT_0052a958;
    uVar8 = DAT_0052a954;
    uVar6 = DAT_0052a950;
    cVar4 = *(char *)(param_1 + 0x160);
    puVar1 = &DAT_0052a940;
    if (cVar4 != '\0') {
      puVar1 = (undefined4 *)(param_2 + 0xc58c);
    }
    uVar11 = *(undefined4 *)(param_2 + 0xc59c);
    uVar12 = *(undefined4 *)(param_2 + 0xc5a0);
    uVar13 = *(undefined4 *)(param_2 + 0xc5a4);
    puVar2 = &DAT_0052a948;
    puVar7 = &DAT_0052a944;
    if (cVar4 != '\0') {
      puVar2 = (undefined4 *)(param_2 + 0xc594);
      puVar7 = (undefined4 *)(param_2 + 0xc590);
    }
    glUniform4f(*puVar1,*puVar7,*puVar2,*(undefined4 *)(param_2 + 0xc5b4),
                *(undefined4 *)(param_1 + 0x98));
    if (cVar4 != '\0') {
      uVar6 = uVar11;
      uVar8 = uVar12;
      uVar9 = uVar13;
    }
    glUniform4f(uVar6,uVar8,uVar9,*(undefined4 *)(param_1 + 0x174),*(undefined4 *)(param_1 + 0xa4));
    glUniform4fv(*(undefined4 *)(param_1 + 0xb0),1,param_1 + 0x164);
    memcpy(auStack_298,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_298);
    if ((uVar10 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00309048  FUN_00309048  size=524

void FUN_00309048(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auStack_268 [248];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 local_128;
  undefined8 local_124;
  undefined8 local_11c;
  undefined4 local_114;
  long local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  float local_dc;
  float local_cc;
  float local_bc;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar1 != 0) {
    uVar3 = ATrace_isEnabled();
    if ((uVar3 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPointer::Draw");
    }
    if ((*(char *)(param_1 + 0x170) != '\0') && (*(char *)(param_1 + 0x171) != '\0')) {
      local_f8 = 0;
      uStack_f0 = 0x3f80000000000000;
      local_114 = 0x3f800000;
      local_128 = 0x3f800000;
      uStack_108 = 0;
      local_100 = 0x3f800000;
      local_11c = 0;
      local_124 = 0;
      local_110 = (ulong)*(uint *)(param_2 + 0xc628) << 0x20;
      FUN_002cec8c(&local_a8,param_6);
      uStack_9c = *(undefined4 *)(param_6 + 0x10);
      uStack_8c = *(undefined4 *)(param_6 + 0x14);
      uStack_168 = CONCAT44(uStack_9c,uStack_a0);
      uStack_7c = *(undefined4 *)(param_6 + 0x18);
      uStack_158 = CONCAT44(uStack_8c,uStack_90);
      uStack_148 = CONCAT44(uStack_7c,uStack_80);
      local_170 = local_a8;
      uStack_160 = local_98;
      local_150 = local_88;
      uStack_138 = uStack_70;
      uStack_140 = local_78;
      FUN_002d8d30(auStack_e8,&local_128,&local_170);
      local_dc = local_dc + 0.0;
      local_cc = local_cc + *(float *)(param_2 + 0xc624);
      local_bc = local_bc + 0.0;
      glUseProgram(*(undefined4 *)(param_1 + 0x68));
      glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
      if (-1 < *(int *)(param_1 + 0x74)) {
        glUniform1i(*(int *)(param_1 + 0x74),param_5);
      }
      glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_e8);
      glUniform4f(0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(param_2 + 0xc5b4),
                  *(undefined4 *)(param_1 + 0x98));
      glUniform4fv(*(undefined4 *)(param_1 + 0xa4),1,param_1 + 0x160);
      glUniform4f(*(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x194),
                  *(undefined4 *)(param_1 + 0x198),0x3f800000,*(undefined4 *)(param_1 + 0xb0));
      memcpy(auStack_268,(undefined4 *)(param_1 + 0x68),0xf8);
      FUN_002ce1a0(this,auStack_268);
    }
    if ((uVar3 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00309278  FUN_00309278  size=664

void FUN_00309278(undefined8 param_1,undefined8 param_2,float param_3,long param_4,long param_5,
                 undefined8 param_6,undefined4 param_7,undefined4 param_8,long param_9)

{
  mutex *this;
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  uint uVar10;
  undefined1 auStack_2a8 [248];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 local_168;
  undefined8 local_164;
  undefined8 local_15c;
  undefined4 local_154;
  long local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [64];
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  this = (mutex *)(param_4 + 8);
  std::__ndk1::mutex::lock(this);
  iVar2 = *(int *)(param_4 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar2 != 0) {
    uVar4 = ATrace_isEnabled();
    if ((uVar4 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPointer::DrawPSSFloorPointer");
    }
    if (*(char *)(param_4 + 0x170) != '\0') {
      if ((*(char *)(param_4 + 0x172) == '\0') || (*(char *)(param_4 + 0x171) != '\0')) {
        puVar1 = (undefined4 *)(param_4 + 0x184);
        if (*(char *)(param_4 + 0x172) != '\0' || *(char *)(param_4 + 0x171) != '\0') {
          puVar1 = (undefined4 *)(param_4 + 400);
        }
        uVar10 = *(uint *)(param_5 + 0xc628);
        uVar6 = *puVar1;
        uVar7 = puVar1[1];
        uVar8 = puVar1[2];
        local_154 = 0x3f800000;
        local_168 = 0x3f800000;
        uStack_148 = 0;
        local_138 = 0;
        uStack_130 = 0x3f80000000000000;
        local_140 = 0x3f800000;
        local_15c = 0;
        local_164 = 0;
        local_150 = (ulong)uVar10 << 0x20;
        FUN_002cec8c(&local_e8,param_9);
        uStack_dc = *(undefined4 *)(param_9 + 0x10);
        uStack_cc = *(undefined4 *)(param_9 + 0x14);
        uStack_1a8 = CONCAT44(uStack_dc,uStack_e0);
        uStack_bc = *(undefined4 *)(param_9 + 0x18);
        uStack_198 = CONCAT44(uStack_cc,uStack_d0);
        uStack_188 = CONCAT44(uStack_bc,uStack_c0);
        local_1b0 = local_e8;
        uStack_1a0 = local_d8;
        local_190 = local_c8;
        uStack_178 = uStack_b0;
        uStack_180 = local_b8;
        FUN_002d8d30(auStack_128,&local_168,&local_1b0);
        glUseProgram(*(undefined4 *)(param_4 + 0x68));
        glBindBufferBase(0x8a11,*(undefined4 *)(param_4 + 0x90),param_7);
        if (-1 < *(int *)(param_4 + 0x74)) {
          glUniform1i(*(int *)(param_4 + 0x74),param_8);
        }
        glUniformMatrix4fv(*(undefined4 *)(param_4 + 0x80),1,1,auStack_128);
        glUniform3f(param_1,uVar10,param_2,*(undefined4 *)(param_4 + 0x98));
        fVar9 = SQRT(param_3 * param_3 + 0.0);
        fVar5 = 1.0 / fVar9;
        if (fVar9 == 0.0) {
          fVar5 = fVar9;
        }
        glUniform2f(fVar5 * param_3,fVar5 * 0.0,*(undefined4 *)(param_4 + 0xa4));
        glUniform2f(fVar5 * 0.0,fVar5 * param_3,*(undefined4 *)(param_4 + 0xb0));
        glUniform2f(fVar9,fVar9,*(undefined4 *)(param_4 + 0xbc));
        glUniform4f(0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(param_5 + 0xc5b4),
                    *(undefined4 *)(param_4 + 200));
        glUniform4fv(*(undefined4 *)(param_4 + 0xd4),1,param_4 + 0x160);
        glUniform4f(uVar6,uVar7,uVar8,0x3f800000,*(undefined4 *)(param_4 + 0xe0));
        memcpy(auStack_2a8,(undefined4 *)(param_4 + 0x68),0xf8);
        FUN_002ce1a0(this,auStack_2a8);
      }
    }
    if ((uVar4 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00309f8c  FUN_00309f8c  size=28

void FUN_00309f8c(long *param_1)

{
  ulong uVar1;
  
  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = (ulong)*(uint *)(*param_1 + 0x4c);
  }
  glBindFramebuffer(0x8ca9,*(undefined4 *)(param_1[2] + uVar1 * 4));
  return;
}


// ==== 0033fb0c  FUN_0033fb0c  size=12

void FUN_0033fb0c(long param_1)

{
  FUN_00340c48(0x4014000000000000,param_1 + 0x750);
  return;
}


// ==== 0033fb18  FUN_0033fb18  size=8

void FUN_0033fb18(long param_1)

{
  FUN_002cfa98(param_1 + 0x750);
  return;
}


// ==== 0033fc40  FUN_0033fc40  size=232

void FUN_0033fc40(undefined4 param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8,
                 uint param_9)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianPlayspaceScanRenderer::UpdateVoxelData");
  }
  if ((param_9 & 1) != 0) {
    FUN_00340c14(param_2,param_3 + 0x1d4,param_4);
  }
  *param_3 = param_4;
  param_3[1] = param_1;
  FUN_003403a8(param_3 + 6,param_5,param_6,param_7,param_8);
  FUN_002da778("GuardianPlayspaceScanRenderer::UpdateVoxelData");
  if ((param_9 & 1) != 0) {
    uVar2 = FUN_00506080(1,param_3 + 0x1e8);
    if ((uVar2 & 1) == 0) {
      FUN_0033fd98(param_3 + 0x1d4);
    }
    FUN_00340c48(0x403e000000000000,param_3 + 0x1d4);
  }
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}


// ==== 00309824  FUN_00309824  size=840

undefined8
FUN_00309824(long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "GuardianRender::Framebuffer_Create: W: %i, H: %i",param_3,param_4);
  DAT_0052ad58 = param_5 & 1;
  pcVar3 = (code *)eglGetProcAddress("glFramebufferTextureMultiviewOVR");
  lVar4 = FUN_00309b6c(param_1,param_2,*(undefined4 *)((long)param_1 + 0x2c),param_1[7],param_3,
                       param_4);
  *param_1 = lVar4;
  if (lVar4 == 0) {
    FUN_002d140c(6,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (DAT_0052ad58 != 0) {
    lVar4 = FUN_00309b6c(param_1,param_2,(int)param_1[6],param_1[8],param_3,param_4);
    param_1[1] = lVar4;
    if (lVar4 == 0) {
      FUN_002d140c(6,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                   ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = *param_1;
  }
  iVar2 = *(int *)(lVar4 + 0x48);
  uVar7 = (long)iVar2 << 2;
  *(int *)(param_1 + 5) = iVar2;
  pvVar5 = malloc(uVar7);
  param_1[2] = (long)pvVar5;
  if (pvVar5 == (void *)0x0) {
    FUN_002d140c(6,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"GuardianRender::Framebuffer_Create: frameBuffers_ == nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((ulong)(long)iVar2 >> 0x3e != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar7);
  param_1[3] = (long)pvVar5;
  pvVar5 = operator_new__(uVar7);
  param_1[4] = (long)pvVar5;
  if (iVar2 != 0) {
    lVar8 = 0;
    uVar7 = 0;
    while( true ) {
      uVar1 = FUN_00309d9c(pvVar5,lVar4,uVar7 & 0xffffffff);
      *(undefined4 *)(param_1[3] + lVar8) = uVar1;
      uVar1 = 0xde1;
      if (DAT_0052ad5c != '\0') {
        uVar1 = 0x8c1a;
      }
      glBindTexture(uVar1,*(undefined4 *)(param_1[3] + lVar8));
      glTexParameteri(uVar1,0x2802,0x812f);
      glTexParameteri(uVar1,0x2803,0x812f);
      glTexParameteri(uVar1,0x2801,0x2601);
      glTexParameteri(uVar1,0x2800,0x2601);
      uVar6 = glBindTexture(uVar1,0);
      if (DAT_0052ad58 != 0) {
        uVar1 = FUN_00309d9c(uVar6,param_1[1],uVar7 & 0xffffffff);
        *(undefined4 *)(param_1[4] + lVar8) = uVar1;
      }
      glGenFramebuffers(1,param_1[2] + lVar8);
      glBindFramebuffer(0x8ca9,*(undefined4 *)(param_1[2] + lVar8));
      if (DAT_0052ad5c == '\0') {
        if (DAT_0052ad58 != 0) {
          glFramebufferTexture2D(0x8ca9,0x8d00,0xde1,*(undefined4 *)(param_1[4] + lVar8),0);
        }
        glFramebufferTexture2D(0x8ca9,0x8ce0,0xde1,*(undefined4 *)(param_1[3] + lVar8),0);
      }
      else {
        if (DAT_0052ad58 != 0) {
          (*pcVar3)(0x8ca9,0x8d00,*(undefined4 *)(param_1[4] + lVar8),0,0,2);
        }
        (*pcVar3)(0x8ca9,0x8ce0,*(undefined4 *)(param_1[3] + lVar8),0,0,2);
      }
      iVar2 = glCheckFramebufferStatus(0x8ca9);
      pvVar5 = (void *)glBindFramebuffer(0x8ca9,0);
      if (iVar2 != 0x8cd5) {
        FUN_002d140c(6,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                     ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar7 = uVar7 + 1;
      if (*(uint *)(param_1 + 5) <= uVar7) break;
      lVar4 = *param_1;
      lVar8 = lVar8 + 4;
    }
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "GuardianRender::Framebuffer_Create SUCCESS");
  return 1;
}


// ==== 00309e6c  FUN_00309e6c  size=204

void FUN_00309e6c(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  
  __ptr = (void *)param_1[2];
  if (__ptr != (void *)0x0) {
    if ((int)param_1[5] != 0) {
      glDeleteFramebuffers(1);
      if (1 < *(uint *)(param_1 + 5)) {
        uVar1 = 1;
        lVar2 = 4;
        do {
          glDeleteFramebuffers(1,param_1[2] + lVar2);
          uVar1 = uVar1 + 1;
          lVar2 = lVar2 + 4;
        } while (uVar1 < *(uint *)(param_1 + 5));
      }
      __ptr = (void *)param_1[2];
    }
    free(__ptr);
    param_1[2] = 0;
    if ((void *)param_1[3] != (void *)0x0) {
      operator_delete__((void *)param_1[3]);
    }
    if ((void *)param_1[4] != (void *)0x0) {
      operator_delete__((void *)param_1[4]);
    }
  }
  if (*param_1 != 0) {
    FUN_00309f38();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    FUN_00309f38();
    param_1[1] = 0;
  }
  *(undefined4 *)(param_1 + 5) = 0;
  return;
}


// ==== 0034326c  FUN_0034326c  size=64

undefined8 FUN_0034326c(undefined8 param_1)

{
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::MixedRealityUpdateThreadEntry");
  FUN_003432ac(param_1);
  return 0;
}


// ==== 003432ac  FUN_003432ac  size=2524

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003432ac(long param_1)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  void *pvVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  __shared_weak_count *p_Var6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  pthread_t __target_thread;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  void *pvVar18;
  undefined8 uVar19;
  ulong uVar20;
  void *pvVar21;
  undefined8 uVar22;
  ulong local_c780;
  undefined8 uStack_c778;
  void *local_c770;
  undefined4 local_c768;
  long *local_c760;
  __shared_weak_count *p_Stack_c758;
  void *local_c750;
  ulong uStack_c748;
  undefined8 uStack_c740;
  void *local_c738;
  undefined8 local_c730;
  undefined8 local_c720;
  long *local_c718;
  __shared_weak_count *local_c710;
  undefined1 auStack_c6d0 [32];
  undefined4 local_c6b0 [2];
  undefined8 local_c6a8;
  undefined8 local_c6a0;
  char local_231;
  char local_22f;
  undefined1 auStack_220 [96];
  void *local_1c0;
  void *local_1b8;
  int local_140;
  int local_13c;
  int local_138;
  float local_12c;
  double local_e8;
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  piVar1 = (int *)(param_1 + 0x1a5c0);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender:MixedRealityUpdateThread");
  local_c720 = 0;
  (**(code **)(**(long **)(param_1 + 0x1a5c8) + 0x20))(*(long **)(param_1 + 0x1a5c8),&local_c720,0);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"MRServiceUpdate");
  __mutex = (pthread_mutex_t *)(param_1 + 0x1a678);
  iVar11 = pthread_mutex_lock(__mutex);
  uVar12 = gettid(iVar11);
  *(undefined4 *)(param_1 + 0x1a6fc) = uVar12;
  if (*(long *)(param_1 + 0x1a7b8) != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating Passthrough feature");
    iVar11 = MrSessionCreatePassthrough(*(undefined8 *)(param_1 + 0x1a7b8),0,param_1 + 0x1a7c0);
    if (iVar11 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Passthrough feature: %d",iVar11);
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating composition layer for Passthrough feature");
    local_c6b0[0] = 0x15;
    local_c6a8 = 0;
    local_c6a0 = 0x100000000;
    iVar11 = MrSessionCreateCompositionLayer
                       (*(undefined8 *)(param_1 + 0x1a7b8),local_c6b0,param_1 + 0x1a7e8);
    if (iVar11 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Passthrough composition layer: %d",iVar11);
    }
    *(undefined8 *)(param_1 + 0x1a7f8) = 0;
    *(undefined4 *)(param_1 + 0x1a7f0) = 0xb;
    *(undefined4 *)(param_1 + 0x1a800) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x1a80c) = 0;
    *(undefined8 *)(param_1 + 0x1a804) = 0;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating Freespace feature");
    iVar11 = MrSessionCreateFreespace
                       (*(MrSession_T **)(param_1 + 0x1a7b8),(MrBaseInStructure *)0x0,
                        (MrFreespaceFeature_T **)(param_1 + 0x1a818));
    if (iVar11 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Freespace feature: %d",iVar11);
    }
  }
  pthread_cond_wait((pthread_cond_t *)(param_1 + 0x1a6a0),__mutex);
  if ((*(byte *)(param_1 + 0x1a5d8) & 1) != 0) {
    pvVar21 = (void *)((ulong)&local_c760 | 1);
    uVar22 = NEON_fmov(0xbf800000,4);
    do {
      if ((*(byte *)(param_1 + 0x1a5da) & 1) == 0) {
        FUN_00345570(local_c6b0,param_1 + 0x1920);
        FUN_00327064(auStack_c6d0);
        uVar15 = ATrace_isEnabled();
        if ((uVar15 & 1) != 0) {
          ATrace_beginSection(auStack_c6d0);
        }
        *(undefined8 *)(param_1 + 0x1a888) = *(undefined8 *)(param_1 + 0x1a898);
        *(undefined8 *)(param_1 + 0x1a880) = *(undefined8 *)(param_1 + 0x1a890);
        (**(code **)(**(long **)(param_1 + 0x1908) + 0x18))(&local_c718);
        puVar16 = (undefined8 *)(**(code **)(*local_c718 + 0x28))();
        p_Var6 = local_c710;
        uVar19 = *puVar16;
        *(undefined8 *)(param_1 + 0x1a898) = puVar16[1];
        *(undefined8 *)(param_1 + 0x1a890) = uVar19;
        if ((local_c710 != (__shared_weak_count *)0x0) &&
           (lVar17 = FUN_005061a0(0xffffffffffffffff,local_c710 + 8), lVar17 == 0)) {
          (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        }
        (**(code **)(**(long **)(param_1 + 0x1908) + 0x18))(&local_c760);
        pvVar18 = (void *)(**(code **)(*local_c760 + 0x68))();
        memcpy(&local_c718,pvVar18,0x44);
        p_Var6 = p_Stack_c758;
        if ((p_Stack_c758 != (__shared_weak_count *)0x0) &&
           (lVar17 = FUN_005061a0(0xffffffffffffffff,p_Stack_c758 + 8), lVar17 == 0)) {
          (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        }
        FUN_0034694c(param_1);
        FUN_00346820(param_1);
        bVar8 = local_231 != '\0';
        bVar9 = local_22f == '\0';
        if (*(long *)(param_1 + 0x1a7b8) == 0) {
LAB_00343a30:
          lVar17 = *(long *)(param_1 + 0x1a818);
          if (lVar17 != 0) {
            if (*piVar1 == 1) {
              iVar11 = *(int *)(param_1 + 0x41a50);
              if ((*(byte *)(param_1 + 0x1a891) & 1) == 0) {
                if ((iVar11 != 7) && (iVar11 = MrFreespaceSendGuardianEvent(lVar17,7), -1 < iVar11))
                {
                  iVar11 = 7;
LAB_00343a98:
                  *(int *)(param_1 + 0x41a50) = iVar11;
                }
              }
              else if ((iVar11 != 6) &&
                      (iVar11 = MrFreespaceSendGuardianEvent(lVar17,6), -1 < iVar11)) {
                iVar11 = 6;
                goto LAB_00343a98;
              }
              iVar7 = local_138;
              iVar13 = local_13c;
              iVar11 = local_140;
              if (local_140 == *(int *)(param_1 + 0x1a8a0)) {
                iVar14 = 0;
              }
              else {
                iVar14 = MrFreespaceSendGuardianEvent(*(undefined8 *)(param_1 + 0x1a818),1);
                *(int *)(param_1 + 0x1a8a0) = iVar11;
              }
              if (iVar13 != *(int *)(param_1 + 0x1a8a4)) {
                iVar14 = MrFreespaceSendGuardianEvent(*(undefined8 *)(param_1 + 0x1a818),2);
                *(int *)(param_1 + 0x1a8a4) = iVar13;
                *(undefined1 *)(param_1 + 0x1a934) = 0;
              }
              if (iVar7 != *(int *)(param_1 + 0x1a8a8)) {
                iVar14 = MrFreespaceSendGuardianEvent(*(undefined8 *)(param_1 + 0x1a818),3);
                *(int *)(param_1 + 0x1a8a8) = iVar7;
              }
              if (iVar14 < 0) {
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "MrFreespaceSendGuardianEvent failed, error code: %d");
              }
              iVar11 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1a6d0));
              uVar20 = ATrace_isEnabled(iVar11);
              if ((uVar20 & 1) != 0) {
                ATrace_beginSection("MrFreespaceGetPlayspaceScanOutput");
              }
              iVar11 = MrFreespaceGetPlayspaceScanOutput
                                 (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),
                                  (MrPlayspaceScanOutput *)(param_1 + 0x1a938));
              if (iVar11 < 0) {
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "MrFreespaceGetPlayspaceScanOutput failed, error code: %d");
              }
              else if (iVar11 == 0) {
                if (!bVar8 && !bVar9) {
                  bVar10 = FUN_0034543c(param_1);
                  *(byte *)(param_1 + 0x1a90c) = bVar10 & 1;
                }
                *(undefined4 *)(param_1 + 0x1a6f8) = 1;
              }
              iVar11 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1a6d0));
              if ((uVar20 & 1) != 0) {
                ATrace_endSection(iVar11);
              }
              if (*(long *)(param_1 + 0x1a818) == 0) goto LAB_00343c18;
            }
            uVar20 = ATrace_isEnabled();
            if ((uVar20 & 1) != 0) {
              ATrace_beginSection("MrFreespaceIsPlayspaceClear");
            }
            if (bVar8 || bVar9) {
              iVar11 = MrFreespaceIsPlayspaceClear
                                 (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),(uint *)&local_c760)
              ;
              if (-1 < iVar11) {
                bVar10 = (int)local_c760 != 0;
                goto LAB_00343c08;
              }
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "MrFreespaceIsPlayspaceClear failed, error code: %d",iVar11);
            }
            else {
              bVar10 = *(byte *)(param_1 + 0x1a90c);
LAB_00343c08:
              *(uint *)(param_1 + 0x1a924) = (uint)bVar10;
            }
            if ((uVar20 & 1) != 0) {
              ATrace_endSection();
            }
          }
        }
        else if ((*(long *)(param_1 + 0x1a7c0) != 0) || (*(long *)(param_1 + 0x1a818) != 0)) {
          if ((*(byte *)(param_1 + 0x1a893) >> 5 & 1) == 0) {
            if (local_12c <= 0.0) {
              iVar11 = 0;
              bVar4 = false;
            }
            else {
              bVar4 = false;
              iVar11 = 1;
            }
          }
          else {
            iVar11 = 2;
            bVar4 = true;
          }
          if (iVar11 != *piVar1) {
            iVar13 = FUN_003467ac(param_1,1);
            if (iVar13 < 0) {
              FUN_00346780(&local_c760,*piVar1);
              pvVar18 = pvVar21;
              if (((ulong)local_c760 & 1) != 0) {
                pvVar18 = local_c750;
              }
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "Failed to pause %s: %d",pvVar18,iVar13);
LAB_00343988:
              if (((ulong)local_c760 & 1) != 0) {
                operator_delete(local_c750);
              }
            }
            else {
              iVar13 = FUN_003467ac(param_1,0,iVar11);
              if (iVar13 < 0) {
                FUN_00346780(&local_c760,iVar11);
                pvVar18 = pvVar21;
                if (((ulong)local_c760 & 1) != 0) {
                  pvVar18 = local_c750;
                }
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "Failed to start %s: %d",pvVar18,iVar13);
                goto LAB_00343988;
              }
              FUN_00346780(&local_c760,*piVar1);
              pvVar2 = local_c750;
              plVar5 = local_c760;
              FUN_00346780(&local_c780,iVar11);
              pvVar18 = pvVar21;
              if (((ulong)plVar5 & 1) != 0) {
                pvVar18 = pvVar2;
              }
              pvVar2 = (void *)((ulong)&local_c780 | 1);
              if ((local_c780 & 1) != 0) {
                pvVar2 = local_c770;
              }
              FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "Successfully changed mrSessionActiveMrRenderType_ from %s to %s",pvVar18
                           ,pvVar2);
              if ((local_c780 & 1) != 0) {
                operator_delete(local_c770);
              }
              if (((ulong)local_c760 & 1) != 0) {
                operator_delete(local_c750);
              }
              *piVar1 = iVar11;
              if (!bVar4) goto LAB_0034399c;
              *(undefined8 *)(param_1 + 0x1a820) = 0xffffffffbf800000;
              *(undefined8 *)(param_1 + 0x1a828) = uVar22;
            }
            iVar11 = *piVar1;
          }
LAB_0034399c:
          if (((iVar11 == 1) && (*(long *)(param_1 + 0x1a7c0) != 0)) &&
             (*(long *)(param_1 + 0x1a7e8) != 0)) {
            local_c730 = 0;
            uStack_c748 = 0;
            local_c750 = (void *)0x0;
            local_c738 = (void *)0x0;
            uStack_c740 = 0;
            p_Stack_c758 = (__shared_weak_count *)0x0;
            local_c760 = (long *)0x2a;
            uVar19 = xrLocateSpace(*(undefined8 *)(**(long **)(param_1 + 0x18e0) + 0x10),
                                   *(undefined8 *)(**(long **)(param_1 + 0x18e0) + 8),
                                   (long)(local_e8 * 1000000000.0),&local_c760);
            OXR_CheckErrors(uVar19,
                            "xrLocateSpace(sessionState->headSpace, sessionState->trackingSpace, time, &loc)"
                           );
            uStack_c778 = uStack_c740;
            local_c780 = uStack_c748;
            local_c768 = (undefined4)local_c730;
            local_c770 = local_c738;
            FUN_00348bc0(param_1,local_c6b0,&local_c718,&local_c780);
          }
          goto LAB_00343a30;
        }
LAB_00343c18:
        FUN_00348fc8(param_1);
        if ((uVar15 & 1) != 0) {
          ATrace_endSection();
        }
        if (local_1c0 != (void *)0x0) {
          local_1b8 = local_1c0;
          operator_delete(local_1c0);
        }
        FUN_0034b364(auStack_220);
      }
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x1a6a0),__mutex);
    } while ((*(byte *)(param_1 + 0x1a5d8) & 1) != 0);
  }
  if (*(long *)(param_1 + 0x1a7b8) != 0) {
    if (*(long *)(param_1 + 0x1a7c0) != 0) {
      if (*(long *)(param_1 + 0x1a7c8) != 0) {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Destroying Directional Passthrough shader");
        MrReleaseShaderProgram(*(MrShaderProgram_T **)(param_1 + 0x1a7c8));
        *(undefined8 *)(param_1 + 0x1a7c8) = 0;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Destroying Passthrough feature");
      iVar11 = MrSessionDestroyPassthrough
                         (*(undefined8 *)(param_1 + 0x1a7b8),*(undefined8 *)(param_1 + 0x1a7c0));
      if (iVar11 < 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to destroy Passthrough feature: %d",iVar11);
      }
      *(undefined8 *)(param_1 + 0x1a7c0) = 0;
    }
    if (*(long *)(param_1 + 0x1a818) != 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Destroying Freespace feature");
      iVar11 = MrSessionDestroyFreespace(*(MrFreespaceFeature_T **)(param_1 + 0x1a818));
      if (iVar11 < 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to destroy Freespace feature: %d",iVar11);
      }
      *(undefined8 *)(param_1 + 0x1a818) = 0;
    }
  }
  iVar11 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar3 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar11);
}


// ==== 00343dbc  FUN_00343dbc  size=64

undefined8 FUN_00343dbc(undefined8 param_1)

{
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::RenderThreadEntry");
  FUN_00343dfc(param_1);
  return 0;
}


// ==== 00343dfc  FUN_00343dfc  size=3180

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00343dfc(long param_1)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  pthread_t __target_thread;
  ulong uVar10;
  undefined8 uVar11;
  void *__dest;
  long lVar12;
  undefined8 *puVar13;
  double dVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined8 local_c9a0;
  undefined8 uStack_c998;
  undefined8 local_c990;
  undefined4 local_c988;
  undefined4 local_c984;
  undefined8 local_c980;
  undefined8 uStack_c978;
  ulong local_c970;
  long local_c968;
  undefined8 local_c960;
  undefined8 local_c950;
  undefined8 uStack_c948;
  undefined8 local_c940;
  undefined8 local_c930;
  undefined8 uStack_c928;
  undefined8 local_c920;
  undefined8 uStack_c918;
  undefined8 local_c910;
  undefined8 uStack_c908;
  undefined8 uStack_c900;
  undefined8 local_c8f0;
  double dStack_c8e8;
  undefined8 local_c8e0;
  undefined8 local_c8d8;
  undefined8 uStack_c8d0;
  undefined8 local_c8c8;
  undefined8 local_c8c0;
  undefined8 uStack_c8b8;
  undefined8 local_c8b0;
  undefined8 local_c8a8;
  undefined8 local_c8a0;
  undefined8 uStack_c898;
  float local_c890;
  undefined8 local_c88c;
  undefined8 local_c884;
  float local_c87c;
  undefined8 local_c878;
  float local_c870;
  float local_c86c;
  undefined1 local_c868 [8];
  undefined1 auStack_c860 [8];
  undefined8 uStack_c858;
  float local_c850;
  undefined8 local_c84c;
  undefined8 uStack_c844;
  float local_c83c;
  undefined8 local_c838;
  float local_c830;
  float local_c82c;
  undefined8 local_c828;
  undefined8 uStack_c820;
  undefined8 local_c818;
  float local_c810;
  undefined8 local_c80c;
  undefined4 local_c804;
  undefined4 uStack_c800;
  float local_c7fc;
  undefined8 local_c7f8;
  undefined4 local_c7f0;
  undefined4 local_c7ec;
  undefined4 local_c7e8;
  undefined1 local_c7e4 [8];
  undefined8 local_c7dc;
  float local_c7d4 [4];
  undefined4 local_c7c4;
  undefined4 local_c7c0;
  float local_c7bc;
  float local_c7b8;
  undefined4 local_c7b4;
  undefined4 local_c7b0;
  undefined4 local_c7ac;
  undefined4 local_c7a8;
  undefined4 local_c7a4;
  undefined8 local_c7a0;
  undefined4 local_c798;
  undefined4 local_c794;
  undefined8 local_c790 [2];
  float local_c780 [2];
  undefined8 local_c778;
  float local_c770 [2];
  undefined8 auStack_c768 [12];
  undefined1 auStack_c708 [50320];
  undefined1 auStack_278 [96];
  void *local_218;
  void *local_210;
  undefined1 auStack_d8 [32];
  long local_b8;
  
  lVar2 = tpidr_el0;
  local_b8 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender:RenderThread");
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  local_c8c8 = 0;
  (**(code **)(**(long **)(param_1 + 0x1a5c8) + 0x20))(*(long **)(param_1 + 0x1a5c8),&local_c8c8,0);
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  __target_thread = pthread_self();
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  pthread_setname_np(__target_thread,"GuardianLayer");
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  local_c8d8 = 0;
  uStack_c8d0 = 0;
  FUN_00345e4c(param_1,&local_c8d8);
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  FUN_003464ec(param_1);
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  __mutex = (pthread_mutex_t *)(param_1 + 0x1a5e8);
  iVar6 = pthread_mutex_lock(__mutex);
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  uVar7 = gettid(iVar6);
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  *(undefined4 *)(param_1 + 0x1a700) = uVar7;
  pthread_cond_wait((pthread_cond_t *)(param_1 + 0x1a610),__mutex);
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  if ((*(byte *)(param_1 + 0x1a5d8) & 1) != 0) {
    do {
      uStack_c908 = uVar17;
      local_c910 = uVar16;
      uVar5 = uStack_c908._4_4_;
      uVar7 = local_c910._4_4_;
      if ((*(byte *)(param_1 + 0x1a5da) & 1) == 0) {
        do {
          lVar12 = param_1 + ((ulong)*(uint *)(param_1 + 0x1a58c) & 1) * 0x18;
          local_c8e0 = *(undefined8 *)(lVar12 + 0x1a5a0);
          dStack_c8e8 = *(double *)(lVar12 + 0x1a598);
          local_c8f0 = *(undefined8 *)(lVar12 + 0x1a590);
          DataMemoryBarrier(2,3);
          uVar8 = *(uint *)(param_1 + 0x1a588);
          if (uVar8 == *(uint *)(param_1 + 0x1a58c)) break;
          lVar12 = param_1 + ((ulong)~uVar8 & 1) * 0x18;
          local_c8e0 = *(undefined8 *)(lVar12 + 0x1a5a0);
          dStack_c8e8 = *(double *)(lVar12 + 0x1a598);
          local_c8f0 = *(undefined8 *)(lVar12 + 0x1a590);
          DataMemoryBarrier(2,3);
        } while (*(uint *)(param_1 + 0x1a588) != uVar8);
        uVar16 = local_c910;
        local_c910._4_4_ = (float)uVar7;
        uVar17 = uStack_c908;
        uStack_c908._4_4_ = (float)uVar5;
        FUN_00327064(auStack_d8);
        uVar17 = uStack_c908;
        uVar16 = local_c910;
        uVar7 = local_c910._4_4_;
        local_c910 = uVar16;
        uVar5 = uStack_c908._4_4_;
        uStack_c908 = uVar17;
        uVar16 = local_c910;
        local_c910._4_4_ = (float)uVar7;
        uVar17 = uStack_c908;
        uStack_c908._4_4_ = (float)uVar5;
        uVar8 = ATrace_isEnabled();
        uVar17 = uStack_c908;
        uVar16 = local_c910;
        if ((uVar8 & 1) != 0) {
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          ATrace_beginSection(auStack_d8);
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          uVar16 = local_c910;
          uVar17 = uStack_c908;
          local_c910._4_4_ = (float)uVar7;
          uStack_c908._4_4_ = (float)uVar5;
        }
        uStack_c908 = uVar17;
        local_c910 = uVar16;
        uVar5 = uStack_c908._4_4_;
        uVar7 = local_c910._4_4_;
        uVar16 = local_c910;
        local_c910._4_4_ = (float)uVar7;
        uVar17 = uStack_c908;
        uStack_c908._4_4_ = (float)uVar5;
        uVar10 = FUN_00347470(param_1,&local_c8f0);
        uVar17 = uStack_c908;
        uVar16 = local_c910;
        local_c910 = uVar16;
        uStack_c908 = uVar17;
        if ((uVar10 & 1) == 0) {
          *(undefined4 *)(param_1 + 0x1a5d9) = 0;
          uVar7 = local_c910._4_4_;
          uVar5 = uStack_c908._4_4_;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          uVar9 = pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a640));
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          uVar10 = (ulong)uVar9;
          uVar16 = local_c910;
          uVar17 = uStack_c908;
          local_c910._4_4_ = (float)uVar7;
          uStack_c908._4_4_ = (float)uVar5;
        }
        else {
          uVar7 = local_c910._4_4_;
          uVar5 = uStack_c908._4_4_;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_00345570(auStack_c708,param_1 + 0x1920);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_0034760c(param_1,auStack_c708);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_00345298(param_1);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_00347718(param_1,auStack_c708);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          glDisable(0xb44);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          glEnable(0xc11);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_003061c0(param_1 + 0x20);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_003cdfd0(param_1 + 0xda8);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_003cdfd0(param_1 + 0x11f0);
          puVar13 = (undefined8 *)**(undefined8 **)(param_1 + 0x18e0);
          uStack_c918 = 0;
          local_c920 = 0;
          uStack_c908 = 0;
          uStack_c908._4_4_ = 0.0;
          local_c910 = 0;
          local_c910._4_4_ = 0.0;
          uStack_c928 = 0;
          uStack_c900 = 0;
          local_c930 = 0x2a;
          dVar14 = dStack_c8e8 * 1000000000.0;
          uVar11 = xrLocateSpace(puVar13[2],puVar13[1],(long)dVar14,&local_c930);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          OXR_CheckErrors(uVar11,
                          "xrLocateSpace(sessionState->headSpace, sessionState->trackingSpace, time, &loc)"
                         );
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          *(ulong *)((long)puVar13 + 0x174) = CONCAT84(uStack_c900,uStack_c908._4_4_);
          *(ulong *)((long)puVar13 + 0x16c) = CONCAT84(uVar17,local_c910._4_4_);
          puVar13[0x2d] = CONCAT48(local_c910._4_4_,uVar16);
          puVar13[0x2c] = uStack_c918;
          uStack_c948 = 0;
          local_c950 = 0xb;
          local_c940 = 0;
          uStack_c978 = 0;
          local_c970 = (ulong)*(uint *)(puVar13 + 4);
          local_c960 = puVar13[1];
          local_c984 = 2;
          local_c980 = 6;
          auStack_c768[8] = 0;
          auStack_c768[7] = 0;
          auStack_c768[10] = 0;
          auStack_c768[9] = 0;
          auStack_c768[4] = 0;
          auStack_c768[6] = 0;
          auStack_c768[5] = 0;
          auStack_c768[0] = 0;
          local_c770[0] = 0.0;
          local_c770[1] = 0.0;
          auStack_c768[2] = 0;
          auStack_c768[1] = 0;
          local_c790[1] = 0;
          local_c778 = 0;
          local_c780[0] = 0.0;
          local_c780[1] = 0.0;
          local_c790[0] = 7;
          auStack_c768[3] = 7;
          local_c968 = (long)dVar14;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          uVar11 = xrLocateViews(*puVar13,&local_c980,&local_c950,2,&local_c984,local_c790);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          OXR_CheckErrors(uVar11,
                          "xrLocateViews( sessionState->session, &projectionInfo, &viewState, projectionCapacityInput, &projectionCountOutput, projections)"
                         );
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          lVar12 = 0;
          bVar4 = true;
          do {
            bVar3 = bVar4;
            uVar17 = auStack_c768[lVar12 * 8];
            uVar16 = *(undefined8 *)(local_c770 + lVar12 * 0x10);
            uVar11 = auStack_c768[lVar12 * 8 + 1];
            uVar22 = local_c790[lVar12 * 8 + 1];
            uVar21 = local_c790[lVar12 * 8];
            uVar25 = (&local_c778)[lVar12 * 8];
            uVar24 = *(undefined8 *)(local_c780 + lVar12 * 0x10);
            puVar13[lVar12 * 8 + 0xc] = auStack_c768[lVar12 * 8 + 2];
            puVar13[lVar12 * 8 + 0xb] = uVar11;
            puVar13[lVar12 * 8 + 10] = uVar17;
            puVar13[lVar12 * 8 + 9] = uVar16;
            puVar13[lVar12 * 8 + 8] = uVar25;
            puVar13[lVar12 * 8 + 7] = uVar24;
            puVar13[lVar12 * 8 + 6] = uVar22;
            puVar13[lVar12 * 8 + 5] = uVar21;
            fVar15 = local_c780[lVar12 * 0x10];
            fVar18 = local_c780[lVar12 * 0x10 + 1];
            fVar19 = *(float *)(&local_c778 + lVar12 * 8);
            fVar23 = *(float *)((long)&local_c778 + lVar12 * 0x40 + 4);
            fVar26 = local_c770[lVar12 * 0x10];
            fVar28 = local_c770[lVar12 * 0x10 + 1];
            fVar30 = *(float *)(auStack_c768 + lVar12 * 8);
            fVar36 = fVar15 * local_c910._4_4_ + (float)uStack_c918 * fVar23 +
                     uStack_c918._4_4_ * fVar19;
            fVar20 = ((fVar23 * local_c910._4_4_ - fVar15 * (float)uStack_c918) -
                     uStack_c918._4_4_ * fVar18) - (float)local_c910 * fVar19;
            fVar38 = (fVar18 * local_c910._4_4_ - fVar19 * (float)uStack_c918) +
                     uStack_c918._4_4_ * fVar23;
            fVar31 = ((local_c910._4_4_ * 0.0 - fVar26 * (float)uStack_c918) -
                     uStack_c918._4_4_ * fVar28) - (float)local_c910 * fVar30;
            fVar40 = (fVar19 * local_c910._4_4_ + (float)uStack_c918 * fVar18) -
                     uStack_c918._4_4_ * fVar15;
            fVar19 = fVar36 - (float)local_c910 * fVar18;
            fVar29 = (fVar26 * local_c910._4_4_ + (float)uStack_c918 * 0.0 +
                     uStack_c918._4_4_ * fVar30) - (float)local_c910 * fVar28;
            fVar44 = fVar38 + (float)local_c910 * fVar15;
            fVar27 = (fVar28 * local_c910._4_4_ - fVar30 * (float)uStack_c918) +
                     uStack_c918._4_4_ * 0.0 + (float)local_c910 * fVar26;
            fVar46 = fVar40 + (float)local_c910 * fVar23;
            *(float *)((long)puVar13 + lVar12 * 0x1c + 0xa8) =
                 -(-fVar18 * (float)local_c910) - fVar36;
            *(float *)((long)puVar13 + lVar12 * 0x1c + 0xac) =
                 -(fVar15 * (float)local_c910) - fVar38;
            fVar18 = ((fVar30 * local_c910._4_4_ + (float)uStack_c918 * fVar28) -
                     uStack_c918._4_4_ * fVar26) + (float)local_c910 * 0.0;
            *(float *)((long)puVar13 + lVar12 * 0x1c + 0xb0) =
                 -(fVar23 * (float)local_c910) - fVar40;
            *(float *)((long)puVar13 + lVar12 * 0x1c + 0xb4) = fVar20;
            fVar15 = (float)uStack_c908 +
                     ((local_c910._4_4_ * fVar29 - (float)uStack_c918 * fVar31) -
                     fVar27 * (float)local_c910) + fVar18 * uStack_c918._4_4_;
            fVar28 = (float)uStack_c900 +
                     (-(uStack_c918._4_4_ * fVar29) - (float)local_c910 * fVar31) +
                     fVar27 * (float)uStack_c918 + fVar18 * local_c910._4_4_;
            fVar23 = uStack_c908._4_4_ +
                     ((((float)local_c910 * fVar29 - uStack_c918._4_4_ * fVar31) +
                      fVar27 * local_c910._4_4_) - fVar18 * (float)uStack_c918);
            fVar26 = ((fVar19 * -0.0 - fVar20 * fVar15) + fVar28 * fVar44) - fVar23 * fVar46;
            fVar18 = (-(fVar23 * fVar20) - fVar19 * fVar28) + fVar44 * -0.0 + fVar15 * fVar46;
            fVar27 = ((fVar19 * fVar23 - fVar20 * fVar28) - fVar15 * fVar44) + fVar46 * -0.0;
            fVar15 = ((fVar20 * 0.0 - fVar19 * fVar15) - fVar23 * fVar44) - fVar28 * fVar46;
            *(float *)((long)puVar13 + lVar12 * 0x1c + 0xb8) =
                 (fVar20 * fVar26 + fVar15 * fVar19 + fVar18 * fVar46) - fVar27 * fVar44;
            *(float *)((long)puVar13 + lVar12 * 0x1c + 0xbc) =
                 (fVar44 * fVar15 - fVar46 * fVar26) + fVar18 * fVar20 + fVar27 * fVar19;
            *(float *)((long)puVar13 + lVar12 * 0x1c + 0xc0) =
                 ((fVar44 * fVar26 + fVar15 * fVar46) - fVar18 * fVar19) + fVar27 * fVar20;
            fVar18 = local_c780[lVar12 * 0x10];
            fVar20 = local_c780[lVar12 * 0x10 + 1];
            fVar27 = *(float *)(&local_c778 + lVar12 * 8);
            fVar26 = *(float *)((long)&local_c778 + lVar12 * 0x40 + 4);
            fVar15 = local_c770[lVar12 * 0x10];
            fVar23 = local_c770[lVar12 * 0x10 + 1];
            fVar19 = *(float *)(auStack_c768 + lVar12 * 8);
            fVar31 = -fVar18;
            fVar36 = -fVar20;
            fVar46 = fVar36 - fVar20;
            fVar41 = -fVar27 - fVar27;
            fVar44 = fVar41 * -fVar27;
            fVar40 = (fVar31 - fVar18) * fVar26;
            fVar37 = (fVar31 - fVar18) * fVar18 + 1.0;
            fVar30 = ((fVar18 * -0.0 - fVar26 * fVar15) + fVar19 * fVar20) - fVar23 * fVar27;
            fVar29 = ((fVar26 * 0.0 - fVar18 * fVar15) - fVar23 * fVar20) - fVar19 * fVar27;
            fVar35 = fVar46 * fVar31 - fVar26 * fVar41;
            fVar42 = fVar37 - fVar44;
            fVar28 = (-(fVar23 * fVar26) - fVar18 * fVar19) + fVar20 * -0.0 + fVar15 * fVar27;
            fVar15 = ((fVar18 * fVar23 - fVar26 * fVar19) - fVar15 * fVar20) + fVar27 * -0.0;
            fVar33 = fVar46 * fVar31 + fVar26 * fVar41;
            fVar34 = fVar41 * fVar31 - fVar46 * fVar26;
            fVar45 = fVar41 * fVar36 + fVar40;
            fVar38 = fVar41 * fVar31 + fVar46 * fVar26;
            fVar40 = fVar41 * fVar36 - fVar40;
            fVar37 = fVar37 - fVar46 * fVar36;
            fVar47 = fVar42 * 0.0;
            fVar49 = fVar35 * 0.0;
            fVar44 = (1.0 - fVar46 * fVar36) - fVar44;
            fVar32 = fVar33 * 0.0;
            fVar31 = fVar40 * 0.0;
            fVar48 = fVar49 + fVar47;
            fVar50 = fVar38 * 0.0;
            fVar36 = fVar50 + fVar31;
            fVar39 = fVar37 * 0.0;
            fVar46 = fVar44 * 0.0;
            fVar43 = fVar34 * 0.0;
            fVar51 = fVar45 * 0.0;
            fVar41 = fVar46 + fVar32;
            fVar23 = (fVar26 * fVar30 + fVar29 * fVar18 + fVar28 * fVar27) - fVar15 * fVar20;
            fVar19 = (fVar20 * fVar29 - fVar27 * fVar30) + fVar28 * fVar26 + fVar15 * fVar18;
            fVar15 = ((fVar20 * fVar30 + fVar29 * fVar27) - fVar28 * fVar18) + fVar15 * fVar26;
            fVar18 = fVar23 * 0.0;
            fVar20 = fVar19 * 0.0;
            fVar26 = fVar15 * 0.0;
            *(float *)((long)puVar13 + lVar12 * 0x40 + 0x10c) = fVar39 + fVar36 + 0.0;
            *(undefined4 *)((long)puVar13 + lVar12 * 0x40 + 0x11c) = 0x3f800000;
            *(float *)(puVar13 + lVar12 * 8 + 0x22) = fVar23 + 0.0;
            *(float *)((long)puVar13 + lVar12 * 0x40 + 0x114) = fVar19 + 0.0;
            *(float *)(puVar13 + lVar12 * 8 + 0x23) = fVar15 + 0.0;
            *(float *)(puVar13 + lVar12 * 8 + 0x1c) = fVar43 + fVar44 + fVar32 + fVar18;
            *(float *)((long)puVar13 + lVar12 * 0x40 + 0xe4) = fVar43 + fVar33 + fVar46 + fVar20;
            *(float *)(puVar13 + lVar12 * 8 + 0x1d) = fVar34 + fVar41 + fVar26;
            *(float *)((long)puVar13 + lVar12 * 0x40 + 0xec) = fVar43 + fVar41 + 0.0;
            *(float *)(puVar13 + lVar12 * 8 + 0x1e) = fVar51 + fVar35 + fVar47 + fVar18;
            *(float *)((long)puVar13 + lVar12 * 0x40 + 0xf4) = fVar51 + fVar42 + fVar49 + fVar20;
            *(float *)(puVar13 + lVar12 * 8 + 0x1f) = fVar45 + fVar48 + fVar26;
            *(float *)((long)puVar13 + lVar12 * 0x40 + 0xfc) = fVar51 + fVar48 + 0.0;
            *(float *)(puVar13 + lVar12 * 8 + 0x20) = fVar39 + fVar38 + fVar31 + fVar18;
            *(float *)((long)puVar13 + lVar12 * 0x40 + 0x104) = fVar39 + fVar40 + fVar50 + fVar20;
            *(float *)(puVar13 + lVar12 * 8 + 0x21) = fVar37 + fVar36 + fVar26;
            lVar12 = 1;
            bVar4 = false;
          } while (bVar3);
          lVar12 = 0;
          do {
            lVar1 = lVar12 + 0x40;
            *(undefined4 *)((long)local_c7d4 + lVar12) = 0x3f800000;
            *(undefined4 *)((long)&local_c7e8 + lVar12) = 0x3f800000;
            *(undefined4 *)((long)&local_c7fc + lVar12) = 0x3f800000;
            *(undefined4 *)((long)&local_c810 + lVar12) = 0x3f800000;
            *(undefined8 *)((long)&local_c804 + lVar12) = 0;
            *(undefined8 *)((long)&local_c80c + lVar12) = 0;
            *(undefined8 *)((long)&local_c7f8 + lVar12) = 0;
            *(undefined8 *)((long)&local_c7f0 + lVar12) = 0;
            *(undefined8 *)((long)local_c7d4 + lVar12 + -8) = 0;
            *(undefined8 *)(local_c7e4 + lVar12) = 0;
            lVar12 = lVar1;
          } while (lVar1 != 0x80);
          uStack_c998 = puVar13[8];
          local_c9a0 = puVar13[7];
          local_c988 = *(undefined4 *)(puVar13 + 10);
          local_c990 = puVar13[9];
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_002e4804(&local_c8c0,&local_c9a0);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_002cec8c(&local_c890,&local_c8c0);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          local_c810 = local_c890;
          local_c80c._0_4_ = local_c884._4_4_;
          local_c80c._4_4_ = local_c870;
          local_c804 = auStack_c860._0_4_;
          uStack_c800 = (undefined4)local_c88c;
          local_c7fc = local_c87c;
          local_c7f8._0_4_ = local_c86c;
          local_c7f8._4_4_ = auStack_c860._4_4_;
          local_c7f0 = local_c88c._4_4_;
          local_c7ec = (undefined4)local_c878;
          local_c7e8 = local_c868._0_4_;
          local_c7e4._0_4_ = (undefined4)uStack_c858;
          stack0xffffffffffff3820 = local_c8b0;
          local_c7dc._4_4_ = (undefined4)local_c8a8;
          local_c7d4[0] = uStack_c858._4_4_;
          uStack_c998 = puVar13[0x10];
          local_c9a0 = puVar13[0xf];
          local_c988 = *(undefined4 *)(puVar13 + 0x12);
          local_c990 = puVar13[0x11];
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_002e4804(&local_c8c0,&local_c9a0);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_002cec8c(&local_c890,&local_c8c0);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          local_c7d4[1] = local_c890;
          local_c7d4[2] = (float)local_c884._4_4_;
          local_c7d4[3] = local_c870;
          local_c7c4 = auStack_c860._0_4_;
          local_c7c0 = (undefined4)local_c88c;
          local_c7bc = local_c87c;
          local_c7b8 = local_c86c;
          local_c7b4 = auStack_c860._4_4_;
          local_c7b0 = local_c88c._4_4_;
          local_c7ac = (undefined4)local_c878;
          local_c7a8 = local_c868._0_4_;
          local_c7a4 = (undefined4)uStack_c858;
          local_c7a0 = local_c8b0;
          local_c798 = (undefined4)local_c8a8;
          local_c794 = uStack_c858._4_4_;
          lVar12 = 0;
          do {
            lVar1 = lVar12 + 0x40;
            *(undefined4 *)((long)&uStack_c858 + lVar12 + 4) = 0x3f800000;
            *(undefined4 *)(local_c868 + lVar12) = 0x3f800000;
            *(undefined4 *)((long)&local_c87c + lVar12) = 0x3f800000;
            *(undefined4 *)((long)&local_c890 + lVar12) = 0x3f800000;
            *(undefined8 *)((long)&local_c884 + lVar12) = 0;
            *(undefined8 *)((long)&local_c88c + lVar12) = 0;
            *(undefined8 *)((long)&local_c878 + lVar12) = 0;
            *(undefined8 *)((long)&local_c870 + lVar12) = 0;
            *(undefined8 *)(auStack_c860 + lVar12 + 4) = 0;
            *(undefined8 *)(local_c868 + lVar12 + 4) = 0;
            lVar12 = lVar1;
          } while (lVar1 != 0x80);
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          fVar15 = tanf(*(float *)((long)puVar13 + 0x54));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          fVar18 = tanf(*(float *)(puVar13 + 0xb));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          fVar19 = tanf(*(float *)(puVar13 + 0xc));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          fVar20 = tanf(*(float *)((long)puVar13 + 0x5c));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          local_c890 = 2.0 / (fVar18 - fVar15);
          local_c870 = (fVar15 + fVar18) / (fVar18 - fVar15);
          local_c87c = 2.0 / (fVar20 - fVar19);
          local_c86c = (fVar19 + fVar20) / (fVar20 - fVar19);
          *(undefined8 *)((ulong)&local_c890 | 4) = 0;
          ((undefined8 *)((ulong)&local_c890 | 4))[1] = 0;
          local_c878 = 0;
          auStack_c860 = (undefined1  [8])0x0;
          local_c868 = (undefined1  [8])0xbf800000bf800000;
          uStack_c858 = 0xbe4ccccd;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          fVar15 = tanf(*(float *)((long)puVar13 + 0x94));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          fVar18 = tanf(*(float *)(puVar13 + 0x13));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          fVar19 = tanf(*(float *)(puVar13 + 0x14));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          fVar20 = tanf(*(float *)((long)puVar13 + 0x9c));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          local_c850 = 2.0 / (fVar18 - fVar15);
          local_c82c = (fVar19 + fVar20) / (fVar20 - fVar19);
          local_c84c = 0;
          uStack_c844 = 0;
          local_c830 = (fVar15 + fVar18) / (fVar18 - fVar15);
          local_c83c = 2.0 / (fVar20 - fVar19);
          local_c838 = 0;
          uStack_c820 = 0;
          local_c828 = 0xbf800000bf800000;
          local_c818 = 0xbe4ccccd;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          glBindBuffer(0x8a11,*(undefined4 *)(param_1 + 0x1a91c));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          __dest = (void *)glMapBufferRange(0x8a11,0,0x100,10);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          if (__dest != (void *)0x0) {
            uVar7 = local_c910._4_4_;
            local_c910 = uVar16;
            uVar5 = uStack_c908._4_4_;
            uStack_c908 = uVar17;
            uVar16 = local_c910;
            local_c910._4_4_ = (float)uVar7;
            uVar17 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar5;
            memcpy(__dest,&local_c810,0x80);
            uVar5 = uStack_c908._4_4_;
            uVar7 = local_c910._4_4_;
            uVar16 = local_c910;
            local_c910._4_4_ = (float)uVar7;
            uVar17 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar5;
            memcpy((void *)((long)__dest + 0x80),&local_c890,0x80);
            uVar5 = uStack_c908._4_4_;
            uVar7 = local_c910._4_4_;
            uVar16 = local_c910;
            uVar17 = uStack_c908;
            local_c910._4_4_ = (float)uVar7;
            uStack_c908._4_4_ = (float)uVar5;
          }
          uStack_c908 = uVar17;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          glUnmapBuffer(0x8a11);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          glBindBuffer(0x8a11,0);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          if (0 < *(int *)(param_1 + 0x1a7a8)) {
            uVar10 = 0;
            lVar12 = param_1 + 0x1a708;
            do {
              uStack_c908 = uVar17;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uVar7 = local_c910._4_4_;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              uVar11 = FUN_00309fa8(lVar12);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              FUN_003481dc(uVar11,lVar12);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              glActiveTexture(0x84c0);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x1a920));
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              glDisable(0x8db9);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              FUN_00348304(param_1,auStack_c708,puVar13,uVar10 & 0xffffffff);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              glEnable(0x8db9);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              glActiveTexture(0x84c0);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              glBindTexture(0xde1,0);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar7 = local_c910._4_4_;
              local_c910 = uVar16;
              uVar5 = uStack_c908._4_4_;
              uStack_c908 = uVar17;
              uVar16 = local_c910;
              local_c910._4_4_ = (float)uVar7;
              uVar17 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar5;
              FUN_0030a130(lVar12);
              uVar17 = uStack_c908;
              uVar16 = local_c910;
              uVar10 = uVar10 + 1;
              lVar12 = lVar12 + 0x50;
            } while ((long)uVar10 < (long)*(int *)(param_1 + 0x1a7a8));
          }
          uStack_c908 = uVar17;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          uVar10 = ATrace_isEnabled();
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          if ((uVar10 & 1) != 0) {
            uVar7 = local_c910._4_4_;
            local_c910 = uVar16;
            uVar5 = uStack_c908._4_4_;
            uStack_c908 = uVar17;
            uVar16 = local_c910;
            local_c910._4_4_ = (float)uVar7;
            uVar17 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar5;
            ATrace_beginSection("GuardianFramebuffer::Framebuffer_SetNone");
            uVar5 = uStack_c908._4_4_;
            uVar7 = local_c910._4_4_;
            uVar16 = local_c910;
            uVar17 = uStack_c908;
            local_c910._4_4_ = (float)uVar7;
            uStack_c908._4_4_ = (float)uVar5;
          }
          uStack_c908 = uVar17;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_0030a1c8();
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          if ((uVar10 & 1) != 0) {
            uVar7 = local_c910._4_4_;
            local_c910 = uVar16;
            uVar5 = uStack_c908._4_4_;
            uStack_c908 = uVar17;
            uVar16 = local_c910;
            local_c910._4_4_ = (float)uVar7;
            uVar17 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar5;
            ATrace_endSection();
            uVar5 = uStack_c908._4_4_;
            uVar7 = local_c910._4_4_;
            uVar16 = local_c910;
            uVar17 = uStack_c908;
            local_c910._4_4_ = (float)uVar7;
            uStack_c908._4_4_ = (float)uVar5;
          }
          uStack_c908 = uVar17;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          uVar10 = ATrace_isEnabled();
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          if ((uVar10 & 1) != 0) {
            uVar7 = local_c910._4_4_;
            local_c910 = uVar16;
            uVar5 = uStack_c908._4_4_;
            uStack_c908 = uVar17;
            uVar16 = local_c910;
            local_c910._4_4_ = (float)uVar7;
            uVar17 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar5;
            ATrace_beginSection("OVR::GL_CheckErrors");
            uVar5 = uStack_c908._4_4_;
            uVar7 = local_c910._4_4_;
            uVar16 = local_c910;
            uVar17 = uStack_c908;
            local_c910._4_4_ = (float)uVar7;
            uStack_c908._4_4_ = (float)uVar5;
          }
          uStack_c908 = uVar17;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_002da778("GuardianRender");
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          if ((uVar10 & 1) != 0) {
            uVar7 = local_c910._4_4_;
            local_c910 = uVar16;
            uVar5 = uStack_c908._4_4_;
            uStack_c908 = uVar17;
            uVar16 = local_c910;
            local_c910._4_4_ = (float)uVar7;
            uVar17 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar5;
            ATrace_endSection();
            uVar5 = uStack_c908._4_4_;
            uVar7 = local_c910._4_4_;
            uVar16 = local_c910;
            uVar17 = uStack_c908;
            local_c910._4_4_ = (float)uVar7;
            uStack_c908._4_4_ = (float)uVar5;
          }
          uStack_c908 = uVar17;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          local_c8c0 = *(undefined8 *)(param_1 + 0x1a708);
          local_c8b0 = *(undefined8 *)(param_1 + 0x1a710);
          uStack_c8b8 = *(undefined8 *)(param_1 + 0x1a758);
          local_c8a8 = *(undefined8 *)(param_1 + 0x1a760);
          uStack_c898 = 1;
          local_c8a0 = 0x300000001;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          FUN_00348810(dStack_c8e8,param_1,&local_c8c0,1,local_c8f0);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          *(undefined4 *)(param_1 + 0x1a5d9) = 0;
          uVar7 = local_c910._4_4_;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uStack_c908 = uVar17;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a640));
          uVar17 = uStack_c908;
          uVar16 = local_c910;
          if (local_218 != (void *)0x0) {
            local_210 = local_218;
            uVar7 = local_c910._4_4_;
            local_c910 = uVar16;
            uVar5 = uStack_c908._4_4_;
            uStack_c908 = uVar17;
            uVar16 = local_c910;
            local_c910._4_4_ = (float)uVar7;
            uVar17 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar5;
            operator_delete(local_218);
            uVar17 = uStack_c908;
            uVar16 = local_c910;
          }
          uStack_c908 = uVar17;
          local_c910 = uVar16;
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          uVar10 = FUN_0034b364(auStack_278);
          uVar17 = uStack_c908;
          uVar16 = local_c910;
        }
        uStack_c908 = uVar17;
        local_c910 = uVar16;
        uVar5 = uStack_c908._4_4_;
        uVar7 = local_c910._4_4_;
        if ((uVar8 & 1) != 0) {
          uVar16 = local_c910;
          local_c910._4_4_ = (float)uVar7;
          uVar17 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar5;
          ATrace_endSection(uVar10);
          uVar5 = uStack_c908._4_4_;
          uVar7 = local_c910._4_4_;
        }
      }
      uStack_c908._4_4_ = (float)uVar5;
      local_c910._4_4_ = (float)uVar7;
      uVar5 = uStack_c908._4_4_;
      uVar7 = local_c910._4_4_;
      uVar16 = local_c910;
      local_c910._4_4_ = (float)uVar7;
      uVar17 = uStack_c908;
      uStack_c908._4_4_ = (float)uVar5;
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x1a610),__mutex);
      uVar17 = uStack_c908;
      uVar16 = local_c910;
    } while ((*(byte *)(param_1 + 0x1a5d8) & 1) != 0);
  }
  uStack_c908 = uVar17;
  local_c910 = uVar16;
  uVar5 = uStack_c908._4_4_;
  uVar7 = local_c910._4_4_;
  uVar16 = local_c910;
  local_c910._4_4_ = (float)uVar7;
  uVar17 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar5;
  iVar6 = pthread_mutex_unlock(__mutex);
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  uVar7 = local_c910._4_4_;
  local_c910 = uVar16;
  uVar5 = uStack_c908._4_4_;
  uStack_c908 = uVar17;
  uVar16 = local_c910;
  local_c910._4_4_ = (float)uVar7;
  uVar17 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar5;
  glFinish(iVar6);
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  uVar7 = local_c910._4_4_;
  local_c910 = uVar16;
  uVar5 = uStack_c908._4_4_;
  uStack_c908 = uVar17;
  uVar16 = local_c910;
  local_c910._4_4_ = (float)uVar7;
  uVar17 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar5;
  FUN_0033fd44(*(undefined8 *)(param_1 + 0x1638));
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  uVar7 = local_c910._4_4_;
  local_c910 = uVar16;
  uVar5 = uStack_c908._4_4_;
  uStack_c908 = uVar17;
  uVar16 = local_c910;
  local_c910._4_4_ = (float)uVar7;
  uVar17 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar5;
  uVar11 = FUN_0034667c(param_1);
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  uVar7 = local_c910._4_4_;
  local_c910 = uVar16;
  uVar5 = uStack_c908._4_4_;
  uStack_c908 = uVar17;
  uVar16 = local_c910;
  local_c910._4_4_ = (float)uVar7;
  uVar17 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar5;
  FUN_00346314(uVar11,&local_c8d8);
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  uVar7 = local_c910._4_4_;
  local_c910 = uVar16;
  uVar5 = uStack_c908._4_4_;
  uStack_c908 = uVar17;
  uVar16 = local_c910;
  local_c910._4_4_ = (float)uVar7;
  uVar17 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar5;
  (**(code **)(**(long **)(param_1 + 0x1a5c8) + 0x28))();
  uVar17 = uStack_c908;
  uVar16 = local_c910;
  if (*(long *)(lVar2 + 0x28) == local_b8) {
    return;
  }
  uVar7 = local_c910._4_4_;
  local_c910 = uVar16;
  uVar5 = uStack_c908._4_4_;
  uStack_c908 = uVar17;
  uVar16 = local_c910;
  local_c910._4_4_ = (float)uVar7;
  uVar17 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar5;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00344b08  FUN_00344b08  size=1308

void FUN_00344b08(long param_1,long *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  void *__s;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_f0;
  __shared_weak_count *local_e8;
  undefined8 local_e0;
  __shared_weak_count *local_d8;
  undefined8 local_d0;
  __shared_weak_count *local_c8;
  byte local_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  __shared_weak_count *local_a0;
  undefined8 local_98;
  __shared_weak_count *local_90;
  byte local_88 [16];
  void *local_78;
  undefined8 local_70;
  long *plStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp","Initialize");
  (**(code **)(*param_2 + 0x6d8))(param_2,(undefined8 *)(param_1 + 0x1a5c8));
  *(undefined8 *)(param_1 + 0x1a5d0) = param_3;
  FUN_002cb800(param_1 + 0x20);
  FUN_003cc4a4(param_1 + 0xda8,0);
  FUN_003cc4a4(param_1 + 0x11f0,1);
  FUN_002cb800(param_1 + 0x1780);
  __s = operator_new(0x7b0);
  memset(__s,0,0x7b0);
  FUN_0034d338(__s);
  FUN_0034d44c(param_1 + 0x1638,__s);
  FUN_0033fb18(*(undefined8 *)(param_1 + 0x1638),*(undefined8 *)(param_1 + 0x18f8));
  local_70 = *(undefined8 *)(param_1 + 0x1a5c8);
  plStack_68 = param_2;
  local_60 = param_3;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Initialize: Initializing framebuffers.");
  iVar2 = *(int *)(param_1 + 0x18);
  uVar8 = 0xb4;
  if (iVar2 != 1) {
    uVar8 = 0x100;
  }
  uVar7 = 0x2d0;
  if (iVar2 != 1) {
    uVar7 = 0x400;
  }
  uVar1 = 0x640;
  if (iVar2 != 4) {
    uVar1 = uVar7;
  }
  uVar7 = 0x280;
  if (*(int *)(param_1 + 0x41a48) != 0) {
    uVar7 = 0xa0;
    uVar1 = uVar8;
  }
  *(undefined4 *)(param_1 + 0x1a910) = uVar1;
  *(undefined4 *)(param_1 + 0x1a914) = uVar7;
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Directional PT/Override Activation Radian");
  FUN_002ca5f0(local_c0,"Override Activation Radian");
  FUN_00345104(&local_a8,0,0x40200000,0x3dcccccd,local_c0,param_1 + 0x1a838);
  local_90 = local_a0;
  local_98 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar5,local_88,&local_98);
  p_Var4 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  p_Var4 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Directional PT/Use Activation Radians Override");
  FUN_002ca5f0(local_c0,"Override Activation Radian");
  FUN_00329224(&local_a8,local_c0,param_1 + 0x1a83c);
  local_c8 = local_a0;
  local_d0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar5,local_88,&local_d0);
  p_Var4 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  p_Var4 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Directional PT/Remove Feather");
  FUN_002ca5f0(local_c0,"Remove Feather");
  FUN_00329224(&local_a8,local_c0,param_1 + 0x1a83d);
  local_d8 = local_a0;
  local_e0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar5,local_88,&local_e0);
  p_Var4 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  p_Var4 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Depth buffer/Enable Depth Buffer");
  FUN_002ca5f0(local_c0,"Enable depth buffer");
  FUN_00329224(&local_a8,local_c0,param_1 + 0x1a83e);
  local_e8 = local_a0;
  local_f0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar5,local_88,&local_f0);
  p_Var4 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  p_Var4 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  FUN_003451c4(param_1,&local_70);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003450fc  FUN_003450fc  size=8

void FUN_003450fc(undefined8 param_1)

{
  FUN_0034d44c(param_1,0);
  return;
}


// ==== 00345104  FUN_00345104  size=172

void FUN_00345104(long *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 basic_string *param_5,undefined8 param_6)

{
  long lVar1;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0034b060(param_1,auStack_60);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (*param_1 + 0x48),param_5);
  *(undefined8 *)(*param_1 + 0x60) = param_6;
  *(undefined4 *)(*param_1 + 0x6c) = param_2;
  *(undefined4 *)(*param_1 + 0x70) = param_3;
  *(undefined4 *)(*param_1 + 0x68) = param_4;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003451c4  FUN_003451c4  size=212

void FUN_003451c4(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 local_80 [2];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50 [2];
  undefined1 *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "InitMrSession: Starting MrSession.");
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_60 = param_2[2];
  uStack_58 = *(undefined8 *)(param_1 + 0x10);
  local_50[0] = 1;
  uStack_40 = 0x100000001;
  local_80[0] = 0x3d094;
  local_78 = 0;
  local_48 = (undefined1 *)local_80;
  iVar2 = MrSessionCreate(local_50,param_1 + 0x1a7b8);
  if (iVar2 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "initMrSession: Failed to create MrSession: %d",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00345298  FUN_00345298  size=212

int FUN_00345298(long param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  pbVar1 = (byte *)(param_1 + 0x1a6f8);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1a6d0));
  if (((*pbVar1 & 1) != 0) && (lVar6 = *(long *)(param_1 + 0x1638), lVar6 != 0)) {
    iVar2 = *(int *)(param_1 + 0x1a938);
    uVar8 = *(undefined4 *)(param_1 + 0x1a93c);
    iVar3 = iVar2 * 0xc;
    uVar7 = FUN_003e1e78(iVar4);
    uVar5 = FUN_0034536c(param_1);
    FUN_0033fc40(uVar8,uVar7,lVar6,iVar2,param_1 + 0x1a940,iVar3,param_1 + 0x37e00,iVar3,uVar5 & 1);
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1a6d0));
  return iVar4;
}


// ==== 0034536c  FUN_0034536c  size=208

bool FUN_0034536c(long param_1)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_c668 [50312];
  int local_1e0;
  undefined1 auStack_1d8 [96];
  void *local_178;
  void *local_170;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00345570(auStack_c668,param_1 + 0x1920);
  if (local_1e0 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = local_1e0 <
            (int)((ulong)(*(long *)(param_1 + 0x1a8b8) - *(long *)(param_1 + 0x1a8b0)) >> 3) *
            -0x55555555;
  }
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    operator_delete(local_178);
  }
  FUN_0034b364(auStack_1d8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034543c  FUN_0034543c  size=308

undefined4 FUN_0034543c(long param_1)

{
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 auStack_c678 [50196];
  float local_264;
  float local_25c;
  undefined1 auStack_1e8 [96];
  void *local_188;
  void *local_180;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00345570(auStack_c678,param_1 + 0x1920);
  uVar2 = (ulong)*(uint *)(param_1 + 0x1a938);
  if ((int)*(uint *)(param_1 + 0x1a938) < 1) {
    uVar5 = 1;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x1a904);
    uVar5 = 1;
    pfVar3 = (float *)(param_1 + 0x1a948);
    pfVar4 = (float *)(param_1 + 0x37e00);
    do {
      if (fVar6 * fVar6 <=
          (pfVar3[-2] - local_264) * (pfVar3[-2] - local_264) + 0.0 +
          (*pfVar3 - local_25c) * (*pfVar3 - local_25c)) {
        *pfVar4 = 0.0;
      }
      else if (0.0 < *pfVar4) {
        uVar5 = 0;
      }
      pfVar3 = pfVar3 + 3;
      uVar2 = uVar2 - 1;
      pfVar4 = pfVar4 + 1;
    } while (uVar2 != 0);
  }
  if (local_188 != (void *)0x0) {
    local_180 = local_188;
    operator_delete(local_188);
  }
  FUN_0034b364(auStack_1e8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00345570  FUN_00345570  size=284

void FUN_00345570(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  memset((void *)(param_1 + 0x414),0,0xc018);
  *(undefined8 *)(param_1 + 0xc484) = 0xffffffff00000000;
  *(undefined1 *)(param_1 + 0xc458) = 0;
  *(undefined1 *)(param_1 + 0xc45c) = 0;
  *(undefined1 *)(param_1 + 0xc478) = 0;
  *(undefined4 *)(param_1 + 0xc42c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xc430) = 0;
  *(undefined8 *)(param_1 + 0xc435) = 0;
  *(undefined4 *)(param_1 + 0xc47c) = 0;
  *(undefined4 *)(param_1 + 0xc47f) = 0;
  *(undefined8 *)(param_1 + 0xc4a8) = 0;
  *(undefined8 *)(param_1 + 0xc4a0) = 0;
  *(undefined8 *)(param_1 + 0xc498) = 0;
  *(undefined8 *)(param_1 + 0xc490) = 0;
  *(undefined4 *)(param_1 + 0xc4b0) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xc4d4) = 0;
  *(undefined4 *)(param_1 + 0xc4dc) = 0;
  *(undefined8 *)(param_1 + 0xc4f0) = 0;
  *(undefined8 *)(param_1 + 0xc500) = 0;
  lVar2 = 0;
  *(undefined8 *)(param_1 + 0xc4f8) = 0;
  do {
    puVar1 = (undefined8 *)(param_1 + 0xc510 + lVar2);
    lVar2 = lVar2 + 0x20;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  } while (lVar2 != 0x60);
  *(undefined8 *)(param_1 + 0xc5e5) = 0;
  *(undefined8 *)(param_1 + 0xc5e0) = 0;
  *(undefined8 *)(param_1 + 0xc5f8) = 0;
  *(undefined8 *)(param_1 + 0xc5f0) = 0;
  *(undefined8 *)(param_1 + 0xc608) = 0;
  *(undefined8 *)(param_1 + 0xc600) = 0;
  *(undefined8 *)(param_1 + 0xc618) = 0;
  *(undefined8 *)(param_1 + 0xc610) = 0;
  *(undefined4 *)(param_1 + 0xc620) = 0;
  *(undefined8 *)(param_1 + 0xc594) = 0;
  *(undefined8 *)(param_1 + 0xc58c) = 0;
  *(undefined8 *)(param_1 + 0xc5a4) = 0;
  *(undefined8 *)(param_1 + 0xc59c) = 0;
  FUN_0034a1b0(param_2,param_1);
  return;
}


// ==== 003456b8  FUN_003456b8  size=628

void FUN_003456b8(void *param_1,undefined8 param_2)

{
  pthread_t *ppVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  double extraout_d0;
  double extraout_d0_00;
  double dVar6;
  pthread_condattr_t apStack_60 [2];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::StartThread");
  FUN_0034592c(param_1);
  *(undefined8 *)((long)param_1 + 0x1a7b0) = param_2;
  pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x1a5e8),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)((long)param_1 + 0x1a610),(pthread_condattr_t *)0x0);
  pthread_condattr_init(apStack_60);
  pthread_condattr_setclock(apStack_60,1);
  pthread_cond_init((pthread_cond_t *)((long)param_1 + 0x1a640),apStack_60);
  pthread_condattr_destroy(apStack_60);
  *(undefined4 *)((long)param_1 + 0x1a5d8) = 1;
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x1a678);
  *(undefined4 *)((long)param_1 + 0x1a5da) = 0;
  *(undefined4 *)((long)param_1 + 0x1a6fc) = 0;
  *(undefined4 *)((long)param_1 + 0x1a700) = 0;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)((long)param_1 + 0x1a6a0),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x1a6d0),(pthread_mutexattr_t *)0x0);
  ppVar1 = (pthread_t *)((long)param_1 + 0x1a670);
  iVar3 = pthread_create(ppVar1,(pthread_attr_t *)0x0,FUN_0034326c,param_1);
  if (iVar3 == 0) {
    if (*ppVar1 != 0) {
      uVar5 = FUN_003e1e78();
      iVar3 = *(int *)((long)param_1 + 0x1a6fc);
      while ((iVar3 == 0 && (dVar6 = (double)FUN_003e1e78(uVar5), dVar6 - extraout_d0 < 5.0))) {
        uVar4 = usleep(10);
        uVar5 = (ulong)uVar4;
        iVar3 = *(int *)((long)param_1 + 0x1a6fc);
      }
      pthread_mutex_lock(__mutex);
      pthread_cond_signal((pthread_cond_t *)((long)param_1 + 0x1a6a0));
      pthread_mutex_unlock(__mutex);
      FUN_00345298(param_1);
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::StartThread: update pthread_create failed");
    *ppVar1 = 0;
  }
  ppVar1 = (pthread_t *)((long)param_1 + 0x1a5e0);
  iVar3 = pthread_create(ppVar1,(pthread_attr_t *)0x0,FUN_00343dbc,param_1);
  if (iVar3 == 0) {
    if (*ppVar1 != 0) {
      uVar5 = FUN_003e1e78();
      iVar3 = *(int *)((long)param_1 + 0x1a700);
      while ((iVar3 == 0 && (dVar6 = (double)FUN_003e1e78(uVar5), dVar6 - extraout_d0_00 < 5.0))) {
        uVar4 = usleep(10);
        uVar5 = (ulong)uVar4;
        iVar3 = *(int *)((long)param_1 + 0x1a700);
      }
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::StartThread: pthread_create failed");
    *ppVar1 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034592c  FUN_0034592c  size=292

ulong FUN_0034592c(ulong param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  uint uVar1;
  ulong uVar2;
  
  uVar2 = param_1;
  if (*(long *)(param_1 + 0x1a5e0) != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x1a678);
    *(undefined4 *)(param_1 + 0x1a5d8) = 0;
    pthread_mutex_lock(__mutex);
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a6a0));
    pthread_mutex_unlock(__mutex);
    pthread_join(*(pthread_t *)(param_1 + 0x1a670),(void **)0x0);
    __mutex_00 = (pthread_mutex_t *)(param_1 + 0x1a5e8);
    pthread_mutex_lock(__mutex_00);
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a610));
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a640));
    pthread_mutex_unlock(__mutex_00);
    pthread_join(*(pthread_t *)(param_1 + 0x1a5e0),(void **)0x0);
    pthread_mutex_destroy(__mutex_00);
    pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x1a610));
    pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x1a640));
    pthread_mutex_destroy(__mutex);
    pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x1a6a0));
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1a6d0));
    uVar2 = (ulong)uVar1;
    *(undefined8 *)(param_1 + 0x1a5e0) = 0;
    *(undefined4 *)(param_1 + 0x1a700) = 0;
  }
  return uVar2;
}


// ==== 00345a50  FUN_00345a50  size=304

ulong FUN_00345a50(ulong param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*(long *)(param_1 + 0x1a5e0) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1a5e8));
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1a678));
    FUN_00345b80(param_1 + 0x1920,param_2);
    uVar1 = FUN_00506140(1,param_1 + 0x1a588);
    uVar4 = *(undefined8 *)(param_2 + 0xc5c0);
    uVar3 = *(undefined8 *)(param_2 + 0xc5d0);
    lVar2 = param_1 + (ulong)(~uVar1 & 1) * 0x18;
    *(undefined8 *)(lVar2 + 0x1a598) = *(undefined8 *)(param_2 + 0xc5c8);
    *(undefined8 *)(lVar2 + 0x1a590) = uVar4;
    *(undefined8 *)(lVar2 + 0x1a5a0) = uVar3;
    FUN_00506140(1,param_1 + 0x1a58c);
    *(undefined4 *)(param_1 + 0x1a5d9) = 1;
    if ((param_3 & 1) != 0) {
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a610));
    }
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a6a0));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1a678));
    uVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1a5e8));
    return (ulong)uVar1;
  }
  return param_1;
}


// ==== 00345b80  FUN_00345b80  size=716

void FUN_00345b80(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar4 = FUN_00506140(1,param_1);
  uVar6 = (ulong)(~uVar4 & 1);
  lVar7 = param_1 + uVar6 * 0xc630;
  puVar8 = (undefined4 *)(lVar7 + 8);
  *puVar8 = *param_2;
  memcpy((void *)(lVar7 + 0xc),param_2 + 1,0xc41c);
  if (puVar8 != param_2) {
    uVar5 = *(undefined8 *)(param_2 + 0x3108);
    lVar7 = param_1 + uVar6 * 0xc630;
    *(undefined8 *)(lVar7 + 0xc430) = *(undefined8 *)(param_2 + 0x310a);
    *(undefined8 *)(lVar7 + 0xc428) = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 0x310c);
    *(undefined4 *)(lVar7 + 0xc440) = param_2[0x310e];
    *(undefined8 *)(lVar7 + 0xc438) = uVar5;
  }
  lVar7 = param_1 + uVar6 * 0xc630;
  pcVar1 = (char *)(lVar7 + 0xc460);
  cVar3 = *pcVar1;
  if (cVar3 == *(char *)(param_2 + 0x3116)) {
    if ((puVar8 != param_2) && (cVar3 != '\0')) {
      uVar5 = *(undefined8 *)(param_2 + 0x310f);
      *(undefined8 *)(lVar7 + 0xc44c) = *(undefined8 *)(param_2 + 0x3111);
      *(undefined8 *)(lVar7 + 0xc444) = uVar5;
      uVar5 = *(undefined8 *)(param_2 + 0x3113);
      lVar7 = param_1 + uVar6 * 0xc630;
      *(undefined4 *)(lVar7 + 0xc45c) = param_2[0x3115];
      *(undefined8 *)(lVar7 + 0xc454) = uVar5;
    }
  }
  else if (cVar3 == '\0') {
    uVar5 = *(undefined8 *)(param_2 + 0x310f);
    *(undefined8 *)(lVar7 + 0xc44c) = *(undefined8 *)(param_2 + 0x3111);
    *(undefined8 *)(lVar7 + 0xc444) = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 0x3113);
    lVar7 = param_1 + uVar6 * 0xc630;
    *(undefined4 *)(lVar7 + 0xc45c) = param_2[0x3115];
    *(undefined8 *)(lVar7 + 0xc454) = uVar5;
    *pcVar1 = '\x01';
  }
  else {
    *pcVar1 = '\0';
  }
  lVar7 = param_1 + uVar6 * 0xc630;
  pcVar1 = (char *)(lVar7 + 0xc480);
  cVar3 = *pcVar1;
  if (cVar3 == *(char *)(param_2 + 0x311e)) {
    if ((puVar8 != param_2) && (cVar3 != '\0')) {
      uVar5 = *(undefined8 *)(param_2 + 0x3117);
      *(undefined8 *)(lVar7 + 0xc46c) = *(undefined8 *)(param_2 + 0x3119);
      *(undefined8 *)(lVar7 + 0xc464) = uVar5;
      uVar5 = *(undefined8 *)(param_2 + 0x311b);
      lVar7 = param_1 + uVar6 * 0xc630;
      *(undefined4 *)(lVar7 + 0xc47c) = param_2[0x311d];
      *(undefined8 *)(lVar7 + 0xc474) = uVar5;
    }
  }
  else if (cVar3 == '\0') {
    uVar5 = *(undefined8 *)(param_2 + 0x3117);
    *(undefined8 *)(lVar7 + 0xc46c) = *(undefined8 *)(param_2 + 0x3119);
    *(undefined8 *)(lVar7 + 0xc464) = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 0x311b);
    lVar7 = param_1 + uVar6 * 0xc630;
    *(undefined4 *)(lVar7 + 0xc47c) = param_2[0x311d];
    *(undefined8 *)(lVar7 + 0xc474) = uVar5;
    *pcVar1 = '\x01';
  }
  else {
    *pcVar1 = '\0';
  }
  uVar5 = *(undefined8 *)(param_2 + 0x311f);
  lVar7 = param_1 + uVar6 * 0xc630;
  *(undefined8 *)(lVar7 + 0xc48c) = *(undefined8 *)(param_2 + 0x3121);
  *(undefined8 *)(lVar7 + 0xc484) = uVar5;
  *(undefined4 *)(lVar7 + 0xc494) = param_2[0x3123];
  if (puVar8 != param_2) {
    lVar7 = param_1 + uVar6 * 0xc630;
    *(undefined4 *)(lVar7 + 0xc4b8) = param_2[0x312c];
    FUN_0034d494(lVar7 + 0xc498,*(undefined8 *)(param_2 + 0x3128),0);
    uVar5 = *(undefined8 *)(param_2 + 0x312e);
    uVar10 = *(undefined8 *)(param_2 + 0x3138);
    uVar9 = *(undefined8 *)(param_2 + 0x3136);
    uVar2 = param_2[0x313a];
    uVar12 = *(undefined8 *)(param_2 + 0x3134);
    uVar11 = *(undefined8 *)(param_2 + 0x3132);
    *(undefined8 *)(lVar7 + 0xc4c8) = *(undefined8 *)(param_2 + 0x3130);
    *(undefined8 *)(lVar7 + 0xc4c0) = uVar5;
    *(undefined4 *)(lVar7 + 0xc4f0) = uVar2;
    *(undefined8 *)(lVar7 + 0xc4e8) = uVar10;
    *(undefined8 *)(lVar7 + 0xc4e0) = uVar9;
    *(undefined8 *)(lVar7 + 0xc4d8) = uVar12;
    *(undefined8 *)(lVar7 + 0xc4d0) = uVar11;
    FUN_002fb4e8(lVar7 + 0xc4f8,*(undefined8 *)(param_2 + 0x313c),*(undefined8 *)(param_2 + 0x313e))
    ;
  }
  lVar7 = param_1 + uVar6 * 0xc630;
  *(undefined8 *)(lVar7 + 0xc510) = *(undefined8 *)(param_2 + 0x3142);
  memcpy((void *)(lVar7 + 0xc518),param_2 + 0x3144,0x120);
  FUN_00506140(1,param_1 + 4);
  return;
}


// ==== 00345e4c  FUN_00345e4c  size=1116

void FUN_00345e4c(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  long lVar2;
  long *plVar3;
  __shared_weak_count *this;
  code *pcVar4;
  int iVar5;
  __uid_t _Var6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  int local_20d4;
  long *local_20d0;
  __shared_weak_count *local_20c8;
  int local_20c0;
  undefined1 auStack_20bc [4];
  undefined1 auStack_20b8 [4];
  int local_20b4;
  ulong local_20b0;
  code *pcStack_20a8;
  undefined8 local_20a0;
  long local_2090 [1024];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::InitGlContext");
  uVar7 = eglGetDisplay(0);
  *param_2 = uVar7;
  iVar5 = eglInitialize(uVar7,auStack_20b8,auStack_20bc);
  if (iVar5 == 0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: eglInitialize FAILED");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_20c0 = 0;
  uStack_88 = 0x400003023;
  local_90 = 0x400003024;
  uStack_78 = 0x400003021;
  uStack_80 = 0x400003022;
  uStack_68 = 0x3026;
  local_70 = 0x3025;
  uStack_58 = 0x303800003038;
  uStack_60 = 0x3031;
  iVar5 = eglChooseConfig(*param_2,&local_90,local_2090,0x400,&local_20c0);
  if (iVar5 == 0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: eglChooseConfig FAILED");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_20c0 < 1) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: numConfigs <= 0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar9 = 0;
  do {
    local_20b0 = local_20b0 & 0xffffffff00000000;
    eglGetConfigAttrib(*param_2,local_2090[lVar9],0x3033,&local_20b0);
    if (((byte)local_20b0 >> 2 & 1) != 0) {
      lVar9 = local_2090[lVar9];
      if (lVar9 != 0) {
        FUN_0034b3e4(&local_20b0);
        pcVar4 = pcStack_20a8;
        uVar8 = local_20b0;
        local_20b0 = 0;
        pcStack_20a8 = (code *)0x0;
        if (pcVar4 == (code *)0x0 && uVar8 == 0) {
          local_20d0 = (long *)0x0;
          local_20c8 = (__shared_weak_count *)0x0;
        }
        else {
          pcVar1 = FUN_0034b728;
          if (pcVar4 != (code *)0x0) {
            pcVar1 = pcVar4;
          }
          FUN_0034b6b4(&local_20d0,uVar8,pcVar1,0);
          pcVar4 = pcStack_20a8;
          uVar8 = local_20b0;
          local_20b0 = 0;
          pcStack_20a8 = (code *)0x0;
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(uVar8);
          }
        }
        plVar3 = local_20d0;
        if (local_20d0 == (long *)0x0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: Failed to set privileged UID: Invalid DeviceManager"
                      );
        }
        else {
          _Var6 = getuid();
          uVar8 = (**(code **)(*plVar3 + 0xb0))(plVar3,_Var6);
          if ((uVar8 & 1) == 0) {
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "GuardianRender::InitGlContext: Failed to set privileged UID: Permission denied"
                        );
          }
        }
        pcStack_20a8 = (code *)0x310100003100;
        local_20b0 = 0x300003098;
        local_20a0 = 0x303800003038;
        lVar9 = eglCreateContext(*param_2,lVar9,*(undefined8 *)(param_1 + 0x1a7b0),&local_20b0);
        param_2[1] = lVar9;
        if (lVar9 == 0) {
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: gl.eglContext == EGL_NO_CONTEXT");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_20b4 = -1;
        iVar5 = eglQueryContext(*param_2,lVar9,0x3100,&local_20b4);
        if ((iVar5 == 0) || (local_20b4 == -1)) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "IsContextPriorityExtensionPresent: false");
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "IsContextPriorityExtensionPresent: true");
        }
        eglQueryContext(*param_2,param_2[1],0x3100,&local_20b4);
        if (local_20b4 == 0x3101) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_HIGH_IMG");
        }
        else if (local_20b4 == 0x3102) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_MEDIUM_IMG");
        }
        else if (local_20b4 == 0x3103) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_LOW_IMG");
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ has unknown priority level");
        }
        iVar5 = eglMakeCurrent(*param_2,0,0,param_2[1]);
        if (iVar5 == 0) {
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: eglMakeCurrent FAILED");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        glBindVertexArray(0);
        glBindBuffer(0x8892,0);
        glBindBuffer(0x8893,0);
        glGetIntegerv(0x8869,&local_20d4);
        if (0 < local_20d4) {
          iVar5 = 0;
          do {
            glDisableVertexAttribArray(iVar5);
            iVar5 = iVar5 + 1;
          } while (iVar5 < local_20d4);
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "GuardianRender::InitGlContext: GL initialized");
        this = local_20c8;
        if ((local_20c8 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(0xffffffffffffffff,local_20c8 + 8), lVar9 == 0)) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
        if (*(long *)(lVar2 + 0x28) == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      break;
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 < local_20c0);
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::InitGlContext: !eglConfig");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00346314  FUN_00346314  size=192

void FUN_00346314(undefined8 param_1,long *param_2)

{
  int iVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::ShutdownGlContext");
  if (*param_2 != 0) {
    iVar1 = eglMakeCurrent(*param_2,0,0,0);
    if (iVar1 == 0) {
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "GuardianRender::ShutdownGlContext: eglMakeCurrent FAILED (shutdown)");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (param_2[1] != 0) {
      iVar1 = eglDestroyContext(*param_2);
      if (iVar1 == 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "GuardianRender::ShutdownGlContext: eglDestroyContext FAILED (shutdown)");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      param_2[1] = 0;
    }
    eglTerminate(*param_2);
    *param_2 = 0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::ShutdownGlContext: GL shutdown");
  return;
}


// ==== 003463d4  FUN_003463d4  size=120

void FUN_003463d4(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(int *)(param_1 + 0x1a7a8)) {
    lVar2 = 0;
    lVar1 = param_1 + 0x1a708;
    do {
      FUN_00309824(lVar1,*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1a910),
                   *(undefined4 *)(param_1 + 0x1a910),*(undefined1 *)(param_1 + 0x1a83e));
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x50;
    } while (lVar2 < *(int *)(param_1 + 0x1a7a8));
  }
  return;
}


// ==== 0034644c  FUN_0034644c  size=160

void FUN_0034644c(long param_1)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  
  pcVar1 = "Low";
  if (0x100 < *(int *)(param_1 + 0x1a910)) {
    pcVar1 = "Normal";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Rebuilding framebuffers! %s",pcVar1);
  if (0 < *(int *)(param_1 + 0x1a7a8)) {
    lVar3 = 0;
    lVar2 = param_1 + 0x1a708;
    do {
      FUN_00309e6c(lVar2);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x50;
    } while (lVar3 < *(int *)(param_1 + 0x1a7a8));
  }
  FUN_003463d4(param_1);
  return;
}


// ==== 003464ec  FUN_003464ec  size=372

void FUN_003464ec(long param_1)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_70 [56];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  bVar2 = *(long *)(param_1 + 0x1a7b8) != 0;
  uVar3 = 1;
  if (!bVar2) {
    uVar3 = 2;
  }
  *(bool *)(param_1 + 0x1a7ac) = bVar2;
  *(undefined4 *)(param_1 + 0x1a7a8) = uVar3;
  FUN_0030a2c4();
  FUN_002dca64(*(undefined1 *)(param_1 + 0x1a7ac));
  FUN_003463d4(param_1);
  glGenBuffers(1,param_1 + 0x1a91c);
  glBindBuffer(0x8a11,*(undefined4 *)(param_1 + 0x1a91c));
  glBufferData(0x8a11,0x100,0,0x88e4);
  glBindBuffer(0x8a11,0);
  glLineWidth(0x40800000);
  local_80 = 0x3f0000003f000000;
  local_78 = 0x3f000000;
  FUN_002db3c8(auStack_70,0x3f800000,&local_80,0xffffffff);
  FUN_002da8c4(param_1 + 0x1a840,auStack_70);
  FUN_002da95c(auStack_70);
  uVar3 = FUN_003c294c(0x20,0x20);
  *(undefined4 *)(param_1 + 0x1a920) = uVar3;
  FUN_00305538(param_1 + 0x20);
  FUN_00305900(param_1 + 0x20);
  FUN_003cc4b0(param_1 + 0xda8);
  FUN_003cc4b0(param_1 + 0x11f0);
  (**(code **)(**(long **)(param_1 + 0x1900) + 0x18))();
  FUN_0033f99c(*(undefined8 *)(param_1 + 0x1638),120000,40000);
  FUN_002cd988(param_1 + 0x1780);
  *(undefined8 *)(param_1 + 0x1a878) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034667c  FUN_0034667c  size=260

void FUN_0034667c(long param_1)

{
  ulong uVar1;
  int *piVar2;
  undefined8 uVar3;
  
  FUN_00309e6c(param_1 + 0x1a708);
  FUN_00309e6c(param_1 + 0x1a758);
  FUN_0030584c(param_1 + 0x20);
  FUN_002cda10(param_1 + 0xda8);
  FUN_002cda10(param_1 + 0x11f0);
  (**(code **)(**(long **)(param_1 + 0x1900) + 0x20))();
  FUN_002cda10(param_1 + 0x1780);
  uVar1 = (**(code **)(**(long **)(param_1 + 0x18e8) + 0x58))(*(long **)(param_1 + 0x18e8),0);
  if ((uVar1 & 1) != 0) {
    FUN_002d7d64(param_1 + 0x1640);
  }
  piVar2 = (int *)(param_1 + 0x1a920);
  if (*piVar2 != 0) {
    glDeleteTextures(1,piVar2);
    *piVar2 = 0;
  }
  glDeleteBuffers(1,param_1 + 0x1a91c);
  uVar3 = NEON_fmov(0xbf800000,4);
  *(undefined8 *)(param_1 + 0x1a830) = uVar3;
  if (*(long **)(param_1 + 0x1918) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0034676c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x1918) + 0x10))();
    return;
  }
  return;
}


// ==== 00346780  FUN_00346780  size=44

void FUN_00346780(undefined8 param_1,uint param_2)

{
  if (param_2 < 3) {
    FUN_002ca5f0(param_1,*(undefined8 *)(&DAT_0050e188 + (long)(int)param_2 * 8));
    return;
  }
  FUN_002ca5f0(param_1,"UnknownMrRenderType");
  return;
}


// ==== 003467ac  FUN_003467ac  size=116

undefined4 FUN_003467ac(long param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  MrFreespaceFeature_T *pMVar2;
  
  uVar1 = 0;
  if (param_3 != 0) {
    if (param_3 == 2) {
      pMVar2 = *(MrFreespaceFeature_T **)(param_1 + 0x1a818);
      if (pMVar2 != (MrFreespaceFeature_T *)0x0) {
        if (param_2 != 0) {
          uVar1 = MrIntrusionDetectionPause(pMVar2);
          return uVar1;
        }
        uVar1 = MrIntrusionDetectionStart(pMVar2);
        return uVar1;
      }
    }
    else if ((param_3 == 1) && (*(long *)(param_1 + 0x1a7c0) != 0)) {
      if (param_2 != 0) {
        uVar1 = MrPassthroughPause();
        return uVar1;
      }
      uVar1 = MrPassthroughStart();
      return uVar1;
    }
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


// ==== 00347070  FUN_00347070  size=632

void FUN_00347070(float param_1,float param_2,float param_3,long param_4)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  __ndk1 *p_Var4;
  ulong *puVar5;
  byte local_c8 [16];
  void *local_b8;
  byte local_b0 [8];
  ulong local_a8;
  char *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(**(long **)(param_4 + 0x18e8) + 0x58))(*(long **)(param_4 + 0x18e8),0);
  if ((uVar3 & 1) != 0) {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    p_Var4 = (__ndk1 *)FUN_002ca5f0(local_98,"FOV Offset Angle Radians: ");
    std::__ndk1::to_string(p_Var4,param_1);
    uVar3 = (ulong)(local_b0[0] >> 1);
    pcVar2 = (char *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      uVar3 = local_a8;
      pcVar2 = local_a0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_98,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    p_Var4 = (__ndk1 *)FUN_002ca5f0(local_98,"Activation Radians: ");
    std::__ndk1::to_string(p_Var4,param_2);
    uVar3 = (ulong)(local_b0[0] >> 1);
    pcVar2 = (char *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      uVar3 = local_a8;
      pcVar2 = local_a0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_98,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    p_Var4 = (__ndk1 *)FUN_002ca5f0(local_98,"Feather Radians: ");
    std::__ndk1::to_string(p_Var4,param_3);
    uVar3 = (ulong)(local_b0[0] >> 1);
    pcVar2 = (char *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      uVar3 = local_a8;
      pcVar2 = local_a0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_98,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    FUN_002ca5f0(local_c8,"Directional PT values ");
    FUN_002fd704(local_c8,&local_60);
    if ((local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
    FUN_002d23dc(&local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00347470  FUN_00347470  size=380

void FUN_00347470(long param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianRender::BeginFrame");
  }
  uStack_58 = 0;
  local_60 = 0x2e;
  uVar3 = FUN_002cd194();
  FUN_002fea20(uVar3,"GuardianRender::BeginFrame - xrBeginFrame Start");
  uVar3 = xrBeginFrame(*(undefined8 *)(param_1 + 0x10),&local_60);
  OXR_CheckErrors(uVar3,"xrBeginFrame(session_, &beginFrameDesc)");
  uVar3 = FUN_002cd194();
  FUN_002fea20(uVar3,"GuardianRender::BeginFrame - xrBeginFrame End");
  cVar4 = '\x01';
  if (*(char *)(param_2 + 2) == '\0') {
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0xc;
    local_78 = 1;
    local_80 = (long)((double)param_2[1] * 1000000000.0);
    uVar3 = FUN_002cd194();
    FUN_002fea20(uVar3,"GuardianRender::BeginFrame - xrEndFrame Start");
    uVar3 = xrEndFrame(*(undefined8 *)(param_1 + 0x10),&local_90);
    OXR_CheckErrors(uVar3,"xrEndFrame(session_, &endFrameInfo)");
    uVar3 = FUN_002cd194();
    FUN_002fea20(uVar3,"GuardianRender::BeginFrame - xrEndFrame End");
    if (**(long **)(param_1 + 0x18e0) == 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "sessionState null in BeginFrame(). Submitted frame index will be incorrect.");
    }
    else {
      *(undefined8 *)(**(long **)(param_1 + 0x18e0) + 0x188) = *param_2;
    }
    cVar4 = *(char *)(param_2 + 2);
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar4 != '\0');
  }
  return;
}


