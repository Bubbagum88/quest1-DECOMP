// ipc-sdk-telemetry-prefs part 5 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003a6800  GuardianSystem__FUN_003a6800  [neighbor]
//   003a75f8  GuardianSystem__FUN_003a75f8  [neighbor]
//   003a7b9c  GuardianSystem__FUN_003a7b9c  [neighbor]
//   003a7c48  GuardianSystem::SendSystemStateToRuntime  [checklist]
//   003a7ce8  GuardianSystem__FUN_003a7ce8  [neighbor]
//   003a7e94  GuardianSystem__FUN_003a7e94  [neighbor]
//   003a8184  GuardianSystem::OnHeadsetSleep  [checklist]
//   003a8364  GuardianSystem::OnHeadsetWake  [checklist]
//   003a8584  GuardianSystem::StartThread  [checklist]
//   003a8818  GuardianSystem::RequestUpdateLocalSpaceToPose  [checklist]
//   003a8ddc  GuardianSystem::WaitForFrameLoop  [checklist]
//   003a90d8  GuardianSystem::InitializeSystemAndAllowRPC  [checklist]
//   003a9690  GuardianSystem::EventPump  [checklist]
//   003a9850  GuardianSystem__FUN_003a9850  [neighbor]
//   003a98ec  GuardianSystem::ForceShowGuardian  [checklist]
//   003a9e60  GuardianSystem::UpdateGuardianSystemState  [checklist]
//   003ab530  GuardianSystem__FUN_003ab530  [neighbor]
//   003ab638  GuardianSystem__FUN_003ab638  [neighbor]
//   003abee8  GuardianSystem::SetGuardianMode  [checklist]
//   003ac808  GuardianSystem__FUN_003ac808  [neighbor]
//   003ad4a0  GuardianSystem::ReportServiceCrash  [checklist]
//   003ad670  GuardianSystem::RequestPassthroughOnDemand  [checklist]
//   003ad8c4  GuardianSystem::BroadcastStateUpdateToShell  [checklist]
//   003ae0f4  GuardianSystem__FUN_003ae0f4  [neighbor]
//   003ae190  GuardianSystem::CallJavaRefreshHelper  [checklist]
//   003aed40  GuardianSystem__FUN_003aed40  [neighbor]
//   003af7fc  GuardianSystem::DismissVerifyGuardian  [checklist]
//   003afd3c  GuardianSystem::UpdateSystem  [checklist]
//   003b0d0c  GuardianSystem::BuildStatusBitmask  [checklist]
//   003b0dec  GuardianSystem__FUN_003b0dec  [neighbor]
//   003b0fd8  GuardianSystem__FUN_003b0fd8  [neighbor]

// ==== 003a6800  FUN_003a6800  size=272

void FUN_003a6800(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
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
                    /* try { // try from 003a6844 to 003a684b has its CatchHandler @ 003a6910 */
  FUN_003bb0d8((long *)(lVar8 + 0x20),alStack_80);
  if (alStack_80 == local_60) {
    pcVar7 = *(code **)(*local_60 + 0x20);
  }
  else {
    auVar9 = extraout_q0;
    if (local_60 == (long *)0x0) goto LAB_003a6874;
    pcVar7 = *(code **)(*local_60 + 0x28);
  }
  auVar9 = (*pcVar7)();
LAB_003a6874:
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


// ==== 003a75f8  FUN_003a75f8  size=552

void FUN_003a75f8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,uint *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void **ppvVar9;
  undefined1 extraout_q0 [16];
  undefined8 local_90;
  __shared_weak_count *local_88;
  undefined8 local_80;
  __shared_weak_count *local_78;
  void *local_70;
  void *local_68;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  puVar8 = &local_90;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar6 = param_11;
  plVar4 = (long *)(**(code **)(**(long **)(param_9 + 0x58) + 0x58))();
  (**(code **)(*plVar4 + 0x150))(&local_58);
                    /* try { // try from 003a7650 to 003a766b has its CatchHandler @ 003a787c */
  plVar4 = (long *)(**(code **)(**(long **)(param_9 + 0x58) + 0x58))();
  plVar4 = (long *)(**(code **)(*plVar4 + 0x30))();
  FUN_002ce380(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,plVar4,
               puVar6,param_12,param_13,param_14,param_15,param_16);
  uVar3 = *param_11;
                    /* try { // try from 003a767c to 003a767f has its CatchHandler @ 003a7860 */
  plVar4 = (long *)(**(code **)(**(long **)(param_9 + 0x58) + 0x40))();
  local_80 = local_58;
  local_78 = local_50;
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_50 + 1));
  }
                    /* try { // try from 003a76a8 to 003a76bb has its CatchHandler @ 003a7828 */
  puVar7 = &local_80;
  ppvVar9 = &local_70;
  (**(code **)(*plVar4 + 0x260))(plVar4,uVar3 & 1);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1,param_11,puVar7,ppvVar9,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003a76f8 to 003a773f has its CatchHandler @ 003a7864 */
  plVar4 = (long *)(**(code **)(**(long **)(param_9 + 0x58) + 0x98))();
  uVar3 = (**(code **)(*plVar4 + 0x88))();
  if ((uint)*(byte *)(param_9 + 0xc5f8) != (uVar3 & 1)) {
    plVar4 = (long *)(**(code **)(**(long **)(param_9 + 0x58) + 0x40))();
    plVar4 = (long *)(**(code **)(*plVar4 + 0x270))();
    local_90 = local_58;
    local_88 = local_50;
    if (local_50 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(local_50 + 1));
    }
                    /* try { // try from 003a7764 to 003a777f has its CatchHandler @ 003a7820 */
    param_11 = (uint *)(ulong)(uVar3 & 1);
    ppvVar9 = &local_70;
    (**(code **)(*plVar4 + 0x50))(plVar4,"hand_tracking_mode_change");
    p_Var2 = local_88;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar5 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1_00,param_11,puVar8,ppvVar9,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    *(byte *)(param_9 + 0xc5f8) = (byte)(uVar3 & 1);
    puVar7 = puVar8;
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1_01,param_11,puVar7,ppvVar9,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a7b9c  FUN_003a7b9c  size=172

void FUN_003a7b9c(long param_1,uint param_2,uint param_3)

{
  long *plVar1;
  
  if (param_2 != param_3) {
    if (((param_2 >> 7 & 1) == 0) && ((param_3 >> 7 & 1) != 0)) {
      plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
      (**(code **)(*plVar1 + 0x1b8))();
    }
    if (((param_2 >> 2 & 1) == 0) && ((param_3 >> 2 & 1) != 0)) {
      plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
      (**(code **)(*plVar1 + 0x1c0))();
    }
    if (((param_2 >> 6 & 1) == 0) && ((param_3 >> 6 & 1) != 0)) {
      plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x003a7c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x1c8))();
      return;
    }
  }
  return;
}


// ==== 003a7c48  src_GuardianSystem__003a7c48  size=160

void src_GuardianSystem__003a7c48
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,undefined4 *param_10)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_x6;
  undefined8 in_x7;
  char local_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_34[0] = '\0';
  local_30 = *param_10;
  uVar4 = 2;
  uVar5 = 0;
  uVar6 = 0;
  uStack_2c = (undefined4)*(undefined8 *)(param_10 + 2);
  uVar2 = FUN_003b724c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (long *)(param_9 + 0xc640),&local_30,(undefined **)local_34,2,0,0,in_x6,in_x7
                      );
  if ((uVar2 & 1) == 0) {
    pcVar3 = "runtimeServiceSDKClient_.SetGuardianSystemState call FAILED";
  }
  else {
    if (local_34[0] != '\0') goto LAB_003a7cc4;
    pcVar3 = "runtimeServiceSDKClient_.SetGuardianSystemState response FAILED";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",pcVar3,uVar4,
               uVar5,uVar6,in_x6,in_x7);
LAB_003a7cc4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a7ce8  FUN_003a7ce8  size=396

void FUN_003a7ce8(ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,uint param_11,ulong param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  byte bVar2;
  void *pvVar3;
  bool bVar4;
  long *plVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  long lVar7;
  long *plVar8;
  undefined8 extraout_d0;
  undefined1 auVar9 [16];
  undefined8 extraout_var;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60;
  undefined7 uStack_5f;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar9 = FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (ulong *)&local_60,"",param_12,param_13,param_14,param_15,param_16,param_17)
  ;
  plVar8 = *(long **)(param_10 + 0xccd8);
  while (plVar8 != (long *)(param_10 + 0xcce0)) {
    if ((*(uint *)(plVar8 + 4) & param_11) != 0) {
      param_12 = (ulong)(*(byte *)(plVar8 + 5) >> 1);
      pvVar3 = (void *)((long)plVar8 + 0x29);
      if ((*(byte *)(plVar8 + 5) & 1) != 0) {
        param_12 = plVar8[6];
        pvVar3 = (void *)plVar8[7];
      }
                    /* try { // try from 003a7d64 to 003a7d77 has its CatchHandler @ 003a7e78 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_60,pvVar3,
             param_12);
      auVar9._8_8_ = extraout_var;
      auVar9._0_8_ = extraout_d0;
      auVar9 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_60,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )0x2c);
    }
    plVar5 = (long *)plVar8[1];
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      bVar4 = *(long **)*plVar5 != plVar8;
      plVar8 = (long *)*plVar5;
      if (bVar4) {
        do {
          lVar7 = *plVar5;
          plVar5 = (long *)(lVar7 + 0x10);
          plVar8 = (long *)*plVar5;
        } while (*plVar8 != lVar7);
      }
    }
    else {
      do {
        plVar8 = plVar5;
        plVar5 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
  }
  if (((byte)local_60 & 1) == 0) {
    if ((byte)local_60 < 2) {
LAB_003a7e28:
                    /* try { // try from 003a7e28 to 003a7e37 has its CatchHandler @ 003a7e74 */
      FUN_002ca5f0(auVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"NONE",
                   param_12,param_13,param_14,param_15,param_16,param_17);
      if (((byte)local_60 & 1) != 0) {
        operator_delete(local_50);
      }
      goto LAB_003a7e48;
    }
    bVar2 = (byte)local_60 >> 1;
    local_60 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
               ((bVar2 - 1) * '\x02');
    pbVar6 = &local_60 + bVar2;
  }
  else {
    if (uStack_58 == 0) goto LAB_003a7e28;
    uStack_58 = uStack_58 - 1;
    pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             ((long)local_50 + uStack_58);
  }
  *pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  param_1[2] = (ulong)local_50;
  param_1[1] = uStack_58;
  *param_1 = CONCAT71(uStack_5f,local_60);
LAB_003a7e48:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a7e94  FUN_003a7e94  size=420

void FUN_003a7e94(ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,uint param_11,ulong param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  byte bVar2;
  void *pvVar3;
  bool bVar4;
  long *plVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  long lVar7;
  long *plVar8;
  undefined8 extraout_d0;
  undefined1 auVar9 [16];
  undefined8 extraout_var;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60;
  undefined7 uStack_5f;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_11 == 0) {
    FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"NONE",
                 param_12,param_13,param_14,param_15,param_16,param_17);
    goto LAB_003a800c;
  }
  auVar9 = FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (ulong *)&local_60,"",param_12,param_13,param_14,param_15,param_16,param_17)
  ;
  plVar8 = *(long **)(param_10 + 0xccf0);
  while (plVar8 != (long *)(param_10 + 0xccf8)) {
    if ((*(uint *)(plVar8 + 4) & param_11) != 0) {
      param_12 = (ulong)(*(byte *)(plVar8 + 5) >> 1);
      pvVar3 = (void *)((long)plVar8 + 0x29);
      if ((*(byte *)(plVar8 + 5) & 1) != 0) {
        param_12 = plVar8[6];
        pvVar3 = (void *)plVar8[7];
      }
                    /* try { // try from 003a7f14 to 003a7f27 has its CatchHandler @ 003a803c */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_60,pvVar3,
             param_12);
      auVar9._8_8_ = extraout_var;
      auVar9._0_8_ = extraout_d0;
      auVar9 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_60,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )0x2c);
    }
    plVar5 = (long *)plVar8[1];
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      bVar4 = *(long **)*plVar5 != plVar8;
      plVar8 = (long *)*plVar5;
      if (bVar4) {
        do {
          lVar7 = *plVar5;
          plVar5 = (long *)(lVar7 + 0x10);
          plVar8 = (long *)*plVar5;
        } while (*plVar8 != lVar7);
      }
    }
    else {
      do {
        plVar8 = plVar5;
        plVar5 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
  }
  if (((byte)local_60 & 1) == 0) {
    if ((byte)local_60 < 2) {
LAB_003a7fec:
                    /* try { // try from 003a7fec to 003a7ffb has its CatchHandler @ 003a8038 */
      FUN_002ca5f0(auVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"NONE",
                   param_12,param_13,param_14,param_15,param_16,param_17);
      if (((byte)local_60 & 1) != 0) {
        operator_delete(local_50);
      }
      goto LAB_003a800c;
    }
    bVar2 = (byte)local_60 >> 1;
    local_60 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
               ((bVar2 - 1) * '\x02');
    pbVar6 = &local_60 + bVar2;
  }
  else {
    if (uStack_58 == 0) goto LAB_003a7fec;
    uStack_58 = uStack_58 - 1;
    pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             ((long)local_50 + uStack_58);
  }
  *pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  param_1[2] = (ulong)local_50;
  param_1[1] = uStack_58;
  *param_1 = CONCAT71(uStack_5f,local_60);
LAB_003a800c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a8184  OVR::Guardian::GuardianSystem::vfunction6  size=452

void __thiscall
OVR::Guardian::GuardianSystem::vfunction6
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  long *plVar5;
  GuardianSystem *this_00;
  undefined8 extraout_x1;
  void *pvVar6;
  ulong uVar7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar8 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  ulong __n;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = (*this->vftablePtr->vfunction11)(this);
  if ((uVar4 & 1) == 0) goto LAB_003a8310;
  local_80 = "virtual void OVR::Guardian::GuardianSystem::Suspend(JNIEnv *)";
  uStack_78 = 0x3d;
  auVar8._8_8_ = extraout_var;
  auVar8._0_8_ = extraout_d0;
  auVar8 = FUN_002e2f90(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_80,
                        extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  __n = auVar8._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_70,__n,param_1._8_8_,param_2,
               param_3,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar8._8_4_ << 1));
    if (__n != 0) goto LAB_003a822c;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    auVar3._8_8_ = extraout_var_00;
    auVar3._0_8_ = extraout_d0_00;
    pvVar6 = operator_new(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar7,__n,param_1._8_8_,
                          param_2,param_3,param_4,param_5,param_6);
    local_70 = uVar7 | 1;
    local_68 = __n;
    local_60 = pvVar6;
