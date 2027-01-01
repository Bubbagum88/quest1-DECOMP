// ipc-sdk-telemetry-prefs part 4 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003270fc  GuardianLifecycleMgr::TransitionToRunning  [checklist]
//   00327270  GuardianLifecycleMgr::TransitionToSuspended  [checklist]
//   00327448  GuardianLifecycleMgr::TickSuspended  [checklist]
//   003417c8  GuardianPreferenceStoreListener__FUN_003417c8  [neighbor]
//   003415f4  GuardianPrefs::InitListener  [checklist]
//   00341b6c  GuardianPrefs::ReadBool  [checklist]
//   00341bd0  GuardianPrefs::ReadDouble  [checklist]
//   00341c30  GuardianPrefs::ReadInt  [checklist]
//   00341c94  GuardianPrefs::ReadFloat  [checklist]
//   00341d00  GuardianPrefs::WriteBool  [checklist]
//   00341d78  GuardianPrefs::WriteFloat  [checklist]
//   00341de4  GuardianPrefs::WriteString  [checklist]
//   003b2a44  GuardianRuntime::PushBoundaryPolygon  [checklist]
//   003ba6c4  GuardianRuntimeEvents::OnPackageChanged  [checklist]
//   003baae0  GuardianRuntimeEvents::OnSuspendResume  [checklist]
//   003baf20  GuardianRuntimeEvents::OnForceShowGuardian  [checklist]
//   003bb31c  GuardianRuntimeEvents::OnActiveClientDestroyed  [checklist]
//   003fb03c  GuardianSdkClient::ReceiveBroadcastInitEvent  [checklist]
//   003f10b0  GuardianSdkRpc::SignatureHashSetConfigParam  [checklist]
//   003f1c68  GuardianSdkRpc::SignatureHashSetConfigParamNoReply  [checklist]
//   003f570c  GuardianSdkRpc::SignatureHashGetSurfaceData  [checklist]
//   003f6b60  GuardianSdkRpc::SignatureHashSurfaceTransform  [checklist]
//   003faab0  GuardianSdkRpc::SignatureHashForceGuardianVisible  [checklist]
//   003f0ab8  GuardianSdkServer::OnClientConnected  [checklist]
//   003f0bf8  GuardianSdkServer::OnClientDisconnected  [checklist]
//   003f1e20  GuardianSdkServer::DispatchRpc  [checklist]
//   003f6d18  GuardianSdkServer::DispatchAddGuardianSurface  [checklist]
//   003fac68  GuardianSdkServer::DispatchRpc  [checklist]
//   003ac338  GuardianSettings::GetCachedId  [checklist]
//   003e8854  GuardianSettingsConfig::RegisterIpcType  [checklist]
//   003a6f9c  GuardianStorage::InitOnce  [checklist]
//   002f2e64  GuardianSystem::Start  [checklist]
//   002f33ac  GuardianSystem::UpdateComponents  [checklist]
//   003a39b8  GuardianSystem::SetHeadsetTypeFromProductName  [checklist]
//   003a3c70  GuardianSystem::InitResources  [checklist]
//   003a3ee8  GuardianSystem::UpdateOrTeardownHook  [checklist]
//   003a3f78  GuardianSystem::Resume  [checklist]
//   003a4344  GuardianSystem::ShutdownResources  [checklist]
//   003a45a0  GuardianSystem::InitGl  [checklist]
//   003a4b94  GuardianSystem::ShutdownGl  [checklist]
//   003a4de4  GuardianSystem__FUN_003a4de4  [neighbor]
//   003a52d4  GuardianSystem::ThreadEntryWrapper  [checklist]
//   003a52ec  GuardianSystem::ThreadEntry  [checklist]
//   003a5464  GuardianSystem::ThreadMain  [checklist]
//   003a5740  GuardianSystem__FUN_003a5740  [neighbor]
//   003a5ef8  GuardianSystem__FUN_003a5ef8  [neighbor]
//   003a6428  GuardianSystem__FUN_003a6428  [neighbor]
//   003a6570  GuardianSystem__FUN_003a6570  [neighbor]
//   003a66b8  GuardianSystem__FUN_003a66b8  [neighbor]

// ==== 003270fc  OVR::Guardian::GuardianLifecycleMgr::vfunction6  size=344

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction6
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  ulong __n;
  char *pcVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(int *)&this[1].data.field_0x20 != 0) || (*(int *)&this[1].data.field_0x24 != 3))
  goto LAB_00327220;
  local_70 = 
  "virtual void OVR::Guardian::GuardianLifecycleMgr::OnSystemLifecycleSuspendedToRunning()";
  uStack_68 = 0x57;
  auVar5 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                        param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,__n,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n != 0) goto LAB_003271a0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar4,__n,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
LAB_003271a0:
    memcpy(pvVar3,auVar5._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
                    /* try { // try from 003271cc to 003271e3 has its CatchHandler @ 00327254 */
  pcVar2 = "[%s] Starting running state";
  auVar5 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianLifecycleMgr.cpp",
                        "[%s] Starting running state",pvVar3,param_3,param_4,param_5,param_6);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
    auVar5 = extraout_q0_00;
  }
  FUN_00326c24(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,6,pcVar2,pvVar3,param_3,
               param_4,param_5,param_6);
  (**(code **)(**(long **)&this->data + 0x238))();
  (**(code **)(**(long **)&this->data + 0x198))();
LAB_00327220:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00327270  OVR::Guardian::GuardianLifecycleMgr::vfunction7  size=420

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction7
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x0;
  mutex *pmVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined8 extraout_x1_01;
  char *pcVar6;
  char *pcVar7;
  void *pvVar8;
  ulong uVar9;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar10 [16];
  char *local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(int *)&this[1].data.field_0x20 != 3) || (*(int *)&this[1].data.field_0x24 != 0))
  goto LAB_003273dc;
  local_88 = 
  "virtual void OVR::Guardian::GuardianLifecycleMgr::OnSystemLifecycleRunningToSuspended(const long long)"
  ;
  uStack_80 = 0x66;
  auVar10 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_88,
                         param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  uVar4 = auVar10._8_8_;
  if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_78,uVar4,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  }
  if (uVar4 < 0x17) {
    pvVar8 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar10._8_4_ << 1));
    if (uVar4 != 0) goto LAB_0032731c;
  }
  else {
    uVar9 = uVar4 + 0x10 & 0xfffffffffffffff0;
    pvVar8 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar9,uVar4,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    local_78 = uVar9 | 1;
    local_70 = uVar4;
    local_68 = pvVar8;
LAB_0032731c:
    memcpy(pvVar8,auVar10._0_8_,uVar4);
  }
  *(undefined1 *)((long)pvVar8 + uVar4) = 0;
  pvVar8 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar8 = local_68;
  }
                    /* try { // try from 00327348 to 0032735f has its CatchHandler @ 00327418 */
  pcVar6 = "[%s] Starting suspension";
  uVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianLifecycleMgr.cpp",
                       "[%s] Starting suspension",pvVar8,param_3,param_4,param_5,param_6);
  uVar5 = extraout_x1;
  auVar10 = extraout_q0_00;
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
    uVar2 = extraout_x0;
    uVar5 = extraout_x1_00;
    auVar10 = extraout_q0_01;
  }
  pmVar3 = (mutex *)FUN_002cd194(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar2,uVar5,
                                 (undefined **)pcVar6,pvVar8,param_3,param_4,param_5,param_6);
  FUN_002fea20(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar3,0x2242a9,pcVar6,
               pvVar8,param_3,param_4,param_5,param_6);
  pcVar7 = "Suspend : %lld";
  FUN_00327064((char *)&local_78,extraout_x1_01,pcVar6,"Suspend : %lld",param_1._0_8_,param_4,
               param_5,param_6);
  uVar4 = ATrace_isEnabled();
  auVar10 = extraout_q0_03;
  if ((uVar4 & 1) != 0) {
    auVar10 = ATrace_beginSection(&local_78);
  }
                    /* try { // try from 003273a8 to 003273d3 has its CatchHandler @ 00327430 */
  FUN_00326c24(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,5,pcVar6,pcVar7,
               param_1._0_8_,param_4,param_5,param_6);
  (**(code **)(**(long **)&this->data + 0x238))();
  (**(code **)(**(long **)&this->data + 400))();
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 003273d8 to 003273db has its CatchHandler @ 00327414 */
    ATrace_endSection();
  }
LAB_003273dc:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00327448  OVR::Guardian::GuardianLifecycleMgr::vfunction8  size=76

ulong __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction8
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,undefined8 param_10,undefined **param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  mutex *pmVar2;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  if (*(int *)&this[1].data.field_0x20 == 3) {
    pmVar2 = (mutex *)FUN_002cd194(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,
                                   param_1._0_8_,(undefined **)param_1._8_8_,param_2,param_3,param_4
                                   ,param_5,param_6);
    auVar3 = FUN_002fea20(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar2,0x2242c7,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    uVar1 = FUN_00326c24(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,4,param_1._8_8_
                         ,param_2,param_3,param_4,param_5,param_6);
    return (ulong)uVar1;
  }
  return (ulong)this;
}


// ==== 003417c8  FUN_003417c8  size=104

void FUN_003417c8(long param_1)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *this;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x70))();
    this = *(__shared_weak_count **)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar1 = FUN_005061a0(-1,(long *)(this + 1)), lVar1 == 0)) {
      (*this->vftablePtr->__cxa_pure_virtual)(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
  }
  *(undefined8 *)(param_1 + 0xa0) = 0;
  return;
}


// ==== 003415f4  src_GuardianPreferenceStoreListener__003415f4  size=400

void src_GuardianPreferenceStoreListener__003415f4
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 *param_10,long param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 extraout_x1;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  __shared_weak_count *this;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  long local_80;
  long lStack_78;
  undefined8 local_70;
  code *local_68;
  long local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar6 = (long *)*param_10;
  lVar4 = param_10[1];
  lVar5 = param_11;
  if (lVar4 != 0) {
    FUN_00506170(1,(long *)(lVar4 + 8));
    param_1 = extraout_q0;
  }
  this = (__shared_weak_count *)param_9[0xe];
  param_9[0xd] = (long)plVar6;
  param_9[0xe] = lVar4;
  if (this != (__shared_weak_count *)0x0) {
    lVar4 = FUN_005061a0(-1,(long *)(this + 1));
    param_1 = extraout_q0_00;
    if (lVar4 == 0) {
      (*this->vftablePtr->__cxa_pure_virtual)
                (this,extraout_x1,lVar5,param_12,param_13,param_14,param_15,param_16);
      param_1 = std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    plVar6 = (long *)param_9[0xd];
  }
  param_9[0x14] = param_11;
  if (plVar6 == (long *)0x0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to initialize PreferencesManager",param_12
                 ,param_13,param_14,param_15,param_16);
  }
  else {
    local_60 = 0;
    local_58 = (undefined8 *)0x0;
    local_50 = (undefined8 *)0x0;
    puVar7 = (undefined8 *)param_9[10];
    puVar1 = (undefined8 *)param_9[0xb];
    if (puVar7 != puVar1) {
      while( true ) {
        puVar3 = local_58;
        if (local_58 < local_50) {
                    /* try { // try from 003416a0 to 003416a7 has its CatchHandler @ 003417b0 */
          param_1 = FUN_00342498(local_58,(char *)*puVar7);
          local_58 = puVar3 + 4;
        }
        else {
                    /* try { // try from 003416b4 to 003416bf has its CatchHandler @ 003417a8 */
          param_1 = FUN_0034237c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &local_60,puVar7,lVar5,param_12,param_13,param_14,param_15,param_16
                                );
        }
        if (puVar1 + -1 == puVar7) break;
        puVar7 = puVar7 + 1;
      }
      plVar6 = (long *)param_9[0xd];
    }
    lStack_78 = (long)local_58 - local_60 >> 5;
    local_70 = 0;
    local_68 = (code *)0x0;
    local_80 = local_60;
                    /* try { // try from 0034171c to 0034173b has its CatchHandler @ 00341788 */
    (**(code **)(*plVar6 + 0x68))(plVar6,param_9,&local_80);
    (**(code **)(*param_9 + 0x80))(param_9);
    if (local_68 != (code *)0x0) {
                    /* try { // try from 0034174c to 0034174f has its CatchHandler @ 00341784 */
      (*local_68)(local_80,lStack_78,local_70);
    }
    FUN_003422e4(&local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00341b6c  src_GuardianPreferenceStoreListener__00341b6c  size=100

void src_GuardianPreferenceStoreListener__00341b6c
               (long param_1,undefined8 param_2,byte *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x148))();
    if ((int)uVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get boolean value for key %s",param_2
                   ,param_5,param_6,param_7,param_8);
      return;
    }
    *param_3 = (byte)((ulong)uVar1 >> 0x20) & 1;
  }
  return;
}


// ==== 00341bd0  src_GuardianPreferenceStoreListener__00341bd0  size=96

void src_GuardianPreferenceStoreListener__00341bd0
               (long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    iVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x130))();
    if (iVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get double value for key %s",param_2,
                   param_5,param_6,param_7,param_8);
      return;
    }
    *param_3 = extraout_x1;
  }
  return;
}


// ==== 00341c30  src_GuardianPreferenceStoreListener__00341c30  size=100

void src_GuardianPreferenceStoreListener__00341c30
               (long param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x128))();
    if ((int)uVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get integer value for key %s",param_2
                   ,param_5,param_6,param_7,param_8);
      return;
    }
    *param_3 = (int)((ulong)uVar1 >> 0x20);
  }
  return;
}


// ==== 00341c94  src_GuardianPreferenceStoreListener__00341c94  size=100

void src_GuardianPreferenceStoreListener__00341c94
               (long param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x150))();
    if ((int)uVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get float value for key %s",param_2,
                   param_5,param_6,param_7,param_8);
      return;
    }
    *param_3 = (int)((ulong)uVar1 >> 0x20);
  }
  return;
}


// ==== 00341d00  src_GuardianPreferenceStoreListener__00341d00  size=120

void src_GuardianPreferenceStoreListener__00341d00
               (long param_1,undefined8 param_2,uint param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  int iVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x68);
  if ((plVar3 != (long *)0x0) &&
     (iVar2 = (**(code **)(*plVar3 + 0x118))(plVar3,param_2,param_3 & 1), iVar2 != 0)) {
    pcVar1 = "True";
    if ((param_3 & 1) == 0) {
      pcVar1 = "False";
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to set boolean value %s for key %s",pcVar1
                 ,param_2,param_6,param_7,param_8);
    return;
  }
  return;
}


// ==== 00341d78  src_GuardianPreferenceStoreListener__00341d78  size=108

void src_GuardianPreferenceStoreListener__00341d78
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  
  if ((*(long **)(param_1 + 0x68) != (long *)0x0) &&
     (iVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x120))(), iVar1 != 0)) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to set float value %f for key %s",param_2,
                 param_5,param_6,param_7,param_8);
    return;
  }
  return;
}


// ==== 00341de4  src_GuardianPreferenceStoreListener__00341de4  size=128

void src_GuardianPreferenceStoreListener__00341de4
               (long param_1,undefined8 param_2,byte *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long *plVar2;
  byte *pbVar3;
  
  plVar2 = *(long **)(param_1 + 0x68);
  if (plVar2 != (long *)0x0) {
    pbVar3 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar3 = param_3 + 1;
    }
    iVar1 = (**(code **)(*plVar2 + 0x108))(plVar2,param_2,pbVar3);
    if (iVar1 != 0) {
      pbVar3 = param_3 + 1;
      if ((*param_3 & 1) != 0) {
        pbVar3 = *(byte **)(param_3 + 0x10);
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to set float value %s for key %s",pbVar3
                   ,param_2,param_6,param_7,param_8);
      return;
    }
  }
  return;
}


// ==== 003b2a44  OVR::Guardian::GuardianSystem::vfunction65  size=892

