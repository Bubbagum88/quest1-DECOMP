// unsorted part 13 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003fa6c0  reflect::RPCHandler<int,bool>::vfunction3  [class]
//   003fa93c  VrGuardianService__FUN_003fa93c  [neighbor]
//   003faef8  VrGuardianService__FUN_003faef8  [neighbor]
//   003fb204  reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::vfunction3  [class]
//   003fb2e8  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>,reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>>::vfunction4  [class]
//   003fb338  VrGuardianService__FUN_003fb338  [neighbor]
//   003fb38c  VrGuardianService__FUN_003fb38c  [neighbor]
//   003fb3e0  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003fb580  VrGuardianService__FUN_003fb580  [neighbor]
//   003fb99c  VrGuardianService__FUN_003fb99c  [neighbor]
//   003fbbec  VrGuardianService__FUN_003fbbec  [neighbor]
//   003fd7d8  Guardian::GuardianSetConfigParam  [checklist]
//   003fd944  VrGuardianService__FUN_003fd944  [neighbor]
//   003fd984  Guardian::GuardianSetConfigParamNoWait  [checklist]
//   003fdae8  VrGuardianService__FUN_003fdae8  [neighbor]
//   003fdb28  Guardian::StartGuardianSetupNoWait  [checklist]
//   003fdc74  VrGuardianService__FUN_003fdc74  [neighbor]
//   003fdcb4  Guardian::SetGuardianMode  [checklist]
//   003fde0c  VrGuardianService__FUN_003fde0c  [neighbor]
//   003fde4c  Guardian::ClearGuardianDataNoWait  [checklist]
//   003fdfa4  VrGuardianService__FUN_003fdfa4  [neighbor]
//   003fdfe4  Guardian::ClearSurfaceDataNoWait  [checklist]
//   003fe16c  VrGuardianService__FUN_003fe16c  [neighbor]
//   003fe1ac  Guardian::ClearReturnPackageNoWait  [checklist]
//   003fe2f4  VrGuardianService__FUN_003fe2f4  [neighbor]
//   003fe334  Guardian::SetActiveHandNoWait  [checklist]
//   003fe440  VrGuardianService__FUN_003fe440  [neighbor]
//   003fe480  Guardian::SetGuardianLaserPoseOffsetNoWait  [checklist]
//   003fe570  VrGuardianService__FUN_003fe570  [neighbor]
//   003fe5b0  Guardian::SetGuardianHitDialogNoWait  [checklist]
//   003fe6c0  VrGuardianService__FUN_003fe6c0  [neighbor]
//   003fe700  Guardian::ForwardDialogResultNoWait  [checklist]
//   003fe814  VrGuardianService__FUN_003fe814  [neighbor]
//   003fe854  Guardian::SetPassthroughFlagNoWait  [checklist]
//   003fe9a0  VrGuardianService__FUN_003fe9a0  [neighbor]
//   003fe9e0  Guardian::ClearPassthroughFlagNoWait  [checklist]
//   003feb2c  VrGuardianService__FUN_003feb2c  [neighbor]
//   003feb6c  Guardian::ReportServiceCrashNoWait  [checklist]
//   003fed98  VrGuardianService__FUN_003fed98  [neighbor]
//   003fedd8  Guardian::OnShellVrModeChangeNoWait  [checklist]
//   003fef34  VrGuardianService__FUN_003fef34  [neighbor]
//   003fef74  Guardian::ForceGuardianVisible  [checklist]
//   003ff0ec  VrGuardianService__FUN_003ff0ec  [neighbor]
//   003ff12c  Guardian::ForceGuardianSetup  [checklist]
//   003ff284  VrGuardianService__FUN_003ff284  [neighbor]
//   003ff2c4  Guardian::RequestPassthroughOnDemand  [checklist]
//   003ff41c  VrGuardianService__FUN_003ff41c  [neighbor]
//   003ff45c  Guardian::CheckSupportedVrFeatures  [checklist]
//   003ff5ac  VrGuardianService__FUN_003ff5ac  [neighbor]
//   003ff5ec  Guardian::GetGuardianSurfaceData  [checklist]
//   003ff820  VrGuardianService__FUN_003ff820  [neighbor]
//   003ff860  Guardian::SetGuardianSurfaceCreationStep  [checklist]
//   003ffa38  VrGuardianService__FUN_003ffa38  [neighbor]
//   003ffa78  Guardian::SetGuardianSurfaceCreationStepNoWait  [checklist]
//   003ffbc4  VrGuardianService__FUN_003ffbc4  [neighbor]
//   003ffc04  Guardian::RequestAddSceneDataViaJson  [checklist]
//   003ffd50  VrGuardianService__FUN_003ffd50  [neighbor]
//   003ffd90  Guardian::DisableGuardian  [checklist]
//   003fff08  VrGuardianService__FUN_003fff08  [neighbor]
//   003fff48  Guardian::ForceGuardianPassthrough  [checklist]
//   004000a4  VrGuardianService__FUN_004000a4  [neighbor]
//   004000e4  Guardian::GetIsGuardianDisabled  [checklist]
//   004001f4  VrGuardianService__FUN_004001f4  [neighbor]
//   00400234  Guardian::SetIsGuardianDisabled  [checklist]
//   00400390  VrGuardianService__FUN_00400390  [neighbor]
//   004003d0  Guardian::AddGuardianSurface  [checklist]
//   00400628  VrGuardianService__FUN_00400628  [neighbor]
//   00400668  Guardian::RemoveGuardianSurface  [checklist]
//   004007c0  VrGuardianService__FUN_004007c0  [neighbor]
//   00400800  Guardian::RequestSceneCaptureFlow  [checklist]
//   0040098c  VrGuardianService__FUN_0040098c  [neighbor]
//   004009cc  Guardian::RequestSceneRealignmentFlow  [checklist]
//   00400b14  FUN_00400b14  [none]
//   00401bb8  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>  [symbol]
//   004021d4  OVR::Guardian::RoomEntityContainer::RoomEntityContainer  [symbol]
//   00402234  OVR::Guardian::RoomEntityContainer::clearRoomEntityData  [symbol]
//   004023a4  OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId  [symbol]
//   00403784  OVR::Guardian::RoomEntityContainer::addRoomEntityData  [symbol]
//   0040378c  OVR::Guardian::RoomEntityContainer::genNewRoomId  [symbol]
//   004038f0  FUN_004038f0  [none]
//   004041bc  OVR::Guardian::RoomEntityContainer::createRoomEntityData  [symbol]
//   004042f4  OVR::Guardian::RoomEntityContainer::getAllRoomEntityData  [symbol]
//   00404980  OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds  [symbol]
//   00404988  OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId  [symbol]
//   00404990  OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid  [symbol]
//   00404a6c  OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid  [symbol]
//   00404dac  OVR::Guardian::RoomEntityContainer::generateJsonObjects  [symbol]

// ==== 003fa6c0  reflect::RPCHandler<int,bool>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<int,bool>::vfunction3
          (RPCHandler<int,bool> *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,
          ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar18;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint local_70 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar7 = param_2;
  uVar5 = param_3;
  uVar10 = param_4;
  uVar11 = param_5;
  plVar12 = param_6;
  puVar13 = param_7;
  plVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  uVar3 = (uint)param_2;
  if (plVar4 == (long *)0x0) {
LAB_003fa794:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff60);
    }
  }
  else {
    plVar14 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar7 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      plVar14 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_70[0]))
      goto LAB_003fa794;
    }
    iVar15 = (int)param_5;
    if (iVar15 == 0) {
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        local_90 = 0;
        local_88 = 0;
        uVar7 = 0;
        uVar5 = 0;
        goto LAB_003fa804;
      }
    }
    else {
      auVar17 = ipc_GetTimestamp(plVar14,uVar6,uVar7,uVar5,uVar10,uVar11,plVar12,puVar13);
      local_88 = auVar17._0_8_;
      local_90 = ipc_GetCpuTimestamp(local_88,auVar17._8_8_,uVar7,uVar5,uVar10,uVar11,plVar12,
                                     puVar13);
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar9,plVar4,uVar11,plVar12,
                                   puVar13);
        uVar7 = auVar17._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar7,auVar17._8_8_,param_6,puVar9,plVar4,uVar11,plVar12,puVar13
                                   );
LAB_003fa804:
        uVar6 = ipc_PushRpcTracingContext
                          ((uint)(iVar15 == 3),uVar5 ^ uVar7,param_6,puVar9,plVar4,uVar11,plVar12,
                           puVar13);
        plVar14 = (long *)(this->data).offset_0x98;
        if (plVar14 == (long *)0x0) {
          plVar14 = (long *)(this->data).offset_0x68;
          if (plVar14 == (long *)0x0) {
            plVar14 = (long *)(this->data).offset_0x38;
            if (plVar14 == (long *)0x0) goto LAB_003fa88c;
            puVar8 = auStack_78;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_74);
          }
          else {
            puVar8 = auStack_74;
            puVar9 = auStack_78;
            local_70[0] = uVar3;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
          }
        }
        else {
          puVar8 = auStack_74;
          puVar9 = auStack_78;
          local_70[0] = uVar3;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
        }
        if ((auVar17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar15 == 0) {
            uVar18 = 0;
            uVar16 = 0;
          }
          else {
            auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,
                                       plVar12,puVar13);
            uVar18 = auVar17._0_8_;
            auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,
                                          puVar13);
            uVar16 = auVar17._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,puVar13);
          if ((param_4 & 1) == 0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                               param_3 & 0xffffffff,param_5 & 0xffffffff,local_88,uVar7,uVar18,
                               local_90,uVar5,uVar16,uVar6,auStack_78,param_7,param_8);
            plVar14 = (long *)(ulong)uVar3;
          }
          else {
            plVar14 = (long *)0x1;
          }
          goto LAB_003fa88c;
        }
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_003fa88c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fa93c  FUN_003fa93c  size=76