LAB_003a822c:
    memcpy(pvVar6,auVar8._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar6 = local_60;
  }
                    /* try { // try from 003a8258 to 003a826f has its CatchHandler @ 003a8348 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] Headset sleep SUSPENDING operation",pvVar6,param_3,param_4,param_5,param_6);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  plVar5 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
  (**(code **)(*plVar5 + 0x88))(plVar5,1);
  plVar5 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
  plVar5 = (long *)(**(code **)(*plVar5 + 0x270))();
  (**(code **)(*plVar5 + 0x18))(plVar5,param_1._0_8_);
  plVar5 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
  this_00 = (GuardianSystem *)(**(code **)(*plVar5 + 0x1e8))();
  auVar8 = vfunction47(this_00);
  *(undefined8 *)&this[0x24].data.field_0x258 = extraout_d0_01;
  plVar5 = (long *)(this->data).offset_0x50;
  plVar5 = (long *)(**(code **)(*plVar5 + 0x68))(plVar5,auVar8._8_8_);
  (**(code **)(*plVar5 + 8))();
LAB_003a8310:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a8364  OVR::Guardian::GuardianSystem::vfunction7  size=516

void __thiscall
OVR::Guardian::GuardianSystem::vfunction7
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  uint uVar6;
  undefined8 *puVar7;
  GuardianSystem *this_00;
  long *plVar8;
  undefined8 extraout_x1;
  ulong __n;
  undefined8 uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = (*this->vftablePtr->vfunction11)(this);
  if ((uVar6 & 1) == 0) goto LAB_003a852c;
  puVar1 = &this[0x24].data.field_0x250;
  puVar7 = (undefined8 *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x68))();
  this_00 = (GuardianSystem *)(**(code **)*puVar7)();
  auVar14 = vfunction47(this_00);
  *(undefined8 *)puVar1 = extraout_d0;
  plVar8 = (long *)(this->data).offset_0x50;
  plVar8 = (long *)(**(code **)(*plVar8 + 0x118))(plVar8,auVar14._8_8_);
  (**(code **)(*plVar8 + 0x88))(plVar8,0);
  plVar8 = (long *)(this->data).offset_0x50;
  *(undefined1 *)((long)&(this->data).offset_0xda + 6) = 0;
  plVar8 = (long *)(**(code **)(*plVar8 + 0x40))();
  plVar8 = (long *)(**(code **)(*plVar8 + 0x270))();
  uVar9 = (this->data).offset_0xf0;
  auVar14 = (**(code **)(*plVar8 + 0x10))(plVar8,param_1._0_8_);
  dVar12 = *(double *)puVar1;
  dVar13 = *(double *)&this[0x24].data.field_0x258;
  local_90 = "virtual void OVR::Guardian::GuardianSystem::Resume(JNIEnv *)";
  uStack_88 = 0x3c;
  auVar14 = FUN_002e2f90(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                         extraout_x1,uVar9,param_2,param_3,param_4,param_5,param_6);
  __n = auVar14._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar14._8_8_ = extraout_var;
    auVar14._0_8_ = extraout_d0_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_80,__n,uVar9,param_2,param_3
               ,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar10 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar14._8_4_ << 1));
    if (__n != 0) goto LAB_003a8498;
  }
  else {
    uVar11 = __n + 0x10 & 0xfffffffffffffff0;
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0_00;
    pvVar10 = operator_new(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar11,__n,uVar9,param_2
                           ,param_3,param_4,param_5,param_6);
    local_80 = uVar11 | 1;
    local_78 = __n;
    local_70 = pvVar10;
LAB_003a8498:
    memcpy(pvVar10,auVar14._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar10 + __n) = 0;
  pvVar10 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar10 = local_70;
  }
                    /* try { // try from 003a84c4 to 003a84df has its CatchHandler @ 003a8568 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] RESUMING operation. Headset waking up. Seconds elapsed: %2.2lf",pvVar10,param_3
               ,param_4,param_5,param_6);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  dVar5 = DAT_0020f700;
  *(undefined8 *)&this[0x24].data.field_0x258 = 0;
  if (dVar5 <= dVar12 - dVar13) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar5;
    src_GuardianSystem__003a7254(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this);
  }
  plVar8 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
  (**(code **)(*plVar8 + 0x80))(plVar8,1);
LAB_003a852c:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a8584  OVR::Guardian::GuardianSystem::vfunction8  size=336

void __thiscall
OVR::Guardian::GuardianSystem::vfunction8
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9)

{
  long lVar1;
  int iVar2;
  undefined8 extraout_x1;
  ulong __n;
  code *pcVar3;
  GuardianSystem *pGVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar7 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pcVar3 = FUN_003a52d4;
  (this->data).offset_0x68 = 1;
  pGVar4 = this;
  iVar2 = pthread_create((pthread_t *)&(this->data).field_0x70,(pthread_attr_t *)0x0,FUN_003a52d4,
                         this);
  if (iVar2 == 0) goto LAB_003a86a0;
  local_70 = "virtual void OVR::Guardian::GuardianSystem::StartThread()";
  uStack_68 = 0x39;
  auVar7 = FUN_002e2f90(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                        extraout_x1,pcVar3,pGVar4,param_3,param_4,param_5,param_6);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,__n,pcVar3,pGVar4,
               param_3,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n != 0) goto LAB_003a863c;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar6,__n,pcVar3,
                          pGVar4,param_3,param_4,param_5,param_6);
    local_60 = uVar6 | 1;
    local_58 = __n;
    local_50 = pvVar5;
LAB_003a863c:
    memcpy(pvVar5,auVar7._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar5 = local_50;
  }
                    /* try { // try from 003a8668 to 003a867f has its CatchHandler @ 003a86d4 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] pthread_create failed",pvVar5,param_3,param_4,param_5,param_6);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  (*this->vftablePtr->vfunction9)(this);
LAB_003a86a0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a8818  OVR::Guardian::GuardianSystem::vfunction42  size=292

void __thiscall
OVR::Guardian::GuardianSystem::vfunction42
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar4 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = "virtual void OVR::Guardian::GuardianSystem::UpdateLocalSpaceToCurrentPose()";
  uStack_68 = 0x4b;
  auVar4 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                        param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,__n,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n == 0) goto LAB_003a88b8;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar3,__n,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    local_60 = uVar3 | 1;
    local_58 = __n;
    local_50 = pvVar2;
  }
  memcpy(pvVar2,auVar4._0_8_,__n);
LAB_003a88b8:
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar2 = local_50;
  }
                    /* try { // try from 003a88d4 to 003a88eb has its CatchHandler @ 003a893c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s]",pvVar2,
               param_3,param_4,param_5,param_6);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  this[0x25].data.field_0x398 = 1;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a8ddc  OVR::Guardian::GuardianSystem::vfunction107  size=764

void __thiscall
OVR::Guardian::GuardianSystem::vfunction107
          (GuardianSystem *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 *puVar1;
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
  int *piVar29;
  byte bVar30;
  uint uVar31;
  int iVar32;
  __useconds_t __useconds;
  mutex *pmVar33;
  undefined8 extraout_x0;
  ulong extraout_x0_00;
  ulong uVar34;
  long *plVar35;
  long *plVar36;
  undefined8 extraout_x0_01;
  undefined8 extraout_x0_02;
  undefined8 extraout_x0_03;
  undefined8 uVar37;
  ulong extraout_x0_04;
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
  undefined **ppuVar38;
  long lVar39;
  long unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  int extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 in_register_00005004;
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
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined8 in_register_00005008;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined8 extraout_var_39;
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
  double in_d1;
  undefined8 in_register_00005028;
  undefined8 uVar43;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined4 uVar40;
  undefined4 uVar41;
  undefined8 uVar42;
  
  puVar1 = &this[0x25].data.field_0x370;
  auVar2._4_4_ = in_register_00005004;
  auVar2._0_4_ = in_s0;
  auVar2._8_8_ = in_register_00005008;
  pmVar33 = (mutex *)FUN_002cd194(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,
                                  param_1._0_8_,(undefined **)param_1._8_8_,param_2._0_8_,
                                  param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._4_4_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  auVar3._8_8_ = extraout_var_26;
  FUN_002fea20(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x21e6c4,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar4._4_4_ = extraout_var_00;
  auVar4._0_4_ = extraout_s0_00;
  auVar4._8_8_ = extraout_var_27;
  pmVar33 = (mutex *)FUN_002cd194(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                                  extraout_x1,(undefined **)param_1._8_8_,param_2._0_8_,
                                  param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar5._4_4_ = extraout_var_01;
  auVar5._0_4_ = extraout_s0_01;
  auVar5._8_8_ = extraout_var_28;
  FUN_002fea20(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x21260d,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  pmVar33 = (mutex *)(*this->vftablePtr->vfunction59)(this);
  uVar31 = std::__ndk1::mutex::unlock(pmVar33);
  auVar6._4_4_ = extraout_var_02;
  auVar6._0_4_ = extraout_s0_02;
  auVar6._8_8_ = extraout_var_29;
  pmVar33 = (mutex *)FUN_002cd194(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar31,
                                  extraout_x1_00,(undefined **)param_1._8_8_,param_2._0_8_,
                                  param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar7._4_4_ = extraout_var_03;
  auVar7._0_4_ = extraout_s0_03;
  auVar7._8_8_ = extraout_var_30;
  FUN_002fea20(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x211a7f,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  uVar34 = extraout_x0_00;
  uVar37 = extraout_x1_01;
  uVar40 = extraout_s0_04;
  uVar41 = extraout_var_04;
  uVar43 = extraout_var_31;
  if ((0 < *(long *)puVar1) && (uVar34 = (this->data).offset_0x58, uVar34 != 0)) {
    bVar30 = src_GuardianRender__0034abb0(uVar34);
    uVar34 = (ulong)bVar30;
    uVar37 = extraout_x1_02;
    uVar40 = extraout_s0_05;
    uVar41 = extraout_var_05;
    uVar43 = extraout_var_32;
  }
  auVar8._4_4_ = uVar41;
  auVar8._0_4_ = uVar40;
  auVar8._8_8_ = uVar43;
  pmVar33 = (mutex *)FUN_002cd194(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar34,uVar37,
                                  (undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                  param_3._0_8_,param_3._8_8_,param_4);
  auVar9._4_4_ = extraout_var_06;
  auVar9._0_4_ = extraout_s0_06;
  auVar9._8_8_ = extraout_var_33;
  FUN_002fea20(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x22150a,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  plVar35 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xa8))();
  plVar36 = (long *)(**(code **)(*plVar35 + 0x38))();
  lVar39 = (this->data).offset_0x58;
  plVar35 = plVar36;
  uVar37 = extraout_x1_03;
  uVar40 = extraout_s0_07;
  uVar41 = extraout_var_07;
  uVar43 = extraout_var_34;
  if (((lVar39 != 0) && ((*(byte *)(lVar39 + 0x1a5da) & 1) == 0)) &&
     (plVar35 = (long *)(**(code **)(*(this->data).offset_0x60 + 0x50))(), uVar37 = extraout_x1_04,
     uVar40 = extraout_s0_08, uVar41 = extraout_var_08, uVar43 = extraout_var_35, *plVar35 != 0)) {
    plVar35 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
    plVar35 = (long *)(**(code **)(*plVar35 + 0xb0))();
    uVar37 = extraout_x1_05;
    uVar40 = extraout_s0_09;
    uVar41 = extraout_var_09;
    uVar43 = extraout_var_36;
    if (((int)plVar35 == 0) &&
       ((((ulong)plVar36 & 1) != 0 ||
        (iVar32 = *(int *)&this[0x25].data.field_0x39c,
        *(int *)&this[0x25].data.field_0x39c = iVar32 + -1, 0 < iVar32)))) {
      plVar35 = (this->data).offset_0x60;
      ppuVar38 = (undefined **)&this[0x25].data.field_0x378;
      (**(code **)(*plVar35 + 0x60))(plVar35,puVar1);
      plVar35 = (long *)(**(code **)(*(this->data).offset_0x60 + 0x50))();
      piVar29 = DAT_005305e8;
      in_d1 = DAT_0020f7e8;
      uVar43 = 0;
      *(double *)(DAT_005305e8 + 0x3172) = (double)*(long *)(*plVar35 + 0x1a8) * DAT_0020f7e8;
      uVar40 = *(undefined4 *)&this[0x25].data.field_0x370;
      uVar41 = *(undefined4 *)&this[0x25].data.field_0x374;
      *(byte *)(piVar29 + 0x3174) = (byte)plVar36 & 1;
      piVar29[0x3170] = uVar40;
      piVar29[0x3171] = uVar41;
      plVar35 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x78))();
      iVar32 = (**(code **)(*plVar35 + 0x70))();
      DAT_005305e8[0x3189] = iVar32;
      auVar44._8_8_ = ppuVar38;
      auVar44._0_8_ = extraout_x1_12;
      auVar45._8_8_ = param_3._0_8_;
      auVar45._0_8_ = param_2._8_8_;
      uVar37 = (*this->vftablePtr->vfunction85)
                         (this,auVar44,param_2._0_8_,auVar45,param_3._8_8_,param_4,unaff_x29,
                          unaff_x30,unaff_x22,unaff_x21);
      DAT_005305e8[0x318a] = extraout_s0_22;
      auVar10._4_4_ = extraout_var_22;
      auVar10._0_4_ = extraout_s0_22;
      auVar10._8_8_ = extraout_var_49;
      pmVar33 = (mutex *)FUN_002cd194(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar37,
                                      extraout_x1_13,ppuVar38,param_2._0_8_,param_2._8_8_,
                                      param_3._0_8_,param_3._8_8_,param_4);
      auVar11._4_4_ = extraout_var_23;
      auVar11._0_4_ = extraout_s0_23;
      auVar11._8_8_ = extraout_var_50;
      FUN_002fea20(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x2215e2,ppuVar38,
                   param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      param_1._8_8_ = (undefined **)0x1;
      auVar12._4_4_ = extraout_var_24;
      auVar12._0_4_ = extraout_s0_24;
      auVar12._8_8_ = extraout_var_51;
      auVar24._8_8_ = uVar43;
      auVar24._0_8_ = in_d1;
      auVar27._8_8_ = in_register_00005048;
      auVar27._0_8_ = in_d2;
      FUN_0034aba8(auVar12,auVar24,auVar27,in_d3,in_d4,in_d5,in_d6,in_d7,(this->data).offset_0x58,
                   DAT_005305e8,1,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      uVar34 = extraout_x0_04;
      uVar37 = extraout_x1_14;
      uVar40 = extraout_s0_25;
      uVar41 = extraout_var_25;
      uVar43 = extraout_var_52;
      goto LAB_003a8fa8;
    }
  }
  auVar13._4_4_ = uVar41;
  auVar13._0_4_ = uVar40;
  auVar13._8_8_ = uVar43;
  pmVar33 = (mutex *)FUN_002cd194(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar35,uVar37,
                                  (undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                  param_3._0_8_,param_3._8_8_,param_4);
  auVar14._4_4_ = extraout_var_10;
  auVar14._0_4_ = extraout_s0_10;
  auVar14._8_8_ = extraout_var_37;
  FUN_002fea20(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x22160c,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  plVar35 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
  uVar34 = (**(code **)(*plVar35 + 0xd0))();
  uVar40 = extraout_s0_11;
  uVar41 = extraout_var_11;
  uVar37 = extraout_var_38;
  if ((uVar34 & 1) == 0) {
LAB_003a8f4c:
    param_1._8_8_ = (undefined **)0x0;
    auVar16._4_4_ = uVar41;
    auVar16._0_4_ = uVar40;
    auVar16._8_8_ = uVar37;
    auVar26._8_8_ = in_register_00005028;
    auVar26._0_8_ = in_d1;
    auVar28._8_8_ = in_register_00005048;
    auVar28._0_8_ = in_d2;
    FUN_0034aba8(auVar16,auVar26,auVar28,in_d3,in_d4,in_d5,in_d6,in_d7,(this->data).offset_0x58,
                 DAT_005305e8,0,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    uVar37 = extraout_x0_01;
    uVar43 = extraout_x1_07;
    uVar40 = extraout_s0_14;
    uVar41 = extraout_var_14;
    uVar42 = extraout_var_41;
  }
  else {
    plVar35 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
    iVar32 = (**(code **)(*plVar35 + 0xb0))();
    uVar40 = extraout_s0_12;
    uVar41 = extraout_var_12;
    uVar37 = extraout_var_39;
    if (iVar32 != 3) goto LAB_003a8f4c;
    plVar35 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
    iVar32 = (**(code **)(*plVar35 + 0xc0))();
    uVar40 = extraout_s0_13;
    uVar41 = extraout_var_13;
    uVar37 = extraout_var_40;
    if (iVar32 != 0) goto LAB_003a8f4c;
    auVar15._4_4_ = extraout_var_13;
    auVar15._0_4_ = extraout_s0_13;
    auVar15._8_8_ = extraout_var_40;
    auVar25._8_8_ = in_register_00005028;
    auVar25._0_8_ = in_d1;
    FUN_0034ad6c(auVar15,auVar25,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(this->data).offset_0x58,
                 extraout_x1_06,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
    uVar37 = extraout_x0_03;
    uVar43 = extraout_x1_11;
    uVar40 = extraout_s0_21;
    uVar41 = extraout_var_21;
    uVar42 = extraout_var_48;
  }
  auVar17._4_4_ = uVar41;
  auVar17._0_4_ = uVar40;
  auVar17._8_8_ = uVar42;
  pmVar33 = (mutex *)FUN_002cd194(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar37,uVar43,
                                  (undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                  param_3._0_8_,param_3._8_8_,param_4);
  auVar18._4_4_ = extraout_var_15;
  auVar18._0_4_ = extraout_s0_15;
  auVar18._8_8_ = extraout_var_42;
  FUN_002fea20(auVar18,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x21afbc,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  plVar35 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x118))();
  iVar32 = (**(code **)(*plVar35 + 0xb0))();
  if (iVar32 == 3) {
    __useconds = 200000;
  }
  else {
    __useconds = 30000;
  }
  uVar31 = usleep(__useconds);
  uVar34 = (ulong)uVar31;
  uVar37 = extraout_x1_08;
  uVar40 = extraout_s0_16;
  uVar41 = extraout_var_16;
  uVar43 = extraout_var_43;
LAB_003a8fa8:
  auVar19._4_4_ = uVar41;
  auVar19._0_4_ = uVar40;
  auVar19._8_8_ = uVar43;
  pmVar33 = (mutex *)FUN_002cd194(auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar34,uVar37,
                                  (undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                  param_3._0_8_,param_3._8_8_,param_4);
  auVar20._4_4_ = extraout_var_17;
  auVar20._0_4_ = extraout_s0_17;
  auVar20._8_8_ = extraout_var_44;
  FUN_002fea20(auVar20,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x212632,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  pmVar33 = (mutex *)(*this->vftablePtr->vfunction59)(this);
  auVar21._4_4_ = extraout_var_18;
  auVar21._0_4_ = extraout_s0_18;
  auVar21._8_8_ = extraout_var_45;
  std::__ndk1::mutex::lock
            (auVar21,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,extraout_x1_09,param_1._8_8_,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar22._4_4_ = extraout_var_19;
  auVar22._0_4_ = extraout_s0_19;
  auVar22._8_8_ = extraout_var_46;
  pmVar33 = (mutex *)FUN_002cd194(auVar22,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0_02,
                                  extraout_x1_10,(undefined **)param_1._8_8_,param_2._0_8_,
                                  param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar23._4_4_ = extraout_var_20;
  auVar23._0_4_ = extraout_s0_20;
  auVar23._8_8_ = extraout_var_47;
  FUN_002fea20(auVar23,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar33,0x2209d1,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  return;
}


// ==== 003a90d8  src_GuardianSystem__003a90d8  size=1368

uint src_GuardianSystem__003a90d8
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
               ulong param_12,long param_13,undefined8 param_14,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_15,ulong param_16)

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
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  mutex *pmVar26;
  long *plVar27;
  ulong uVar28;
  long *plVar29;
  undefined **ppuVar30;
  undefined8 extraout_x0;
  GuardianSystem *this;
  undefined8 extraout_x0_00;
  long lVar31;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar33;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  char *pcVar34;
  void *pvVar35;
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
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  long extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_14;
  undefined8 extraout_d0_15;
  undefined8 extraout_d0_16;
  undefined8 extraout_d0_17;
  undefined8 extraout_d0_18;
  undefined8 extraout_d0_19;
  undefined8 extraout_d0_20;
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
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  char *local_80;
  undefined8 uStack_78;
  long *local_70;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  __shared_weak_count *p_Var32;
  undefined8 uVar36;
  undefined8 uVar37;
  
  uVar36 = param_3._8_8_;
  uVar39 = param_3._0_8_;
  uVar33 = param_2._8_8_;
  uVar38 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  (*(code *)**(undefined8 **)param_9[0xb])(param_1._0_8_);
  uVar25 = (**(code **)(*(long *)param_9[0xb] + 8))((long *)param_9[0xb],param_10);
  auVar40._8_8_ = extraout_var;
  auVar40._0_8_ = extraout_d0;
  pmVar26 = (mutex *)FUN_002cd194(auVar40,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                                  uVar25,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                                  param_16);
  auVar2._8_8_ = extraout_var_00;
  auVar2._0_8_ = extraout_d0_00;
  FUN_002fea20(auVar2,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,pmVar26,0x21386d,
               param_11,param_12,param_13,param_14,param_15,param_16);
  plVar27 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x58))();
  uVar28 = (**(code **)(*plVar27 + 0x1d0))();
  if ((uVar28 & 1) == 0) {
    pmVar26 = (mutex *)(**(code **)(*param_9 + 0x1c8))(param_9);
    uVar23 = std::__ndk1::mutex::unlock(pmVar26);
    auVar3._8_8_ = extraout_var_17;
    auVar3._0_8_ = extraout_d0_18;
    pmVar26 = (mutex *)FUN_002cd194(auVar3,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                                    (ulong)uVar23,extraout_x1_11,param_11,param_12,param_13,param_14
                                    ,param_15,param_16);
    auVar4._8_8_ = extraout_var_18;
    auVar4._0_8_ = extraout_d0_19;
    auVar40 = FUN_002fea20(auVar4,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,pmVar26,
                           0x21b867,param_11,param_12,param_13,param_14,param_15,param_16);
    local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
    uStack_78 = 0x49;
    auVar40 = FUN_002e2f90(auVar40,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                           (long *)&local_80,extraout_x1_12,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    p_Var32 = auVar40._8_8_;
    uVar25 = extraout_d0_20;
    uVar33 = extraout_var_19;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var32) goto LAB_003a958c;
    if (p_Var32 < (__shared_weak_count *)0x17) {
      pvVar35 = (void *)((ulong)&local_70 | 1);
      local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar40._8_4_ << 1));
      if (p_Var32 == (__shared_weak_count *)0x0) goto LAB_003a95ec;
    }
    else {
      auVar5._8_8_ = extraout_var_19;
      auVar5._0_8_ = extraout_d0_20;
      pvVar35 = operator_new(auVar5,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                             (ulong)(p_Var32 + 2) & 0xfffffffffffffff0,p_Var32,param_11,param_12,
                             param_13,param_14,param_15,param_16);
      local_70 = (long *)((ulong)(p_Var32 + 2) & 0xfffffffffffffff0 | 1);
      local_68 = p_Var32;
      local_60 = pvVar35;
    }
    memcpy(pvVar35,auVar40._0_8_,(size_t)p_Var32);
LAB_003a95ec:
    *(undefined1 *)((long)pvVar35 + (long)p_Var32) = 0;
    pvVar35 = (void *)((ulong)&local_70 | 1);
    if (((ulong)local_70 & 1) != 0) {
      pvVar35 = local_60;
    }
                    /* try { // try from 003a9608 to 003a961f has its CatchHandler @ 003a9630 */
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Failed to init tracking module map manager",pvVar35,param_13,param_14,
                 param_15,param_16);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  &local_70);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar23 = (**(code **)(*param_9 + 0x50))(param_9);
  if ((uVar23 & 1) == 0) {
    local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
    uStack_78 = 0x49;
    auVar6._8_8_ = extraout_var_01;
    auVar6._0_8_ = extraout_d0_01;
    auVar40 = FUN_002e2f90(auVar6,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                           (long *)&local_80,extraout_x1_00,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    p_Var32 = auVar40._8_8_;
    uVar25 = extraout_d0_08;
    uVar33 = extraout_var_08;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var32) goto LAB_003a958c;
    if (p_Var32 < (__shared_weak_count *)0x17) {
      pvVar35 = (void *)((ulong)&local_70 | 1);
      local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar40._8_4_ << 1));
      if (p_Var32 != (__shared_weak_count *)0x0) goto LAB_003a93ac;
    }
    else {
      auVar7._8_8_ = extraout_var_08;
      auVar7._0_8_ = extraout_d0_08;
      pvVar35 = operator_new(auVar7,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                             (ulong)(p_Var32 + 2) & 0xfffffffffffffff0,p_Var32,param_11,param_12,
                             param_13,param_14,param_15,param_16);
      local_70 = (long *)((ulong)(p_Var32 + 2) & 0xfffffffffffffff0 | 1);
      local_68 = p_Var32;
      local_60 = pvVar35;
LAB_003a93ac:
      memcpy(pvVar35,auVar40._0_8_,(size_t)p_Var32);
    }
    *(undefined1 *)((long)pvVar35 + (long)p_Var32) = 0;
    pvVar35 = (void *)((ulong)&local_70 | 1);
    if (((ulong)local_70 & 1) != 0) {
      pvVar35 = local_60;
    }
                    /* try { // try from 003a93d8 to 003a93ef has its CatchHandler @ 003a9670 */
    pcVar34 = "[%s] Guardian disabled via sysprop";
    uVar25 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                          "[%s] Guardian disabled via sysprop",pvVar35,param_13,param_14,param_15,
                          param_16);
    uVar33 = extraout_x1_06;
    uVar36 = extraout_d0_13;
    uVar37 = extraout_var_12;
    if (((ulong)local_70 & 1) != 0) {
      operator_delete(local_60);
      uVar25 = extraout_x0_00;
      uVar33 = extraout_x1_07;
      uVar36 = extraout_d0_14;
      uVar37 = extraout_var_13;
    }
    auVar8._8_8_ = uVar37;
    auVar8._0_8_ = uVar36;
    pmVar26 = (mutex *)FUN_002cd194(auVar8,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                                    uVar25,uVar33,(undefined **)pcVar34,pvVar35,param_13,param_14,
                                    param_15,param_16);
    auVar9._8_8_ = extraout_var_14;
    auVar9._0_8_ = extraout_d0_15;
    FUN_002fea20(auVar9,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,pmVar26,0x223d94,
                 pcVar34,pvVar35,param_13,param_14,param_15,param_16);
    plVar27 = (long *)(**(code **)(*(long *)param_9[0xb] + 0xc0))();
    (**(code **)(*plVar27 + 0x18))(&local_70);
    local_80 = (char *)((ulong)local_80 & 0xffffffffffffff00);
                    /* try { // try from 003a9440 to 003a9447 has its CatchHandler @ 003a9638 */
    (**(code **)(*local_70 + 0xf8))(local_70,&local_80);
    p_Var32 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar31 = FUN_005061a0(-1,(long *)(local_68 + 1)), lVar31 == 0)) {
      (*p_Var32->vftablePtr->__cxa_pure_virtual)
                (p_Var32,extraout_x1_08,pcVar34,pvVar35,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var32);
    }
    plVar27 = (long *)(**(code **)(*(long *)param_9[0xb] + 0xc0))();
    (**(code **)(*plVar27 + 0x18))(&local_70);
    local_80 = (char *)CONCAT71(local_80._1_7_,1);
                    /* try { // try from 003a94ac to 003a94b3 has its CatchHandler @ 003a9634 */
    (**(code **)(*local_70 + 0x118))(local_70,&local_80);
    p_Var32 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar31 = FUN_005061a0(-1,(long *)(local_68 + 1)), lVar31 == 0)) {
      (*p_Var32->vftablePtr->__cxa_pure_virtual)
                (p_Var32,extraout_x1_09,pcVar34,pvVar35,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var32);
    }
    pmVar26 = (mutex *)(**(code **)(*param_9 + 0x1c8))(param_9);
    uVar24 = std::__ndk1::mutex::unlock(pmVar26);
    auVar10._8_8_ = extraout_var_15;
    auVar10._0_8_ = extraout_d0_16;
    pmVar26 = (mutex *)FUN_002cd194(auVar10,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                                    (ulong)uVar24,extraout_x1_10,(undefined **)pcVar34,pvVar35,
                                    param_13,param_14,param_15,param_16);
    auVar11._8_8_ = extraout_var_16;
    auVar11._0_8_ = extraout_d0_17;
    FUN_002fea20(auVar11,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,pmVar26,0x21aeb1,
                 pcVar34,pvVar35,param_13,param_14,param_15,param_16);
    auVar40 = (**(code **)(*param_9 + 0x40))(param_9);
    goto LAB_003a9518;
  }
  plVar27 = (long *)param_9[0x1e];
  lVar31 = param_9[0x1f];
  plVar29 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x28))();
  uVar24 = (**(code **)(*plVar29 + 0x58))(plVar29,8);
  param_12 = (ulong)(uVar24 & 1);
  auVar12._8_8_ = extraout_var_02;
  auVar12._0_8_ = extraout_d0_02;
  auVar21._8_8_ = uVar33;
  auVar21._0_8_ = uVar38;
  auVar22._8_8_ = uVar36;
  auVar22._0_8_ = uVar39;
  src_GuardianSystem__003a3c70
            (auVar12,auVar21,auVar22,param_4,param_5,param_6,param_7,param_8,param_9,plVar27,lVar31,
             uVar24 & 1,param_13,param_14,param_15,param_16);
  plVar27 = (long *)param_9[0xb];
  ppuVar30 = (undefined **)(**(code **)(*(long *)param_9[0xd] + 0x18))();
  uVar25 = (**(code **)(*plVar27 + 0x10))(plVar27,param_10);
  auVar13._8_8_ = extraout_var_03;
  auVar13._0_8_ = extraout_d0_03;
  pmVar26 = (mutex *)FUN_002cd194(auVar13,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                                  uVar25,extraout_x1_01,ppuVar30,param_12,param_13,param_14,param_15
                                  ,param_16);
  auVar14._8_8_ = extraout_var_04;
  auVar14._0_8_ = extraout_d0_04;
  FUN_002fea20(auVar14,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,pmVar26,0x216ded,
               ppuVar30,param_12,param_13,param_14,param_15,param_16);
  plVar27 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x40))();
  plVar27 = (long *)(**(code **)(*plVar27 + 0x270))();
  param_11 = (undefined **)param_9[0x1f];
  (**(code **)(*plVar27 + 0x10))(plVar27,param_10);
  (**(code **)(*param_9 + 0x198))(param_9);
  *(undefined4 *)(param_9 + 1) = 1;
  pmVar26 = (mutex *)(**(code **)(*param_9 + 0x1c8))(param_9);
  uVar24 = std::__ndk1::mutex::unlock(pmVar26);
  auVar15._8_8_ = extraout_var_05;
  auVar15._0_8_ = extraout_d0_05;
  pmVar26 = (mutex *)FUN_002cd194(auVar15,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                                  (ulong)uVar24,extraout_x1_02,param_11,param_12,param_13,param_14,
                                  param_15,param_16);
  auVar16._8_8_ = extraout_var_06;
  auVar16._0_8_ = extraout_d0_06;
  auVar40 = FUN_002fea20(auVar16,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,pmVar26,
                         0x217154,param_11,param_12,param_13,param_14,param_15,param_16);
  local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
  uStack_78 = 0x49;
  auVar40 = FUN_002e2f90(auVar40,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_80,extraout_x1_03,param_11,param_12,param_13,param_14,
                         param_15,param_16);
  p_Var32 = auVar40._8_8_;
  uVar25 = extraout_d0_07;
  uVar33 = extraout_var_07;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var32) {
LAB_003a958c:
    auVar17._8_8_ = uVar33;
    auVar17._0_8_ = uVar25;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar17,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,&local_70,p_Var32,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (p_Var32 < (__shared_weak_count *)0x17) {
    pvVar35 = (void *)((ulong)&local_70 | 1);
    local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar40._8_4_ << 1));
    if (p_Var32 != (__shared_weak_count *)0x0) goto LAB_003a9308;
  }
  else {
    auVar18._8_8_ = extraout_var_07;
    auVar18._0_8_ = extraout_d0_07;
    pvVar35 = operator_new(auVar18,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                           (ulong)(p_Var32 + 2) & 0xfffffffffffffff0,p_Var32,param_11,param_12,
                           param_13,param_14,param_15,param_16);
    local_70 = (long *)((ulong)(p_Var32 + 2) & 0xfffffffffffffff0 | 1);
    local_68 = p_Var32;
    local_60 = pvVar35;
LAB_003a9308:
    memcpy(pvVar35,auVar40._0_8_,(size_t)p_Var32);
  }
  *(undefined1 *)((long)pvVar35 + (long)p_Var32) = 0;
  pvVar35 = (void *)((ulong)&local_70 | 1);
  if (((ulong)local_70 & 1) != 0) {
    pvVar35 = local_60;
  }
                    /* try { // try from 003a9334 to 003a934b has its CatchHandler @ 003a9674 */
  pcVar34 = "[%s] System initialized and enabled";
  uVar25 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                        "[%s] System initialized and enabled",pvVar35,param_13,param_14,param_15,
                        param_16);
  uVar33 = extraout_x1_04;
  uVar36 = extraout_d0_09;
  uVar37 = extraout_var_09;
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
    uVar25 = extraout_x0;
    uVar33 = extraout_x1_05;
    uVar36 = extraout_d0_10;
    uVar37 = extraout_var_10;
  }
  auVar19._8_8_ = uVar37;
  auVar19._0_8_ = uVar36;
  pmVar26 = (mutex *)FUN_002cd194(auVar19,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,
                                  uVar25,uVar33,(undefined **)pcVar34,pvVar35,param_13,param_14,
                                  param_15,param_16);
  auVar20._8_8_ = extraout_var_11;
  auVar20._0_8_ = extraout_d0_11;
  FUN_002fea20(auVar20,uVar38,uVar39,param_4,param_5,param_6,param_7,param_8,pmVar26,0x223f4d,
               pcVar34,pvVar35,param_13,param_14,param_15,param_16);
  param_9[0x1995] = 0;
  auVar40 = OVR::Guardian::GuardianSystem::vfunction47(this);
  param_9[0x1996] = extraout_d0_12;
  *(undefined4 *)((long)param_9 + 0xccd4) = 4;