void __thiscall
OVR::Guardian::GuardianSystem::vfunction65
          (GuardianSystem *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined1 param_5 [16],undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *puVar1;
  __shared_weak_count_vftable *p_Var2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  __shared_weak_count *p_Var12;
  __shared_weak_count *p_Var13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  char *pcVar17;
  ~__shared_weak_count **pp_Var18;
  __shared_weak_count_vftable *p_Var19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined4 uVar20;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar21;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar22;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  float in_s1;
  float fVar23;
  undefined4 in_register_00005024;
  undefined4 uVar24;
  undefined8 in_register_00005028;
  float in_s2;
  undefined4 in_register_00005044;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 uVar25;
  undefined4 in_s4;
  float fVar26;
  undefined4 in_register_00005084;
  undefined4 uVar27;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  __shared_weak_count *local_80;
  __shared_weak_count *p_Stack_78;
  undefined8 local_70;
  char local_64 [4];
  __shared_weak_count *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  plVar14 = (long *)(this->data).offset_0x50;
  plVar14 = (long *)(**(code **)(*plVar14 + 0x58))(plVar14,param_1._0_8_);
  (**(code **)(*plVar14 + 0x150))(&local_60);
  p_Var13 = uStack_58;
  p_Var12 = local_60;
  pcVar17 = (char *)param_1._8_8_;
  if ((uStack_58 != (__shared_weak_count *)0x0) &&
     (lVar15 = FUN_005061a0(-1,(long *)(uStack_58 + 1)), pcVar17 = (char *)param_1._8_8_,
     lVar15 == 0)) {
    (*p_Var13->vftablePtr->__cxa_pure_virtual)
              (p_Var13,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
    pcVar17 = (char *)param_1._8_8_;
  }
  if (p_Var12 != (__shared_weak_count *)0x0) {
    puVar1 = &this[0x24].data.field_0x218;
    iVar3 = *(int *)puVar1;
    if (-1 < iVar3) {
      plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
      (**(code **)(*plVar14 + 0x150))(&local_60);
      p_Var12 = uStack_58;
      p_Var19 = local_60[0x1e].vftablePtr;
      p_Var2 = local_60[0x1f].vftablePtr;
      if ((uStack_58 != (__shared_weak_count *)0x0) &&
         (lVar15 = FUN_005061a0(-1,(long *)(uStack_58 + 1)), lVar15 == 0)) {
        (*p_Var12->vftablePtr->__cxa_pure_virtual)
                  (p_Var12,extraout_x1_00,pcVar17,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
      }
      if (iVar3 < (int)((ulong)((long)p_Var2 - (long)p_Var19) >> 3) * -0x55555555) {
        plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
        (**(code **)(*plVar14 + 0x150))(&local_60);
        iVar3 = *(int *)puVar1;
        p_Var19 = local_60[0x1e].vftablePtr;
        uVar24 = extraout_s0;
        uVar27 = extraout_var;
        uVar25 = extraout_var_05;
        if ((uStack_58 != (__shared_weak_count *)0x0) &&
           (lVar15 = FUN_005061a0(-1,(long *)(uStack_58 + 1)), uVar24 = extraout_s0_00,
           uVar27 = extraout_var_00, uVar25 = extraout_var_06, lVar15 == 0)) {
          (*uStack_58->vftablePtr->__cxa_pure_virtual)
                    (uStack_58,extraout_x1_01,pcVar17,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4);
          std::__ndk1::__shared_weak_count::__release_weak(uStack_58);
          uVar24 = extraout_s0_01;
          uVar27 = extraout_var_01;
          uVar25 = extraout_var_07;
        }
        local_60 = (__shared_weak_count *)0x0;
        uStack_58 = (__shared_weak_count *)0x0;
        local_50 = 0;
        local_64[0] = '\0';
        pp_Var18 = &p_Var19->~__shared_weak_count + (long)iVar3 * 3;
        auVar5._4_4_ = uVar27;
        auVar5._0_4_ = uVar24;
        auVar5._8_8_ = uVar25;
                    /* try { // try from 003b2b9c to 003b2ba3 has its CatchHandler @ 003b2dc0 */
        FUN_003b2e20(auVar5,CONCAT44(in_register_00005024,in_s1),
                     CONCAT44(in_register_00005044,in_s2),in_d3,CONCAT44(in_register_00005084,in_s4)
                     ,in_d5,in_d6,in_d7,&local_80,(undefined8 *)*pp_Var18,(undefined8 *)pp_Var18[1],
                     param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
        auVar11._8_8_ = p_Stack_78;
        auVar11._0_8_ = local_80;
        uStack_58 = p_Stack_78;
        local_60 = local_80;
        local_50 = local_70;
                    /* try { // try from 003b2bbc to 003b2bf7 has its CatchHandler @ 003b2dc8 */
        pcVar17 = local_64;
        param_2._0_8_ = 2;
        param_2._8_8_ = 0;
        param_3._0_8_ = 0;
        auVar9._4_4_ = in_register_00005044;
        auVar9._0_4_ = in_s2;
        auVar9._8_8_ = in_register_00005048;
        uVar16 = FUN_003b7b34(auVar11,CONCAT44(in_register_00005024,in_s1),auVar9,in_d3,
                              CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,
                              (long *)&this[0x24].data.field_0x278,&local_60,(undefined **)pcVar17,2
                              ,0,0,param_3._8_8_,param_4);
        if ((uVar16 & 1) == 0) {
                    /* try { // try from 003b2c1c to 003b2c33 has its CatchHandler @ 003b2dc8 */
          pcVar17 = "runtimeServiceSDKClient_.SetGuardianPolygon call FAILED";
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "runtimeServiceSDKClient_.SetGuardianPolygon call FAILED",param_2._0_8_,
                       param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
        }
        else if (local_64[0] == '\0') {
          pcVar17 = "runtimeServiceSDKClient_.SetGuardianPolygon response FAILED";
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "runtimeServiceSDKClient_.SetGuardianPolygon response FAILED",param_2._0_8_,
                       param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
        }
        if (local_60 != (__shared_weak_count *)0x0) {
          uStack_58 = local_60;
          operator_delete(local_60);
        }
      }
    }
    uVar24 = (undefined4)in_d3;
    local_64[0] = 0;
    plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
    (**(code **)(*plVar14 + 0x150))(&local_80);
    p_Var12 = local_80;
    auVar6._4_4_ = extraout_var_02;
    auVar6._0_4_ = extraout_s0_02;
    auVar6._8_8_ = extraout_var_08;
    auVar8._4_4_ = in_register_00005024;
    auVar8._0_4_ = in_s1;
    auVar8._8_8_ = in_register_00005028;
                    /* try { // try from 003b2c74 to 003b2c77 has its CatchHandler @ 003b2de4 */
    FUN_002d1ec8(auVar6,auVar8,in_s2,uVar24,(float *)((long)&local_80[0x19].vftablePtr + 4),
                 (undefined8 *)((long)&local_80[2].vftablePtr + 4));
    p_Var13 = p_Stack_78;
    uVar25 = *(undefined8 *)((long)&p_Var12[0x1b].vftablePtr + 4);
    fVar26 = *(float *)((long)&p_Var12[0x1c].vftablePtr + 4);
    uVar27 = 0;
    fVar23 = in_s2 + fVar26;
    uVar24 = 0;
    local_60 = (__shared_weak_count *)
               CONCAT44(in_s1 + (float)((ulong)uVar25 >> 0x20),extraout_s0_03 + (float)uVar25);
    uStack_58 = (__shared_weak_count *)CONCAT44(uStack_58._4_4_,fVar23);
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar15 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar15 == 0)) {
      (*p_Var13->vftablePtr->__cxa_pure_virtual)
                (p_Var13,extraout_x1_02,pcVar17,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
    }
    plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
    (**(code **)(*plVar14 + 0x150))(&local_80);
    p_Var12 = p_Stack_78;
    uStack_58 = (__shared_weak_count *)
                CONCAT44(*(undefined4 *)&local_80[1].vftablePtr,(undefined4)uStack_58);
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar15 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar15 == 0)) {
      (*p_Var12->vftablePtr->__cxa_pure_virtual)
                (p_Var12,extraout_x1_03,pcVar17,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
    }
    plVar14 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
    (**(code **)(*plVar14 + 0x150))(&local_80);
    uVar20 = *(undefined4 *)&local_80[2].vftablePtr;
    uVar21 = 0;
    uVar22 = 0;
    local_50 = CONCAT44(local_50._4_4_,uVar20);
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar15 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), uVar20 = extraout_s0_04,
       uVar21 = extraout_var_03, uVar22 = extraout_var_09, lVar15 == 0)) {
      (*p_Stack_78->vftablePtr->__cxa_pure_virtual)
                (p_Stack_78,extraout_x1_04,pcVar17,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
      uVar20 = extraout_s0_05;
      uVar21 = extraout_var_04;
      uVar22 = extraout_var_10;
    }
    auVar7._4_4_ = uVar21;
    auVar7._0_4_ = uVar20;
    auVar7._8_8_ = uVar22;
    auVar10._4_4_ = in_register_00005044;
    auVar10._0_4_ = in_s2;
    auVar10._8_8_ = in_register_00005048;
    FUN_003b841c(auVar7,CONCAT44(uVar24,fVar23),auVar10,uVar25,CONCAT44(uVar27,fVar26),in_d5,in_d6,
                 in_d7,(long *)&this[0x24].data.field_0x278,&local_60,(undefined **)local_64,2,0,0,
                 param_3._8_8_,param_4);
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ba6c4  src_GuardianSystem__003ba6c4  size=352

void src_GuardianSystem__003ba6c4
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  ulong __n;
  byte *pbVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_9 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::PackageChangeEventData &) const"
  ;
  uStack_78 = 0x90;
  auVar7 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_80,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003ba76c;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,
                          __n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_70 = uVar6 | 1;
    local_68 = __n;
    local_60 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003ba76c:
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pbVar3 = *(byte **)(param_10 + 0x10);
  pvVar5 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar5 = local_60;
  }
  if ((*param_10 & 1) == 0) {
    pbVar3 = param_10 + 1;
  }
  pbVar1 = param_10 + 0x19;
  if ((param_10[0x18] & 1) != 0) {
    pbVar1 = *(byte **)(param_10 + 0x28);
  }
                    /* try { // try from 003ba7b0 to 003ba7c7 has its CatchHandler @ 003ba824 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.PackageChangeEvent: package=[%s], process=[%s]",pvVar5
               ,pbVar3,pbVar1,param_15,param_16);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  (**(code **)(*plVar4 + 0x98))(plVar4,param_10 + 0x18);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003baae0  src_GuardianSystem__003baae0  size=372

void src_GuardianSystem__003baae0
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_9 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::SuspendResumeEventData &) const"
  ;
  uStack_78 = 0x90;
  auVar6 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_80,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  uVar2 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,uVar2,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (uVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar2 == 0) goto LAB_003bab88;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,
                          uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    local_70 = uVar5 | 1;
    local_68 = uVar2;
    local_60 = pvVar4;
  }
  memcpy(pvVar4,auVar6._0_8_,uVar2);
LAB_003bab88:
  *(undefined1 *)((long)pvVar4 + uVar2) = 0;
  uVar2 = (ulong)*param_10;
  pvVar4 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar4 = local_60;
  }
                    /* try { // try from 003baba8 to 003babbf has its CatchHandler @ 003bac64 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.SuspendResumeEvent: %i",pvVar4,uVar2,param_14,param_15
               ,param_16);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  src_JniUtils__00317c04
            (&local_70,(long *)plVar3[0x1e],
             "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",500,uVar2,param_14,
             param_15,param_16);
  if (*param_10 == 0) {
    (**(code **)(*plVar3 + 0x30))(plVar3,local_68);
  }
  else {
                    /* try { // try from 003babfc to 003bac13 has its CatchHandler @ 003bac54 */
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  src_JniUtils__00317c80(&local_70);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003baf20  src_GuardianSystem__003baf20  size=320

void src_GuardianSystem__003baf20
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined1 *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  ulong __n;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_9 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::ForceShowGuardianEventData &) const"
  ;
  uStack_78 = 0x94;
  auVar6 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_80,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  __n = auVar6._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar6._8_8_ = extraout_var;
    auVar6._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,__n,param_11
               ,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar6._8_4_ << 1));
    if (__n == 0) goto LAB_003bafc8;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    pvVar4 = operator_new(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,__n,
                          param_11,param_12,param_13,param_14,param_15,param_16);
    local_70 = uVar5 | 1;
    local_68 = __n;
    local_60 = pvVar4;
  }
  memcpy(pvVar4,auVar6._0_8_,__n);
LAB_003bafc8:
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar4 = local_60;
  }
                    /* try { // try from 003bafe4 to 003baffb has its CatchHandler @ 003bb060 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.ForceShowGuardianEvent",pvVar4,param_13,param_14,
               param_15,param_16);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  (**(code **)(*plVar3 + 0xc0))(*(undefined8 *)(param_10 + 8),plVar3,*param_10,param_10[0x10]);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003bb31c  src_GuardianSystem__003bb31c  size=352

void src_GuardianSystem__003bb31c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  ulong __n;
  byte *pbVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_9 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::ActiveClientDestroyedEventData &) const"
  ;
  uStack_78 = 0x98;
  auVar7 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_80,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003bb3c4;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,
                          __n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_70 = uVar6 | 1;
    local_68 = __n;
    local_60 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003bb3c4:
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pbVar3 = *(byte **)(param_10 + 0x10);
  pvVar5 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar5 = local_60;
  }
  if ((*param_10 & 1) == 0) {
    pbVar3 = param_10 + 1;
  }
  pbVar1 = param_10 + 0x19;
  if ((param_10[0x18] & 1) != 0) {
    pbVar1 = *(byte **)(param_10 + 0x28);
  }
                    /* try { // try from 003bb408 to 003bb41f has its CatchHandler @ 003bb47c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.ActiveClientDestroyedEventData: package=[%s], process=[%s]"
               ,pvVar5,pbVar3,pbVar1,param_15,param_16);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  (**(code **)(*plVar4 + 0x150))(plVar4,param_10 + 0x18);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fb03c  reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::vfunction3  size=224

uint __thiscall
reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::vfunction3
          (EventHandler<gssdk::BroadcastInitGuardianServiceEventData> *this,undefined1 param_1 [16],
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
  undefined8 unaff_x19;
  undefined8 unaff_x20;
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
  undefined4 in_stack_ffffffffffffffb0;
  undefined4 uVar8;
  int iVar9;
  undefined8 in_stack_ffffffffffffffd8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)FUN_003e7a48(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (plVar4 != (long *)0x0) {
    iVar9 = 0;
    uVar2 = FUN_002f5ff8((long *)param_1._0_8_,&stack0xffffffffffffffb4,4);
    uVar3 = 0;
    if ((uVar2 & 1) == 0) goto LAB_003fb0e8;
    if ((int)plVar4[3] == iVar9) {
      uVar8 = CONCAT31((int3)((uint)in_stack_ffffffffffffffb0 >> 8),1);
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
                     param_5,CONCAT44(iVar9,uVar8),lVar5,unaff_x29,unaff_x30,unaff_x23,
                     in_stack_ffffffffffffffd8,unaff_x22,unaff_x21,unaff_x20,unaff_x19);
        }
        (**(code **)(*plVar4 + 0x30))(plVar4,&stack0xffffffffffffffb0);
      }
      goto LAB_003fb0e8;
    }
  }
  uVar3 = 0;
LAB_003fb0e8:
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f10b0  FUN_003f10b0  size=84

uint FUN_003f10b0(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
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
         FUN_003e7cd8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f1c68  FUN_003f1c68  size=84

uint FUN_003f1c68(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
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
  this = (TypeInfo_NoResponse *)
         FUN_003e7cd8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f570c  FUN_003f570c  size=84

uint FUN_003f570c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar5 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar5 = uVar5 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 3);
  puVar4 = FUN_003e74d4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                        extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar5 ^ *(uint *)(puVar4 + 0x18);
}


// ==== 003f6b60  FUN_003f6b60  size=84

uint FUN_003f6b60(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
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
         FUN_003e70b8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003faab0  FUN_003faab0  size=84

uint FUN_003faab0(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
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
         FUN_003e7e54(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f0ab8  gssdk::GuardianSDKServer::vfunction11  size=260

void __thiscall
gssdk::GuardianSDKServer::vfunction11
          (GuardianSDKServer *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,uint *param_10)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  __shared_weak_count *this_00;
  undefined8 uVar10;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  ulong unaff_x29;
  long *unaff_x30;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 uVar13;
  undefined7 in_stack_ffffffffffffffc1;
  ulong in_stack_ffffffffffffffe8;
  undefined1 *puVar5;
  
  puVar5 = &stack0xffffffffffffffb0;
  lVar2 = tpidr_el0;
  lVar9 = *(long *)(lVar2 + 0x28);
  lVar1 = param_1._0_8_ + 9;
  if ((*(byte *)(param_1._0_8_ + 8) & 1) != 0) {
    lVar1 = *(long *)(param_1._0_8_ + 0x18);
  }
  lVar8 = param_1._0_8_ + 0x21;
  if ((*(byte *)(param_1._0_8_ + 0x20) & 1) != 0) {
    lVar8 = *(long *)(param_1._0_8_ + 0x30);
  }
  __android_log_print(4,"REFLECT [RUNTIMEIPC]","GuardianSDKServer Client Connected %i, %s, %s",
                      *(undefined4 *)param_1._0_8_,lVar1);
  uVar13 = 1;
  uVar10 = *(undefined8 *)&this[1].data.field_0x978;
  uVar3 = *(uint *)param_1._0_8_;
  this_00 = *(__shared_weak_count **)&this[1].data.field_0x980;
  if (this_00 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this_00 + 1));
  }
                    /* try { // try from 003f0b4c to 003f0b63 has its CatchHandler @ 003f0bbc */
  puVar6 = &stack0xffffffffffffffc0;
  auVar11._4_4_ = 0;
  auVar11._0_4_ = uVar3;
  auVar11._8_8_ = &stack0xffffffffffffffb0;
  auVar12._8_8_ = lVar8;
  auVar12._0_8_ = 1;
  uVar7 = 1;
  uVar3 = reflect::WriterBuffer::~WriterBuffer
                    ((WriterBuffer *)this,auVar11,puVar6,auVar12,param_4,param_5,uVar10,this_00,
                     CONCAT71(in_stack_ffffffffffffffc1,uVar13),lVar9,unaff_x29,unaff_x30,unaff_x21,
                     in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,param_6);
  uVar4 = (ulong)uVar3;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (uVar4 = FUN_005061a0(-1,(long *)(this_00 + 1)), uVar4 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,puVar5,puVar6,uVar7,lVar8,param_4,param_5);
    uVar4 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar2 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 003f0bf8  gssdk::GuardianSDKServer::vfunction13  size=68

void __thiscall gssdk::GuardianSDKServer::vfunction13(GuardianSDKServer *this,undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = (long)param_1 + 9;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    lVar1 = *(long *)(param_1 + 6);
  }
  lVar2 = (long)param_1 + 0x21;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    lVar2 = *(long *)(param_1 + 0xc);
  }
  __android_log_print(4,"REFLECT [RUNTIMEIPC]","GuardianSDKServer Client Disconnected %i, %s, %s",
                      *param_1,lVar1,lVar2);
  return;
}


// ==== 003f1e20  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::vfunction3  size=620