void FUN_003fa93c(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003fa964 to 003fa96f has its CatchHandler @ 003fa988 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003faef8  FUN_003faef8  size=76

void FUN_003faef8(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003faf20 to 003faf2b has its CatchHandler @ 003faf44 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003fb204  reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::vfunction3  size=228

uint __thiscall
reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::vfunction3
          (EventHandler<gssdk::SceneCaptureCompleteEventData> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa8;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_stack_ffffffffffffffb4;
  undefined4 uVar10;
  undefined8 in_stack_ffffffffffffffd8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)FUN_003e7b5c(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (plVar4 != (long *)0x0) {
    iVar8 = 0;
    uVar2 = FUN_002f5ff8((long *)param_1._0_8_,&stack0xffffffffffffffac,4);
    uVar3 = 0;
    if ((uVar2 & 1) == 0) goto LAB_003fb2b4;
    if ((int)plVar4[3] == iVar8) {
      uVar9 = 0;
      uVar10 = CONCAT31((int3)((uint)in_stack_ffffffffffffffb4 >> 8),1);
      auVar7 = (**(code **)(*plVar4 + 0x28))(plVar4,&stack0xffffffffffffffb0);
      auVar6._0_8_ = auVar7._8_8_;
      uVar3 = auVar7._0_4_;
      if ((auVar7 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        plVar4 = (long *)(this->data).offset_0x38;
        if (plVar4 == (long *)0x0) {
          auVar6._8_8_ = param_1._0_8_;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::bad_function_call::~bad_function_call
                    ((bad_function_call *)0x0,auVar6,param_2,param_3._0_8_,param_3._8_8_,param_4,
                     param_5,in_stack_ffffffffffffffa0,CONCAT44(iVar8,in_stack_ffffffffffffffa8),
                     CONCAT44(uVar10,uVar9),lVar5,unaff_x29,unaff_x30,unaff_x23,
                     in_stack_ffffffffffffffd8,unaff_x22,unaff_x21);
        }
        (**(code **)(*plVar4 + 0x30))(plVar4,&stack0xffffffffffffffb0);
      }
      goto LAB_003fb2b4;
    }
  }
  uVar3 = 0;
LAB_003fb2b4:
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fb2e8  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>,reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>>::vfunction4  size=80

long __thiscall
std::__ndk1::
__shared_ptr_pointer<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>,reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>>
::vfunction4(__shared_ptr_pointer<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>,reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>>
             *this,long param_1)

{
  int iVar1;
  __shared_ptr_pointer<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>,reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5gssdk29SceneCaptureCompleteEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5gssdk29SceneCaptureCompleteEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    p_Var2 = this + 3;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>::__shared_ptr_default_delete<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>,reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>,std::__ndk1::allocator<reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>>>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 003fb338  FUN_003fb338  size=84

void FUN_003fb338(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_002ec768(param_1,(undefined8 *)param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 003fb38c  FUN_003fb38c  size=84

void FUN_003fb38c(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_002e534c(param_1,(undefined8 *)param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 003fb3e0  reflect::WriterBuffer::~WriterBuffer  size=368

uint __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,ulong param_10,long *param_11,undefined8 param_12,
          ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined2 local_d4 [2];
  WriterMemory local_d0;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  void *local_68;
  undefined8 uStack_60;
  long local_58;
  
  uVar8 = param_3._8_8_;
  uVar7 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar5 = (long *)FUN_003e7a48(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,uVar7,uVar8,param_4,param_5);
  if (plVar5 == (long *)0x0) {
    uVar4 = 0;
  }
  else {
    local_d0.data._0_2_ = 0;
    local_68 = (void *)0x0;
    uStack_60 = 0;
    local_70 = (void *)0x0;
    local_d0.data.offset_0x10 = (void *)0x0;
    local_d0.data.offset_0x8 = (void *)0x0;
    local_d0.data.offset_0x20 = (void *)0x0;
    local_d0.data._24_8_ = 0;
    local_d0.data._48_8_ = 0;
    local_d0.data.offset_0x28 = (void *)0x0;
    local_d0.data.offset_0x40 = (void *)0x0;
    local_d0.data.offset_0x38 = (void *)0x0;
    uStack_78 = 0;
    local_80 = 0;
    local_d0.vftablePtr = (WriterMemory_vftable *)&vftable;
    local_d4[0] = 1;
                    /* try { // try from 003fb458 to 003fb48b has its CatchHandler @ 003fb558 */
    FUN_002f5ff8((long *)&local_d0,local_d4,2);
    FUN_002f5ff8((long *)&local_d0,(void *)(*(long *)param_1._8_8_ + 0x10),4);
    FUN_002f5ff8((long *)&local_d0,plVar5 + 3,4);
                    /* try { // try from 003fb494 to 003fb4a3 has its CatchHandler @ 003fb550 */
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2,&local_d0);
    uVar6 = (ulong)(uint)((int)local_68 - (int)local_70);
    uVar3 = (undefined4)*(undefined8 *)&(this->data).field_0x18;
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      uVar4 = ipc_PostClientEvent(uVar3,param_1._0_8_ & 0xffffffff,local_70,uVar6,uVar7,uVar8,
                                  param_4,param_5);
    }
    else {
                    /* try { // try from 003fb4bc to 003fb4ff has its CatchHandler @ 003fb554 */
      uVar4 = ipc_PostClientPrivateEvent
                        (uVar3,param_1._0_8_ & 0xffffffff,local_70,uVar6,uVar7,uVar8,param_4,param_5
                        );
    }
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_PostClientEvent FAILED: %s",
                          *(undefined8 *)(*(long *)param_1._8_8_ + 8));
    }
    local_d0.vftablePtr = (WriterMemory_vftable *)&vftable;
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    WriterMemory::~WriterMemory(&local_d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fb580  FUN_003fb580  size=888

void FUN_003fb580(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_11,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_12,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  recursive_mutex *this;
  long lVar1;
  undefined1 auVar2 [16];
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
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  long *plVar16;
  undefined4 *puVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  uint *puVar21;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar23;
  undefined1 *puVar24;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar25;
  undefined1 *puVar26;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar27;
  long lVar28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 uVar30;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar29 [16];
  undefined8 extraout_var_06;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  long in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  __shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>_vftable
  *in_stack_ffffffffffffff70;
  __shared_weak_count *in_stack_ffffffffffffff78;
  __shared_weak_count *this_00;
  undefined4 in_stack_ffffffffffffff80;
  uint uVar36;
  undefined8 in_stack_ffffffffffffff88;
  undefined8 in_stack_ffffffffffffff90;
  ulong uVar37;
  undefined8 uVar22;
  
  uVar34 = param_3._8_8_;
  uVar33 = param_3._0_8_;
  uVar32 = param_2._8_8_;
  uVar31 = param_2._0_8_;
  uVar22 = param_1._0_8_;
  uVar30 = param_1._8_8_;
  puVar24 = &stack0xffffffffffffff60;
  lVar1 = tpidr_el0;
  lVar28 = *(long *)(lVar1 + 0x28);
  uVar13 = (undefined4)param_15;
  uVar14 = (undefined4)param_14;
  uVar20 = (uint)param_10;
  uVar18 = (ulong)((byte)*param_13 >> 1);
  if (((byte)*param_13 & 1) != 0) {
    uVar18 = *(ulong *)(param_13 + 8);
  }
  pbVar25 = param_12;
  pbVar27 = param_13;
  if (uVar18 != 0) {
    auVar2 = std::__ndk1::recursive_mutex::lock
                       (param_1,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,
                        (recursive_mutex *)(param_9 + 0x19),param_10,param_11,param_12,param_13,
                        param_14,param_15,param_16);
                    /* try { // try from 003fb5f0 to 003fb627 has its CatchHandler @ 003fb93c */
    bVar15 = FUN_003fbbec(auVar2,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,(long)param_9
                          ,param_9 + 0xf,(byte *)param_13,pbVar25,pbVar27,param_14,param_15,param_16
                         );
    if (!bVar15) {
      pbVar25 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &stack0xffffffffffffff70;
      pbVar27 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &stack0xffffffffffffff90;
      auVar2._8_8_ = extraout_var;
      auVar2._0_8_ = extraout_d0;
      auVar8._8_8_ = uVar32;
      auVar8._0_8_ = uVar31;
      auVar10._8_8_ = uVar34;
      auVar10._0_8_ = uVar33;
      in_stack_ffffffffffffff70 =
           (__shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>_vftable
            *)param_13;
      uVar36 = uVar20;
      plVar16 = FUN_003eee88(auVar2,auVar8,auVar10,param_4,param_5,param_6,param_7,param_8,
                             param_9 + 0xf,(byte *)param_13,&DAT_0024f13f,(undefined8 *)pbVar25,
                             pbVar27,param_14,param_15,param_16);
      *(uint *)(plVar16 + 5) = uVar20;
      uVar20 = uVar36;
    }
    std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_9 + 0x19));
    uVar22 = extraout_d0_00;
    uVar30 = extraout_var_00;
  }
  puVar21 = (uint *)&stack0xffffffffffffff84;
  auVar3._8_8_ = uVar30;
  auVar3._0_8_ = uVar22;
  bVar15 = FUN_003efe8c(auVar3,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,(long)param_9,
                        param_9 + 0x14,puVar21,pbVar25,pbVar27,param_14,param_15,param_16);
  if (bVar15) goto LAB_003fb8c4;
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  puVar17 = (undefined4 *)
            operator_new(auVar4,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,0x70,
                         extraout_x1,puVar21,pbVar25,pbVar27,param_14,param_15,param_16);
  *puVar17 = 0;
  *(undefined8 *)(puVar17 + 4) = 0;
  *(undefined8 *)(puVar17 + 2) = 0;
  *(undefined8 *)(puVar17 + 8) = 0;
  *(undefined8 *)(puVar17 + 6) = 0;
  *(undefined8 *)(puVar17 + 0xc) = 0;
  *(undefined8 *)(puVar17 + 10) = 0;
  *(undefined8 *)(puVar17 + 0x10) = 0;
  *(undefined8 *)(puVar17 + 0xe) = 0;
  *(undefined8 *)(puVar17 + 0x14) = 0;
  *(undefined8 *)(puVar17 + 0x12) = 0;
  *(undefined8 *)(puVar17 + 0x18) = 0;
  *(undefined8 *)(puVar17 + 0x16) = 0;
  puVar17[0x1a] = 0;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = puVar17;
  uVar22 = 0;
  std::__ndk1::
  __shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>
  ::
  __shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>
            ((__shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>
              *)&stack0xffffffffffffff70,auVar35,pbVar25,pbVar27,param_14,param_15,param_16,
             in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
             &in_stack_ffffffffffffff70->
              ~__shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>
             ,in_stack_ffffffffffffff78,CONCAT44(uVar20,in_stack_ffffffffffffff80),
             in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,lVar28,unaff_x29,unaff_x30);
  *(uint *)&in_stack_ffffffffffffff70->
            ~__shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>
       = uVar20;
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
                    /* try { // try from 003fb698 to 003fb6bf has its CatchHandler @ 003fb94c */
  auVar2 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar5,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&in_stack_ffffffffffffff70->deleting_destructor,param_11);
  auVar2 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar2,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&in_stack_ffffffffffffff70->operator_delete,param_12);
  auVar2 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar2,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&in_stack_ffffffffffffff70[1].vfunction3,param_13);
  *(undefined4 *)
   &in_stack_ffffffffffffff70[2].
    ~__shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>
       = uVar14;
  *(undefined4 *)
   ((long)&in_stack_ffffffffffffff70[2].
           ~__shared_ptr_pointer<reflect::RuntimeIPCServerBase::PerClientInfo*,std::__ndk1::shared_ptr<reflect::RuntimeIPCServerBase::PerClientInfo>::__shared_ptr_default_delete<reflect::RuntimeIPCServerBase::PerClientInfo,reflect::RuntimeIPCServerBase::PerClientInfo>,std::__ndk1::allocator<reflect::RuntimeIPCServerBase::PerClientInfo>>
   + 4) = uVar13;
  this = (recursive_mutex *)(param_9 + 0x19);
                    /* try { // try from 003fb6cc to 003fb6d3 has its CatchHandler @ 003fb934 */
  auVar2 = std::__ndk1::recursive_mutex::lock
                     (auVar2,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,this,
                      extraout_x1_00,uVar22,pbVar25,pbVar27,param_14,param_15,param_16);
  pbVar23 = param_11;
                    /* try { // try from 003fb6d8 to 003fb70b has its CatchHandler @ 003fb938 */
  bVar15 = FUN_003fbbec(auVar2,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,(long)param_9,
                        param_9 + 5,(byte *)param_11,pbVar25,pbVar27,param_14,param_15,param_16);
  if (bVar15) {
    pbVar23 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &DAT_0024f13f;
    pbVar25 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &stack0xffffffffffffff90;
    pbVar27 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &stack0xffffffffffffff88;
    auVar6._8_8_ = extraout_var_03;
    auVar6._0_8_ = extraout_d0_03;
    auVar9._8_8_ = uVar32;
    auVar9._0_8_ = uVar31;
    auVar11._8_8_ = uVar34;
    auVar11._0_8_ = uVar33;
    plVar16 = FUN_003eee88(auVar6,auVar9,auVar11,param_4,param_5,param_6,param_7,param_8,param_9 + 5
                           ,(byte *)param_11,&DAT_0024f13f,(undefined8 *)pbVar25,pbVar27,param_14,
                           param_15,param_16);
    *(int *)&in_stack_ffffffffffffff70[2].deleting_destructor = (int)plVar16[5];
  }
  std::__ndk1::recursive_mutex::unlock(this);
  auVar7._8_8_ = extraout_var_04;
  auVar7._0_8_ = extraout_d0_04;
                    /* try { // try from 003fb720 to 003fb727 has its CatchHandler @ 003fb930 */
  std::__ndk1::recursive_mutex::lock
            (auVar7,uVar31,uVar33,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_01,
             pbVar23,pbVar25,pbVar27,param_14,param_15,param_16);
  for (plVar16 = (long *)param_9[0xc]; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
    if ((*(byte *)(plVar16 + 2) & 1) == 0) {
      lVar19 = (long)plVar16 + 0x11;
    }
    else {
      lVar19 = plVar16[4];
    }
                    /* try { // try from 003fb754 to 003fb757 has its CatchHandler @ 003fb958 */
    uVar18 = ipc_CheckClientPermission
                       ((int)param_9[4],(ulong)uVar20,lVar19,pbVar25,pbVar27,param_14,param_15,
                        param_16);
    if ((uVar18 & 1) != 0) {
      *(uint *)&in_stack_ffffffffffffff70[2].deleting_destructor =
           *(uint *)&in_stack_ffffffffffffff70[2].deleting_destructor | *(uint *)(plVar16 + 5);
    }
  }
  std::__ndk1::recursive_mutex::unlock(this);
  uVar37 = 0x10;
                    /* try { // try from 003fb79c to 003fb7fb has its CatchHandler @ 003fb950 */
  puVar26 = &stack0xffffffffffffff90;
  uVar18 = ipc_GetCustomClientData
                     ((int)param_9[4],(ulong)uVar20,
                      (undefined1 *)((long)&in_stack_ffffffffffffff70[2].deleting_destructor + 4),
                      puVar26,pbVar27,param_14,param_15,param_16);
  auVar29._8_8_ = extraout_var_05;
  auVar29._0_8_ = extraout_d0_05;
  if ((uVar18 & 1) == 0) {
    auVar29 = __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomClientData failed");
LAB_003fb7fc:
    *(undefined8 *)((long)&in_stack_ffffffffffffff70[2].vfunction3 + 4) = 0;
    *(undefined8 *)((long)&in_stack_ffffffffffffff70[2].deleting_destructor + 4) = 0;
  }
  else {
    puVar26 = (undefined1 *)(uVar37 & 0xffffffff);
    if ((int)uVar37 != 0x10) {
      if (0 < (int)uVar37) {
        pbVar27 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x10;
        auVar29 = __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                      "ipc_GetCustomServerData size mismatch: %i, %i");
      }
      goto LAB_003fb7fc;
    }
  }
  this_00 = in_stack_ffffffffffffff78;
  uVar36 = uVar20;
  if (in_stack_ffffffffffffff78 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(in_stack_ffffffffffffff78 + 1));
    auVar29._8_8_ = extraout_var_06;
    auVar29._0_8_ = extraout_d0_06;
  }
                    /* try { // try from 003fb824 to 003fb833 has its CatchHandler @ 003fb8f8 */
  auVar12._8_8_ = uVar34;
  auVar12._0_8_ = uVar33;
  FUN_003fbce4(auVar29,uVar31,auVar12,param_4,param_5,param_6,param_7,param_8,(long)param_9,
               (ulong)uVar20,(long *)&stack0xffffffffffffff60,puVar26,pbVar27,param_14,param_15,
               param_16);
  if ((in_stack_ffffffffffffff78 != (__shared_weak_count *)0x0) &&
     (lVar19 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff78 + 1)), lVar19 == 0)) {
    (*in_stack_ffffffffffffff78->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff78,extraout_x1_02,puVar24,puVar26,pbVar27,param_14,param_15,
               param_16);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff78);
  }
                    /* try { // try from 003fb870 to 003fb893 has its CatchHandler @ 003fb950 */
  (**(code **)(*param_9 + 0x48))(param_9,uVar36);
  (**(code **)(*param_9 + 0x50))(param_9,in_stack_ffffffffffffff70);
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar19 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar19 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_03,param_11,param_12,pbVar27,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
LAB_003fb8c4:
  if (*(long *)(lVar1 + 0x28) == lVar28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fb99c  FUN_003fb99c  size=508

void FUN_003fb99c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,byte *param_11,byte *param_12,byte *param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  recursive_mutex *this;
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  uint local_f4;
  undefined4 local_f0 [2];
  ulong local_e8 [2];
  void *local_d8;
  ulong auStack_d0 [2];
  void *pvStack_c0;
  ulong local_b8 [2];
  void *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined8 auStack_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this = (recursive_mutex *)(param_9 + 0x19);
  local_f4 = (uint)param_10;
  local_f0[0] = 0;
  local_e8[1] = 0;
  local_e8[0] = 0;
  auStack_d0[0] = 0;
  local_d8 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  auStack_d0[1] = 0;
  local_b8[1] = 0;
  local_b8[0] = 0;
  uStack_a0 = 0;
  local_a8 = (void *)0x0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_98 = 0;
  uStack_94 = 0;
  local_88 = 0;
                    /* try { // try from 003fba00 to 003fba07 has its CatchHandler @ 003fbb9c */
  std::__ndk1::recursive_mutex::lock
            (ZEXT816(0),param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (ulong)(*param_13 >> 1);
  if ((*param_13 & 1) != 0) {
    uVar1 = *(ulong *)(param_13 + 8);
  }
  if (uVar1 != 0) {
                    /* try { // try from 003fba24 to 003fba2b has its CatchHandler @ 003fbb98 */
    FUN_003fbe88(param_9 + 0xf,param_13);
  }
                    /* try { // try from 003fba30 to 003fba7b has its CatchHandler @ 003fbba8 */
  plVar4 = FUN_002f75b0(param_9 + 0x14,&local_f4);
  if (plVar4 == (long *)0x0) {
    pbVar5 = *(byte **)(param_11 + 0x10);
    pbVar6 = *(byte **)(param_12 + 0x10);
    pbVar7 = *(byte **)(param_13 + 0x10);
    if ((*param_11 & 1) == 0) {
      pbVar5 = param_11 + 1;
    }
    if ((*param_12 & 1) == 0) {
      pbVar6 = param_12 + 1;
    }
    if ((*param_13 & 1) == 0) {
      pbVar7 = param_13 + 1;
    }
                    /* try { // try from 003fbb14 to 003fbb2b has its CatchHandler @ 003fbba8 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "ClientInfoMap did not contain the clientId package: %s, process: %s, processWithPid %s"
                        ,pbVar5,pbVar6,pbVar7);
    std::__ndk1::recursive_mutex::unlock(this);
  }
  else {
    puVar8 = (undefined4 *)plVar4[3];
    local_f0[0] = *puVar8;
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    auVar3 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             operator=(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_e8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(puVar8 + 2));
    auVar3 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             operator=(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)auStack_d0,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(puVar8 + 8));
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              local_b8,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(puVar8 + 0xe));
    uStack_a0 = *(undefined8 *)(puVar8 + 0x14);
    uStack_8c = (undefined4)*(undefined8 *)(puVar8 + 0x19);
    local_88 = (undefined4)((ulong)*(undefined8 *)(puVar8 + 0x19) >> 0x20);
    uStack_90 = (undefined4)((ulong)*(undefined8 *)(puVar8 + 0x17) >> 0x20);
    local_98 = (undefined4)*(undefined8 *)(puVar8 + 0x16);
    uStack_94 = (undefined4)((ulong)*(undefined8 *)(puVar8 + 0x16) >> 0x20);
    FUN_0030d28c(auStack_80,param_9 + 0x14,plVar4);
    FUN_002ed6b0(auStack_80,0);
    std::__ndk1::recursive_mutex::unlock(this);
                    /* try { // try from 003fbabc to 003fbadf has its CatchHandler @ 003fbba0 */
    (**(code **)(*param_9 + 0x58))(param_9,local_f4,param_11,param_12);
    (**(code **)(*param_9 + 0x60))(param_9,local_f0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if ((auStack_d0[0] & 1) != 0) {
    operator_delete(pvStack_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fbbec  FUN_003fbbec  size=84

bool FUN_003fbbec(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,long *param_10,byte *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  
  std::__ndk1::recursive_mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (recursive_mutex *)(param_9 + 200),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
                    /* try { // try from 003fbc10 to 003fbc1b has its CatchHandler @ 003fbc40 */
  plVar1 = FUN_0039a5e8(param_10,param_11);
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_9 + 200));
  return plVar1 != (long *)0x0;
}


// ==== 003fd7d8  src_VrGuardianService__003fd7d8  size=216

undefined8
src_VrGuardianService__003fd7d8
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,uint *param_10,undefined4 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar7;
  ulong uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  
  uVar5 = ATrace_isEnabled(param_1._0_4_);
  if ((uVar5 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GuardianSetConfigParam");
  }
  uVar8 = (ulong)*param_10;
                    /* try { // try from 003fd80c to 003fd823 has its CatchHandler @ 003fd8b8 */
  pcVar7 = "GuardianSDKServer::GuardianSetConfigParam: %i";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::GuardianSetConfigParam: %i",uVar8,param_13,param_14,param_15,
               param_16);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_01;
                    /* try { // try from 003fd824 to 003fd82f has its CatchHandler @ 003fd8b4 */
  std::__ndk1::mutex::lock
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar7,uVar8,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fd830 to 003fd84f has its CatchHandler @ 003fd8d0 */
  plVar6 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar6 + 0x1d0))();
  auVar2._4_4_ = extraout_var_00;
  auVar2._0_4_ = extraout_s0_00;
  auVar2._8_8_ = extraout_var_02;
  std::__ndk1::mutex::lock
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00,
             pcVar7,uVar8,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fd850 to 003fd87b has its CatchHandler @ 003fd8c0 */
  plVar6 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  plVar6 = (long *)(**(code **)(*plVar6 + 0x1e8))();
  uVar3 = (**(code **)(*plVar6 + 0x18))(param_10[1],plVar6,*param_10);
  *param_11 = uVar3;
  std::__ndk1::mutex::unlock(this);
  iVar4 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar5 & 1) != 0) {
                    /* try { // try from 003fd898 to 003fd89b has its CatchHandler @ 003fd8b0 */
    ATrace_endSection(iVar4);
  }
  return 1;
}


// ==== 003fd944  FUN_003fd944  size=12

undefined ** FUN_003fd944(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_0::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fd984  src_VrGuardianService__003fd984  size=208

undefined8
src_VrGuardianService__003fd984
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,uint *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  long *plVar5;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar6;
  ulong uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  
  uVar4 = ATrace_isEnabled(param_1._0_4_);
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GuardianSetConfigParam");
  }
  uVar7 = (ulong)*param_10;
                    /* try { // try from 003fd9b4 to 003fd9cb has its CatchHandler @ 003fda5c */
  pcVar6 = "GuardianSDKServer::GuardianSetConfigParam: %i";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::GuardianSetConfigParam: %i",uVar7,param_13,param_14,param_15,
               param_16);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_01;
                    /* try { // try from 003fd9cc to 003fd9d7 has its CatchHandler @ 003fda58 */
  std::__ndk1::mutex::lock
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar6,uVar7,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fd9d8 to 003fd9f7 has its CatchHandler @ 003fda74 */
  plVar5 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar5 + 0x1d0))();
  auVar2._4_4_ = extraout_var_00;
  auVar2._0_4_ = extraout_s0_00;
  auVar2._8_8_ = extraout_var_02;
  std::__ndk1::mutex::lock
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00,
             pcVar6,uVar7,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fd9f8 to 003fda23 has its CatchHandler @ 003fda64 */
  plVar5 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  plVar5 = (long *)(**(code **)(*plVar5 + 0x1e8))();
  (**(code **)(*plVar5 + 0x18))(param_10[1],plVar5,*param_10);
  std::__ndk1::mutex::unlock(this);
  iVar3 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 003fda3c to 003fda3f has its CatchHandler @ 003fda54 */
    ATrace_endSection(iVar3);
  }
  return 1;
}