LAB_003a9518:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(auVar40._0_8_,auVar40._8_8_);
  }
  return uVar23 & 1;
}


// ==== 003a9690  OVR::Guardian::GuardianSystem::vfunction16  size=448

void __thiscall
OVR::Guardian::GuardianSystem::vfunction16
          (GuardianSystem *this,int *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  double dVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long *plVar8;
  undefined1 auStack_1028 [4016];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  memset(auStack_1028,0,0xfb0);
  dVar2 = DAT_0020f778;
  if (*param_1 != 3) {
    do {
      plVar4 = (this->data).offset_0x60;
      uVar3 = (**(code **)(*plVar4 + 0x68))(plVar4,param_1,auStack_1028);
      if (uVar3 == 2) {
        uVar6 = (*this->vftablePtr->vfunction70)(this);
        puVar7 = &DAT_00226007;
        lVar5 = (**(code **)(*param_2 + 0x108))(param_2,uVar6,"stopGuardianProcess");
        if (lVar5 == 0) {
          FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                       "couldn\'t get %s, %s","stopGuardianProcess",&DAT_00226007,param_5,param_6,
                       param_7);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar6 = (*this->vftablePtr->vfunction69)(this);
        FUN_003a9850(param_2,uVar6,lVar5,puVar7,param_4,param_5,param_6,param_7);
      }
      else if (uVar3 < 2) break;
      plVar4 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
      plVar4 = (long *)(**(code **)(*plVar4 + 0x140))();
      plVar8 = (this->data).offset_0x60;
      uVar6 = (**(code **)(*plVar8 + 0x20))(plVar8);
      (**(code **)(*plVar4 + 0x28))
                (plVar4,uVar6,auStack_1028,(long)(*(double *)(DAT_005305e8 + 0xc5d8) * dVar2));
    } while (*param_1 != 3);
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a9850  FUN_003a9850  size=156

void FUN_003a9850(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x1f0))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a98ec  OVR::Guardian::GuardianSystem::vfunction25  size=340

void __thiscall
OVR::Guardian::GuardianSystem::vfunction25
          (GuardianSystem *this,long *param_1,byte param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  __shared_weak_count *this_00;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  char *pcVar6;
  double in_d0;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = (*this->vftablePtr->vfunction11)(this);
  if ((uVar2 & 1) != 0) {
    pcVar6 = "IsContextPriorityExtensionPresent: true";
    if (((ulong)param_1 & 1) == 0) {
      pcVar6 = "IsContextPriorityExtensionPresent: false";
    }
    pcVar6 = pcVar6 + 0x23;
    pcVar5 = "ForceShowGuardian: %s, %2.2f";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "ForceShowGuardian: %s, %2.2f",pcVar6,param_4,param_5,param_6,param_7);
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x38))();
    (**(code **)(*plVar3 + 0x20))(&local_58,plVar3,7);
    this_00 = local_50;
    if (local_50 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(local_50 + 1));
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar4 == 0)) {
        (*local_50->vftablePtr->__cxa_pure_virtual)
                  (local_50,extraout_x1,pcVar5,pcVar6,param_4,param_5,param_6,param_7);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
    }
    *(byte *)(local_58 + 0x110) = (byte)param_1 & 1;
                    /* try { // try from 003a99d8 to 003a99e3 has its CatchHandler @ 003a9a40 */
    FUN_002da44c(in_d0,local_58);
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar4 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1_00,pcVar5,pcVar6,param_4,param_5,param_6,param_7);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a9e60  OVR::Guardian::GuardianSystem::vfunction108  size=5176