uint __thiscall
reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::vfunction3
          (RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse> *this,
          undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],long *param_4,
          undefined *param_5,undefined *param_6,undefined8 param_7,undefined8 param_8,long param_9,
          ulong param_10,ulong param_11,ulong param_12,ulong param_13,ulong param_14,long *param_15,
          undefined *param_16,undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined *puVar12;
  long *plVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar18 [16];
  undefined8 in_stack_ffffffffffffff50;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  ulong uStack_80;
  ulong local_78;
  uint local_6c;
  long local_68;
  
  uVar10 = param_3._8_8_;
  uVar17 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar15 = uVar10 & 0xffffffff;
  uVar7 = param_1._8_8_;
  uVar16 = param_2;
  plVar11 = param_4;
  puVar12 = param_5;
  plVar4 = (long *)FUN_003e7cd8(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,uVar17,uVar10,param_4,param_5);
  iVar14 = param_3._8_4_;
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003f1ecc:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_78 = local_78 & 0xffffffff00000000;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,uVar15,0,0,
                 0,0,0,0,0,&local_78,param_5,param_6,in_stack_ffffffffffffff50);
    }
  }
  else {
    plVar13 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_2 & 0xffff) == 1) {
      uVar7 = 4;
      local_78 = local_78 & 0xffffffff00000000;
      uVar2 = FUN_002f5ff8(param_4,&local_78,4);
      plVar13 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, (int)plVar4[3] != (int)local_78))
      goto LAB_003f1ecc;
    }
    local_78 = 0;
    if (iVar14 == 0) {
      local_98 = 0;
      local_90 = 0;
    }
    else {
      auVar18 = ipc_GetTimestamp(plVar13,uVar6,uVar7,uVar16,uVar17,uVar10,plVar11,puVar12);
      local_90 = auVar18._0_8_;
      local_98 = ipc_GetCpuTimestamp(local_90,auVar18._8_8_,uVar7,uVar16,uVar17,uVar10,plVar11,
                                     puVar12);
    }
    puVar9 = &local_78;
    uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,puVar9,plVar4,uVar10,plVar11,puVar12
                        );
    if ((uVar2 & 1) != 0) {
      if (iVar14 == 0) {
        uVar16 = 0;
        uVar5 = 0;
      }
      else {
        auVar18 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,puVar9,plVar4,uVar10,plVar11,
                                   puVar12);
        uVar16 = auVar18._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar16,auVar18._8_8_,param_4,puVar9,plVar4,uVar10,plVar11,
                                    puVar12);
      }
      uVar7 = ipc_PushRpcTracingContext
                        ((uint)(iVar14 == 3),uVar5 ^ uVar16,param_4,puVar9,plVar4,uVar10,plVar11,
                         puVar12);
      plVar13 = (long *)(this->data).offset_0x98;
      if (plVar13 == (long *)0x0) {
        plVar13 = (long *)(this->data).offset_0x68;
        if (plVar13 == (long *)0x0) {
          plVar13 = (long *)(this->data).offset_0x38;
          if (plVar13 == (long *)0x0) goto LAB_003f1fdc;
          puVar8 = &uStack_80;
          auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_78);
        }
        else {
          puVar8 = &local_78;
          puVar9 = &uStack_80;
          local_6c = uVar3;
          auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_6c);
        }
      }
      else {
        puVar8 = &local_78;
        puVar9 = &uStack_80;
        local_6c = uVar3;
        auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_6c);
      }
      if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        if (iVar14 == 0) {
          local_a8 = 0;
          uVar17 = 0;
        }
        else {
          auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11
                                     ,puVar12);
          local_a8 = auVar18._0_8_;
          auVar18 = ipc_GetCpuTimestamp(local_a8,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,
                                        puVar12);
          uVar17 = auVar18._0_8_;
        }
        ipc_PopRpcTracingContext
                  (auVar18._0_8_,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,puVar12);
        if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          uVar3 = WriterBuffer::~WriterBuffer
                            ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),param_1._8_8_ & 0xffffffff
                             ,param_2 & 0xffffffff,uVar15,local_90,uVar16,local_a8,local_98,uVar5,
                             uVar17,uVar7,&uStack_80,param_5,param_6);
          plVar13 = (long *)(ulong)uVar3;
        }
        else {
          plVar13 = (long *)0x1;
        }
        goto LAB_003f1fdc;
      }
    }
  }
  plVar13 = (long *)0x0;
LAB_003f1fdc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar13 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f6d18  reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::vfunction3  size=704

uint __thiscall
reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::vfunction3
          (RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int> *this,undefined1 param_1 [16],
          ulong param_2,undefined1 param_3 [16],long *param_4,undefined *param_5,undefined *param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,ulong param_11,
          ulong param_12,ulong param_13,ulong param_14,long *param_15,undefined *param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 extraout_x0;
  ulong uVar6;
  long *plVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar18 [16];
  undefined8 in_stack_fffffffffffffee0;
  undefined8 uVar19;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_f8;
  ulong local_f0 [2];
  void *local_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  byte local_90 [16];
  void *local_80;
  undefined1 local_77;
  long local_70;
  
  uVar11 = param_3._8_8_;
  uVar19 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = uVar11 & 0xffffffff;
  auVar18._8_8_ = in_register_00005008;
  auVar18._0_8_ = in_d0;
  uVar8 = param_1._8_8_;
  uVar16 = param_2;
  plVar12 = param_4;
  puVar13 = param_5;
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  plVar5 = (long *)FUN_003e70b8(auVar18,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,this,
                                param_1._0_8_,param_1._8_8_,param_2,uVar19,uVar11,param_4,param_5);
  iVar14 = param_3._8_4_;
  uVar4 = (uint)param_1._8_8_;
  if (plVar5 == (long *)0x0) {
LAB_003f6df0:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_f0[0] = local_f0[0] & 0xffffffff00000000;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar4,param_2 & 0xffffffff,uVar15,0,0,
                 0,0,0,0,0,local_f0,param_5,param_6,in_stack_fffffffffffffee0);
    }
    uVar4 = 0;
    goto LAB_003f6f48;
  }
  if (((uint)param_2 & 0xffff) == 1) {
    uVar8 = 4;
    local_f0[0] = local_f0[0] & 0xffffffff00000000;
    uVar3 = FUN_002f5ff8(param_4,local_f0,4);
    if (((uVar3 & 1) == 0) || ((int)plVar5[3] != (int)local_f0[0])) goto LAB_003f6df0;
  }
  local_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  local_c8 = (void *)0x0;
  uStack_d0 = 0;
  local_f0[1] = 0;
  local_f0[0] = 0;
                    /* try { // try from 003f6dc4 to 003f6dcf has its CatchHandler @ 003f6fe4 */
  FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_90,"-1",uVar8,
               uVar16,uVar19,uVar11,plVar12,puVar13);
  local_77 = 1;
  if (iVar14 == 0) {
    local_110 = 0;
    local_108 = 0;
  }
  else {
                    /* try { // try from 003f6ddc to 003f6deb has its CatchHandler @ 003f6ff4 */
    auVar18 = ipc_GetTimestamp(extraout_x0,extraout_x1,uVar8,uVar16,uVar19,uVar11,plVar12,puVar13);
    local_108 = auVar18._0_8_;
    local_110 = ipc_GetCpuTimestamp(local_108,auVar18._8_8_,uVar8,uVar16,uVar19,uVar11,plVar12,
                                    puVar13);
  }
                    /* try { // try from 003f6e3c to 003f6e53 has its CatchHandler @ 003f6ff4 */
  puVar10 = local_f0;
  uVar3 = FUN_003f14e8((int)param_1._0_8_,uVar4,(long)param_4,puVar10,plVar5,uVar11,plVar12,puVar13)
  ;
  if ((uVar3 & 1) == 0) {
LAB_003f6f14:
    uVar4 = 0;
  }
  else {
    if (iVar14 == 0) {
      uVar16 = 0;
      uVar6 = 0;
    }
    else {
                    /* try { // try from 003f6e5c to 003f6e67 has its CatchHandler @ 003f6fd8 */
      auVar18 = ipc_GetTimestamp((ulong)uVar3,extraout_x1_00,param_4,puVar10,plVar5,uVar11,plVar12,
                                 puVar13);
      uVar16 = auVar18._0_8_;
      uVar6 = ipc_GetCpuTimestamp(uVar16,auVar18._8_8_,param_4,puVar10,plVar5,uVar11,plVar12,puVar13
                                 );
    }
                    /* try { // try from 003f6e84 to 003f6ef7 has its CatchHandler @ 003f6fe0 */
    uVar8 = ipc_PushRpcTracingContext
                      ((uint)(iVar14 == 3),uVar6 ^ uVar16,param_4,puVar10,plVar5,uVar11,plVar12,
                       puVar13);
    plVar7 = (long *)(this->data).offset_0x98;
    if (plVar7 == (long *)0x0) {
      plVar7 = (long *)(this->data).offset_0x68;
      if (plVar7 == (long *)0x0) {
        plVar7 = (long *)(this->data).offset_0x38;
        if (plVar7 == (long *)0x0) goto LAB_003f6f14;
        puVar9 = &uStack_f8;
        auVar18 = (**(code **)(*plVar7 + 0x30))(plVar7,local_f0);
      }
      else {
        puVar9 = local_f0;
        puVar10 = &uStack_f8;
        uStack_f8._4_4_ = uVar4;
        auVar18 = (**(code **)(*plVar7 + 0x30))(plVar7,(long)&uStack_f8 + 4);
      }
    }
    else {
      puVar9 = local_f0;
      puVar10 = &uStack_f8;
      uStack_f8._4_4_ = uVar4;
      auVar18 = (**(code **)(*plVar7 + 0x30))(plVar7,(long)&uStack_f8 + 4);
    }
    if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003f6f14;
    if (iVar14 == 0) {
      uVar19 = 0;
      uVar17 = 0;
    }
    else {
                    /* try { // try from 003f6f00 to 003f6fcb has its CatchHandler @ 003f6fdc */
      auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,puVar9,puVar10,plVar5,uVar11,plVar12,
                                 puVar13);
      uVar19 = auVar18._0_8_;
      auVar18 = ipc_GetCpuTimestamp(uVar19,auVar18._8_8_,puVar9,puVar10,plVar5,uVar11,plVar12,
                                    puVar13);
      uVar17 = auVar18._0_8_;
    }
    ipc_PopRpcTracingContext
              (auVar18._0_8_,auVar18._8_8_,puVar9,puVar10,plVar5,uVar11,plVar12,puVar13);
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      uVar4 = WriterBuffer::~WriterBuffer
                        ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),param_1._8_8_ & 0xffffffff,
                         param_2 & 0xffffffff,uVar15,local_108,uVar16,uVar19,local_110,uVar6,uVar17,
                         uVar8,&uStack_f8,param_5,param_6);
    }
    else {
      uVar4 = 1;
    }
  }
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if ((uStack_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  if ((local_f0[0] & 1) != 0) {
    operator_delete(local_e0);
  }
LAB_003f6f48:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fac68  reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::vfunction3  size=656

uint __thiscall
reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::vfunction3
          (RPCHandler<gssdk::ForceGuardianVisibleReq,bool> *this,undefined1 param_1 [16],
          ulong param_2,undefined1 param_3 [16],long *param_4,undefined *param_5,undefined *param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,ulong param_11,
          ulong param_12,ulong param_13,ulong param_14,long *param_15,undefined *param_16,
          undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  undefined *puVar12;
  long *plVar13;
  int iVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff50;
  undefined8 uVar18;
  undefined8 local_a0;
  undefined8 local_98;
  uint uStack_88;
  uint local_84;
  uint local_80 [2];
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  
  uVar9 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = param_1._8_8_;
  uVar15 = param_2;
  uVar10 = uVar9;
  plVar11 = param_4;
  puVar12 = param_5;
  plVar4 = (long *)FUN_003e7e54(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,uVar18,uVar9,param_4,param_5);
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003fad48:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_80[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,
                 uVar9 & 0xffffffff,0,0,0,0,0,0,0,local_80,param_5,param_6,in_stack_ffffffffffffff50
                );
    }
  }
  else {
    plVar13 = plVar4;
    uVar16 = extraout_x1;
    if (((uint)param_2 & 0xffff) == 1) {
      uVar6 = 4;
      local_80[0] = 0;
      uVar2 = FUN_002f5ff8(param_4,local_80,4);
      plVar13 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar16 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_80[0]))
      goto LAB_003fad48;
    }
    local_80[0] = local_80[0] & 0xffffff00;
    local_78 = 0;
    local_70 = 0;
    iVar14 = param_3._8_4_;
    if (iVar14 == 0) {
      puVar8 = local_80;
      uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,puVar8,plVar4,uVar10,plVar11,
                           puVar12);
      if ((uVar2 & 1) != 0) {
        local_98 = 0;
        local_a0 = 0;
        uVar15 = 0;
        uVar5 = 0;
        goto LAB_003fadbc;
      }
    }
    else {
      auVar17 = ipc_GetTimestamp(plVar13,uVar16,uVar6,uVar15,uVar18,uVar10,plVar11,puVar12);
      local_98 = auVar17._0_8_;
      local_a0 = ipc_GetCpuTimestamp(local_98,auVar17._8_8_,uVar6,uVar15,uVar18,uVar10,plVar11,
                                     puVar12);
      puVar8 = local_80;
      uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,puVar8,plVar4,uVar10,plVar11,
                           puVar12);
      if ((uVar2 & 1) != 0) {
        auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,puVar8,plVar4,uVar10,plVar11,
                                   puVar12);
        uVar15 = auVar17._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar15,auVar17._8_8_,param_4,puVar8,plVar4,uVar10,plVar11,
                                    puVar12);
LAB_003fadbc:
        uVar6 = ipc_PushRpcTracingContext
                          ((uint)(iVar14 == 3),uVar5 ^ uVar15,param_4,puVar8,plVar4,uVar10,plVar11,
                           puVar12);
        plVar13 = (long *)(this->data).offset_0x98;
        if (plVar13 == (long *)0x0) {
          plVar13 = (long *)(this->data).offset_0x68;
          if (plVar13 == (long *)0x0) {
            plVar13 = (long *)(this->data).offset_0x38;
            if (plVar13 == (long *)0x0) goto LAB_003fae44;
            puVar7 = &uStack_88;
            auVar17 = (**(code **)(*plVar13 + 0x30))(plVar13,local_80);
          }
          else {
            puVar7 = local_80;
            puVar8 = &uStack_88;
            local_84 = uVar3;
            auVar17 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_84);
          }
        }
        else {
          puVar7 = local_80;
          puVar8 = &uStack_88;
          local_84 = uVar3;
          auVar17 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_84);
        }
        if ((auVar17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar14 == 0) {
            uVar18 = 0;
            uVar16 = 0;
          }
          else {
            auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar7,puVar8,plVar4,uVar10,
                                       plVar11,puVar12);
            uVar18 = auVar17._0_8_;
            auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar7,puVar8,plVar4,uVar10,plVar11,
                                          puVar12);
            uVar16 = auVar17._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar17._0_8_,auVar17._8_8_,puVar7,puVar8,plVar4,uVar10,plVar11,puVar12);
          if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),
                               param_1._8_8_ & 0xffffffff,param_2 & 0xffffffff,uVar9 & 0xffffffff,
                               local_98,uVar15,uVar18,local_a0,uVar5,uVar16,uVar6,&uStack_88,param_5
                               ,param_6);
            plVar13 = (long *)(ulong)uVar3;
          }
          else {
            plVar13 = (long *)0x1;
          }
          goto LAB_003fae44;
        }
      }
    }
  }
  plVar13 = (long *)0x0;
LAB_003fae44:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar13 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ac338  OVR::Guardian::GuardianSystem::vfunction31  size=932