// ==== 003fdae8  FUN_003fdae8  size=12

undefined ** FUN_003fdae8(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_1::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fdb28  src_VrGuardianService__003fdb28  size=184

undefined8
src_VrGuardianService__003fdb28
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::StartGuardianSetup");
  }
                    /* try { // try from 003fdb54 to 003fdb6b has its CatchHandler @ 003fdbf8 */
  pcVar4 = "GuardianSDKServer::StartGuardianSetup";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::StartGuardianSetup",param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 003fdb6c to 003fdb77 has its CatchHandler @ 003fdbf4 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fdb78 to 003fdb97 has its CatchHandler @ 003fdc00 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fdbac to 003fdbaf has its CatchHandler @ 003fdbe4 */
  (**(code **)(*DAT_0053f678 + 0x120))(DAT_0053f678,*param_10);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fdbc8 to 003fdbcb has its CatchHandler @ 003fdbe0 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fdc74  FUN_003fdc74  size=12

undefined ** FUN_003fdc74(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_2::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fdcb4  src_VrGuardianService__003fdcb4  size=196

undefined8
src_VrGuardianService__003fdcb4
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,undefined4 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianMode");
  }
                    /* try { // try from 003fdce4 to 003fdcfb has its CatchHandler @ 003fdd80 */
  pcVar5 = "GuardianSDKServer::SetGuardianMode";
  auVar6 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::SetGuardianMode",param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 003fdcfc to 003fdd07 has its CatchHandler @ 003fdd7c */
  std::__ndk1::mutex::lock
            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fdd08 to 003fdd27 has its CatchHandler @ 003fdd98 */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar4 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fdd28 to 003fdd43 has its CatchHandler @ 003fdd88 */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  uVar1 = (**(code **)(*plVar4 + 0xb8))(plVar4,*param_10);
  *param_11 = uVar1;
  std::__ndk1::mutex::unlock(this);
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 003fdd60 to 003fdd63 has its CatchHandler @ 003fdd78 */
    ATrace_endSection(iVar2);
  }
  return 1;
}


// ==== 003fde0c  FUN_003fde0c  size=12

undefined ** FUN_003fde0c(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_3::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fde4c  src_VrGuardianService__003fde4c  size=196

undefined8
src_VrGuardianService__003fde4c
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ClearGuardianData");
  }
                    /* try { // try from 003fde74 to 003fde8b has its CatchHandler @ 003fdf18 */
  pcVar4 = "GuardianSDKServer::ClearGuardianData";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::ClearGuardianData",in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fde8c to 003fde97 has its CatchHandler @ 003fdf14 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fde98 to 003fdeb7 has its CatchHandler @ 003fdf30 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fdec8 to 003fdedf has its CatchHandler @ 003fdf20 */
  (**(code **)(*DAT_0053f678 + 0x80))();
  (**(code **)(*DAT_0053f6d8 + 0x40))();
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fdef8 to 003fdefb has its CatchHandler @ 003fdf10 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fdfa4  FUN_003fdfa4  size=12

undefined ** FUN_003fdfa4(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_4::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fdfe4  src_VrGuardianService__003fdfe4  size=244

undefined8
src_VrGuardianService__003fdfe4
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  long *plVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar6;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ClearSurfaceData");
  }
                    /* try { // try from 003fe00c to 003fe023 has its CatchHandler @ 003fe0e0 */
  pcVar6 = "GuardianSDKServer::ClearSurfaceData";
  auVar7 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::ClearSurfaceData",in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fe024 to 003fe02f has its CatchHandler @ 003fe0dc */
  std::__ndk1::mutex::lock
            (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fe030 to 003fe04f has its CatchHandler @ 003fe0e8 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fe060 to 003fe0a7 has its CatchHandler @ 003fe0f0 */
  plVar3 = (long *)(**(code **)(*DAT_0053f678 + 0x140))();
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  uVar5 = (**(code **)(*plVar4 + 0x308))();
  (**(code **)(*plVar3 + 0x40))(plVar3,uVar5);
  (**(code **)(*DAT_0053f6d8 + 0x40))();
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fe0c0 to 003fe0c3 has its CatchHandler @ 003fe0d8 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fe16c  FUN_003fe16c  size=12

undefined ** FUN_003fe16c(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_5::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fe1ac  src_VrGuardianService__003fe1ac  size=180

undefined8
src_VrGuardianService__003fe1ac
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ClearReturnPackage");
  }
                    /* try { // try from 003fe1d4 to 003fe1eb has its CatchHandler @ 003fe268 */
  pcVar4 = "GuardianSDKServer::ClearReturnPackage";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::ClearReturnPackage",in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fe1ec to 003fe1f7 has its CatchHandler @ 003fe264 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fe1f8 to 003fe217 has its CatchHandler @ 003fe280 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003fe218 to 003fe22f has its CatchHandler @ 003fe270 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar3 + 0xe8))();
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fe248 to 003fe24b has its CatchHandler @ 003fe260 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fe2f4  FUN_003fe2f4  size=12

undefined ** FUN_003fe2f4(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_6::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fe334  src_VrGuardianService__003fe334  size=136

undefined8
src_VrGuardianService__003fe334
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  char *pcVar3;
  undefined1 auVar4 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetActiveHand");
  }
                    /* try { // try from 003fe35c to 003fe373 has its CatchHandler @ 003fe3d8 */
  pcVar3 = "GuardianSDKServer::SetActiveHand";
  auVar4 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::SetActiveHand",param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 003fe374 to 003fe37f has its CatchHandler @ 003fe3d4 */
  std::__ndk1::mutex::lock
            (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar3,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fe394 to 003fe397 has its CatchHandler @ 003fe3c0 */
  (**(code **)(*DAT_0053f6b0 + 0x28))(DAT_0053f6b0,*param_10);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fe3a8 to 003fe3ab has its CatchHandler @ 003fe3bc */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fe440  FUN_003fe440  size=12

undefined ** FUN_003fe440(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_7::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fe480  FUN_003fe480  size=112

undefined8
FUN_003fe480(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  undefined1 auVar4 [16];
  
  uVar2 = ATrace_isEnabled();
  uVar3 = extraout_x1;
  auVar4 = extraout_q0;
  if ((uVar2 & 1) != 0) {
    auVar4 = ATrace_beginSection("GuardianSDKServer::SetGuardianLaserPoseOffset");
    uVar3 = extraout_x1_00;
  }
                    /* try { // try from 003fe4a8 to 003fe4b3 has its CatchHandler @ 003fe508 */
  std::__ndk1::mutex::lock
            (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fe4c4 to 003fe4cb has its CatchHandler @ 003fe4f4 */
  (**(code **)(*DAT_0053f6b0 + 0x20))(DAT_0053f6b0,param_10);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fe4dc to 003fe4df has its CatchHandler @ 003fe4f0 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fe570  FUN_003fe570  size=12

undefined ** FUN_003fe570(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_8::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fe5b0  src_VrGuardianService__003fe5b0  size=140

undefined8
src_VrGuardianService__003fe5b0
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  char *pcVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianHitDialog");
  }
  uVar4 = (ulong)*param_10;
                    /* try { // try from 003fe5dc to 003fe5f3 has its CatchHandler @ 003fe658 */
  pcVar3 = "GuardianSDKServer::SetGuardianHitDialog2 %i";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::SetGuardianHitDialog2 %i",uVar4,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 003fe5f4 to 003fe5ff has its CatchHandler @ 003fe654 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar3,uVar4,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fe614 to 003fe617 has its CatchHandler @ 003fe640 */
  (**(code **)(*DAT_0053f6b0 + 0x18))(DAT_0053f6b0,*param_10);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fe628 to 003fe62b has its CatchHandler @ 003fe63c */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fe6c0  FUN_003fe6c0  size=12

undefined ** FUN_003fe6c0(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_9::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fe700  src_VrGuardianService__003fe700  size=144

undefined8
src_VrGuardianService__003fe700
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  char *pcVar3;
  undefined1 auVar4 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForwardDialogResult");
  }
                    /* try { // try from 003fe728 to 003fe73f has its CatchHandler @ 003fe7ac */
  pcVar3 = "GuardianSDKServer::ForwardDialogResult";
  auVar4 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::ForwardDialogResult",param_12,param_13,param_14,param_15
                        ,param_16);
                    /* try { // try from 003fe740 to 003fe74b has its CatchHandler @ 003fe7a8 */
  std::__ndk1::mutex::lock
            (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar3,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fe764 to 003fe76b has its CatchHandler @ 003fe794 */
  (**(code **)(*DAT_0053f648 + 0x10))(DAT_0053f648,param_10,param_10 + 0x18,param_10 + 0x30);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fe77c to 003fe77f has its CatchHandler @ 003fe790 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fe814  FUN_003fe814  size=12

undefined ** FUN_003fe814(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_10::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fe854  src_VrGuardianService__003fe854  size=184

undefined8
src_VrGuardianService__003fe854
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  
  uVar1 = *param_10;
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetPassthroughFlag");
  }
                    /* try { // try from 003fe880 to 003fe897 has its CatchHandler @ 003fe924 */
  pcVar5 = "GuardianSDKServer::SetPassthroughFlag";
  auVar6 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::SetPassthroughFlag",param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 003fe898 to 003fe8a3 has its CatchHandler @ 003fe920 */
  std::__ndk1::mutex::lock
            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fe8a4 to 003fe8c3 has its CatchHandler @ 003fe92c */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar4 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fe8d4 to 003fe8db has its CatchHandler @ 003fe910 */
  (**(code **)(*DAT_0053f690 + 0x60))(DAT_0053f690,uVar1);
  std::__ndk1::mutex::unlock(this);
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 003fe8f4 to 003fe8f7 has its CatchHandler @ 003fe90c */
    ATrace_endSection(iVar2);
  }
  return 1;
}


// ==== 003fe9a0  FUN_003fe9a0  size=12

undefined ** FUN_003fe9a0(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_11::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fe9e0  src_VrGuardianService__003fe9e0  size=184

undefined8
src_VrGuardianService__003fe9e0
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ClearPassthroughFlag");
  }
                    /* try { // try from 003fea0c to 003fea23 has its CatchHandler @ 003feab0 */
  pcVar4 = "GuardianSDKServer::ClearPassthroughFlag";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::ClearPassthroughFlag",param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 003fea24 to 003fea2f has its CatchHandler @ 003feaac */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fea30 to 003fea4f has its CatchHandler @ 003feab8 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fea64 to 003fea67 has its CatchHandler @ 003fea9c */
  (**(code **)(*DAT_0053f690 + 0x68))(DAT_0053f690,*param_10);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fea80 to 003fea83 has its CatchHandler @ 003fea98 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003feb2c  FUN_003feb2c  size=12

undefined ** FUN_003feb2c(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_12::typeinfo.
          classTypeinfoPtr;
}


// ==== 003feb6c  src_VrGuardianService__003feb6c  size=336

undefined8
src_VrGuardianService__003feb6c
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ReportServiceCrash");
  }
                    /* try { // try from 003febac to 003febc3 has its CatchHandler @ 003fed0c */
  pcVar5 = "GuardianSDKServer::ReportServiceCrash";
  auVar6 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::ReportServiceCrash",param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 003febc4 to 003febcf has its CatchHandler @ 003fed08 */
  std::__ndk1::mutex::lock
            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003febd0 to 003febef has its CatchHandler @ 003fed24 */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar4 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003febf0 to 003fec0b has its CatchHandler @ 003fed14 */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_60,param_10,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fec10 to 003fec17 has its CatchHandler @ 003fecf0 */
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_78,
                        param_10 + 0x18,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fec1c to 003fec23 has its CatchHandler @ 003fecd8 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_90,
               param_10 + 0x30,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fec2c to 003fec3f has its CatchHandler @ 003fecc0 */
  (**(code **)(*plVar4 + 0x128))(plVar4,local_60,local_78,local_90);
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
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 003fec88 to 003fec8b has its CatchHandler @ 003fecbc */
    ATrace_endSection(iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fed98  FUN_003fed98  size=12

undefined ** FUN_003fed98(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_13::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fedd8  src_VrGuardianService__003fedd8  size=200

undefined8
src_VrGuardianService__003fedd8
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,byte *param_10)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::OnShellVrModeChangeReq");
  }
  uVar5 = (ulong)*param_10;
  uVar6 = (ulong)param_10[1];
                    /* try { // try from 003fee0c to 003fee23 has its CatchHandler @ 003feea8 */
  pcVar4 = "GuardianSDKServer::OnShellVrModeChangeReq: enterVrMode: %i, isShell: %i";
  auVar7 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::OnShellVrModeChangeReq: enterVrMode: %i, isShell: %i",
                        uVar5,uVar6,in_x5,in_x6,in_x7);
                    /* try { // try from 003fee24 to 003fee2f has its CatchHandler @ 003feea4 */
  std::__ndk1::mutex::lock
            (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,uVar5,uVar6,in_x5,in_x6,in_x7);
                    /* try { // try from 003fee30 to 003fee4f has its CatchHandler @ 003feec0 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,uVar5,uVar6,in_x5,in_x6,in_x7);
                    /* try { // try from 003fee50 to 003fee6f has its CatchHandler @ 003feeb0 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar3 + 0xf8))(plVar3,*param_10,param_10[1]);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003fee88 to 003fee8b has its CatchHandler @ 003feea0 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fef34  FUN_003fef34  size=12

undefined ** FUN_003fef34(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_14::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fef74  src_VrGuardianService__003fef74  size=228

undefined8
src_VrGuardianService__003fef74
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,byte *param_10,undefined1 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  long *plVar5;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  
  uVar4 = ATrace_isEnabled(param_1._0_4_);
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForceGuardianVisible");
  }
  uVar7 = (ulong)*param_10;
  uVar8 = (ulong)param_10[0x10];
                    /* try { // try from 003fefb8 to 003fefcf has its CatchHandler @ 003ff060 */
  pcVar6 = "GuardianSDKServer::ForceGuardianVisible: %i, %f, %i";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ForceGuardianVisible: %i, %f, %i",uVar7,uVar8,param_14,param_15,
               param_16);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_01;
                    /* try { // try from 003fefd0 to 003fefdb has its CatchHandler @ 003ff05c */
  std::__ndk1::mutex::lock
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar6,uVar7,uVar8,param_14,param_15,param_16);
                    /* try { // try from 003fefdc to 003feffb has its CatchHandler @ 003ff078 */
  plVar5 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar5 + 0x1d0))();
  auVar2._4_4_ = extraout_var_00;
  auVar2._0_4_ = extraout_s0_00;
  auVar2._8_8_ = extraout_var_02;
  std::__ndk1::mutex::lock
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00,
             pcVar6,uVar7,uVar8,param_14,param_15,param_16);
  *param_11 = 1;
                    /* try { // try from 003ff004 to 003ff027 has its CatchHandler @ 003ff068 */
  plVar5 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar5 + 0xc0))((int)*(undefined8 *)(param_10 + 8),plVar5,*param_10,param_10[0x10]);
  std::__ndk1::mutex::unlock(this);
  iVar3 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 003ff040 to 003ff043 has its CatchHandler @ 003ff058 */
    ATrace_endSection(iVar3);
  }
  return 1;
}


// ==== 003ff0ec  FUN_003ff0ec  size=12

undefined ** FUN_003ff0ec(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_15::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ff12c  src_VrGuardianService__003ff12c  size=196

undefined8
src_VrGuardianService__003ff12c
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined1 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForceGuardianSetup");
  }
                    /* try { // try from 003ff158 to 003ff16f has its CatchHandler @ 003ff1f8 */
  pcVar4 = "GuardianSDKServer::ForceGuardianSetup";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::ForceGuardianSetup",param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 003ff170 to 003ff17b has its CatchHandler @ 003ff1f4 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ff17c to 003ff19b has its CatchHandler @ 003ff210 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,param_12,param_13,param_14,param_15,param_16);
  *param_11 = 1;
                    /* try { // try from 003ff1a4 to 003ff1bf has its CatchHandler @ 003ff200 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar3 + 200))(plVar3,2);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003ff1d8 to 003ff1db has its CatchHandler @ 003ff1f0 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003ff284  FUN_003ff284  size=12

undefined ** FUN_003ff284(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_16::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ff2c4  src_VrGuardianService__003ff2c4  size=200

undefined8
src_VrGuardianService__003ff2c4
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,undefined1 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined8 extraout_x1_01;
  undefined1 *puVar5;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_q0_00 [16];
  
  puVar5 = param_11;
  uVar2 = ATrace_isEnabled();
  uVar4 = extraout_x1;
  auVar6 = extraout_q0;
  if ((uVar2 & 1) != 0) {
    auVar6 = ATrace_beginSection("GuardianSDKServer::RequestPassthroughOnDemand");
    uVar4 = extraout_x1_00;
  }
                    /* try { // try from 003ff2f4 to 003ff2ff has its CatchHandler @ 003ff390 */
  std::__ndk1::mutex::lock
            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             uVar4,puVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ff300 to 003ff31f has its CatchHandler @ 003ff3a8 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
             extraout_x1_01,puVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ff320 to 003ff353 has its CatchHandler @ 003ff398 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::RequestPassthroughOnDemand",param_12,param_13,param_14,param_15,
               param_16);
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar3 + 0x120))(plVar3,*param_10);
  *param_11 = 1;
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003ff374 to 003ff377 has its CatchHandler @ 003ff38c */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003ff41c  FUN_003ff41c  size=12

