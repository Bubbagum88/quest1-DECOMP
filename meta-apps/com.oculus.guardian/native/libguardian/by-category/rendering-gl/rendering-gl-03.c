// rendering-gl part 3 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00364a28  Glue::SerializeBoundaryTriggerResults  [checklist]
//   00365348  Glue::SerializeGuardianDialogInfo  [checklist]
//   00365590  Glue::SerializeGuardianSurfaceData  [checklist]
//   00370ee0  Glue::StdFunctionTarget  [checklist]
//   00370f70  Glue::StdFunctionTarget  [checklist]
//   00370fcc  Glue::StdFunctionTarget  [checklist]
//   003730ac  Glue::StdFunctionTarget  [checklist]
//   00373198  Glue::StdFunctionTarget  [checklist]
//   003733ec  Glue::StdFunctionTarget  [checklist]
//   0037347c  Glue::StdFunctionTarget  [checklist]
//   0037350c  Glue::StdFunctionTarget  [checklist]
//   003768b4  Glue::StdFunctionTarget  [checklist]
//   0038a86c  Glue::Thunk  [checklist]
//   0039a538  Glue::StdFunctionTarget  [checklist]
//   003a2000  Glue::RegisterTypeInternalSpacesState  [checklist]
//   003a2a08  Glue::RegisterTypeForceShowGuardianEventData  [checklist]
//   003a2d1c  Glue::RegisterTypeUpdateStateSpaceRequest  [checklist]
//   003a3000  Glue::RegisterTypeSetGuardianSystemStateRequest  [checklist]
//   003b6bd4  Glue::IpcTypeHash  [checklist]
//   003b74bc  Glue::IpcTypeHash  [checklist]
//   003b78c0  Glue::SerializeRpcRequest  [checklist]
//   003b7da4  Glue::IpcTypeHash  [checklist]
//   003b81a8  Glue::SerializeRpcRequest  [checklist]
//   003b868c  Glue::IpcTypeHash  [checklist]
//   003b8a90  Glue::SerializeRpcRequest  [checklist]
//   003ba840  Glue::StdFunctionTarget_HandlerLambda  [checklist]
//   003bac80  Glue::StdFunctionTarget_Lambda3  [checklist]
//   003bb07c  Glue::StdFunctionTarget_Lambda4  [checklist]
//   003bb498  Glue::StdFunctionTarget_Lambda5  [checklist]
//   003bb540  Glue::ForwardTwoValuesThunk  [checklist]
//   003bb5a0  Glue::StdFunctionTarget_SetCurrentUserLambda6  [checklist]
//   003bb648  Glue::StdFunctionTarget_SyncSystemStateLambda7  [checklist]
//   003bbb48  Glue::WriteIpcMessageHeaderAndBody  [checklist]
//   003bc718  Glue::ThreadEntryThunk  [checklist]
//   003c68a8  Glue::StdFunctionTarget_DebugCommand  [checklist]
//   003cbd84  Glue::StdFunctionTarget_DebugCommand  [checklist]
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
//   003b6fd8  Guardian::SerializeRPCRequest  [checklist]
//   003b724c  Guardian::ClientRPCSetGuardianSystemState  [checklist]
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

// ==== 00364a28  FUN_00364a28  size=164