undefined4 __thiscall
OVR::Guardian::GuardianSystem::vfunction31
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  __shared_weak_count *p_Var1;
  ulong *puVar2;
  void *pvVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 local_c4 [4];
  long *local_c0;
  __shared_weak_count *local_b8;
  undefined4 local_ac;
  undefined8 uStack_a8;
  undefined8 local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98;
  undefined7 uStack_97;
  __shared_weak_count *local_90;
  void *local_88;
  ulong local_80;
  __shared_weak_count *local_78;
  void *local_70;
  ulong local_68;
  __shared_weak_count *local_60;
  void *local_58;
  undefined8 uStack_50;
  long *local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((this->data).offset_0x110 == 0) {
    uVar14 = 0xffffffff;
  }
  else {
    plVar6 = (long *)(this->data).offset_0x50;
    plVar6 = (long *)(**(code **)(*plVar6 + 0xc0))(plVar6,param_1._0_8_);
    (**(code **)(*plVar6 + 0x18))(&local_68);
                    /* try { // try from 003ac390 to 003ac393 has its CatchHandler @ 003ac7cc */
    pcVar7 = (char *)(**(code **)(*(long *)CONCAT71(local_68._1_7_,(byte)local_68) + 0xe0))();
    p_Var1 = local_60;
    cVar4 = *pcVar7;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar8 == 0)) {
      (*p_Var1->vftablePtr->__cxa_pure_virtual)
                (p_Var1,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
    if (cVar4 == '\0') {
      plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_80);
                    /* try { // try from 003ac46c to 003ac47b has its CatchHandler @ 003ac7c4 */
      pcVar7 = (char *)(**(code **)(*(long *)CONCAT71(local_80._1_7_,(byte)local_80) + 0x40))();
      FUN_002ca5f0(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_68,pcVar7,
                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      p_Var1 = local_78;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar8 == 0)) {
        (*p_Var1->vftablePtr->__cxa_pure_virtual)
                  (p_Var1,extraout_x1_01,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
                    /* try { // try from 003ac4b8 to 003ac4cb has its CatchHandler @ 003ac7ac */
      plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_98);
                    /* try { // try from 003ac4d8 to 003ac4e7 has its CatchHandler @ 003ac774 */
      pcVar7 = (char *)(**(code **)(*(long *)CONCAT71(uStack_97,local_98) + 0x38))();
      auVar15 = FUN_002ca5f0(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_80,
                             pcVar7,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      if ((local_90 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(local_90 + 1)), auVar15 = extraout_q0_01, lVar8 == 0)) {
        (*local_90->vftablePtr->__cxa_pure_virtual)
                  (local_90,extraout_x1_02,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        auVar15 = std::__ndk1::__shared_weak_count::__release_weak(local_90);
      }
      p_Var1 = (__shared_weak_count *)(ulong)((byte)local_80 >> 1);
      if (((byte)local_80 & 1) != 0) {
        p_Var1 = local_78;
      }
      puVar2 = &local_68;
      if (p_Var1 != (__shared_weak_count *)0x0) {
        puVar2 = &local_80;
      }
                    /* try { // try from 003ac53c to 003ac543 has its CatchHandler @ 003ac72c */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_98,(byte *)puVar2,
                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003ac548 to 003ac55b has its CatchHandler @ 003ac724 */
      uVar12 = 0x672;
      src_JniUtils__00317c04
                (&uStack_50,(long *)(this->data).offset_0xe8,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x672,param_3,
                 param_4,param_5,param_6);
      pvVar3 = (void *)((ulong)&local_98 | 1);
      if (((byte)local_98 & 1) != 0) {
        pvVar3 = local_88;
      }
                    /* try { // try from 003ac578 to 003ac57f has its CatchHandler @ 003ac71c */
      src_JniUtils__00318b04(&uStack_a8,local_48,pvVar3,uVar12,param_3,param_4,param_5,param_6);
      uVar11 = (this->data).offset_0x110;
      uVar13 = (this->data).offset_0xf0;
                    /* try { // try from 003ac594 to 003ac597 has its CatchHandler @ 003ac718 */
      local_ac = FUN_003ac808(local_48,(this->data).offset_0x100,uVar11,uVar13,local_a0,param_4,
                              param_5,param_6);
                    /* try { // try from 003ac5a8 to 003ac5bb has its CatchHandler @ 003ac73c */
      plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_c0);
      local_c4[0] = 1;
                    /* try { // try from 003ac5d0 to 003ac5d7 has its CatchHandler @ 003ac6e0 */
      (**(code **)(*local_c0 + 0x1a8))(local_c0,local_c4);
      p_Var1 = local_b8;
      uVar12 = local_a0;
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(local_b8 + 1)), uVar12 = local_a0, lVar8 == 0)) {
        (*p_Var1->vftablePtr->__cxa_pure_virtual)
                  (p_Var1,extraout_x1_03,uVar11,uVar13,local_a0,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
        uVar12 = local_a0;
      }
                    /* try { // try from 003ac614 to 003ac627 has its CatchHandler @ 003ac738 */
      plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_c0);
                    /* try { // try from 003ac634 to 003ac63b has its CatchHandler @ 003ac6dc */
      (**(code **)(*local_c0 + 0x1b0))(local_c0,&local_ac);
      uVar10 = extraout_x1_04;
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(local_b8 + 1)), uVar10 = extraout_x1_05, lVar8 == 0)) {
        (*local_b8->vftablePtr->__cxa_pure_virtual)
                  (local_b8,extraout_x1_05,uVar11,uVar13,uVar12,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(local_b8);
        uVar10 = extraout_x1_06;
      }
      uVar14 = local_ac;
      src_JniUtils__00318d18(&uStack_a8,uVar10,uVar11,uVar13,uVar12,param_4,param_5,param_6);
      src_JniUtils__00317c80(&uStack_50);
      if (((byte)local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      if (((byte)local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (((byte)local_68 & 1) != 0) {
        operator_delete(local_58);
      }
    }
    else {
      plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_68);
                    /* try { // try from 003ac3e0 to 003ac3e3 has its CatchHandler @ 003ac734 */
      puVar9 = (undefined4 *)
               (**(code **)(*(long *)CONCAT71(local_68._1_7_,(byte)local_68) + 0xe8))();
      uVar14 = *puVar9;
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar8 == 0)) {
        (*local_60->vftablePtr->__cxa_pure_virtual)
                  (local_60,extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return uVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8854  FUN_003e8854  size=604

void FUN_003e8854(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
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
  undefined1 extraout_q0 [16];
  char *local_278;
  undefined8 uStack_270;
  TypeInfo_TriviallyCopyable *local_268;
  undefined4 local_260;
  char *local_258;
  undefined8 uStack_250;
  TypeInfo_TriviallyCopyable *local_248;
  undefined4 local_240;
  char *local_238;
  undefined8 uStack_230;
  TypeInfo_TriviallyCopyable *local_228;
  undefined4 local_220;
  char *local_218;
  undefined8 uStack_210;
  TypeInfo_TriviallyCopyable *local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined8 uStack_1f0;
  TypeInfo_TriviallyCopyable *local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined8 uStack_1d0;
  TypeInfo_TriviallyCopyable *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined8 uStack_1b0;
  TypeInfo_TriviallyCopyable *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined8 uStack_190;
  TypeInfo_TriviallyCopyable *local_188;
  undefined4 local_180;
  char *local_178;
  undefined8 uStack_170;
  TypeInfo_TriviallyCopyable *local_168;
  undefined4 local_160;
  char *local_158;
  undefined8 uStack_150;
  TypeInfo_TriviallyCopyable *local_148;
  undefined4 local_140;
  char *local_138;
  undefined8 uStack_130;
  TypeInfo_TriviallyCopyable *local_128;
  undefined4 local_120;
  char *local_118;
  undefined8 uStack_110;
  TypeInfo_TriviallyCopyable *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined8 uStack_f0;
  TypeInfo_TriviallyCopyable *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  TypeInfo_TriviallyCopyable *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined8 uStack_b0;
  TypeInfo_TriviallyCopyable *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined8 uStack_90;
  TypeInfo_TriviallyCopyable *local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 local_70;
  TypeInfo_TriviallyCopyable *local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_278 = "IsPaused";
  uStack_270 = 0;
  local_268 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_260 = 0;
  local_258 = "GuardianSettingsConfig";
  uStack_250 = 4;
  local_248 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_268,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17
                        );
  local_240 = 0;
  local_238 = "StationaryHmdTriggerDist";
  uStack_230 = 8;
  local_228 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_248,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_220 = 0;
  local_218 = "StationaryHandTriggerDist";
  uStack_210 = 0xc;
  local_208 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_228,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_200 = 0;
  local_1f8 = "HmdTriggerDist";
  uStack_1f0 = 0x10;
  local_1e8 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_208,extraout_x1_02,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_1e0 = 0;
  local_1d8 = "HandTriggerDist";
  uStack_1d0 = 0x14;
  local_1c8 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_1e8,extraout_x1_03,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_1c0 = 0;
  local_1b8 = "HmdTriggerVelocity";
  uStack_1b0 = 0x18;
  local_1a8 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_1c8,extraout_x1_04,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_1a0 = 0;
  local_198 = "HandTriggerVelocity";
  uStack_190 = 0x1c;
  local_188 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_1a8,extraout_x1_05,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_180 = 0;
  local_178 = "Is3dofActive";
  uStack_170 = 0x20;
  local_168 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_188,extraout_x1_06,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_160 = 0;
  local_158 = "Was3dofForcedOn";
  uStack_150 = 0x21;
  local_148 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_168,extraout_x1_07,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_140 = 0;
  local_138 = "SimpleSetting";
  uStack_130 = 0x24;
  local_128 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_148,extraout_x1_08,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_120 = 0;
  local_118 = "IsGlanceableBoundariesOn";
  uStack_110 = 0x28;
  local_108 = (TypeInfo_TriviallyCopyable *)
              reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                        (local_128,extraout_x1_09,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  local_100 = 0;
  local_f8 = "CustomizationBoundaryColor";
  uStack_f0 = 0x2c;
  local_e8 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_108,extraout_x1_10,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_e0 = 0;
  local_d8 = "RealityTunerValue";
  uStack_d0 = 0x34;
  local_c8 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_e8,extraout_x1_11,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_c0 = 0;
  local_b8 = "IsIntrusionDetectionEnabled";
  uStack_b0 = 0x30;
  local_a8 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_c8,extraout_x1_12,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_a0 = 0;
  local_98 = "BlockDeskCreation";
  uStack_90 = 0x38;
  local_88 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_a8,extraout_x1_13,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_80 = 0;
  local_78 = "ActiveBoundType";
  local_70 = 0x3c;
  local_68 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_88,extraout_x1_14,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_60 = 0;
  local_58 = "IsDebugUIEnabled";
  local_50 = 0x40;
  local_48 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_68,extraout_x1_15,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_40 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
               &local_278,(long)&local_38,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a6f9c  src_JniUtils__003a6f9c  size=632

void src_JniUtils__003a6f9c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  __shared_weak_count *this;
  bool bVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  void *__src;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  double dVar9;
  long *local_90;
  __shared_weak_count *local_88;
  undefined1 auStack_80 [44];
  float local_54;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_9 + 0x14c) == '\0') {
    if ((param_10 == (long *)0x0) || ((int)param_9[0x29] == -1)) {
      bVar3 = false;
    }
    else {
      lVar5 = (**(code **)(*param_10 + 0x108))
                        (param_1._0_4_,param_2._0_8_,param_10,param_9[0x21],"createSubdirStructure",
                         &DAT_00225d47);
      if (lVar5 == 0) {
        FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                     "couldn\'t get %s, %s","createSubdirStructure",&DAT_00225d47,param_14,param_15,
                     param_16);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar8 = (ulong)*(uint *)(param_9 + 0x29);
      cVar4 = FUN_00318f94(param_10,param_9[0x20],lVar5,uVar8,param_13,param_14,param_15,param_16);
      if (cVar4 != '\0') {
        plVar6 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x58))();
        plVar6 = (long *)(**(code **)(*plVar6 + 0x140))();
        uVar7 = (**(code **)(*(long *)param_9[0xd] + 0x20))((long *)param_9[0xd]);
        dVar9 = DAT_0020f778;
        (**(code **)(*plVar6 + 0x18))
                  (plVar6,uVar7,(long)(*(double *)(DAT_005305e8 + 0xc5d8) * DAT_0020f778));
        plVar6 = (long *)(**(code **)(*(long *)param_9[0xb] + 0xc0))();
        (**(code **)(*plVar6 + 0x18))(&local_90);
                    /* try { // try from 003a70c0 to 003a70c7 has its CatchHandler @ 003a7218 */
        __src = (void *)(**(code **)(*local_90 + 0x68))();
        uVar7 = 0x44;
        memcpy(auStack_80,__src,0x44);
        this = local_88;
        if ((local_88 != (__shared_weak_count *)0x0) &&
           (lVar5 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar5 == 0)) {
          (*this->vftablePtr->__cxa_pure_virtual)
                    (this,extraout_x1,uVar7,uVar8,param_13,param_14,param_15,param_16);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
        plVar6 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x50))();
        (**(code **)(*plVar6 + 8))(plVar6,auStack_80);
        plVar6 = (long *)(**(code **)(*(long *)param_9[0xb] + 0xc0))();
        (**(code **)(*plVar6 + 0x18))(&local_90);
                    /* try { // try from 003a7150 to 003a7157 has its CatchHandler @ 003a7214 */
        (**(code **)(*local_90 + 0x130))(local_90,auStack_80);
        if ((local_88 != (__shared_weak_count *)0x0) &&
           (lVar5 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar5 == 0)) {
          (*local_88->vftablePtr->__cxa_pure_virtual)
                    (local_88,extraout_x1_00,uVar7,uVar8,param_13,param_14,param_15,param_16);
          std::__ndk1::__shared_weak_count::__release_weak(local_88);
        }
        (**(code **)(*param_9 + 0x2e8))(param_9,(int)local_54);
        auVar2._4_4_ = extraout_var;
        auVar2._0_4_ = extraout_s0;
        auVar2._8_8_ = extraout_var_00;
        src_GuardianSystem__003a7254
                  (auVar2,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
        *(undefined1 *)((long)param_9 + 0x14c) = 1;
      }
      bVar3 = cVar4 != '\0';
    }
  }
  else {
    bVar3 = true;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


// ==== 002f2e64  OVR::Guardian::GuardianContext::vfunction2  size=920

void __thiscall
OVR::Guardian::GuardianContext::vfunction2
          (GuardianContext *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined **param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  GuardianContext *pGVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  __shared_weak_count *p_Var13;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar14 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  undefined8 *in_stack_ffffffffffffff90;
  __shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::__ndk1::allocator<OSSDK::Preferences::v4::IPreferencesManager>>_vftable
  *in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  __shared_weak_count *this_00;
  long in_stack_ffffffffffffffa8;
  long lVar15;
  code *in_stack_ffffffffffffffb0;
  code *pcVar16;
  
  lVar1 = tpidr_el0;
  lVar9 = *(long *)(lVar1 + 0x28);
  uVar5 = (**(code **)*(this->data).offset_0x40)();
  auVar14 = FUN_002f7bf0((long *)&stack0xffffffffffffffa8);
  lVar15 = 0;
  pcVar16 = (code *)0x0;
  if (in_stack_ffffffffffffffb0 == (code *)0x0 && in_stack_ffffffffffffffa8 == 0) {
    in_stack_ffffffffffffff98 =
         (__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::__ndk1::allocator<OSSDK::Preferences::v4::IPreferencesManager>>_vftable
          *)0x0;
    in_stack_ffffffffffffffa0 = 0;
  }
  else {
    param_1._8_8_ = FUN_002f7f34;
    if (in_stack_ffffffffffffffb0 != (code *)0x0) {
      param_1._8_8_ = in_stack_ffffffffffffffb0;
    }
                    /* try { // try from 002f2ecc to 002f2ed7 has its CatchHandler @ 002f3200 */
    param_2._0_8_ = 0;
    auVar14._8_8_ = param_1._8_8_;
    auVar14._0_8_ = in_stack_ffffffffffffffa8;
    std::__ndk1::
    __shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::__ndk1::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
    ::
    __shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::__ndk1::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
              ((__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::__ndk1::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
                *)&stack0xffffffffffffff98,auVar14,0,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90
               ,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,0,0,lVar9,unaff_x29,unaff_x30);
    auVar14 = extraout_q0;
    if (pcVar16 != (code *)0x0) {
                    /* try { // try from 002f2ee4 to 002f2ee7 has its CatchHandler @ 002f31fc */
      auVar14 = (*pcVar16)(lVar15);
    }
  }
  this_00 = (__shared_weak_count *)0x0;
  p_Var13 = *(__shared_weak_count **)&(this->data).field_0x88;
  (this->data).offset_0x80 = in_stack_ffffffffffffff98;
  *(undefined8 *)&(this->data).field_0x88 = in_stack_ffffffffffffffa0;
  if ((p_Var13 != (__shared_weak_count *)0x0) &&
     (lVar15 = FUN_005061a0(-1,(long *)(p_Var13 + 1)), auVar14 = extraout_q0_00, lVar15 == 0)) {
    (*p_Var13->vftablePtr->__cxa_pure_virtual)
              (p_Var13,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    auVar14 = std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar15 = FUN_005061a0(-1,(long *)(this_00 + 1)), auVar14 = extraout_q0_01, lVar15 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    auVar14 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  p_Var13 = *(__shared_weak_count **)&(this->data).field_0x88;
  plVar10 = (this->data).offset_0x90;
  if (p_Var13 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Var13 + 1));
    auVar14 = extraout_q0_02;
  }
                    /* try { // try from 002f2f78 to 002f2f87 has its CatchHandler @ 002f321c */
  pGVar8 = this;
  src_GuardianPreferenceStoreListener__003415f4
            (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar10,
             (undefined8 *)&stack0xffffffffffffff88,(long)this,param_2._0_8_,param_2._8_8_,
             param_3._0_8_,param_3._8_8_,param_4);
  if ((p_Var13 != (__shared_weak_count *)0x0) &&
     (lVar15 = FUN_005061a0(-1,(long *)(p_Var13 + 1)), lVar15 == 0)) {
    (*p_Var13->vftablePtr->__cxa_pure_virtual)
              (p_Var13,extraout_x1_01,pGVar8,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
               ,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
  plVar11 = (this->data).offset_0x48;
  uVar6 = (**(code **)(*(this->data).offset_0xc8 + 0x218))();
  plVar10 = (this->data).offset_0xc8;
  uVar7 = (**(code **)(*plVar10 + 0x220))(plVar10);
  auVar14 = src_JniUtils__0031790c
                      ((long)plVar11,(long *)this,(long *)param_1._0_8_,uVar6,uVar7,param_3._0_8_,
                       param_3._8_8_,param_4);
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  std::__ndk1::__function::
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianMapDataMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianMapDataMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianMapDataMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianMapDataMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>
  ::
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianMapDataMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianMapDataMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianMapDataMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianMapDataMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
            (auVar14,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)(this->data).offset_0x60,
             (long *)this,param_1._0_8_,uVar6,uVar7,param_3._0_8_,param_3._8_8_,param_4);
  plVar10 = (this->data).offset_0xc0;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0xb0;
  auVar14 = (**(code **)(*plVar10 + 0x10))(plVar10,this);
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  FUN_002ddea4(auVar14,auVar3,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)(this->data).offset_0x0,
               (long *)this,param_1._0_8_,uVar6,uVar7,param_3._0_8_,param_3._8_8_,param_4);
  uVar5 = (uVar5 ^ 1) & 1;
  FUN_00377d5c((this->data).offset_0xb8,(ulong)uVar5);
  plVar10 = (this->data).offset_0xb8;
  (**(code **)(*plVar10 + 0x80))(plVar10,uVar5);
  plVar10 = (this->data).offset_0xe0;
  (**(code **)(*plVar10 + 0x28))(plVar10,this);
  plVar10 = (this->data).offset_0x28;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0xd8;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0x30;
  (**(code **)*plVar10)(plVar10,this);
  plVar10 = (this->data).offset_0xa8;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0x68;
  auVar14 = (**(code **)*plVar10)(plVar10,this);
  auVar14 = FUN_002edb7c(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (undefined8 *)(this->data).offset_0x18,(long *)this,param_1._0_8_,uVar6,
                         uVar7,param_3._0_8_,param_3._8_8_,param_4);
  std::__ndk1::__function::
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianPassthroughMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianPassthroughMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianPassthroughMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianPassthroughMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>
  ::
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianPassthroughMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianPassthroughMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianPassthroughMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianPassthroughMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
            (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)(this->data).offset_0x78,
             (long *)this,(undefined **)param_1._0_8_,uVar6,uVar7,param_3._0_8_,param_3._8_8_,
             param_4);
  FUN_00342a78((long)(this->data).offset_0x98,(long *)this);
  plVar10 = (this->data).offset_0x8;
  (**(code **)*plVar10)(plVar10,this);
  plVar10 = (this->data).offset_0xd0;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0x10;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0x70;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0x20;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0xa0;
  (**(code **)(*plVar10 + 0x10))(plVar10,this);
  plVar10 = (this->data).offset_0x58;
  (**(code **)*plVar10)(plVar10,this);
  plVar10 = (this->data).offset_0x40;
  plVar11 = (this->data).offset_0x50;
  plVar12 = (this->data).offset_0xd0;
  uVar5 = (**(code **)(*plVar10 + 0x58))(plVar10,0x10);
  (**(code **)(*plVar11 + 0x38))(plVar11,plVar12,uVar5 & 1);
  (**(code **)(*(this->data).offset_0x28 + 0x18))();
  if (*(long *)(lVar1 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f33ac  OVR::Guardian::GuardianContext::vfunction4  size=144

void __thiscall OVR::Guardian::GuardianContext::vfunction4(GuardianContext *this,undefined8 param_1)

{
  long *plVar1;
  
  src_GuardianJSONHelper__00317b70((long)(this->data).offset_0x48);
  FUN_00329ea8((long)(this->data).offset_0x60);
  (**(code **)(*(this->data).offset_0xc0 + 0x40))();
  (**(code **)(*(this->data).offset_0x78 + 0x10))();
  FUN_003417c8((long)(this->data).offset_0x90);
  plVar1 = (long *)(**(code **)(*(this->data).offset_0xb8 + 0x270))();
  (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
  plVar1 = (long *)(**(code **)(*(this->data).offset_0xb8 + 0x270))();
                    /* WARNING: Could not recover jumptable at 0x002f3438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))();
  return;
}


// ==== 003a39b8  src_GuardianSystem__003a39b8  size=648

void src_GuardianSystem__003a39b8
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,char *param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  long lVar2;
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  void *pvVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 auVar9 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_9 + 0x40);
  bVar1 = *this;
  *(undefined4 *)(param_9 + 0xcca0) = 0;
  uVar6 = *(ulong *)(param_9 + 0x48);
  uVar7 = (ulong)((byte)bVar1 >> 1);
  uVar4 = uVar7;
  if (((byte)bVar1 & 1) != 0) {
    uVar4 = uVar6;
  }
  if (uVar4 == 0xc) {
                    /* try { // try from 003a3a0c to 003a3a27 has its CatchHandler @ 003a3c6c */
    param_12 = "Oculus Quest";
    param_11 = 0xffffffffffffffff;
    param_13 = 0xc;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0,
                       0xffffffffffffffff,"Oculus Quest",0xc,param_14,param_15,param_16);
    if (uVar3 != 0) {
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_9 + 0x40);
      uVar6 = *(ulong *)(param_9 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
      param_10 = extraout_x1;
      param_1 = extraout_q0;
      goto LAB_003a3a3c;
    }
    uVar5 = 1;
  }
  else {
LAB_003a3a3c:
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0xd) {
                    /* try { // try from 003a3a4c to 003a3a67 has its CatchHandler @ 003a3c68 */
      param_12 = "Oculus Quest2";
      param_11 = 0xffffffffffffffff;
      param_13 = 0xd;
      uVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0,
                      0xffffffffffffffff,"Oculus Quest2",0xd,param_14,param_15,param_16);
      if (uVar3 == 0) {
        uVar5 = 2;
        goto LAB_003a3c08;
      }
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_9 + 0x40);
      uVar6 = *(ulong *)(param_9 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
      param_10 = extraout_x1_00;
      param_1 = extraout_q0_00;
    }
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0xc) {
                    /* try { // try from 003a3a8c to 003a3aa7 has its CatchHandler @ 003a3c48 */
      param_12 = "Oculus Sekiu";
      param_11 = 0xffffffffffffffff;
      param_13 = 0xc;
      uVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0,
                      0xffffffffffffffff,"Oculus Sekiu",0xc,param_14,param_15,param_16);
      if (uVar3 == 0) {
        uVar5 = 3;
        goto LAB_003a3c08;
      }
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_9 + 0x40);
      uVar6 = *(ulong *)(param_9 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
      param_10 = extraout_x1_01;
      param_1 = extraout_q0_01;
    }
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 != 0xf) {
LAB_003a3afc:
      if (((byte)bVar1 & 1) != 0) {
        uVar7 = uVar6;
      }
      if (uVar7 == 0xe) {
                    /* try { // try from 003a3b0c to 003a3b27 has its CatchHandler @ 003a3c40 */
        param_12 = "Meta Quest Pro";
        param_11 = 0xffffffffffffffff;
        param_13 = 0xe;
        uVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0,
                        0xffffffffffffffff,"Meta Quest Pro",0xe,param_14,param_15,param_16);
        param_10 = extraout_x1_03;
        param_1 = extraout_q0_03;
        if (uVar3 == 0) goto LAB_003a3b7c;
      }
      local_70 = "void OVR::Guardian::GuardianSystem::SetCurrentHMDType()";
      uStack_68 = 0x37;
      auVar9 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (long *)&local_70,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
      uVar4 = auVar9._8_8_;
      if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (extraout_q0_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,
                   uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      if (uVar4 < 0x17) {
        pvVar8 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)(auVar9._8_4_ << 1));
        if (uVar4 != 0) goto LAB_003a3ba4;
      }
      else {
        uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
        pvVar8 = operator_new(extraout_q0_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                              ,uVar7,uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
        local_60 = uVar7 | 1;
        local_58 = uVar4;
        local_50 = pvVar8;
LAB_003a3ba4:
        memcpy(pvVar8,auVar9._0_8_,uVar4);
      }
      *(undefined1 *)((long)pvVar8 + uVar4) = 0;
      pvVar8 = (void *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pvVar8 = local_50;
      }
                    /* try { // try from 003a3bd0 to 003a3be7 has its CatchHandler @ 003a3c4c */
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] Unknown System Product",pvVar8,param_13,param_14,param_15,param_16);
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
      goto LAB_003a3c0c;
    }
                    /* try { // try from 003a3acc to 003a3ae7 has its CatchHandler @ 003a3c44 */
    param_12 = "Oculus Headset1";
    param_11 = 0xffffffffffffffff;
    param_13 = 0xf;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0,
                       0xffffffffffffffff,"Oculus Headset1",0xf,param_14,param_15,param_16);
    if (uVar3 != 0) {
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_9 + 0x40);
      uVar6 = *(ulong *)(param_9 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
      param_10 = extraout_x1_02;
      param_1 = extraout_q0_02;
      goto LAB_003a3afc;
    }