undefined ** FUN_003ff41c(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_17::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ff45c  src_VrGuardianService__003ff45c  size=188

undefined8
src_VrGuardianService__003ff45c
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined4 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::CheckSupportedVrFeatures");
  }
                    /* try { // try from 003ff488 to 003ff49f has its CatchHandler @ 003ff520 */
  pcVar5 = "GuardianSDKServer::CheckSupportedVrFeatures";
  auVar6 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::CheckSupportedVrFeatures",param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 003ff4a0 to 003ff4ab has its CatchHandler @ 003ff51c */
  std::__ndk1::mutex::lock
            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ff4ac to 003ff4cb has its CatchHandler @ 003ff538 */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar4 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ff4cc to 003ff4e3 has its CatchHandler @ 003ff528 */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  uVar1 = (**(code **)(*plVar4 + 0xf0))();
  *param_11 = uVar1;
  std::__ndk1::mutex::unlock(this);
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 003ff500 to 003ff503 has its CatchHandler @ 003ff518 */
    ATrace_endSection(iVar2);
  }
  return 1;
}


// ==== 003ff5ac  FUN_003ff5ac  size=12

undefined ** FUN_003ff5ac(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_18::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ff5ec  FUN_003ff5ec  size=436

undefined8
FUN_003ff5ec(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,long *param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar7 [16];
  long local_f0;
  long lStack_e8;
  long local_e0;
  byte local_d8;
  undefined1 uStack_d7;
  undefined6 uStack_d6;
  long lStack_d0;
  void *local_c8;
  byte local_c0;
  undefined1 uStack_bf;
  undefined6 uStack_be;
  long lStack_b8;
  void *local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined2 local_78;
  undefined6 uStack_76;
  long lStack_70;
  long local_68;
  undefined2 local_60;
  long local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar5 = param_11;
  uVar4 = ATrace_isEnabled(param_1._0_8_);
  auVar7._8_8_ = extraout_var;
  auVar7._0_8_ = extraout_d0;
  uVar6 = extraout_x1;
  if ((uVar4 & 1) != 0) {
    auVar7 = ATrace_beginSection("GuardianSDKServer::GetGuardianSurfaceData");
    uVar6 = extraout_x1_00;
  }
                    /* try { // try from 003ff62c to 003ff637 has its CatchHandler @ 003ff7a4 */
  std::__ndk1::mutex::lock
            (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             uVar6,plVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ff638 to 003ff657 has its CatchHandler @ 003ff7ac */
  plVar5 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar5 + 0x100))(&local_f0);
  FUN_00360718(param_11);
  param_11[1] = lStack_e8;
  *param_11 = local_f0;
  param_11[2] = local_e0;
  local_f0 = 0;
  lStack_e8 = 0;
  local_e0 = 0;
  if ((*(byte *)(param_11 + 3) & 1) != 0) {
    operator_delete((void *)param_11[5]);
  }
  param_11[5] = (long)local_c8;
  param_11[4] = lStack_d0;
  param_11[3] = CONCAT62(uStack_d6,CONCAT11(uStack_d7,local_d8));
  local_d8 = 0;
  uStack_d7 = 0;
  if ((*(byte *)(param_11 + 6) & 1) != 0) {
    operator_delete((void *)param_11[8]);
  }
  param_11[8] = (long)local_b0;
  param_11[7] = lStack_b8;
  param_11[6] = CONCAT62(uStack_be,CONCAT11(uStack_bf,local_c0));
  local_c0 = 0;
  uStack_bf = 0;
  *(undefined8 *)((long)param_11 + 0x6c) = uStack_84;
  *(ulong *)((long)param_11 + 100) = CONCAT44(uStack_88,uStack_8c);
  param_11[10] = lStack_a0;
  param_11[9] = local_a8;
  param_11[0xc] = CONCAT44(uStack_8c,uStack_90);
  param_11[0xb] = local_98;
  if ((*(byte *)(param_11 + 0xf) & 1) == 0) {
    bVar2 = true;
  }
  else {
    operator_delete((void *)param_11[0x11]);
    bVar2 = (local_c0 & 1) == 0;
  }
  param_11[0x11] = local_68;
  param_11[0x10] = lStack_70;
  param_11[0xf] = CONCAT62(uStack_76,local_78);
  local_78 = 0;
  *(undefined2 *)(param_11 + 0x12) = local_60;
  param_11[0x13] = local_58;
  if (!bVar2) {
    operator_delete(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  FUN_0035e774(&local_f0);
  iVar3 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 003ff76c to 003ff76f has its CatchHandler @ 003ff7a0 */
    ATrace_endSection(iVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ff820  FUN_003ff820  size=12

undefined ** FUN_003ff820(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_19::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ff860  src_VrGuardianService__003ff860  size=296

undefined8
src_VrGuardianService__003ff860
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,undefined1 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *pcVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *puStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar5 = ATrace_isEnabled();
  if ((uVar5 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianSurfaceCreationStep");
  }
                    /* try { // try from 003ff8a4 to 003ff8bb has its CatchHandler @ 003ff9bc */
  pcVar7 = "GuardianSDKServer::SetGuardianSurfaceCreationStep";
  auVar8 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::SetGuardianSurfaceCreationStep",param_12,param_13,
                        param_14,param_15,param_16);
                    /* try { // try from 003ff8bc to 003ff8c7 has its CatchHandler @ 003ff9b8 */
  std::__ndk1::mutex::lock
            (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar7,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ff8c8 to 003ff8e7 has its CatchHandler @ 003ff9c4 */
  plVar6 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar6 + 0x1d0))();
  auVar8 = std::__ndk1::mutex::lock
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                      extraout_x1_00,pcVar7,param_12,param_13,param_14,param_15,param_16);
  *param_11 = 1;
  plVar6 = DAT_0053f6d8;
  uVar1 = *param_10;
  uVar2 = param_10[1];
                    /* try { // try from 003ff8fc to 003ff903 has its CatchHandler @ 003ff9a8 */
  local_60 = (undefined4 *)
             operator_new(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4,
                          extraout_x1_01,pcVar7,param_12,param_13,param_14,param_15,param_16);
  local_58 = local_60 + 1;
  *local_60 = uVar2;
  puStack_50 = local_58;
                    /* try { // try from 003ff91c to 003ff92b has its CatchHandler @ 003ff98c */
  (**(code **)(*plVar6 + 0xb8))(plVar6,uVar1,&local_60);
  if (local_60 != (undefined4 *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  std::__ndk1::mutex::unlock(this);
  iVar4 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar5 & 1) != 0) {
                    /* try { // try from 003ff954 to 003ff957 has its CatchHandler @ 003ff988 */
    ATrace_endSection(iVar4);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ffa38  FUN_003ffa38  size=12

undefined ** FUN_003ffa38(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_20::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ffa78  src_VrGuardianService__003ffa78  size=184

undefined8
src_VrGuardianService__003ffa78
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianSurfaceCreationStepNoWait");
  }
                    /* try { // try from 003ffaa4 to 003ffabb has its CatchHandler @ 003ffb48 */
  pcVar4 = "GuardianSDKServer::SetGuardianSurfaceCreationStepNoWait";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::SetGuardianSurfaceCreationStepNoWait",param_12,param_13,
                        param_14,param_15,param_16);
                    /* try { // try from 003ffabc to 003ffac7 has its CatchHandler @ 003ffb44 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ffac8 to 003ffae7 has its CatchHandler @ 003ffb50 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ffaf8 to 003ffaff has its CatchHandler @ 003ffb34 */
  (**(code **)(*DAT_0053f6d8 + 0x450))(DAT_0053f6d8,param_10);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003ffb18 to 003ffb1b has its CatchHandler @ 003ffb30 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003ffbc4  FUN_003ffbc4  size=12

undefined ** FUN_003ffbc4(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_21::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ffc04  src_VrGuardianService__003ffc04  size=184

undefined8
src_VrGuardianService__003ffc04
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestAddSceneDataViaJson");
  }
                    /* try { // try from 003ffc30 to 003ffc47 has its CatchHandler @ 003ffcd4 */
  pcVar4 = "GuardianSDKServer::RequestAddSceneDataViaJson";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::RequestAddSceneDataViaJson",param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 003ffc48 to 003ffc53 has its CatchHandler @ 003ffcd0 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ffc54 to 003ffc73 has its CatchHandler @ 003ffcdc */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ffc84 to 003ffc8b has its CatchHandler @ 003ffcc0 */
  (**(code **)(*DAT_0053f638 + 0x18))(DAT_0053f638,param_10);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003ffca4 to 003ffca7 has its CatchHandler @ 003ffcbc */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003ffd50  FUN_003ffd50  size=12

undefined ** FUN_003ffd50(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_22::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ffd90  src_VrGuardianService__003ffd90  size=228

undefined8
src_VrGuardianService__003ffd90
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined1 *param_10,undefined1 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::DisableGuardian");
  }
                    /* try { // try from 003ffdc0 to 003ffdd7 has its CatchHandler @ 003ffe7c */
  pcVar4 = "GuardianSDKServer::DisableGuardian";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::DisableGuardian",param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 003ffdd8 to 003ffde3 has its CatchHandler @ 003ffe78 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ffde4 to 003ffe03 has its CatchHandler @ 003ffe84 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,param_12,param_13,param_14,param_15,param_16);
  *param_11 = 1;
                    /* try { // try from 003ffe0c to 003ffe43 has its CatchHandler @ 003ffe8c */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar3 + 0x108))(plVar3,*param_10);
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar3 + 0x338))(plVar3,*param_10);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003ffe5c to 003ffe5f has its CatchHandler @ 003ffe74 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 003fff08  FUN_003fff08  size=12

undefined ** FUN_003fff08(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_23::typeinfo.
          classTypeinfoPtr;
}


// ==== 003fff48  src_VrGuardianService__003fff48  size=200

undefined8
src_VrGuardianService__003fff48
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined1 *param_10,undefined1 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForceGuardianPassthrough");
  }
                    /* try { // try from 003fff78 to 003fff8f has its CatchHandler @ 00400018 */
  pcVar4 = "GuardianSDKServer::ForceGuardianPassthrough";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::ForceGuardianPassthrough",param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 003fff90 to 003fff9b has its CatchHandler @ 00400014 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003fff9c to 003fffbb has its CatchHandler @ 00400030 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,param_12,param_13,param_14,param_15,param_16);
  *param_11 = 1;
                    /* try { // try from 003fffc4 to 003fffdf has its CatchHandler @ 00400020 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar3 + 0x110))(plVar3,*param_10);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 003ffff8 to 003ffffb has its CatchHandler @ 00400010 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 004000a4  FUN_004000a4  size=12

undefined ** FUN_004000a4(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_24::typeinfo.
          classTypeinfoPtr;
}


// ==== 004000e4  src_VrGuardianService__004000e4  size=140

undefined8
src_VrGuardianService__004000e4
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,byte *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  char *pcVar4;
  undefined1 auVar5 [16];
  
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GetIsGuardianDisabled");
  }
                    /* try { // try from 0040010c to 00400123 has its CatchHandler @ 0040018c */
  pcVar4 = "GuardianSDKServer::GetIsGuardianDisabled";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::GetIsGuardianDisabled",param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 00400124 to 0040012f has its CatchHandler @ 00400188 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00400140 to 00400143 has its CatchHandler @ 00400174 */
  bVar1 = (**(code **)(*DAT_0053f670 + 0x98))();
  *param_11 = bVar1 & 1;
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 0040015c to 0040015f has its CatchHandler @ 00400170 */
    ATrace_endSection(iVar2);
  }
  return 1;
}


// ==== 004001f4  FUN_004001f4  size=12

undefined ** FUN_004001f4(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_25::typeinfo.
          classTypeinfoPtr;
}


// ==== 00400234  src_VrGuardianService__00400234  size=200

undefined8
src_VrGuardianService__00400234
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined1 *param_10,undefined1 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetIsGuardianDisabled");
  }
                    /* try { // try from 00400264 to 0040027b has its CatchHandler @ 00400304 */
  pcVar4 = "GuardianSDKServer::SetIsGuardianDisabled";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::SetIsGuardianDisabled",param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 0040027c to 00400287 has its CatchHandler @ 00400300 */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00400288 to 004002a7 has its CatchHandler @ 0040031c */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,param_12,param_13,param_14,param_15,param_16);
  *param_11 = 1;
                    /* try { // try from 004002b0 to 004002cb has its CatchHandler @ 0040030c */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar3 + 0x118))(plVar3,*param_10);
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 004002e4 to 004002e7 has its CatchHandler @ 004002fc */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 00400390  FUN_00400390  size=12

undefined ** FUN_00400390(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_26::typeinfo.
          classTypeinfoPtr;
}


// ==== 004003d0  src_VrGuardianService__004003d0  size=372

undefined8
src_VrGuardianService__004003d0
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,byte *param_10,undefined4 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar7;
  undefined8 extraout_d0;
  undefined8 extraout_var;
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
  uVar5 = ATrace_isEnabled(param_1._0_8_);
  if ((uVar5 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::AddGuardianSurface");
  }
                    /* try { // try from 00400418 to 0040042f has its CatchHandler @ 004005ac */
  pcVar7 = "GuardianSDKServer: AddGuardianSurface";
  auVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer: AddGuardianSurface",param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 00400430 to 0040043b has its CatchHandler @ 004005a8 */
  std::__ndk1::mutex::lock
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar7,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040043c to 0040045b has its CatchHandler @ 004005b4 */
  plVar6 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar6 + 0x1d0))();
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar2 = std::__ndk1::mutex::lock
                     (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                      extraout_x1_00,pcVar7,param_12,param_13,param_14,param_15,param_16);
  plVar6 = DAT_0053f6d8;
                    /* try { // try from 00400464 to 00400473 has its CatchHandler @ 00400598 */
  auVar2 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_d8,
                        param_10,pcVar7,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040047c to 0040047f has its CatchHandler @ 00400580 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_c0,
               param_10 + 0x18,pcVar7,param_12,param_13,param_14,param_15,param_16);
  uStack_84 = *(undefined8 *)(param_10 + 0x54);
  uStack_a0 = *(undefined8 *)(param_10 + 0x38);
  local_a8 = *(undefined8 *)(param_10 + 0x30);
  uStack_98 = *(undefined8 *)(param_10 + 0x40);
  uStack_88 = (undefined4)((ulong)*(undefined8 *)*(undefined1 (*) [16])(param_10 + 0x4c) >> 0x20);
  uStack_90 = (undefined4)*(undefined8 *)(param_10 + 0x48);
  local_8c = (undefined4)((ulong)*(undefined8 *)(param_10 + 0x48) >> 0x20);
                    /* try { // try from 004004a0 to 004004a3 has its CatchHandler @ 00400568 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(*(undefined1 (*) [16])(param_10 + 0x4c),local_a8,uStack_98,param_4,param_5,param_6,
               param_7,param_8,local_78,param_10 + 0x60,pcVar7,param_12,param_13,param_14,param_15,
               param_16);
  local_60 = *(undefined2 *)(param_10 + 0x78);
                    /* try { // try from 004004b4 to 004004bf has its CatchHandler @ 00400548 */
  uVar3 = (**(code **)(*plVar6 + 0x1e0))(plVar6,local_d8);
  *param_11 = uVar3;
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
  iVar4 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar5 & 1) != 0) {
                    /* try { // try from 0040050c to 0040050f has its CatchHandler @ 00400544 */
    ATrace_endSection(iVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00400628  FUN_00400628  size=12

undefined ** FUN_00400628(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_27::typeinfo.
          classTypeinfoPtr;
}


// ==== 00400668  src_VrGuardianService__00400668  size=196

undefined8
src_VrGuardianService__00400668
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,byte *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RemoveGuardianSurface");
  }
                    /* try { // try from 00400698 to 004006af has its CatchHandler @ 00400744 */
  pcVar5 = "GuardianSDKServer: RemoveGuardianSurface";
  auVar6 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer: RemoveGuardianSurface",param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 004006b0 to 004006bb has its CatchHandler @ 00400740 */
  std::__ndk1::mutex::lock
            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004006bc to 004006db has its CatchHandler @ 0040074c */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar4 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004006f0 to 004006f3 has its CatchHandler @ 00400730 */
  bVar1 = (**(code **)(*DAT_0053f6d8 + 0x1e8))(DAT_0053f6d8,*param_10);
  *param_11 = bVar1 & 1;
  std::__ndk1::mutex::unlock(this);
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 00400714 to 00400717 has its CatchHandler @ 0040072c */
    ATrace_endSection(iVar2);
  }
  return 1;
}