void __thiscall
OVR::Guardian::GuardianSystem::vfunction108
          (GuardianSystem *this,undefined1 param_1 [16],char *param_2,char *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,uint param_10,undefined8 param_11,char *param_12,
          char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  GuardianSystem_vftable *pGVar10;
  GuardianSystem_data GVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  undefined8 uVar22;
  mutex *pmVar23;
  byte *pbVar24;
  long lVar25;
  char *pcVar26;
  GuardianSystem *pGVar27;
  GuardianSystem *this_00;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 extraout_x0_01;
  undefined8 extraout_x0_02;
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
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  undefined8 extraout_x1_27;
  undefined8 extraout_x1_28;
  undefined8 extraout_x1_29;
  undefined8 extraout_x1_30;
  undefined8 extraout_x1_31;
  undefined8 extraout_x1_32;
  undefined8 extraout_x1_33;
  undefined8 extraout_x1_34;
  undefined8 extraout_x1_35;
  undefined8 extraout_x1_36;
  undefined8 extraout_x1_37;
  undefined8 extraout_x1_38;
  undefined8 extraout_x1_39;
  ulong uVar29;
  undefined **ppuVar30;
  char *pcVar31;
  uint uVar32;
  void *pvVar33;
  undefined8 *puVar34;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_06;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar36 [16];
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  double extraout_d0_04;
  double dVar35;
  undefined8 extraout_d0_05;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar37 [16];
  undefined8 extraout_var_05;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 in_stack_fffffffffffffeb0;
  uint uVar41;
  byte in_stack_fffffffffffffec0;
  undefined7 in_stack_fffffffffffffec1;
  byte *in_stack_fffffffffffffec8;
  byte *in_stack_fffffffffffffed0;
  byte in_stack_fffffffffffffed8;
  undefined7 in_stack_fffffffffffffed9;
  byte *in_stack_fffffffffffffee0;
  byte *in_stack_fffffffffffffee8;
  undefined4 in_stack_fffffffffffffef0;
  uint in_stack_fffffffffffffef4;
  long *in_stack_fffffffffffffef8;
  __shared_weak_count *p_Stack_100;
  void *local_f8;
  long local_f0;
  __shared_weak_count *local_e8;
  long local_e0;
  __shared_weak_count *local_d8;
  long local_d0;
  __shared_weak_count *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  long *local_b0;
  __shared_weak_count *p_Stack_a8;
  void *local_a0;
  byte local_98;
  void *local_88;
  long local_80;
  __shared_weak_count *p_Var28;
  
  lVar2 = tpidr_el0;
  local_80 = *(long *)(lVar2 + 0x28);
  uVar41 = (uint)param_1._0_8_;
  uVar13 = ATrace_isEnabled(this,param_1._0_8_,param_1._8_8_);
  if ((uVar13 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::UpdateGuardianSystemState");
  }
  puVar34 = &(this->data).offset_0x50;
                    /* try { // try from 003a9ec0 to 003a9ed3 has its CatchHandler @ 003ab4c4 */
  plVar18 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar18 + 0x18))(&local_b0);
  plVar18 = local_b0;
                    /* try { // try from 003a9ee4 to 003a9f0f has its CatchHandler @ 003ab4dc */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0x28))();
  uVar14 = (**(code **)(*plVar19 + 0x58))(plVar19,0x1f);
  uVar29 = (ulong)(uVar14 & 1);
  (**(code **)(*plVar18 + 0x1c0))(plVar18,0x100);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003a9f50 to 003a9f63 has its CatchHandler @ 003ab4c0 */
  plVar18 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar18 + 0x18))(&local_b0);
  plVar18 = local_b0;
                    /* try { // try from 003a9f74 to 003a9fc3 has its CatchHandler @ 003ab4e4 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xb8))();
  plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x88))();
  uVar15 = (**(code **)(*plVar21 + 0x20))();
  uVar14 = (**(code **)(*plVar19 + 0x18))(plVar19,uVar15);
  ppuVar30 = (undefined **)(ulong)(uVar14 & 1);
  (**(code **)(*plVar18 + 0x1c0))(plVar18,0x8000);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_00,ppuVar30,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa000 to 003aa013 has its CatchHandler @ 003ab4bc */
  plVar18 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  uVar22 = (**(code **)(*plVar18 + 0x18))(&stack0xfffffffffffffef8);
  auVar40._8_8_ = extraout_var;
  auVar40._0_8_ = extraout_d0;
  plVar18 = in_stack_fffffffffffffef8;
                    /* try { // try from 003aa018 to 003aa023 has its CatchHandler @ 003ab4ac */
  pmVar23 = (mutex *)FUN_002cd194(auVar40,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar22,
                                  extraout_x1_01,ppuVar30,param_2,param_3,param_4,param_5,param_6);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  FUN_002cd25c((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_b0,auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar23,extraout_x1_02,
               ppuVar30,param_2,param_3,param_4,param_5,param_6);
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  bVar12 = FUN_002cd2d0(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_b0);
  if (bVar12) {
    uVar14 = 0;
  }
  else {
                    /* try { // try from 003aa044 to 003aa06f has its CatchHandler @ 003ab484 */
    plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0x28))();
    uVar14 = (**(code **)(*plVar19 + 0x58))(plVar19,0x21);
  }
  uVar29 = (ulong)(uVar14 & 1);
  (**(code **)(*in_stack_fffffffffffffef8 + 0x1c0))(in_stack_fffffffffffffef8,0x10000);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if (((ulong)local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_100 + 1)), lVar20 == 0)) {
    (*p_Stack_100->vftablePtr->__cxa_pure_virtual)
              (p_Stack_100,extraout_x1_03,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_100);
  }
                    /* try { // try from 003aa0cc to 003aa0db has its CatchHandler @ 003ab480 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0x138))();
  uVar14 = (**(code **)(*plVar19 + 0x18))();
                    /* try { // try from 003aa0ec to 003aa0ff has its CatchHandler @ 003ab47c */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0x58))();
  (**(code **)(*plVar19 + 0x150))(&local_b0);
  if (local_b0 == (long *)0x0) {
    uVar32 = 0;
  }
  else {
                    /* try { // try from 003aa114 to 003aa127 has its CatchHandler @ 003ab3bc */
    plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0x58))();
    (**(code **)(*plVar19 + 0x150))(&stack0xfffffffffffffef8);
    uVar32 = (uint)((char)plVar18[0x12] != '\0');
    if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
       (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_100 + 1)), lVar20 == 0)) {
      (*p_Stack_100->vftablePtr->__cxa_pure_virtual)
                (p_Stack_100,extraout_x1_04,uVar29,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_100);
    }
  }
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_05,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa1a8 to 003aa1bb has its CatchHandler @ 003ab478 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  uVar17 = uVar14 & (uVar32 ^ 1);
                    /* try { // try from 003aa1d0 to 003aa1db has its CatchHandler @ 003ab3a0 */
  uVar29 = (ulong)uVar17;
  (**(code **)(*local_b0 + 0x1b8))(local_b0,1);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_06,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa218 to 003aa22b has its CatchHandler @ 003ab474 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
  if (uVar17 == 0) {
    uVar29 = 0;
  }
  else {
                    /* try { // try from 003aa240 to 003aa253 has its CatchHandler @ 003ab39c */
    plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x58))();
    (**(code **)(*plVar21 + 0x150))(&local_c0);
    uVar29 = (ulong)(*(int *)(local_c0 + 0x94) == 4);
  }
                    /* try { // try from 003aa274 to 003aa27f has its CatchHandler @ 003ab388 */
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x20000);
  if (((uVar17 != 0) && (local_b8 != (__shared_weak_count *)0x0)) &&
     (lVar20 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar20 == 0)) {
    (*local_b8->vftablePtr->__cxa_pure_virtual)
              (local_b8,extraout_x1_07,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_08,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa2f0 to 003aa303 has its CatchHandler @ 003ab470 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
  if (uVar17 == 0) {
    uVar29 = 0;
  }
  else {
                    /* try { // try from 003aa318 to 003aa32b has its CatchHandler @ 003ab384 */
    plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x58))();
    (**(code **)(*plVar21 + 0x150))(&local_d0);
    uVar29 = (ulong)(*(int *)(local_d0 + 0x94) == 0);
  }
                    /* try { // try from 003aa34c to 003aa357 has its CatchHandler @ 003ab370 */
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x10);
  if (((uVar17 != 0) && (local_c8 != (__shared_weak_count *)0x0)) &&
     (lVar20 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar20 == 0)) {
    (*local_c8->vftablePtr->__cxa_pure_virtual)
              (local_c8,extraout_x1_09,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_c8);
  }
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_10,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa3c8 to 003aa3db has its CatchHandler @ 003ab46c */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
  if (uVar17 == 0) {
    uVar29 = 0;
  }
  else {
                    /* try { // try from 003aa3f0 to 003aa403 has its CatchHandler @ 003ab36c */
    plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x58))();
    (**(code **)(*plVar21 + 0x150))(&local_e0);
    uVar29 = (ulong)(*(int *)(local_e0 + 0x94) == 1);
  }
                    /* try { // try from 003aa424 to 003aa42f has its CatchHandler @ 003ab358 */
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x20);
  if (((uVar17 != 0) && (local_d8 != (__shared_weak_count *)0x0)) &&
     (lVar20 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar20 == 0)) {
    (*local_d8->vftablePtr->__cxa_pure_virtual)
              (local_d8,extraout_x1_11,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_d8);
  }
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_12,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa4a0 to 003aa4b3 has its CatchHandler @ 003ab468 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
  if (uVar17 == 0) {
    uVar29 = 0;
  }
  else {
                    /* try { // try from 003aa4c8 to 003aa4db has its CatchHandler @ 003ab354 */
    plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x58))();
    (**(code **)(*plVar21 + 0x150))(&local_f0);
    uVar29 = (ulong)(*(int *)(local_f0 + 0x94) == 3);
  }
                    /* try { // try from 003aa4fc to 003aa507 has its CatchHandler @ 003ab340 */
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x400);
  if (((uVar17 != 0) && (local_e8 != (__shared_weak_count *)0x0)) &&
     (lVar20 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar20 == 0)) {
    (*local_e8->vftablePtr->__cxa_pure_virtual)
              (local_e8,extraout_x1_13,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_e8);
  }
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_14,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa578 to 003aa58b has its CatchHandler @ 003ab464 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  uVar16 = uVar14 & uVar32;
                    /* try { // try from 003aa59c to 003aa5a7 has its CatchHandler @ 003ab33c */
  uVar29 = (ulong)uVar16;
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x80000);
  p_Var28 = p_Stack_a8;
  puVar1 = &this[0x24].data.field_0x228;
  if ((p_Stack_a8 == (__shared_weak_count *)0x0) ||
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 != 0)) {
    if (uVar16 == 0) goto LAB_003aa628;
LAB_003aa5cc:
                    /* try { // try from 003aa5d8 to 003aa5eb has its CatchHandler @ 003ab338 */
    plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0x58))();
    (**(code **)(*plVar19 + 0x150))(&local_b0);
    if ((char)local_b0[0x13] == '\0') {
      uVar16 = 0;
    }
    else {
                    /* try { // try from 003aa5fc to 003aa603 has its CatchHandler @ 003ab2fc */
      bVar12 = FUN_003c8bec(*(uint *)puVar1,0x80);
      uVar16 = bVar12 ^ 1;
    }
    p_Var28 = p_Stack_a8;
    if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
       (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
      (*p_Var28->vftablePtr->__cxa_pure_virtual)
                (p_Var28,extraout_x1_16,uVar29,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
    }
  }
  else {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_15,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
    if (uVar16 != 0) goto LAB_003aa5cc;
LAB_003aa628:
    uVar16 = 0;
  }
                    /* try { // try from 003aa670 to 003aa683 has its CatchHandler @ 003ab460 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
                    /* try { // try from 003aa690 to 003aa69b has its CatchHandler @ 003ab334 */
  uVar29 = (ulong)uVar16;
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x100);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_17,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa6d8 to 003aa6eb has its CatchHandler @ 003ab45c */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0x40))();
  (**(code **)(*plVar19 + 0x48))(plVar19,uVar16);
  if ((uVar14 & 1) == 0) {
    uVar16 = 0;
  }
  else {
                    /* try { // try from 003aa6f4 to 003aa6fb has its CatchHandler @ 003ab308 */
    bVar12 = FUN_003c8bec(*(uint *)puVar1,0x20);
    uVar16 = (uint)bVar12;
  }
                    /* try { // try from 003aa70c to 003aa713 has its CatchHandler @ 003ab330 */
  bVar12 = FUN_003c8bec(*(uint *)puVar1,0x80);
                    /* try { // try from 003aa724 to 003aa737 has its CatchHandler @ 003ab458 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  uVar29 = (ulong)(uVar16 & bVar12);
                    /* try { // try from 003aa74c to 003aa753 has its CatchHandler @ 003ab32c */
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x40);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_18,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa790 to 003aa7a3 has its CatchHandler @ 003ab454 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  uVar29 = (ulong)(uVar16 & (bVar12 ^ 0xffffffff));
                    /* try { // try from 003aa7b8 to 003aa7bf has its CatchHandler @ 003ab328 */
  (**(code **)(*local_b0 + 0x1b8))(local_b0,4);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_19,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa7fc to 003aa80f has its CatchHandler @ 003ab450 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
  if ((uVar14 & 1) == 0) {
    uVar16 = 0;
  }
  else {
                    /* try { // try from 003aa820 to 003aa847 has its CatchHandler @ 003ab3c0 */
    uVar16 = (*this->vftablePtr->vfunction49)(this);
  }
  uVar29 = (ulong)(uVar16 & 1);
  (**(code **)(*plVar19 + 0x1b8))(plVar19,8);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_20,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa884 to 003aa897 has its CatchHandler @ 003ab44c */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
                    /* try { // try from 003aa8a8 to 003aa8d3 has its CatchHandler @ 003ab4d8 */
  plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x68))();
  uVar17 = (**(code **)(*plVar21 + 0x28))(plVar21,uVar17);
  uVar29 = (ulong)(uVar17 & 1);
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x80);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_21,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa910 to 003aa923 has its CatchHandler @ 003ab448 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
                    /* try { // try from 003aa930 to 003aa94f has its CatchHandler @ 003ab444 */
  bVar12 = (*this->vftablePtr->vfunction39)(this);
  uVar29 = (ulong)bVar12;
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x4000);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_22,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa98c to 003aa99f has its CatchHandler @ 003ab440 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  uVar29 = (ulong)(*(int *)&this[0x24].data.field_0x240 == 3);
                    /* try { // try from 003aa9b8 to 003aa9bf has its CatchHandler @ 003ab324 */
  (**(code **)(*local_b0 + 0x1c0))(local_b0,0x10);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_23,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aa9fc to 003aaa0f has its CatchHandler @ 003ab43c */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  uVar29 = (ulong)(*(int *)&this[0x24].data.field_0x240 != 0);
                    /* try { // try from 003aaa28 to 003aaa2f has its CatchHandler @ 003ab320 */
  (**(code **)(*local_b0 + 0x1c0))(local_b0,0x20);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_24,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aaa6c to 003aaa7f has its CatchHandler @ 003ab438 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  lVar20 = (this->data).offset_0x58;
  if (lVar20 == 0) {
    uVar29 = 0;
  }
  else {
    uVar29 = (ulong)((*(byte *)(lVar20 + 0x1a924) & 1) == 0);
  }
                    /* try { // try from 003aaab4 to 003aaabb has its CatchHandler @ 003ab31c */
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x100000);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_25,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aaaf8 to 003aab0b has its CatchHandler @ 003ab434 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
                    /* try { // try from 003aab1c to 003aab83 has its CatchHandler @ 003ab4e0 */
  plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0xa8))();
  uVar29 = (**(code **)(*plVar21 + 0x70))();
  if (((uVar29 & 1) == 0) || (uVar17 = (*this->vftablePtr->vfunction22)(this), (uVar17 & 1) != 0)) {
    uVar17 = 0;
  }
  else {
    plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x128))();
    uVar17 = (**(code **)(*plVar21 + 0x120))();
    uVar17 = uVar17 ^ 1;
  }
  uVar29 = (ulong)(uVar17 & 1);
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x20000000);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_26,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aabc0 to 003aabd3 has its CatchHandler @ 003ab430 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
                    /* try { // try from 003aabe4 to 003aabf7 has its CatchHandler @ 003ab420 */
  plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar21 + 0x18))(&stack0xfffffffffffffef8);
                    /* try { // try from 003aac04 to 003aac1f has its CatchHandler @ 003ab3e8 */
  pbVar24 = (byte *)(**(code **)(*plVar18 + 0x30))();
  uVar29 = (ulong)*pbVar24;
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x2000);
  if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_100 + 1)), lVar20 == 0)) {
    (*p_Stack_100->vftablePtr->__cxa_pure_virtual)
              (p_Stack_100,extraout_x1_27,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_100);
  }
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_28,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aac8c to 003aac9f has its CatchHandler @ 003ab3e4 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
                    /* try { // try from 003aacb0 to 003aacd7 has its CatchHandler @ 003ab4d4 */
  plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x68))();
  uVar17 = (**(code **)(*plVar21 + 0x30))();
  uVar29 = (ulong)(uVar17 & 1);
  (**(code **)(*plVar19 + 0x1b8))(plVar19,0x40000);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_29,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aad14 to 003aad27 has its CatchHandler @ 003ab3e0 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
                    /* try { // try from 003aad38 to 003aad63 has its CatchHandler @ 003ab4d0 */
  plVar21 = (long *)(**(code **)(*(long *)*puVar34 + 0x28))();
  uVar17 = (**(code **)(*plVar21 + 0x58))(plVar21,2);
  uVar29 = (ulong)(uVar17 & 1);
  (**(code **)(*plVar19 + 0x1c0))(plVar19,0x4000);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_30,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aada0 to 003aadb3 has its CatchHandler @ 003ab3dc */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
                    /* try { // try from 003aadc0 to 003aaddf has its CatchHandler @ 003ab3d8 */
  bVar12 = (*this->vftablePtr->vfunction95)(this);
  uVar29 = (ulong)bVar12;
  (**(code **)(*plVar19 + 0x1c0))(plVar19,1);
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar20 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_31,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aae1c to 003aae2f has its CatchHandler @ 003ab3d4 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
                    /* try { // try from 003aae3c to 003aae3f has its CatchHandler @ 003ab318 */
  lVar20 = (**(code **)(*local_b0 + 0x68))();
  p_Var28 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)), lVar25 == 0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_32,uVar29,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
                    /* try { // try from 003aae80 to 003aae93 has its CatchHandler @ 003ab3d0 */
  plVar19 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar19 + 0x18))(&local_b0);
  plVar19 = local_b0;
                    /* try { // try from 003aaea0 to 003aaec3 has its CatchHandler @ 003ab3cc */
  bVar12 = (*this->vftablePtr->vfunction96)(this,lVar20);
  pcVar31 = (char *)(ulong)bVar12;
  auVar36 = (**(code **)(*plVar19 + 0x1c0))(plVar19,0x2000);
  p_Var28 = p_Stack_a8;
  if (p_Stack_a8 != (__shared_weak_count *)0x0) {
    lVar20 = FUN_005061a0(-1,(long *)(p_Stack_a8 + 1));
    auVar36._8_8_ = extraout_var_02;
    auVar36._0_8_ = extraout_d0_02;
    if (lVar20 == 0) {
      (*p_Var28->vftablePtr->__cxa_pure_virtual)
                (p_Var28,extraout_x1_33,pcVar31,param_2,param_3,param_4,param_5,param_6);
      auVar36 = std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
    }
  }
  if ((uVar14 & 1) != 0) {
    if ((uVar41 & 1) != 0) {
      *(int *)&this[0x24].data.field_0x238 = *(int *)&this[0x24].data.field_0x238 + 1;
    }
    if (uVar32 == 0) {
      uVar14 = uVar41;
      if (*PTR_DAT_00522f70 != '\0') {
                    /* try { // try from 003aaf08 to 003aaf2f has its CatchHandler @ 003ab4c8 */
        pcVar31 = "[%s][%s] Setting Setup Active. active guardian not valid.";
        param_2 = "spatial_anchor_key";
        param_3 = "roomscale_key";
        auVar36 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
                               ,"[%s][%s] Setting Setup Active. active guardian not valid.",
                               "spatial_anchor_key","roomscale_key",param_4,param_5,param_6);
      }
      uVar32 = uVar41 & 1;
      uVar41 = uVar14;
      if (uVar32 != 0) {
        *(int *)&this[0x24].data.field_0x234 = *(int *)&this[0x24].data.field_0x234 + 1;
      }
    }
                    /* try { // try from 003aaf40 to 003aaf4f has its CatchHandler @ 003ab304 */
    FUN_002ca5f0(auVar36,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_b0,"",pcVar31,
                 param_2,param_3,param_4,param_5,param_6);
    pbVar24 = &(this->data).offset_0xc0;
    pcVar31 = (char *)0x0;
    pcVar26 = (char *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::find((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)pbVar24,0x3a,0);
    if (pcVar26 == (char *)0xffffffffffffffff) {
                    /* try { // try from 003aafc8 to 003aafef has its CatchHandler @ 003ab3a4 */
      auVar5._8_8_ = extraout_var_03;
      auVar5._0_8_ = extraout_d0_03;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_b0,
                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                pbVar24);
    }
    else {
                    /* try { // try from 003aaf70 to 003aaf83 has its CatchHandler @ 003ab2f8 */
      pcVar31 = (char *)0x0;
      auVar6._8_8_ = extraout_var_03;
      auVar6._0_8_ = extraout_d0_03;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (ulong *)&stack0xfffffffffffffef8,pbVar24,0,(ulong)pcVar26,pbVar24,param_4,
                   param_5,param_6);
      if (((ulong)local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      p_Stack_a8 = p_Stack_100;
      local_a0 = local_f8;
      param_2 = pcVar26;
      param_3 = (char *)pbVar24;
      local_b0 = plVar18;
    }
    plVar18 = (long *)(**(code **)(*(long *)*puVar34 + 0x68))();
    (**(code **)(*plVar18 + 0xe0))();
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
                    /* try { // try from 003ab000 to 003ab00f has its CatchHandler @ 003ab4c8 */
  auVar40 = FUN_003ab530((long)this);
  FUN_003ab638(auVar40,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,extraout_x1_34,pcVar31
               ,param_2,param_3,param_4,param_5,param_6);
  in_stack_fffffffffffffef4 = in_stack_fffffffffffffef4 & 0xffffff00;
                    /* try { // try from 003ab014 to 003ab037 has its CatchHandler @ 003ab3c4 */
  FUN_003ab778((long)this,&stack0xfffffffffffffef4);
  if ((char)in_stack_fffffffffffffef4 != '\0') {
    (*this->vftablePtr->vfunction72)(this);
  }
                    /* try { // try from 003ab044 to 003ab057 has its CatchHandler @ 003ab3c8 */
  plVar18 = (long *)(**(code **)(*(long *)*puVar34 + 0xc0))();
  (**(code **)(*plVar18 + 0x18))(&local_b0);
                    /* try { // try from 003ab064 to 003ab067 has its CatchHandler @ 003ab314 */
  pGVar27 = (GuardianSystem *)(**(code **)(*local_b0 + 0x20))();
  p_Var28 = p_Stack_a8;
  this_00 = pGVar27;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (this_00 = (GuardianSystem *)FUN_005061a0(-1,(long *)(p_Stack_a8 + 1)),
     this_00 == (GuardianSystem *)0x0)) {
    (*p_Var28->vftablePtr->__cxa_pure_virtual)
              (p_Var28,extraout_x1_35,pcVar31,param_2,param_3,param_4,param_5,param_6);
    this_00 = (GuardianSystem *)std::__ndk1::__shared_weak_count::__release_weak(p_Var28);
  }
  pGVar10 = pGVar27->vftablePtr;
  GVar11 = pGVar27->data;
                    /* try { // try from 003ab0a4 to 003ab0a7 has its CatchHandler @ 003ab310 */
  auVar39 = vfunction47(this_00);
  if ((((ulong)pGVar10 & 0x4081c5) != 0) ||
     (dVar35 = 0.0,
     ((undefined1  [1381])GVar11 & (undefined1  [1381])0x18004) != (undefined1  [1381])0x0)) {
    uVar22 = 0x4024000000000000;
    dVar35 = extraout_d0_04 - *(double *)&(this->data).field_0xd8;
    if (dVar35 <= 10.0) goto LAB_003ab24c;
    pcVar26 = "virtual void OVR::Guardian::GuardianSystem::UpdateGuardianSystemState(const bool)";
                    /* try { // try from 003ab0f4 to 003ab13b has its CatchHandler @ 003ab30c */
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar35;
    auVar40 = FUN_002e2f90(auVar7,0x4024000000000000,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (long *)&stack0xfffffffffffffef8,auVar39._8_8_,pcVar31,param_2,param_3,
                           param_4,param_5,param_6);
    p_Var28 = auVar40._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var28) {
                    /* try { // try from 003ab28c to 003ab293 has its CatchHandler @ 003ab30c */
      auVar8._8_8_ = extraout_var_04;
      auVar8._0_8_ = extraout_d0_05;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar8,uVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_b0,p_Var28,pcVar31,param_2
                 ,param_3,param_4,param_5,param_6);
    }
    if (p_Var28 < (__shared_weak_count *)0x17) {
      pvVar33 = (void *)((ulong)&local_b0 | 1);
      local_b0 = (long *)CONCAT71(local_b0._1_7_,(char)(auVar40._8_4_ << 1));
      if (p_Var28 != (__shared_weak_count *)0x0) goto LAB_003ab14c;
    }
    else {
      auVar9._8_8_ = extraout_var_04;
      auVar9._0_8_ = extraout_d0_05;
      pvVar33 = operator_new(auVar9,uVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                             (ulong)(p_Var28 + 2) & 0xfffffffffffffff0,p_Var28,pcVar31,param_2,
                             param_3,param_4,param_5,param_6);
      local_b0 = (long *)((ulong)(p_Var28 + 2) & 0xfffffffffffffff0 | 1);
      p_Stack_a8 = p_Var28;
      local_a0 = pvVar33;
LAB_003ab14c:
      memcpy(pvVar33,auVar40._0_8_,(size_t)p_Var28);
    }
    *(undefined1 *)((long)pvVar33 + (long)p_Var28) = 0;
    pvVar33 = (void *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pvVar33 = local_a0;
    }
                    /* try { // try from 003ab178 to 003ab18f has its CatchHandler @ 003ab2e8 */
    pcVar31 = "[%s] Sending a wake up call to the shell overlay";
    auVar37 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                           "[%s] Sending a wake up call to the shell overlay",pvVar33,param_3,
                           param_4,param_5,param_6);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
      auVar37._8_8_ = extraout_var_05;
      auVar37._0_8_ = extraout_d0_06;
    }
                    /* try { // try from 003ab1a0 to 003ab1af has its CatchHandler @ 003ab2e4 */
    auVar40 = FUN_002ca5f0(auVar37,uVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_b0,
                           "com.oculus.vrshell.intent.action.GUARDIAN",pcVar31,pvVar33,param_3,
                           param_4,param_5,param_6);
                    /* try { // try from 003ab1b0 to 003ab1bf has its CatchHandler @ 003ab2e0 */
    auVar40 = FUN_002ca5f0(auVar40,uVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong *)&stack0xfffffffffffffef8,"systemux://guardian/update_state",
                           pcVar31,pvVar33,param_3,param_4,param_5,param_6);
                    /* try { // try from 003ab1c0 to 003ab1cf has its CatchHandler @ 003ab2c8 */
    auVar40 = FUN_002ca5f0(auVar40,uVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong *)&stack0xfffffffffffffed8,"",pcVar31,pvVar33,param_3,param_4,
                           param_5,param_6);
                    /* try { // try from 003ab1d0 to 003ab1df has its CatchHandler @ 003ab2b0 */
    FUN_002ca5f0(auVar40,uVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (ulong *)&stack0xfffffffffffffec0,"",pcVar31,pvVar33,param_3,param_4,param_5,
                 param_6);
                    /* try { // try from 003ab1e8 to 003ab203 has its CatchHandler @ 003ab298 */
    auVar38._0_8_ = &local_b0;
    auVar38._8_8_ = &stack0xfffffffffffffef8;
    auVar39 = (*this->vftablePtr->vfunction76)
                        (this,auVar38,&stack0xfffffffffffffed8,(byte *)0x0,&stack0xfffffffffffffec0,
                         param_5,param_6,in_stack_fffffffffffffeb0,CONCAT44(uVar13,uVar41),
                         CONCAT71(in_stack_fffffffffffffec1,in_stack_fffffffffffffec0),
                         in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                         (byte *)CONCAT71(in_stack_fffffffffffffed9,in_stack_fffffffffffffed8),
                         in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
                         CONCAT44(in_stack_fffffffffffffef4,in_stack_fffffffffffffef0),pcVar26);
    if ((in_stack_fffffffffffffec0 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffed0);
      auVar39._8_8_ = extraout_x1_36;
      auVar39._0_8_ = extraout_x0;
    }
    if ((in_stack_fffffffffffffed8 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffee8);
      auVar39._8_8_ = extraout_x1_37;
      auVar39._0_8_ = extraout_x0_00;
    }
    if (((ulong)pcVar26 & 1) != 0) {
      operator_delete(local_f8);
      auVar39._8_8_ = extraout_x1_38;
      auVar39._0_8_ = extraout_x0_01;
    }
    dVar35 = extraout_d0_04;
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
      auVar39._8_8_ = extraout_x1_39;
      auVar39._0_8_ = extraout_x0_02;
    }
  }
  *(double *)&(this->data).field_0xd8 = dVar35;