LAB_003a3b7c:
    uVar5 = 4;
  }
LAB_003a3c08:
  *(undefined4 *)(param_9 + 0xcca0) = uVar5;
LAB_003a3c0c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a3c70  src_GuardianSystem__003a3c70  size=576

void src_GuardianSystem__003a3c70
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,long param_11,uint param_12,
               long param_13,undefined8 param_14,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_15,ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  char *pcVar6;
  void *pvVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  char *local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  undefined8 uStack_60;
  long local_58;
  long local_48;
  ulong uVar4;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  uVar5 = param_2._8_8_;
  uVar10 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  src_JniUtils__00317c04
            (&uStack_60,param_10,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
             ,0x86,param_13,param_14,param_15,param_16);
  param_9[4] = param_11;
  param_9[2] = (long)param_10;
  param_9[3] = local_58;
                    /* try { // try from 003a3ccc to 003a3cfb has its CatchHandler @ 003a3ed4 */
  auVar9 = (**(code **)(*param_9 + 0x1a8))(param_9);
  pcVar6 = (char *)(ulong)(param_12 & 1);
  auVar13._8_8_ = uVar5;
  auVar13._0_8_ = uVar10;
  auVar2._8_8_ = uVar12;
  auVar2._0_8_ = uVar11;
  FUN_003a3978(auVar9,auVar13,auVar2,param_4,param_5,param_6,param_7,param_8,(long)param_9,param_10,
               param_11,pcVar6,param_13,param_14,param_15,param_16);
  uVar5 = extraout_x1;
  auVar13 = extraout_q0;
  if (((long *)param_9[0xd] == (long *)0x0) ||
     (lVar3 = (**(code **)(*(long *)param_9[0xd] + 0x18))(), uVar5 = extraout_x1_00,
     auVar13 = extraout_q0_00, lVar3 == 0)) {
    local_88 = "void OVR::Guardian::GuardianSystem::InitResources(JavaVM *, jobject, const bool)";
    uStack_80 = 0x50;
                    /* try { // try from 003a3d58 to 003a3d9f has its CatchHandler @ 003a3ed0 */
    auVar13 = FUN_002e2f90(auVar13,uVar10,uVar11,param_4,param_5,param_6,param_7,param_8,
                           (long *)&local_88,uVar5,param_11,pcVar6,param_13,param_14,param_15,
                           param_16);
    uVar4 = auVar13._8_8_;
    if (0xffffffffffffffef < uVar4) {
                    /* try { // try from 003a3e9c to 003a3ea3 has its CatchHandler @ 003a3ed0 */
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (extraout_q0_02,uVar10,uVar11,param_4,param_5,param_6,param_7,param_8,&local_78,
                 uVar4,param_11,pcVar6,param_13,param_14,param_15,param_16);
    }
    if (uVar4 < 0x17) {
      pvVar7 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)(auVar13._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003a3db0;
    }
    else {
      uVar8 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = operator_new(extraout_q0_02,uVar10,uVar11,param_4,param_5,param_6,param_7,param_8,
                            uVar8,uVar4,param_11,pcVar6,param_13,param_14,param_15,param_16);
      local_78 = uVar8 | 1;
      local_70 = uVar4;
      local_68 = pvVar7;
LAB_003a3db0:
      memcpy(pvVar7,auVar13._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar7 + uVar4) = 0;
    pvVar7 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      pvVar7 = local_68;
    }
                    /* try { // try from 003a3ddc to 003a3df3 has its CatchHandler @ 003a3eb4 */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] OpenXR initialization FAILED",pvVar7,param_13,param_14,param_15,param_16);
    goto LAB_003a3e5c;
  }
  local_88 = "void OVR::Guardian::GuardianSystem::InitResources(JavaVM *, jobject, const bool)";
  uStack_80 = 0x50;
                    /* try { // try from 003a3d10 to 003a3d17 has its CatchHandler @ 003a3ecc */
  auVar13 = FUN_002e2f90(extraout_q0_00,uVar10,uVar11,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_88,extraout_x1_00,param_11,pcVar6,param_13,param_14,param_15
                         ,param_16);
  uVar4 = auVar13._8_8_;
  if (0xffffffffffffffef < uVar4) {
                    /* try { // try from 003a3ea4 to 003a3eab has its CatchHandler @ 003a3ecc */
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_01,uVar10,uVar11,param_4,param_5,param_6,param_7,param_8,&local_78,uVar4,
               param_11,pcVar6,param_13,param_14,param_15,param_16);
  }
  if (uVar4 < 0x17) {
    pvVar7 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar13._8_4_ << 1));
    if (uVar4 != 0) goto LAB_003a3e18;
  }
  else {
    uVar8 = uVar4 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 003a3e00 to 003a3e07 has its CatchHandler @ 003a3ecc */
    pvVar7 = operator_new(extraout_q0_01,uVar10,uVar11,param_4,param_5,param_6,param_7,param_8,uVar8
                          ,uVar4,param_11,pcVar6,param_13,param_14,param_15,param_16);
    local_78 = uVar8 | 1;
    local_70 = uVar4;
    local_68 = pvVar7;
LAB_003a3e18:
    memcpy(pvVar7,auVar13._0_8_,uVar4);
  }
  *(undefined1 *)((long)pvVar7 + uVar4) = 0;
  pvVar7 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar7 = local_68;
  }
                    /* try { // try from 003a3e44 to 003a3e5b has its CatchHandler @ 003a3eb0 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] SUCCESS",
               pvVar7,param_13,param_14,param_15,param_16);
LAB_003a3e5c:
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  src_JniUtils__00317c80(&uStack_60);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a3ee8  OVR::Guardian::GuardianSystem::vfunction51  size=144

void __thiscall
OVR::Guardian::GuardianSystem::vfunction51
          (GuardianSystem *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,ulong param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar1 = (long *)(this->data).offset_0x50;
  lVar2 = (**(code **)(*plVar1 + 0x98))(plVar1,param_1._0_8_);
  if (lVar2 != 0) {
    plVar1 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x98))();
    (**(code **)(*plVar1 + 0x18))();
  }
  plVar1 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
  uVar3 = (**(code **)(*plVar1 + 0xd0))();
  if ((uVar3 & 1) != 0) {
    return;
  }
  lVar2 = (this->data).offset_0x58;
  if (lVar2 != 0) {
    src_GuardianRender__0034acb8
              (extraout_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,lVar2,extraout_x1,param_1._8_8_
               ,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  }
                    /* WARNING: Could not recover jumptable at 0x003a3f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x60 + 0x10))();
  return;
}


// ==== 003a3f78  OVR::Guardian::GuardianSystem::vfunction52  size=912

void __thiscall
OVR::Guardian::GuardianSystem::vfunction52
          (GuardianSystem *this,undefined1 param_1 [16],ulong param_2,undefined8 param_3,
          long *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          long param_9,undefined8 param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
          long *param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  SpatialObjectRender *this_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  char *pcVar11;
  undefined8 uVar12;
  long *plVar13;
  code *pcVar14;
  void *pvVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  char *local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  ulong local_90;
  void *local_88;
  undefined8 uStack_80;
  long *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar3 = (this->data).offset_0x60;
  plVar3 = (long *)(**(code **)(*plVar3 + 0x50))(plVar3,param_1._0_8_);
  if (*plVar3 != 0) {
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
    uVar4 = (**(code **)(*plVar3 + 0xd0))();
    if ((uVar4 & 1) == 0) {
      plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x98))();
      plVar13 = (this->data).offset_0x60;
      puVar10 = (undefined8 *)(**(code **)(*plVar13 + 0x50))(plVar13);
      (**(code **)(*plVar3 + 0x10))(plVar3,*puVar10);
      plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x98))();
      uVar4 = (ulong)*(uint *)&this[0x25].data.field_0x368;
      pcVar14 = *(code **)(*plVar3 + 0x140);
      goto LAB_003a42c8;
    }
  }
  auVar17 = (**(code **)(*(this->data).offset_0x60 + 8))();
  lVar5 = (this->data).offset_0x58;
  uVar12 = extraout_x1;
  if (lVar5 == 0) {
    pcVar11 = "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp";
    uVar12 = 199;
    auVar17 = src_JniUtils__00317c04
                        (&uStack_80,(long *)(this->data).offset_0x8,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",199,
                         param_3,param_4,param_5,param_6);
    local_a8 = "virtual void OVR::Guardian::GuardianSystem::Resume()";
    uStack_a0 = 0x34;
                    /* try { // try from 003a4020 to 003a4027 has its CatchHandler @ 003a4320 */
    auVar17 = FUN_002e2f90(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_a8,
                           extraout_x1_00,pcVar11,uVar12,param_3,param_4,param_5,param_6);
    uVar4 = auVar17._8_8_;
    if (0xffffffffffffffef < uVar4) {
                    /* try { // try from 003a42fc to 003a4303 has its CatchHandler @ 003a4320 */
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_98,uVar4,pcVar11,
                 uVar12,param_3,param_4,param_5,param_6);
    }
    if (uVar4 < 0x17) {
      pvVar15 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar17._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003a40d8;
    }
    else {
      uVar16 = uVar4 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 003a40c0 to 003a40c7 has its CatchHandler @ 003a4320 */
      pvVar15 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar16,uVar4,
                             pcVar11,uVar12,param_3,param_4,param_5,param_6);
      local_98 = uVar16 | 1;
      local_90 = uVar4;
      local_88 = pvVar15;