// ==== 004007c0  FUN_004007c0  size=12

undefined ** FUN_004007c0(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_28::typeinfo.
          classTypeinfoPtr;
}


// ==== 00400800  src_VrGuardianService__00400800  size=248

undefined8
src_VrGuardianService__00400800
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 *param_10,long *param_11,undefined4 *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  mutex *this;
  long extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  
  uVar1 = *param_10;
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestSceneCaptureFlow");
  }
  uVar6 = (ulong)(param_11[1] - *param_11) >> 2;
                    /* try { // try from 00400844 to 0040085b has its CatchHandler @ 00400900 */
  pcVar5 = "GuardianSDKServer::RequestSceneCaptureFlow %d";
  auVar7 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::RequestSceneCaptureFlow %d",uVar6,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 0040085c to 00400867 has its CatchHandler @ 004008fc */
  std::__ndk1::mutex::lock
            (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar5,uVar6,param_13,param_14,param_15,param_16);
                    /* try { // try from 00400868 to 00400887 has its CatchHandler @ 00400918 */
  plVar4 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar4 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar5,uVar6,param_13,param_14,param_15,param_16);
                    /* try { // try from 00400888 to 004008b7 has its CatchHandler @ 00400908 */
  OVR::Guardian::GuardianContext::vfunction48((GuardianContext *)&DAT_0053f610);
  if (extraout_x0 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = (**(code **)(*DAT_0053f6d8 + 0x448))(DAT_0053f6d8,uVar1,param_11[3],param_11);
  }
  *param_12 = uVar1;
  std::__ndk1::mutex::unlock(this);
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 004008dc to 004008df has its CatchHandler @ 004008f8 */
    ATrace_endSection(iVar2);
  }
  return 1;
}


// ==== 0040098c  FUN_0040098c  size=12

undefined ** FUN_0040098c(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_29::typeinfo.
          classTypeinfoPtr;
}


// ==== 004009cc  src_VrGuardianService__004009cc  size=180

undefined8
src_VrGuardianService__004009cc
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar4;
  undefined4 *in_x3;
  undefined4 *puVar5;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  
  puVar5 = in_x3;
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestSceneRealignmentFlow");
  }
                    /* try { // try from 004009f8 to 00400a0f has its CatchHandler @ 00400a98 */
  pcVar4 = "GuardianSDKServer::RequestSceneRealignmentFlow";
  auVar6 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                        "GuardianSDKServer::RequestSceneRealignmentFlow",puVar5,in_x4,in_x5,in_x6,
                        in_x7);
                    /* try { // try from 00400a10 to 00400a1b has its CatchHandler @ 00400a94 */
  std::__ndk1::mutex::lock
            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,pcVar4,puVar5,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 00400a1c to 00400a3b has its CatchHandler @ 00400aa0 */
  plVar3 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_00
             ,pcVar4,puVar5,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 00400a3c to 00400a47 has its CatchHandler @ 00400a84 */
  OVR::Guardian::GuardianContext::vfunction48((GuardianContext *)&DAT_0053f610);
  *in_x3 = 0xfffffffe;
  std::__ndk1::mutex::unlock(this);
  iVar1 = std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 00400a68 to 00400a6b has its CatchHandler @ 00400a80 */
    ATrace_endSection(iVar1);
  }
  return 1;
}


// ==== 00400b14  FUN_00400b14  size=12

undefined ** FUN_00400b14(void)

{
  return &gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_30::typeinfo.
          classTypeinfoPtr;
}


// ==== 00401bb8  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrResult>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrResult>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrResult>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrResult) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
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
  PTR_format_custom_arg<XrResult,fmt::v8::detail::fallback_formatter<XrResult,char,void>>_00523088;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 00401c44 to 00401c6f has its CatchHandler @ 00401cb8 */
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


// ==== 004021d4  OVR::Guardian::RoomEntityContainer::RoomEntityContainer  size=96

/* OVR::Guardian::RoomEntityContainer::RoomEntityContainer(int, int) */

void __thiscall
OVR::Guardian::RoomEntityContainer::RoomEntityContainer
          (RoomEntityContainer *this,int param_1,undefined4 param_2)

{
  RoomEntityContainer_vftable_for_SpatialAnchorContainer *pRVar1;
  int iVar2;
  
  SpatialAnchorContainer::SpatialAnchorContainer((SpatialAnchorContainer *)this,param_1);
  iVar2 = 0x2f;
  if (0 < param_1) {
    iVar2 = param_1;
  }
  pRVar1 = (RoomEntityContainer_vftable_for_SpatialAnchorContainer *)(PTR_vtable_005230c0 + 0x10);
  this->vftablePtr =
       (RoomEntityContainer_vftable_for_RoomEntityContainerInterface *)(PTR_vtable_005230c0 + 0x160)
  ;
  *(undefined4 *)&this[1].vftablePtr = param_2;
  this->vftablePtr = pRVar1;
  (this->data).offset_0x30 = (long)iVar2;
  return;
}


// ==== 00402234  OVR::Guardian::RoomEntityContainer::clearRoomEntityData  size=300

/* OVR::Guardian::RoomEntityContainer::clearRoomEntityData(XrSession_T*, unsigned int) */

void __thiscall
OVR::Guardian::RoomEntityContainer::clearRoomEntityData
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,uint param_11)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 extraout_x1;
  ulong uVar4;
  char *pcVar5;
  undefined8 in_x3;
  char *in_x4;
  undefined8 in_x5;
  ulong in_x6;
  undefined8 in_x7;
  undefined8 *puVar6;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined1 (*unaff_x24) [16];
  uint unaff_w29;
  long ****unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 in_stack_ffffffffffffffa0;
  long in_stack_ffffffffffffffa8;
  __shared_weak_count *in_stack_ffffffffffffffb0;
  
  uVar4 = CONCAT44(0,param_11);
  lVar1 = tpidr_el0;
  puVar6 = *(undefined8 **)(lVar1 + 0x28);
  auVar7._8_4_ = param_11;
  auVar7._0_8_ = uVar4;
  auVar7._12_4_ = 0;
  auVar10._8_8_ = in_x4;
  auVar10._0_8_ = in_x3;
  getRoomEntityDataFromId
            ((RoomEntityContainer *)this,auVar7,auVar10,in_x5,in_x6,in_x7,in_stack_ffffffffffffffa0,
             in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,(long)puVar6,unaff_w29);
  puVar2 = PTR_channel_005230b0;
  auVar7 = extraout_q0;
  lVar3 = in_stack_ffffffffffffffa8;
  if ((in_stack_ffffffffffffffa8 == 0) && ((PTR_channel_005230b0[0x10] & 0xf) != 0)) {
                    /* try { // try from 00402290 to 004022b7 has its CatchHandler @ 00402360 */
    in_x4 = "clearRoomEntityData";
    in_x5 = 0x13;
    auVar8._8_8_ = "{} room entity not found with ID {}";
    auVar8._0_8_ = 1;
    auVar11._8_8_ = "clearRoomEntityData";
    auVar11._0_8_ = 0x23;
    in_x3 = 0x23;
    in_x6 = uVar4;
    auVar7 = FUN_0031c09c(PTR_channel_005230b0,auVar8,auVar11,0x13,uVar4,in_x7,
                          in_stack_ffffffffffffffa0,0,in_stack_ffffffffffffffb0,puVar6,unaff_w29,
                          unaff_x30,unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20);
  }
  pcVar5 = (char *)(in_stack_ffffffffffffffa8 + 8);
                    /* try { // try from 004022bc to 004022c7 has its CatchHandler @ 00402368 */
  SpatialAnchorContainer::removeAnchorUuid
            (auVar7,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (SpatialAnchorContainer *)this,param_10,(undefined8 *)pcVar5);
  if (4 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
                    /* try { // try from 004022dc to 00402303 has its CatchHandler @ 00402364 */
    pcVar5 = "{} clear room entity with ID {}";
    in_x4 = "clearRoomEntityData";
    in_x5 = 0x13;
    auVar9._8_8_ = "{} clear room entity with ID {}";
    auVar9._0_8_ = 5;
    auVar12._8_8_ = "clearRoomEntityData";
    auVar12._0_8_ = 0x1f;
    in_x3 = 0x1f;
    FUN_0031c09c(PTR_channel_005230b0,auVar9,auVar12,0x13,uVar4,in_x7,in_stack_ffffffffffffffa0,
                 lVar3,in_stack_ffffffffffffffb0,puVar6,unaff_w29,unaff_x30,unaff_x24,unaff_x23,
                 unaff_x22,unaff_x21,unaff_x20);
    in_x6 = uVar4;
  }
  if ((in_stack_ffffffffffffffb0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffb0 + 1)), lVar3 == 0)) {
    (*in_stack_ffffffffffffffb0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffb0,extraout_x1,pcVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffb0);
  }
  if (*(undefined8 **)(lVar1 + 0x28) == puVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004023a4  OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId  size=1036

/* OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId(unsigned int) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId
          (RoomEntityContainer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,uint param_10)

{
  SpatialAnchorContainer_data *pSVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  bool bVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  long *in_x8;
  ulong uVar11;
  undefined8 unaff_x21;
  __shared_weak_count *p_Var12;
  undefined8 unaff_x22;
  SpatialAnchor *this_00;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined1 (*unaff_x26) [16];
  undefined1 *puVar13;
  long ****unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 *unaff_x30;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  uint uVar21;
  char *pcVar9;
  char *pcVar10;
  
  puVar13 = (undefined1 *)(this->data).offset_0x8;
  pSVar1 = &this->data;
  uVar11 = (ulong)(uint)param_1._0_4_;
  if ((SpatialAnchorContainer_data *)puVar13 == pSVar1) {
LAB_004024e4:
    uVar21 = (uint)unaff_x28;
    if ((SpatialAnchorContainer_data *)puVar13 == pSVar1) goto LAB_0040255c;
    this_00 = *(SpatialAnchor **)(puVar13 + 0x10);
    p_Var12 = *(__shared_weak_count **)(puVar13 + 0x18);
    pcVar9 = (char *)param_1._8_8_;
    pcVar10 = (char *)param_2._8_8_;
    if (p_Var12 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var12 + 1));
      pcVar9 = (char *)param_1._8_8_;
      pcVar10 = (char *)param_2._8_8_;
    }
    auVar20._8_8_ = param_5;
    auVar20._0_8_ = param_4;
    if (4 < (*(uint *)(PTR_channel_005230b0 + 0x10) & 0xf)) {
                    /* try { // try from 00402518 to 00402557 has its CatchHandler @ 004027b4 */
      auVar20 = SpatialAnchor::getUuid(this_00);
      pcVar9 = "{} found persistent anchor {} for room entity id {}";
      pcVar10 = "getRoomEntityDataFromId";
      param_3 = 0x17;
      auVar14._8_8_ = "{} found persistent anchor {} for room entity id {}";
      auVar14._0_8_ = 5;
      auVar17._8_8_ = "getRoomEntityDataFromId";
      auVar17._0_8_ = 0x33;
      param_2._0_8_ = 0x33;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                (PTR_channel_005230b0,auVar14,auVar17,0x17,auVar20._0_8_,auVar20._8_8_,uVar11,
                 in_stack_ffffffffffffff98,unaff_x29,unaff_x30,uVar21,unaff_x27,unaff_x26,unaff_x25,
                 unaff_x24,unaff_x23,unaff_x22,unaff_x21);
    }
LAB_004026e4:
    lVar8 = (this_00->data).offset_0x50;
    *in_x8 = (this_00->data).offset_0x48;
    in_x8[1] = lVar8;
    if (lVar8 != 0) {
      FUN_00506170(1,(long *)(lVar8 + 8));
    }
    if (p_Var12 != (__shared_weak_count *)0x0) {
      lVar8 = FUN_005061a0(-1,(long *)(p_Var12 + 1));
      if (lVar8 == 0) {
        (*p_Var12->vftablePtr->__cxa_pure_virtual)
                  (p_Var12,extraout_x1_05,pcVar9,param_2._0_8_,pcVar10,param_3,auVar20._0_8_,
                   auVar20._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
        return;
      }
    }
  }
  else {
    do {
      lVar8 = *(long *)(puVar13 + 0x10);
      p_Var12 = *(__shared_weak_count **)(puVar13 + 0x18);
      if (p_Var12 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var12 + 1));
      }
      lVar3 = *(long *)(lVar8 + 0x50);
      p_Var5 = *(__shared_weak_count **)(lVar8 + 0x58);
      if (p_Var5 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var5 + 1));
      }
      if (lVar3 == 0) {
        bVar7 = false;
      }
      else {
        piVar4 = *(int **)(lVar8 + 0x50);
        p_Var6 = *(__shared_weak_count **)(lVar8 + 0x58);
        if (p_Var6 == (__shared_weak_count *)0x0) {
          bVar7 = *piVar4 == param_1._0_4_;
        }
        else {
          FUN_00506170(1,(long *)(p_Var6 + 1));
          bVar7 = *piVar4 == param_1._0_4_;
          lVar8 = FUN_005061a0(-1,(long *)(p_Var6 + 1));
          if (lVar8 == 0) {
            (*p_Var6->vftablePtr->__cxa_pure_virtual)
                      (p_Var6,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                       param_5);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
          }
        }
      }
      if ((p_Var5 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(p_Var5 + 1)), lVar8 == 0)) {
        (*p_Var5->vftablePtr->__cxa_pure_virtual)
                  (p_Var5,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      if ((p_Var12 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(p_Var12 + 1)), lVar8 == 0)) {
        (*p_Var12->vftablePtr->__cxa_pure_virtual)
                  (p_Var12,extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
      }
      if (bVar7) goto LAB_004024e4;
      puVar13 = *(undefined1 **)(puVar13 + 8);
    } while ((SpatialAnchorContainer_data *)puVar13 != pSVar1);
LAB_0040255c:
    uVar21 = (uint)unaff_x28;
    puVar13 = (undefined1 *)(this->data).offset_0x20;
    plVar2 = &(this->data).offset_0x18;
    if ((long *)puVar13 == plVar2) {
LAB_00402670:
      if ((long *)puVar13 != plVar2) {
        this_00 = *(SpatialAnchor **)(puVar13 + 0x10);
        p_Var12 = *(__shared_weak_count **)(puVar13 + 0x18);
        pcVar9 = (char *)param_1._8_8_;
        pcVar10 = (char *)param_2._8_8_;
        if (p_Var12 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var12 + 1));
          pcVar9 = (char *)param_1._8_8_;
          pcVar10 = (char *)param_2._8_8_;
        }
        auVar20._8_8_ = param_5;
        auVar20._0_8_ = param_4;
        if (4 < (*(uint *)(PTR_channel_005230b0 + 0x10) & 0xf)) {
                    /* try { // try from 004026a4 to 004026e3 has its CatchHandler @ 004027b0 */
          auVar20 = SpatialAnchor::getUuid(this_00);
          pcVar9 = "{} found transient anchor {} for room entity id {}";
          pcVar10 = "getRoomEntityDataFromId";
          param_3 = 0x17;
          auVar15._8_8_ = "{} found transient anchor {} for room entity id {}";
          auVar15._0_8_ = 5;
          auVar18._8_8_ = "getRoomEntityDataFromId";
          auVar18._0_8_ = 0x32;
          param_2._0_8_ = 0x32;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                    (PTR_channel_005230b0,auVar15,auVar18,0x17,auVar20._0_8_,auVar20._8_8_,uVar11,
                     in_stack_ffffffffffffff98,unaff_x29,unaff_x30,uVar21,unaff_x27,unaff_x26,
                     unaff_x25,unaff_x24,unaff_x23,unaff_x22,unaff_x21);
        }
        goto LAB_004026e4;
      }
    }
    else {
      do {
        lVar8 = *(long *)(puVar13 + 0x10);
        p_Var12 = *(__shared_weak_count **)(puVar13 + 0x18);
        if (p_Var12 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var12 + 1));
        }
        lVar3 = *(long *)(lVar8 + 0x50);
        p_Var5 = *(__shared_weak_count **)(lVar8 + 0x58);
        if (p_Var5 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var5 + 1));
        }
        if (lVar3 == 0) {
          bVar7 = false;
        }
        else {
          piVar4 = *(int **)(lVar8 + 0x50);
          p_Var6 = *(__shared_weak_count **)(lVar8 + 0x58);
          if (p_Var6 == (__shared_weak_count *)0x0) {
            bVar7 = *piVar4 == param_1._0_4_;
          }
          else {
            FUN_00506170(1,(long *)(p_Var6 + 1));
            bVar7 = *piVar4 == param_1._0_4_;
            lVar8 = FUN_005061a0(-1,(long *)(p_Var6 + 1));
            if (lVar8 == 0) {
              (*p_Var6->vftablePtr->__cxa_pure_virtual)
                        (p_Var6,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                         param_4,param_5);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
            }
          }
        }
        if ((p_Var5 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(-1,(long *)(p_Var5 + 1)), lVar8 == 0)) {
          (*p_Var5->vftablePtr->__cxa_pure_virtual)
                    (p_Var5,extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4
                     ,param_5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
        if ((p_Var12 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(-1,(long *)(p_Var12 + 1)), lVar8 == 0)) {
          (*p_Var12->vftablePtr->__cxa_pure_virtual)
                    (p_Var12,extraout_x1_04,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                     param_4,param_5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
        }
        uVar21 = (uint)unaff_x28;
        if (bVar7) goto LAB_00402670;
        puVar13 = *(undefined1 **)(puVar13 + 8);
      } while ((long *)puVar13 != plVar2);
    }
    if (4 < (*(uint *)(PTR_channel_005230b0 + 0x10) & 0xf)) {
      auVar16._8_8_ = "{} Failed to get room entity data for id {}";
      auVar16._0_8_ = 5;
      auVar19._8_8_ = "getRoomEntityDataFromId";
      auVar19._0_8_ = 0x2b;
      FUN_0031c09c(PTR_channel_005230b0,auVar16,auVar19,0x17,uVar11,param_5,
                   in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,unaff_x29,unaff_x30,uVar21,
                   unaff_x27,unaff_x26,unaff_x25,unaff_x24,unaff_x23,unaff_x22);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  return;
}


// ==== 00403784  OVR::Guardian::RoomEntityContainer::addRoomEntityData  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::addRoomEntityData(XrSession_T*, unsigned
   int, std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::addRoomEntityData
          (RoomEntityContainer *param_1_00,undefined1 param_2 [16],undefined1 param_3_00 [16],
          undefined1 param_4_00 [16],undefined8 param_5_00,ulong param_6_00,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this,undefined8 *param_11,
          char *param_12,undefined1 (*param_13) [16],__shared_weak_count *param_14,
          __shared_weak_count *param_15,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_16,
          undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  ulong in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  RoomEntityContainer *in_stack_00000028;
  undefined8 in_stack_00000030;
  char *in_stack_00000038;
  undefined1 (*in_stack_00000040) [16];
  __shared_weak_count *in_stack_00000048;
  __shared_weak_count *in_stack_00000050;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_stack_00000058;
  undefined8 in_stack_00000060;
  
  auVar1._8_8_ = param_15;
  auVar1._0_8_ = param_14;
  auVar2._8_8_ = param_17;
  auVar2._0_8_ = param_16;
  auVar3._8_8_ = param_13;
  auVar3._0_8_ = param_12;
  addRoomEntityData((RoomEntityContainer *)(this + -200),param_11,auVar3,auVar1,auVar2,
                    in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
                    in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
                    in_stack_00000040,in_stack_00000048,in_stack_00000050,in_stack_00000058,
                    in_stack_00000060);
  return;
}


// ==== 0040378c  OVR::Guardian::RoomEntityContainer::genNewRoomId  size=324

/* OVR::Guardian::RoomEntityContainer::genNewRoomId() */

uint __thiscall
OVR::Guardian::RoomEntityContainer::genNewRoomId
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          RoomEntityContainer *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long in_stack_ffffffffffffec00;
  __shared_weak_count *in_stack_ffffffffffffec08;
  __shared_weak_count *p_Var12;
  undefined8 uVar13;
  long in_stack_ffffffffffffec18;
  ulong auStack_13d8 [625];
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  auVar10 = std::__ndk1::random_device::random_device
                      (param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                       (random_device *)&stack0xffffffffffffec18,param_10,param_11,param_12,param_13
                       ,param_14,param_15,param_16);
                    /* try { // try from 004037c4 to 004037cb has its CatchHandler @ 004038d4 */
  uVar3 = std::__ndk1::random_device::operator()
                    (auVar10,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                     (random_device *)&stack0xffffffffffffec18,extraout_x1,param_11,param_12,
                     param_13,param_14,param_15,param_16);
  uVar7 = (ulong)uVar3;
  lVar9 = 1;
  uVar8 = uVar7;
  do {
    uVar8 = (ulong)((int)lVar9 + ((uint)(uVar8 >> 0x1e) ^ (uint)uVar8) * 0x6c078965);
    auStack_13d8[lVar9 + -1] = uVar8;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x270);
  uVar13 = 0xffffffff00000000;
                    /* try { // try from 0040380c to 0040381b has its CatchHandler @ 004038d0 */
  piVar5 = (int *)&stack0xffffffffffffec10;
  uVar3 = FUN_00358978(&stack0xffffffffffffec10,(long)&stack0xffffffffffffec20,piVar5);
  while( true ) {
                    /* try { // try from 00403820 to 0040382f has its CatchHandler @ 004038dc */
    auVar10._4_4_ = 0;
    auVar10._0_4_ = uVar3;
    auVar10._8_8_ = piVar5;
    auVar11._8_8_ = param_13;
    auVar11._0_8_ = param_12;
    getRoomEntityDataFromId
              ((RoomEntityContainer *)this,auVar10,auVar11,param_14,param_15,param_16,
               in_stack_ffffffffffffec00,in_stack_ffffffffffffec08,uVar13,in_stack_ffffffffffffec18,
               (uint)uVar7);
    bVar2 = in_stack_ffffffffffffec00 == 0;
    p_Var12 = in_stack_ffffffffffffec08;
    if ((in_stack_ffffffffffffec08 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffec08 + 1)), lVar9 == 0)) {
      (*in_stack_ffffffffffffec08->vftablePtr->__cxa_pure_virtual)
                (in_stack_ffffffffffffec08,extraout_x1_00,piVar5,param_12,param_13,param_14,param_15
                 ,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffec08);
    }
    in_stack_ffffffffffffec08 = p_Var12;
    if (uVar3 != 0 && bVar2) break;
                    /* try { // try from 00403878 to 0040388b has its CatchHandler @ 004038d8 */
    piVar5 = (int *)&stack0xffffffffffffec10;
    uVar3 = FUN_00358978(&stack0xffffffffffffec10,(long)&stack0xffffffffffffec20,piVar5);
  }
  iVar4 = std::__ndk1::random_device::~random_device((random_device *)&stack0xffffffffffffec18);
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 004038f0  FUN_004038f0  size=2252