LAB_003ab24c:
  if ((uVar13 & 1) != 0) {
                    /* try { // try from 003ab254 to 003ab257 has its CatchHandler @ 003ab300 */
    ATrace_endSection(auVar39._0_8_);
  }
  if (*(long *)(lVar2 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ab530  FUN_003ab530  size=204

void FUN_003ab530(long param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 extraout_x1;
  ulong uVar5;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_38);
                    /* try { // try from 003ab580 to 003ab5a7 has its CatchHandler @ 003ab5fc */
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar2 = (**(code **)(*plVar3 + 0x2a0))();
  uVar5 = (ulong)(uVar2 & 1);
  (**(code **)(*local_38 + 0x1b8))(local_38,0x400000);
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar4 == 0)) {
    (*local_30->vftablePtr->__cxa_pure_virtual)
              (local_30,extraout_x1,uVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ab638  FUN_003ab638  size=292

void FUN_003ab638(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 extraout_q0 [16];
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x98))();
  uVar6 = (**(code **)(*plVar5 + 0x88))();
  plVar5 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x88))((long *)param_9[0xb]);
  iVar3 = (**(code **)(*plVar5 + 0x20))();
  uVar1 = *(uint *)(param_9 + 0x2a);
  uVar7 = (ulong)uVar1;
  if ((iVar3 == -1) || (uVar1 != 0xffffffff)) {
    if ((iVar3 == -1) && (uVar1 != 0xffffffff)) {
      (**(code **)(*param_9 + 0x268))(param_9,param_9[0x1e]);
      *(undefined4 *)(param_9 + 0x2a) = 0xffffffff;
    }
  }
  else if (((uVar6 & 1) != 0) &&
          (uVar6 = (**(code **)(*param_9 + 0x130))(param_9), (uVar6 & 1) == 0)) {
    FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)local_50,"notif_hand_tracking",uVar7,param_12,param_13,param_14,param_15,
                 param_16);
                    /* try { // try from 003ab6e0 to 003ab6ef has its CatchHandler @ 003ab75c */
    uVar4 = (**(code **)(*param_9 + 0x260))(param_9,local_50,0xffffffff);
    *(undefined4 *)(param_9 + 0x2a) = uVar4;
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003abee8  OVR::Guardian::GuardianSystem::vfunction24  size=712

void __thiscall
OVR::Guardian::GuardianSystem::vfunction24
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,int param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  void *pvVar13;
  ulong unaff_x29;
  ulong unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  char *local_70;
  undefined8 in_stack_ffffffffffffff98;
  long in_stack_ffffffffffffffa0;
  __shared_weak_count *in_stack_ffffffffffffffa8;
  __shared_weak_count *p_Var16;
  void *in_stack_ffffffffffffffb0;
  
  lVar2 = tpidr_el0;
  plVar10 = *(long **)(lVar2 + 0x28);
  uVar4 = (*this->vftablePtr->vfunction11)(this);
  if ((uVar4 & 1) != 0) {
    if (param_1._0_4_ == 0) {
      uVar5 = (*this->vftablePtr->vfunction50)(this,1);
      if ((uVar5 & 1) != 0) {
LAB_003ac184:
        auVar15._8_8_ = param_5;
        auVar15._0_8_ = param_4;
        auVar14._8_8_ = param_3;
        auVar14._0_8_ = param_2;
        uVar9 = param_6;
        (*this->vftablePtr->vfunction71)
                  (this,ZEXT816(1),auVar14,auVar15,CONCAT88(param_7,uVar9),in_stack_ffffffffffffff98
                   ,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,
                   plVar10,unaff_x29,unaff_x30);
        uVar8 = 0;
        goto LAB_003ac140;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "Couldn\'t switch to room-scale",param_2,param_3,param_4,param_5,param_6);
    }
    else if (param_1._0_4_ == 1) {
      uVar5 = (*this->vftablePtr->vfunction50)(this,0);
      if ((uVar5 & 1) != 0) {
        uVar4 = (*this->vftablePtr->vfunction63)(this);
        bVar3 = FUN_003c8bec(uVar4,1);
        if (!bVar3) {
          plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
          uVar5 = (**(code **)(*plVar6 + 0x40))();
          if ((uVar5 & 1) != 0) {
            plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
            (**(code **)(*plVar6 + 0x150))(&stack0xffffffffffffffa0);
            cVar1 = *(char *)(in_stack_ffffffffffffffa0 + 0x99);
            p_Var16 = in_stack_ffffffffffffffa8;
            if ((in_stack_ffffffffffffffa8 != (__shared_weak_count *)0x0) &&
               (lVar7 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffa8 + 1)), lVar7 == 0)) {
              (*in_stack_ffffffffffffffa8->vftablePtr->__cxa_pure_virtual)
                        (in_stack_ffffffffffffffa8,extraout_x1_00,param_1._8_8_,param_2,param_3,
                         param_4,param_5,param_6);
              std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffa8);
            }
            in_stack_ffffffffffffffa8 = p_Var16;
            if (cVar1 == '\0') {
              plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
              pcVar11 = *(code **)(*plVar6 + 8);
            }
            else {
              plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
              (**(code **)(*plVar6 + 0x150))(&stack0xffffffffffffffa0);
              *(undefined1 *)(in_stack_ffffffffffffffa0 + 0x99) = 0;
              p_Var16 = in_stack_ffffffffffffffa8;
              if ((in_stack_ffffffffffffffa8 != (__shared_weak_count *)0x0) &&
                 (lVar7 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffa8 + 1)), lVar7 == 0)) {
                (*in_stack_ffffffffffffffa8->vftablePtr->__cxa_pure_virtual)
                          (in_stack_ffffffffffffffa8,extraout_x1_01,param_1._8_8_,param_2,param_3,
                           param_4,param_5,param_6);
                std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffa8);
              }
              plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
              pcVar11 = *(code **)(*plVar6 + 0x10);
              in_stack_ffffffffffffffa8 = p_Var16;
            }
            (*pcVar11)();
          }
        }
        goto LAB_003ac184;
      }
      local_70 = "virtual int OVR::Guardian::GuardianSystem::SetGuardianMode(gssdk::GuardianMode)";
      auVar15 = FUN_002e2f90(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70
                             ,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      uVar5 = auVar15._8_8_;
      if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&stack0xffffffffffffffa0
                   ,uVar5,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      }
      if (uVar5 < 0x17) {
        pvVar13 = (void *)((ulong)&stack0xffffffffffffffa0 | 1);
        uVar12 = 0;
        if (uVar5 != 0) goto LAB_003ac0e8;
      }
      else {
        pvVar13 = operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                               uVar5 + 0x10 & 0xfffffffffffffff0,uVar5,param_1._8_8_,param_2,param_3
                               ,param_4,param_5,param_6);
        uVar12 = 1;
        in_stack_ffffffffffffffb0 = pvVar13;
LAB_003ac0e8:
        memcpy(pvVar13,auVar15._0_8_,uVar5);
      }
      *(undefined1 *)((long)pvVar13 + uVar5) = 0;
      pvVar13 = (void *)((ulong)&stack0xffffffffffffffa0 | 1);
      if ((uVar12 & 1) != 0) {
        pvVar13 = in_stack_ffffffffffffffb0;
      }
                    /* try { // try from 003ac114 to 003ac12b has its CatchHandler @ 003ac1b0 */
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] Couldn\'t set stationary. Failed to validate guardian",pvVar13,param_3,
                   param_4,param_5,param_6);
      if ((uVar12 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffffb0);
      }
    }
  }
  uVar8 = 0xffffffff;
LAB_003ac140:
  if (*(long **)(lVar2 + 0x28) != plVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


// ==== 003ac808  FUN_003ac808  size=156

void FUN_003ac808(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x410))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ad4a0  OVR::Guardian::GuardianSystem::vfunction38  size=388

undefined8 __thiscall
OVR::Guardian::GuardianSystem::vfunction38
          (GuardianSystem *this,undefined1 param_1 [16],byte *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,byte *param_10,byte *param_11,byte *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long *plVar5;
  ulong uVar6;
  mutex *pmVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  undefined8 extraout_x1;
  char *pcVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((*(byte *)param_1._0_8_ & 1) == 0) {
    lVar10 = param_1._0_8_ + 1;
  }
  else {
    lVar10 = *(long *)(param_1._0_8_ + 0x10);
  }
  if ((*(byte *)param_1._8_8_ & 1) == 0) {
    lVar11 = param_1._8_8_ + 1;
  }
  else {
    lVar11 = *(long *)(param_1._8_8_ + 0x10);
  }
  if ((*param_2 & 1) == 0) {
    pbVar12 = param_2 + 1;
  }
  else {
    pbVar12 = *(byte **)(param_2 + 0x10);
  }
  pcVar9 = "ReportServiceCrash: Crash of %s detected at %s, with message: %s";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "ReportServiceCrash: Crash of %s detected at %s, with message: %s",lVar10,lVar11,
               pbVar12,param_5,param_6);
  plVar5 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x28))();
  uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5,0x21);
  if ((uVar6 & 1) != 0) {
    auVar4._8_8_ = extraout_var;
    auVar4._0_8_ = extraout_d0;
    pmVar7 = (mutex *)FUN_002cd194(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar6,
                                   extraout_x1,(undefined **)pcVar9,lVar10,lVar11,pbVar12,param_5,
                                   param_6);
    auVar3._8_8_ = extraout_var_00;
    auVar3._0_8_ = extraout_d0_00;
    auVar4 = FUN_002d1014(local_60,auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (byte *)param_1._0_8_," Has Crashed",pcVar9,lVar10,lVar11,pbVar12,param_5,
                          param_6);
                    /* try { // try from 003ad568 to 003ad57b has its CatchHandler @ 003ad654 */
    auVar4 = FUN_002d1014(local_98,auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (byte *)param_1._8_8_,"/n",pcVar9,lVar10,lVar11,pbVar12,param_5,param_6);
    uVar6 = *(ulong *)(param_2 + 8);
    pbVar1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar1 = param_2 + 1;
      uVar6 = (ulong)(*param_2 >> 1);
    }
                    /* try { // try from 003ad594 to 003ad59b has its CatchHandler @ 003ad63c */
    pbVar8 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_98,pbVar1,uVar6);
    local_70 = *(void **)(pbVar8 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar8 + 8);
    local_80 = *(ulong *)pbVar8;
    auVar4 = *(undefined1 (*) [16])pbVar8;
    *(undefined8 *)(pbVar8 + 8) = 0;
    *(undefined8 *)(pbVar8 + 0x10) = 0;
    *(undefined8 *)pbVar8 = 0;
                    /* try { // try from 003ad5b4 to 003ad5c3 has its CatchHandler @ 003ad624 */
    FUN_002cd4ec(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar7,local_60,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_80,lVar10,lVar11,pbVar12,param_5,param_6);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ad670  OVR::Guardian::GuardianSystem::vfunction37  size=444