LAB_003a40d8:
      memcpy(pvVar15,auVar17._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar15 + uVar4) = 0;
    pvVar15 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar15 = local_88;
    }
                    /* try { // try from 003a4104 to 003a411b has its CatchHandler @ 003a430c */
    pcVar11 = "[%s] Enabling rendering in Guardian service";
    auVar17 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                           "[%s] Enabling rendering in Guardian service",pvVar15,param_3,param_4,
                           param_5,param_6);
    uVar12 = extraout_x1_01;
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
      uVar12 = extraout_x1_02;
      auVar17 = extraout_q0_00;
    }
                    /* try { // try from 003a412c to 003a4137 has its CatchHandler @ 003a4308 */
    this_00 = (SpatialObjectRender *)
              operator_new(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x41a58,uVar12,pcVar11,
                           pvVar15,param_3,param_4,param_5,param_6);
                    /* try { // try from 003a4148 to 003a4217 has its CatchHandler @ 003a4328 */
    uVar12 = (**(code **)(*(this->data).offset_0x60 + 0x18))();
    param_1._8_8_ = (**(code **)(*(this->data).offset_0x60 + 0x20))();
    uVar1 = *(uint *)&this[0x25].data.field_0x368;
    param_3 = (this->data).offset_0x30;
    param_5 = (this->data).offset_0xf0;
    param_6 = (**(code **)(*(this->data).offset_0x60 + 0x50))();
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x28))();
    uVar6 = (**(code **)(*(long *)(this->data).offset_0x50 + 0x78))();
    uVar7 = (**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
    uVar8 = (**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
    uVar9 = (**(code **)(*(long *)(this->data).offset_0x50 + 0x128))();
    param_2 = (ulong)uVar1;
    SpatialObjectRender::SpatialObjectRender
              (this_00,uVar12,param_1._8_8_,param_2,param_3,local_78,param_5,param_6,plVar3,uVar6,
               uVar7,uVar8,uVar9);
    (this->data).offset_0x58 = this_00;
    auVar17 = src_JniUtils__00317c80(&uStack_80);
    lVar5 = (this->data).offset_0x58;
    uVar12 = extraout_x1_03;
    param_4 = local_78;
  }
  src_GuardianRender__0034ae94
            (auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,lVar5,uVar12,param_1._8_8_,param_2,
             param_3,param_4,param_5,param_6);
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
  uVar4 = (**(code **)(*plVar3 + 0xd0))();
  if ((uVar4 & 1) == 0) {
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x98))();
    plVar13 = (this->data).offset_0x60;
    puVar10 = (undefined8 *)(**(code **)(*plVar13 + 0x50))(plVar13);
    (**(code **)(*plVar3 + 0x10))(plVar3,*puVar10);
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x98))();
    (**(code **)(*plVar3 + 0x140))(plVar3,*(undefined4 *)&this[0x25].data.field_0x368);
  }
  plVar3 = (this->data).offset_0x60;
  uVar4 = *(ulong *)((this->data).offset_0x58 + 0x1a700);
  pcVar14 = *(code **)(*plVar3 + 0x58);
LAB_003a42c8:
  (*pcVar14)(plVar3,uVar4);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a4344  OVR::Guardian::GuardianSystem::vfunction53  size=560

void __thiscall
OVR::Guardian::GuardianSystem::vfunction53
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  ulong __n;
  char *pcVar6;
  long *plVar7;
  void *pvVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffff70;
  long in_stack_ffffffffffffff78;
  long in_stack_ffffffffffffff80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  undefined8 auStack_60 [3];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(this->data).offset_0x58;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))(plVar3,param_1._0_8_);
    (this->data).offset_0x58 = 0;
  }
  lVar4 = (**(code **)(*(long *)(this->data).offset_0x50 + 0x98))();
  if (lVar4 != 0) {
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x98))();
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
  plVar3 = (long *)(**(code **)(*plVar3 + 0x140))();
  iVar2 = (**(code **)(*plVar3 + 0x10))();
  uVar5 = extraout_x1;
  if (iVar2 != 1) {
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
    plVar3 = (long *)(**(code **)(*plVar3 + 0x140))();
    plVar7 = (this->data).offset_0x60;
    uVar5 = (**(code **)(*plVar7 + 0x20))(plVar7);
    (**(code **)(*plVar3 + 0x20))(plVar3,uVar5);
    (this->data).offset_0x144 = 0;
    uVar5 = extraout_x1_00;
  }
  plVar3 = (this->data).offset_0x60;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x10))();
    (**(code **)*(this->data).offset_0x60)();
    uVar5 = extraout_x1_01;
  }
  auVar10._8_8_ = param_1._8_8_;
  auVar10._0_8_ = uVar5;
  (*this->vftablePtr->vfunction55)
            (this,auVar10,param_2,param_3,param_4,param_5,param_6,in_stack_ffffffffffffff70,
             in_stack_ffffffffffffff78,in_stack_ffffffffffffff80);
  pcVar6 = "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp";
  uVar5 = 0xfe;
  auVar10 = src_JniUtils__00317c04
                      (auStack_60,(long *)(this->data).offset_0x8,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0xfe,
                       param_3,param_4,param_5,param_6);
                    /* try { // try from 003a448c to 003a44d3 has its CatchHandler @ 003a458c */
  auVar10 = FUN_002e2f90(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long *)&stack0xffffffffffffff78,extraout_x1_02,pcVar6,uVar5,param_3,
                         param_4,param_5,param_6);
  __n = auVar10._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 003a4568 to 003a456f has its CatchHandler @ 003a458c */
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_78,__n,pcVar6,uVar5,
               param_3,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar8 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar10._8_4_ << 1));
    if (__n == 0) goto LAB_003a44f4;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar8 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar9,__n,pcVar6,
                          uVar5,param_3,param_4,param_5,param_6);
    local_78 = uVar9 | 1;
    local_70 = __n;
    local_68 = pvVar8;
  }
  memcpy(pvVar8,auVar10._0_8_,__n);
LAB_003a44f4:
  *(undefined1 *)((long)pvVar8 + __n) = 0;
  pvVar8 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar8 = local_68;
  }
                    /* try { // try from 003a4510 to 003a4527 has its CatchHandler @ 003a4574 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] SUCCESS",
               pvVar8,param_3,param_4,param_5,param_6);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  src_JniUtils__00317c80(auStack_60);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a45a0  OVR::Guardian::GuardianSystem::vfunction54  size=1460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianSystem::vfunction54
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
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
  undefined1 auVar13 [16];
  int iVar14;
  undefined8 uVar15;
  char **ppcVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar17;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined1 *puVar18;
  ulong *puVar19;
  char **ppcVar20;
  int *piVar21;
  long lVar22;
  void *pvVar23;
  ulong uVar24;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 uVar25;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar26;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar27;
  undefined8 in_d3;
  undefined8 uVar28;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar29 [16];
  char *local_20d8;
  undefined8 uStack_20d0;
  char *local_20c8;
  ulong local_20c0;
  void *local_20b8;
  int local_20ac;
  undefined1 auStack_20a8 [4];
  undefined1 auStack_20a4 [4];
  char *local_20a0;
  undefined8 uStack_2098;
  ulong local_2090 [2];
  void *local_2080;
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar15 = eglGetDisplay(0,param_1._0_8_,param_1._8_8_);
  puVar18 = auStack_20a8;
  (this->data).offset_0x20 = uVar15;
  iVar14 = eglInitialize(uVar15,auStack_20a4);
  if (iVar14 != 0) {
    local_20ac = 0;
    uStack_88 = _UNK_0023fe18;
    local_90 = _DAT_0023fe10;
    uStack_78 = _UNK_0023fe28;
    uStack_80 = _DAT_0023fe20;
    uStack_68 = _UNK_0023fe38;
    local_70 = _DAT_0023fe30;
    uStack_58 = _UNK_0023fe48;
    uStack_60 = _DAT_0023fe40;
    puVar19 = local_2090;
    piVar21 = &local_20ac;
    ppcVar20 = (char **)0x400;
    uVar15 = _DAT_0023fe20;
    uVar27 = _DAT_0023fe30;
    uVar28 = _DAT_0023fe40;
    iVar14 = eglChooseConfig((this->data).offset_0x20,&local_90);
    if (iVar14 != 0) {
      if (0 < local_20ac) {
        lVar22 = 0;
        (this->data).offset_0x28 = 0;
        do {
          local_20c8 = (char *)((ulong)local_20c8 & 0xffffffff00000000);
          ppcVar20 = &local_20c8;
          puVar19 = (ulong *)0x3033;
          auVar29 = eglGetConfigAttrib((this->data).offset_0x20,local_2090[lVar22]);
          if (((byte)local_20c8._0_1_ >> 2 & 1) != 0) {
            uVar17 = local_2090[lVar22];
            (this->data).offset_0x28 = uVar17;
            goto LAB_003a4680;
          }
          lVar22 = lVar22 + 1;
        } while (lVar22 < local_20ac);
        uVar17 = (this->data).offset_0x28;
LAB_003a4680:
        if (uVar17 != 0) {
          ppcVar20 = &local_20a0;
          puVar19 = (ulong *)0x0;
          uStack_2098 = _UNK_0020f2c8;
          local_20a0 = _DAT_0020f2c0;
          ppcVar16 = (char **)eglCreateContext((this->data).offset_0x20);
          (this->data).offset_0x30 = ppcVar16;
          if (ppcVar16 == (char **)0x0) {
            local_20d8 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
            uStack_20d0 = 0x3d;
            auVar29._8_8_ = extraout_var_01;
            auVar29._0_8_ = extraout_d0_01;
            auVar29 = FUN_002e2f90(auVar29,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,
                                   (long *)&local_20d8,extraout_x1_01,puVar19,ppcVar20,piVar21,
                                   param_4,param_5,param_6);
            uVar17 = auVar29._8_8_;
            uVar25 = extraout_d0_07;
            uVar26 = extraout_var_07;
            if (0xffffffffffffffef < uVar17) goto LAB_003a4858;
            if (uVar17 < 0x17) {
              pvVar23 = (void *)((ulong)&local_20c8 | 1);
              local_20c8 = (char *)CONCAT71(local_20c8._1_7_,(char)(auVar29._8_4_ << 1));
              if (uVar17 == 0) goto LAB_003a4a30;
            }
            else {
              uVar24 = uVar17 + 0x10 & 0xfffffffffffffff0;
              auVar10._8_8_ = extraout_var_07;
              auVar10._0_8_ = extraout_d0_07;
              pvVar23 = operator_new(auVar10,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,uVar24,
                                     uVar17,puVar19,ppcVar20,piVar21,param_4,param_5,param_6);
              local_20c8 = (char *)(uVar24 | 1);
              local_20c0 = uVar17;
              local_20b8 = pvVar23;
            }
            memcpy(pvVar23,auVar29._0_8_,uVar17);
LAB_003a4a30:
            *(undefined1 *)((long)pvVar23 + uVar17) = 0;
            pvVar23 = (void *)((ulong)&local_20c8 | 1);
            if (((ulong)local_20c8 & 1) != 0) {
              pvVar23 = local_20b8;
            }
                    /* try { // try from 003a4a4c to 003a4a63 has its CatchHandler @ 003a4b6c */
            FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                         "[%s] gl.eglContext_ == EGL_NO_CONTEXT",pvVar23,piVar21,param_4,param_5,
                         param_6);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_20c8);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar19 = (ulong *)0x0;
          iVar14 = eglMakeCurrent((this->data).offset_0x20,0);
          if (iVar14 != 0) {
            if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          local_20d8 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
          uStack_20d0 = 0x3d;
          auVar11._8_8_ = extraout_var_02;
          auVar11._0_8_ = extraout_d0_02;
          auVar29 = FUN_002e2f90(auVar11,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,
                                 (long *)&local_20d8,extraout_x1_02,puVar19,ppcVar16,piVar21,param_4
                                 ,param_5,param_6);
          uVar17 = auVar29._8_8_;
          ppcVar20 = ppcVar16;
          uVar25 = extraout_d0_08;
          uVar26 = extraout_var_08;
          if (0xffffffffffffffef < uVar17) {
LAB_003a4858:
            auVar13._8_8_ = uVar26;
            auVar13._0_8_ = uVar25;
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error
                      (auVar13,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,&local_20c8,uVar17,
                       puVar19,ppcVar20,piVar21,param_4,param_5,param_6);
          }
          if (uVar17 < 0x17) {
            pvVar23 = (void *)((ulong)&local_20c8 | 1);
            local_20c8 = (char *)CONCAT71(local_20c8._1_7_,(char)(auVar29._8_4_ << 1));
            if (uVar17 == 0) goto LAB_003a4b10;
          }
          else {
            uVar24 = uVar17 + 0x10 & 0xfffffffffffffff0;
            auVar12._8_8_ = extraout_var_08;
            auVar12._0_8_ = extraout_d0_08;
            pvVar23 = operator_new(auVar12,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,uVar24,
                                   uVar17,puVar19,ppcVar16,piVar21,param_4,param_5,param_6);
            local_20c8 = (char *)(uVar24 | 1);
            local_20c0 = uVar17;
            local_20b8 = pvVar23;
          }
          memcpy(pvVar23,auVar29._0_8_,uVar17);
LAB_003a4b10:
          *(undefined1 *)((long)pvVar23 + uVar17) = 0;
          pvVar23 = (void *)((ulong)&local_20c8 | 1);
          if (((ulong)local_20c8 & 1) != 0) {
            pvVar23 = local_20b8;
          }
                    /* try { // try from 003a4b2c to 003a4b43 has its CatchHandler @ 003a4b54 */
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "[%s] eglMakeCurrent FAILED",pvVar23,piVar21,param_4,param_5,param_6);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_20c8);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
        uStack_2098 = 0x3d;
        auVar29 = FUN_002e2f90(auVar29,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,
                               (long *)&local_20a0,0,puVar19,ppcVar20,piVar21,param_4,param_5,
                               param_6);
        uVar17 = auVar29._8_8_;
        uVar25 = extraout_d0_06;
        uVar26 = extraout_var_06;
        if (0xffffffffffffffef < uVar17) goto LAB_003a4858;
        if (uVar17 < 0x17) {
          pvVar23 = (void *)((ulong)&local_20c8 | 1);
          local_20c8 = (char *)CONCAT71(local_20c8._1_7_,(char)(auVar29._8_4_ << 1));
          if (uVar17 == 0) goto LAB_003a49c0;
        }
        else {
          uVar24 = uVar17 + 0x10 & 0xfffffffffffffff0;
          auVar9._8_8_ = extraout_var_06;
          auVar9._0_8_ = extraout_d0_06;
          pvVar23 = operator_new(auVar9,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,uVar24,uVar17,
                                 puVar19,ppcVar20,piVar21,param_4,param_5,param_6);
          local_20c8 = (char *)(uVar24 | 1);
          local_20c0 = uVar17;
          local_20b8 = pvVar23;
        }
        memcpy(pvVar23,auVar29._0_8_,uVar17);
LAB_003a49c0:
        *(undefined1 *)((long)pvVar23 + uVar17) = 0;
        pvVar23 = (void *)((ulong)&local_20c8 | 1);
        if (((ulong)local_20c8 & 1) != 0) {
          pvVar23 = local_20b8;
        }
                    /* try { // try from 003a49dc to 003a49f3 has its CatchHandler @ 003a4b70 */
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] !eglConfig",pvVar23,piVar21,param_4,param_5,param_6);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_20c8);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
      uStack_2098 = 0x3d;
      auVar7._8_8_ = extraout_var_00;
      auVar7._0_8_ = extraout_d0_00;
      auVar29 = FUN_002e2f90(auVar7,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,(long *)&local_20a0
                             ,extraout_x1_00,puVar19,ppcVar20,piVar21,param_4,param_5,param_6);
      uVar17 = auVar29._8_8_;
      uVar25 = extraout_d0_05;
      uVar26 = extraout_var_05;
      if (0xffffffffffffffef < uVar17) goto LAB_003a4858;
      if (uVar17 < 0x17) {
        pvVar23 = (void *)((ulong)&local_20c8 | 1);
        local_20c8 = (char *)CONCAT71(local_20c8._1_7_,(char)(auVar29._8_4_ << 1));
        if (uVar17 == 0) goto LAB_003a4950;
      }
      else {
        uVar24 = uVar17 + 0x10 & 0xfffffffffffffff0;
        auVar8._8_8_ = extraout_var_05;
        auVar8._0_8_ = extraout_d0_05;
        pvVar23 = operator_new(auVar8,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,uVar24,uVar17,
                               puVar19,ppcVar20,piVar21,param_4,param_5,param_6);
        local_20c8 = (char *)(uVar24 | 1);
        local_20c0 = uVar17;
        local_20b8 = pvVar23;
      }
      memcpy(pvVar23,auVar29._0_8_,uVar17);
LAB_003a4950:
      *(undefined1 *)((long)pvVar23 + uVar17) = 0;
      pvVar23 = (void *)((ulong)&local_20c8 | 1);
      if (((ulong)local_20c8 & 1) != 0) {
        pvVar23 = local_20b8;
      }
                    /* try { // try from 003a496c to 003a4983 has its CatchHandler @ 003a4b74 */
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] numConfigs <= 0",pvVar23,piVar21,param_4,param_5,param_6);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_20c8);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
    uStack_2098 = 0x3d;
    auVar5._8_8_ = extraout_var_00;
    auVar5._0_8_ = extraout_d0_00;
    auVar29 = FUN_002e2f90(auVar5,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,(long *)&local_20a0,
                           extraout_x1_00,puVar19,ppcVar20,piVar21,param_4,param_5,param_6);
    uVar17 = auVar29._8_8_;
    uVar25 = extraout_d0_04;
    uVar26 = extraout_var_04;
    if (0xffffffffffffffef < uVar17) goto LAB_003a4858;
    if (uVar17 < 0x17) {
      pvVar23 = (void *)((ulong)&local_20c8 | 1);
      local_20c8 = (char *)CONCAT71(local_20c8._1_7_,(char)(auVar29._8_4_ << 1));
      if (uVar17 == 0) goto LAB_003a48e0;
    }
    else {
      uVar24 = uVar17 + 0x10 & 0xfffffffffffffff0;
      auVar6._8_8_ = extraout_var_04;
      auVar6._0_8_ = extraout_d0_04;
      pvVar23 = operator_new(auVar6,uVar15,uVar27,uVar28,in_d4,in_d5,in_d6,in_d7,uVar24,uVar17,
                             puVar19,ppcVar20,piVar21,param_4,param_5,param_6);
      local_20c8 = (char *)(uVar24 | 1);
      local_20c0 = uVar17;
      local_20b8 = pvVar23;
    }
    memcpy(pvVar23,auVar29._0_8_,uVar17);