void FUN_004038f0(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,ulong param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,long *param_10,char *param_11,
                 undefined1 (*param_12) [16],char *param_13,undefined8 param_14,ulong param_15,
                 long param_16)

{
  long *plVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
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
  long lVar35;
  undefined8 *puVar36;
  undefined1 (*pauVar37) [16];
  uint uVar38;
  long lVar39;
  long *plVar40;
  long lVar41;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar42;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar43;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s0_09;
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
  undefined4 extraout_var;
  float fVar44;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar45;
  undefined4 extraout_var_03;
  float extraout_var_04;
  undefined4 extraout_var_05;
  float extraout_var_06;
  float extraout_var_07;
  float extraout_var_08;
  float extraout_var_09;
  float extraout_var_10;
  float extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar46;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  float fVar47;
  undefined4 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  float fVar51;
  undefined4 uVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 in_stack_fffffffffffffee0;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 in_stack_fffffffffffffef0;
  undefined8 *in_stack_fffffffffffffef8;
  uint in_stack_ffffffffffffff00;
  long ****in_stack_ffffffffffffff08;
  undefined1 (*in_stack_ffffffffffffff10) [16];
  undefined1 uVar61;
  undefined1 uVar62;
  uint7 in_stack_ffffffffffffff19;
  undefined1 in_stack_ffffffffffffff20;
  undefined7 in_stack_ffffffffffffff21;
  ulong in_stack_ffffffffffffff28;
  undefined4 in_stack_ffffffffffffff30;
  uint in_stack_ffffffffffffff34;
  uint uVar63;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  ulong local_b8;
  undefined4 local_b0;
  byte local_ac;
  uint7 local_a8;
  undefined1 uStack_a1;
  float local_a0;
  undefined3 uStack_9c;
  ulong local_99;
  undefined4 local_91;
  uint7 local_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  undefined4 uStack_71;
  undefined1 uStack_6d;
  long local_68;
  
  uVar52 = param_3._4_4_;
  fVar51 = param_3._0_4_;
  fVar44 = param_2._0_4_;
  uVar48 = param_2._4_4_;
  uVar50 = param_2._8_8_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar1 = (long *)*param_10;
  if ((ulong)(param_10[1] - (long)plVar1 >> 4) < (ulong)(long)(int)param_11) goto LAB_00403c5c;
  uVar61 = 0;
  uVar63 = in_stack_ffffffffffffff34 & 0xffffff00;
  pauVar37 = param_12;
  if ((int)param_11 == 1) {
    lVar41 = *param_9;
    local_c8 = (float)((uint)local_c8._1_3_ << 8);
    local_ac = 0;
    plVar40 = (long *)(lVar41 + 0x98);
    *(long *)(lVar41 + 0xa0) = *plVar40;
    lVar35 = *plVar1;
    if ((lVar35 == 0) || (*(long *)(lVar35 + 0x10) - *(long *)(lVar35 + 8) != 0x18)) {
      if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
        param_11 = "{}: Invalid surface input";
        param_13 = "findLocalOriginAndKeypointsFromOneWall";
        param_14 = 0x26;
        auVar54._8_8_ = "{}: Invalid surface input";
        auVar54._0_8_ = 2;
        auVar58._8_8_ = "findLocalOriginAndKeypointsFromOneWall";
        auVar58._0_8_ = 0x19;
        pauVar37 = (undefined1 (*) [16])0x19;
        FUN_00333f78(PTR_channel_005230b0,auVar54,auVar58,0x26,param_15,param_16,
                     in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                     in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                     in_stack_ffffffffffffff10,(ulong)in_stack_ffffffffffffff19 << 8,
                     CONCAT71(in_stack_ffffffffffffff21,in_stack_ffffffffffffff20),
                     in_stack_ffffffffffffff28,
                     CONCAT44(in_stack_ffffffffffffff34,in_stack_ffffffffffffff30) &
                     0xffffff00ffffffff);
      }
LAB_00403ba8:
      uVar38 = 0;
    }
    else {
      local_c8 = (float)FUN_00405ea4(lVar35);
      local_b8 = **(ulong **)(*plVar1 + 8);
      local_b0 = (undefined4)(*(ulong **)(*plVar1 + 8))[1];
      uVar43 = (undefined4)param_4;
      local_ac = 1;
      fStack_c4 = fVar44;
      fStack_c0 = fVar51;
      uStack_bc = uVar43;
      FUN_002e4804((undefined8 *)&local_88,(undefined8 *)&local_c8);
      auVar19._4_4_ = extraout_var;
      auVar19._0_4_ = extraout_s0;
      auVar19._8_8_ = extraout_var_12;
      auVar32._4_4_ = uVar48;
      auVar32._0_4_ = fVar44;
      auVar32._8_8_ = uVar50;
      FUN_002d1ec8(auVar19,auVar32,fVar51,uVar43,(float *)&local_88,*(undefined8 **)(*plVar1 + 8));
      uVar50 = CONCAT17((undefined1)uStack_71,uStack_78);
      fVar42 = extraout_s0_00 + (float)uStack_78;
      fVar44 = fVar44 + (float)((ulong)uVar50 >> 0x20);
      uVar46 = 0;
      fVar47 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
      uVar48 = 0;
      uVar49 = 0;
      local_a8 = (uint7)CONCAT44(fVar44,fVar42);
      uStack_a1 = (undefined1)((uint)fVar44 >> 0x18);
      puVar36 = *(undefined8 **)(lVar41 + 0xa0);
      local_a0 = fVar47;
      if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
        *(float *)(puVar36 + 1) = fVar47;
        *puVar36 = CONCAT17(uStack_a1,local_a8);
        *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
      }
      else {
        auVar20._4_4_ = fVar44;
        auVar20._0_4_ = fVar42;
        auVar20._8_8_ = 0;
        FUN_002d9200(auVar20,(ulong)(uint)fVar47,CONCAT44(uVar52,fVar51),uVar50,
                     (ulong)CONCAT13(uStack_6d,uStack_71._1_3_),param_6,param_7,param_8,plVar40,
                     (undefined8 *)&local_a8,param_11,pauVar37,param_13,param_14,param_15,param_16);
        fVar42 = extraout_s0_06;
        fVar44 = extraout_var_04;
        uVar46 = extraout_var_17;
      }
      auVar21._4_4_ = fVar44;
      auVar21._0_4_ = fVar42;
      auVar21._8_8_ = uVar46;
      auVar33._4_4_ = uVar48;
      auVar33._0_4_ = fVar47;
      auVar33._8_8_ = uVar49;
      FUN_002d1ec8(auVar21,auVar33,fVar51,(int)uVar50,(float *)&local_88,
                   (undefined8 *)(*(long *)(*plVar1 + 8) + 0xc));
      param_4 = CONCAT17((undefined1)uStack_71,uStack_78);
      param_5 = (ulong)CONCAT13(uStack_6d,uStack_71._1_3_);
      fVar42 = extraout_s0_07 + (float)uStack_78;
      fVar47 = fVar47 + (float)((ulong)param_4 >> 0x20);
      fVar44 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
      uVar48 = 0;
      uVar50 = 0;
      local_a8 = (uint7)CONCAT44(fVar47,fVar42);
      uStack_a1 = (undefined1)((uint)fVar47 >> 0x18);
      puVar36 = *(undefined8 **)(lVar41 + 0xa0);
      local_a0 = fVar44;
      if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
        *(float *)(puVar36 + 1) = fVar44;
        *puVar36 = CONCAT17(uStack_a1,local_a8);
        *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
      }
      else {
        auVar22._4_4_ = fVar47;
        auVar22._0_4_ = fVar42;
        auVar22._8_8_ = 0;
        FUN_002d9200(auVar22,(ulong)(uint)fVar44,CONCAT44(uVar52,fVar51),param_4,param_5,param_6,
                     param_7,param_8,plVar40,(undefined8 *)&local_a8,param_11,pauVar37,param_13,
                     param_14,param_15,param_16);
      }
      if (4 < (*(uint *)(PTR_channel_005230b0 + 0x10) & 0xf)) {
        param_15 = (ulong)local_ac;
        param_16 = (*(long *)(lVar41 + 0xa0) - *(long *)(lVar41 + 0x98) >> 2) * -0x5555555555555555;
        param_11 = "{}: Found worldFromLocal? {} with {} keypoints";
        param_13 = "findLocalOriginAndKeypointsFromOneWall";
        param_14 = 0x26;
        auVar55._8_8_ = "{}: Found worldFromLocal? {} with {} keypoints";
        auVar55._0_8_ = 5;
        auVar59._8_8_ = "findLocalOriginAndKeypointsFromOneWall";
        auVar59._0_8_ = 0x2e;
        pauVar37 = (undefined1 (*) [16])0x2e;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
                  (PTR_channel_005230b0,auVar55,auVar59,0x26,param_15,param_16,
                   in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                   in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                   in_stack_ffffffffffffff10,CONCAT71(in_stack_ffffffffffffff19,uVar61),
                   CONCAT71(in_stack_ffffffffffffff21,in_stack_ffffffffffffff20),
                   in_stack_ffffffffffffff28,CONCAT44(uVar63,in_stack_ffffffffffffff30));
      }
      if (local_ac == 0) {
        uVar62 = 0;
      }
      else {
        local_a8 = CONCAT43(fStack_c4,local_c8._1_3_);
        uStack_a1 = SUB41(fStack_c0,0);
        local_a0 = (float)(CONCAT44(uStack_bc,fStack_c0) >> 8);
        uStack_9c = (undefined3)((uint)uStack_bc >> 8);
        local_91 = local_b0;
        local_99 = local_b8;
        uVar62 = local_c8._0_1_;
      }
      if ((uVar63 & 0xff) == (uint)(local_ac != 0)) {
        if ((char)uVar63 == '\0') goto LAB_00403ba8;
        uVar38 = 1;
        uVar61 = uVar62;
        in_stack_ffffffffffffff19 = local_a8;
        in_stack_ffffffffffffff20 = uStack_a1;
        in_stack_ffffffffffffff21 = (int7)(CONCAT35(uStack_9c,CONCAT41(local_a0,uStack_a1)) >> 8);
        in_stack_ffffffffffffff28 = local_99;
        in_stack_ffffffffffffff30 = local_91;
      }
      else {
        if ((uVar63 & 0xff) != 0) goto LAB_00403b60;
        in_stack_ffffffffffffff19 = local_a8;
        in_stack_ffffffffffffff20 = uStack_a1;
        in_stack_ffffffffffffff21 = (int7)(CONCAT35(uStack_9c,CONCAT41(local_a0,uStack_a1)) >> 8);
        in_stack_ffffffffffffff28 = local_99;
        in_stack_ffffffffffffff30 = local_91;
LAB_004041b0:
        uVar38 = 1;
        uVar61 = uVar62;
      }
    }
  }
  else {
    lVar41 = *param_9;
    local_c8 = (float)((uint)local_c8._1_3_ << 8);
    local_ac = 0;
    plVar40 = (long *)(lVar41 + 0x98);
    *(long *)(lVar41 + 0xa0) = *plVar40;
    lVar35 = *plVar1;
    if ((((lVar35 == 0) || (lVar39 = plVar1[2], lVar39 == 0)) ||
        (pfVar2 = *(float **)(lVar35 + 8), *(long *)(lVar35 + 0x10) - (long)pfVar2 != 0x18)) ||
       (pfVar3 = *(float **)(lVar39 + 8), *(long *)(lVar39 + 0x10) - (long)pfVar3 != 0x18)) {
      if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
        param_11 = "{}: Invalid surface input";
        pauVar37 = (undefined1 (*) [16])0x19;
LAB_00403b50:
        param_13 = "findLocalOriginAndKeypointsFromTwoWalls";
        param_14 = 0x27;
        auVar53._8_8_ = param_11;
        auVar53._0_8_ = 2;
        auVar57._8_8_ = "findLocalOriginAndKeypointsFromTwoWalls";
        auVar57._0_8_ = pauVar37;
        FUN_00333f78(PTR_channel_005230b0,auVar53,auVar57,0x27,param_15,param_16,
                     in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                     in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                     in_stack_ffffffffffffff10,(ulong)in_stack_ffffffffffffff19 << 8,
                     CONCAT71(in_stack_ffffffffffffff21,in_stack_ffffffffffffff20),
                     in_stack_ffffffffffffff28,
                     CONCAT44(in_stack_ffffffffffffff34,in_stack_ffffffffffffff30) &
                     0xffffff00ffffffff);
      }
    }
    else {
      uVar46 = *(undefined8 *)(pfVar2 + 1);
      fVar44 = (float)uVar46 - (float)*(undefined8 *)(pfVar3 + 4);
      fVar51 = (float)((ulong)uVar46 >> 0x20) - (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
      fVar51 = fVar51 * fVar51;
      uVar52 = 0;
      fVar44 = SQRT((*pfVar2 - pfVar3[3]) + (*pfVar2 - pfVar3[3]) * fVar44 * fVar44 + fVar51);
      uVar48 = 0;
      uVar50 = 0;
      if (DAT_002335bc <= fVar44) {
        param_4 = *(undefined8 *)(pfVar2 + 4);
        param_5 = *(ulong *)(pfVar3 + 1);
        fVar44 = (float)param_4 - (float)param_5;
        fVar51 = (float)((ulong)param_4 >> 0x20) - (float)(param_5 >> 0x20);
        fVar51 = fVar51 * fVar51;
        uVar52 = 0;
        fVar44 = SQRT((pfVar2[3] - *pfVar3) + (pfVar2[3] - *pfVar3) * fVar44 * fVar44 + fVar51);
        uVar48 = 0;
        uVar50 = 0;
        if (DAT_002335bc <= fVar44) {
          if ((PTR_channel_005230b0[0x10] & 0xe) != 0) {
            param_11 = "{}: intersecting point not found";
            pauVar37 = (undefined1 (*) [16])0x20;
            goto LAB_00403b50;
          }
          goto LAB_00403b58;
        }
        local_c8 = (float)FUN_00405ea4(lVar35);
        local_b8 = *(ulong *)(*(long *)(*plVar1 + 8) + 0xc);
        local_b0 = *(undefined4 *)(*(long *)(*plVar1 + 8) + 0x14);
        uVar43 = (undefined4)param_4;
        local_ac = 1;
        fStack_c4 = fVar44;
        fStack_c0 = fVar51;
        uStack_bc = uVar43;
        FUN_002e4804((undefined8 *)&local_88,(undefined8 *)&local_c8);
        auVar5._4_4_ = extraout_var_05;
        auVar5._0_4_ = extraout_s0_08;
        auVar5._8_8_ = extraout_var_18;
        auVar25._4_4_ = uVar48;
        auVar25._0_4_ = fVar44;
        auVar25._8_8_ = uVar50;
        FUN_002d1ec8(auVar5,auVar25,fVar51,uVar43,(float *)&local_88,
                     (undefined8 *)(*(long *)(*plVar1 + 8) + 0xc));
        uVar50 = CONCAT17((undefined1)uStack_71,uStack_78);
        fVar42 = extraout_s0_09 + (float)uStack_78;
        fVar44 = fVar44 + (float)((ulong)uVar50 >> 0x20);
        uVar46 = 0;
        fVar47 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        uVar48 = 0;
        uVar49 = 0;
        local_a8 = (uint7)CONCAT44(fVar44,fVar42);
        uStack_a1 = (undefined1)((uint)fVar44 >> 0x18);
        puVar36 = *(undefined8 **)(lVar41 + 0xa0);
        local_a0 = fVar47;
        if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
          *(float *)(puVar36 + 1) = fVar47;
          *puVar36 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
        }
        else {
          auVar6._4_4_ = fVar44;
          auVar6._0_4_ = fVar42;
          auVar6._8_8_ = 0;
          FUN_002d9200(auVar6,(ulong)(uint)fVar47,CONCAT44(uVar52,fVar51),uVar50,
                       (ulong)CONCAT13(uStack_6d,uStack_71._1_3_),param_6,param_7,param_8,plVar40,
                       (undefined8 *)&local_a8,param_11,pauVar37,param_13,param_14,param_15,param_16
                      );
          fVar42 = extraout_s0_15;
          fVar44 = extraout_var_09;
          uVar46 = extraout_var_22;
        }
        auVar7._4_4_ = fVar44;
        auVar7._0_4_ = fVar42;
        auVar7._8_8_ = uVar46;
        auVar26._4_4_ = uVar48;
        auVar26._0_4_ = fVar47;
        auVar26._8_8_ = uVar49;
        FUN_002d1ec8(auVar7,auVar26,fVar51,(int)uVar50,(float *)&local_88,
                     *(undefined8 **)(*plVar1 + 8));
        uVar50 = CONCAT17((undefined1)uStack_71,uStack_78);
        fVar44 = extraout_s0_16 + (float)uStack_78;
        fVar47 = fVar47 + (float)((ulong)uVar50 >> 0x20);
        uVar46 = 0;
        fVar42 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        uVar48 = 0;
        uVar49 = 0;
        local_a8 = (uint7)CONCAT44(fVar47,fVar44);
        uStack_a1 = (undefined1)((uint)fVar47 >> 0x18);
        puVar36 = *(undefined8 **)(lVar41 + 0xa0);
        local_a0 = fVar42;
        if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
          *(float *)(puVar36 + 1) = fVar42;
          *puVar36 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
        }
        else {
          auVar8._4_4_ = fVar47;
          auVar8._0_4_ = fVar44;
          auVar8._8_8_ = 0;
          FUN_002d9200(auVar8,(ulong)(uint)fVar42,CONCAT44(uVar52,fVar51),uVar50,
                       (ulong)CONCAT13(uStack_6d,uStack_71._1_3_),param_6,param_7,param_8,plVar40,
                       (undefined8 *)&local_a8,param_11,pauVar37,param_13,param_14,param_15,param_16
                      );
          fVar44 = extraout_s0_17;
          fVar47 = extraout_var_10;
          uVar46 = extraout_var_23;
        }
        auVar9._4_4_ = fVar47;
        auVar9._0_4_ = fVar44;
        auVar9._8_8_ = uVar46;
        auVar27._4_4_ = uVar48;
        auVar27._0_4_ = fVar42;
        auVar27._8_8_ = uVar49;
        FUN_002d1ec8(auVar9,auVar27,fVar51,(int)uVar50,(float *)&local_88,
                     *(undefined8 **)(plVar1[2] + 8));
        uVar50 = CONCAT17((undefined1)uStack_71,uStack_78);
        fVar44 = extraout_s0_18 + (float)uStack_78;
        fVar42 = fVar42 + (float)((ulong)uVar50 >> 0x20);
        uVar46 = 0;
        fVar47 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        uVar48 = 0;
        uVar49 = 0;
        local_a8 = (uint7)CONCAT44(fVar42,fVar44);
        uStack_a1 = (undefined1)((uint)fVar42 >> 0x18);
        puVar36 = *(undefined8 **)(lVar41 + 0xa0);
        local_a0 = fVar47;
        if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
          *(float *)(puVar36 + 1) = fVar47;
          *puVar36 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
        }
        else {
          auVar10._4_4_ = fVar42;
          auVar10._0_4_ = fVar44;
          auVar10._8_8_ = 0;
          FUN_002d9200(auVar10,(ulong)(uint)fVar47,CONCAT44(uVar52,fVar51),uVar50,
                       (ulong)CONCAT13(uStack_6d,uStack_71._1_3_),param_6,param_7,param_8,plVar40,
                       (undefined8 *)&local_a8,param_11,pauVar37,param_13,param_14,param_15,param_16
                      );
          fVar44 = extraout_s0_19;
          fVar42 = extraout_var_11;
          uVar46 = extraout_var_24;
        }
        uVar43 = (undefined4)uVar50;
        puVar36 = (undefined8 *)(*(long *)(plVar1[2] + 8) + 0xc);
      }
      else {
        local_c8 = (float)FUN_00405ea4(lVar35);
        local_b8 = **(ulong **)(*plVar1 + 8);
        local_b0 = (undefined4)(*(ulong **)(*plVar1 + 8))[1];
        uVar43 = (undefined4)uVar46;
        local_ac = 1;
        fStack_c4 = fVar44;
        fStack_c0 = fVar51;
        uStack_bc = uVar43;
        FUN_002e4804((undefined8 *)&local_88,(undefined8 *)&local_c8);
        auVar11._4_4_ = extraout_var_00;
        auVar11._0_4_ = extraout_s0_01;
        auVar11._8_8_ = extraout_var_13;
        auVar28._4_4_ = uVar48;
        auVar28._0_4_ = fVar44;
        auVar28._8_8_ = uVar50;
        FUN_002d1ec8(auVar11,auVar28,fVar51,uVar43,(float *)&local_88,*(undefined8 **)(*plVar1 + 8))
        ;
        uVar50 = CONCAT17((undefined1)uStack_71,uStack_78);
        fVar42 = extraout_s0_02 + (float)uStack_78;
        fVar44 = fVar44 + (float)((ulong)uVar50 >> 0x20);
        uVar46 = 0;
        fVar47 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        uVar48 = 0;
        uVar49 = 0;
        local_a8 = (uint7)CONCAT44(fVar44,fVar42);
        uStack_a1 = (undefined1)((uint)fVar44 >> 0x18);
        puVar36 = *(undefined8 **)(lVar41 + 0xa0);
        local_a0 = fVar47;
        if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
          *(float *)(puVar36 + 1) = fVar47;
          *puVar36 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
        }
        else {
          auVar12._4_4_ = fVar44;
          auVar12._0_4_ = fVar42;
          auVar12._8_8_ = 0;
          FUN_002d9200(auVar12,(ulong)(uint)fVar47,CONCAT44(uVar52,fVar51),uVar50,
                       (ulong)CONCAT13(uStack_6d,uStack_71._1_3_),param_6,param_7,param_8,plVar40,
                       (undefined8 *)&local_a8,param_11,pauVar37,param_13,param_14,param_15,param_16
                      );
          fVar42 = extraout_s0_10;
          fVar44 = extraout_var_06;
          uVar46 = extraout_var_19;
        }
        auVar13._4_4_ = fVar44;
        auVar13._0_4_ = fVar42;
        auVar13._8_8_ = uVar46;
        auVar29._4_4_ = uVar48;
        auVar29._0_4_ = fVar47;
        auVar29._8_8_ = uVar49;
        FUN_002d1ec8(auVar13,auVar29,fVar51,(int)uVar50,(float *)&local_88,
                     (undefined8 *)(*(long *)(*plVar1 + 8) + 0xc));
        uVar50 = CONCAT17((undefined1)uStack_71,uStack_78);
        fVar44 = extraout_s0_11 + (float)uStack_78;
        fVar47 = fVar47 + (float)((ulong)uVar50 >> 0x20);
        uVar46 = 0;
        fVar42 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        uVar48 = 0;
        uVar49 = 0;
        local_a8 = (uint7)CONCAT44(fVar47,fVar44);
        uStack_a1 = (undefined1)((uint)fVar47 >> 0x18);
        puVar36 = *(undefined8 **)(lVar41 + 0xa0);
        local_a0 = fVar42;
        if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
          *(float *)(puVar36 + 1) = fVar42;
          *puVar36 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
        }
        else {
          auVar14._4_4_ = fVar47;
          auVar14._0_4_ = fVar44;
          auVar14._8_8_ = 0;
          FUN_002d9200(auVar14,(ulong)(uint)fVar42,CONCAT44(uVar52,fVar51),uVar50,
                       (ulong)CONCAT13(uStack_6d,uStack_71._1_3_),param_6,param_7,param_8,plVar40,
                       (undefined8 *)&local_a8,param_11,pauVar37,param_13,param_14,param_15,param_16
                      );
          fVar44 = extraout_s0_12;
          fVar47 = extraout_var_07;
          uVar46 = extraout_var_20;
        }
        auVar15._4_4_ = fVar47;
        auVar15._0_4_ = fVar44;
        auVar15._8_8_ = uVar46;
        auVar30._4_4_ = uVar48;
        auVar30._0_4_ = fVar42;
        auVar30._8_8_ = uVar49;
        FUN_002d1ec8(auVar15,auVar30,fVar51,(int)uVar50,(float *)&local_88,
                     (undefined8 *)(*(long *)(plVar1[2] + 8) + 0xc));
        uVar50 = CONCAT17((undefined1)uStack_71,uStack_78);
        fVar44 = extraout_s0_13 + (float)uStack_78;
        fVar42 = fVar42 + (float)((ulong)uVar50 >> 0x20);
        uVar46 = 0;
        fVar47 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        uVar48 = 0;
        uVar49 = 0;
        local_a8 = (uint7)CONCAT44(fVar42,fVar44);
        uStack_a1 = (undefined1)((uint)fVar42 >> 0x18);
        puVar36 = *(undefined8 **)(lVar41 + 0xa0);
        local_a0 = fVar47;
        if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
          *(float *)(puVar36 + 1) = fVar47;
          *puVar36 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
        }
        else {
          auVar16._4_4_ = fVar42;
          auVar16._0_4_ = fVar44;
          auVar16._8_8_ = 0;
          FUN_002d9200(auVar16,(ulong)(uint)fVar47,CONCAT44(uVar52,fVar51),uVar50,
                       (ulong)CONCAT13(uStack_6d,uStack_71._1_3_),param_6,param_7,param_8,plVar40,
                       (undefined8 *)&local_a8,param_11,pauVar37,param_13,param_14,param_15,param_16
                      );
          fVar44 = extraout_s0_14;
          fVar42 = extraout_var_08;
          uVar46 = extraout_var_21;
        }
        uVar43 = (undefined4)uVar50;
        puVar36 = *(undefined8 **)(plVar1[2] + 8);
      }
      auVar17._4_4_ = fVar42;
      auVar17._0_4_ = fVar44;
      auVar17._8_8_ = uVar46;
      auVar31._4_4_ = uVar48;
      auVar31._0_4_ = fVar47;
      auVar31._8_8_ = uVar49;
      FUN_002d1ec8(auVar17,auVar31,fVar51,uVar43,(float *)&local_88,puVar36);
      param_4 = CONCAT17((undefined1)uStack_71,uStack_78);
      param_5 = (ulong)CONCAT13(uStack_6d,uStack_71._1_3_);
      fVar42 = extraout_s0_20 + (float)uStack_78;
      fVar47 = fVar47 + (float)((ulong)param_4 >> 0x20);
      fVar44 = fVar51 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
      uVar48 = 0;
      uVar50 = 0;
      local_a8 = (uint7)CONCAT44(fVar47,fVar42);
      uStack_a1 = (undefined1)((uint)fVar47 >> 0x18);
      puVar36 = *(undefined8 **)(lVar41 + 0xa0);
      local_a0 = fVar44;
      if (puVar36 < *(undefined8 **)(lVar41 + 0xa8)) {
        *(float *)(puVar36 + 1) = fVar44;
        *puVar36 = CONCAT17(uStack_a1,local_a8);
        *(ulong *)(lVar41 + 0xa0) = (long)puVar36 + 0xc;
      }
      else {
        auVar18._4_4_ = fVar47;
        auVar18._0_4_ = fVar42;
        auVar18._8_8_ = 0;
        FUN_002d9200(auVar18,(ulong)(uint)fVar44,CONCAT44(uVar52,fVar51),param_4,param_5,param_6,
                     param_7,param_8,plVar40,(undefined8 *)&local_a8,param_11,pauVar37,param_13,
                     param_14,param_15,param_16);
      }
      if (4 < (*(uint *)(PTR_channel_005230b0 + 0x10) & 0xf)) {
        param_15 = (ulong)local_ac;
        param_16 = (*(long *)(lVar41 + 0xa0) - *(long *)(lVar41 + 0x98) >> 2) * -0x5555555555555555;
        param_11 = "{}: Found worldFromLocal? {} with {} keypoints";
        param_13 = "findLocalOriginAndKeypointsFromTwoWalls";
        param_14 = 0x27;
        auVar56._8_8_ = "{}: Found worldFromLocal? {} with {} keypoints";
        auVar56._0_8_ = 5;
        auVar60._8_8_ = "findLocalOriginAndKeypointsFromTwoWalls";
        auVar60._0_8_ = 0x2e;
        pauVar37 = (undefined1 (*) [16])0x2e;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
                  (PTR_channel_005230b0,auVar56,auVar60,0x27,param_15,param_16,
                   in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                   in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
                   in_stack_ffffffffffffff10,CONCAT71(in_stack_ffffffffffffff19,uVar61),
                   CONCAT71(in_stack_ffffffffffffff21,in_stack_ffffffffffffff20),
                   in_stack_ffffffffffffff28,CONCAT44(uVar63,in_stack_ffffffffffffff30));
      }
      if (local_ac != 0) {
        in_stack_ffffffffffffff19 = CONCAT43(fStack_c4,local_c8._1_3_);
        uStack_80 = (undefined7)(CONCAT44(uStack_bc,fStack_c0) >> 8);
        uStack_71 = local_b0;
        uStack_81 = fStack_c0._0_1_;
        uStack_79 = (undefined1)local_b8;
        uStack_78 = (undefined7)(local_b8 >> 8);
        uVar38 = 1;
        uVar62 = local_c8._0_1_;
        uVar61 = local_c8._0_1_;
        in_stack_ffffffffffffff20 = fStack_c0._0_1_;
        in_stack_ffffffffffffff21 = uStack_80;
        in_stack_ffffffffffffff28 = local_b8;
        in_stack_ffffffffffffff30 = local_b0;
        local_88 = in_stack_ffffffffffffff19;
        if ((char)uVar63 != '\x01') goto LAB_004041b0;
        goto LAB_00403bac;
      }
    }