uint FUN_00364a28(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 2;
  local_3c[0] = 1;
  uVar2 = FUN_002f5ff8(param_9,local_3c,2);
  plVar3 = (long *)FUN_003e7840(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (ulong)uVar2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,
                                param_16);
  uVar2 = FUN_002f5ff8(param_9,plVar3 + 3,4);
  if ((uVar2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_10,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365348  FUN_00365348  size=164

uint FUN_00365348(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 2;
  local_3c[0] = 1;
  uVar2 = FUN_002f5ff8(param_9,local_3c,2);
  plVar3 = (long *)FUN_003e9054(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (ulong)uVar2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,
                                param_16);
  uVar2 = FUN_002f5ff8(param_9,plVar3 + 3,4);
  if ((uVar2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_10,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365590  FUN_00365590  size=164

uint FUN_00365590(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 2;
  local_3c[0] = 1;
  uVar2 = FUN_002f5ff8(param_9,local_3c,2);
  plVar3 = (long *)FUN_003e74d4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (ulong)uVar2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,
                                param_16);
  uVar2 = FUN_002f5ff8(param_9,plVar3 + 3,4);
  if ((uVar2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_10,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00370ee0  std::__ndk1::__function::__func<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk::{lambda()#1},std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk>,void()>::vfunction8  size=80

long __thiscall
std::__ndk1::__function::
__func<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk::{lambda()#1},std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk>,void()>
::vfunction8(__func<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk::_lambda()_1_,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk>,void()>
             *this,long param_1)

{
  int iVar1;
  __func<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk::_lambda()_1_,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk>,void()>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "N3OVR8Guardian25GuardianSetupStateMachine23autoFloorTelemetryThunkMUlvE_E") ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),
                     "N3OVR8Guardian25GuardianSetupStateMachine23autoFloorTelemetryThunkMUlvE_E"),
     iVar1 == 0)) {
    p_Var2 = this + 1;
  }
  else {
    p_Var2 = (__func<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk::_lambda()_1_,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::autoFloorTelemetryThunk>,void()>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 00370f70  std::__ndk1::__function::__func<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk::{lambda()#1},std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk>,void()>::vfunction8  size=80

long __thiscall
std::__ndk1::__function::
__func<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk::{lambda()#1},std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk>,void()>
::vfunction8(__func<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk::_lambda()_1_,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk>,void()>
             *this,long param_1)

{
  int iVar1;
  __func<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk::_lambda()_1_,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk>,void()>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "N3OVR8Guardian25GuardianSetupStateMachine25manualFloorTelemetryThunkMUlvE_E") ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),
                     "N3OVR8Guardian25GuardianSetupStateMachine25manualFloorTelemetryThunkMUlvE_E"),
     iVar1 == 0)) {
    p_Var2 = this + 1;
  }
  else {
    p_Var2 = (__func<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk::_lambda()_1_,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::manualFloorTelemetryThunk>,void()>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 00370fcc  std::__ndk1::__shared_ptr_pointer<OVR::Guardian::GuardianRoomscalePaintingHelper*,std::__ndk1::shared_ptr<OVR::Guardian::IGuardianRoomscalePaintingHelper>::__shared_ptr_default_delete<OVR::Guardian::IGuardianRoomscalePaintingHelper,OVR::Guardian::GuardianRoomscalePaintingHelper>,std::__ndk1::allocator<OVR::Guardian::GuardianRoomscalePaintingHelper>>::vfunction4  size=80

long __thiscall
std::__ndk1::
__shared_ptr_pointer<OVR::Guardian::GuardianRoomscalePaintingHelper*,std::__ndk1::shared_ptr<OVR::Guardian::IGuardianRoomscalePaintingHelper>::__shared_ptr_default_delete<OVR::Guardian::IGuardianRoomscalePaintingHelper,OVR::Guardian::GuardianRoomscalePaintingHelper>,std::__ndk1::allocator<OVR::Guardian::GuardianRoomscalePaintingHelper>>
::vfunction4(__shared_ptr_pointer<OVR::Guardian::GuardianRoomscalePaintingHelper*,std::__ndk1::shared_ptr<OVR::Guardian::IGuardianRoomscalePaintingHelper>::__shared_ptr_default_delete<OVR::Guardian::IGuardianRoomscalePaintingHelper,OVR::Guardian::GuardianRoomscalePaintingHelper>,std::__ndk1::allocator<OVR::Guardian::GuardianRoomscalePaintingHelper>>
             *this,long param_1)

{
  int iVar1;
  __shared_ptr_pointer<OVR::Guardian::GuardianRoomscalePaintingHelper*,std::__ndk1::shared_ptr<OVR::Guardian::IGuardianRoomscalePaintingHelper>::__shared_ptr_default_delete<OVR::Guardian::IGuardianRoomscalePaintingHelper,OVR::Guardian::GuardianRoomscalePaintingHelper>,std::__ndk1::allocator<OVR::Guardian::GuardianRoomscalePaintingHelper>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "NSt6__ndk110shared_ptrIN3OVR8Guardian32IGuardianRoomscalePaintingHelperEE27__shared_ptr_default_deleteIS3_NS2_31GuardianRoomscalePaintingHelperEEE"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "NSt6__ndk110shared_ptrIN3OVR8Guardian32IGuardianRoomscalePaintingHelperEE27__shared_ptr_default_deleteIS3_NS2_31GuardianRoomscalePaintingHelperEEE"
                          ), iVar1 == 0)) {
    p_Var2 = this + 3;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<OVR::Guardian::GuardianRoomscalePaintingHelper*,std::__ndk1::shared_ptr<OVR::Guardian::IGuardianRoomscalePaintingHelper>::__shared_ptr_default_delete<OVR::Guardian::IGuardianRoomscalePaintingHelper,OVR::Guardian::GuardianRoomscalePaintingHelper>,std::__ndk1::allocator<OVR::Guardian::GuardianRoomscalePaintingHelper>>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 003730ac  FUN_003730ac  size=80

long FUN_003730ac(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine17UpdateFloorHeightEvE3$_0") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine17UpdateFloorHeightEvE3$_0"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00373198  FUN_00373198  size=80

long FUN_00373198(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine29SubmitAutoFloorTelemetryLaterEfE3$_1") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine29SubmitAutoFloorTelemetryLaterEfE3$_1"
                    ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003733ec  FUN_003733ec  size=80

long FUN_003733ec(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine31SubmitManualFloorTelemetryLaterEfE3$_2") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine31SubmitManualFloorTelemetryLaterEfE3$_2"
                    ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 0037347c  FUN_0037347c  size=80

long FUN_0037347c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine26SubmitFloorHeightTelemetryEvE3$_3") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine26SubmitFloorHeightTelemetryEvE3$_3"
                    ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 0037350c  FUN_0037350c  size=80

long FUN_0037350c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine26SubmitFloorHeightTelemetryEvE3$_4") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine26SubmitFloorHeightTelemetryEvE3$_4"
                    ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003768b4  FUN_003768b4  size=80

long FUN_003768b4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian23GuardianStateMachineMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian23GuardianStateMachineMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 0038a86c  FUN_0038a86c  size=12

void FUN_0038a86c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,
                 undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
                 undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  src_GuardianSurfaceHelper__0038a878
            (param_1,param_2,param_3,ZEXT816(0),ZEXT816(0x3f800000),param_6,param_7,param_8,param_9,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0039a538  FUN_0039a538  size=80

long FUN_0039a538(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian18GuardianSurfaceMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian18GuardianSurfaceMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003a2000  FUN_003a2000  size=188

undefined *
FUN_003a2000(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0052ffb8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_0052ffb8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 100;
      local_34[0] = 0;
                    /* try { // try from 003a2070 to 003a2077 has its CatchHandler @ 003a20d8 */
      auVar8 = FUN_003a20f0(&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003a2078 to 003a2097 has its CatchHandler @ 003a20bc */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4454(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0052ff58,"InternalSpacesState",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0052ffb8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0052ff58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a2a08  FUN_003a2a08  size=188

undefined *
FUN_003a2a08(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00530290 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00530290,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x18;
      local_34[0] = 0;
                    /* try { // try from 003a2a78 to 003a2a7f has its CatchHandler @ 003a2ae0 */
      auVar8 = FUN_003a2af8(&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003a2a80 to 003a2a9f has its CatchHandler @ 003a2ac4 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b487c(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00530230,"ForceShowGuardianEventData",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00530290,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00530230;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a2d1c  FUN_003a2d1c  size=188

undefined *
FUN_003a2d1c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00530360 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00530360,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x28;
      local_34[0] = 0;
                    /* try { // try from 003a2d8c to 003a2d93 has its CatchHandler @ 003a2df4 */
      auVar8 = FUN_003a2e0c(&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003a2d94 to 003a2db3 has its CatchHandler @ 003a2dd8 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4584(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00530300,"UpdateStateSpaceRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00530360,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00530300;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a3000  FUN_003a3000  size=188

undefined *
FUN_003a3000(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00530430 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00530430,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 8;
      local_34[0] = 0;
                    /* try { // try from 003a3070 to 003a3077 has its CatchHandler @ 003a30d8 */
      auVar8 = FUN_003a30f0(&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003a3078 to 003a3097 has its CatchHandler @ 003a30bc */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4b74(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_005303d0,"SetGuardianSystemStateRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00530430,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005303d0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b6bd4  FUN_003b6bd4  size=84

uint FUN_003b6bd4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         FUN_003a2d1c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003b74bc  FUN_003b74bc  size=84

uint FUN_003b74bc(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         FUN_003a3000(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003b78c0  src_RuntimeReflectIPC__003b78c0  size=628

undefined8
src_RuntimeReflectIPC__003b78c0
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)FUN_003a3000(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 003b7da4  FUN_003b7da4  size=84

uint FUN_003b7da4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         FUN_003a2eec(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003b81a8  src_RuntimeReflectIPC__003b81a8  size=628

undefined8
src_RuntimeReflectIPC__003b81a8
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)FUN_003a2eec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 003b868c  FUN_003b868c  size=84

uint FUN_003b868c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         FUN_003a317c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003b8a90  src_RuntimeReflectIPC__003b8a90  size=628

undefined8
src_RuntimeReflectIPC__003b8a90
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)FUN_003a317c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 003ba840  FUN_003ba840  size=80

long FUN_003ba840(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_2") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_2"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003bac80  FUN_003bac80  size=80

long FUN_003bac80(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_3") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_3"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003bb07c  FUN_003bb07c  size=80

long FUN_003bb07c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_4") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_4"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003bb498  FUN_003bb498  size=80

long FUN_003bb498(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_5") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_5"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003bb540  FUN_003bb540  size=96

void FUN_003bb540(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 *param_10,undefined8 *param_11,
                 ulong param_12,ulong param_13,void *param_14,void *param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_10;
  uStack_30 = param_10[1];
  local_48 = *param_11;
  uStack_40 = param_11[1];
  src_GuardianSystem__003a78b8
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*(long *)(param_9 + 8),
             (uint *)&local_38,(uint *)&local_48,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bb5a0  FUN_003bb5a0  size=80

long FUN_003bb5a0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) == "ZN3OVR8Guardian14GuardianSystem14SetCurrentUserEP7_JNIEnviE3$_6")
     || (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN3OVR8Guardian14GuardianSystem14SetCurrentUserEP7_JNIEnviE3$_6"),
        iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003bb648  FUN_003bb648  size=80

long FUN_003bb648(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) == "ZN3OVR8Guardian14GuardianSystem23SyncGuardianSystemStateEvE3$_7")
     || (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN3OVR8Guardian14GuardianSystem23SyncGuardianSystemStateEvE3$_7"),
        iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003bbb48  FUN_003bbb48  size=164

uint FUN_003bbb48(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 2;
  local_3c[0] = 1;
  uVar2 = FUN_002f5ff8(param_9,local_3c,2);
  plVar3 = (long *)FUN_003a2000(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (ulong)uVar2,extraout_x1,uVar4,param_12,param_13,param_14,param_15,
                                param_16);
  uVar2 = FUN_002f5ff8(param_9,plVar3 + 3,4);
  if ((uVar2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_10,param_9);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bc718  FUN_003bc718  size=28

undefined8
FUN_003bc718(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9
            ,undefined8 param_10,undefined8 param_11,long *param_12,char *param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  src_GuardianTelemetry__003bc938
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(long *)param_9
             ,param_11,param_12,param_13,param_14,param_15,param_16);
  return 0;
}


// ==== 003c68a8  FUN_003c68a8  size=80

long FUN_003c68a8(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian26GuardianTransformHierarchyEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian26GuardianTransformHierarchyEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003cbd84  FUN_003cbd84  size=80

long FUN_003cbd84(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian21GuardianVisibilityMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian21GuardianVisibilityMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003e70b8  FUN_003e70b8  size=192

undefined *
FUN_003e70b8(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  void **ppvVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  ppvVar6 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053f8a0 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_0053f8a0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      local_30 = 0x80;
      local_34[0] = 1;
                    /* try { // try from 003e712c to 003e7133 has its CatchHandler @ 003e7194 */
      auVar7 = FUN_003e71ac(&local_50,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar2,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003e7134 to 003e7153 has its CatchHandler @ 003e7178 */
      puVar4 = &local_30;
      pbVar5 = local_34;
      FUN_003b4ca4(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053f840,"GuardianSurfaceTransform",puVar4,pbVar5,
                   (undefined1 (*) [16])&local_50);
      uVar3 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053f8a0,uVar3,puVar4,pbVar5,ppvVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f840;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7304  FUN_003e7304  size=188

undefined *
FUN_003e7304(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  void **ppvVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  ppvVar6 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053f908 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_0053f908,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      local_30 = 0x2c;
      local_34[0] = 0;
                    /* try { // try from 003e7374 to 003e737b has its CatchHandler @ 003e73dc */
      auVar7 = FUN_003e73f4(&local_50,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar2,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003e737c to 003e739b has its CatchHandler @ 003e73c0 */
      puVar4 = &local_30;
      pbVar5 = local_34;
      FUN_003eedf0(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053f8a8,"GuardianRemoteInfo",puVar4,pbVar5,
                   (undefined1 (*) [16])&local_50);
      uVar3 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053f908,uVar3,puVar4,pbVar5,ppvVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f8a8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e74d4  FUN_003e74d4  size=192

undefined *
FUN_003e74d4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  void **ppvVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  ppvVar6 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053f970 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_0053f970,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      local_30 = 0xa0;
      local_34[0] = 1;
                    /* try { // try from 003e7548 to 003e754f has its CatchHandler @ 003e75b0 */
      auVar7 = FUN_003e75c8(&local_50,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar2,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003e7550 to 003e756f has its CatchHandler @ 003e7594 */
      puVar4 = &local_30;
      pbVar5 = local_34;
      FUN_003b4454(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053f910,"GuardianSurfaceData",puVar4,pbVar5,
                   (undefined1 (*) [16])&local_50);
      uVar3 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053f970,uVar3,puVar4,pbVar5,ppvVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f910;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7a48  FUN_003e7a48  size=224

undefined *
FUN_003e7a48(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_70;
  void *local_68;
  byte local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_70;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053fb10 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_0053fb10,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_54[0] = 0;
      local_50 = 1;
      pcStack_48 = "OnBoot";
      local_40 = 0;
                    /* try { // try from 003e7ac4 to 003e7ae3 has its CatchHandler @ 003e7b44 */
      local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                           ((TypeInfo_TriviallyCopyable *)(ulong)uVar3,extraout_x1,param_11,param_12
                            ,param_13,param_14,param_15,param_16);
      local_30 = 0;
      auVar8 = FUN_003b8d04(extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                            &local_70,&pcStack_48,(long)&local_28,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003e7ae4 to 003e7b03 has its CatchHandler @ 003e7b28 */
      puVar5 = &local_50;
      pbVar6 = local_54;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4a44(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053fab0,"BroadcastInitGuardianServiceEventData",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_70);
      uVar4 = extraout_x1_00;
      if (local_70 != (void *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053fb10,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fab0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7cd8  FUN_003e7cd8  size=188

undefined *
FUN_003e7cd8(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053fbe0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_0053fbe0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 8;
      local_34[0] = 0;
                    /* try { // try from 003e7d48 to 003e7d4f has its CatchHandler @ 003e7db0 */
      auVar8 = FUN_003e7dc8(&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003e7d50 to 003e7d6f has its CatchHandler @ 003e7d94 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b46b4(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053fb80,"GuardianSetConfigParamReq",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053fbe0,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fb80;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7e54  FUN_003e7e54  size=188

undefined *
FUN_003e7e54(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar8 [16];
  void *in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffcc;
  undefined8 in_stack_fffffffffffffff8;
  
  puVar6 = &stack0xffffffffffffffb0;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053fc48 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_0053fc48,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      auVar8._8_8_ = param_11;
      auVar8._0_8_ = extraout_x1;
                    /* try { // try from 003e7ec4 to 003e7ecb has its CatchHandler @ 003e7f2c */
      auVar8 = FUN_003e7f44((void *)(ulong)uVar2,auVar8,param_12,param_13,param_14,param_15,param_16
                            ,in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
                            in_stack_ffffffffffffffc0,
                            CONCAT44(in_stack_ffffffffffffffcc,in_stack_ffffffffffffffc8) &
                            0xffffff00ffffffff,0x18,lVar7,unaff_x29,unaff_x30,unaff_x19,
                            in_stack_fffffffffffffff8);
                    /* try { // try from 003e7ecc to 003e7eeb has its CatchHandler @ 003e7f10 */
      puVar4 = (undefined8 *)&stack0xffffffffffffffd0;
      pbVar5 = &stack0xffffffffffffffcc;
      FUN_003b4584(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053fbe8,"ForceGuardianVisibleReq",puVar4,pbVar5,
                   (undefined1 (*) [16])&stack0xffffffffffffffb0);
      uVar3 = extraout_x1_00;
      if (in_stack_ffffffffffffffb0 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffffb0);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053fc48,uVar3,puVar4,pbVar5,puVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return &DAT_0053fbe8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e84d4  FUN_003e84d4  size=224

undefined *
FUN_003e84d4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_70;
  void *local_68;
  byte local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  TypeInfo_StdArray<char,256ul> *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_70;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053fde8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_0053fde8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_54[0] = 0;
      local_50 = 0x100;
      pcStack_48 = "PackageName";
      local_40 = 0;
                    /* try { // try from 003e8550 to 003e856f has its CatchHandler @ 003e85d0 */
      local_38 = reflect::TypeInfo_StdArray<char,256ul>::TypeInfo_StdArray<char,256ul>
                           ((TypeInfo_StdArray<char,256ul> *)(ulong)uVar3,extraout_x1,param_11,
                            param_12,param_13,param_14,param_15,param_16);
      local_30 = 0;
      auVar8 = FUN_003b8d04(extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                            &local_70,&pcStack_48,(long)&local_28,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003e8570 to 003e858f has its CatchHandler @ 003e85b4 */
      puVar5 = &local_50;
      pbVar6 = local_54;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4454(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053fd88,"GuardianPackageInfo",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_70);
      uVar4 = extraout_x1_00;
      if (local_70 != (void *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053fde8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fd88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e85e8  FUN_003e85e8  size=188

undefined *
FUN_003e85e8(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053fe50 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_0053fe50,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 2;
      local_34[0] = 0;
                    /* try { // try from 003e8658 to 003e865f has its CatchHandler @ 003e86c0 */
      auVar8 = FUN_003e86d8(&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003e8660 to 003e867f has its CatchHandler @ 003e86a4 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b46b4(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053fdf0,"GuardianSystemAndMapState",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053fe50,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fdf0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8764  FUN_003e8764  size=188

undefined *
FUN_003e8764(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0053feb8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_0053feb8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x44;
      local_34[0] = 0;
                    /* try { // try from 003e87d4 to 003e87db has its CatchHandler @ 003e883c */
      auVar8 = FUN_003e8854(&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                            param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003e87dc to 003e87fb has its CatchHandler @ 003e8820 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4454(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_0053fe58,"GuardianParamValues",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_0053feb8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fe58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fb11c  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>,reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>>::vfunction4  size=80

long __thiscall
std::__ndk1::
__shared_ptr_pointer<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>,reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>>
::vfunction4(__shared_ptr_pointer<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>,reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>>
             *this,long param_1)

{
  int iVar1;
  __shared_ptr_pointer<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>,reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5gssdk37BroadcastInitGuardianServiceEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5gssdk37BroadcastInitGuardianServiceEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    p_Var2 = this + 3;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>,reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>>>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 003fd8f4  FUN_003fd8f4  size=80

long FUN_003fd8f4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_0") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_0"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fda98  FUN_003fda98  size=80

long FUN_003fda98(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_1") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_1"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fdc24  FUN_003fdc24  size=80

long FUN_003fdc24(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_2") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_2"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fddbc  FUN_003fddbc  size=80

long FUN_003fddbc(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_3") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_3"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fdf54  FUN_003fdf54  size=80

long FUN_003fdf54(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_4") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_4"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fe11c  FUN_003fe11c  size=80

long FUN_003fe11c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_5") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_5"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fe2a4  FUN_003fe2a4  size=80

long FUN_003fe2a4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_6") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_6"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fe3f0  FUN_003fe3f0  size=80

long FUN_003fe3f0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_7") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_7"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fe520  FUN_003fe520  size=80

long FUN_003fe520(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_8") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_8"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fe670  FUN_003fe670  size=80

long FUN_003fe670(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_9") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE3$_9"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fe7c4  FUN_003fe7c4  size=80

long FUN_003fe7c4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_10") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_10"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fe950  FUN_003fe950  size=80

long FUN_003fe950(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_11") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_11"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003feadc  FUN_003feadc  size=80

long FUN_003feadc(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_12") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_12"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003fed48  FUN_003fed48  size=80

long FUN_003fed48(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_13") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_13"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003feee4  FUN_003feee4  size=80

long FUN_003feee4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_14") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_14"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ff09c  FUN_003ff09c  size=80

long FUN_003ff09c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_15") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_15"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ff234  FUN_003ff234  size=80

long FUN_003ff234(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_16") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_16"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ff3cc  FUN_003ff3cc  size=80

long FUN_003ff3cc(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_17") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_17"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ff55c  FUN_003ff55c  size=80

long FUN_003ff55c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_18") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_18"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ff7d0  FUN_003ff7d0  size=80

long FUN_003ff7d0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_19") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_19"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ff9e8  FUN_003ff9e8  size=80

long FUN_003ff9e8(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_20") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_20"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ffb74  FUN_003ffb74  size=80

long FUN_003ffb74(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_21") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_21"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ffd00  FUN_003ffd00  size=80

long FUN_003ffd00(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_22") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_22"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003ffeb8  FUN_003ffeb8  size=80

long FUN_003ffeb8(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_23") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_23"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00400054  FUN_00400054  size=80

long FUN_00400054(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_24") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_24"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 004001a4  FUN_004001a4  size=80

long FUN_004001a4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_25") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_25"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00400340  FUN_00400340  size=80

long FUN_00400340(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_26") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_26"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 004005d8  FUN_004005d8  size=80

long FUN_004005d8(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_27") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_27"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00400770  FUN_00400770  size=80

long FUN_00400770(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_28") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_28"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 0040093c  FUN_0040093c  size=80

long FUN_0040093c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_29") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_29"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 00400ac4  FUN_00400ac4  size=80

long FUN_00400ac4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_30") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5gssdk17GuardianSDKServer10InitServerEP7_JavaVMP7_JNIEnvP8_jobjectE4$_30"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 003b6fd8  src_RuntimeReflectIPC__003b6fd8  size=628

undefined8
src_RuntimeReflectIPC__003b6fd8
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)FUN_003a2d1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 003b724c  FUN_003b724c  size=584

undefined8
FUN_003b724c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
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
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","SetGuardianSystemState");
  }
  else {
    if (((DAT_00530720 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530720,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1, iVar7 != 0)) {
                    /* try { // try from 003b73bc to 003b73cf has its CatchHandler @ 003b74a4 */
      FUN_002ca5f0(extraout_q0,param_2,uVar13,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)&DAT_00530708,"SetGuardianSystemState",ppuVar10,param_12,uVar11,uVar12,
                   param_15,param_16);
      ppuVar10 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,&DAT_00530708);
      __cxa_guard_release((undefined4 *)&DAT_00530720,extraout_x1_00,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_01;
    }
    if (((DAT_00530730 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530730,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1_02, iVar7 != 0)) {
      pcVar2 = DAT_00530718;
      uVar8 = DAT_00530710;
      if ((DAT_00530708 & 1) == 0) {
        pcVar2 = &DAT_00530709;
        uVar8 = (ulong)(DAT_00530708 >> 1);
      }
      DAT_00530728 = 0x1505;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        DAT_00530728 = DAT_00530728 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release((undefined4 *)&DAT_00530730,extraout_x1_02,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_03;
    }
    if (((DAT_00530740 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530740,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), iVar7 != 0)) {
      auVar4._8_8_ = uVar14;
      auVar4._0_8_ = uVar13;
                    /* try { // try from 003b7470 to 003b747b has its CatchHandler @ 003b7494 */
      DAT_00530738 = FUN_003b74bc(extraout_q0_00,param_2,auVar4,param_4,param_5,param_6,param_7,
                                  param_8,"SetGuardianSystemState",extraout_x1_04,ppuVar10,param_12,
                                  uVar11,uVar12,param_15,param_16);
      __cxa_guard_release((undefined4 *)&DAT_00530740,extraout_x1_05,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar6 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar6) {
      uVar6 = uVar3;
    }
    puVar1 = &DAT_00530738;
    if ((uVar6 & 0xffff) < 2) {
      puVar1 = (uint *)&DAT_00530728;
    }
    auVar15._4_4_ = 0;
    auVar15._0_4_ = *puVar1;
    auVar15._8_4_ = uVar6;
    auVar15._12_4_ = 0;
    auVar17._8_8_ = auVar17._0_8_;
    auVar17._0_8_ = auVar16._0_8_;
    uVar8 = reflect::WriterBuffer::~WriterBuffer
                      ((WriterBuffer *)(ulong)*(uint *)((long)param_9 + 0xc),auVar15,
                       "SetGuardianSystemState",auVar17,param_10,param_11,
                       CONCAT44(in_stack_ffffffffffffff84,uVar5),param_13,param_14,
                       in_stack_ffffffffffffff98,unaff_x29,unaff_x30,unaff_x27,
                       in_stack_ffffffffffffffb8,unaff_x26,unaff_x25,unaff_x24,unaff_w23,unaff_x22,
                       unaff_w21);
    if ((int)uVar8 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "SetGuardianSystemState");
  }
  return 0;
}


// ==== 00305930  FUN_00305930  size=388

void FUN_00305930(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar9 = param_2._8_8_;
  uVar8 = param_2._0_8_;
  uVar2 = ATrace_isEnabled();
  auVar6 = extraout_q0;
  if ((uVar2 & 1) != 0) {
    auVar6 = ATrace_beginSection("GuardianFloor::BuildFloorPaintings");
  }
  pbVar1 = (byte *)(param_9 + 0x7e0);
  if (((int)*(undefined8 *)(param_9 + 0x818) != *(int *)(param_9 + 0xd80)) && ((*pbVar1 & 1) == 0))
  {
                    /* try { // try from 003059b0 to 003059b7 has its CatchHandler @ 00305ab8 */
    auVar6 = FUN_00305ad4(auVar6,uVar8,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)(param_9 + 0x620),
                          (*(long *)(param_9 + 0x7f0) - *(long *)(param_9 + 0x7e8) >> 3) *
                          -0x5555555555555555,param_11,param_12,param_13,param_14,param_15,param_16)
    ;
    if (0 < (int)((ulong)(*(long *)(param_9 + 0x7f0) - *(long *)(param_9 + 0x7e8)) >> 3) *
            -0x55555555) {
      lVar4 = 0;
      lVar5 = 0;
      lVar3 = 0;
      do {
                    /* try { // try from 003059fc to 00305a23 has its CatchHandler @ 00305abc */
        auVar7 = FUN_00307fe8(*(long *)(param_9 + 0x620) + lVar5,(void *)(param_9 + 0xb8c),
                              (undefined8 *)(param_9 + 0x880));
        auVar6._8_8_ = uVar9;
        auVar6._0_8_ = uVar8;
        FUN_00308020(auVar7,auVar6,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(long *)(param_9 + 0x620) + lVar5,(long *)(*(long *)(param_9 + 0x7e8) + lVar4)
                     ,(long *)(*(long *)(param_9 + 0x800) + lVar4),param_12,param_13,param_14,
                     param_15,param_16);
        lVar3 = lVar3 + 1;
        lVar5 = lVar5 + 0x178;
        lVar4 = lVar4 + 0x18;
        auVar6 = extraout_q0_00;
      } while (lVar3 < (int)((ulong)(*(long *)(param_9 + 0x7f0) - *(long *)(param_9 + 0x7e8)) >> 3)
                       * -0x55555555);
    }
    *(int *)(param_9 + 0xd80) = (int)*(undefined8 *)(param_9 + 0x818);
  }
  if ((*(char *)(param_9 + 0xd7c) != '\0') && ((*pbVar1 & 1) == 0)) {
    if ((long *)(param_9 + 0x7e8) != param_10) {
                    /* try { // try from 00305a7c to 00305a87 has its CatchHandler @ 00305ab8 */
      FUN_00307974(auVar6,uVar8,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)(param_9 + 0x7e8),(long *)*param_10,(long *)param_10[1],param_12,param_13
                   ,param_14,param_15,param_16);
    }
    FUN_00305b6c((ulong)pbVar1);
    *(undefined1 *)(param_9 + 0xd7c) = 0;
  }
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 00305a90 to 00305a93 has its CatchHandler @ 00305ab4 */
    ATrace_endSection();
  }
  return;
}


// ==== 00308280  OVR::Guardian::GuardianFloorPainting::vfunction3  size=608

void __thiscall
OVR::Guardian::GuardianFloorPainting::vfunction3
          (GuardianFloorPainting *this,undefined1 param_1 [16],ulong param_2,ulong param_3,
          float *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
          ,long param_9,long param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
          float *param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianBaseObject_data *this_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *__src;
  undefined4 in_s0;
  undefined4 uVar12;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined4 in_s4;
  undefined4 in_register_00005084;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 auStack_298 [62];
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
  float fStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  this_00 = &this->data;
  auVar6._4_4_ = in_register_00005004;
  auVar6._0_4_ = in_s0;
  auVar6._8_8_ = in_register_00005008;
  std::__ndk1::mutex::lock
            (auVar6,in_d1,in_d2,in_d3,CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,
             (mutex *)this_00,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  iVar3 = (this->data).offset_0x44;
  iVar10 = std::__ndk1::mutex::unlock((mutex *)this_00);
  if (iVar3 != 0) {
    uVar11 = ATrace_isEnabled(iVar10);
    if ((uVar11 & 1) != 0) {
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
    FUN_002cec8c((float *)&local_d8,param_4);
    fStack_cc = param_4[4];
    fStack_bc = param_4[5];
    uStack_198 = CONCAT44(fStack_cc,uStack_d0);
    fStack_ac = param_4[6];
    uStack_188 = CONCAT44(fStack_bc,uStack_c0);
    uStack_178 = CONCAT44(fStack_ac,uStack_b0);
    local_1a0 = local_d8;
    uStack_190 = local_c8;
    local_180 = local_b8;
    uStack_168 = uStack_a0;
    uStack_170 = local_a8;
    FUN_002d8d30((long)auStack_118,(long)&local_158,(float *)&local_1a0);
    local_10c = local_10c + 0.0;
    local_fc = local_fc + *(float *)(param_1._0_8_ + 0xc624);
    local_ec = local_ec + 0.0;
    __src = &(this->data).offset_0x60;
                    /* try { // try from 003083bc to 003083f3 has its CatchHandler @ 003084e4 */
    glUseProgram(*(undefined4 *)__src);
    glBindBufferBase(0x8a11,*(undefined4 *)&(this->data).field_0x20,param_2 & 0xffffffff);
    iVar3 = *(int *)&(this->data).field_0x4;
    if (-1 < iVar3) {
      glUniform1i(iVar3,param_3 & 0xffffffff);
    }
    glUniformMatrix4fv(*(undefined4 *)&(this->data).field_0x10,1,1,auStack_118);
    uVar8 = DAT_0052a958;
    uVar9 = DAT_0052a954;
    uVar12 = DAT_0052a950;
    cVar4 = (this->data).offset_0xf0;
    puVar1 = (undefined4 *)&DAT_0052a940;
    if (cVar4 != '\0') {
      puVar1 = (undefined4 *)(param_1._0_8_ + 0xc58c);
    }
    uVar13 = *(undefined4 *)(param_1._0_8_ + 0xc59c);
    uVar14 = *(undefined4 *)(param_1._0_8_ + 0xc5a0);
    uVar15 = *(undefined4 *)(param_1._0_8_ + 0xc5a4);
    puVar2 = (undefined4 *)0x52a948;
    puVar7 = (undefined4 *)0x52a944;
    if (cVar4 != '\0') {
      puVar2 = (undefined4 *)(param_1._0_8_ + 0xc594);
      puVar7 = (undefined4 *)(param_1._0_8_ + 0xc590);
    }
                    /* try { // try from 0030844c to 0030847b has its CatchHandler @ 003084e8 */
    glUniform4f(*puVar1,*puVar7,*puVar2,*(undefined4 *)(param_1._0_8_ + 0xc5b4),
                *(undefined4 *)&(this->data).field_0x28);
    if (cVar4 != '\0') {
      uVar12 = uVar13;
      uVar8 = uVar15;
      uVar9 = uVar14;
    }
    glUniform4f(uVar12,uVar9,uVar8,(this->data).offset_0x104,*(undefined4 *)&(this->data).field_0x34
               );
    glUniform4fv(*(undefined4 *)&(this->data).field_0x40,1,&(this->data).offset_0xf4);
    memcpy(auStack_298,__src,0xf8);
                    /* try { // try from 0030848c to 00308497 has its CatchHandler @ 003084e8 */
    FUN_002ce1a0((long)this_00,auStack_298);
    if ((uVar11 & 1) != 0) {
                    /* try { // try from 0030849c to 0030849f has its CatchHandler @ 003084e0 */
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00309048  OVR::Guardian::GuardianFloorPointer::vfunction3  size=524

void __thiscall
OVR::Guardian::GuardianFloorPointer::vfunction3
          (GuardianFloorPointer *this,undefined1 param_1 [16],ulong param_2,ulong param_3,
          float *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
          ,long param_9,long param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
          float *param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianBaseObject_data *this_00;
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  ulong uVar5;
  undefined8 *__src;
  undefined4 in_s0;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined4 in_s4;
  undefined4 in_register_00005084;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 auStack_268 [62];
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
  float fStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this_00 = &this->data;
  auVar3._4_4_ = in_register_00005004;
  auVar3._0_4_ = in_s0;
  auVar3._8_8_ = in_register_00005008;
  std::__ndk1::mutex::lock
            (auVar3,in_d1,in_d2,in_d3,CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,
             (mutex *)this_00,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  iVar1 = (this->data).offset_0x44;
  iVar4 = std::__ndk1::mutex::unlock((mutex *)this_00);
  if (iVar1 != 0) {
    uVar5 = ATrace_isEnabled(iVar4);
    if ((uVar5 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPointer::Draw");
    }
    if ((*(char *)&this[3].data.offset_0x18 != '\0') &&
       (*(char *)((long)&this[3].data.offset_0x18 + 1) != '\0')) {
      local_f8 = 0;
      uStack_f0 = 0x3f80000000000000;
      local_114 = 0x3f800000;
      local_128 = 0x3f800000;
      uStack_108 = 0;
      local_100 = 0x3f800000;
      local_11c = 0;
      local_124 = 0;
      local_110 = (ulong)*(uint *)(param_1._0_8_ + 0xc628) << 0x20;
      FUN_002cec8c((float *)&local_a8,param_4);
      fStack_9c = param_4[4];
      fStack_8c = param_4[5];
      uStack_168 = CONCAT44(fStack_9c,uStack_a0);
      fStack_7c = param_4[6];
      uStack_158 = CONCAT44(fStack_8c,uStack_90);
      uStack_148 = CONCAT44(fStack_7c,uStack_80);
      local_170 = local_a8;
      uStack_160 = local_98;
      local_150 = local_88;
      uStack_138 = uStack_70;
      uStack_140 = local_78;
      FUN_002d8d30((long)auStack_e8,(long)&local_128,(float *)&local_170);
      local_dc = local_dc + 0.0;
      local_cc = local_cc + *(float *)(param_1._0_8_ + 0xc624);
      local_bc = local_bc + 0.0;
      __src = &(this->data).offset_0x60;
                    /* try { // try from 00309184 to 003091bb has its CatchHandler @ 00309260 */
      glUseProgram(*(undefined4 *)__src);
      glBindBufferBase(0x8a11,*(undefined4 *)&this[1].data.offset_0x18,param_2 & 0xffffffff);
      iVar1 = *(int *)((long)&this[1].vftablePtr + 4);
      if (-1 < iVar1) {
        glUniform1i(iVar1,param_3 & 0xffffffff);
      }
      glUniformMatrix4fv(*(undefined4 *)&this[1].data.offset_0x8,1,1,auStack_e8);
                    /* try { // try from 003091c4 to 003091e3 has its CatchHandler @ 0030925c */
      glUniform4f(0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(param_1._0_8_ + 0xc5b4),
                  *(undefined4 *)&this[1].data.offset_0x20);
      glUniform4fv(*(undefined4 *)((long)&this[1].data.offset_0x28 + 4),1,&this[3].data.offset_0x8);
                    /* try { // try from 003091f4 to 003091fb has its CatchHandler @ 00309258 */
      glUniform4f(*(undefined4 *)((long)&this[3].data.offset_0x34 + 4),
                  *(undefined4 *)&this[3].data.offset_0x3c,
                  *(undefined4 *)((long)&this[3].data.offset_0x3c + 4),0x3f800000,
                  *(undefined4 *)((long)&this[1].data.offset_0x34 + 4));
      memcpy(auStack_268,__src,0xf8);
                    /* try { // try from 0030920c to 00309217 has its CatchHandler @ 00309258 */
      FUN_002ce1a0((long)this_00,auStack_268);
    }
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 0030921c to 0030921f has its CatchHandler @ 00309254 */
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

void FUN_00309278(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,long param_10,undefined8 param_11,ulong param_12,ulong param_13,
                 float *param_14,undefined8 param_15,undefined8 param_16)

{
  mutex *this;
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  uint uVar12;
  undefined4 auStack_2a8 [62];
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
  float fStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  this = (mutex *)(param_9 + 8);
  std::__ndk1::mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_11,
             param_12,param_13,param_14,param_15,param_16);
  iVar2 = *(int *)(param_9 + 0x4c);
  iVar4 = std::__ndk1::mutex::unlock(this);
  if (iVar2 != 0) {
    uVar5 = ATrace_isEnabled(iVar4);
    if ((uVar5 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPointer::DrawPSSFloorPointer");
    }
    if (*(char *)(param_9 + 0x170) != '\0') {
      if ((*(char *)(param_9 + 0x172) == '\0') || (*(char *)(param_9 + 0x171) != '\0')) {
        puVar1 = (undefined4 *)(param_9 + 0x184);
        if (*(char *)(param_9 + 0x172) != '\0' || *(char *)(param_9 + 0x171) != '\0') {
          puVar1 = (undefined4 *)(param_9 + 400);
        }
        uVar12 = *(uint *)(param_10 + 0xc628);
        uVar8 = *puVar1;
        uVar9 = puVar1[1];
        uVar10 = puVar1[2];
        local_154 = 0x3f800000;
        local_168 = 0x3f800000;
        uStack_148 = 0;
        local_138 = 0;
        uStack_130 = 0x3f80000000000000;
        local_140 = 0x3f800000;
        local_15c = 0;
        local_164 = 0;
        local_150 = (ulong)uVar12 << 0x20;
        FUN_002cec8c((float *)&local_e8,param_14);
        fStack_dc = param_14[4];
        fStack_cc = param_14[5];
        uStack_1a8 = CONCAT44(fStack_dc,uStack_e0);
        fStack_bc = param_14[6];
        uStack_198 = CONCAT44(fStack_cc,uStack_d0);
        uStack_188 = CONCAT44(fStack_bc,uStack_c0);
        local_1b0 = local_e8;
        uStack_1a0 = local_d8;
        local_190 = local_c8;
        uStack_178 = uStack_b0;
        uStack_180 = local_b8;
        FUN_002d8d30((long)auStack_128,(long)&local_168,(float *)&local_1b0);
                    /* try { // try from 003093c8 to 00309413 has its CatchHandler @ 00309520 */
        glUseProgram(*(undefined4 *)(param_9 + 0x68));
        glBindBufferBase(0x8a11,*(undefined4 *)(param_9 + 0x90),param_12 & 0xffffffff);
        if (-1 < *(int *)(param_9 + 0x74)) {
          glUniform1i(*(int *)(param_9 + 0x74),param_13 & 0xffffffff);
        }
        glUniformMatrix4fv(*(undefined4 *)(param_9 + 0x80),1,1,auStack_128);
        glUniform3f(param_1._0_4_,uVar12,param_2,*(undefined4 *)(param_9 + 0x98));
        fVar7 = (float)param_3;
        fVar11 = SQRT(fVar7 + fVar7 * 0.0);
        fVar6 = 1.0 / fVar11;
        if (fVar11 == 0.0) {
          fVar6 = fVar11;
        }
                    /* try { // try from 0030943c to 00309467 has its CatchHandler @ 0030951c */
        glUniform2f(fVar6 * fVar7,fVar6 * 0.0,*(undefined4 *)(param_9 + 0xa4));
        glUniform2f(fVar6 * 0.0,fVar6 * fVar7,*(undefined4 *)(param_9 + 0xb0));
        glUniform2f(fVar11,fVar11,*(undefined4 *)(param_9 + 0xbc));
                    /* try { // try from 00309470 to 0030948f has its CatchHandler @ 00309518 */
        glUniform4f(0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(param_10 + 0xc5b4),
                    *(undefined4 *)(param_9 + 200));
        glUniform4fv(*(undefined4 *)(param_9 + 0xd4),1,param_9 + 0x160);
                    /* try { // try from 00309494 to 003094a7 has its CatchHandler @ 00309514 */
        glUniform4f(uVar8,uVar9,uVar10,0x3f800000,*(undefined4 *)(param_9 + 0xe0));
        memcpy(auStack_2a8,(undefined4 *)(param_9 + 0x68),0xf8);
                    /* try { // try from 003094b8 to 003094c3 has its CatchHandler @ 00309514 */
        FUN_002ce1a0((long)this,auStack_2a8);
      }
    }
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 003094c8 to 003094cb has its CatchHandler @ 00309510 */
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

void FUN_00309f8c(ulong *param_1)

{
  ulong uVar1;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    uVar1 = (ulong)*(uint *)(uVar1 + 0x4c);
  }
  glBindFramebuffer(0x8ca9,*(undefined4 *)(param_1[2] + uVar1 * 4));
  return;
}


// ==== 0033fb0c  FUN_0033fb0c  size=12

void FUN_0033fb0c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  FUN_00340c48(5.0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)(param_9 + 0x750),param_10,param_11,param_12,param_13,param_14,param_15
               ,param_16);
  return;
}


// ==== 0033fb18  FUN_0033fb18  size=8

void FUN_0033fb18(long param_1,undefined8 param_2)

{
  FUN_002cfa98(param_1 + 0x750,param_2);
  return;
}


// ==== 0033fc40  FUN_0033fc40  size=232

void FUN_0033fc40(uint param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint param_10,undefined8 param_11,uint param_12,undefined8 param_13,
                 ulong param_14,ulong param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar12;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar13;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar15 = param_2._8_8_;
  uVar9 = (ulong)param_12;
  uVar11 = param_14 & 0xffffffff;
  uVar14 = param_2._0_8_;
  uVar10 = param_15;
  uVar6 = ATrace_isEnabled();
  uVar12 = extraout_s0;
  uVar13 = extraout_var;
  uVar8 = extraout_var_03;
  if ((uVar6 & 1) != 0) {
    ATrace_beginSection("GuardianPlayspaceScanRenderer::UpdateVoxelData");
    uVar12 = extraout_s0_00;
    uVar13 = extraout_var_00;
    uVar8 = extraout_var_04;
  }
  if ((param_15 & 1) != 0) {
                    /* try { // try from 0033fca0 to 0033fcd7 has its CatchHandler @ 0033fd2c */
    FUN_00340c14(param_2._0_8_,(long)(param_9 + 0x1d4),param_10);
    uVar12 = extraout_s0_01;
    uVar13 = extraout_var_01;
    uVar8 = extraout_var_05;
  }
  *param_9 = param_10;
  param_9[1] = param_1;
  auVar1._4_4_ = uVar13;
  auVar1._0_4_ = uVar12;
  auVar1._8_8_ = uVar8;
  FUN_003403a8(auVar1,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,(long)(param_9 + 6),
               param_11,param_12,param_13,uVar11,param_14,uVar10,param_16);
  bVar4 = src_GL_Utils__002da778("GuardianPlayspaceScanRenderer::UpdateVoxelData");
  uVar7 = (ulong)bVar4;
  if ((param_15 & 1) != 0) {
    bVar5 = FUN_00506080(1,(undefined1 *)(param_9 + 0x1e8));
    uVar8 = extraout_x1;
    if ((bVar5 & 1) == 0) {
      auVar2._4_4_ = extraout_var_02;
      auVar2._0_4_ = extraout_s0_02;
      auVar2._8_8_ = extraout_var_06;
      auVar3._8_8_ = uVar15;
      auVar3._0_8_ = uVar14;
                    /* try { // try from 0033fcf0 to 0033fd03 has its CatchHandler @ 0033fd2c */
      FUN_0033fd98(auVar2,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)(param_9 + 0x1d4),extraout_x1,uVar9,param_13,uVar11,param_14,uVar10
                   ,param_16);
      uVar8 = extraout_x1_00;
    }
    uVar7 = FUN_00340c48(30.0,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined8 *)(param_9 + 0x1d4),uVar8,uVar9,param_13,uVar11,param_14,uVar10
                         ,param_16);
  }
  if ((uVar6 & 1) != 0) {
                    /* try { // try from 0033fd08 to 0033fd0b has its CatchHandler @ 0033fd28 */
    ATrace_endSection(uVar7);
  }
  return;
}


// ==== 00309824  src_GuardianFramebuffer__00309824  size=840

undefined8
src_GuardianFramebuffer__00309824
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          undefined8 param_10,uint param_11,uint param_12,byte param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  size_t __size;
  ulong uVar11;
  long lVar12;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  
  uVar10 = (ulong)param_12;
  uVar11 = (ulong)param_11;
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "GuardianRender::Framebuffer_Create: W: %i, H: %i",uVar11,uVar10,param_14,param_15,
               param_16);
  DAT_0052ad58 = param_13 & 1;
  pcVar3 = (code *)eglGetProcAddress("glFramebufferTextureMultiviewOVR");
  uVar7 = param_9[7];
  uVar8 = uVar11;
  uVar9 = uVar10;
  puVar4 = src_GuardianFramebuffer__00309b6c
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,(ulong)*(uint *)((long)param_9 + 0x2c),uVar7,uVar11,uVar10,param_15,
                      param_16);
  *param_9 = (long)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    FUN_002d140c(6,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object",uVar7,uVar8,
                 uVar9,param_15,param_16);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (DAT_0052ad58 != 0) {
    uVar7 = param_9[8];
    puVar4 = src_GuardianFramebuffer__00309b6c
                       (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9,param_10,(ulong)*(uint *)(param_9 + 6),uVar7,uVar11,uVar10,param_15,
                        param_16);
    param_9[1] = (long)puVar4;
    if (puVar4 == (undefined8 *)0x0) {
      FUN_002d140c(6,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                   ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object",uVar7,
                   uVar11,uVar10,param_15,param_16);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar4 = (undefined8 *)*param_9;
    uVar8 = uVar11;
    uVar9 = uVar10;
  }
  iVar2 = *(int *)(puVar4 + 9);
  __size = (long)iVar2 << 2;
  *(int *)(param_9 + 5) = iVar2;
  pvVar5 = malloc(__size);
  param_9[2] = (long)pvVar5;
  if (pvVar5 == (void *)0x0) {
    FUN_002d140c(6,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"GuardianRender::Framebuffer_Create: frameBuffers_ == nullptr",uVar7,uVar8,uVar9,
                 param_15,param_16);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((ulong)(long)iVar2 >> 0x3e != 0) {
    __size = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(__size);
  param_9[3] = (long)pvVar5;
  pvVar5 = operator_new__(__size);
  param_9[4] = (long)pvVar5;
  if (iVar2 != 0) {
    lVar12 = 0;
    uVar11 = 0;
    auVar13 = extraout_q0_01;
    while( true ) {
      uVar1 = FUN_00309d9c(auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pvVar5,
                           (long)puVar4,(int)uVar11,uVar7,uVar8,uVar9,param_15,param_16);
      *(undefined4 *)(param_9[3] + lVar12) = uVar1;
      uVar1 = 0xde1;
      if (DAT_0052ad5c != '\0') {
        uVar1 = 0x8c1a;
      }
      glBindTexture(uVar1,*(undefined4 *)(param_9[3] + lVar12));
      glTexParameteri(uVar1,0x2802,0x812f);
      glTexParameteri(uVar1,0x2803,0x812f);
      glTexParameteri(uVar1,0x2801,0x2601);
      glTexParameteri(uVar1,0x2800,0x2601);
      uVar6 = glBindTexture(uVar1,0);
      if (DAT_0052ad58 != 0) {
        uVar1 = FUN_00309d9c(extraout_q0_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             uVar6,param_9[1],(int)uVar11,uVar7,uVar8,uVar9,param_15,param_16);
        *(undefined4 *)(param_9[4] + lVar12) = uVar1;
      }
      glGenFramebuffers(1,param_9[2] + lVar12);
      glBindFramebuffer(0x8ca9,*(undefined4 *)(param_9[2] + lVar12));
      if (DAT_0052ad5c == '\0') {
        if (DAT_0052ad58 != 0) {
          glFramebufferTexture2D(0x8ca9,0x8d00,0xde1,*(undefined4 *)(param_9[4] + lVar12),0);
        }
        uVar7 = (ulong)*(uint *)(param_9[3] + lVar12);
        uVar8 = 0;
        glFramebufferTexture2D(0x8ca9,0x8ce0,0xde1);
      }
      else {
        if (DAT_0052ad58 != 0) {
          (*pcVar3)(0x8ca9,0x8d00,*(undefined4 *)(param_9[4] + lVar12),0,0,2);
        }
        uVar9 = 2;
        uVar7 = 0;
        uVar8 = 0;
        (*pcVar3)(0x8ca9,0x8ce0,*(undefined4 *)(param_9[3] + lVar12));
      }
      iVar2 = glCheckFramebufferStatus(0x8ca9);
      pvVar5 = (void *)glBindFramebuffer(0x8ca9,0);
      if (iVar2 != 0x8cd5) {
        FUN_002d140c(6,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                     ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object",uVar7,
                     uVar8,uVar9,param_15,param_16);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar11 = uVar11 + 1;
      if (*(uint *)(param_9 + 5) <= uVar11) break;
      puVar4 = (undefined8 *)*param_9;
      lVar12 = lVar12 + 4;
      auVar13 = extraout_q0_03;
    }
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "GuardianRender::Framebuffer_Create SUCCESS",uVar7,uVar8,uVar9,param_15,param_16);
  return 1;
}


// ==== 00309e6c  FUN_00309e6c  size=204

void FUN_00309e6c(long *param_1)

{
  long *plVar1;
  long *extraout_x0;
  void *__ptr;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  
  __ptr = (void *)param_1[2];
  plVar1 = param_1;
  if (__ptr != (void *)0x0) {
    if ((int)param_1[5] != 0) {
      glDeleteFramebuffers(1);
      if (1 < *(uint *)(param_1 + 5)) {
        uVar2 = 1;
        lVar4 = 4;
        do {
          glDeleteFramebuffers(1,param_1[2] + lVar4);
          uVar2 = uVar2 + 1;
          lVar4 = lVar4 + 4;
        } while (uVar2 < *(uint *)(param_1 + 5));
      }
      __ptr = (void *)param_1[2];
    }
    free(__ptr);
    param_1[2] = 0;
    if ((void *)param_1[3] != (void *)0x0) {
      operator_delete__((void *)param_1[3]);
    }
    plVar1 = (long *)param_1[4];
    if (plVar1 != (long *)0x0) {
      operator_delete__(plVar1);
      plVar1 = extraout_x0;
    }
  }
  if (*param_1 != 0) {
    plVar1 = (long *)FUN_00309f38(plVar1,param_1);
    *param_1 = 0;
  }
  plVar3 = param_1 + 1;
  if (*plVar3 != 0) {
    FUN_00309f38(plVar1,plVar3);
    *plVar3 = 0;
  }
  *(undefined4 *)(param_1 + 5) = 0;
  return;
}


// ==== 0034326c  src_GuardianRender__0034326c  size=64

undefined8
src_GuardianRender__0034326c
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],undefined8 param_7
          ,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,char *param_12,
          void *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  char *pcVar1;
  undefined1 auVar2 [16];
  
  pcVar1 = "GuardianRender::MixedRealityUpdateThreadEntry";
  auVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                        "GuardianRender::MixedRealityUpdateThreadEntry",param_12,param_13,param_14,
                        param_15,param_16);
  src_GuardianRender__003432ac
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_x1,
             pcVar1,param_12,param_13,param_14,param_15,param_16);
  return 0;
}


// ==== 003432ac  src_GuardianRender__003432ac  size=2524

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void src_GuardianRender__003432ac
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
               undefined8 param_11,char *param_12,void *param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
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
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  bool bVar39;
  double dVar40;
  long *plVar41;
  __shared_weak_count *p_Var42;
  float *pfVar43;
  int iVar44;
  int iVar45;
  bool bVar46;
  bool bVar47;
  byte bVar48;
  int iVar49;
  undefined4 uVar50;
  uint uVar51;
  pthread_t __target_thread;
  ulong uVar52;
  undefined8 *puVar53;
  long lVar54;
  void *pvVar55;
  ulong uVar56;
  undefined8 uVar57;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int *piVar58;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  int *extraout_x1_25;
  undefined8 extraout_x1_26;
  char *pcVar59;
  ulong uVar60;
  float *pfVar61;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float fVar62;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  undefined4 extraout_s0_30;
  float extraout_s0_31;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 uVar63;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined8 extraout_var_39;
  undefined8 uVar64;
  undefined8 extraout_var_40;
  undefined8 extraout_var_41;
  undefined8 extraout_var_42;
  undefined8 extraout_var_43;
  undefined8 extraout_var_44;
  undefined8 extraout_var_45;
  undefined8 extraout_var_46;
  undefined8 extraout_var_47;
  undefined8 extraout_var_48;
  undefined8 extraout_var_49;
  undefined8 extraout_var_50;
  undefined8 extraout_var_51;
  undefined8 extraout_var_52;
  undefined8 extraout_var_53;
  undefined8 extraout_var_54;
  undefined8 extraout_var_55;
  undefined8 extraout_var_56;
  undefined8 extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  ulong local_c780;
  undefined8 uStack_c778;
  void *local_c770;
  undefined4 local_c768;
  long *local_c760;
  __shared_weak_count *p_Stack_c758;
  float *local_c750;
  ulong uStack_c748;
  undefined8 uStack_c740;
  void *local_c738;
  undefined8 local_c730;
  undefined8 local_c720;
  long *local_c718;
  __shared_weak_count *local_c710;
  char acStack_c6d0 [32];
  int local_c6b0 [2];
  undefined8 local_c6a8;
  ulong local_c6a0;
  char local_231;
  char local_22f;
  undefined8 auStack_220 [12];
  void *local_1c0;
  void *local_1b8;
  int local_140;
  int local_13c;
  int local_138;
  float local_12c;
  void *local_f0;
  double local_e8;
  long local_80;
  
  uVar74 = param_6._8_8_;
  uVar73 = param_6._0_8_;
  uVar72 = param_5._8_8_;
  uVar71 = param_5._0_8_;
  uVar70 = param_4._8_8_;
  uVar69 = param_4._0_8_;
  uVar68 = param_3._8_8_;
  uVar67 = param_3._0_8_;
  uVar66 = param_2._8_8_;
  uVar65 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_80 = *(long *)(lVar2 + 0x28);
  puVar1 = (uint *)(param_9 + 0x1a5c0);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender:MixedRealityUpdateThread",param_12,param_13,param_14,param_15,
               param_16);
  local_c720 = 0;
  (**(code **)(**(long **)(param_9 + 0x1a5c8) + 0x20))(*(long **)(param_9 + 0x1a5c8),&local_c720,0);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"MRServiceUpdate");
  __mutex = (pthread_mutex_t *)(param_9 + 0x1a678);
  iVar49 = pthread_mutex_lock(__mutex);
  uVar50 = gettid(iVar49);
  *(undefined4 *)(param_9 + 0x1a6fc) = uVar50;
  if (*(long *)(param_9 + 0x1a7b8) != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating Passthrough feature",param_12,param_13,param_14,param_15,param_16);
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_32;
    auVar26._8_8_ = uVar66;
    auVar26._0_8_ = uVar65;
    uVar51 = MrSessionCreatePassthrough
                       (auVar3,auVar26,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                        *(ulong *)(param_9 + 0x1a7b8),0,(undefined8 *)(param_9 + 0x1a7c0),param_12,
                        param_13,param_14,param_15,param_16);
    if ((int)uVar51 < 0) {
      param_12 = (char *)(ulong)uVar51;
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Passthrough feature: %d",param_12,param_13,param_14,param_15,
                   param_16);
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating composition layer for Passthrough feature",param_12,param_13,param_14,
                 param_15,param_16);
    local_c6b0[0] = 0x15;
    local_c6a8 = 0;
    local_c6a0 = DAT_0020f788;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = DAT_0020f788;
    auVar27._8_8_ = uVar66;
    auVar27._0_8_ = uVar65;
    uVar51 = MrSessionCreateCompositionLayer
                       (auVar4,auVar27,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                        *(ulong *)(param_9 + 0x1a7b8),local_c6b0,(undefined8 *)(param_9 + 0x1a7e8),
                        param_12,param_13,param_14,param_15,param_16);
    if ((int)uVar51 < 0) {
      param_12 = (char *)(ulong)uVar51;
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Passthrough composition layer: %d",param_12,param_13,param_14,
                   param_15,param_16);
    }
    *(undefined8 *)(param_9 + 0x1a7f8) = 0;
    *(undefined4 *)(param_9 + 0x1a7f0) = 0xb;
    *(undefined4 *)(param_9 + 0x1a800) = 0x3f800000;
    *(undefined8 *)(param_9 + 0x1a80c) = 0;
    *(undefined8 *)(param_9 + 0x1a804) = 0;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating Freespace feature",param_12,param_13,param_14,param_15,param_16);
    auVar5._4_4_ = extraout_var_00;
    auVar5._0_4_ = extraout_s0_00;
    auVar5._8_8_ = extraout_var_33;
    uVar51 = MrSessionCreateFreespace
                       (auVar5,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                        *(ulong *)(param_9 + 0x1a7b8),0,(undefined8 *)(param_9 + 0x1a818),param_12,
                        param_13,param_14,param_15,param_16);
    if ((int)uVar51 < 0) {
      param_12 = (char *)(ulong)uVar51;
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Freespace feature: %d",param_12,param_13,param_14,param_15,
                   param_16);
    }
  }
  pthread_cond_wait((pthread_cond_t *)(param_9 + 0x1a6a0),__mutex);
  dVar40 = DAT_0020f778;
  if ((*(byte *)(param_9 + 0x1a5d8) & 1) != 0) {
    pcVar59 = &DAT_0020f000;
    pfVar61 = (float *)((ulong)&local_c760 | 1);
    piVar58 = local_c6b0;
    uVar75 = NEON_fmov(0xbf800000,4);
    uVar50 = extraout_s0_01;
    uVar63 = extraout_var_01;
    uVar57 = extraout_var_34;
    do {
      if ((*(byte *)(param_9 + 0x1a5da) & 1) == 0) {
        auVar6._4_4_ = uVar63;
        auVar6._0_4_ = uVar50;
        auVar6._8_8_ = uVar57;
        auVar28._8_8_ = uVar66;
        auVar28._0_8_ = uVar65;
        auVar32._8_8_ = uVar68;
        auVar32._0_8_ = uVar67;
        FUN_00345570((undefined8 *)local_c6b0,auVar6,auVar28,auVar32,uVar69,uVar71,uVar73,param_7,
                     param_8,(undefined8 *)(param_9 + 0x1920),piVar58,pcVar59,param_12,param_13,
                     param_14,param_15,param_16);
        param_12 = "Update : %lld";
        param_13 = local_f0;
        FUN_00327064(acStack_c6d0,extraout_x1_01,pcVar59,"Update : %lld",local_f0,param_14,param_15,
                     param_16);
                    /* try { // try from 003436bc to 003436cf has its CatchHandler @ 00343d78 */
        uVar52 = ATrace_isEnabled();
        if ((uVar52 & 1) != 0) {
          ATrace_beginSection(acStack_c6d0);
        }
        *(undefined8 *)(param_9 + 0x1a888) = *(undefined8 *)(param_9 + 0x1a898);
        *(undefined8 *)(param_9 + 0x1a880) = *(undefined8 *)(param_9 + 0x1a890);
                    /* try { // try from 003436ec to 003436f7 has its CatchHandler @ 00343d34 */
        (**(code **)(**(long **)(param_9 + 0x1908) + 0x18))(&local_c718);
                    /* try { // try from 00343704 to 00343707 has its CatchHandler @ 00343d40 */
        puVar53 = (undefined8 *)(**(code **)(*local_c718 + 0x28))();
        p_Var42 = local_c710;
        uVar57 = *puVar53;
        *(undefined8 *)(param_9 + 0x1a898) = puVar53[1];
        *(undefined8 *)(param_9 + 0x1a890) = uVar57;
        if ((local_c710 != (__shared_weak_count *)0x0) &&
           (lVar54 = FUN_005061a0(-1,(long *)(local_c710 + 1)), lVar54 == 0)) {
          (*p_Var42->vftablePtr->__cxa_pure_virtual)
                    (p_Var42,extraout_x1_02,pcVar59,param_12,param_13,param_14,param_15,param_16);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var42);
        }
                    /* try { // try from 00343750 to 00343757 has its CatchHandler @ 00343d30 */
        (**(code **)(**(long **)(param_9 + 0x1908) + 0x18))(&local_c760);
                    /* try { // try from 00343764 to 0034376b has its CatchHandler @ 00343d38 */
        pvVar55 = (void *)(**(code **)(*local_c760 + 0x68))();
        pcVar59 = (char *)0x44;
        memcpy(&local_c718,pvVar55,0x44);
        p_Var42 = p_Stack_c758;
        uVar57 = extraout_x1_03;
        if ((p_Stack_c758 != (__shared_weak_count *)0x0) &&
           (lVar54 = FUN_005061a0(-1,(long *)(p_Stack_c758 + 1)), uVar57 = extraout_x1_04,
           lVar54 == 0)) {
          (*p_Var42->vftablePtr->__cxa_pure_virtual)
                    (p_Var42,extraout_x1_04,pcVar59,param_12,param_13,param_14,param_15,param_16);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var42);
          uVar57 = extraout_x1_05;
        }
                    /* try { // try from 003437a8 to 003437bb has its CatchHandler @ 00343d80 */
        src_GuardianRender__0034694c
                  (param_9,uVar57,pcVar59,param_12,param_13,param_14,param_15,param_16);
        auVar7._4_4_ = extraout_var_05;
        auVar7._0_4_ = extraout_s0_05;
        auVar7._8_8_ = extraout_var_38;
        src_GuardianRender__00346820
                  (auVar7,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,param_9,extraout_x1_06,
                   pcVar59,param_12,param_13,param_14,param_15,param_16);
        bVar46 = local_231 != '\0';
        bVar47 = local_22f == '\0';
        uVar57 = extraout_x1_07;
        fVar62 = extraout_s0_06;
        uVar50 = extraout_var_06;
        uVar64 = extraout_var_39;
        if (*(long *)(param_9 + 0x1a7b8) == 0) {
LAB_00343a30:
          uVar56 = *(ulong *)(param_9 + 0x1a818);
          if (uVar56 != 0) {
            if (*puVar1 == 1) {
              iVar49 = *(int *)(param_9 + 0x41a50);
              if ((*(byte *)(param_9 + 0x1a891) & 1) == 0) {
                    /* try { // try from 00343a68 to 00343a8f has its CatchHandler @ 00343ce0 */
                if ((iVar49 != 7) &&
                   (auVar15._4_4_ = uVar50, auVar15._0_4_ = fVar62, auVar15._8_8_ = uVar64,
                   uVar57 = MrFreespaceSendGuardianEvent
                                      (auVar15,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                                       uVar56,7,pcVar59,param_12,param_13,param_14,param_15,param_16
                                      ), fVar62 = extraout_s0_17, uVar50 = extraout_var_17,
                   uVar64 = extraout_var_50, -1 < (int)uVar57)) {
                  iVar49 = 7;
LAB_00343a98:
                  *(int *)(param_9 + 0x41a50) = iVar49;
                }
              }
              else if ((iVar49 != 6) &&
                      (auVar14._4_4_ = uVar50, auVar14._0_4_ = fVar62, auVar14._8_8_ = uVar64,
                      uVar57 = MrFreespaceSendGuardianEvent
                                         (auVar14,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8
                                          ,uVar56,6,pcVar59,param_12,param_13,param_14,param_15,
                                          param_16), fVar62 = extraout_s0_18,
                      uVar50 = extraout_var_18, uVar64 = extraout_var_51, -1 < (int)uVar57)) {
                iVar49 = 6;
                goto LAB_00343a98;
              }
              iVar45 = local_138;
              iVar44 = local_13c;
              iVar49 = local_140;
              if (local_140 == *(int *)(param_9 + 0x1a8a0)) {
                uVar56 = 0;
              }
              else {
                auVar16._4_4_ = uVar50;
                auVar16._0_4_ = fVar62;
                auVar16._8_8_ = uVar64;
                    /* try { // try from 00343ac4 to 00343b3b has its CatchHandler @ 00343d28 */
                uVar56 = MrFreespaceSendGuardianEvent
                                   (auVar16,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                                    *(ulong *)(param_9 + 0x1a818),1,pcVar59,param_12,param_13,
                                    param_14,param_15,param_16);
                uVar56 = uVar56 & 0xffffffff;
                *(int *)(param_9 + 0x1a8a0) = iVar49;
                fVar62 = extraout_s0_19;
                uVar50 = extraout_var_19;
                uVar64 = extraout_var_52;
              }
              if (iVar44 != *(int *)(param_9 + 0x1a8a4)) {
                auVar17._4_4_ = uVar50;
                auVar17._0_4_ = fVar62;
                auVar17._8_8_ = uVar64;
                uVar56 = MrFreespaceSendGuardianEvent
                                   (auVar17,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                                    *(ulong *)(param_9 + 0x1a818),2,pcVar59,uVar56,param_13,param_14
                                    ,param_15,param_16);
                uVar56 = uVar56 & 0xffffffff;
                *(int *)(param_9 + 0x1a8a4) = iVar44;
                *(undefined1 *)(param_9 + 0x1a934) = 0;
                fVar62 = extraout_s0_20;
                uVar50 = extraout_var_20;
                uVar64 = extraout_var_53;
              }
              if (iVar45 != *(int *)(param_9 + 0x1a8a8)) {
                auVar18._4_4_ = uVar50;
                auVar18._0_4_ = fVar62;
                auVar18._8_8_ = uVar64;
                uVar56 = MrFreespaceSendGuardianEvent
                                   (auVar18,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                                    *(ulong *)(param_9 + 0x1a818),3,pcVar59,uVar56,param_13,param_14
                                    ,param_15,param_16);
                uVar56 = uVar56 & 0xffffffff;
                *(int *)(param_9 + 0x1a8a8) = iVar45;
              }
              if ((int)uVar56 < 0) {
                pcVar59 = "MrFreespaceSendGuardianEvent failed, error code: %d";
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "MrFreespaceSendGuardianEvent failed, error code: %d",uVar56,param_13,
                             param_14,param_15,param_16);
              }
              iVar49 = pthread_mutex_lock((pthread_mutex_t *)(param_9 + 0x1a6d0));
                    /* try { // try from 00343b3c to 00343b53 has its CatchHandler @ 00343d08 */
              uVar60 = ATrace_isEnabled(iVar49);
              uVar50 = extraout_s0_21;
              uVar63 = extraout_var_21;
              uVar57 = extraout_var_54;
              if ((uVar60 & 1) != 0) {
                ATrace_beginSection("MrFreespaceGetPlayspaceScanOutput");
                uVar50 = extraout_s0_22;
                uVar63 = extraout_var_22;
                uVar57 = extraout_var_55;
              }
              auVar19._4_4_ = uVar63;
              auVar19._0_4_ = uVar50;
              auVar19._8_8_ = uVar57;
                    /* try { // try from 00343b58 to 00343bb3 has its CatchHandler @ 00343d14 */
              uVar56 = MrFreespaceGetPlayspaceScanOutput
                                 (auVar19,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                                  *(ulong *)(param_9 + 0x1a818),param_9 + 0x1a938,pcVar59,uVar56,
                                  param_13,param_14,param_15,param_16);
              param_12 = (char *)(uVar56 & 0xffffffff);
              if ((int)uVar56 < 0) {
                pcVar59 = "MrFreespaceGetPlayspaceScanOutput failed, error code: %d";
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "MrFreespaceGetPlayspaceScanOutput failed, error code: %d",param_12,
                             param_13,param_14,param_15,param_16);
              }
              else if ((int)uVar56 == 0) {
                if (!bVar46 && !bVar47) {
                  auVar20._4_4_ = extraout_var_23;
                  auVar20._0_4_ = extraout_s0_23;
                  auVar20._8_8_ = extraout_var_56;
                  auVar30._8_8_ = uVar66;
                  auVar30._0_8_ = uVar65;
                  auVar34._8_8_ = uVar68;
                  auVar34._0_8_ = uVar67;
                  uVar50 = FUN_0034543c(auVar20,auVar30,auVar34,uVar69,uVar71,uVar73,param_7,param_8
                                        ,param_9,extraout_x1_18,pcVar59,param_12,param_13,param_14,
                                        param_15,param_16);
                  *(byte *)(param_9 + 0x1a90c) = (byte)uVar50 & 1;
                }
                *(undefined4 *)(param_9 + 0x1a6f8) = 1;
              }
              iVar49 = pthread_mutex_unlock((pthread_mutex_t *)(param_9 + 0x1a6d0));
              uVar57 = extraout_x1_19;
              fVar62 = extraout_s0_24;
              uVar50 = extraout_var_24;
              uVar64 = extraout_var_57;
              if ((uVar60 & 1) != 0) {
                    /* try { // try from 00343bb8 to 00343bbb has its CatchHandler @ 00343cdc */
                ATrace_endSection(iVar49);
                uVar57 = extraout_x1_20;
                fVar62 = extraout_s0_25;
                uVar50 = extraout_var_25;
                uVar64 = extraout_var_58;
              }
              if (*(long *)(param_9 + 0x1a818) == 0) goto LAB_00343c18;
            }
                    /* try { // try from 00343bc4 to 00343bdb has its CatchHandler @ 00343d10 */
            uVar56 = ATrace_isEnabled();
            uVar57 = extraout_x1_21;
            fVar62 = extraout_s0_26;
            uVar50 = extraout_var_26;
            uVar64 = extraout_var_59;
            if ((uVar56 & 1) != 0) {
              ATrace_beginSection("MrFreespaceIsPlayspaceClear");
              uVar57 = extraout_x1_22;
              fVar62 = extraout_s0_27;
              uVar50 = extraout_var_27;
              uVar64 = extraout_var_60;
            }
            if (bVar46 || bVar47) {
                    /* try { // try from 00343bec to 00343bf3 has its CatchHandler @ 00343cf4 */
              auVar21._4_4_ = uVar50;
              auVar21._0_4_ = fVar62;
              auVar21._8_8_ = uVar64;
              uVar60 = MrFreespaceIsPlayspaceClear
                                 (auVar21,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                                  *(ulong *)(param_9 + 0x1a818),&local_c760,pcVar59,param_12,
                                  param_13,param_14,param_15,param_16);
              param_12 = (char *)(uVar60 & 0xffffffff);
              if (-1 < (int)uVar60) {
                bVar48 = (int)local_c760 != 0;
                uVar57 = extraout_x1_23;
                fVar62 = extraout_s0_28;
                uVar50 = extraout_var_28;
                uVar64 = extraout_var_61;
                goto LAB_00343c08;
              }
                    /* try { // try from 00343c68 to 00343c7f has its CatchHandler @ 00343cf4 */
              pcVar59 = "MrFreespaceIsPlayspaceClear failed, error code: %d";
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "MrFreespaceIsPlayspaceClear failed, error code: %d",param_12,param_13,
                           param_14,param_15,param_16);
              uVar57 = extraout_x1_26;
              fVar62 = extraout_s0_31;
              uVar50 = extraout_var_31;
              uVar64 = extraout_var_64;
            }
            else {
              bVar48 = *(byte *)(param_9 + 0x1a90c);
LAB_00343c08:
              *(uint *)(param_9 + 0x1a924) = (uint)bVar48;
            }
            if ((uVar56 & 1) != 0) {
                    /* try { // try from 00343c14 to 00343c17 has its CatchHandler @ 00343cec */
              ATrace_endSection();
              uVar57 = extraout_x1_24;
              fVar62 = extraout_s0_29;
              uVar50 = extraout_var_29;
              uVar64 = extraout_var_62;
            }
          }
        }
        else if ((*(long *)(param_9 + 0x1a7c0) != 0) || (*(long *)(param_9 + 0x1a818) != 0)) {
          if ((*(byte *)(param_9 + 0x1a893) >> 5 & 1) == 0) {
            uVar50 = 0;
            uVar64 = 0;
            fVar62 = local_12c;
            if (local_12c <= 0.0) {
              uVar51 = 0;
              bVar39 = false;
            }
            else {
              bVar39 = false;
              uVar51 = 1;
            }
          }
          else {
            uVar51 = 2;
            bVar39 = true;
          }
          pcVar59 = (char *)(ulong)*puVar1;
          if (uVar51 != *puVar1) {
            auVar8._4_4_ = uVar50;
            auVar8._0_4_ = fVar62;
            auVar8._8_8_ = uVar64;
                    /* try { // try from 00343834 to 0034383f has its CatchHandler @ 00343cf0 */
            uVar56 = FUN_003467ac(auVar8,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,param_9,
                                  1,(ulong)pcVar59,param_12,param_13,param_14,param_15,param_16);
            pvVar55 = (void *)(uVar56 & 0xffffffff);
            if ((int)uVar56 < 0) {
                    /* try { // try from 00343910 to 00343917 has its CatchHandler @ 00343ca0 */
              auVar9._4_4_ = extraout_var_07;
              auVar9._0_4_ = extraout_s0_07;
              auVar9._8_8_ = extraout_var_40;
              FUN_00346780((ulong *)&local_c760,auVar9,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,
                           param_8,*puVar1,extraout_x1_08,pcVar59,param_12,param_13,param_14,
                           param_15,param_16);
              param_12 = (char *)pfVar61;
              if (((ulong)local_c760 & 1) != 0) {
                param_12 = (char *)local_c750;
              }
                    /* try { // try from 0034392c to 00343947 has its CatchHandler @ 00343c90 */
              pcVar59 = "Failed to pause %s: %d";
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "Failed to pause %s: %d",param_12,pvVar55,param_14,param_15,param_16);
              uVar57 = extraout_x1_14;
              param_13 = pvVar55;
              fVar62 = extraout_s0_13;
              uVar50 = extraout_var_13;
              uVar64 = extraout_var_46;
LAB_00343988:
              if (((ulong)local_c760 & 1) != 0) {
                operator_delete(local_c750);
                uVar57 = extraout_x1_16;
                fVar62 = extraout_s0_15;
                uVar50 = extraout_var_15;
                uVar64 = extraout_var_48;
              }
            }
            else {
                    /* try { // try from 00343848 to 00343857 has its CatchHandler @ 00343ce4 */
              uVar60 = (ulong)uVar51;
              auVar10._4_4_ = extraout_var_07;
              auVar10._0_4_ = extraout_s0_07;
              auVar10._8_8_ = extraout_var_40;
              uVar56 = FUN_003467ac(auVar10,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                                    param_9,0,uVar60,param_12,param_13,param_14,param_15,param_16);
              pvVar55 = (void *)(uVar56 & 0xffffffff);
              if ((int)uVar56 < 0) {
                    /* try { // try from 0034394c to 00343957 has its CatchHandler @ 00343c8c */
                auVar11._4_4_ = extraout_var_08;
                auVar11._0_4_ = extraout_s0_08;
                auVar11._8_8_ = extraout_var_41;
                FUN_00346780((ulong *)&local_c760,auVar11,uVar65,uVar67,uVar69,uVar71,uVar73,param_7
                             ,param_8,uVar51,extraout_x1_09,uVar60,param_12,param_13,param_14,
                             param_15,param_16);
                param_12 = (char *)pfVar61;
                if (((ulong)local_c760 & 1) != 0) {
                  param_12 = (char *)local_c750;
                }
                    /* try { // try from 0034396c to 00343987 has its CatchHandler @ 00343c88 */
                pcVar59 = "Failed to start %s: %d";
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "Failed to start %s: %d",param_12,pvVar55,param_14,param_15,param_16);
                uVar57 = extraout_x1_15;
                param_13 = pvVar55;
                fVar62 = extraout_s0_14;
                uVar50 = extraout_var_14;
                uVar64 = extraout_var_47;
                goto LAB_00343988;
              }
                    /* try { // try from 0034386c to 00343873 has its CatchHandler @ 00343cd8 */
              auVar12._4_4_ = extraout_var_08;
              auVar12._0_4_ = extraout_s0_08;
              auVar12._8_8_ = extraout_var_41;
              FUN_00346780((ulong *)&local_c760,auVar12,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,
                           param_8,*puVar1,extraout_x1_09,uVar60,param_12,param_13,param_14,param_15
                           ,param_16);
              pfVar43 = local_c750;
              plVar41 = local_c760;
                    /* try { // try from 0034387c to 00343887 has its CatchHandler @ 00343cc0 */
              auVar13._4_4_ = extraout_var_09;
              auVar13._0_4_ = extraout_s0_09;
              auVar13._8_8_ = extraout_var_42;
              FUN_00346780(&local_c780,auVar13,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                           uVar51,extraout_x1_10,uVar60,param_12,param_13,param_14,param_15,param_16
                          );
              param_12 = (char *)pfVar61;
              if (((ulong)plVar41 & 1) != 0) {
                param_12 = (char *)pfVar43;
              }
              param_13 = (void *)((ulong)&local_c780 | 1);
              if ((local_c780 & 1) != 0) {
                param_13 = local_c770;
              }
                    /* try { // try from 003438a8 to 003438bf has its CatchHandler @ 00343ca8 */
              pcVar59 = "Successfully changed mrSessionActiveMrRenderType_ from %s to %s";
              FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "Successfully changed mrSessionActiveMrRenderType_ from %s to %s",
                           param_12,param_13,param_14,param_15,param_16);
              uVar57 = extraout_x1_11;
              fVar62 = extraout_s0_10;
              uVar50 = extraout_var_10;
              uVar64 = extraout_var_43;
              if ((local_c780 & 1) != 0) {
                operator_delete(local_c770);
                uVar57 = extraout_x1_12;
                fVar62 = extraout_s0_11;
                uVar50 = extraout_var_11;
                uVar64 = extraout_var_44;
              }
              if (((ulong)local_c760 & 1) != 0) {
                operator_delete(local_c750);
                uVar57 = extraout_x1_13;
                fVar62 = extraout_s0_12;
                uVar50 = extraout_var_12;
                uVar64 = extraout_var_45;
              }
              *puVar1 = uVar51;
              if (!bVar39) goto LAB_0034399c;
              *(undefined8 *)(param_9 + 0x1a820) = 0xffffffffbf800000;
              *(undefined8 *)(param_9 + 0x1a828) = uVar75;
            }
            uVar51 = *puVar1;
          }
LAB_0034399c:
          if (((uVar51 == 1) && (*(long *)(param_9 + 0x1a7c0) != 0)) &&
             (*(long *)(param_9 + 0x1a7e8) != 0)) {
            uVar65 = 0;
            uVar66 = 0;
            local_c730 = 0;
            uStack_c748 = 0;
            local_c750 = (float *)0x0;
            local_c738 = (void *)0x0;
            uStack_c740 = 0;
            p_Stack_c758 = (__shared_weak_count *)0x0;
            local_c760 = (long *)0x2a;
                    /* try { // try from 003439e8 to 003439fb has its CatchHandler @ 00343ce8 */
            uVar51 = xrLocateSpace(*(undefined8 *)(**(long **)(param_9 + 0x18e0) + 0x10),
                                   *(undefined8 *)(**(long **)(param_9 + 0x18e0) + 8),
                                   (long)(local_e8 * dVar40),&local_c760);
            OXR_CheckErrors(uVar51,
                            "xrLocateSpace(sessionState->headSpace, sessionState->trackingSpace, time, &loc)"
                           );
            uStack_c778 = uStack_c740;
            local_c780 = uStack_c748;
            auVar38._8_8_ = uStack_c740;
            auVar38._0_8_ = uStack_c748;
            local_c768 = (undefined4)local_c730;
            local_c770 = local_c738;
                    /* try { // try from 00343a1c to 00343a2f has its CatchHandler @ 00343ca4 */
            pcVar59 = (char *)&local_c718;
            param_12 = (char *)&local_c780;
            auVar29._8_8_ = uVar66;
            auVar29._0_8_ = uVar65;
            auVar33._8_8_ = uVar68;
            auVar33._0_8_ = uVar67;
            auVar35._8_8_ = uVar70;
            auVar35._0_8_ = uVar69;
            auVar36._8_8_ = uVar72;
            auVar36._0_8_ = uVar71;
            auVar37._8_8_ = uVar74;
            auVar37._0_8_ = uVar73;
            src_GuardianRender__00348bc0
                      (auVar38,auVar29,auVar33,auVar35,auVar36,auVar37,param_7,param_8,param_9,
                       (long)local_c6b0,pcVar59,(float *)param_12,param_13,param_14,param_15,
                       param_16);
            uVar57 = extraout_x1_17;
            fVar62 = extraout_s0_16;
            uVar50 = extraout_var_16;
            uVar64 = extraout_var_49;
          }
          goto LAB_00343a30;
        }
LAB_00343c18:
                    /* try { // try from 00343c18 to 00343c1f has its CatchHandler @ 00343d2c */
        auVar22._4_4_ = uVar50;
        auVar22._0_4_ = fVar62;
        auVar22._8_8_ = uVar64;
        src_GuardianRender__00348fc8
                  (auVar22,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,param_9,uVar57,pcVar59
                   ,param_12,param_13,param_14,param_15,param_16);
        if ((uVar52 & 1) != 0) {
                    /* try { // try from 00343c30 to 00343c33 has its CatchHandler @ 00343d0c */
          ATrace_endSection();
        }
        if (local_1c0 != (void *)0x0) {
          local_1b8 = local_1c0;
          operator_delete(local_1c0);
        }
        FUN_0034b364(auStack_220);
      }
      pthread_cond_wait((pthread_cond_t *)(param_9 + 0x1a6a0),__mutex);
      piVar58 = extraout_x1_25;
      uVar50 = extraout_s0_30;
      uVar63 = extraout_var_30;
      uVar57 = extraout_var_63;
    } while ((*(byte *)(param_9 + 0x1a5d8) & 1) != 0);
  }
  if (*(long *)(param_9 + 0x1a7b8) != 0) {
    if (*(long *)(param_9 + 0x1a7c0) != 0) {
      if (*(long *)(param_9 + 0x1a7c8) != 0) {
        pcVar59 = "Destroying Directional Passthrough shader";
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Destroying Directional Passthrough shader",param_12,param_13,param_14,param_15
                     ,param_16);
        auVar23._4_4_ = extraout_var_02;
        auVar23._0_4_ = extraout_s0_02;
        auVar23._8_8_ = extraout_var_35;
        MrReleaseShaderProgram
                  (auVar23,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                   *(ulong *)(param_9 + 0x1a7c8),extraout_x1,pcVar59,param_12,param_13,param_14,
                   param_15,param_16);
        *(undefined8 *)(param_9 + 0x1a7c8) = 0;
      }
      pcVar59 = "Destroying Passthrough feature";
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Destroying Passthrough feature",param_12,param_13,param_14,param_15,param_16);
      auVar24._4_4_ = extraout_var_03;
      auVar24._0_4_ = extraout_s0_03;
      auVar24._8_8_ = extraout_var_36;
      uVar52 = MrSessionDestroyPassthrough
                         (auVar24,uVar65,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                          *(ulong *)(param_9 + 0x1a7b8),*(ulong *)(param_9 + 0x1a7c0),pcVar59,
                          param_12,param_13,param_14,param_15,param_16);
      if ((int)uVar52 < 0) {
        param_12 = (char *)(uVar52 & 0xffffffff);
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to destroy Passthrough feature: %d",param_12,param_13,param_14,param_15
                     ,param_16);
      }
      *(undefined8 *)(param_9 + 0x1a7c0) = 0;
    }
    if (*(long *)(param_9 + 0x1a818) != 0) {
      pcVar59 = "Destroying Freespace feature";
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Destroying Freespace feature",param_12,param_13,param_14,param_15,param_16);
      auVar25._4_4_ = extraout_var_04;
      auVar25._0_4_ = extraout_s0_04;
      auVar25._8_8_ = extraout_var_37;
      auVar31._8_8_ = uVar66;
      auVar31._0_8_ = uVar65;
      uVar52 = MrSessionDestroyFreespace
                         (auVar25,auVar31,uVar67,uVar69,uVar71,uVar73,param_7,param_8,
                          *(ulong *)(param_9 + 0x1a818),extraout_x1_00,pcVar59,param_12,param_13,
                          param_14,param_15,param_16);
      if ((int)uVar52 < 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to destroy Freespace feature: %d",uVar52 & 0xffffffff,param_13,param_14
                     ,param_15,param_16);
      }
      *(undefined8 *)(param_9 + 0x1a818) = 0;
    }
  }
  iVar49 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar2 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar49);
}


// ==== 00343dbc  src_GuardianRender__00343dbc  size=64

undefined8
src_GuardianRender__00343dbc
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
          undefined1 param_7 [16],undefined1 param_8 [16],long param_9,undefined8 param_10,
          undefined8 param_11,char *param_12,uint *param_13,undefined8 *param_14,float *param_15,
          undefined8 param_16)

{
  undefined8 extraout_x1;
  char *pcVar1;
  undefined1 auVar2 [16];
  
  pcVar1 = "GuardianRender::RenderThreadEntry";
  auVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                        "GuardianRender::RenderThreadEntry",param_12,param_13,param_14,param_15,
                        param_16);
  src_GuardianRender__00343dfc
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_x1,
             pcVar1,param_12,param_13,param_14,param_15,param_16);
  return 0;
}