LAB_003a48e0:
    *(undefined1 *)((long)pvVar23 + uVar17) = 0;
    pvVar23 = (void *)((ulong)&local_20c8 | 1);
    if (((ulong)local_20c8 & 1) != 0) {
      pvVar23 = local_20b8;
    }
                    /* try { // try from 003a48fc to 003a4913 has its CatchHandler @ 003a4b78 */
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] eglChooseConfig FAILED",pvVar23,piVar21,param_4,param_5,param_6);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  &local_20c8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_90 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
  uStack_88 = 0x3d;
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar29 = FUN_002e2f90(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                         extraout_x1,puVar18,param_2,param_3,param_4,param_5,param_6);
  uVar17 = auVar29._8_8_;
  if (0xffffffffffffffef < uVar17) {
    auVar4._8_8_ = extraout_var_03;
    auVar4._0_8_ = extraout_d0_03;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_2090,uVar17,puVar18,param_2,
               param_3,param_4,param_5,param_6);
  }
  if (uVar17 < 0x17) {
    pvVar23 = (void *)((ulong)local_2090 | 1);
    local_2090[0] = CONCAT71(local_2090[0]._1_7_,(char)(auVar29._8_4_ << 1));
    if (uVar17 == 0) goto LAB_003a4aa0;
  }
  else {
    uVar24 = uVar17 + 0x10 & 0xfffffffffffffff0;
    auVar3._8_8_ = extraout_var_03;
    auVar3._0_8_ = extraout_d0_03;
    pvVar23 = operator_new(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar24,uVar17,puVar18,
                           param_2,param_3,param_4,param_5,param_6);
    local_2090[0] = uVar24 | 1;
    local_2090[1] = uVar17;
    local_2080 = pvVar23;
  }
  memcpy(pvVar23,auVar29._0_8_,uVar17);
LAB_003a4aa0:
  *(undefined1 *)((long)pvVar23 + uVar17) = 0;
  pvVar23 = (void *)((ulong)local_2090 | 1);
  if ((local_2090[0] & 1) != 0) {
    pvVar23 = local_2080;
  }
                    /* try { // try from 003a4abc to 003a4ad3 has its CatchHandler @ 003a4b58 */
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] eglInitialize FAILED",pvVar23,param_3,param_4,param_5,param_6);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                local_2090);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003a4b94  OVR::Guardian::GuardianSystem::vfunction55  size=516

void __thiscall
OVR::Guardian::GuardianSystem::vfunction55
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong __n;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char *local_60;
  undefined8 uStack_58;
  ulong local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = (this->data).offset_0x20;
  if (lVar3 == 0) {
LAB_003a4bf8:
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(lVar3,param_1._0_8_);
    }
    return;
  }
  uVar4 = 0;
  uVar5 = 0;
  iVar2 = eglMakeCurrent(lVar3,0);
  if (iVar2 != 0) {
    if ((this->data).offset_0x30 != 0) {
      iVar2 = eglDestroyContext((this->data).offset_0x20);
      if (iVar2 == 0) {
        local_60 = "virtual void OVR::Guardian::GuardianSystem::ShutdownGlResources()";
        uStack_58 = 0x41;
        auVar9 = FUN_002e2f90(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                              (long *)&local_60,extraout_x1_00,uVar4,uVar5,param_3,param_4,param_5,
                              param_6);
        __n = auVar9._8_8_;
        auVar8 = extraout_q0_02;
        if (0xffffffffffffffef < __n) goto LAB_003a4c84;
        if (__n < 0x17) {
          pvVar6 = (void *)((ulong)&local_50 | 1);
          local_50 = CONCAT71(local_50._1_7_,(char)(auVar9._8_4_ << 1));
          if (__n == 0) goto LAB_003a4d54;
        }
        else {
          uVar7 = __n + 0x10 & 0xfffffffffffffff0;
          pvVar6 = operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar7,__n,
                                uVar4,uVar5,param_3,param_4,param_5,param_6);
          local_50 = uVar7 | 1;
          local_48 = __n;
          local_40 = pvVar6;
        }
        memcpy(pvVar6,auVar9._0_8_,__n);
LAB_003a4d54:
        *(undefined1 *)((long)pvVar6 + __n) = 0;
        pvVar6 = (void *)((ulong)&local_50 | 1);
        if ((local_50 & 1) != 0) {
          pvVar6 = local_40;
        }
                    /* try { // try from 003a4d70 to 003a4d87 has its CatchHandler @ 003a4d98 */
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] eglDestroyContext FAILED (shutdown)",pvVar6,param_3,param_4,param_5,
                     param_6);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_50);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (this->data).offset_0x30 = 0;
    }
    auVar8 = eglTerminate((this->data).offset_0x20);
    param_1._0_8_ = auVar8._8_8_;
    lVar3 = auVar8._0_8_;
    (this->data).offset_0x20 = 0;
    goto LAB_003a4bf8;
  }
  local_60 = "virtual void OVR::Guardian::GuardianSystem::ShutdownGlResources()";
  uStack_58 = 0x41;
  auVar9 = FUN_002e2f90(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_60,
                        extraout_x1,uVar4,uVar5,param_3,param_4,param_5,param_6);
  __n = auVar9._8_8_;
  auVar8 = extraout_q0_01;
  if (0xffffffffffffffef < __n) {
LAB_003a4c84:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_50,__n,uVar4,uVar5,param_3,
               param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_50 | 1);
    local_50 = CONCAT71(local_50._1_7_,(char)(auVar9._8_4_ << 1));
    if (__n == 0) goto LAB_003a4ce4;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar7,__n,uVar4,
                          uVar5,param_3,param_4,param_5,param_6);
    local_50 = uVar7 | 1;
    local_48 = __n;
    local_40 = pvVar6;
  }
  memcpy(pvVar6,auVar9._0_8_,__n);
LAB_003a4ce4:
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  pvVar6 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar6 = local_40;
  }
                    /* try { // try from 003a4d00 to 003a4d17 has its CatchHandler @ 003a4d9c */
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] eglMakeCurrent FAILED (shutdown)",pvVar6,param_3,param_4,param_5,param_6);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_50);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003a4de4  FUN_003a4de4  size=1048

void FUN_003a4de4(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 *param_11,undefined8 param_12,
                 undefined1 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  size_t sVar1;
  byte *__s1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  void *pvVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  undefined1 (*pauVar10) [16];
  byte *extraout_x1;
  byte *extraout_x1_00;
  size_t sVar11;
  long lVar12;
  byte *pbVar13;
  size_t sVar14;
  void *this;
  ulong uVar15;
  long lVar16;
  byte *pbVar17;
  void *pvVar18;
  long *plVar19;
  undefined8 extraout_d0;
  undefined8 extraout_d0_01;
  ulong uVar20;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 uVar21;
  undefined8 extraout_d0_10;
  undefined1 auVar22 [16];
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar23 [16];
  undefined8 extraout_var_01;
  ulong uVar24;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar25;
  undefined8 extraout_var_10;
  undefined1 auVar26 [16];
  undefined8 in_stack_ffffffffffffff00;
  long lVar27;
  mutex *this_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff18;
  undefined7 in_stack_ffffffffffffff19;
  undefined8 in_stack_ffffffffffffff20;
  void *in_stack_ffffffffffffff28;
  ulong in_stack_ffffffffffffff30;
  ulong in_stack_ffffffffffffff38;
  void *in_stack_ffffffffffffff40;
  undefined8 in_stack_ffffffffffffff48;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b0 [8];
  ulong local_a8;
  void *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [8];
  size_t local_90;
  byte *local_88;
  byte local_80 [16];
  void *local_70;
  long local_68;
  
  lVar27 = tpidr_el0;
  local_68 = *(long *)(lVar27 + 0x28);
  this_00 = (mutex *)(param_10 + 0x30);
  auVar22 = std::__ndk1::mutex::lock
                      (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this_00,
                       param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003a4e28 to 003a4e3b has its CatchHandler @ 003a5210 */
  auVar22 = FUN_002ca5f0(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (ulong *)param_1,"",param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003a4e3c to 003a4e4b has its CatchHandler @ 003a5208 */
  auVar22 = FUN_002ca5f0(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (ulong *)local_80,"",param_12,param_13,param_14,param_15,param_16,param_17)
  ;
                    /* try { // try from 003a4e4c to 003a4e5b has its CatchHandler @ 003a5200 */
  auVar22 = FUN_002ca5f0(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (ulong *)local_98,"",param_12,param_13,param_14,param_15,param_16,param_17)
  ;
  if ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)param_11[1]
      != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_11
     ) {
                    /* try { // try from 003a4e68 to 003a4e6f has its CatchHandler @ 003a51fc */
    auVar22 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_98,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)*param_11);
  }
  uVar15 = *(ulong *)(param_10 + 0x20);
  lVar12 = *(long *)(param_10 + 8);
  lVar16 = *(long *)(param_10 + 0x10);
  plVar19 = (long *)(lVar12 + (uVar15 / 0x33) * 8);
  if (lVar16 == lVar12) {
    pbVar17 = (byte *)0x0;
  }
  else {
    pbVar17 = (byte *)(*plVar19 + (uVar15 % 0x33) * 0x50);
  }
  pvVar18 = (void *)((ulong)&stack0xffffffffffffff30 | 1);
  do {
    if (lVar16 == lVar12) {
      pbVar13 = (byte *)0x0;
    }
    else {
      uVar15 = uVar15 + *(long *)(param_10 + 0x28);
      pbVar13 = (byte *)(*(long *)(lVar12 + (uVar15 / 0x33) * 8) + (uVar15 % 0x33) * 0x50);
    }
    if (pbVar17 == pbVar13) {
      if (((byte)local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
      if ((local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      iVar8 = std::__ndk1::mutex::unlock(this_00);
      if (*(long *)(lVar27 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar8);
    }
    sVar14 = (size_t)((byte)local_98[0] >> 1);
    sVar11 = sVar14;
    if (((byte)local_98[0] & 1) != 0) {
      sVar11 = local_90;
    }
    if (sVar11 == 0) {
                    /* try { // try from 003a4f3c to 003a4f57 has its CatchHandler @ 003a5288 */
      sVar11 = 0xffffffffffffffff;
      param_13 = &DAT_00232a58;
      param_14 = 0;
      uVar7 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_98,0,
                      0xffffffffffffffff,&DAT_00232a58,0,param_15,param_16,param_17);
      auVar22._8_8_ = extraout_var;
      auVar22._0_8_ = extraout_d0;
      pbVar13 = extraout_x1;
      if (uVar7 != 0) {
        sVar14 = (size_t)((byte)local_98[0] >> 1);
        goto LAB_003a4f68;
      }
LAB_003a4fe0:
      plVar9 = *(long **)(pbVar17 + 0x40);
      if (plVar9 == (long *)0x0) {
        auVar26._8_8_ = sVar11;
        auVar26._0_8_ = pbVar13;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003a51f4 to 003a51f7 has its CatchHandler @ 003a5290 */
        std::__ndk1::bad_function_call::~bad_function_call
                  ((bad_function_call *)0x0,auVar26,param_13,param_14,param_15,param_16,param_17,
                   in_stack_ffffffffffffff00,lVar27,this_00,
                   CONCAT71(in_stack_ffffffffffffff19,in_stack_ffffffffffffff18),
                   in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,
                   in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,in_stack_ffffffffffffff48);
      }
                    /* try { // try from 003a4ff0 to 003a4ffb has its CatchHandler @ 003a528c */
      auVar23 = (**(code **)(*plVar9 + 0x30))(local_b0,plVar9,param_11);
      uVar15 = (ulong)((byte)local_b0[0] >> 1);
      if (((byte)local_b0[0] & 1) != 0) {
        uVar15 = local_a8;
      }
      if (uVar15 == 0) {
                    /* try { // try from 003a5014 to 003a502f has its CatchHandler @ 003a5218 */
        sVar11 = 0xffffffffffffffff;
        param_13 = &DAT_00232a58;
        param_14 = 0;
        uVar7 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar23,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_b0,0,
                        0xffffffffffffffff,&DAT_00232a58,0,param_15,param_16,param_17);
        auVar23._8_8_ = extraout_var_01;
        auVar23._0_8_ = extraout_d0_01;
        uVar21 = extraout_d0_01;
        uVar25 = extraout_var_01;
        if (uVar7 != 0) goto LAB_003a5034;
      }
      else {
LAB_003a5034:
                    /* try { // try from 003a5034 to 003a5047 has its CatchHandler @ 003a5254 */
        auVar22 = std::__ndk1::operator+
                            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&stack0xffffffffffffff18,auVar23,param_3,param_4,param_5,param_6,
                             param_7,param_8,param_9,(__ndk1 *)&DAT_00230d0e,pbVar17,sVar11,param_13
                             ,param_14,param_15,param_16,param_17);
                    /* try { // try from 003a5048 to 003a5053 has its CatchHandler @ 003a523c */
        pauVar10 = (undefined1 (*) [16])
                   std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   append(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&stack0xffffffffffffff18,"*\n");
        this = *(void **)pauVar10[1];
        uVar24 = *(ulong *)(*pauVar10 + 8);
        uVar20 = *(ulong *)*pauVar10;
        auVar22 = *pauVar10;
        *(undefined8 *)(*pauVar10 + 8) = 0;
        *(undefined8 *)pauVar10[1] = 0;
        *(undefined8 *)*pauVar10 = 0;
        uVar15 = uVar20 >> 1 & 0x7f;
        pvVar5 = pvVar18;
        if ((uVar20 & 1) != 0) {
          uVar15 = uVar24;
          pvVar5 = this;
        }
                    /* try { // try from 003a5084 to 003a508b has its CatchHandler @ 003a5220 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar5,
                 uVar15);
        uVar21 = extraout_d0_02;
        uVar25 = extraout_var_02;
        if ((uVar20 & 1) != 0) {
          operator_delete(this);
          uVar21 = extraout_d0_03;
          uVar25 = extraout_var_03;
        }
        if (((byte)in_stack_ffffffffffffff18 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffff28);
          uVar21 = extraout_d0_04;
          uVar25 = extraout_var_04;
        }
                    /* try { // try from 003a50ac to 003a50bf has its CatchHandler @ 003a5270 */
        auVar3._8_8_ = uVar25;
        auVar3._0_8_ = uVar21;
        auVar22 = FUN_002d1014((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&stack0xffffffffffffff30,auVar3,param_3,param_4,param_5,param_6,
                               param_7,param_8,param_9,(byte *)local_b0,"\n",uVar15,param_13,
                               param_14,param_15,param_16,param_17);
        uVar15 = uVar20 >> 1 & 0x7f;
        pvVar5 = pvVar18;
        if ((uVar20 & 1) != 0) {
          uVar15 = uVar24;
          pvVar5 = this;
        }
                    /* try { // try from 003a50d8 to 003a50df has its CatchHandler @ 003a5258 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar5,
                 uVar15);
        uVar21 = extraout_d0_05;
        uVar25 = extraout_var_05;
        if ((uVar20 & 1) != 0) {
          operator_delete(this);
          uVar21 = extraout_d0_06;
          uVar25 = extraout_var_06;
        }
                    /* try { // try from 003a50f0 to 003a5103 has its CatchHandler @ 003a5250 */
        auVar4._8_8_ = uVar25;
        auVar4._0_8_ = uVar21;
        auVar22 = std::__ndk1::operator+
                            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&stack0xffffffffffffff18,auVar4,param_3,param_4,param_5,param_6,
                             param_7,param_8,param_9,(__ndk1 *)"*End ",pbVar17,uVar15,param_13,
                             param_14,param_15,param_16,param_17);
                    /* try { // try from 003a5104 to 003a510f has its CatchHandler @ 003a5238 */
        pauVar10 = (undefined1 (*) [16])
                   std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   append(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&stack0xffffffffffffff18,"*\n");
        in_stack_ffffffffffffff40 = *(void **)pauVar10[1];
        in_stack_ffffffffffffff38 = *(ulong *)(*pauVar10 + 8);
        in_stack_ffffffffffffff30 = *(ulong *)*pauVar10;
        auVar22 = *pauVar10;
        *(undefined8 *)(*pauVar10 + 8) = 0;
        *(undefined8 *)pauVar10[1] = 0;
        *(undefined8 *)*pauVar10 = 0;
        uVar15 = in_stack_ffffffffffffff30 >> 1 & 0x7f;
        pvVar5 = pvVar18;
        if ((in_stack_ffffffffffffff30 & 1) != 0) {
          uVar15 = in_stack_ffffffffffffff38;
          pvVar5 = in_stack_ffffffffffffff40;
        }
                    /* try { // try from 003a5140 to 003a5147 has its CatchHandler @ 003a521c */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar5,
                 uVar15);
        uVar21 = extraout_d0_07;
        uVar25 = extraout_var_07;
        if ((in_stack_ffffffffffffff30 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffff40);
          uVar21 = extraout_d0_08;
          uVar25 = extraout_var_08;
        }
        if (((byte)in_stack_ffffffffffffff18 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffff28);
          uVar21 = extraout_d0_09;
          uVar25 = extraout_var_09;
        }
      }
      auVar22._8_8_ = uVar25;
      auVar22._0_8_ = uVar21;
      if (((byte)local_b0[0] & 1) != 0) {
        operator_delete(local_a0);
        auVar22._8_8_ = extraout_var_10;
        auVar22._0_8_ = extraout_d0_10;
      }
    }
    else {
LAB_003a4f68:
      bVar2 = *pbVar17;
      sVar11 = sVar14;
      if (((byte)local_98[0] & 1) != 0) {
        sVar11 = local_90;
      }
      sVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar17 + 8);
      }
      if (sVar11 == sVar1) {
        pbVar13 = *(byte **)(pbVar17 + 0x10);
        __s1 = (byte *)((ulong)local_98 | 1);
        if (((byte)local_98[0] & 1) != 0) {
          __s1 = local_88;
        }
        if ((bVar2 & 1) == 0) {
          pbVar13 = pbVar17 + 1;
        }
        pbVar6 = (byte *)((ulong)local_98 | 1);
        sVar1 = sVar11;
        if (((byte)local_98[0] & 1) == 0) {
          while (sVar1 != 0) {
            if (*pbVar6 != *pbVar13) goto LAB_003a5178;
            pbVar13 = pbVar13 + 1;
            sVar14 = sVar14 - 1;
            pbVar6 = pbVar6 + 1;
            sVar1 = sVar14;
          }
        }
        else if (sVar11 != 0) {
          iVar8 = memcmp(__s1,pbVar13,sVar11);
          auVar22._8_8_ = extraout_var_00;
          auVar22._0_8_ = extraout_d0_00;
          pbVar13 = extraout_x1_00;
          if (iVar8 != 0) goto LAB_003a5178;
        }
        goto LAB_003a4fe0;
      }
    }