LAB_00403b58:
    uVar38 = uVar63 & 0xff;
    if ((char)uVar63 != '\0') {
LAB_00403b60:
      uVar38 = 0;
    }
  }
LAB_00403bac:
  if (uVar38 != 0) {
    lVar35 = *param_9;
    if ((undefined8 *)&stack0xffffffffffffff18 != (undefined8 *)(lVar35 + 0x60)) {
      *(ulong *)(lVar35 + 0x68) = CONCAT71(in_stack_ffffffffffffff21,in_stack_ffffffffffffff20);
      *(undefined8 *)(lVar35 + 0x60) = CONCAT71(in_stack_ffffffffffffff19,uVar61);
      *(undefined4 *)(lVar35 + 0x78) = in_stack_ffffffffffffff30;
      *(ulong *)(lVar35 + 0x70) = in_stack_ffffffffffffff28;
    }
    FUN_002e4804((undefined8 *)&local_c8,(undefined8 *)&stack0xffffffffffffff18);
    plVar40 = *(long **)(*param_12 + 8);
    uVar43 = extraout_s0_03;
    uVar45 = extraout_var_01;
    uVar46 = extraout_var_14;
    for (plVar1 = *(long **)*param_12; plVar1 != plVar40; plVar1 = plVar1 + 2) {
      lVar35 = *param_9;
      auVar23._4_4_ = uVar45;
      auVar23._0_4_ = uVar43;
      auVar23._8_8_ = uVar46;
      auVar34._4_4_ = uVar48;
      auVar34._0_4_ = fVar44;
      auVar34._8_8_ = uVar50;
      FUN_00313d30((float *)&local_88,auVar23,auVar34,fVar51,(float)param_4,&local_c8,
                   (float *)(*plVar1 + 0x50));
      puVar36 = *(undefined8 **)(lVar35 + 0x88);
      if (puVar36 < *(undefined8 **)(lVar35 + 0x90)) {
        uVar46 = CONCAT17(uStack_79,uStack_80);
        uVar43 = (undefined4)local_88;
        uVar45 = (undefined4)(CONCAT17(uStack_81,local_88) >> 0x20);
        puVar36[1] = uVar46;
        *puVar36 = CONCAT17(uStack_81,local_88);
        *(uint *)(puVar36 + 3) = CONCAT13(uStack_6d,uStack_71._1_3_);
        puVar36[2] = CONCAT17((undefined1)uStack_71,uStack_78);
        *(ulong *)(lVar35 + 0x88) = (long)puVar36 + 0x1c;
      }
      else {
        auVar24._4_4_ = extraout_var_02;
        auVar24._0_4_ = extraout_s0_04;
        auVar24._8_8_ = extraout_var_15;
        FUN_002d8fdc(auVar24,CONCAT44(uVar48,fVar44),CONCAT44(uVar52,fVar51),param_4,param_5,param_6
                     ,param_7,param_8,(long *)(lVar35 + 0x80),(undefined8 *)&local_88,param_11,
                     pauVar37,param_13,param_14,param_15,param_16);
        uVar43 = extraout_s0_05;
        uVar45 = extraout_var_03;
        uVar46 = extraout_var_16;
      }
    }
  }