void __thiscall
OVR::Guardian::GuardianSystem::vfunction37
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  uint *puVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  __shared_weak_count *p_Var6;
  void *pvVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  char *local_70;
  undefined8 uStack_68;
  long *local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_60);
                    /* try { // try from 003ad6c8 to 003ad6d7 has its CatchHandler @ 003ad844 */
  puVar4 = (uint *)(**(code **)(*local_60 + 0x28))();
  bVar2 = FUN_003c8bec(*puVar4,1);
  p_Var6 = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_58 + 1)), lVar5 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  if (bVar2) goto LAB_003ad7f8;
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x68))();
  auVar8 = (**(code **)(*plVar3 + 0xd0))(plVar3,param_1._0_8_ & 0xffffffff);
  local_70 = 
  "virtual void OVR::Guardian::GuardianSystem::RequestPassthroughOnDemand(OVR::Guardian::TriggerStatus)"
  ;
  uStack_68 = 100;
  auVar8 = FUN_002e2f90(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                        extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  p_Var6 = auVar8._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,p_Var6,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  }
  if (p_Var6 < (__shared_weak_count *)0x17) {
    pvVar7 = (void *)((ulong)&local_60 | 1);
    local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar8._8_4_ << 1));
    if (p_Var6 != (__shared_weak_count *)0x0) goto LAB_003ad780;
  }
  else {
    pvVar7 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (ulong)(p_Var6 + 2) & 0xfffffffffffffff0,p_Var6,param_1._8_8_,param_2,
                          param_3,param_4,param_5,param_6);
    local_60 = (long *)((ulong)(p_Var6 + 2) & 0xfffffffffffffff0 | 1);
    local_58 = p_Var6;
    local_50 = pvVar7;
LAB_003ad780:
    memcpy(pvVar7,auVar8._0_8_,(size_t)p_Var6);
  }
  *(undefined1 *)((long)pvVar7 + (long)p_Var6) = 0;
  pvVar7 = (void *)((ulong)&local_60 | 1);
  if (((ulong)local_60 & 1) != 0) {
    pvVar7 = local_50;
  }
                    /* try { // try from 003ad7ac to 003ad7c7 has its CatchHandler @ 003ad82c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] PTOD requested with status %d",pvVar7,param_1._0_8_ & 0xffffffff,param_4,
               param_5,param_6);
  if (((ulong)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_003ad7f8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ad8c4  OVR::Guardian::GuardianSystem::vfunction75  size=276

void __thiscall
OVR::Guardian::GuardianSystem::vfunction75
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 extraout_q0 [16];
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffff70;
  byte in_stack_ffffffffffffff78;
  undefined7 in_stack_ffffffffffffff79;
  long in_stack_ffffffffffffff80;
  byte *in_stack_ffffffffffffff88;
  byte in_stack_ffffffffffffff90;
  undefined7 in_stack_ffffffffffffff91;
  byte *in_stack_ffffffffffffff98;
  byte *in_stack_ffffffffffffffa0;
  byte in_stack_ffffffffffffffa8;
  undefined7 in_stack_ffffffffffffffa9;
  undefined8 in_stack_ffffffffffffffb0;
  void *in_stack_ffffffffffffffb8;
  ulong local_40 [2];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (this[0x24].data.field_0x23c == '\0') {
    plVar2 = (long *)(this->data).offset_0x50;
    plVar2 = (long *)(**(code **)(*plVar2 + 0x118))(plVar2,param_1._0_8_);
    uVar3 = (**(code **)(*plVar2 + 0x70))();
    if ((uVar3 & 1) == 0) {
      auVar4 = FUN_002ca5f0(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,
                            "com.oculus.vrshell.intent.action.GUARDIAN",param_1._8_8_,param_2,
                            param_3,param_4,param_5,param_6);
                    /* try { // try from 003ad920 to 003ad92f has its CatchHandler @ 003ada20 */
      auVar4 = FUN_002ca5f0(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            (ulong *)&stack0xffffffffffffffa8,"systemux://guardian/update_state",
                            param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003ad930 to 003ad93f has its CatchHandler @ 003ada08 */
      auVar4 = FUN_002ca5f0(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            (ulong *)&stack0xffffffffffffff90,"",param_1._8_8_,param_2,param_3,
                            param_4,param_5,param_6);
                    /* try { // try from 003ad940 to 003ad94f has its CatchHandler @ 003ad9f0 */
      FUN_002ca5f0(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (ulong *)&stack0xffffffffffffff78,"",param_1._8_8_,param_2,param_3,param_4,
                   param_5,param_6);
                    /* try { // try from 003ad958 to 003ad973 has its CatchHandler @ 003ad9d8 */
      auVar4._0_8_ = local_40;
      auVar4._8_8_ = &stack0xffffffffffffffa8;
      (*this->vftablePtr->vfunction76)
                (this,auVar4,&stack0xffffffffffffff90,(byte *)0x0,&stack0xffffffffffffff78,param_5,
                 param_6,in_stack_ffffffffffffff70,
                 CONCAT71(in_stack_ffffffffffffff79,in_stack_ffffffffffffff78),
                 in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                 (byte *)CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90),
                 in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,
                 (byte *)CONCAT71(in_stack_ffffffffffffffa9,in_stack_ffffffffffffffa8),
                 in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8);
      if ((in_stack_ffffffffffffff78 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff88);
      }
      if ((in_stack_ffffffffffffff90 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffffa0);
      }
      if ((in_stack_ffffffffffffffa8 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffffb8);
      }
      if (((byte)local_40[0] & 1) != 0) {
        operator_delete(local_30);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ae0f4  FUN_003ae0f4  size=156

void FUN_003ae0f4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 400))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ae190  OVR::Guardian::GuardianSystem::vfunction79  size=156

void __thiscall OVR::Guardian::GuardianSystem::vfunction79(GuardianSystem *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uStack_50;
  long *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((this->data).offset_0x138 != 0) {
    src_JniUtils__00317c04
              (&uStack_50,(long *)(this->data).offset_0xe8,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x762,in_x4,in_x5
               ,in_x6,in_x7);
                    /* try { // try from 003ae1e0 to 003ae1fb has its CatchHandler @ 003ae22c */
    uVar2 = (*this->vftablePtr->vfunction69)(this);
    FUN_003a9850(local_48,uVar2,(this->data).offset_0x138,(this->data).offset_0xf0,in_x4,in_x5,in_x6
                 ,in_x7);
    src_JniUtils__00317c80(&uStack_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003aed40  FUN_003aed40  size=440

void FUN_003aed40(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  ulong uVar9;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  bVar3 = *param_10;
  uVar7 = *(ulong *)(param_10 + 8);
  pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_10 + 0x10);
  bVar8 = (byte)bVar3 & 1;
  uVar9 = (ulong)((byte)bVar3 >> 1);
  pbVar2 = pbVar5;
  uVar6 = uVar7;
  if (((byte)bVar3 & 1) == 0) {
    pbVar2 = param_10 + 1;
    uVar6 = uVar9;
  }
  if (8 < (long)uVar6) {
    pbVar1 = pbVar2 + uVar6;
    pbVar4 = pbVar2;
    while (pbVar4 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)memchr(pbVar4,0x22,uVar6 - 8),
          pbVar4 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0) {
      if (*(long *)pbVar4 == 0x3a22656c74697422 &&
          pbVar4[8] ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x22) {
        if ((pbVar4 != pbVar1) && ((long)pbVar4 - (long)pbVar2 != -1)) {
          uVar7 = (ulong)(*(byte *)(param_9 + 0x50) >> 1);
          pbVar5 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )(param_9 + 0x51);
          if ((*(byte *)(param_9 + 0x50) & 1) != 0) {
            uVar7 = *(ulong *)(param_9 + 0x58);
            pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       **)(param_9 + 0x60);
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                    (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                     ((long)pbVar4 - (long)pbVar2) + 9,pbVar5,uVar7,param_13,param_14,param_15,
                     param_16);
          uVar7 = *(ulong *)(param_10 + 8);
          pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     **)(param_10 + 0x10);
          bVar8 = (byte)*param_10 & 1;
          uVar9 = (ulong)((byte)*param_10 >> 1);
        }
        break;
      }
      pbVar4 = pbVar4 + 1;
      uVar6 = (long)pbVar1 - (long)pbVar4;
      if ((long)uVar6 < 9) break;
    }
  }
  pbVar2 = param_10 + 1;
  if (bVar8 != 0) {
    pbVar2 = pbVar5;
    uVar9 = uVar7;
  }
  if (7 < (long)uVar9) {
    pbVar4 = pbVar2 + uVar9;
    pbVar5 = pbVar2;
    while (pbVar5 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)memchr(pbVar5,0x22,uVar9 - 7),
          pbVar5 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0) {
      if (*(long *)pbVar5 == 0x223a2279646f6222) {
        if (pbVar5 == pbVar4) {
          return;
        }
        if ((long)pbVar5 - (long)pbVar2 == -1) {
          return;
        }
        uVar7 = (ulong)(*(byte *)(param_9 + 0x68) >> 1);
        pbVar4 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (param_9 + 0x69);
        if ((*(byte *)(param_9 + 0x68) & 1) != 0) {
          uVar7 = *(ulong *)(param_9 + 0x70);
          pbVar4 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     **)(param_9 + 0x78);
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::insert(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                 ((long)pbVar5 - (long)pbVar2) + 8,pbVar4,uVar7,param_13,param_14,param_15,param_16)
        ;
        return;
      }
      pbVar5 = pbVar5 + 1;
      uVar9 = (long)pbVar4 - (long)pbVar5;
      if ((long)uVar9 < 8) {
        return;
      }
    }
  }
  return;
}


// ==== 003af7fc  OVR::Guardian::GuardianSystem::vfunction21  size=656