LAB_003a5178:
    pbVar17 = pbVar17 + 0x50;
    if ((long)pbVar17 - *plVar19 == 0xff0) {
      plVar19 = plVar19 + 1;
      pbVar17 = (byte *)*plVar19;
    }
    uVar15 = *(ulong *)(param_10 + 0x20);
    lVar12 = *(long *)(param_10 + 8);
    lVar16 = *(long *)(param_10 + 0x10);
  } while( true );
}


// ==== 003a52d4  FUN_003a52d4  size=24

undefined8
FUN_003a52d4(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
            undefined8 param_12,long param_13,undefined8 param_14,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_15
            ,ulong param_16)

{
  src_GuardianSystem__003a52ec
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return 0;
}


// ==== 003a52ec  src_GuardianSystem__003a52ec  size=348

void src_GuardianSystem__003a52ec
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,long param_13,undefined8 param_14,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_15,ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  mutex *pmVar4;
  pthread_t __target_thread;
  undefined8 extraout_x1;
  undefined **ppuVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  undefined **local_40;
  long local_38;
  ulong __n;
  
  uVar11 = param_3._8_8_;
  uVar10 = param_3._0_8_;
  uVar9 = param_2._8_8_;
  uVar8 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ppuVar5 = (undefined **)0x0;
  local_40 = (undefined **)0x0;
  uVar3 = (**(code **)(*(long *)param_9[0x1e] + 0x20))((long *)param_9[0x1e],&local_40);
  if (local_40 != (undefined **)0x0) {
    pmVar4 = (mutex *)FUN_002cd194(extraout_q0,uVar8,uVar10,param_4,param_5,param_6,param_7,param_8,
                                   uVar3,extraout_x1,ppuVar5,param_12,param_13,param_14,param_15,
                                   param_16);
    FUN_002fea20(extraout_q0_00,uVar8,uVar10,param_4,param_5,param_6,param_7,param_8,pmVar4,0x2240de
                 ,ppuVar5,param_12,param_13,param_14,param_15,param_16);
    __target_thread = pthread_self();
    pthread_setname_np(__target_thread,"GuardianSystem");
    auVar12._8_8_ = uVar9;
    auVar12._0_8_ = uVar8;
    auVar2._8_8_ = uVar11;
    auVar2._0_8_ = uVar10;
    src_GuardianSystem__003a5464
              (extraout_q0_01,auVar12,auVar2,param_4,param_5,param_6,param_7,param_8,param_9,
               local_40,ppuVar5,param_12,param_13,param_14,param_15,param_16);
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_68 = "void OVR::Guardian::GuardianSystem::GuardianSystemThreadEntry()";
  uStack_60 = 0x3f;
  auVar12 = FUN_002e2f90(extraout_q0,uVar8,uVar10,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_68,extraout_x1,ppuVar5,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar12._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_02,uVar8,uVar10,param_4,param_5,param_6,param_7,param_8,&local_58,__n,
               ppuVar5,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar12._8_4_ << 1));
    if (__n == 0) goto LAB_003a5404;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(extraout_q0_02,uVar8,uVar10,param_4,param_5,param_6,param_7,param_8,uVar7,
                          __n,ppuVar5,param_12,param_13,param_14,param_15,param_16);
    local_58 = uVar7 | 1;
    local_50 = __n;
    local_48 = pvVar6;
  }
  memcpy(pvVar6,auVar12._0_8_,__n);
LAB_003a5404:
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  pvVar6 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar6 = local_48;
  }
                    /* try { // try from 003a5420 to 003a5437 has its CatchHandler @ 003a5448 */
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] AttachCurrentThread FAILED",pvVar6,param_13,param_14,param_15,param_16);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003a5464  src_GuardianSystem__003a5464  size=704

void src_GuardianSystem__003a5464
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,undefined **param_10,undefined8 param_11,
               undefined8 param_12,long param_13,undefined8 param_14,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_15,ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 uVar4;
  undefined8 extraout_x0;
  mutex *pmVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  undefined8 extraout_x1_03;
  char *pcVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  long *local_60;
  long local_58;
  ulong __n;
  
  uVar6 = param_3._8_8_;
  uVar16 = param_3._0_8_;
  uVar9 = param_2._8_8_;
  uVar15 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_80 = "void OVR::Guardian::GuardianSystem::GuardianSystemThread(JNIEnv *)";
  uStack_78 = 0x42;
  auVar17 = FUN_002e2f90(param_1,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_80,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar17._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,&local_70,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    plVar12 = (long *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar17._8_4_ << 1));
    if (__n != 0) goto LAB_003a54fc;
  }
  else {
    uVar13 = __n + 0x10 & 0xfffffffffffffff0;
    plVar12 = (long *)operator_new(extraout_q0,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8
                                   ,uVar13,__n,param_11,param_12,param_13,param_14,param_15,param_16
                                  );
    local_70 = uVar13 | 1;
    local_68 = __n;
    local_60 = plVar12;
LAB_003a54fc:
    memcpy(plVar12,auVar17._0_8_,__n);
  }
  *(undefined1 *)((long)plVar12 + __n) = 0;
  plVar12 = (long *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    plVar12 = local_60;
  }
                    /* try { // try from 003a5528 to 003a553f has its CatchHandler @ 003a5724 */
  pcVar10 = "[%s] Starting";
  uVar4 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "[%s] Starting",plVar12,param_13,param_14,param_15,param_16);
  uVar8 = extraout_x1;
  auVar17 = extraout_q0_00;
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
    uVar4 = extraout_x0;
    uVar8 = extraout_x1_00;
    auVar17 = extraout_q0_01;
  }
  pmVar5 = (mutex *)FUN_002cd194(auVar17,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,uVar4
                                 ,uVar8,(undefined **)pcVar10,plVar12,param_13,param_14,param_15,
                                 param_16);
  auVar14 = FUN_002fea20(extraout_q0_02,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,pmVar5
                         ,0x21e634,pcVar10,plVar12,param_13,param_14,param_15,param_16);
  auVar17._8_8_ = uVar9;
  auVar17._0_8_ = uVar15;
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar16;
  uVar3 = src_GuardianSystem__003a90d8
                    (auVar14,auVar17,auVar2,param_4,param_5,param_6,param_7,param_8,param_9,param_10
                     ,(undefined **)pcVar10,(ulong)plVar12,param_13,param_14,param_15,param_16);
  if ((uVar3 & 1) != 0) {
    iVar11 = 3;
    if ((*(byte *)(param_9 + 0xe) & 1) != 0) {
      iVar11 = 0;
    }
    local_70 = CONCAT44(local_70._4_4_,iVar11);
    pmVar5 = (mutex *)FUN_002cd194(extraout_q0_03,uVar15,uVar16,param_4,param_5,param_6,param_7,
                                   param_8,(ulong)uVar3,extraout_x1_01,(undefined **)pcVar10,plVar12
                                   ,param_13,param_14,param_15,param_16);
    uVar6 = FUN_002fea20(extraout_q0_04,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,pmVar5
                         ,0x21e9a2,pcVar10,plVar12,param_13,param_14,param_15,param_16);
    uVar9 = extraout_x1_02;
    auVar17 = extraout_q0_05;
    do {
      if (iVar11 == 1) {
        if ((*(byte *)(param_9 + 0xe) & 1) == 0) {
          local_70 = CONCAT44(local_70._4_4_,2);
          (**(code **)(*(long *)param_9[0xd] + 0x20))();
          uVar3 = xrRequestExitSession();
          OXR_CheckErrors(uVar3,"xrRequestExitSession(guardianOpenXrMgr_->GetSession())");
        }
      }
      else if (iVar11 == 3) goto LAB_003a56bc;
      plVar12 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x118))();
      (**(code **)(*plVar12 + 0x10))();
      plVar12 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x118))();
      (**(code **)(*plVar12 + 0x28))();
      plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x118))();
      plVar12 = param_9 + 0x18c2;
      (**(code **)(*plVar7 + 0x20))(plVar7,local_70 & 0xffffffff,param_9[0x1995]);
      plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x118))();
      (**(code **)(*plVar7 + 0x30))(plVar7,param_9[0x1995]);
      plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x118))();
      (**(code **)(*plVar7 + 0x38))();
      plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x118))();
      pcVar10 = (char *)param_10;
      uVar6 = (**(code **)(*plVar7 + 0x18))(plVar7,&local_70);
      uVar9 = extraout_x1_03;
      auVar17 = extraout_q0_06;
      iVar11 = (int)local_70;
    } while( true );
  }
LAB_003a56ec:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_003a56bc:
  pmVar5 = (mutex *)FUN_002cd194(auVar17,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,uVar6
                                 ,uVar9,(undefined **)pcVar10,plVar12,param_13,param_14,param_15,
                                 param_16);
  FUN_002fea20(extraout_q0_07,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,pmVar5,0x21e68e,
               pcVar10,plVar12,param_13,param_14,param_15,param_16);
  (**(code **)(*param_9 + 0x1a0))(param_9);
  (**(code **)(*param_9 + 0x40))(param_9);
  goto LAB_003a56ec;
}


// ==== 003a5740  FUN_003a5740  size=68

void FUN_003a5740(long param_1)

{
  if (*(pthread_t *)(param_1 + 0x78) != 0) {
    pthread_join(*(pthread_t *)(param_1 + 0x78),(void **)0x0);
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x003a5780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0xf0) + 0x28))();
  return;
}


// ==== 003a5ef8  FUN_003a5ef8  size=336

void FUN_003a5ef8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  uVar10 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = param_11;
  uVar9 = param_12;
  if ((char)param_9[2] == '\0') {
    local_78[0] = 0x26;
    local_70 = param_10;
    uStack_68 = param_11;
    local_60 = param_12;
    uVar5 = ipc_Initialize(local_78);
    *(bool *)(param_9 + 2) = (int)uVar5 == 0;
    if ((int)uVar5 != 0) {
      uVar4 = 0;
      goto LAB_003a6018;
    }
  }
  pcVar6 = "com.oculus.systemdriver";
  ipc_EnsureServiceStarted
            ("com.oculus.systemdriver","com.oculus.vrruntimeservice.VrRuntimeService",uVar4,uVar9,
             param_13,param_14,param_15,param_16);
  pcVar7 = "com.oculus.vrruntimeservice";
  pcVar8 = "RuntimeServiceServer";
  uVar9 = 0;
  auVar2._8_8_ = uVar10;
  auVar2._0_8_ = param_1._0_8_;
  uVar3 = FUN_003b4f9c(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,"com.oculus.systemdriver",
                       "com.oculus.vrruntimeservice",0x218ef6,0);
  uVar4 = 0;
  if ((uVar3 & 1) != 0) {
    FUN_003b50b4(param_9 + 0x1d,*(undefined4 *)((long)param_9 + 0xc),param_11,param_12,pcVar6,pcVar7
                 ,pcVar8,uVar9);
    FUN_003b5164(param_9 + 0x2f,*(undefined4 *)((long)param_9 + 0xc),param_11,param_12,pcVar6,pcVar7
                 ,pcVar8,uVar9);
    FUN_003b5214(param_9 + 0x3c,*(undefined4 *)((long)param_9 + 0xc),param_11,param_12,pcVar6,pcVar7
                 ,pcVar8,uVar9);
    FUN_003b52c4(param_9 + 0x47,*(undefined4 *)((long)param_9 + 0xc),param_11,param_12,pcVar6,pcVar7
                 ,pcVar8,uVar9);
    FUN_003b5374(param_9 + 0xa7,*(undefined4 *)((long)param_9 + 0xc),param_11,param_12,pcVar6,pcVar7
                 ,pcVar8,uVar9);
    src_RuntimeReflectIPC__003b5424
              (param_9 + 0xb0,*(undefined4 *)((long)param_9 + 0xc),param_11,param_12,pcVar6,pcVar7,
               pcVar8,uVar9);
    src_RuntimeReflectIPC__003b5424
              (param_9 + 0xb4,*(undefined4 *)((long)param_9 + 0xc),param_11,param_12,pcVar6,pcVar7,
               pcVar8,uVar9);
    uVar4 = 1;
  }
LAB_003a6018:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 003a6428  FUN_003a6428  size=272

void FUN_003a6428(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,long *param_10,long *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined *puVar4;
  uint **ppuVar5;
  undefined1 *puVar6;
  code *pcVar7;
  __shared_weak_count *this;
  long lVar8;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined1 auStack_90 [8];
  uint *local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar6 = auStack_90;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar8 = *param_10;
  FUN_002ecb10((long)alStack_80,param_11);
                    /* try { // try from 003a646c to 003a6473 has its CatchHandler @ 003a6538 */
  FUN_003ba204((long *)(lVar8 + 0x20),alStack_80);
  if (alStack_80 == local_60) {
    pcVar7 = *(code **)(*local_60 + 0x20);
  }
  else {
    auVar9 = extraout_q0;
    if (local_60 == (long *)0x0) goto LAB_003a649c;
    pcVar7 = *(code **)(*local_60 + 0x28);
  }
  auVar9 = (*pcVar7)();
LAB_003a649c:
  puVar4 = &DAT_0024aa9b;
  local_88 = (uint *)(*param_10 + 0x10);
  ppuVar5 = &local_88;
  plVar3 = FUN_003ba3fc(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0xc0),local_88,&DAT_0024aa9b,ppuVar5,auStack_90,param_14,
                        param_15,param_16);
  lVar8 = *param_10;
  lVar1 = param_10[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  this = (__shared_weak_count *)plVar3[4];
  plVar3[3] = lVar8;
  plVar3[4] = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(this + 1)), lVar8 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1,puVar4,ppuVar5,puVar6,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a6570  FUN_003a6570  size=272

void FUN_003a6570(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,long *param_10,long *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined *puVar4;
  uint **ppuVar5;
  undefined1 *puVar6;
  code *pcVar7;
  __shared_weak_count *this;
  long lVar8;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined1 auStack_90 [8];
  uint *local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar6 = auStack_90;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar8 = *param_10;
  FUN_002ecb10((long)alStack_80,param_11);
                    /* try { // try from 003a65b4 to 003a65bb has its CatchHandler @ 003a6680 */
  FUN_003ba89c((long *)(lVar8 + 0x20),alStack_80);
  if (alStack_80 == local_60) {
    pcVar7 = *(code **)(*local_60 + 0x20);
  }
  else {
    auVar9 = extraout_q0;
    if (local_60 == (long *)0x0) goto LAB_003a65e4;
    pcVar7 = *(code **)(*local_60 + 0x28);
  }
  auVar9 = (*pcVar7)();
LAB_003a65e4:
  puVar4 = &DAT_0024aa9b;
  local_88 = (uint *)(*param_10 + 0x10);
  ppuVar5 = &local_88;
  plVar3 = FUN_003ba3fc(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0xc0),local_88,&DAT_0024aa9b,ppuVar5,auStack_90,param_14,
                        param_15,param_16);
  lVar8 = *param_10;
  lVar1 = param_10[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  this = (__shared_weak_count *)plVar3[4];
  plVar3[3] = lVar8;
  plVar3[4] = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(this + 1)), lVar8 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1,puVar4,ppuVar5,puVar6,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a66b8  FUN_003a66b8  size=272

void FUN_003a66b8(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,long *param_10,long *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined *puVar4;
  uint **ppuVar5;
  undefined1 *puVar6;
  code *pcVar7;
  __shared_weak_count *this;
  long lVar8;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined1 auStack_90 [8];
  uint *local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar6 = auStack_90;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar8 = *param_10;
  FUN_002ecb10((long)alStack_80,param_11);
                    /* try { // try from 003a66fc to 003a6703 has its CatchHandler @ 003a67c8 */
  FUN_003bacdc((long *)(lVar8 + 0x20),alStack_80);
  if (alStack_80 == local_60) {
    pcVar7 = *(code **)(*local_60 + 0x20);
  }
  else {
    auVar9 = extraout_q0;
    if (local_60 == (long *)0x0) goto LAB_003a672c;
    pcVar7 = *(code **)(*local_60 + 0x28);
  }
  auVar9 = (*pcVar7)();
LAB_003a672c:
  puVar4 = &DAT_0024aa9b;
  local_88 = (uint *)(*param_10 + 0x10);
  ppuVar5 = &local_88;
  plVar3 = FUN_003ba3fc(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0xc0),local_88,&DAT_0024aa9b,ppuVar5,auStack_90,param_14,
                        param_15,param_16);
  lVar8 = *param_10;
  lVar1 = param_10[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  this = (__shared_weak_count *)plVar3[4];
  plVar3[3] = lVar8;
  plVar3[4] = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(this + 1)), lVar8 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1,puVar4,ppuVar5,puVar6,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