LAB_00403c5c:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004041bc  OVR::Guardian::RoomEntityContainer::createRoomEntityData  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::createRoomEntityData(std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned int, std::__ndk1::vector<unsigned
   int, std::__ndk1::allocator<unsigned int> > const&, std::__ndk1::vector<unsigned int,
   std::__ndk1::allocator<unsigned int> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::createRoomEntityData
          (RoomEntityContainer *param_1_00,undefined1 param_2 [16],undefined8 param_3,
          undefined1 param_4 [16],undefined8 param_5,ulong param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this,
          undefined1 (*param_11) [16],void *param_12,undefined8 param_13,char *param_14,
          long *param_15,long *param_16,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  RoomEntityContainer *in_stack_00000020;
  undefined1 (*in_stack_00000028) [16];
  void *in_stack_00000030;
  undefined8 in_stack_00000038;
  char *in_stack_00000040;
  long *in_stack_00000048;
  long *in_stack_00000050;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_stack_00000058;
  
  auVar1._8_8_ = param_16;
  auVar1._0_8_ = param_15;
  auVar2._8_8_ = param_13;
  auVar2._0_8_ = param_12;
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  ::
  __shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
            ((__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
              *)(this + -200),(long *)param_11,auVar2,param_14,auVar1,param_17,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
             in_stack_00000048,in_stack_00000050,in_stack_00000058);
  return;
}


// ==== 004042f4  OVR::Guardian::RoomEntityContainer::getAllRoomEntityData  size=528

/* OVR::Guardian::RoomEntityContainer::getAllRoomEntityData() const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getAllRoomEntityData
          (RoomEntityContainer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
  *in_x8;
  undefined8 *puVar4;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined1 *puVar5;
  undefined8 unaff_x24;
  undefined1 (*unaff_x25) [16];
  undefined8 unaff_x29;
  long ****unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffff90;
  long in_stack_ffffffffffffff98;
  __shared_weak_count *in_stack_ffffffffffffffa0;
  __shared_weak_count *p_Var8;
  undefined8 in_stack_ffffffffffffffc8;
  
  lVar2 = tpidr_el0;
  puVar4 = *(undefined8 **)(lVar2 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 00404330 to 00404337 has its CatchHandler @ 00404508 */
  auVar6 = std::__ndk1::
           vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
           ::reserve(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(this->data).offset_0x10,
                     param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  for (puVar5 = (undefined1 *)(this->data).offset_0x8;
      (SpatialAnchorContainer_data *)puVar5 != &this->data; puVar5 = *(undefined1 **)(puVar5 + 8)) {
    lVar3 = *(long *)(*(long *)(puVar5 + 0x10) + 0x50);
    p_Var8 = *(__shared_weak_count **)(*(long *)(puVar5 + 0x10) + 0x58);
    in_stack_ffffffffffffff98 = lVar3;
    if (p_Var8 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var8 + 1));
      auVar6 = extraout_q0;
    }
    if (lVar3 != 0) {
      plVar1 = *(long **)(in_x8 + 8);
      if (plVar1 == *(long **)(in_x8 + 0x10)) {
                    /* try { // try from 0040439c to 004043a7 has its CatchHandler @ 00404514 */
        std::__ndk1::
        vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
        ::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>const&>
                  (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
                   (undefined8 *)&stack0xffffffffffffff98,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                   param_3,param_4,param_5);
        auVar6 = extraout_q0_01;
      }
      else {
        *plVar1 = lVar3;
        plVar1[1] = (long)p_Var8;
        if (p_Var8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var8 + 1));
          auVar6 = extraout_q0_00;
        }
        *(long **)(in_x8 + 8) = plVar1 + 2;
      }
    }
    in_stack_ffffffffffffffa0 = p_Var8;
    if ((p_Var8 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Var8 + 1)), auVar6 = extraout_q0_02, lVar3 == 0)) {
      (*p_Var8->vftablePtr->__cxa_pure_virtual)
                (p_Var8,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
    }
  }
  for (puVar5 = (undefined1 *)(this->data).offset_0x20; (long *)puVar5 != &(this->data).offset_0x18;
      puVar5 = *(undefined1 **)(puVar5 + 8)) {
    lVar3 = *(long *)(*(long *)(puVar5 + 0x10) + 0x50);
    p_Var8 = *(__shared_weak_count **)(*(long *)(puVar5 + 0x10) + 0x58);
    in_stack_ffffffffffffff98 = lVar3;
    if (p_Var8 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var8 + 1));
      auVar6 = extraout_q0_03;
    }
    if (lVar3 != 0) {
      plVar1 = *(long **)(in_x8 + 8);
      if (plVar1 == *(long **)(in_x8 + 0x10)) {
                    /* try { // try from 00404444 to 0040444f has its CatchHandler @ 00404510 */
        std::__ndk1::
        vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
        ::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>const&>
                  (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
                   (undefined8 *)&stack0xffffffffffffff98,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                   param_3,param_4,param_5);
        auVar6 = extraout_q0_05;
      }
      else {
        *plVar1 = lVar3;
        plVar1[1] = (long)p_Var8;
        if (p_Var8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var8 + 1));
          auVar6 = extraout_q0_04;
        }
        *(long **)(in_x8 + 8) = plVar1 + 2;
      }
    }
    in_stack_ffffffffffffffa0 = p_Var8;
    if ((p_Var8 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Var8 + 1)), auVar6 = extraout_q0_06, lVar3 == 0)) {
      (*p_Var8->vftablePtr->__cxa_pure_virtual)
                (p_Var8,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
    }
  }
  if (4 < (*(uint *)(PTR_channel_005230b0 + 0x10) & 0xf)) {
    auVar6._8_8_ = "{} found {} room entities";
    auVar6._0_8_ = 5;
    auVar7._8_8_ = "getAllRoomEntityData";
    auVar7._0_8_ = 0x19;
                    /* try { // try from 004044ac to 004044d3 has its CatchHandler @ 00404504 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
    ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
              (PTR_channel_005230b0,auVar6,auVar7,0x14,*(long *)(in_x8 + 8) - *(long *)in_x8 >> 4,
               param_5,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0
               ,puVar4,(uint)unaff_x29,unaff_x30,unaff_x25,in_stack_ffffffffffffffc8,unaff_x24,
               unaff_x23,unaff_x22);
  }
  if (*(undefined8 **)(lVar2 + 0x28) == puVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00404980  OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds() const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds
          (RoomEntityContainer *param_1,undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = param_11;
  getAllRoomEntityIds((RoomEntityContainer *)(this + -200),auVar1,param_13,param_14,param_15,
                      param_16,param_17,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                      in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                      in_stack_00000038,in_stack_00000040,in_stack_00000048);
  return;
}


// ==== 00404988  OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId(unsigned int)
   const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId
          (RoomEntityContainer *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this,uint param_11)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  long in_stack_00000018;
  uint in_stack_00000020;
  
  auVar1._4_4_ = 0;
  auVar1._0_4_ = param_11;
  auVar1._8_8_ = in_x2;
  auVar2._8_8_ = in_x4;
  auVar2._0_8_ = in_x3;
  getRoomEntityDataFromId
            ((RoomEntityContainer *)(this + -200),auVar1,auVar2,in_x5,in_x6,in_x7,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020);
  return;
}


// ==== 00404990  OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid  size=156

/* OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid
          (RoomEntityContainer *param_1_00,RoomEntityContainer *this,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  long *in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  long *local_38;
  __shared_weak_count *local_30;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  SpatialAnchorContainer::getAnchorByUuid((SpatialAnchorContainer *)this,param_3,in_x2,in_x3);
  if (local_38 == (long *)0x0) {
    param_1_00->vftablePtr = (RoomEntityContainer_vftable_for_SpatialAnchorContainer *)0x0;
    (param_1_00->data).offset_0x0 = 0;
  }
  else {
                    /* try { // try from 004049c8 to 004049cf has its CatchHandler @ 00404a2c */
    (**(code **)(*local_38 + 0x38))(param_1_00);
  }
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar2 == 0)) {
    (*local_30->vftablePtr->__cxa_pure_virtual)
              (local_30,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00404a6c  OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid
          (RoomEntityContainer *param_1_00,RoomEntityContainer *this,long *param_3)

{
  getRoomEntityDataFromUuid(param_1_00,this + -200,param_3);
  return;
}


// ==== 00404dac  OVR::Guardian::RoomEntityContainer::generateJsonObjects  size=708

/* OVR::Guardian::RoomEntityContainer::generateJsonObjects(gsl::not_null<ksJson*>) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::generateJsonObjects
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          RoomEntityContainer *this,long *param_10,uint *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  __shared_weak_count *this_00;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  RoomEntityContainer *pRVar10;
  undefined1 extraout_q0 [16];
  undefined1 auVar11 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  char *local_70;
  long local_68;
  
  auVar11._8_8_ = param_10;
  auVar11._0_8_ = this;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pRVar10 = *(RoomEntityContainer **)(this + 0x10);
  if (pRVar10 != this + 8) {
    do {
      puVar1 = *(uint **)(*(long *)(pRVar10 + 0x10) + 0x50);
      this_00 = *(__shared_weak_count **)(*(long *)(pRVar10 + 0x10) + 0x58);
      if (this_00 != (__shared_weak_count *)0x0) {
        lVar4 = FUN_00506170(1,(long *)(this_00 + 1));
        auVar11._8_8_ = extraout_x1;
        auVar11._0_8_ = lVar4;
      }
      if (puVar1 != (uint *)0x0) {
        if (param_10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00333afc(auVar11._0_8_,auVar11._8_8_,param_11,param_12,param_13,param_14,param_15,
                       param_16);
        }
                    /* try { // try from 00404e1c to 00404e87 has its CatchHandler @ 00405074 */
        plVar5 = FUN_002feb18(param_10,"");
        if (plVar5 != (long *)0x0) {
          FUN_002ff0c4(plVar5,0);
          *(undefined4 *)(plVar5 + 2) = 7;
        }
        plVar6 = FUN_002feb18(plVar5,"version");
        if (plVar6 != (long *)0x0) {
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 3;
          plVar6[1] = 6;
        }
        plVar6 = FUN_002feb18(plVar5,"ovrUuid");
                    /* try { // try from 00404e90 to 00404e97 has its CatchHandler @ 00405070 */
        FUN_002debcc(local_80,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long)(puVar1 + 2),extraout_x1_00,param_11,param_12,param_13,param_14,param_15,
                     param_16);
        pcVar9 = (char *)((ulong)local_80 | 1);
        if (((byte)local_80[0] & 1) != 0) {
          pcVar9 = local_70;
        }
        if (plVar6 != (long *)0x0) {
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 6;
          sVar7 = strlen(pcVar9);
          pcVar8 = (char *)malloc((long)((int)sVar7 + 1));
          plVar6[1] = (long)pcVar8;
          strcpy(pcVar8,pcVar9);
        }
        if (((byte)local_80[0] & 1) != 0) {
          operator_delete(local_70);
        }
                    /* try { // try from 00404eec to 00404fa7 has its CatchHandler @ 00405074 */
        plVar6 = FUN_002feb18(plVar5,"roomEntityId");
        if (plVar6 != (long *)0x0) {
          uVar2 = *puVar1;
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 4;
          plVar6[1] = (ulong)uVar2;
        }
        JSONUtils::WriteUint32ArrayToJson((long)plVar5,"keySurfaceIds",(undefined8 *)(puVar1 + 6));
        JSONUtils::WriteUint32ArrayToJson
                  ((long)plVar5,"orderedWallSurfaceIds",(undefined8 *)(puVar1 + 0xc));
        JSONUtils::WriteUint32ArrayToJson((long)plVar5,"surfaceIds",(undefined8 *)(puVar1 + 0x12));
        JSONUtils::WritePosefToJson((long)plVar5,"worldFromLocal",(float *)(puVar1 + 0x18));
        JSONUtils::WritePosefArrayToJson
                  ((long)plVar5,"localFromAnchors",(undefined8 *)(puVar1 + 0x20));
        param_11 = puVar1 + 0x26;
        JSONUtils::WriteVector3fArrayToJson((long)plVar5,"keypoints",(long *)param_11);
        plVar5 = FUN_002feb18(plVar5,"roomType");
        if ((puVar1[0x2c] & 1) == 0) {
          pcVar9 = (char *)((long)puVar1 + 0xb1);
        }
        else {
          pcVar9 = *(char **)(puVar1 + 0x30);
        }
        auVar11._8_8_ = extraout_x1_01;
        auVar11._0_8_ = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_002ff0c4(plVar5,0);
          *(undefined4 *)(plVar5 + 2) = 6;
          sVar7 = strlen(pcVar9);
          pcVar8 = (char *)malloc((long)((int)sVar7 + 1));
          plVar5[1] = (long)pcVar8;
          pcVar9 = strcpy(pcVar8,pcVar9);
          auVar11._8_8_ = extraout_x1_02;
          auVar11._0_8_ = pcVar9;
        }
      }
      if (this_00 != (__shared_weak_count *)0x0) {
        lVar4 = FUN_005061a0(-1,(long *)(this_00 + 1));
        auVar11._8_8_ = extraout_x1_03;
        auVar11._0_8_ = lVar4;
        if (lVar4 == 0) {
          (*this_00->vftablePtr->__cxa_pure_virtual)
                    (this_00,extraout_x1_03,param_11,param_12,param_13,param_14,param_15,param_16);
          auVar11 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
        }
      }
      pRVar10 = *(RoomEntityContainer **)(pRVar10 + 8);
    } while (pRVar10 != this + 8);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