void __thiscall
OVR::Guardian::GuardianSystem::vfunction21
          (GuardianSystem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  char *pcVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar10 [16];
  undefined8 in_stack_ffffffffffffff90;
  __shared_weak_count *in_stack_ffffffffffffff98;
  __shared_weak_count *p_Var11;
  long in_stack_ffffffffffffffa0;
  __shared_weak_count *in_stack_ffffffffffffffa8;
  __shared_weak_count *p_Var12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  __shared_weak_count *in_stack_ffffffffffffffb8;
  __shared_weak_count *this_00;
  void *in_stack_ffffffffffffffc0;
  
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  plVar3 = (long *)(this->data).offset_0x50;
  plVar3 = (long *)(**(code **)(*plVar3 + 0x58))(plVar3,param_1._0_8_);
  auVar10 = (**(code **)(*plVar3 + 0x150))(&stack0xffffffffffffffa0);
                    /* try { // try from 003af848 to 003af853 has its CatchHandler @ 003afab4 */
  FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffffb0,auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               in_stack_ffffffffffffffa0 + 0xa0,extraout_x1,param_1._8_8_,param_2,param_3,param_4,
               param_5,param_6);
  pvVar7 = (void *)((ulong)&stack0xffffffffffffffb0 | 1);
  if (((byte)in_stack_ffffffffffffffb0 & 1) != 0) {
    pvVar7 = in_stack_ffffffffffffffc0;
  }
                    /* try { // try from 003af868 to 003af87f has its CatchHandler @ 003afa9c */
  pcVar5 = "Dismiss verify guardian with anchor: %s";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "Dismiss verify guardian with anchor: %s",pvVar7,param_3,param_4,param_5,param_6);
  if (((byte)in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
  }
  p_Var12 = in_stack_ffffffffffffffa8;
  if ((in_stack_ffffffffffffffa8 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffa8 + 1)), lVar4 == 0)) {
    (*in_stack_ffffffffffffffa8->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffa8,extraout_x1_00,pcVar5,pvVar7,param_3,param_4,param_5,
               param_6);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffa8);
  }
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
  (**(code **)(*plVar3 + 0x150))(&stack0xffffffffffffffb0);
  *(undefined1 *)(CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0) + 0x98) = 0;
  this_00 = in_stack_ffffffffffffffb8;
  if ((in_stack_ffffffffffffffb8 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffb8 + 1)), lVar4 == 0)) {
    (*in_stack_ffffffffffffffb8->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffb8,extraout_x1_01,pcVar5,pvVar7,param_3,param_4,param_5,
               param_6);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffb8);
  }
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
  plVar9 = (long *)(this->data).offset_0x50;
  plVar9 = (long *)(**(code **)(*plVar9 + 0x58))(plVar9);
  (**(code **)(*plVar9 + 0x150))(&stack0xffffffffffffff90);
                    /* try { // try from 003af954 to 003af95f has its CatchHandler @ 003afa8c */
  (**(code **)(*plVar3 + 0x178))(plVar3,&stack0xffffffffffffff90);
  p_Var11 = in_stack_ffffffffffffff98;
  if ((in_stack_ffffffffffffff98 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff98 + 1)), lVar4 == 0)) {
    (*in_stack_ffffffffffffff98->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff98,extraout_x1_02,pcVar5,pvVar7,param_3,param_4,param_5,
               param_6);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff98);
  }
  uVar6 = 0;
  (*this->vftablePtr->vfunction25)
            (this,(long *)0x0,0,pvVar7,param_3,param_4,param_5,param_6,in_stack_ffffffffffffff90);
  auVar10._8_8_ = uVar6;
  auVar10._0_8_ = extraout_x1_03;
  (*this->vftablePtr->vfunction42)
            (this,auVar10,pvVar7,param_3,param_4,param_5,param_6,in_stack_ffffffffffffff90,p_Var11,
             in_stack_ffffffffffffffa0,p_Var12,
             CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),this_00,
             in_stack_ffffffffffffffc0,lVar8,unaff_x29,unaff_x30);
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x128))();
  (**(code **)(*plVar3 + 0x110))(plVar3,0);
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
  (**(code **)(*plVar3 + 0x150))(&stack0xffffffffffffffb0);
  iVar1 = *(int *)(CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0) + 0x94);
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar4 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_04,uVar6,pvVar7,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (iVar1 != 1) {
    plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
    (**(code **)(*plVar3 + 0x18))();
    (*this->vftablePtr->vfunction27)(this);
  }
  if (*(long *)(lVar2 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003afd3c  OVR::Guardian::GuardianSystem::vfunction17  size=3716

void __thiscall
OVR::Guardian::GuardianSystem::vfunction17
          (GuardianSystem *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,long *param_10,undefined **param_11,
          undefined8 param_12,ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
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
  undefined *puVar25;
  byte bVar26;
  bool bVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined4 uVar31;
  int iVar32;
  uint uVar33;
  mutex *pmVar34;
  long *plVar35;
  GuardianSystem *this_00;
  undefined8 uVar36;
  long lVar37;
  ulong extraout_x0;
  ulong uVar38;
  long *plVar39;
  long *plVar40;
  GuardianSystem *this_01;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  __shared_weak_count *p_Var41;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  char *pcVar42;
  long ****pppplVar43;
  ulong uVar44;
  char *pcVar45;
  undefined8 *puVar46;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 uVar47;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 in_register_00005004;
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
  undefined8 in_register_00005008;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 uVar48;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float in_s2;
  undefined4 in_register_00005044;
  undefined8 in_register_00005048;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined4 in_stack_fffffffffffffec0;
  uint in_stack_fffffffffffffec4;
  char *in_stack_fffffffffffffec8;
  long *in_stack_fffffffffffffed0;
  undefined8 *in_stack_fffffffffffffed8;
  undefined8 in_stack_fffffffffffffee0;
  __shared_weak_count *p_Var57;
  long ****in_stack_fffffffffffffee8;
  undefined4 in_stack_fffffffffffffef0;
  uint in_stack_fffffffffffffef4;
  long *in_stack_fffffffffffffef8;
  __shared_weak_count *in_stack_ffffffffffffff00;
  __shared_weak_count *p_Var58;
  undefined8 in_stack_ffffffffffffff08;
  undefined8 in_stack_ffffffffffffff10;
  undefined1 local_c0 [4];
  byte local_bc [4];
  undefined1 auStack_b8 [16];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 uStack_98;
  long *local_90;
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  auVar56._4_4_ = in_register_00005004;
  auVar56._0_4_ = in_s0;
  auVar56._8_8_ = in_register_00005008;
  pmVar34 = (mutex *)FUN_002cd194(auVar56,CONCAT44(in_register_00005024,in_s1),
                                  CONCAT44(in_register_00005044,in_s2),
                                  CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,this,
                                  param_1._0_8_,(undefined **)param_1._8_8_,param_2._0_8_,
                                  param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  auVar4._4_4_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  auVar4._8_8_ = extraout_var_17;
  FUN_002fea20(auVar4,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
               CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,pmVar34,0x21cd97,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  uVar28 = (*this->vftablePtr->vfunction11)(this);
  if ((uVar28 & 1) == 0) goto LAB_003b0b68;
  puVar46 = &(this->data).offset_0x50;
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x118))();
  (**(code **)(*plVar35 + 0x40))();
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x118))();
  this_00 = (GuardianSystem *)(**(code **)(*plVar35 + 0x48))();
  auVar56 = vfunction47(this_00);
  *(ulong *)(DAT_005305e8 + 0xc5d8) = CONCAT44(extraout_var_00,extraout_s0_00);
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x98))((long *)*puVar46,auVar56._8_8_);
  lVar37 = DAT_005305e8;
  uVar36 = (**(code **)(*(long *)*puVar46 + 0xc0))((long *)*puVar46);
  (**(code **)(*plVar35 + 0x40))((int)*(undefined8 *)(DAT_005305e8 + 0xc5d8),plVar35,lVar37);
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xf0))();
  (**(code **)(*plVar35 + 0x30))();
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x98))();
  (**(code **)(*plVar35 + 0xa0))(auStack_b8,(int)*(undefined8 *)(DAT_005305e8 + 0xc5d8));
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x88))();
  (**(code **)(*plVar35 + 0x18))();
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x38))();
  (**(code **)(*plVar35 + 0x18))(plVar35,2);
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x38))();
  (**(code **)(*plVar35 + 0x18))(plVar35,1);
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xf8))();
  (**(code **)(*plVar35 + 0x18))(plVar35,auStack_b8);
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xa8))();
  (**(code **)(*plVar35 + 0x30))(plVar35,auStack_b8);
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xa8))();
  local_bc[0] = (**(code **)(*plVar35 + 0x38))();
  local_bc[0] = local_bc[0] & 1;
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xc0))();
  (**(code **)(*plVar35 + 0x18))(&stack0xfffffffffffffef8);
                    /* try { // try from 003aff64 to 003aff6b has its CatchHandler @ 003b0c48 */
  (**(code **)(*in_stack_fffffffffffffef8 + 0xf8))(in_stack_fffffffffffffef8,local_bc);
  puVar1 = &this[0x24].data.field_0x228;
  auVar54._8_8_ = (char *)param_2._8_8_;
  p_Var57 = in_stack_ffffffffffffff00;
  if ((in_stack_ffffffffffffff00 != (__shared_weak_count *)0x0) &&
     (lVar37 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff00 + 1)),
     auVar54._8_8_ = (char *)param_2._8_8_, lVar37 == 0)) {
    (*in_stack_ffffffffffffff00->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff00,extraout_x1,uVar36,param_2._0_8_,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff00);
    auVar54._8_8_ = (char *)param_2._8_8_;
  }
  if (local_bc[0] != 0) {
    *(undefined4 *)&this[0x25].data.field_0x39c = 4;
  }
  *(undefined4 *)&this[0x25].data.field_0x394 = local_a0;
  *(undefined8 *)&this[0x25].data.field_0x38c = local_a8;
  uVar28 = ATrace_isEnabled();
  if ((uVar28 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::UpdateSystem");
  }
                    /* try { // try from 003afff0 to 003b0003 has its CatchHandler @ 003b0cc8 */
  plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x28))();
  bVar26 = (**(code **)(*plVar35 + 0x58))(plVar35,0x22);
  puVar25 = PTR_DAT_00522f70;
  *PTR_DAT_00522f70 = bVar26 & 1;
                    /* try { // try from 003b0014 to 003b0017 has its CatchHandler @ 003b0c44 */
  uVar29 = arvr::logging::globalLogLevel();
  uVar30 = 3;
  if (*puVar25 != '\0') {
    uVar30 = 5;
  }
  if (uVar29 != uVar30) {
    if (2 < (DAT_00526e48 & 0xf)) {
      param_3._0_8_ = ZEXT18(*puVar25 != '\0');
                    /* try { // try from 003b0050 to 003b006f has its CatchHandler @ 003b0c00 */
      auVar54._8_8_ = (char *)CONCAT44(0,uVar30);
      auVar49._8_8_ = "Setting log level to: {}, g_log_guardian_flows_sysprop = {}";
      auVar49._0_8_ = 3;
      auVar54._0_8_ = 0x3b;
      FUN_003bb6a4(&PTR_s_GuardianSystem_00526e38,auVar49,auVar54,param_3._0_8_,param_3._8_8_,
                   param_4._0_8_,CONCAT44(in_stack_fffffffffffffec4,in_stack_fffffffffffffec0),
                   in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                   (uint)in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
                   (undefined1 (*) [16])
                   CONCAT44(in_stack_fffffffffffffef4,in_stack_fffffffffffffef0),
                   (ulong)in_stack_fffffffffffffef8,(ulong)p_Var57,in_stack_ffffffffffffff08,
                   in_stack_ffffffffffffff10);
    }
                    /* try { // try from 003b0070 to 003b0077 has its CatchHandler @ 003b0c1c */
    arvr::logging::setGlobalLogLevel(uVar30);
  }
                    /* try { // try from 003b0078 to 003b008f has its CatchHandler @ 003b0c40 */
  uVar47 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20);
  pcVar42 = "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp";
  pppplVar43 = (long ****)0x886;
  src_JniUtils__00317c04
            (&uStack_98,(long *)param_1._0_8_,
             "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x886,auVar54._8_8_
             ,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  auVar5._4_4_ = extraout_var_01;
  auVar5._0_4_ = extraout_s0_01;
  auVar5._8_8_ = extraout_var_18;
  auVar22._4_4_ = in_register_00005024;
  auVar22._0_4_ = in_s1;
  auVar22._8_8_ = in_register_00005028;
                    /* try { // try from 003b0094 to 003b00f3 has its CatchHandler @ 003b0cdc */
  src_JniUtils__003a6f9c
            (auVar5,auVar22,CONCAT44(in_register_00005044,in_s2),
             CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,(long *)this,local_90,
             pcVar42,pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  if ((extraout_x0 & 1) != 0) {
    plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x40))();
    (**(code **)(*plVar35 + 0x100))(plVar35,&local_a8);
    auVar56 = (**(code **)(*(long *)*puVar46 + 0x158))();
    FUN_002edf74(auVar56._0_8_,auVar56._8_8_,pcVar42,pppplVar43,auVar54._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
    plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xc0))();
    (**(code **)(*plVar35 + 0x28))();
                    /* try { // try from 003b0100 to 003b012b has its CatchHandler @ 003b0cd8 */
    plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x58))();
    uVar38 = (**(code **)(*plVar35 + 0x40))();
    if ((uVar38 & 1) == 0) {
      local_c0[0] = false;
    }
    else {
      uVar30 = (*this->vftablePtr->vfunction63)(this);
      bVar27 = FUN_003c8bec(uVar30,1);
      local_c0[0] = !bVar27;
    }
                    /* try { // try from 003b014c to 003b015f has its CatchHandler @ 003b0c3c */
    plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xc0))();
    (**(code **)(*plVar35 + 0x18))(&stack0xfffffffffffffef8);
                    /* try { // try from 003b016c to 003b0173 has its CatchHandler @ 003b0c18 */
    (**(code **)(*in_stack_fffffffffffffef8 + 0x118))(in_stack_fffffffffffffef8,local_c0);
    p_Var41 = p_Var57;
    if ((p_Var57 != (__shared_weak_count *)0x0) &&
       (lVar37 = FUN_005061a0(-1,(long *)(p_Var57 + 1)), lVar37 == 0)) {
      (*p_Var57->vftablePtr->__cxa_pure_virtual)
                (p_Var57,extraout_x1_00,pcVar42,pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_
                 ,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var57);
    }
                    /* try { // try from 003b01b0 to 003b01c3 has its CatchHandler @ 003b0c38 */
    plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xc0))();
    (**(code **)(*plVar35 + 0x18))(&stack0xfffffffffffffef8);
    plVar35 = in_stack_fffffffffffffef8;
                    /* try { // try from 003b01d4 to 003b01ff has its CatchHandler @ 003b0c8c */
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x138))();
    (**(code **)(*plVar39 + 0x38))();
    p_Var57 = (__shared_weak_count *)CONCAT44(uVar47,in_s2);
    uVar47 = in_s1;
    (**(code **)(*in_stack_fffffffffffffef8 + 0x120))
              (in_stack_fffffffffffffef8,&stack0xfffffffffffffed8);
    p_Var58 = p_Var41;
    if ((p_Var41 != (__shared_weak_count *)0x0) &&
       (lVar37 = FUN_005061a0(-1,(long *)(p_Var41 + 1)), lVar37 == 0)) {
      (*p_Var41->vftablePtr->__cxa_pure_virtual)
                (p_Var41,extraout_x1_01,pcVar42,pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_
                 ,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    }
                    /* try { // try from 003b023c to 003b024b has its CatchHandler @ 003b0cd8 */
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0xe0))();
    (**(code **)(*plVar39 + 0x38))();
                    /* try { // try from 003b0258 to 003b026b has its CatchHandler @ 003b0c34 */
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0xc0))();
    (**(code **)(*plVar39 + 0x18))(&stack0xfffffffffffffef8);
    plVar39 = plVar35;
                    /* try { // try from 003b027c to 003b02a3 has its CatchHandler @ 003b0c88 */
    plVar40 = (long *)(**(code **)(*(long *)*puVar46 + 0x68))();
    uVar31 = (**(code **)(*plVar40 + 0x58))();
    plVar40 = (long *)CONCAT44(uVar47,uVar31);
    (**(code **)(*plVar35 + 0x180))(plVar35,&stack0xfffffffffffffed8);
    p_Var41 = p_Var58;
    if ((p_Var58 != (__shared_weak_count *)0x0) &&
       (lVar37 = FUN_005061a0(-1,(long *)(p_Var58 + 1)), lVar37 == 0)) {
      (*p_Var58->vftablePtr->__cxa_pure_virtual)
                (p_Var58,extraout_x1_02,pcVar42,pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_
                 ,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var58);
    }
                    /* try { // try from 003b02e0 to 003b030b has its CatchHandler @ 003b0c84 */
    plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x128))();
    iVar32 = (**(code **)(*plVar35 + 0x118))();
    if (iVar32 == 1) {
      uVar38 = (*this->vftablePtr->vfunction49)(this);
      iVar32 = 1;
      if ((uVar38 & 1) == 0) {
        iVar32 = 2;
      }
    }
                    /* try { // try from 003b0324 to 003b0337 has its CatchHandler @ 003b0c30 */
    plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0xc0))();
    (**(code **)(*plVar35 + 0x18))(&stack0xfffffffffffffef8);
    plVar35 = plVar39;
                    /* try { // try from 003b033c to 003b0343 has its CatchHandler @ 003b0c14 */
    lVar37 = FUN_0035fa28((long)plVar39);
    *(int *)(lVar37 + 0x260) = iVar32;
    *(undefined1 *)(plVar39 + 0x3be) = 1;
    p_Var58 = p_Var41;
    if ((p_Var41 != (__shared_weak_count *)0x0) &&
       (lVar37 = FUN_005061a0(-1,(long *)(p_Var41 + 1)), lVar37 == 0)) {
      (*p_Var41->vftablePtr->__cxa_pure_virtual)
                (p_Var41,extraout_x1_03,pcVar42,pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_
                 ,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    }
                    /* try { // try from 003b0390 to 003b03a3 has its CatchHandler @ 003b0c2c */
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x128))();
    (**(code **)(*plVar39 + 0x158))(&stack0xfffffffffffffef8);
    memcpy((void *)(DAT_005305e8 + 0xc5e0),&stack0xfffffffffffffef8,0x44);
    uVar30 = 0;
                    /* try { // try from 003b03cc to 003b03e3 has its CatchHandler @ 003b0c28 */
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x58))();
    pcVar42 = (char *)(ulong)*(uint *)puVar1;
    (**(code **)(*plVar39 + 0xa8))(plVar39,&stack0xfffffffffffffef4);
                    /* try { // try from 003b03e8 to 003b0417 has its CatchHandler @ 003b0c80 */
    bVar27 = FUN_003c8bec(*(uint *)puVar1,0x40);
    if (bVar27) {
      bVar27 = FUN_003c8bec(uVar30,0x40);
      bVar27 = !bVar27;
      uVar47 = extraout_s0_03;
      uVar31 = extraout_var_03;
      uVar36 = extraout_var_20;
    }
    else {
      bVar27 = false;
      uVar47 = extraout_s0_02;
      uVar31 = extraout_var_02;
      uVar36 = extraout_var_19;
    }
    auVar6._4_4_ = uVar31;
    auVar6._0_4_ = uVar47;
    auVar6._8_8_ = uVar36;
    FUN_003b0d0c(auVar6,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
                 CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,(long *)this,
                 (uint *)&stack0xfffffffffffffef4,pcVar42,pppplVar43,auVar54._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
    *(uint *)puVar1 = uVar30;
                    /* try { // try from 003b0420 to 003b0463 has its CatchHandler @ 003b0cd4 */
    auVar56 = vfunction47(this_01);
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x68))((long *)*puVar46,auVar56._8_8_);
    (**(code **)(*plVar39 + 0xf0))();
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x68))();
    (**(code **)(*plVar39 + 0x48))(extraout_s0_04);
    auVar7._4_4_ = extraout_var_04;
    auVar7._0_4_ = extraout_s0_05;
    auVar7._8_8_ = extraout_var_21;
                    /* try { // try from 003b0464 to 003b04cf has its CatchHandler @ 003b0ce0 */
    uVar29 = src_GuardianSystem__003a9a78
                       (auVar7,CONCAT44(in_register_00005024,in_s1),
                        CONCAT44(in_register_00005044,in_s2),CONCAT44(in_register_00005064,in_s3),
                        in_d4,in_d5,in_d6,in_d7,(long *)this,extraout_x1_04,(undefined **)pcVar42,
                        pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x58))();
    (**(code **)(*plVar39 + 0x108))();
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x148))();
    (**(code **)(*plVar39 + 0x28))();
    FUN_003b0dec((long)this);
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x58))();
    uVar38 = (**(code **)(*plVar39 + 0x130))(plVar39,&(this->data).offset_0x154);
    if ((uVar38 & 1) != 0) {
      in_stack_fffffffffffffec8 =
           "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
      in_stack_fffffffffffffed0 = (long *)0x42;
                    /* try { // try from 003b04e8 to 003b052f has its CatchHandler @ 003b0c20 */
      auVar8._4_4_ = extraout_var_05;
      auVar8._0_4_ = extraout_s0_06;
      auVar8._8_8_ = extraout_var_22;
      auVar56 = FUN_002e2f90(auVar8,CONCAT44(in_register_00005024,in_s1),
                             CONCAT44(in_register_00005044,in_s2),
                             CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                             (long *)&stack0xfffffffffffffec8,extraout_x1_05,pcVar42,pppplVar43,
                             auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
      p_Var41 = auVar56._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var41) {
                    /* try { // try from 003b0b9c to 003b0ba3 has its CatchHandler @ 003b0c20 */
        auVar9._4_4_ = extraout_var_06;
        auVar9._0_4_ = extraout_s0_07;
        auVar9._8_8_ = extraout_var_23;
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (auVar9,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
                   CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                   &stack0xfffffffffffffed8,p_Var41,pcVar42,pppplVar43,auVar54._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
      }
      if (p_Var41 < (__shared_weak_count *)0x17) {
        pppplVar43 = (long ****)((ulong)&stack0xfffffffffffffed8 | 1);
        plVar40 = (long *)CONCAT71((int7)((ulong)plVar40 >> 8),(char)(auVar56._8_4_ << 1));
        if (p_Var41 != (__shared_weak_count *)0x0) goto LAB_003b0540;
      }
      else {
        auVar10._4_4_ = extraout_var_06;
        auVar10._0_4_ = extraout_s0_07;
        auVar10._8_8_ = extraout_var_23;
        pppplVar43 = (long ****)
                     operator_new(auVar10,CONCAT44(in_register_00005024,in_s1),
                                  CONCAT44(in_register_00005044,in_s2),
                                  CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                                  (ulong)(p_Var41 + 2) & 0xfffffffffffffff0,p_Var41,pcVar42,
                                  pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_
                                 );
        plVar40 = (long *)((ulong)(p_Var41 + 2) & 0xfffffffffffffff0 | 1);
        p_Var57 = p_Var41;
        in_stack_fffffffffffffee8 = pppplVar43;
LAB_003b0540:
        memcpy(pppplVar43,auVar56._0_8_,(size_t)p_Var41);
      }
      *(char *)((long)pppplVar43 + (long)p_Var41) = '\0';
      pppplVar43 = (long ****)((ulong)&stack0xfffffffffffffed8 | 1);
      if (((ulong)plVar40 & 1) != 0) {
        pppplVar43 = in_stack_fffffffffffffee8;
      }
                    /* try { // try from 003b056c to 003b0583 has its CatchHandler @ 003b0be8 */
      pcVar42 = "[%s] world updating because worldfromanchor threshold passed";
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] world updating because worldfromanchor threshold passed",pppplVar43,
                   auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
      in_stack_fffffffffffffec4 = uVar28;
      if (((ulong)plVar40 & 1) != 0) {
        operator_delete(in_stack_fffffffffffffee8);
      }
                    /* try { // try from 003b05a0 to 003b05bb has its CatchHandler @ 003b0ce0 */
      (*this->vftablePtr->vfunction72)(this);
    }
    auVar50._4_4_ = 0;
    auVar50._0_4_ = uVar29 & 1;
    auVar50._8_8_ = pcVar42;
    (*this->vftablePtr->vfunction108)
              (this,auVar50,(char *)pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_,
               param_4._0_8_,CONCAT44(in_stack_fffffffffffffec4,in_stack_fffffffffffffec0),
               in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,(uint)plVar40,p_Var57,
               (char *)in_stack_fffffffffffffee8,(char *)CONCAT44(uVar30,in_stack_fffffffffffffef0),
               plVar35,p_Var58,in_stack_ffffffffffffff08);
                    /* try { // try from 003b05c8 to 003b05d7 has its CatchHandler @ 003b0c24 */
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x88))();
    uVar29 = (**(code **)(*plVar39 + 0x20))();
    pcVar45 = (char *)(ulong)uVar29;
                    /* try { // try from 003b05e8 to 003b0743 has its CatchHandler @ 003b0ce4 */
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x78))();
    uVar33 = (**(code **)(*plVar39 + 0x40))();
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x88))();
    (**(code **)(*plVar39 + 0x28))(plVar39,~uVar33 & 1);
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x88))();
    uVar33 = (**(code **)(*plVar39 + 0x20))();
    auVar51._4_4_ = 0;
    auVar51._0_4_ = uVar33;
    if (uVar29 == uVar33) {
      plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x88))();
      uVar38 = (**(code **)(*plVar39 + 0x48))(plVar39,uVar29);
      if ((uVar38 & 1) != 0) goto LAB_003b066c;
    }
    else {
LAB_003b066c:
      auVar51._8_8_ = pcVar42;
      auVar55._8_8_ = auVar54._8_8_;
      auVar55._0_8_ = pppplVar43;
      (*this->vftablePtr->vfunction89)
                (this,auVar51,auVar55,param_3._0_8_,param_3._8_8_,param_4._0_8_,
                 CONCAT44(in_stack_fffffffffffffec4,in_stack_fffffffffffffec0),
                 in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,plVar40,(int)p_Var57,
                 (undefined **)in_stack_fffffffffffffee8,CONCAT44(uVar30,in_stack_fffffffffffffef0),
                 plVar35,(ulong)p_Var58,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10);
      (*this->vftablePtr->vfunction72)(this);
    }
    (*this->vftablePtr->vfunction90)(this,uVar33,uVar29);
    if (uVar33 == 0xffffffff) {
      plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x68))();
      (**(code **)(*plVar39 + 0x68))(plVar39,1);
    }
    else {
      plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x68))();
      (**(code **)(*plVar39 + 0x60))(plVar39,1);
    }
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x128))();
    (**(code **)(*plVar39 + 0x28))();
    if (bVar27) {
      auVar52._8_8_ = pcVar45;
      auVar52._0_8_ = extraout_x1_06;
      (*this->vftablePtr->vfunction42)
                (this,auVar52,pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_,
                 CONCAT44(in_stack_fffffffffffffec4,in_stack_fffffffffffffec0),
                 in_stack_fffffffffffffec8,(long)in_stack_fffffffffffffed0,plVar40,p_Var57,
                 in_stack_fffffffffffffee8,CONCAT44(uVar30,in_stack_fffffffffffffef0),plVar35,
                 p_Var58,in_stack_ffffffffffffff08);
    }
    plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x58))();
    uVar38 = (**(code **)(*plVar39 + 0x40))();
    if ((uVar38 & 1) != 0) {
      auVar11._4_4_ = extraout_var_07;
      auVar11._0_4_ = extraout_s0_08;
      auVar11._8_8_ = extraout_var_24;
      auVar24._4_4_ = in_register_00005044;
      auVar24._0_4_ = in_s2;
      auVar24._8_8_ = in_register_00005048;
      FUN_003b0fd8(auVar11,CONCAT44(in_register_00005024,in_s1),auVar24,
                   CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                   (undefined8 *)&this[0x24].data.field_0x360);
      uVar36 = extraout_x1_07;
      uVar47 = extraout_s0_09;
      uVar31 = extraout_var_08;
      uVar48 = extraout_var_25;
      if (*(int *)&this[0x24].data.field_0x260 != *(int *)&this[0x24].data.field_0x374) {
                    /* try { // try from 003b0764 to 003b07ab has its CatchHandler @ 003b0c08 */
        auVar12._4_4_ = extraout_var_08;
        auVar12._0_4_ = extraout_s0_09;
        auVar12._8_8_ = extraout_var_25;
        auVar56 = FUN_002e2f90(auVar12,CONCAT44(in_register_00005024,in_s1),
                               CONCAT44(in_register_00005044,in_s2),
                               CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                               (long *)&stack0xfffffffffffffec8,extraout_x1_07,pcVar45,pppplVar43,
                               auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        p_Var41 = auVar56._8_8_;
        if ((__shared_weak_count *)0xffffffffffffffef < p_Var41) {
                    /* try { // try from 003b0ba4 to 003b0bab has its CatchHandler @ 003b0c08 */
          auVar13._4_4_ = extraout_var_09;
          auVar13._0_4_ = extraout_s0_10;
          auVar13._8_8_ = extraout_var_26;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error
                    (auVar13,CONCAT44(in_register_00005024,in_s1),
                     CONCAT44(in_register_00005044,in_s2),CONCAT44(in_register_00005064,in_s3),in_d4
                     ,in_d5,in_d6,in_d7,&stack0xfffffffffffffed8,p_Var41,pcVar45,pppplVar43,
                     auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        }
        if (p_Var41 < (__shared_weak_count *)0x17) {
          pppplVar43 = (long ****)((ulong)&stack0xfffffffffffffed8 | 1);
          plVar40 = (long *)CONCAT71((int7)((ulong)plVar40 >> 8),(char)(auVar56._8_4_ << 1));
          if (p_Var41 != (__shared_weak_count *)0x0) goto LAB_003b07bc;
        }
        else {
          auVar14._4_4_ = extraout_var_09;
          auVar14._0_4_ = extraout_s0_10;
          auVar14._8_8_ = extraout_var_26;
          pppplVar43 = (long ****)
                       operator_new(auVar14,CONCAT44(in_register_00005024,in_s1),
                                    CONCAT44(in_register_00005044,in_s2),
                                    CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                                    (ulong)(p_Var41 + 2) & 0xfffffffffffffff0,p_Var41,pcVar45,
                                    pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_,
                                    param_4._0_8_);
          plVar40 = (long *)((ulong)(p_Var41 + 2) & 0xfffffffffffffff0 | 1);
          p_Var57 = p_Var41;
          in_stack_fffffffffffffee8 = pppplVar43;
LAB_003b07bc:
          memcpy(pppplVar43,auVar56._0_8_,(size_t)p_Var41);
        }
        *(char *)((long)pppplVar43 + (long)p_Var41) = '\0';
        pppplVar43 = (long ****)((ulong)&stack0xfffffffffffffed8 | 1);
        if (((ulong)plVar40 & 1) != 0) {
          pppplVar43 = in_stack_fffffffffffffee8;
        }
                    /* try { // try from 003b07e8 to 003b07ff has its CatchHandler @ 003b0bd4 */
        pcVar45 = "[%s] Responding to stationary recenter request.";
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] Responding to stationary recenter request.",pppplVar43,auVar54._8_8_,
                     param_3._0_8_,param_3._8_8_,param_4._0_8_);
        if (((ulong)plVar40 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffee8);
        }
                    /* try { // try from 003b0834 to 003b0847 has its CatchHandler @ 003b0be4 */
        plVar39 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x58))();
        (**(code **)(*plVar39 + 0x150))(&stack0xfffffffffffffed8);
        p_Var41 = p_Var57;
        if ((p_Var57 != (__shared_weak_count *)0x0) &&
           (lVar37 = FUN_005061a0(-1,(long *)(p_Var57 + 1)), lVar37 == 0)) {
          (*p_Var57->vftablePtr->__cxa_pure_virtual)
                    (p_Var57,extraout_x1_08,pcVar45,pppplVar43,auVar54._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var57);
        }
                    /* try { // try from 003b088c to 003b089f has its CatchHandler @ 003b0be0 */
        plVar39 = (long *)(**(code **)(*(long *)*puVar46 + 0x58))();
        (**(code **)(*plVar39 + 0x150))(&stack0xfffffffffffffed8);
                    /* try { // try from 003b08a4 to 003b08ab has its CatchHandler @ 003b0bc8 */
        auVar15._4_4_ = extraout_var_10;
        auVar15._0_4_ = extraout_s0_11;
        auVar15._8_8_ = extraout_var_27;
        auVar23._4_4_ = in_register_00005024;
        auVar23._0_4_ = in_s1;
        auVar23._8_8_ = in_register_00005028;
        FUN_002dff10(auVar15,auVar23,in_s2,in_s3,(long)plVar40,
                     (undefined8 *)&stack0xfffffffffffffec8);
        p_Var57 = p_Var41;
        if ((p_Var41 != (__shared_weak_count *)0x0) &&
           (lVar37 = FUN_005061a0(-1,(long *)(p_Var41 + 1)), lVar37 == 0)) {
          (*p_Var41->vftablePtr->__cxa_pure_virtual)
                    (p_Var41,extraout_x1_09,pcVar45,pppplVar43,auVar54._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
        }
        *(undefined4 *)&this[0x24].data.field_0x260 = *(undefined4 *)&this[0x24].data.field_0x374;
                    /* try { // try from 003b08ec to 003b08f3 has its CatchHandler @ 003b0bc4 */
        (*this->vftablePtr->vfunction72)(this);
        uVar36 = extraout_x1_10;
        uVar47 = extraout_s0_12;
        uVar31 = extraout_var_11;
        uVar48 = extraout_var_28;
      }
      if (*(int *)&this[0x24].data.field_0x264 != *(int *)&this[0x24].data.field_0x378) {
        pcVar42 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
        plVar39 = (long *)0x42;
                    /* try { // try from 003b0914 to 003b095b has its CatchHandler @ 003b0c04 */
        auVar16._4_4_ = uVar31;
        auVar16._0_4_ = uVar47;
        auVar16._8_8_ = uVar48;
        auVar56 = FUN_002e2f90(auVar16,CONCAT44(in_register_00005024,in_s1),
                               CONCAT44(in_register_00005044,in_s2),
                               CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                               (long *)&stack0xfffffffffffffec8,uVar36,pcVar45,pppplVar43,
                               auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        p_Var41 = auVar56._8_8_;
        if ((__shared_weak_count *)0xffffffffffffffef < p_Var41) {
                    /* try { // try from 003b0bac to 003b0bb3 has its CatchHandler @ 003b0c04 */
          auVar17._4_4_ = extraout_var_12;
          auVar17._0_4_ = extraout_s0_13;
          auVar17._8_8_ = extraout_var_29;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error
                    (auVar17,CONCAT44(in_register_00005024,in_s1),
                     CONCAT44(in_register_00005044,in_s2),CONCAT44(in_register_00005064,in_s3),in_d4
                     ,in_d5,in_d6,in_d7,&stack0xfffffffffffffed8,p_Var41,pcVar45,pppplVar43,
                     auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        }
        if (p_Var41 < (__shared_weak_count *)0x17) {
          pppplVar43 = (long ****)((ulong)&stack0xfffffffffffffed8 | 1);
          plVar40 = (long *)CONCAT71((int7)((ulong)plVar40 >> 8),(char)(auVar56._8_4_ << 1));
          if (p_Var41 != (__shared_weak_count *)0x0) goto LAB_003b096c;
        }
        else {
          auVar18._4_4_ = extraout_var_12;
          auVar18._0_4_ = extraout_s0_13;
          auVar18._8_8_ = extraout_var_29;
          pppplVar43 = (long ****)
                       operator_new(auVar18,CONCAT44(in_register_00005024,in_s1),
                                    CONCAT44(in_register_00005044,in_s2),
                                    CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                                    (ulong)(p_Var41 + 2) & 0xfffffffffffffff0,p_Var41,pcVar45,
                                    pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_,
                                    param_4._0_8_);
          plVar40 = (long *)((ulong)(p_Var41 + 2) & 0xfffffffffffffff0 | 1);
          p_Var57 = p_Var41;
          in_stack_fffffffffffffee8 = pppplVar43;
LAB_003b096c:
          memcpy(pppplVar43,auVar56._0_8_,(size_t)p_Var41);
        }
        *(char *)((long)pppplVar43 + (long)p_Var41) = '\0';
        pppplVar43 = (long ****)((ulong)&stack0xfffffffffffffed8 | 1);
        if (((ulong)plVar40 & 1) != 0) {
          pppplVar43 = in_stack_fffffffffffffee8;
        }
                    /* try { // try from 003b0998 to 003b09af has its CatchHandler @ 003b0bd0 */
        pcVar45 = "[%s] Responding to stationary switch request.";
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] Responding to stationary switch request.",pppplVar43,auVar54._8_8_,
                     param_3._0_8_,param_3._8_8_,param_4._0_8_);
        if (((ulong)plVar40 & 1) != 0) {
          operator_delete(in_stack_fffffffffffffee8);
        }
        auVar53._8_8_ = pcVar45;
        auVar53._0_8_ = 1;
                    /* try { // try from 003b09c8 to 003b09d3 has its CatchHandler @ 003b0ce4 */
        (*this->vftablePtr->vfunction24)
                  (this,auVar53,pppplVar43,auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_,
                   CONCAT44(in_stack_fffffffffffffec4,in_stack_fffffffffffffec0),pcVar42,plVar39,
                   (int)plVar40,p_Var57,in_stack_fffffffffffffee8,
                   CONCAT44(uVar30,in_stack_fffffffffffffef0),plVar35,p_Var58,
                   in_stack_ffffffffffffff08);
        *(undefined4 *)&this[0x24].data.field_0x264 = *(undefined4 *)&this[0x24].data.field_0x378;
      }
                    /* try { // try from 003b09e8 to 003b09fb has its CatchHandler @ 003b0c0c */
      plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x58))();
      (**(code **)(*plVar35 + 0x150))(&stack0xfffffffffffffed8);
      if (plVar40 == (long *)0x0) {
        if ((p_Var57 != (__shared_weak_count *)0x0) &&
           (lVar37 = FUN_005061a0(-1,(long *)(p_Var57 + 1)), lVar37 == 0)) {
          (*p_Var57->vftablePtr->__cxa_pure_virtual)
                    (p_Var57,extraout_x1_14,pcVar45,pppplVar43,auVar54._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var57);
        }
      }
      else {
        iVar32 = *(int *)&this[0x24].data.field_0x268;
        iVar2 = *(int *)&this[0x24].data.field_0x36c;
        uVar36 = extraout_x1_11;
        uVar47 = extraout_s0_14;
        uVar31 = extraout_var_13;
        uVar48 = extraout_var_30;
        if ((p_Var57 != (__shared_weak_count *)0x0) &&
           (lVar37 = FUN_005061a0(-1,(long *)(p_Var57 + 1)), uVar36 = extraout_x1_12,
           uVar47 = extraout_s0_15, uVar31 = extraout_var_14, uVar48 = extraout_var_31, lVar37 == 0)
           ) {
          (*p_Var57->vftablePtr->__cxa_pure_virtual)
                    (p_Var57,extraout_x1_12,pcVar45,pppplVar43,auVar54._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var57);
          uVar36 = extraout_x1_13;
          uVar47 = extraout_s0_16;
          uVar31 = extraout_var_15;
          uVar48 = extraout_var_32;
        }
        if (iVar32 != iVar2) {
                    /* try { // try from 003b0a54 to 003b0a5b has its CatchHandler @ 003b0bdc */
          auVar19._4_4_ = uVar31;
          auVar19._0_4_ = uVar47;
          auVar19._8_8_ = uVar48;
          auVar56 = FUN_002e2f90(auVar19,CONCAT44(in_register_00005024,in_s1),
                                 CONCAT44(in_register_00005044,in_s2),
                                 CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                                 (long *)&stack0xfffffffffffffec8,uVar36,pcVar45,pppplVar43,
                                 auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
          uVar38 = auVar56._8_8_;
          if (0xffffffffffffffef < uVar38) {
                    /* try { // try from 003b0bb4 to 003b0bbb has its CatchHandler @ 003b0bdc */
            auVar20._4_4_ = extraout_var_16;
            auVar20._0_4_ = extraout_s0_17;
            auVar20._8_8_ = extraout_var_33;
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error
                      (auVar20,CONCAT44(in_register_00005024,in_s1),
                       CONCAT44(in_register_00005044,in_s2),CONCAT44(in_register_00005064,in_s3),
                       in_d4,in_d5,in_d6,in_d7,&stack0xfffffffffffffed8,uVar38,pcVar45,pppplVar43,
                       auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
          }
          if (uVar38 < 0x17) {
            pppplVar43 = (long ****)((ulong)&stack0xfffffffffffffed8 | 1);
            uVar44 = 0;
            if (uVar38 != 0) goto LAB_003b0ae0;
          }
          else {
            auVar21._4_4_ = extraout_var_16;
            auVar21._0_4_ = extraout_s0_17;
            auVar21._8_8_ = extraout_var_33;
                    /* try { // try from 003b0ac8 to 003b0acf has its CatchHandler @ 003b0bdc */
            pppplVar43 = (long ****)
                         operator_new(auVar21,CONCAT44(in_register_00005024,in_s1),
                                      CONCAT44(in_register_00005044,in_s2),
                                      CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                                      uVar38 + 0x10 & 0xfffffffffffffff0,uVar38,pcVar45,pppplVar43,
                                      auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
            uVar44 = 1;
            in_stack_fffffffffffffee8 = pppplVar43;
LAB_003b0ae0:
            memcpy(pppplVar43,auVar56._0_8_,uVar38);
          }
          *(char *)((long)pppplVar43 + uVar38) = '\0';
          pppplVar43 = (long ****)((ulong)&stack0xfffffffffffffed8 | 1);
          if ((uVar44 & 1) != 0) {
            pppplVar43 = in_stack_fffffffffffffee8;
          }
                    /* try { // try from 003b0b0c to 003b0b23 has its CatchHandler @ 003b0bc0 */
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "[%s] Responding to local space version number change.",pppplVar43,
                       auVar54._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
          if ((uVar44 & 1) != 0) {
            operator_delete(in_stack_fffffffffffffee8);
          }
          *(undefined4 *)&this[0x24].data.field_0x268 = *(undefined4 *)&this[0x24].data.field_0x36c;
        }
      }
    }
                    /* try { // try from 003b0b48 to 003b0b57 has its CatchHandler @ 003b0ce4 */
    plVar35 = (long *)(**(code **)(*(long *)*puVar46 + 0x118))();
    (**(code **)(*plVar35 + 0x50))();
  }
  src_JniUtils__00317c80(&uStack_98);
  if ((uVar28 & 1) != 0) {
                    /* try { // try from 003b0b64 to 003b0b67 has its CatchHandler @ 003b0c10 */
    ATrace_endSection();
  }
LAB_003b0b68:
  if (*(long *)(lVar3 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b0d0c  FUN_003b0d0c  size=224

void FUN_003b0d0c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,uint *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  undefined8 extraout_d0;
  undefined1 auVar5 [16];
  undefined8 extraout_var;
  undefined1 auStack_70 [16];
  uint local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x98))(param_1._0_8_);
  auVar5 = (**(code **)(*plVar3 + 0x98))(auStack_70,*(undefined8 *)(DAT_005305e8 + 0xc5d8));
  if ((~local_60 & 0xc) != 0) {
    plVar3 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x58))();
    plVar3 = (long *)(**(code **)(*plVar3 + 0x140))();
    uVar4 = (**(code **)(*plVar3 + 0x108))();
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    auVar5._8_8_ = extraout_var;
    auVar5._0_8_ = extraout_d0;
    if ((uVar4 & 1) == 0) {
      *param_10 = *param_10 | 1;
      auVar5 = auVar2;
    }
  }
  src_GuardianSystem__003b1024
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_003b12c8(param_9,param_10);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b0dec  FUN_003b0dec  size=428

void FUN_003b0dec(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  byte bVar2;
  long *plVar3;
  ulong uVar4;
  GuardianSystem *this_00;
  long lVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xa8))();
  uVar4 = (**(code **)(*plVar3 + 0x38))();
  if ((uVar4 & 1) != 0) {
    this_00 = (GuardianSystem *)(**(code **)(**(long **)(param_1 + 0x58) + 0xb0))();
    OVR::Guardian::GuardianSystem::vfunction47(this_00);
    (*this_00->vftablePtr->
      __func<OVR::Guardian::GuardianSystem::SyncGuardianSystemState()::__7,std::__ndk1::allocator<OVR::Guardian::GuardianSystem::SyncGuardianSystemState()::__7>,void(gssdk::GuardianSystemState,gssdk::GuardianSystemState)>_Constructor_or_Destructor
    )(this_00);
  }
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
  bVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,0);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))(*(long **)(param_1 + 0x58));
  (**(code **)(*plVar3 + 0x18))(&local_58);
                    /* try { // try from 003b0eb0 to 003b0eb3 has its CatchHandler @ 003b0f9c */
  lVar5 = (**(code **)(*local_58 + 0x68))();
  this = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar6 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(byte *)(lVar5 + 0x40) != (bVar2 & 1)) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    (**(code **)(*plVar3 + 0x18))(&local_58);
                    /* try { // try from 003b0f1c to 003b0f23 has its CatchHandler @ 003b0f98 */
    lVar5 = FUN_0035fa28((long)local_58);
    *(byte *)(lVar5 + 0x264) = bVar2 & 1;
    *(undefined1 *)(local_58 + 0x3be) = 1;
    *(undefined1 *)((long)local_58 + 0x1e01) = 1;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b0fd8  FUN_003b0fd8  size=60

uint FUN_003b0fd8(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9)

{
  uint uVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined8 in_stack_00000028;
  ulong in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  uVar1 = *(uint *)(param_9 + 0xe);
  auVar2._4_4_ = 0;
  auVar2._0_4_ = uVar1;
  if (uVar1 == 0) {
    return 0;
  }
  if (*(char *)((long)param_9 + 0x74) != '\0') {
    uVar1 = FUN_003bb7a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (WriterMemory *)*param_9,uVar1,(long)param_9 + 0xc,param_9[0x11],
                         (ulong)*(uint *)((long)param_9 + 0x7c),in_x5,in_x6,in_x7);
    return uVar1;
  }
  auVar2._8_8_ = (long)param_9 + 0xc;
  auVar3._8_8_ = in_x5;
  auVar3._0_8_ = in_x4;
  uVar1 = reflect::WriterMemory::~WriterMemory
                    ((WriterMemory *)*param_9,auVar2,0,auVar3,in_x6,in_x7,in_stack_00000000,
                     in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
                     in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
                     in_stack_00000048,in_stack_00000050);
  return uVar1;
}


