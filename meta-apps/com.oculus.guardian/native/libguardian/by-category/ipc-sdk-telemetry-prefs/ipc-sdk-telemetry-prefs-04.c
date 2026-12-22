// ipc-sdk-telemetry-prefs part 4 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003a6948  GuardianSystem::SetAndroidUserId  [checklist]
//   003a6f94  GuardianSystem__FUN_003a6f94  [neighbor]
//   003a73f0  GuardianSystem__FUN_003a73f0  [neighbor]
//   003a75f8  GuardianSystem__FUN_003a75f8  [neighbor]
//   003a7b9c  GuardianSystem__FUN_003a7b9c  [neighbor]
//   003a7c48  GuardianSystem::SendSystemStateToRuntime  [checklist]
//   003a7ce8  GuardianSystem__FUN_003a7ce8  [neighbor]
//   003a7e94  GuardianSystem__FUN_003a7e94  [neighbor]
//   003a8058  GuardianSystem__FUN_003a8058  [neighbor]
//   003a8184  GuardianSystem::OnHeadsetSleep  [checklist]
//   003a8364  GuardianSystem::OnHeadsetWake  [checklist]
//   003a8584  GuardianSystem::StartThread  [checklist]
//   003a86f0  GuardianSystem__FUN_003a86f0  [neighbor]
//   003a86fc  GuardianSystem__FUN_003a86fc  [neighbor]
//   003a8818  GuardianSystem::RequestUpdateLocalSpaceToPose  [checklist]
//   003a8958  GuardianSystem__FUN_003a8958  [neighbor]
//   003a8ddc  GuardianSystem::WaitForFrameLoop  [checklist]
//   003a90d8  GuardianSystem::InitializeSystemAndAllowRPC  [checklist]
//   003a9690  GuardianSystem::EventPump  [checklist]
//   003a9850  GuardianSystem__FUN_003a9850  [neighbor]
//   003a98ec  GuardianSystem::ForceShowGuardian  [checklist]
//   003a9e60  GuardianSystem::UpdateGuardianSystemState  [checklist]
//   003ab530  GuardianSystem__FUN_003ab530  [neighbor]
//   003ab638  GuardianSystem__FUN_003ab638  [neighbor]
//   003abaac  GuardianSystem__FUN_003abaac  [neighbor]
//   003abb50  GuardianSystem__FUN_003abb50  [neighbor]
//   003abdec  GuardianSystem__FUN_003abdec  [neighbor]
//   003abee8  GuardianSystem::SetGuardianMode  [checklist]
//   003ac1cc  GuardianSystem__FUN_003ac1cc  [neighbor]
//   003ac808  GuardianSystem__FUN_003ac808  [neighbor]
//   003ac8a4  GuardianSystem__FUN_003ac8a4  [neighbor]
//   003acacc  GuardianSystem__FUN_003acacc  [neighbor]
//   003acb24  GuardianSystem__FUN_003acb24  [neighbor]
//   003acd00  GuardianSystem__FUN_003acd00  [neighbor]
//   003acea0  GuardianSystem__FUN_003acea0  [neighbor]
//   003acec4  GuardianSystem__FUN_003acec4  [neighbor]
//   003ad190  GuardianSystem__FUN_003ad190  [neighbor]
//   003ad2c4  GuardianSystem__FUN_003ad2c4  [neighbor]
//   003ad320  GuardianSystem__FUN_003ad320  [neighbor]
//   003ad358  GuardianSystem__FUN_003ad358  [neighbor]
//   003ad4a0  GuardianSystem::ReportServiceCrash  [checklist]
//   003ad670  GuardianSystem::RequestPassthroughOnDemand  [checklist]
//   003ad880  GuardianSystem__FUN_003ad880  [neighbor]
//   003ad8c4  GuardianSystem::BroadcastStateUpdateToShell  [checklist]
//   003ae0f4  GuardianSystem__FUN_003ae0f4  [neighbor]
//   003ae190  GuardianSystem::CallJavaRefreshHelper  [checklist]
//   003aed40  GuardianSystem__FUN_003aed40  [neighbor]
//   003aeef8  GuardianSystem__FUN_003aeef8  [neighbor]
//   003af0fc  GuardianSystem__FUN_003af0fc  [neighbor]
//   003af7a0  GuardianSystem__FUN_003af7a0  [neighbor]
//   003af7d8  GuardianSystem__FUN_003af7d8  [neighbor]
//   003af7fc  GuardianSystem::DismissVerifyGuardian  [checklist]
//   003afaf0  GuardianSystem__FUN_003afaf0  [neighbor]
//   003afb00  GuardianSystem__FUN_003afb00  [neighbor]
//   003afd3c  GuardianSystem::UpdateSystem  [checklist]
//   003b0d0c  GuardianSystem::BuildStatusBitmask  [checklist]
//   003b0dec  GuardianSystem__FUN_003b0dec  [neighbor]
//   003b0fd8  GuardianSystem__FUN_003b0fd8  [neighbor]
//   003b1014  GuardianSystem__FUN_003b1014  [neighbor]
//   003b1024  GuardianSystem__FUN_003b1024  [source]
//   003b12c8  GuardianSystem::CheckBoundsTriggerStatus  [checklist]
//   003b18b8  GuardianSystem__FUN_003b18b8  [neighbor]
//   003b1a60  GuardianSystem__FUN_003b1a60  [neighbor]
//   003b1a88  GuardianSystem__FUN_003b1a88  [neighbor]
//   003b1bc8  GuardianSystem__FUN_003b1bc8  [source]
//   003b1e94  GuardianSystem__FUN_003b1e94  [neighbor]
//   003b1ed8  GuardianSystem__FUN_003b1ed8  [neighbor]
//   003b205c  GuardianSystem__FUN_003b205c  [neighbor]
//   003b2178  GuardianSystem__FUN_003b2178  [neighbor]
//   003b21d0  GuardianSystem__FUN_003b21d0  [neighbor]
//   003b2434  GuardianSystem__FUN_003b2434  [neighbor]
//   003b2990  GuardianSystem__FUN_003b2990  [neighbor]
//   003b2e20  GuardianSystem__FUN_003b2e20  [neighbor]
//   003b2eb8  GuardianSystem::UpdatePreferencesManagerState  [checklist]
//   003b328c  GuardianSystem__FUN_003b328c  [neighbor]
//   003b3664  GuardianSystem__FUN_003b3664  [neighbor]
//   003b36c8  GuardianSystem__FUN_003b36c8  [neighbor]
//   003b3730  GuardianSystem__FUN_003b3730  [neighbor]
//   003b3738  GuardianSystem__FUN_003b3738  [neighbor]
//   003b3760  GuardianSystem__FUN_003b3760  [neighbor]
//   003b3770  GuardianSystem__FUN_003b3770  [neighbor]
//   003b378c  GuardianSystem__FUN_003b378c  [neighbor]
//   003b3794  GuardianSystem__FUN_003b3794  [neighbor]
//   003b379c  GuardianSystem__FUN_003b379c  [neighbor]
//   003b37a4  GuardianSystem__FUN_003b37a4  [neighbor]
//   003b37ac  GuardianSystem__FUN_003b37ac  [neighbor]
//   003b37b4  GuardianSystem__FUN_003b37b4  [neighbor]
//   003b37c0  GuardianSystem__FUN_003b37c0  [neighbor]
//   003b37c8  GuardianSystem__FUN_003b37c8  [neighbor]
//   003b37d0  GuardianSystem__FUN_003b37d0  [neighbor]
//   003b37dc  GuardianSystem__FUN_003b37dc  [neighbor]
//   003b37e8  GuardianSystem__FUN_003b37e8  [neighbor]
//   003b37f4  GuardianSystem__FUN_003b37f4  [neighbor]
//   003b38e4  GuardianSystem__FUN_003b38e4  [neighbor]
//   003b38f0  GuardianSystem__FUN_003b38f0  [neighbor]
//   003b38fc  GuardianSystem__FUN_003b38fc  [neighbor]
//   003b3910  GuardianSystem__FUN_003b3910  [neighbor]
//   003b3928  GuardianSystem__FUN_003b3928  [neighbor]
//   003b3940  GuardianSystem__FUN_003b3940  [neighbor]
//   003b3958  GuardianSystem__FUN_003b3958  [neighbor]
//   003b3a0c  GuardianSystem__FUN_003b3a0c  [neighbor]
//   003b3a30  GuardianSystem__FUN_003b3a30  [neighbor]
//   003b3a38  GuardianSystem__FUN_003b3a38  [neighbor]
//   003b3a44  GuardianSystem__FUN_003b3a44  [neighbor]
//   003b3a50  GuardianSystem__FUN_003b3a50  [neighbor]
//   003b3ae8  GuardianSystem__FUN_003b3ae8  [neighbor]
//   003b3b94  GuardianSystem__FUN_003b3b94  [neighbor]
//   003b3c0c  GuardianSystem__FUN_003b3c0c  [neighbor]
//   003b3f1c  GuardianSystem__FUN_003b3f1c  [neighbor]
//   003b3f60  GuardianSystem__FUN_003b3f60  [neighbor]
//   003b3fa0  GuardianSystem__FUN_003b3fa0  [neighbor]
//   003b401c  GuardianSystem__FUN_003b401c  [neighbor]

// ==== 003a6948  FUN_003a6948  size=1448

undefined8 FUN_003a6948(long *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  __shared_weak_count *p_Var9;
  code *pcVar10;
  void *pvVar11;
  undefined1 auVar12 [16];
  char *local_108;
  undefined8 uStack_100;
  long *local_f8;
  __shared_weak_count *local_f0;
  void *local_e8;
  long *local_e0;
  __shared_weak_count *p_Stack_d8;
  void *local_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined **local_90;
  long *plStack_88;
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_f8 = (long *)0x22b09c;
  local_f0 = (__shared_weak_count *)&DAT_00000049;
  auVar12 = FUN_002e2f90(&local_f8);
  p_Var9 = auVar12._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var9 < (__shared_weak_count *)0x17) {
    pvVar11 = (void *)((ulong)&local_e0 | 1);
    local_e0 = (long *)CONCAT71(local_e0._1_7_,(char)(auVar12._8_4_ << 1));
    if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003a69e0;
  }
  else {
    pvVar11 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
    local_e0 = (long *)((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1);
    p_Stack_d8 = p_Var9;
    local_d0 = pvVar11;
LAB_003a69e0:
    memcpy(pvVar11,auVar12._0_8_,(size_t)p_Var9);
  }
  *(__shared_weak_count *)((long)pvVar11 + (long)p_Var9) = (__shared_weak_count)0x0;
  pvVar11 = (void *)((ulong)&local_e0 | 1);
  if (((ulong)local_e0 & 1) != 0) {
    pvVar11 = local_d0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] User ID %d ",pvVar11,param_3);
  if (((ulong)local_e0 & 1) != 0) {
    operator_delete(local_d0);
  }
  if ((int)param_1[0x29] == param_3) goto LAB_003a6eac;
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    *(int *)(param_1 + 0x29) = param_3;
    plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x28))();
    (**(code **)(*plVar3 + 0x50))(plVar3,param_3);
    puVar4 = (undefined8 *)(**(code **)(*(long *)param_1[0xb] + 0x50))();
    (**(code **)*puVar4)(puVar4,param_3);
    lVar5 = (**(code **)(*(long *)param_1[0xb] + 0x78))();
    if (lVar5 != 0) {
      plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x78))();
      (**(code **)(*plVar3 + 0x80))();
    }
  }
  else {
    uVar6 = (**(code **)(*param_1 + 0x50))(param_1);
    if ((uVar6 & 1) != 0) {
      plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x50))();
      plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))((long *)param_1[0xb]);
      (**(code **)(*plVar7 + 0x18))(&local_e0);
      uVar8 = (**(code **)(*local_e0 + 0x68))();
      (**(code **)(*plVar3 + 0x10))(plVar3,uVar8);
      p_Var9 = p_Stack_d8;
      if ((p_Stack_d8 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_d8 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      plVar3 = (long *)(**(code **)(*plVar3 + 0x140))();
      iVar2 = (**(code **)(*plVar3 + 0x10))();
      if (iVar2 != 1) {
        plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
        plVar3 = (long *)(**(code **)(*plVar3 + 0x140))();
        uVar8 = (**(code **)(*(long *)param_1[0xd] + 0x20))((long *)param_1[0xd]);
        (**(code **)(*plVar3 + 0x20))(plVar3,uVar8);
      }
      plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      (**(code **)(*plVar3 + 0x40))();
      *(undefined1 *)((long)param_1 + 0x14c) = 0;
    }
    *(int *)(param_1 + 0x29) = param_3;
    local_c0 = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_bc = 0x3f000000;
    p_Stack_d8 = (__shared_weak_count *)0x3dcccccd3f000000;
    local_e0 = (long *)0x0;
    uStack_c8 = 0x3ecccccd3f666666;
    local_d0 = (void *)0x3e9645a23f000000;
    local_a0 = 0;
    plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar3 + 0x18))(&local_f8);
    (**(code **)(*local_f8 + 0x130))(local_f8,&local_e0);
    p_Var9 = local_f0;
    if ((local_f0 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_f0 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    if (param_3 == -1) {
      local_108 = "virtual bool OVR::Guardian::GuardianSystem::SetCurrentUser(JNIEnv *, int)";
      uStack_100 = 0x49;
      auVar12 = FUN_002e2f90(&local_108);
      p_Var9 = auVar12._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var9 < (__shared_weak_count *)0x17) {
        pvVar11 = (void *)((ulong)&local_f8 | 1);
        local_f8 = (long *)CONCAT71(local_f8._1_7_,(char)(auVar12._8_4_ << 1));
        if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003a6d80;
      }
      else {
        pvVar11 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
        local_f8 = (long *)((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1);
        local_f0 = p_Var9;
        local_e8 = pvVar11;
LAB_003a6d80:
        memcpy(pvVar11,auVar12._0_8_,(size_t)p_Var9);
      }
      *(__shared_weak_count *)((long)pvVar11 + (long)p_Var9) = (__shared_weak_count)0x0;
      pvVar11 = (void *)((ulong)&local_f8 | 1);
      if (((ulong)local_f8 & 1) != 0) {
        pvVar11 = local_e8;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] userless state",pvVar11);
      if (((ulong)local_f8 & 1) != 0) {
        operator_delete(local_e8);
      }
      plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      plVar3 = (long *)(**(code **)(*plVar3 + 0x140))();
      iVar2 = (**(code **)(*plVar3 + 0x10))();
      if (iVar2 != 1) {
        plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
        plVar3 = (long *)(**(code **)(*plVar3 + 0x140))();
        uVar8 = (**(code **)(*(long *)param_1[0xd] + 0x20))((long *)param_1[0xd]);
        (**(code **)(*plVar3 + 0x20))(plVar3,uVar8);
      }
      *(undefined1 *)((long)param_1 + 0x14c) = 0;
    }
    else {
      lVar5 = (**(code **)(*(long *)param_1[0xb] + 0x78))();
      if (lVar5 != 0) {
        plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x78))();
        (**(code **)(*plVar3 + 0x80))();
      }
      plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x28))();
      (**(code **)(*plVar3 + 0x50))(plVar3,param_3);
      puVar4 = (undefined8 *)(**(code **)(*(long *)param_1[0xb] + 0x50))();
      (**(code **)*puVar4)(puVar4,param_3);
    }
  }
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  local_90 = &PTR_FUN_00512458;
  plStack_88 = param_1;
  local_70 = &local_90;
  (**(code **)(*plVar3 + 0x20))(plVar3,&local_90);
  if (&local_90 == local_70) {
    pcVar10 = (code *)(*local_70)[4];
  }
  else {
    if (local_70 == (undefined ***)0x0) goto LAB_003a6eac;
    pcVar10 = (code *)(*local_70)[5];
  }
  (*pcVar10)();
LAB_003a6eac:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 003a6f94  FUN_003a6f94  size=8

undefined1 FUN_003a6f94(long param_1)

{
  return *(undefined1 *)(param_1 + 0x14c);
}


// ==== 003a73f0  FUN_003a73f0  size=456

void FUN_003a73f0(long *param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *this;
  long *plVar2;
  long lVar3;
  uint local_58 [2];
  undefined8 local_50;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_1 + 0x18be) = 0;
  plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_48);
  local_58[0] = 0;
  local_50 = 0;
  (**(code **)(*local_48 + 0xf0))(local_48,local_58);
  this = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  *(undefined4 *)(param_1 + 0xe) = 0;
  (**(code **)(*param_1 + 0x20))(param_1);
  plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_48);
  local_58[0] = local_58[0] & 0xffffff00;
  (**(code **)(*local_48 + 0xf8))(local_48,local_58);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  (**(code **)(*param_1 + 0x40))(param_1);
  (**(code **)(*(long *)param_1[0xb] + 0x18))((long *)param_1[0xb],param_2);
  if (param_1[0x21] != 0) {
    (**(code **)(*param_2 + 0xb0))(param_2);
    param_1[0x21] = 0;
  }
  if (param_1[0x1f] != 0) {
    (**(code **)(*param_2 + 0xb0))(param_2);
    param_1[0x1f] = 0;
  }
  if (param_1[0x20] != 0) {
    (**(code **)(*param_2 + 0xb0))(param_2);
    param_1[0x20] = 0;
  }
  FUN_002f55e0(param_1 + 0x18c8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a75f8  FUN_003a75f8  size=552

void FUN_003a75f8(long param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  byte bVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_90;
  __shared_weak_count *local_88;
  undefined8 local_80;
  __shared_weak_count *local_78;
  void *local_70;
  void *local_68;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
  (**(code **)(*plVar5 + 0x150))(&local_58);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
  uVar6 = (**(code **)(*plVar5 + 0x30))();
  FUN_002ce380(&local_70,uVar6);
  uVar1 = *param_3;
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  local_80 = local_58;
  local_78 = local_50;
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_50 + 8);
  }
  (**(code **)(*plVar5 + 0x260))(plVar5,uVar1 & 1,param_3,&local_80,&local_70);
  p_Var3 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
  bVar4 = (**(code **)(*plVar5 + 0x88))();
  if (*(byte *)(param_1 + 0xc5f8) != (bVar4 & 1)) {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    plVar5 = (long *)(**(code **)(*plVar5 + 0x270))();
    local_90 = local_58;
    local_88 = local_50;
    if (local_50 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_50 + 8);
    }
    (**(code **)(*plVar5 + 0x50))(plVar5,"hand_tracking_mode_change",bVar4 & 1,&local_90,&local_70);
    p_Var3 = local_88;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    *(byte *)(param_1 + 0xc5f8) = bVar4 & 1;
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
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


// ==== 003a7c48  FUN_003a7c48  size=160

void FUN_003a7c48(long param_1,undefined4 *param_2)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  char local_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_34[0] = '\0';
  local_30 = *param_2;
  uStack_2c = (undefined4)*(undefined8 *)(param_2 + 2);
  uVar2 = FUN_003b724c(param_1 + 0xc640,&local_30,local_34,2,0,0);
  if ((uVar2 & 1) == 0) {
    pcVar3 = "runtimeServiceSDKClient_.SetGuardianSystemState call FAILED";
  }
  else {
    if (local_34[0] != '\0') goto LAB_003a7cc4;
    pcVar3 = "runtimeServiceSDKClient_.SetGuardianSystemState response FAILED";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",pcVar3);
LAB_003a7cc4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a7ce8  FUN_003a7ce8  size=396

void FUN_003a7ce8(undefined8 *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  char *pcVar4;
  bool bVar5;
  long *plVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  long lVar8;
  long *plVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60;
  undefined7 uStack_5f;
  long lStack_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(&local_60,&DAT_00232a58);
  plVar9 = *(long **)(param_2 + 0xccd8);
  while (plVar9 != (long *)(param_2 + 0xcce0)) {
    if ((*(uint *)(plVar9 + 4) & param_3) != 0) {
      uVar1 = (ulong)(*(byte *)(plVar9 + 5) >> 1);
      pcVar4 = (char *)((long)plVar9 + 0x29);
      if ((*(byte *)(plVar9 + 5) & 1) != 0) {
        uVar1 = plVar9[6];
        pcVar4 = (char *)plVar9[7];
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(&local_60,pcVar4,uVar1);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(&local_60,',');
    }
    plVar6 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar6 = plVar9 + 2;
      bVar5 = *(long **)*plVar6 != plVar9;
      plVar9 = (long *)*plVar6;
      if (bVar5) {
        do {
          lVar8 = *plVar6;
          plVar6 = (long *)(lVar8 + 0x10);
          plVar9 = (long *)*plVar6;
        } while (*plVar9 != lVar8);
      }
    }
    else {
      do {
        plVar9 = plVar6;
        plVar6 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  if (((byte)local_60 & 1) == 0) {
    if ((byte)local_60 < 2) {
LAB_003a7e28:
      FUN_002ca5f0(param_1,&DAT_00226f37);
      if (((byte)local_60 & 1) != 0) {
        operator_delete(local_50);
      }
      goto LAB_003a7e48;
    }
    bVar3 = (byte)local_60 >> 1;
    local_60 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
               ((bVar3 - 1) * '\x02');
    pbVar7 = &local_60 + bVar3;
  }
  else {
    if (lStack_58 == 0) goto LAB_003a7e28;
    lStack_58 = lStack_58 + -1;
    pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             ((long)local_50 + lStack_58);
  }
  *pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  param_1[2] = local_50;
  param_1[1] = lStack_58;
  *param_1 = CONCAT71(uStack_5f,local_60);
LAB_003a7e48:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a7e94  FUN_003a7e94  size=420

void FUN_003a7e94(undefined8 *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  char *pcVar4;
  bool bVar5;
  long *plVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  long lVar8;
  long *plVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60;
  undefined7 uStack_5f;
  long lStack_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_3 == 0) {
    FUN_002ca5f0(param_1,&DAT_00226f37);
    goto LAB_003a800c;
  }
  FUN_002ca5f0(&local_60,&DAT_00232a58);
  plVar9 = *(long **)(param_2 + 0xccf0);
  while (plVar9 != (long *)(param_2 + 0xccf8)) {
    if ((*(uint *)(plVar9 + 4) & param_3) != 0) {
      uVar1 = (ulong)(*(byte *)(plVar9 + 5) >> 1);
      pcVar4 = (char *)((long)plVar9 + 0x29);
      if ((*(byte *)(plVar9 + 5) & 1) != 0) {
        uVar1 = plVar9[6];
        pcVar4 = (char *)plVar9[7];
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(&local_60,pcVar4,uVar1);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(&local_60,',');
    }
    plVar6 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar6 = plVar9 + 2;
      bVar5 = *(long **)*plVar6 != plVar9;
      plVar9 = (long *)*plVar6;
      if (bVar5) {
        do {
          lVar8 = *plVar6;
          plVar6 = (long *)(lVar8 + 0x10);
          plVar9 = (long *)*plVar6;
        } while (*plVar9 != lVar8);
      }
    }
    else {
      do {
        plVar9 = plVar6;
        plVar6 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  if (((byte)local_60 & 1) == 0) {
    if ((byte)local_60 < 2) {
LAB_003a7fec:
      FUN_002ca5f0(param_1,&DAT_00226f37);
      if (((byte)local_60 & 1) != 0) {
        operator_delete(local_50);
      }
      goto LAB_003a800c;
    }
    bVar3 = (byte)local_60 >> 1;
    local_60 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
               ((bVar3 - 1) * '\x02');
    pbVar7 = &local_60 + bVar3;
  }
  else {
    if (lStack_58 == 0) goto LAB_003a7fec;
    lStack_58 = lStack_58 + -1;
    pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             ((long)local_50 + lStack_58);
  }
  *pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  param_1[2] = local_50;
  param_1[1] = lStack_58;
  *param_1 = CONCAT71(uStack_5f,local_60);
LAB_003a800c:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a8058  FUN_003a8058  size=244

void FUN_003a8058(long *param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined1 auStack_90 [32];
  undefined **local_70;
  long *plStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  local_70 = &PTR_FUN_005124e8;
  plStack_68 = param_1;
  local_50 = &local_70;
  (**(code **)(*plVar2 + 0x20))(plVar2,&local_70);
  if (&local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_003a80d8;
    pcVar3 = (code *)(*local_50)[5];
  }
  (*pcVar3)();
LAB_003a80d8:
  if ((char)param_1[0x199a] != '\0') {
    plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x98))();
    (**(code **)(*plVar2 + 0xb0))(auStack_90);
    (**(code **)(*param_1 + 0x140))(param_1,3,auStack_90);
    *(char *)(param_1 + 0x199a) = '\0';
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a8184  FUN_003a8184  size=452

void FUN_003a8184(long *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_1 + 0x50))();
  if ((uVar2 & 1) == 0) goto LAB_003a8310;
  local_80 = "virtual void OVR::Guardian::GuardianSystem::Suspend(JNIEnv *)";
  uStack_78 = 0x3d;
  auVar7 = FUN_002e2f90(&local_80);
  uVar2 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar2 != 0) goto LAB_003a822c;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_70 = uVar5 | 1;
    local_68 = uVar2;
    local_60 = pvVar4;
LAB_003a822c:
    memcpy(pvVar4,auVar7._0_8_,uVar2);
  }
  *(undefined1 *)((long)pvVar4 + uVar2) = 0;
  pvVar4 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar4 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] Headset sleep SUSPENDING operation",pvVar4);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  (**(code **)(*plVar3 + 0x88))(plVar3,1);
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  plVar3 = (long *)(**(code **)(*plVar3 + 0x270))();
  (**(code **)(*plVar3 + 0x18))(plVar3,param_2);
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  (**(code **)(*plVar3 + 0x1e8))();
  lVar6 = FUN_003e1e78();
  param_1[0x18c4] = lVar6;
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
  (**(code **)(*plVar3 + 8))();
LAB_003a8310:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a8364  FUN_003a8364  size=516

void FUN_003a8364(long *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_1 + 0x50))();
  if ((uVar2 & 1) == 0) goto LAB_003a852c;
  puVar3 = (undefined8 *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
  (**(code **)*puVar3)();
  dVar7 = (double)FUN_003e1e78();
  param_1[0x18c3] = (long)dVar7;
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  (**(code **)(*plVar4 + 0x88))(plVar4,0);
  *(undefined1 *)(param_1 + 0x1d) = 0;
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  plVar4 = (long *)(**(code **)(*plVar4 + 0x270))();
  (**(code **)(*plVar4 + 0x10))(plVar4,param_2,param_1[0x1f]);
  dVar7 = (double)param_1[0x18c3];
  dVar8 = (double)param_1[0x18c4];
  local_90 = "virtual void OVR::Guardian::GuardianSystem::Resume(JNIEnv *)";
  uStack_88 = 0x3c;
  auVar9 = FUN_002e2f90(&local_90);
  uVar2 = auVar9._8_8_;
  if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  dVar7 = dVar7 - dVar8;
  if (uVar2 < 0x17) {
    pvVar5 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar9._8_4_ << 1));
    if (uVar2 != 0) goto LAB_003a8498;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_80 = uVar6 | 1;
    local_78 = uVar2;
    local_70 = pvVar5;
LAB_003a8498:
    memcpy(pvVar5,auVar9._0_8_,uVar2);
  }
  *(undefined1 *)((long)pvVar5 + uVar2) = 0;
  pvVar5 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar5 = local_70;
  }
  FUN_002d140c(dVar7,4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] RESUMING operation. Headset waking up. Seconds elapsed: %2.2lf",pvVar5);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  param_1[0x18c4] = 0;
  if (300.0 <= dVar7) {
    FUN_003a7254(param_1);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  (**(code **)(*plVar4 + 0x80))(plVar4,1);
LAB_003a852c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a8584  FUN_003a8584  size=336

void FUN_003a8584(long *param_1)

{
  long lVar1;
  int iVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_1 + 0xe) = 1;
  iVar2 = pthread_create((pthread_t *)(param_1 + 0xf),(pthread_attr_t *)0x0,FUN_003a52d4,param_1);
  if (iVar2 == 0) goto LAB_003a86a0;
  local_70 = "virtual void OVR::Guardian::GuardianSystem::StartThread()";
  uStack_68 = 0x39;
  auVar5 = FUN_002e2f90(&local_70);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n != 0) goto LAB_003a863c;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
LAB_003a863c:
    memcpy(pvVar3,auVar5._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] pthread_create failed",pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  (**(code **)(*param_1 + 0x40))(param_1);
LAB_003a86a0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a86f0  FUN_003a86f0  size=12

void FUN_003a86f0(long param_1)

{
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_003a5740();
  return;
}


// ==== 003a86fc  FUN_003a86fc  size=256

byte FUN_003a86fc(long param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  ulong uVar4;
  byte local_78 [16];
  void *local_68;
  char local_5c [4];
  undefined4 local_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_5c[0] = '\0';
  uStack_40 = *(undefined8 *)((long)param_3 + 0x14);
  uStack_54 = *param_3;
  uStack_44 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0xc) >> 0x20);
  uStack_4c = (undefined4)param_3[1];
  local_48 = (undefined4)((ulong)param_3[1] >> 0x20);
  local_58 = param_2;
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
  uVar4 = (**(code **)(*plVar3 + 0x58))(plVar3,0);
  if ((uVar4 & 1) != 0) {
    FUN_002ca5f0(local_78,"Misc/Last Set LocalSpace");
    FUN_002fd018((double)*(float *)(param_3 + 2),(double)*(float *)((long)param_3 + 0x14),
                 (double)*(float *)(param_3 + 3),local_78,"(%f, %f, %f)");
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
  }
  bVar2 = FUN_003b59b4(param_1 + 0xc640,&local_58,local_5c,2,0,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2 & local_5c[0] != '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a8818  FUN_003a8818  size=292

void FUN_003a8818(long param_1)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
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
  auVar4 = FUN_002e2f90(&local_70);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n == 0) goto LAB_003a88b8;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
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
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s]",pvVar2);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined1 *)(param_1 + 0xccd0) = 1;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a8958  FUN_003a8958  size=1056

void FUN_003a8958(long *param_1)

{
  char cVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  byte local_90;
  undefined7 uStack_8f;
  __shared_weak_count *local_88;
  void *local_80;
  undefined8 local_78;
  __shared_weak_count *local_70;
  undefined8 local_68;
  __shared_weak_count *local_60;
  undefined4 local_58 [2];
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  uVar5 = (**(code **)(*plVar4 + 0x70))();
  if ((uVar5 & 1) == 0) {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    uVar5 = (**(code **)(*plVar4 + 0x90))();
    dVar9 = (double)FUN_003e1e78();
    if (((uVar5 & 1) == 0) && (0.2 < dVar9 - (double)param_1[0x18c2])) {
      (**(code **)(*param_1 + 0x88))(param_1);
    }
  }
  else {
    dVar9 = (double)FUN_003e1e78();
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  uVar5 = (**(code **)(*plVar4 + 0x78))();
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))((long *)param_1[0xb]);
  uVar6 = (**(code **)(*plVar4 + 0x80))();
  if (((uVar6 & 1) == 0) && ((uVar5 & 1) != 0)) {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar4 + 0x128))();
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar4 + 0x150))(&local_90);
    p_Var3 = local_88;
    lVar8 = CONCAT71(uStack_8f,local_90);
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    if (lVar8 != 0) {
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      (**(code **)(*plVar4 + 0x150))(&local_90);
      p_Var3 = local_88;
      *(undefined1 *)(CONCAT71(uStack_8f,local_90) + 0x98) = 1;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      (**(code **)(*plVar4 + 0x150))(&local_90);
      p_Var3 = local_88;
      cVar1 = *(char *)(CONCAT71(uStack_8f,local_90) + 0x90);
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      if (cVar1 != '\0') {
        plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
        (**(code **)(*plVar4 + 0x1f8))();
      }
    }
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar4 + 0x18))(&local_90);
    local_58[0] = 0;
    local_50 = 0;
    (**(code **)(*(long *)CONCAT71(uStack_8f,local_90) + 0xf0))
              ((long *)CONCAT71(uStack_8f,local_90),local_58);
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)local_88 + 0x10))(local_88);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
    }
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    local_68 = 0;
    local_60 = (__shared_weak_count *)0x0;
    (**(code **)(*plVar4 + 0x168))(plVar4,&local_68);
    p_Var3 = local_60;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    local_78 = 0;
    local_70 = (__shared_weak_count *)0x0;
    (**(code **)(*plVar4 + 0x178))(plVar4,&local_78);
    p_Var3 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
    (**(code **)(*plVar4 + 0xb0))();
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
    (**(code **)(*plVar4 + 0x68))(plVar4,1);
    *(undefined4 *)(param_1 + 0x18be) = 0;
    (**(code **)(*param_1 + 0x148))(param_1);
    (**(code **)(*param_1 + 0x230))(param_1,1,1);
    FUN_002ca5f0(&local_90,"notif_3dof_enabled");
    (**(code **)(*param_1 + 0x260))(param_1,&local_90,0xffffffff);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
  }
  param_1[0x18c2] = (long)dVar9;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a8ddc  FUN_003a8ddc  size=764

void FUN_003a8ddc(long *param_1)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  mutex *pmVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined4 uVar12;
  __useconds_t __useconds;
  
  plVar8 = param_1 + 0x1995;
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame And Allow SDK Processing");
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - unlock update mutex");
  pmVar6 = (mutex *)(**(code **)(*param_1 + 0x1d0))(param_1);
  std::__ndk1::mutex::unlock(pmVar6);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - Wait for Render Thread Inactivity");
  if ((0 < *plVar8) && (param_1[0xc] != 0)) {
    FUN_0034abb0();
  }
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - Wait for new frame");
  plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xa8))();
  bVar2 = (**(code **)(*plVar7 + 0x38))();
  if (((param_1[0xc] != 0) && ((*(byte *)(param_1[0xc] + 0x1a5da) & 1) == 0)) &&
     (plVar7 = (long *)(**(code **)(*(long *)param_1[0xd] + 0x50))(), *plVar7 != 0)) {
    plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    iVar3 = (**(code **)(*plVar7 + 0xb0))();
    if ((iVar3 == 0) &&
       (((bVar2 & 1) != 0 ||
        (iVar3 = *(int *)((long)param_1 + 0xccd4), *(int *)((long)param_1 + 0xccd4) = iVar3 + -1,
        0 < iVar3)))) {
      (**(code **)(*(long *)param_1[0xd] + 0x60))((long *)param_1[0xd],plVar8,param_1 + 0x1996);
      plVar10 = (long *)(**(code **)(*(long *)param_1[0xd] + 0x50))();
      lVar1 = DAT_005305e8;
      plVar7 = (long *)(DAT_005305e8 + 0xc5c0);
      *(double *)(DAT_005305e8 + 0xc5c8) = (double)*(long *)(*plVar10 + 0x1a8) * 1e-09;
      lVar11 = *plVar8;
      *(byte *)(lVar1 + 0xc5d0) = bVar2 & 1;
      *plVar7 = lVar11;
      plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x78))();
      uVar12 = (**(code **)(*plVar8 + 0x70))();
      *(undefined4 *)(DAT_005305e8 + 0xc624) = uVar12;
      uVar12 = (**(code **)(*param_1 + 0x2a0))(param_1);
      *(undefined4 *)(DAT_005305e8 + 0xc628) = uVar12;
      uVar5 = FUN_002cd194();
      FUN_002fea20(uVar5,"Wait For Frame - Active signal Next Frame");
      uVar9 = FUN_0034aba8(param_1[0xc],DAT_005305e8,1);
      goto LAB_003a8fa8;
    }
  }
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - Inactive Signal Next Frame");
  plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  uVar9 = (**(code **)(*plVar8 + 0xd0))();
  if ((uVar9 & 1) == 0) {
LAB_003a8f4c:
    FUN_0034aba8(param_1[0xc],DAT_005305e8,0);
  }
  else {
    plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    iVar3 = (**(code **)(*plVar8 + 0xb0))();
    if (iVar3 != 3) goto LAB_003a8f4c;
    plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    iVar3 = (**(code **)(*plVar8 + 0xc0))();
    if (iVar3 != 0) goto LAB_003a8f4c;
    FUN_0034ad6c(param_1[0xc]);
  }
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - Inactive Sleep");
  plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  iVar3 = (**(code **)(*plVar8 + 0xb0))();
  if (iVar3 == 3) {
    __useconds = 200000;
  }
  else {
    __useconds = 30000;
  }
  uVar4 = usleep(__useconds);
  uVar9 = (ulong)uVar4;
LAB_003a8fa8:
  uVar5 = FUN_002cd194(uVar9);
  FUN_002fea20(uVar5,"Wait For Frame - lock update mutex");
  pmVar6 = (mutex *)(**(code **)(*param_1 + 0x1d0))(param_1);
  std::__ndk1::mutex::lock(pmVar6);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - done lock update");
  return;
}


// ==== 003a90d8  FUN_003a90d8  size=1368

uint FUN_003a90d8(long *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  mutex *pmVar8;
  __shared_weak_count *p_Var9;
  void *pvVar10;
  long lVar11;
  undefined1 auVar12 [16];
  char *local_80;
  undefined8 uStack_78;
  long *local_70;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  (*(code *)**(undefined8 **)param_1[0xb])();
  (**(code **)(*(long *)param_1[0xb] + 8))((long *)param_1[0xb],param_2);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Initialized GuardianContext");
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  uVar7 = (**(code **)(*plVar6 + 0x1d0))();
  if ((uVar7 & 1) == 0) {
    pmVar8 = (mutex *)(**(code **)(*param_1 + 0x1c8))(param_1);
    std::__ndk1::mutex::unlock(pmVar8);
    uVar5 = FUN_002cd194();
    FUN_002fea20(uVar5,"Allowing incoming RPCs when MapDataMgr failed initialization");
    local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
    uStack_78 = 0x49;
    auVar12 = FUN_002e2f90(&local_80);
    p_Var9 = auVar12._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) goto LAB_003a958c;
    if (p_Var9 < (__shared_weak_count *)0x17) {
      pvVar10 = (void *)((ulong)&local_70 | 1);
      local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar12._8_4_ << 1));
      if (p_Var9 == (__shared_weak_count *)0x0) goto LAB_003a95ec;
    }
    else {
      pvVar10 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
      local_70 = (long *)((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1);
      local_68 = p_Var9;
      local_60 = pvVar10;
    }
    memcpy(pvVar10,auVar12._0_8_,(size_t)p_Var9);
LAB_003a95ec:
    *(__shared_weak_count *)((long)pvVar10 + (long)p_Var9) = (__shared_weak_count)0x0;
    pvVar10 = (void *)((ulong)&local_70 | 1);
    if (((ulong)local_70 & 1) != 0) {
      pvVar10 = local_60;
    }
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Failed to init tracking module map manager",pvVar10);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  &local_70);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = (**(code **)(*param_1 + 0x50))(param_1);
  if ((uVar3 & 1) == 0) {
    local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
    uStack_78 = 0x49;
    auVar12 = FUN_002e2f90(&local_80);
    p_Var9 = auVar12._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) goto LAB_003a958c;
    if (p_Var9 < (__shared_weak_count *)0x17) {
      pvVar10 = (void *)((ulong)&local_70 | 1);
      local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar12._8_4_ << 1));
      if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003a93ac;
    }
    else {
      pvVar10 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
      local_70 = (long *)((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1);
      local_68 = p_Var9;
      local_60 = pvVar10;
LAB_003a93ac:
      memcpy(pvVar10,auVar12._0_8_,(size_t)p_Var9);
    }
    *(__shared_weak_count *)((long)pvVar10 + (long)p_Var9) = (__shared_weak_count)0x0;
    pvVar10 = (void *)((ulong)&local_70 | 1);
    if (((ulong)local_70 & 1) != 0) {
      pvVar10 = local_60;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Guardian disabled via sysprop",pvVar10);
    if (((ulong)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    uVar5 = FUN_002cd194();
    FUN_002fea20(uVar5,"Guardian Disabled");
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar6 + 0x18))(&local_70);
    local_80 = (char *)((ulong)local_80 & 0xffffffffffffff00);
    (**(code **)(*local_70 + 0xf8))(local_70,&local_80);
    p_Var9 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar6 + 0x18))(&local_70);
    local_80 = (char *)CONCAT71(local_80._1_7_,1);
    (**(code **)(*local_70 + 0x118))(local_70,&local_80);
    p_Var9 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    pmVar8 = (mutex *)(**(code **)(*param_1 + 0x1c8))(param_1);
    std::__ndk1::mutex::unlock(pmVar8);
    uVar5 = FUN_002cd194();
    FUN_002fea20(uVar5,"Allowing incoming RPCs when Guardian is disabled via sysprop");
    (**(code **)(*param_1 + 0x40))(param_1);
    goto LAB_003a9518;
  }
  lVar11 = param_1[0x1e];
  lVar1 = param_1[0x1f];
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x28))();
  uVar4 = (**(code **)(*plVar6 + 0x58))(plVar6,8);
  FUN_003a3c70(param_1,lVar11,lVar1,uVar4 & 1);
  plVar6 = (long *)param_1[0xb];
  uVar5 = (**(code **)(*(long *)param_1[0xd] + 0x18))();
  (**(code **)(*plVar6 + 0x10))(plVar6,param_2,uVar5);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Initialized Resources");
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  plVar6 = (long *)(**(code **)(*plVar6 + 0x270))();
  (**(code **)(*plVar6 + 0x10))(plVar6,param_2,param_1[0x1f]);
  (**(code **)(*param_1 + 0x198))(param_1);
  *(undefined4 *)(param_1 + 1) = 1;
  pmVar8 = (mutex *)(**(code **)(*param_1 + 0x1c8))(param_1);
  std::__ndk1::mutex::unlock(pmVar8);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Allowing incoming RPCs");
  local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
  uStack_78 = 0x49;
  auVar12 = FUN_002e2f90(&local_80);
  p_Var9 = auVar12._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) {
LAB_003a958c:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var9 < (__shared_weak_count *)0x17) {
    pvVar10 = (void *)((ulong)&local_70 | 1);
    local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar12._8_4_ << 1));
    if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003a9308;
  }
  else {
    pvVar10 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
    local_70 = (long *)((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1);
    local_68 = p_Var9;
    local_60 = pvVar10;
LAB_003a9308:
    memcpy(pvVar10,auVar12._0_8_,(size_t)p_Var9);
  }
  *(__shared_weak_count *)((long)pvVar10 + (long)p_Var9) = (__shared_weak_count)0x0;
  pvVar10 = (void *)((ulong)&local_70 | 1);
  if (((ulong)local_70 & 1) != 0) {
    pvVar10 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] System initialized and enabled",pvVar10);
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Guardian Enabled");
  param_1[0x1995] = 0;
  lVar11 = FUN_003e1e78();
  param_1[0x1996] = lVar11;
  *(undefined4 *)((long)param_1 + 0xccd4) = 4;
LAB_003a9518:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


// ==== 003a9690  FUN_003a9690  size=448

void FUN_003a9690(long *param_1,int *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 auStack_1028 [4016];
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  memset(auStack_1028,0,0xfb0);
  iVar1 = *param_2;
  while (iVar1 != 3) {
    uVar3 = (**(code **)(*(long *)param_1[0xd] + 0x68))((long *)param_1[0xd],param_2,auStack_1028);
    if (uVar3 == 2) {
      uVar6 = (**(code **)(*param_1 + 0x228))(param_1);
      lVar4 = (**(code **)(*param_3 + 0x108))(param_3,uVar6,"stopGuardianProcess",&DAT_00226007);
      if (lVar4 == 0) {
        FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                     "couldn\'t get %s, %s","stopGuardianProcess",&DAT_00226007);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar6 = (**(code **)(*param_1 + 0x220))(param_1);
      FUN_003a9850(param_3,uVar6,lVar4);
    }
    else if (uVar3 < 2) break;
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    plVar5 = (long *)(**(code **)(*plVar5 + 0x140))();
    uVar6 = (**(code **)(*(long *)param_1[0xd] + 0x20))((long *)param_1[0xd]);
    (**(code **)(*plVar5 + 0x28))
              (plVar5,uVar6,auStack_1028,(long)(*(double *)(DAT_005305e8 + 0xc5d8) * 1000000000.0));
    iVar1 = *param_2;
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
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


// ==== 003a98ec  FUN_003a98ec  size=340

void FUN_003a98ec(double param_1,long *param_2,byte param_3)

{
  long lVar1;
  char *pcVar2;
  __shared_weak_count *this;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_2 + 0x50))();
  if ((uVar3 & 1) != 0) {
    pcVar2 = "IsContextPriorityExtensionPresent: true";
    if ((param_3 & 1) == 0) {
      pcVar2 = "IsContextPriorityExtensionPresent: false";
    }
    FUN_002d140c((double)(float)param_1,4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "ForceShowGuardian: %s, %2.2f",pcVar2 + 0x23);
    plVar4 = (long *)(**(code **)(*(long *)param_2[0xb] + 0x38))();
    (**(code **)(*plVar4 + 0x20))(&local_58,plVar4,7);
    this = local_50;
    if (local_50 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_50 + 8);
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_50 + 0x10))(local_50);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
    }
    *(byte *)(local_58 + 0x110) = param_3 & 1;
    FUN_002da44c(param_1,local_58);
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar5 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a9e60  FUN_003a9e60  size=5176

void FUN_003a9e60(long *param_1,uint param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  allocator *paVar18;
  uint *puVar19;
  __shared_weak_count *p_Var20;
  void *pvVar21;
  long *plVar22;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  byte local_140 [16];
  void *local_130;
  byte local_128 [16];
  void *local_118;
  char local_10c [4];
  long *local_108;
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
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  uVar7 = ATrace_isEnabled();
  if ((uVar7 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::UpdateGuardianSystemState");
  }
  plVar22 = param_1 + 0xb;
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x28))();
  uVar8 = (**(code **)(*plVar12 + 0x58))(plVar12,0x1f);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x100,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0xb8))();
  plVar14 = (long *)(**(code **)(*(long *)*plVar22 + 0x88))();
  uVar9 = (**(code **)(*plVar14 + 0x20))();
  uVar8 = (**(code **)(*plVar12 + 0x18))(plVar12,uVar9);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x8000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_108);
  plVar11 = local_108;
  FUN_002cd194();
  FUN_002cd25c(&local_b0);
  uVar15 = FUN_002cd2d0(&local_b0);
  if ((uVar15 & 1) == 0) {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x28))();
    uVar8 = (**(code **)(*plVar12 + 0x58))(plVar12,0x21);
  }
  else {
    uVar8 = 0;
  }
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x10000,uVar8 & 1);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if (((ulong)local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  p_Var20 = p_Stack_100;
  if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_100 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0x138))();
  bVar6 = (**(code **)(*plVar11 + 0x18))();
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
  (**(code **)(*plVar11 + 0x150))(&local_b0);
  if (local_b0 == (long *)0x0) {
    bVar4 = false;
  }
  else {
    plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar11 + 0x150))(&local_108);
    p_Var20 = p_Stack_100;
    bVar4 = (char)local_108[0x12] != '\0';
    if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_100 + 8), lVar13 == 0)) {
      (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
    }
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  bVar1 = bVar6 & (bVar4 ^ 1U);
  (**(code **)(*local_b0 + 0x1b8))(local_b0,1,bVar1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if (bVar1 == 0) {
    bVar5 = false;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_c0);
    bVar5 = *(int *)(local_c0 + 0x94) == 4;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x20000,bVar5);
  if (((bVar1 != 0) && (local_b8 != (__shared_weak_count *)0x0)) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if (bVar1 == 0) {
    bVar5 = false;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_d0);
    bVar5 = *(int *)(local_d0 + 0x94) == 0;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x10,bVar5);
  if (((bVar1 != 0) && (local_c8 != (__shared_weak_count *)0x0)) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)local_c8 + 0x10))(local_c8);
    std::__ndk1::__shared_weak_count::__release_weak(local_c8);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if (bVar1 == 0) {
    bVar5 = false;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_e0);
    bVar5 = *(int *)(local_e0 + 0x94) == 1;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x20,bVar5);
  if (((bVar1 != 0) && (local_d8 != (__shared_weak_count *)0x0)) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)local_d8 + 0x10))(local_d8);
    std::__ndk1::__shared_weak_count::__release_weak(local_d8);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if (bVar1 == 0) {
    bVar5 = false;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_f0);
    bVar5 = *(int *)(local_f0 + 0x94) == 3;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x400,bVar5);
  if (((bVar1 != 0) && (local_e8 != (__shared_weak_count *)0x0)) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)local_e8 + 0x10))(local_e8);
    std::__ndk1::__shared_weak_count::__release_weak(local_e8);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  bVar2 = bVar6 & bVar4;
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x80000,bVar2);
  p_Var20 = p_Stack_a8;
  plVar11 = param_1 + 0x18be;
  if ((p_Stack_a8 == (__shared_weak_count *)0x0) ||
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 != 0)) {
    if (bVar2 == 0) goto LAB_003aa628;
LAB_003aa5cc:
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_b0);
    if ((char)local_b0[0x13] == '\0') {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_003c8bec((int)*plVar11,0x80);
      uVar8 = uVar8 ^ 1;
    }
    p_Var20 = p_Stack_a8;
    if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
      (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
    }
  }
  else {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
    if (bVar2 != 0) goto LAB_003aa5cc;
LAB_003aa628:
    uVar8 = 0;
  }
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar12 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x100,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x40))();
  (**(code **)(*plVar12 + 0x48))(plVar12,uVar8 & 1);
  if ((bVar6 & 1) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_003c8bec((int)*plVar11,0x20);
  }
  uVar10 = FUN_003c8bec((int)*plVar11,0x80);
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x40,uVar8 & uVar10 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1b8))(local_b0,4,uVar8 & (uVar10 ^ 0xffffffff) & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if ((bVar6 & 1) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*param_1 + 0x180))(param_1);
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,8,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x68))();
  uVar8 = (**(code **)(*plVar12 + 0x28))(plVar12,bVar1);
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x80,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  uVar8 = (**(code **)(*param_1 + 0x130))(param_1);
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x4000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1c0))(local_b0,0x10,(int)param_1[0x18c1] == 3);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1c0))(local_b0,0x20,(int)param_1[0x18c1] != 0);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  if (param_1[0xc] == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = (*(byte *)(param_1[0xc] + 0x1a924) & 1) == 0;
  }
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x100000,bVar5);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0xa8))();
  uVar15 = (**(code **)(*plVar12 + 0x70))();
  if (((uVar15 & 1) == 0) || (uVar15 = (**(code **)(*param_1 + 0xa8))(param_1), (uVar15 & 1) != 0))
  {
    uVar8 = 0;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x128))();
    uVar8 = (**(code **)(*plVar12 + 0x120))();
    uVar8 = uVar8 ^ 1;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x20000000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar12 + 0x18))(&local_108);
  puVar16 = (undefined1 *)(**(code **)(*local_108 + 0x30))();
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x2000,*puVar16);
  p_Var20 = p_Stack_100;
  if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_100 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x68))();
  uVar8 = (**(code **)(*plVar12 + 0x30))();
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x40000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x28))();
  uVar8 = (**(code **)(*plVar12 + 0x58))(plVar12,2);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x4000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  uVar8 = (**(code **)(*param_1 + 0x2f0))(param_1);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,1,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  uVar17 = (**(code **)(*local_b0 + 0x68))();
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  uVar8 = (**(code **)(*param_1 + 0x2f8))(param_1,uVar17);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x2000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  if ((bVar6 & 1) != 0) {
    if ((param_2 & 1) != 0) {
      *(int *)(param_1 + 0x18c0) = (int)param_1[0x18c0] + 1;
    }
    if (bVar4 == false) {
      if (DAT_0053f700 != '\0') {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s][%s] Setting Setup Active. active guardian not valid.",
                     "spatial_anchor_key","roomscale_key");
      }
      if ((param_2 & 1) != 0) {
        *(int *)((long)param_1 + 0xc5fc) = *(int *)((long)param_1 + 0xc5fc) + 1;
      }
    }
    FUN_002ca5f0(&local_b0,&DAT_00232a58);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + 0x19);
    paVar18 = (allocator *)
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
                        (this,':',0);
    if (paVar18 == (allocator *)0xffffffffffffffff) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_b0,(basic_string *)this);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_108,(ulong)this,0,paVar18);
      if (((ulong)local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      p_Stack_a8 = p_Stack_100;
      local_b0 = local_108;
      local_a0 = local_f8;
    }
    plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0x68))();
    (**(code **)(*plVar11 + 0xe0))();
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  FUN_003ab530(param_1);
  FUN_003ab638(param_1);
  local_10c[0] = '\0';
  FUN_003ab778(param_1,local_10c);
  if (local_10c[0] != '\0') {
    (**(code **)(*param_1 + 0x238))(param_1);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  puVar19 = (uint *)(**(code **)(*local_b0 + 0x20))();
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  uVar8 = *puVar19;
  uVar15 = *(ulong *)(puVar19 + 2);
  dVar23 = (double)FUN_003e1e78();
  if (((uVar8 & 0x4081c5) != 0) || (dVar24 = 0.0, (uVar15 & 0x18004) != 0)) {
    if (dVar23 - (double)param_1[0x1c] <= 10.0) goto LAB_003ab24c;
    local_108 = (long *)0x22c7b8;
    p_Stack_100 = (__shared_weak_count *)0x51;
    auVar25 = FUN_002e2f90(&local_108);
    p_Var20 = auVar25._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var20) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (p_Var20 < (__shared_weak_count *)0x17) {
      pvVar21 = (void *)((ulong)&local_b0 | 1);
      local_b0 = (long *)CONCAT71(local_b0._1_7_,(char)(auVar25._8_4_ << 1));
      if (p_Var20 != (__shared_weak_count *)0x0) goto LAB_003ab14c;
    }
    else {
      pvVar21 = operator_new((ulong)(p_Var20 + 0x10) & 0xfffffffffffffff0);
      local_b0 = (long *)((ulong)(p_Var20 + 0x10) & 0xfffffffffffffff0 | 1);
      p_Stack_a8 = p_Var20;
      local_a0 = pvVar21;
LAB_003ab14c:
      memcpy(pvVar21,auVar25._0_8_,(size_t)p_Var20);
    }
    *(__shared_weak_count *)((long)pvVar21 + (long)p_Var20) = (__shared_weak_count)0x0;
    pvVar21 = (void *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pvVar21 = local_a0;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Sending a wake up call to the shell overlay",pvVar21);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"com.oculus.vrshell.intent.action.GUARDIAN");
    FUN_002ca5f0(&local_108,"systemux://guardian/update_state");
    FUN_002ca5f0(local_128,&DAT_00232a58);
    FUN_002ca5f0(local_140,&DAT_00232a58);
    (**(code **)(*param_1 + 600))(param_1,&local_b0,&local_108,local_128,0,local_140);
    if ((local_140[0] & 1) != 0) {
      operator_delete(local_130);
    }
    if ((local_128[0] & 1) != 0) {
      operator_delete(local_118);
    }
    if (((ulong)local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    dVar24 = dVar23;
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  param_1[0x1c] = (long)dVar24;
LAB_003ab24c:
  if ((uVar7 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar3 + 0x28) != local_80) {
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
  long *local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_38);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar2 = (**(code **)(*plVar3 + 0x2a0))();
  (**(code **)(*local_38 + 0x1b8))(local_38,0x400000,uVar2 & 1);
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_30 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_30 + 0x10))(local_30);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ab638  FUN_003ab638  size=292

void FUN_003ab638(long *param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  ulong uVar5;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x98))();
  uVar5 = (**(code **)(*plVar4 + 0x88))();
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x88))((long *)param_1[0xb]);
  iVar2 = (**(code **)(*plVar4 + 0x20))();
  if ((iVar2 == -1) || ((int)param_1[0x2a] != -1)) {
    if ((iVar2 == -1) && ((int)param_1[0x2a] != -1)) {
      (**(code **)(*param_1 + 0x268))(param_1,param_1[0x1e]);
      *(undefined4 *)(param_1 + 0x2a) = 0xffffffff;
    }
  }
  else if (((uVar5 & 1) != 0) &&
          (uVar5 = (**(code **)(*param_1 + 0x130))(param_1), (uVar5 & 1) == 0)) {
    FUN_002ca5f0(local_50,"notif_hand_tracking");
    uVar3 = (**(code **)(*param_1 + 0x260))(param_1,local_50,0xffffffff);
    *(undefined4 *)(param_1 + 0x2a) = uVar3;
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003abaac  FUN_003abaac  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003abaac(undefined8 param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = DAT_005305e8;
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  uVar5 = _DAT_0052fea0;
  uVar6 = _DAT_0052fea8;
  uVar7 = _DAT_0052feb0;
  uVar8 = uRam000000000052feb8;
  if ((param_2 != 2) &&
     (uVar5 = _DAT_0052fe60, uVar6 = _DAT_0052fe68, uVar7 = _DAT_0052fe70,
     uVar8 = uRam000000000052fe78, param_2 == 1)) {
    uVar5 = _DAT_0052fe80;
    uVar6 = _DAT_0052fe88;
    uVar7 = _DAT_0052fe90;
    uVar8 = uRam000000000052fe98;
  }
  puVar1 = (undefined8 *)(DAT_005305e8 + 0xc58c);
  *(undefined8 *)(DAT_005305e8 + 0xc594) = uVar6;
  *puVar1 = uVar5;
  *(undefined8 *)(lVar3 + 0xc5a4) = uVar8;
  *(undefined8 *)(lVar3 + 0xc59c) = uVar7;
  if (*(long *)(lVar2 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003abb50  FUN_003abb50  size=668

void FUN_003abb50(long *param_1)

{
  undefined4 *__src;
  undefined4 *__dest;
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar6 + 0x98))();
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  __src = (undefined4 *)((long)param_1 + 0x15c);
  plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  uVar4 = (**(code **)(*plVar7 + 0x128))();
  plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))((long *)param_1[0xb]);
  uVar5 = (**(code **)(*plVar7 + 0x70))();
  (**(code **)(*plVar6 + 0x138))(plVar6,__src,uVar4,uVar5 & 1);
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x138))();
  (**(code **)(*plVar6 + 0x50))(plVar6,__src);
  (**(code **)(*param_1 + 0x200))(param_1);
  *(int *)((long)param_1 + 0x154) = *(int *)((long)param_1 + 0x154) + 1;
  puVar3 = DAT_005305e8;
  __dest = DAT_005305e8 + 1;
  pcVar1 = (char *)(DAT_005305e8 + 0x3116);
  memcpy(__dest,__src,0xc41c);
  if (__src != __dest) {
    lVar9 = param_1[0x18af];
    *(long *)(puVar3 + 0x310a) = param_1[0x18b0];
    *(long *)(puVar3 + 0x3108) = lVar9;
    lVar9 = param_1[0x18b2];
    *(long *)(puVar3 + 0x310c) = param_1[0x18b1];
    puVar3[0x310e] = (int)lVar9;
  }
  cVar2 = *pcVar1;
  if (cVar2 == (char)param_1[0x18b6]) {
    if ((__src != __dest) && (cVar2 != '\0')) {
      uVar8 = *(undefined8 *)((long)param_1 + 0xc594);
      *(undefined8 *)(puVar3 + 0x3111) = *(undefined8 *)((long)param_1 + 0xc59c);
      *(undefined8 *)(puVar3 + 0x310f) = uVar8;
      uVar8 = *(undefined8 *)((long)param_1 + 0xc5a4);
      puVar3[0x3115] = *(undefined4 *)((long)param_1 + 0xc5ac);
      *(undefined8 *)(puVar3 + 0x3113) = uVar8;
    }
  }
  else if (cVar2 == '\0') {
    uVar8 = *(undefined8 *)((long)param_1 + 0xc594);
    *(undefined8 *)(puVar3 + 0x3111) = *(undefined8 *)((long)param_1 + 0xc59c);
    *(undefined8 *)(puVar3 + 0x310f) = uVar8;
    uVar8 = *(undefined8 *)((long)param_1 + 0xc5a4);
    puVar3[0x3115] = *(undefined4 *)((long)param_1 + 0xc5ac);
    *(undefined8 *)(puVar3 + 0x3113) = uVar8;
    *pcVar1 = '\x01';
  }
  else {
    *pcVar1 = '\0';
  }
  cVar2 = *(char *)(puVar3 + 0x311e);
  if (cVar2 == (char)param_1[0x18ba]) {
    if ((__src != __dest) && (cVar2 != '\0')) {
      uVar8 = *(undefined8 *)((long)param_1 + 0xc5b4);
      *(undefined8 *)(puVar3 + 0x3119) = *(undefined8 *)((long)param_1 + 0xc5bc);
      *(undefined8 *)(puVar3 + 0x3117) = uVar8;
      uVar8 = *(undefined8 *)((long)param_1 + 0xc5c4);
      puVar3[0x311d] = *(undefined4 *)((long)param_1 + 0xc5cc);
      *(undefined8 *)(puVar3 + 0x311b) = uVar8;
    }
  }
  else if (cVar2 == '\0') {
    uVar8 = *(undefined8 *)((long)param_1 + 0xc5b4);
    *(undefined8 *)(puVar3 + 0x3119) = *(undefined8 *)((long)param_1 + 0xc5bc);
    *(undefined8 *)(puVar3 + 0x3117) = uVar8;
    uVar8 = *(undefined8 *)((long)param_1 + 0xc5c4);
    puVar3[0x311d] = *(undefined4 *)((long)param_1 + 0xc5cc);
    *(undefined8 *)(puVar3 + 0x311b) = uVar8;
    *(undefined1 *)(puVar3 + 0x311e) = 1;
  }
  else {
    *(undefined1 *)(puVar3 + 0x311e) = 0;
  }
  uVar8 = *(undefined8 *)((long)param_1 + 0xc5d4);
  *(undefined8 *)(puVar3 + 0x3121) = *(undefined8 *)((long)param_1 + 0xc5dc);
  *(undefined8 *)(puVar3 + 0x311f) = uVar8;
  *puVar3 = *(undefined4 *)((long)param_1 + 0x154);
  return;
}


// ==== 003abdec  FUN_003abdec  size=252

void FUN_003abdec(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + 1;
  lVar1 = DAT_005305e8;
  lVar2 = DAT_005305e8 + 0xc490;
  if (lVar2 == param_2) {
    uVar4 = *(undefined8 *)(param_2 + 0x30);
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    uVar6 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    uVar8 = *(undefined8 *)(param_2 + 0x50);
    uVar7 = *(undefined8 *)(param_2 + 0x48);
    *(undefined4 *)(DAT_005305e8 + 0xc4e8) = *(undefined4 *)(param_2 + 0x58);
    *(undefined8 *)(lVar1 + 0xc4e0) = uVar8;
    *(undefined8 *)(lVar1 + 0xc4d8) = uVar7;
    *(undefined8 *)(lVar1 + 0xc4d0) = uVar6;
    *(undefined8 *)(lVar1 + 0xc4c8) = uVar5;
    *(undefined8 *)(lVar1 + 0xc4c0) = uVar4;
    *(undefined8 *)(lVar1 + 0xc4b8) = uVar3;
    lVar2 = lVar1;
  }
  else {
    *(undefined4 *)(DAT_005305e8 + 0xc4b0) = *(undefined4 *)(param_2 + 0x20);
    FUN_0034d494(lVar2,*(undefined8 *)(param_2 + 0x10),0);
    uVar4 = *(undefined8 *)(param_2 + 0x30);
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    uVar6 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    uVar8 = *(undefined8 *)(param_2 + 0x50);
    uVar7 = *(undefined8 *)(param_2 + 0x48);
    *(undefined4 *)(lVar1 + 0xc4e8) = *(undefined4 *)(param_2 + 0x58);
    *(undefined8 *)(lVar1 + 0xc4e0) = uVar8;
    *(undefined8 *)(lVar1 + 0xc4d8) = uVar7;
    *(undefined8 *)(lVar1 + 0xc4d0) = uVar6;
    *(undefined8 *)(lVar1 + 0xc4c8) = uVar5;
    *(undefined8 *)(lVar1 + 0xc4c0) = uVar4;
    *(undefined8 *)(lVar1 + 0xc4b8) = uVar3;
    FUN_002fb4e8(lVar1 + 0xc4f0,*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x68));
    lVar2 = DAT_005305e8;
  }
  *(undefined8 *)(lVar1 + 0xc508) = *(undefined8 *)(param_2 + 0x78);
  *(undefined4 *)(lVar2 + 0xc48c) = *(undefined4 *)(param_1 + 0x158);
  return;
}


// ==== 003abee8  FUN_003abee8  size=712

void FUN_003abee8(long *param_1,int param_2)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  __shared_weak_count *p_Var7;
  code *pcVar8;
  void *pvVar9;
  undefined1 auVar10 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = (**(code **)(*param_1 + 0x50))();
  if ((uVar3 & 1) != 0) {
    if (param_2 == 0) {
      uVar3 = (**(code **)(*param_1 + 0x188))(param_1,1);
      if ((uVar3 & 1) != 0) {
LAB_003ac184:
        (**(code **)(*param_1 + 0x230))(param_1,1,0);
        uVar4 = 0;
        goto LAB_003ac140;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "Couldn\'t switch to room-scale");
    }
    else if (param_2 == 1) {
      uVar3 = (**(code **)(*param_1 + 0x188))(param_1,0);
      if ((uVar3 & 1) != 0) {
        uVar4 = (**(code **)(*param_1 + 0x1f0))(param_1);
        uVar3 = FUN_003c8bec(uVar4,1);
        if ((uVar3 & 1) == 0) {
          plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
          uVar3 = (**(code **)(*plVar5 + 0x40))();
          if ((uVar3 & 1) != 0) {
            plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
            (**(code **)(*plVar5 + 0x150))(&local_60);
            p_Var7 = local_58;
            cVar1 = *(char *)(local_60 + 0x99);
            if ((local_58 != (__shared_weak_count *)0x0) &&
               (lVar6 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar6 == 0)) {
              (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
            }
            if (cVar1 == '\0') {
              plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
              pcVar8 = *(code **)(*plVar5 + 8);
            }
            else {
              plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
              (**(code **)(*plVar5 + 0x150))(&local_60);
              p_Var7 = local_58;
              *(undefined1 *)(local_60 + 0x99) = 0;
              if ((local_58 != (__shared_weak_count *)0x0) &&
                 (lVar6 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar6 == 0)) {
                (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
                std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
              }
              plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
              pcVar8 = *(code **)(*plVar5 + 0x10);
            }
            (*pcVar8)();
          }
        }
        goto LAB_003ac184;
      }
      local_70 = "virtual int OVR::Guardian::GuardianSystem::SetGuardianMode(gssdk::GuardianMode)";
      uStack_68 = 0x4f;
      auVar10 = FUN_002e2f90(&local_70);
      p_Var7 = auVar10._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var7 < (__shared_weak_count *)0x17) {
        pvVar9 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)(auVar10._8_4_ << 1));
        if (p_Var7 != (__shared_weak_count *)0x0) goto LAB_003ac0e8;
      }
      else {
        pvVar9 = operator_new((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0);
        local_60 = (ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0 | 1;
        local_58 = p_Var7;
        local_50 = pvVar9;
LAB_003ac0e8:
        memcpy(pvVar9,auVar10._0_8_,(size_t)p_Var7);
      }
      *(__shared_weak_count *)((long)pvVar9 + (long)p_Var7) = (__shared_weak_count)0x0;
      pvVar9 = (void *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pvVar9 = local_50;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] Couldn\'t set stationary. Failed to validate guardian",pvVar9);
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
  uVar4 = 0xffffffff;
LAB_003ac140:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 003ac1cc  FUN_003ac1cc  size=300

void FUN_003ac1cc(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long *plVar2;
  long lVar3;
  undefined1 local_14c [4];
  long *local_148;
  __shared_weak_count *local_140;
  undefined1 local_138 [256];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 200),"");
  local_138[0] = 0;
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_148);
  (**(code **)(*local_148 + 0x100))(local_148,local_138);
  this = local_140;
  if ((local_140 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_148);
  local_14c[0] = 0;
  (**(code **)(*local_148 + 0x1a8))(local_148,local_14c);
  if ((local_140 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_140 + 0x10))(local_140);
    std::__ndk1::__shared_weak_count::__release_weak(local_140);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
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


// ==== 003ac8a4  FUN_003ac8a4  size=468

void FUN_003ac8a4(undefined8 *param_1,long param_2)

{
  byte *pbVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  long *plVar7;
  byte *pbVar8;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  byte local_e8;
  undefined1 uStack_e7;
  undefined6 uStack_e6;
  undefined8 uStack_e0;
  void *local_d8;
  byte local_d0;
  undefined1 uStack_cf;
  undefined6 uStack_ce;
  undefined8 uStack_c8;
  void *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined2 local_88;
  undefined6 uStack_86;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined2 local_70;
  undefined8 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pbVar1 = (byte *)(param_1 + 0xf);
  pbVar8 = (byte *)(param_1 + 6);
  param_1[7] = 0;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  pbVar8[4] = 0;
  pbVar8[5] = 0;
  pbVar8[6] = 0;
  pbVar8[7] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_002ca5f0(pbVar1,"-1");
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0x100;
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    plVar7 = (long *)(**(code **)(**(long **)(param_2 + 0x58) + 0x128))();
    (**(code **)(*plVar7 + 0x180))(&local_100);
    FUN_00360718(param_1);
    uVar5 = local_f0;
    uVar4 = uStack_f8;
    uVar3 = local_100;
    local_100 = 0;
    uStack_f8 = 0;
    local_f0 = 0;
    param_1[1] = uVar4;
    *param_1 = uVar3;
    param_1[2] = uVar5;
    if ((*(byte *)(param_1 + 3) & 1) != 0) {
      operator_delete((void *)param_1[5]);
    }
    param_1[5] = local_d8;
    param_1[4] = uStack_e0;
    param_1[3] = CONCAT62(uStack_e6,CONCAT11(uStack_e7,local_e8));
    local_e8 = 0;
    uStack_e7 = 0;
    if ((*pbVar8 & 1) != 0) {
      operator_delete((void *)param_1[8]);
    }
    param_1[8] = local_c0;
    param_1[7] = uStack_c8;
    *(ulong *)pbVar8 = CONCAT62(uStack_ce,CONCAT11(uStack_cf,local_d0));
    *(undefined8 *)((long)param_1 + 0x6c) = uStack_94;
    *(ulong *)((long)param_1 + 100) = CONCAT44(uStack_98,local_9c);
    param_1[10] = uStack_b0;
    param_1[9] = local_b8;
    param_1[0xc] = CONCAT44(local_9c,uStack_a0);
    param_1[0xb] = uStack_a8;
    local_d0 = 0;
    uStack_cf = 0;
    if ((*pbVar1 & 1) == 0) {
      bVar6 = true;
    }
    else {
      operator_delete((void *)param_1[0x11]);
      bVar6 = (local_d0 & 1) == 0;
    }
    uVar3 = CONCAT62(uStack_86,local_88);
    local_88 = 0;
    param_1[0x11] = local_78;
    param_1[0x10] = uStack_80;
    *(undefined8 *)pbVar1 = uVar3;
    *(undefined2 *)(param_1 + 0x12) = local_70;
    param_1[0x13] = local_68;
    if (!bVar6) {
      operator_delete(local_c0);
    }
    if ((local_e8 & 1) != 0) {
      operator_delete(local_d8);
    }
    FUN_0035e774(&local_100);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003acacc  FUN_003acacc  size=88

uint FUN_003acacc(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  
  uVar2 = (**(code **)(*param_1 + 0x180))();
  if ((uVar2 & 1) == 0) {
    plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
    uVar1 = (**(code **)(*plVar3 + 0x120))();
    uVar1 = uVar1 ^ 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}


// ==== 003acb24  FUN_003acb24  size=416

uint FUN_003acb24(long *param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_48);
  puVar4 = (undefined4 *)(**(code **)(*local_48 + 0x20))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  uVar6 = (**(code **)(*param_1 + 0xa8))(param_1);
  if ((uVar6 & 1) == 0) {
    plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
    uVar6 = (**(code **)(*plVar3 + 0x150))();
    if ((uVar6 & 1) != 0) goto LAB_003acbe0;
  }
  else {
LAB_003acbe0:
    uVar6 = FUN_003c8bec(*puVar4,1);
    if (((uVar6 & 1) == 0) && ((*(byte *)((long)puVar4 + 1) & 1) == 0)) {
      plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
      uVar6 = (**(code **)(*plVar3 + 0x38))();
      if ((uVar6 & 1) == 0) {
        plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
        uVar6 = (**(code **)(*plVar3 + 0x18))();
        if ((uVar6 & 1) == 0) {
          plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
          uVar6 = (**(code **)(*plVar3 + 0x88))();
          if ((uVar6 & 1) == 0) {
            uVar6 = FUN_003c8bec((int)param_1[0x18be],0x20);
            if (((uVar6 & 1) == 0) &&
               (uVar6 = FUN_003c8bec((int)param_1[0x18be],0x20), (uVar6 & 1) == 0)) {
              uVar2 = FUN_003c8bec(puVar4[2],4);
              uVar2 = uVar2 ^ 1;
              goto LAB_003acc84;
            }
          }
        }
      }
    }
  }
  uVar2 = 0;
LAB_003acc84:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003acd00  FUN_003acd00  size=356

uint FUN_003acd00(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_58);
  puVar4 = (undefined4 *)(**(code **)(*local_58 + 0x20))();
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (((0 < *(int *)(param_2 + 0x34)) && (uVar6 = FUN_003c8bec(*puVar4,1), (uVar6 & 1) == 0)) &&
     ((*(byte *)((long)puVar4 + 1) & 1) == 0)) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
    uVar6 = (**(code **)(*plVar3 + 0x2a0))();
    if ((uVar6 & 1) == 0) {
      plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
      uVar6 = (**(code **)(*plVar3 + 0x18))();
      if ((uVar6 & 1) == 0) {
        uVar6 = FUN_003c8bec(*(undefined4 *)(param_1 + 0xc5f0),0x20);
        if (((uVar6 & 1) == 0) &&
           (uVar6 = FUN_003c8bec(*(undefined4 *)(param_1 + 0xc5f0),0x20), (uVar6 & 1) == 0)) {
          uVar2 = FUN_003c8bec(puVar4[2],4);
          uVar2 = uVar2 ^ 1;
          goto LAB_003ace20;
        }
      }
    }
  }
  uVar2 = 0;
LAB_003ace20:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003acea0  FUN_003acea0  size=36

void FUN_003acea0(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc5ec) + 1;
  *(int *)(param_1 + 0xc5ec) = iVar1;
  *(int *)(DAT_005305e8 + 0xc578) = iVar1;
  return;
}


// ==== 003acec4  FUN_003acec4  size=544

undefined8 FUN_003acec4(long param_1)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long local_78;
  __shared_weak_count *p_Stack_70;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
  (**(code **)(*plVar4 + 0x150))(&local_48);
  if (local_48 == 0) {
    bVar3 = false;
  }
  else {
    plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
    (**(code **)(*plVar4 + 0x150))(&local_58);
    if (*(char *)(local_58 + 0x99) == '\0') {
      bVar3 = false;
    }
    else {
      plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
      (**(code **)(*plVar4 + 0x150))(&local_68);
      if (*(int *)(local_68 + 0xe8) == 1) {
        plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
        (**(code **)(*plVar4 + 0x150))(&local_78);
        bVar3 = *(int *)(local_78 + 0x94) != 1;
        if ((p_Stack_70 != (__shared_weak_count *)0x0) &&
           (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_70 + 8), lVar5 == 0)) {
          (**(code **)(*(long *)p_Stack_70 + 0x10))(p_Stack_70);
          std::__ndk1::__shared_weak_count::__release_weak(p_Stack_70);
        }
      }
      else {
        bVar3 = false;
      }
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_60 + 0x10))(local_60);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
      }
    }
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (bVar3) {
    plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    (**(code **)(*plVar4 + 0x30))();
    iVar1 = *(int *)(param_1 + 0xc5e8) + 1;
    *(int *)(param_1 + 0xc5e8) = iVar1;
    *(int *)(DAT_005305e8 + 0xc574) = iVar1;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


// ==== 003ad190  FUN_003ad190  size=308

void FUN_003ad190(long param_1,ulong param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xa8))();
  if ((param_2 & 1) != 0) {
    (**(code **)(*plVar1 + 0x10))(0,plVar1,9,0,1);
    plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xa8))();
    (**(code **)(*plVar1 + 0x10))(0,plVar1,9,1,1);
    plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xa8))();
    (**(code **)(*plVar1 + 0x10))(0,plVar1,9,3,1);
    plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xa8))();
    (**(code **)(*plVar1 + 0x10))(0,plVar1,9,4,1);
    plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
                    /* WARNING: Could not recover jumptable at 0x003ad288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0xb8))(0,0,plVar1,10,1);
    return;
  }
  (**(code **)*plVar1)(plVar1,9);
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
                    /* WARNING: Could not recover jumptable at 0x003ad2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xc0))(plVar1,10);
  return;
}


// ==== 003ad2c4  FUN_003ad2c4  size=92

void FUN_003ad2c4(long param_1,ulong param_2)

{
  bool bVar1;
  long *plVar2;
  undefined4 uVar3;
  
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
  bVar1 = (param_2 & 1) == 0;
  if (bVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x3f800000;
  }
                    /* WARNING: Could not recover jumptable at 0x003ad31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0xb8))(uVar3,0,plVar2,10,!bVar1);
  return;
}


// ==== 003ad320  FUN_003ad320  size=56

void FUN_003ad320(long param_1,uint param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x78))();
                    /* WARNING: Could not recover jumptable at 0x003ad354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x88))(plVar1,param_2 & 1);
  return;
}


// ==== 003ad358  FUN_003ad358  size=268

void FUN_003ad358(long param_1,ulong param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_58);
  lVar4 = (**(code **)(*local_58 + 0x68))();
  iVar1 = *(int *)(lVar4 + 0x34);
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (0 < iVar1) {
    if ((param_2 & 1) == 0) {
      if ((param_3 & 1) == 0) goto LAB_003ad438;
      plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
      lVar4 = *plVar3;
      uVar5 = 0;
    }
    else {
      plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
      lVar4 = *plVar3;
      uVar5 = 1;
    }
    (**(code **)(lVar4 + 0xe8))(plVar3,uVar5);
  }
LAB_003ad438:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ad4a0  FUN_003ad4a0  size=388

undefined8 FUN_003ad4a0(long param_1,byte *param_2,byte *param_3,byte *param_4)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  else {
    pbVar6 = *(byte **)(param_2 + 0x10);
  }
  if ((*param_3 & 1) == 0) {
    pbVar7 = param_3 + 1;
  }
  else {
    pbVar7 = *(byte **)(param_3 + 0x10);
  }
  if ((*param_4 & 1) == 0) {
    pbVar8 = param_4 + 1;
  }
  else {
    pbVar8 = *(byte **)(param_4 + 0x10);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "ReportServiceCrash: Crash of %s detected at %s, with message: %s",pbVar6,pbVar7,
               pbVar8);
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
  uVar3 = (**(code **)(*plVar2 + 0x58))(plVar2,0x21);
  if ((uVar3 & 1) != 0) {
    uVar4 = FUN_002cd194();
    FUN_002d1014(local_60,param_2," Has Crashed");
    FUN_002d1014(local_98,param_3,&DAT_0021ca3b);
    uVar3 = *(ulong *)(param_4 + 8);
    pbVar6 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar6 = param_4 + 1;
      uVar3 = (ulong)(*param_4 >> 1);
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_98,(char *)pbVar6,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cd4ec(uVar4,local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ad670  FUN_003ad670  size=444

void FUN_003ad670(long param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  __shared_weak_count *p_Var6;
  void *pvVar7;
  undefined1 auVar8 [16];
  char *local_70;
  undefined8 uStack_68;
  long *local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_60);
  puVar3 = (undefined4 *)(**(code **)(*local_60 + 0x28))();
  uVar4 = FUN_003c8bec(*puVar3,1);
  p_Var6 = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  if ((uVar4 & 1) != 0) goto LAB_003ad7f8;
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
  (**(code **)(*plVar2 + 0xd0))(plVar2,param_2);
  local_70 = 
  "virtual void OVR::Guardian::GuardianSystem::RequestPassthroughOnDemand(OVR::Guardian::TriggerStatus)"
  ;
  uStack_68 = 100;
  auVar8 = FUN_002e2f90(&local_70);
  p_Var6 = auVar8._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var6 < (__shared_weak_count *)0x17) {
    pvVar7 = (void *)((ulong)&local_60 | 1);
    local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar8._8_4_ << 1));
    if (p_Var6 != (__shared_weak_count *)0x0) goto LAB_003ad780;
  }
  else {
    pvVar7 = operator_new((ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0);
    local_60 = (long *)((ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0 | 1);
    local_58 = p_Var6;
    local_50 = pvVar7;
LAB_003ad780:
    memcpy(pvVar7,auVar8._0_8_,(size_t)p_Var6);
  }
  *(__shared_weak_count *)((long)pvVar7 + (long)p_Var6) = (__shared_weak_count)0x0;
  pvVar7 = (void *)((ulong)&local_60 | 1);
  if (((ulong)local_60 & 1) != 0) {
    pvVar7 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] PTOD requested with status %d",pvVar7,param_2);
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


// ==== 003ad880  FUN_003ad880  size=68

void FUN_003ad880(undefined8 param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x1e8))();
                    /* WARNING: Could not recover jumptable at 0x003ad8c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x18))(param_1,plVar1,param_3);
  return;
}


// ==== 003ad8c4  FUN_003ad8c4  size=276

void FUN_003ad8c4(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  byte local_58 [16];
  void *local_48;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_1 + 0xc604) == '\0') {
    plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    uVar3 = (**(code **)(*plVar2 + 0x70))();
    if ((uVar3 & 1) == 0) {
      FUN_002ca5f0(local_40,"com.oculus.vrshell.intent.action.GUARDIAN");
      FUN_002ca5f0(local_58,"systemux://guardian/update_state");
      FUN_002ca5f0(local_70,&DAT_00232a58);
      FUN_002ca5f0(local_88,&DAT_00232a58);
      (**(code **)(*param_1 + 600))(param_1,local_40,local_58,local_70,0,local_88);
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      if ((local_70[0] & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_58[0] & 1) != 0) {
        operator_delete(local_48);
      }
      if ((local_40[0] & 1) != 0) {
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


// ==== 003ae190  FUN_003ae190  size=156

void FUN_003ae190(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[0x28] != 0) {
    FUN_00317c04(auStack_50,param_1[0x1e],
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x762);
    uVar2 = (**(code **)(*param_1 + 0x220))(param_1);
    FUN_003a9850(local_48,uVar2,param_1[0x28],param_1[0x1f]);
    FUN_00317c80(auStack_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003aed40  FUN_003aed40  size=440

void FUN_003aed40(long param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  char *pcVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  ulong uVar10;
  
  bVar3 = *param_2;
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_2 + 0x10);
  bVar9 = (byte)bVar3 & 1;
  uVar10 = (ulong)((byte)bVar3 >> 1);
  pbVar2 = pbVar6;
  uVar7 = uVar8;
  if (((byte)bVar3 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = uVar10;
  }
  if (8 < (long)uVar7) {
    pbVar1 = pbVar2 + uVar7;
    pbVar5 = pbVar2;
    while (pbVar5 = memchr(pbVar5,0x22,uVar7 - 8),
          pbVar5 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0) {
      if (*(long *)pbVar5 == 0x3a22656c74697422 &&
          pbVar5[8] ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x22) {
        if ((pbVar5 != pbVar1) && ((long)pbVar5 - (long)pbVar2 != -1)) {
          uVar8 = (ulong)(*(byte *)(param_1 + 0x50) >> 1);
          pcVar4 = (char *)(param_1 + 0x51);
          if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
            uVar8 = *(ulong *)(param_1 + 0x58);
            pcVar4 = *(char **)(param_1 + 0x60);
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                    (param_2,((long)pbVar5 - (long)pbVar2) + 9,pcVar4,uVar8);
          uVar8 = *(ulong *)(param_2 + 8);
          pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     **)(param_2 + 0x10);
          bVar9 = (byte)*param_2 & 1;
          uVar10 = (ulong)((byte)*param_2 >> 1);
        }
        break;
      }
      pbVar5 = pbVar5 + 1;
      uVar7 = (long)pbVar1 - (long)pbVar5;
      if ((long)uVar7 < 9) break;
    }
  }
  pbVar2 = param_2 + 1;
  if (bVar9 != 0) {
    pbVar2 = pbVar6;
    uVar10 = uVar8;
  }
  if (7 < (long)uVar10) {
    pbVar5 = pbVar2 + uVar10;
    pbVar6 = pbVar2;
    while (pbVar6 = memchr(pbVar6,0x22,uVar10 - 7),
          pbVar6 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0) {
      if (*(long *)pbVar6 == 0x223a2279646f6222) {
        if (pbVar6 == pbVar5) {
          return;
        }
        if ((long)pbVar6 - (long)pbVar2 == -1) {
          return;
        }
        uVar8 = (ulong)(*(byte *)(param_1 + 0x68) >> 1);
        pcVar4 = (char *)(param_1 + 0x69);
        if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
          uVar8 = *(ulong *)(param_1 + 0x70);
          pcVar4 = *(char **)(param_1 + 0x78);
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::insert(param_2,((long)pbVar6 - (long)pbVar2) + 8,pcVar4,uVar8);
        return;
      }
      pbVar6 = pbVar6 + 1;
      uVar10 = (long)pbVar5 - (long)pbVar6;
      if ((long)uVar10 < 8) {
        return;
      }
    }
  }
  return;
}


// ==== 003aeef8  FUN_003aeef8  size=456

/* WARNING: Type propagation algorithm not settling */

void FUN_003aeef8(long param_1,int param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *local_60;
  __shared_weak_count *local_58;
  int local_50;
  int local_4c [4];
  undefined2 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_4c[1] = 0xffffffff;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_3c = 0;
  local_50 = param_3;
  local_4c[0] = param_2;
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x88))();
  (**(code **)(*plVar3 + 0x50))(plVar3,local_4c + 1,local_4c,&local_50);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_60);
  (**(code **)(*local_60 + 0x198))(local_60,local_4c + 1);
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_58 + 0x10))(local_58);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
  }
  if (local_50 != local_4c[0]) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    plVar3 = (long *)(**(code **)(*plVar3 + 0x270))();
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x88))(*(long **)(param_1 + 0x58));
    uVar6 = (**(code **)(*plVar5 + 0x68))(plVar5,local_50);
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x88))(*(long **)(param_1 + 0x58));
    uVar7 = (**(code **)(*plVar5 + 0x68))(plVar5,local_4c[0]);
    (**(code **)(*plVar3 + 0x40))(plVar3,uVar6,uVar7);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xe0))();
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x88))(*(long **)(param_1 + 0x58));
    uVar2 = (**(code **)(*plVar5 + 0x58))(plVar5,local_4c);
    (**(code **)(*plVar3 + 0x20))(plVar3,uVar2 & 1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003af0fc  FUN_003af0fc  size=164

ulong FUN_003af0fc(undefined8 param_1,
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  bVar1 = *param_2;
  uVar4 = *(ulong *)(param_2 + 8);
  uVar5 = (ulong)((byte)bVar1 >> 1);
  uVar3 = uVar5;
  if (((byte)bVar1 & 1) != 0) {
    uVar3 = uVar4;
  }
  if (uVar3 == 0x12) {
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"com.oculus.vrshell",0x12);
    if ((int)uVar3 == 0) {
      return uVar3;
    }
    bVar1 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar5 = (ulong)((byte)bVar1 >> 1);
  }
  if (((byte)bVar1 & 1) != 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 0x13) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"com.oculus.shellenv",0x13);
    uVar3 = (ulong)(iVar2 != 0);
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 003af7a0  FUN_003af7a0  size=56

void FUN_003af7a0(long param_1,undefined4 param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
                    /* WARNING: Could not recover jumptable at 0x003af7d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x120))(plVar1,param_2);
  return;
}


// ==== 003af7d8  FUN_003af7d8  size=36

void FUN_003af7d8(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc5e4) + 1;
  *(int *)(param_1 + 0xc5e4) = iVar1;
  *(int *)(DAT_005305e8 + 0xc570) = iVar1;
  return;
}


// ==== 003af7fc  FUN_003af7fc  size=656

void FUN_003af7fc(long *param_1)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  __shared_weak_count *this;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_70 [8];
  __shared_weak_count *local_68;
  long local_60;
  __shared_weak_count *local_58;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *p_Stack_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar4 + 0x150))(&local_60);
  FUN_002debcc(&local_50,local_60 + 0xa0);
  pvVar1 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar1 = local_40;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "Dismiss verify guardian with anchor: %s",pvVar1);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_58 + 0x10))(local_58);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar4 + 0x150))(&local_50);
  this = p_Stack_48;
  *(undefined1 *)(CONCAT71(uStack_4f,local_50) + 0x98) = 0;
  if ((p_Stack_48 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_48 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))((long *)param_1[0xb]);
  (**(code **)(*plVar6 + 0x150))(auStack_70);
  (**(code **)(*plVar4 + 0x178))(plVar4,auStack_70);
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    std::__ndk1::__shared_weak_count::__release_weak(local_68);
  }
  (**(code **)(*param_1 + 0xc0))(0x4008000000000000,param_1,0,0);
  (**(code **)(*param_1 + 0x148))(param_1);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  (**(code **)(*plVar4 + 0x110))(plVar4,0);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar4 + 0x150))(&local_50);
  iVar2 = *(int *)(CONCAT71(uStack_4f,local_50) + 0x94);
  if ((p_Stack_48 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_48 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Stack_48 + 0x10))(p_Stack_48);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_48);
  }
  if (iVar2 != 1) {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    (**(code **)(*plVar4 + 0x18))();
    (**(code **)(*param_1 + 0xd0))(param_1);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003afaf0  FUN_003afaf0  size=16

void FUN_003afaf0(long param_1)

{
  FUN_003c8bec(*(undefined4 *)(param_1 + 0xc5f0),1);
  return;
}


// ==== 003afb00  FUN_003afb00  size=16

void FUN_003afb00(long param_1)

{
  FUN_003c8bec(*(undefined4 *)(param_1 + 0xc5f0),0x40);
  return;
}


// ==== 003afd3c  FUN_003afd3c  size=3716

void FUN_003afd3c(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long *param_4,
                 undefined8 param_5)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  __shared_weak_count *p_Var15;
  void *pvVar16;
  long *plVar17;
  undefined4 uVar18;
  undefined1 auVar19 [16];
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  __shared_weak_count *local_120;
  void *local_118;
  undefined4 local_10c;
  long *local_108;
  __shared_weak_count *local_100;
  byte local_c0 [4];
  byte local_bc [4];
  undefined1 auStack_b8 [16];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [8];
  undefined8 local_90;
  long local_80;
  
  lVar1 = tpidr_el0;
  local_80 = *(long *)(lVar1 + 0x28);
  uVar7 = FUN_002cd194();
  FUN_002fea20(uVar7,"UpdateSystem");
  uVar8 = (**(code **)(*param_4 + 0x50))(param_4);
  if ((uVar8 & 1) == 0) goto LAB_003b0b68;
  plVar17 = param_4 + 0xb;
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x118))();
  (**(code **)(*plVar9 + 0x40))();
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x118))();
  (**(code **)(*plVar9 + 0x48))();
  uVar7 = FUN_003e1e78();
  *(undefined8 *)(DAT_005305e8 + 0xc5d8) = uVar7;
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x98))();
  lVar10 = DAT_005305e8;
  uVar7 = (**(code **)(*(long *)*plVar17 + 0xc0))((long *)*plVar17);
  (**(code **)(*plVar9 + 0x40))(*(undefined8 *)(DAT_005305e8 + 0xc5d8),plVar9,lVar10,uVar7);
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0xf0))();
  (**(code **)(*plVar9 + 0x30))();
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x98))();
  (**(code **)(*plVar9 + 0xa0))(auStack_b8,*(undefined8 *)(DAT_005305e8 + 0xc5d8));
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x88))();
  (**(code **)(*plVar9 + 0x18))();
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x38))();
  (**(code **)(*plVar9 + 0x18))(plVar9,2);
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x38))();
  (**(code **)(*plVar9 + 0x18))(plVar9,1);
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0xf8))();
  (**(code **)(*plVar9 + 0x18))(plVar9,auStack_b8);
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0xa8))();
  (**(code **)(*plVar9 + 0x30))(plVar9,auStack_b8);
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0xa8))();
  local_bc[0] = (**(code **)(*plVar9 + 0x38))();
  local_bc[0] = local_bc[0] & 1;
  plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0xc0))();
  (**(code **)(*plVar9 + 0x18))(&local_108);
  (**(code **)(*local_108 + 0xf8))(local_108,local_bc);
  p_Var15 = local_100;
  plVar9 = param_4 + 0x18be;
  if ((local_100 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar10 == 0)) {
    (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
  }
  if (local_bc[0] != 0) {
    *(undefined4 *)((long)param_4 + 0xccd4) = 4;
  }
  *(undefined4 *)((long)param_4 + 0xcccc) = local_a0;
  *(undefined8 *)((long)param_4 + 0xccc4) = local_a8;
  uVar8 = ATrace_isEnabled();
  if ((uVar8 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::UpdateSystem");
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0x28))();
  bVar2 = (**(code **)(*plVar11 + 0x58))(plVar11,0x22);
  DAT_0053f700 = bVar2 & 1;
  iVar3 = arvr::logging::globalLogLevel();
  iVar4 = 3;
  if (DAT_0053f700 != 0) {
    iVar4 = 5;
  }
  if (iVar3 != iVar4) {
    if (2 < (DAT_00526e48 & 0xf)) {
      FUN_003bb6a4(&PTR_s_GuardianSystem_00526e38,3,
                   "Setting log level to: {}, g_log_guardian_flows_sysprop = {}",0x3b,iVar4,
                   DAT_0053f700 != 0);
    }
    arvr::logging::setGlobalLogLevel(iVar4);
  }
  FUN_00317c04(auStack_98,param_5,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x886);
  uVar12 = FUN_003a6f9c(param_4,local_90);
  if ((uVar12 & 1) != 0) {
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0x40))();
    (**(code **)(*plVar11 + 0x100))(plVar11,&local_a8);
    (**(code **)(*(long *)*plVar17 + 0x158))();
    FUN_002edf74();
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0xc0))();
    (**(code **)(*plVar11 + 0x28))();
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0x58))();
    uVar12 = (**(code **)(*plVar11 + 0x40))();
    if ((uVar12 & 1) == 0) {
      local_c0[0] = 0;
    }
    else {
      uVar7 = (**(code **)(*param_4 + 0x1f0))(param_4);
      local_c0[0] = FUN_003c8bec(uVar7,1);
      local_c0[0] = local_c0[0] ^ 1;
    }
    local_c0[0] = local_c0[0] & 1;
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0xc0))();
    (**(code **)(*plVar11 + 0x18))(&local_108);
    (**(code **)(*local_108 + 0x118))(local_108,local_c0);
    p_Var15 = local_100;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar10 == 0)) {
      (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
    }
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0xc0))();
    (**(code **)(*plVar11 + 0x18))(&local_108);
    plVar11 = local_108;
    plVar13 = (long *)(**(code **)(*(long *)*plVar17 + 0x138))();
    uVar18 = (**(code **)(*plVar13 + 0x38))();
    local_128 = CONCAT44(param_2,uVar18);
    local_120 = (__shared_weak_count *)CONCAT44(local_120._4_4_,param_3);
    (**(code **)(*plVar11 + 0x120))(plVar11,&local_128);
    p_Var15 = local_100;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar10 == 0)) {
      (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
    }
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0xe0))();
    (**(code **)(*plVar11 + 0x38))();
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0xc0))();
    (**(code **)(*plVar11 + 0x18))(&local_108);
    plVar11 = local_108;
    plVar13 = (long *)(**(code **)(*(long *)*plVar17 + 0x68))();
    uVar18 = (**(code **)(*plVar13 + 0x58))();
    local_128 = CONCAT44(local_128._4_4_,uVar18);
    (**(code **)(*plVar11 + 0x180))(plVar11,&local_128);
    p_Var15 = local_100;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar10 == 0)) {
      (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
    }
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0x128))();
    iVar4 = (**(code **)(*plVar11 + 0x118))();
    if (iVar4 == 1) {
      uVar12 = (**(code **)(*param_4 + 0x180))(param_4);
      iVar4 = 1;
      if ((uVar12 & 1) == 0) {
        iVar4 = 2;
      }
    }
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0xc0))();
    (**(code **)(*plVar11 + 0x18))(&local_108);
    lVar10 = FUN_0035fa28(local_108);
    *(int *)(lVar10 + 0x260) = iVar4;
    *(undefined1 *)(local_108 + 0x3be) = 1;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar10 == 0)) {
      (**(code **)(*(long *)local_100 + 0x10))(local_100);
      std::__ndk1::__shared_weak_count::__release_weak(local_100);
    }
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0x128))();
    (**(code **)(*plVar11 + 0x158))(&local_108);
    memcpy((void *)(DAT_005305e8 + 0xc5e0),&local_108,0x44);
    local_10c = 0;
    plVar11 = (long *)(**(code **)(*(long *)*plVar17 + 0x58))();
    (**(code **)(*plVar11 + 0xa8))(plVar11,&local_10c,(int)*plVar9);
    uVar12 = FUN_003c8bec((int)*plVar9,0x40);
    if ((uVar12 & 1) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_003c8bec(local_10c,0x40);
      uVar5 = uVar5 ^ 1;
    }
    FUN_003b0d0c(param_4,&local_10c);
    *(undefined4 *)plVar9 = local_10c;
    uVar7 = FUN_003e1e78();
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x68))();
    (**(code **)(*plVar9 + 0xf0))();
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x68))();
    (**(code **)(*plVar9 + 0x48))(uVar7);
    uVar6 = FUN_003a9a78(param_4);
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x58))();
    (**(code **)(*plVar9 + 0x108))();
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x148))();
    (**(code **)(*plVar9 + 0x28))();
    FUN_003b0dec(param_4);
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x58))();
    uVar12 = (**(code **)(*plVar9 + 0x130))(plVar9,(long)param_4 + 0x15c);
    if ((uVar12 & 1) != 0) {
      local_138 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
      local_130 = 0x42;
      auVar19 = FUN_002e2f90(&local_138);
      p_Var15 = auVar19._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var15) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var15 < (__shared_weak_count *)0x17) {
        pvVar16 = (void *)((ulong)&local_128 | 1);
        local_128 = CONCAT71(local_128._1_7_,(char)(auVar19._8_4_ << 1));
        if (p_Var15 != (__shared_weak_count *)0x0) goto LAB_003b0540;
      }
      else {
        pvVar16 = operator_new((ulong)(p_Var15 + 0x10) & 0xfffffffffffffff0);
        local_128 = (ulong)(p_Var15 + 0x10) & 0xfffffffffffffff0 | 1;
        local_120 = p_Var15;
        local_118 = pvVar16;
LAB_003b0540:
        memcpy(pvVar16,auVar19._0_8_,(size_t)p_Var15);
      }
      *(__shared_weak_count *)((long)pvVar16 + (long)p_Var15) = (__shared_weak_count)0x0;
      pvVar16 = (void *)((ulong)&local_128 | 1);
      if ((local_128 & 1) != 0) {
        pvVar16 = local_118;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] world updating because worldfromanchor threshold passed",pvVar16);
      if ((local_128 & 1) != 0) {
        operator_delete(local_118);
      }
      (**(code **)(*param_4 + 0x238))(param_4);
    }
    (**(code **)(*param_4 + 0x358))(param_4,uVar6 & 1);
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x88))();
    iVar4 = (**(code **)(*plVar9 + 0x20))();
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x78))();
    uVar6 = (**(code **)(*plVar9 + 0x40))();
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x88))();
    (**(code **)(*plVar9 + 0x28))(plVar9,~uVar6 & 1);
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x88))();
    iVar3 = (**(code **)(*plVar9 + 0x20))();
    if (iVar4 == iVar3) {
      plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x88))();
      uVar12 = (**(code **)(*plVar9 + 0x48))(plVar9,iVar4);
      if ((uVar12 & 1) != 0) goto LAB_003b066c;
    }
    else {
LAB_003b066c:
      (**(code **)(*param_4 + 0x2c0))(param_4,iVar3);
      (**(code **)(*param_4 + 0x238))(param_4);
    }
    (**(code **)(*param_4 + 0x2c8))(param_4,iVar3,iVar4);
    if (iVar3 == -1) {
      plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x68))();
      (**(code **)(*plVar9 + 0x68))(plVar9,1);
    }
    else {
      plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x68))();
      (**(code **)(*plVar9 + 0x60))(plVar9,1);
    }
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x128))();
    (**(code **)(*plVar9 + 0x28))();
    if ((uVar5 & 1) != 0) {
      (**(code **)(*param_4 + 0x148))(param_4);
    }
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x58))();
    uVar12 = (**(code **)(*plVar9 + 0x40))();
    if ((uVar12 & 1) != 0) {
      FUN_003b0fd8(param_4 + 0x18e5);
      if ((int)param_4[0x18c5] != *(int *)((long)param_4 + 0xc73c)) {
        local_138 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
        local_130 = 0x42;
        auVar19 = FUN_002e2f90(&local_138);
        p_Var15 = auVar19._8_8_;
        if ((__shared_weak_count *)0xffffffffffffffef < p_Var15) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (p_Var15 < (__shared_weak_count *)0x17) {
          pvVar16 = (void *)((ulong)&local_128 | 1);
          local_128 = CONCAT71(local_128._1_7_,(char)(auVar19._8_4_ << 1));
          if (p_Var15 != (__shared_weak_count *)0x0) goto LAB_003b07bc;
        }
        else {
          pvVar16 = operator_new((ulong)(p_Var15 + 0x10) & 0xfffffffffffffff0);
          local_128 = (ulong)(p_Var15 + 0x10) & 0xfffffffffffffff0 | 1;
          local_120 = p_Var15;
          local_118 = pvVar16;
LAB_003b07bc:
          memcpy(pvVar16,auVar19._0_8_,(size_t)p_Var15);
        }
        *(__shared_weak_count *)((long)pvVar16 + (long)p_Var15) = (__shared_weak_count)0x0;
        pvVar16 = (void *)((ulong)&local_128 | 1);
        if ((local_128 & 1) != 0) {
          pvVar16 = local_118;
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] Responding to stationary recenter request.",pvVar16);
        if ((local_128 & 1) != 0) {
          operator_delete(local_118);
        }
        local_138 = (char *)param_4[0x18ee];
        local_130 = CONCAT44(local_130._4_4_,(int)param_4[0x18ef]);
        plVar9 = (long *)(**(code **)(*(long *)param_4[0xb] + 0x58))();
        (**(code **)(*plVar9 + 0x150))(&local_128);
        p_Var15 = local_120;
        local_138 = (char *)CONCAT44(*(undefined4 *)(local_128 + 0x34),(undefined4)local_138);
        if ((local_120 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar10 == 0)) {
          (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
        }
        plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x58))();
        (**(code **)(*plVar9 + 0x150))(&local_128);
        FUN_002dff10(local_128,&local_138);
        p_Var15 = local_120;
        if ((local_120 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar10 == 0)) {
          (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
        }
        *(undefined4 *)(param_4 + 0x18c5) = *(undefined4 *)((long)param_4 + 0xc73c);
        (**(code **)(*param_4 + 0x238))(param_4);
      }
      if (*(int *)((long)param_4 + 0xc62c) != (int)param_4[0x18e8]) {
        local_138 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
        local_130 = 0x42;
        auVar19 = FUN_002e2f90(&local_138);
        p_Var15 = auVar19._8_8_;
        if ((__shared_weak_count *)0xffffffffffffffef < p_Var15) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (p_Var15 < (__shared_weak_count *)0x17) {
          pvVar16 = (void *)((ulong)&local_128 | 1);
          local_128 = CONCAT71(local_128._1_7_,(char)(auVar19._8_4_ << 1));
          if (p_Var15 != (__shared_weak_count *)0x0) goto LAB_003b096c;
        }
        else {
          pvVar16 = operator_new((ulong)(p_Var15 + 0x10) & 0xfffffffffffffff0);
          local_128 = (ulong)(p_Var15 + 0x10) & 0xfffffffffffffff0 | 1;
          local_120 = p_Var15;
          local_118 = pvVar16;
LAB_003b096c:
          memcpy(pvVar16,auVar19._0_8_,(size_t)p_Var15);
        }
        *(__shared_weak_count *)((long)pvVar16 + (long)p_Var15) = (__shared_weak_count)0x0;
        pvVar16 = (void *)((ulong)&local_128 | 1);
        if ((local_128 & 1) != 0) {
          pvVar16 = local_118;
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] Responding to stationary switch request.",pvVar16);
        if ((local_128 & 1) != 0) {
          operator_delete(local_118);
        }
        (**(code **)(*param_4 + 0xb8))(param_4,1);
        *(int *)((long)param_4 + 0xc62c) = (int)param_4[0x18e8];
      }
      plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x58))();
      (**(code **)(*plVar9 + 0x150))(&local_128);
      p_Var15 = local_120;
      if (local_128 == 0) {
        if ((local_120 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar10 == 0)) {
          (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
        }
      }
      else {
        lVar10 = param_4[0x18c6];
        iVar4 = *(int *)((long)param_4 + 0xc734);
        if ((local_120 != (__shared_weak_count *)0x0) &&
           (lVar14 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar14 == 0)) {
          (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
        }
        if ((int)lVar10 != iVar4) {
          local_138 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
          local_130 = 0x42;
          auVar19 = FUN_002e2f90(&local_138);
          p_Var15 = auVar19._8_8_;
          if ((__shared_weak_count *)0xffffffffffffffef < p_Var15) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (p_Var15 < (__shared_weak_count *)0x17) {
            pvVar16 = (void *)((ulong)&local_128 | 1);
            local_128 = CONCAT71(local_128._1_7_,(char)(auVar19._8_4_ << 1));
            if (p_Var15 != (__shared_weak_count *)0x0) goto LAB_003b0ae0;
          }
          else {
            pvVar16 = operator_new((ulong)(p_Var15 + 0x10) & 0xfffffffffffffff0);
            local_128 = (ulong)(p_Var15 + 0x10) & 0xfffffffffffffff0 | 1;
            local_120 = p_Var15;
            local_118 = pvVar16;
LAB_003b0ae0:
            memcpy(pvVar16,auVar19._0_8_,(size_t)p_Var15);
          }
          *(__shared_weak_count *)((long)pvVar16 + (long)p_Var15) = (__shared_weak_count)0x0;
          pvVar16 = (void *)((ulong)&local_128 | 1);
          if ((local_128 & 1) != 0) {
            pvVar16 = local_118;
          }
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "[%s] Responding to local space version number change.",pvVar16);
          if ((local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          *(undefined4 *)(param_4 + 0x18c6) = *(undefined4 *)((long)param_4 + 0xc734);
        }
      }
    }
    plVar9 = (long *)(**(code **)(*(long *)*plVar17 + 0x118))();
    (**(code **)(*plVar9 + 0x50))();
  }
  FUN_00317c80(auStack_98);
  if ((uVar8 & 1) != 0) {
    ATrace_endSection();
  }
LAB_003b0b68:
  if (*(long *)(lVar1 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b0d0c  FUN_003b0d0c  size=224

void FUN_003b0d0c(long param_1,uint *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 auStack_70 [16];
  uint local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
  (**(code **)(*plVar2 + 0x98))(auStack_70,*(undefined8 *)(DAT_005305e8 + 0xc5d8));
  if ((~local_60 & 0xc) != 0) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
    plVar2 = (long *)(**(code **)(*plVar2 + 0x140))();
    uVar3 = (**(code **)(*plVar2 + 0x108))();
    if ((uVar3 & 1) == 0) {
      *param_2 = *param_2 | 1;
    }
  }
  FUN_003b1024(param_1,param_2);
  FUN_003b12c8(param_1,param_2);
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
  long lVar5;
  long lVar6;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xa8))();
  uVar4 = (**(code **)(*plVar3 + 0x38))();
  if ((uVar4 & 1) != 0) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xb0))();
    FUN_003e1e78();
    (**(code **)(*plVar3 + 0x20))(plVar3);
  }
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
  bVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,0);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))(*(long **)(param_1 + 0x58));
  (**(code **)(*plVar3 + 0x18))(&local_58);
  lVar5 = (**(code **)(*local_58 + 0x68))();
  this = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(byte *)(lVar5 + 0x40) != (bVar2 & 1)) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    (**(code **)(*plVar3 + 0x18))(&local_58);
    lVar5 = FUN_0035fa28(local_58);
    *(byte *)(lVar5 + 0x264) = bVar2 & 1;
    *(undefined1 *)(local_58 + 0x3be) = 1;
    *(undefined1 *)((long)local_58 + 0x1e01) = 1;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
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

undefined8 FUN_003b0fd8(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xe);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)((long)param_1 + 0x74) != '\0') {
    uVar2 = FUN_003bb7a4(*param_1,iVar1,(long)param_1 + 0xc,param_1[0x11],
                         *(undefined4 *)((long)param_1 + 0x7c));
    return uVar2;
  }
  uVar2 = FUN_003bb834(*param_1,iVar1,(long)param_1 + 0xc,0);
  return uVar2;
}


// ==== 003b1014  FUN_003b1014  size=16

void FUN_003b1014(long param_1)

{
  FUN_002f562c(param_1 + 0xc640,0);
  return;
}


// ==== 003b1024  FUN_003b1024  size=648

void FUN_003b1024(long param_1,uint *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar1 = (undefined4 *)(param_1 + 0xc5f0);
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
  uVar3 = (**(code **)(*plVar4 + 0x1d8))();
  if (*(uint *)(param_1 + 0xc5f4) != uVar3) {
    local_90 = "void OVR::Guardian::GuardianSystem::CheckEnvironmentStatus(int &)";
    uStack_88 = 0x41;
    auVar8 = FUN_002e2f90(&local_90);
    uVar5 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      pvVar6 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar5 != 0) goto LAB_003b10f8;
    }
    else {
      uVar7 = uVar5 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_80 = uVar7 | 1;
      local_78 = uVar5;
      local_70 = pvVar6;
LAB_003b10f8:
      memcpy(pvVar6,auVar8._0_8_,uVar5);
    }
    *(undefined1 *)((long)pvVar6 + uVar5) = 0;
    pvVar6 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar6 = local_70;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Environment Status changed: %i to %i",pvVar6,
                 *(undefined4 *)(param_1 + 0xc5f4),uVar3);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    *(uint *)(param_1 + 0xc5f4) = uVar3;
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  (**(code **)(*plVar4 + 0xb0))(plVar4,uVar3 >> 1 & 1);
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  (**(code **)(*plVar4 + 0xb8))(plVar4,uVar3 >> 2 & 1);
  if ((uVar3 >> 6 & 1) != 0) {
    *param_2 = *param_2 | 0x200;
  }
  if ((uVar3 & 1) == 0) {
    if (uVar3 == 0) {
      uVar5 = FUN_003c8bec(*puVar1,4);
      uVar3 = 4;
      if ((uVar5 & 1) == 0) {
        uVar3 = 0;
      }
      *param_2 = *param_2 | uVar3;
      uVar5 = FUN_003c8bec(*puVar1,8);
      uVar3 = 8;
      if ((uVar5 & 1) == 0) {
        uVar3 = 0;
      }
      *param_2 = *param_2 | uVar3;
      uVar5 = FUN_003c8bec(*puVar1,0x10);
      uVar3 = 0x10;
      if ((uVar5 & 1) == 0) {
        uVar3 = 0;
      }
      *param_2 = *param_2 | uVar3;
      uVar5 = FUN_003c8bec(*puVar1,0x200);
      uVar3 = 0x200;
      if ((uVar5 & 1) == 0) {
        uVar3 = 0;
      }
      uVar3 = *param_2 | uVar3;
    }
    else if ((uVar3 >> 1 & 1) == 0) {
      if ((uVar3 >> 2 & 1) == 0) {
        if ((uVar3 >> 3 & 1) == 0) goto LAB_003b1270;
        uVar3 = *param_2 | 0x10;
      }
      else {
        uVar3 = *param_2 | 8;
      }
    }
    else {
      uVar3 = *param_2 | 4;
    }
    *param_2 = uVar3;
  }
LAB_003b1270:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b12c8  FUN_003b12c8  size=1328

void FUN_003b12c8(long *param_1,uint *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  bool bVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  byte bVar11;
  float fVar12;
  long local_88;
  __shared_weak_count *p_Stack_80;
  long *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar5 + 0x150))(&local_78);
  if (local_78 == (long *)0x0) {
    bVar3 = true;
  }
  else {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_88);
    bVar3 = *(char *)(local_88 + 0x90) == '\0';
    if ((p_Stack_80 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_80 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Stack_80 + 0x10))(p_Stack_80);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_80);
    }
  }
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (bVar3) goto LAB_003b17c4;
  uVar7 = ATrace_isEnabled();
  if ((uVar7 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::CheckBoundsTriggerStatus");
  }
  uVar8 = (**(code **)(*param_1 + 0x1d8))(param_1);
  if (((uVar8 & 1) == 0) || (uVar8 = FUN_003c8bec((int)param_1[0x18be],0x20), (uVar8 & 1) == 0)) {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar5 + 0x18))(&local_78);
    pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
    p_Var2 = local_70;
    bVar3 = *pfVar10 < -0.25;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    bVar11 = 0;
  }
  else {
    bVar3 = false;
    bVar11 = 1;
  }
  bVar4 = (**(code **)(*param_1 + 0xa8))(param_1);
  if (bVar11 == 0 && ((bVar4 ^ 1) & 1) == 0) {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar5 + 0x18))(&local_78);
    pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
    p_Var2 = local_70;
    bVar3 = *pfVar10 < -0.3;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    bVar11 = 0;
  }
  else {
    bVar11 = bVar11 | bVar4;
    bVar3 = (bool)(bVar3 & (bVar4 ^ 1));
  }
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  uVar8 = (**(code **)(*plVar5 + 0x120))();
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  bVar4 = (**(code **)(*plVar5 + 0x138))();
  if ((uVar8 & 1) != 0) {
    bVar11 = bVar11 & bVar4;
    bVar3 = (bool)(bVar3 & bVar4);
  }
  uVar9 = FUN_003c8bec(*param_2,0x40);
  if ((uVar9 & 1) == 0) {
    bVar11 = bVar11 & 1 | bVar3;
    if (bVar11 != 0) {
      plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      uVar9 = (**(code **)(*plVar5 + 0x2a0))();
      if (((uVar9 & 1) == 0) && (uVar9 = (**(code **)(*param_1 + 0x330))(param_1), (uVar9 & 1) == 0)
         ) {
        uVar9 = (**(code **)(*param_1 + 0xa8))(param_1);
        if ((uVar9 & 1) == 0) {
          if (((uVar8 & 1) == 0) || ((bVar4 & 1) != 0)) goto LAB_003b171c;
        }
        else {
          plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
          (**(code **)(*plVar5 + 0x18))(&local_78);
          pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
          p_Var2 = local_70;
          fVar12 = *pfVar10;
          if ((local_70 != (__shared_weak_count *)0x0) &&
             (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
            (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
          if (fVar12 < -0.3) {
LAB_003b171c:
            *param_2 = *param_2 | 0x20;
          }
        }
        uVar8 = (**(code **)(*param_1 + 0x1d8))(param_1);
        if ((uVar8 & 1) != 0) {
          plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
          (**(code **)(*plVar5 + 0x18))(&local_78);
          pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
          fVar12 = *pfVar10;
          if ((local_70 != (__shared_weak_count *)0x0) &&
             (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
            (**(code **)(*(long *)local_70 + 0x10))(local_70);
            std::__ndk1::__shared_weak_count::__release_weak(local_70);
          }
          if (fVar12 < -6.0) {
            *param_2 = *param_2 | 0x80;
          }
        }
      }
    }
    *(byte *)(param_1 + 0x1d) = bVar11;
  }
  else if ((char)param_1[0x1d] != '\0') {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
    uVar8 = (**(code **)(*plVar5 + 0x2a0))();
    if ((uVar8 & 1) == 0) {
      *param_2 = *param_2 | 0x20;
      uVar8 = (**(code **)(*param_1 + 0x1d8))(param_1);
      if ((uVar8 & 1) != 0) {
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
        (**(code **)(*plVar5 + 0x18))(&local_78);
        pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
        fVar12 = *pfVar10;
        if ((local_70 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)local_70 + 0x10))(local_70);
          std::__ndk1::__shared_weak_count::__release_weak(local_70);
        }
        if (fVar12 < -6.0) {
          *param_2 = *param_2 | 0x80;
        }
      }
    }
  }
  if ((uVar7 & 1) != 0) {
    ATrace_endSection();
  }
LAB_003b17c4:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b18b8  FUN_003b18b8  size=352

uint FUN_003b18b8(long param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  float *pfVar7;
  long lVar8;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar4 = (**(code **)(*plVar3 + 0x120))();
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))(*(long **)(param_1 + 0x58));
  uVar5 = (**(code **)(*plVar3 + 0x138))();
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))(*(long **)(param_1 + 0x58));
  uVar6 = (**(code **)(*plVar3 + 0x40))();
  if ((uVar6 & 1) == 0) {
LAB_003b194c:
    uVar2 = 0;
    goto LAB_003b1950;
  }
  if ((uVar4 & 1) == 0) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    (**(code **)(*plVar3 + 0x18))(&local_48);
    pfVar7 = (float *)(**(code **)(*local_48 + 0x78))();
    if (*pfVar7 < 0.0) goto LAB_003b19b4;
    uVar2 = 0;
  }
  else {
    if ((uVar5 & 1) == 0) goto LAB_003b194c;
LAB_003b19b4:
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
    uVar2 = (**(code **)(*plVar3 + 0x2a0))();
    uVar2 = uVar2 ^ 1;
    if ((uVar4 & 1) != 0) goto LAB_003b1950;
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
LAB_003b1950:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b1a60  FUN_003b1a60  size=40

void FUN_003b1a60(long param_1)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
                    /* WARNING: Could not recover jumptable at 0x003b1a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x38))();
  return;
}


// ==== 003b1a88  FUN_003b1a88  size=320

void FUN_003b1a88(long *param_1,uint param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  uVar3 = (**(code **)(*plVar2 + 0x48))(plVar2,param_2 & 1);
  if ((uVar3 & 0xff) != 0) {
    uVar4 = (**(code **)(*param_1 + 0x1f0))(param_1);
    uVar5 = FUN_003c8bec(uVar4,1);
    if (((uVar3 & 0xff00) != 0) && ((uVar5 & 1) == 0)) {
      plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      (**(code **)(*plVar2 + 0x158))(&local_58);
      if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
      }
      if (local_58 == 0) {
        (**(code **)(*param_1 + 0x148))(param_1);
      }
    }
    *(uint *)(param_1 + 0x18be) = *(uint *)(param_1 + 0x18be) & 0xffffff5f;
    (**(code **)(*param_1 + 0x238))(param_1);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((uVar3 & 0xff) != 0);
  }
  return;
}


// ==== 003b1bc8  FUN_003b1bc8  size=684

void FUN_003b1bc8(long *param_1,byte *param_2)

{
  size_t __n;
  size_t sVar1;
  byte *__s1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  int iVar6;
  ulong uVar7;
  size_t sVar8;
  byte *pbVar9;
  byte *__s2;
  void *pvVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar7 = (**(code **)(*param_1 + 0x50))();
  if ((uVar7 & 1) == 0) goto LAB_003b1e38;
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::OnDestroyActiveClient(const std::string &)";
  uStack_88 = 0x56;
  auVar12 = FUN_002e2f90(&local_90);
  uVar7 = auVar12._8_8_;
  if (0xffffffffffffffef < uVar7) goto LAB_003b1e68;
  if (uVar7 < 0x17) {
    pvVar10 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (uVar7 != 0) goto LAB_003b1c74;
  }
  else {
    uVar11 = uVar7 + 0x10 & 0xfffffffffffffff0;
    pvVar10 = operator_new(uVar11);
    local_80 = uVar11 | 1;
    local_78 = uVar7;
    local_70 = pvVar10;
LAB_003b1c74:
    memcpy(pvVar10,auVar12._0_8_,uVar7);
  }
  *(undefined1 *)((long)pvVar10 + uVar7) = 0;
  pbVar9 = *(byte **)(param_2 + 0x10);
  pvVar10 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar10 = local_70;
  }
  if ((*param_2 & 1) == 0) {
    pbVar9 = param_2 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %s",
               pvVar10,pbVar9);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  bVar3 = *param_2;
  sVar8 = (size_t)(bVar3 >> 1);
  __n = sVar8;
  if ((bVar3 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  sVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar1 = param_1[0x1a];
  }
  if (__n != sVar1) goto LAB_003b1e38;
  __s2 = (byte *)param_1[0x1b];
  pbVar9 = param_2 + 1;
  __s1 = pbVar9;
  if ((bVar3 & 1) != 0) {
    __s1 = *(byte **)(param_2 + 0x10);
  }
  if ((bVar2 & 1) == 0) {
    __s2 = (byte *)((long)param_1 + 0xc9);
  }
  pbVar5 = pbVar9;
  if ((bVar3 & 1) == 0) {
    while (__n != 0) {
      if (*pbVar5 != *__s2) goto LAB_003b1e38;
      __s2 = __s2 + 1;
      sVar8 = sVar8 - 1;
      pbVar5 = pbVar5 + 1;
      __n = sVar8;
    }
  }
  else if ((__n != 0) && (iVar6 = memcmp(__s1,__s2,__n), iVar6 != 0)) goto LAB_003b1e38;
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::OnDestroyActiveClient(const std::string &)";
  uStack_88 = 0x56;
  auVar12 = FUN_002e2f90(&local_90);
  uVar7 = auVar12._8_8_;
  if (0xffffffffffffffef < uVar7) {
LAB_003b1e68:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 0x17) {
    pvVar10 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (uVar7 != 0) goto LAB_003b1dc4;
  }
  else {
    uVar11 = uVar7 + 0x10 & 0xfffffffffffffff0;
    pvVar10 = operator_new(uVar11);
    local_80 = uVar11 | 1;
    local_78 = uVar7;
    local_70 = pvVar10;
LAB_003b1dc4:
    memcpy(pvVar10,auVar12._0_8_,uVar7);
  }
  *(undefined1 *)((long)pvVar10 + uVar7) = 0;
  pvVar10 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar10 = local_70;
  }
  if ((*param_2 & 1) != 0) {
    pbVar9 = *(byte **)(param_2 + 0x10);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] Clearing return package because owning client was destroyed: %s",pvVar10,pbVar9
              );
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  (**(code **)(*param_1 + 0xe8))(param_1);
LAB_003b1e38:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b1e94  FUN_003b1e94  size=68

void FUN_003b1e94(long param_1,ulong param_2)

{
  long *plVar1;
  
  if ((param_2 & 1) != 0) {
    plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
    (**(code **)(*plVar1 + 0xd0))(plVar1,1);
    *(undefined8 *)(param_1 + 0xe0) = 0;
  }
  return;
}


// ==== 003b1ed8  FUN_003b1ed8  size=328

void FUN_003b1ed8(long *param_1,int *param_2)

{
  long lVar1;
  long *plVar2;
  byte *pbVar3;
  long lVar4;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*(uint *)(param_1 + 0x18c1) & 0xfffffffe) == 2) && (*param_2 == 0)) {
    (**(code **)(*param_1 + 0xc0))(0x4008000000000000,param_1,0,0);
    plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar2 + 0x18))(&local_58);
    pbVar3 = (byte *)(**(code **)(*local_58 + 0x20))();
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    if ((*pbVar3 & 1) == 0) {
      plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x38))();
      (**(code **)(*plVar2 + 0x40))(plVar2,"enterVR",7);
    }
  }
  *(bool *)((long)param_1 + 0xc604) = *param_2 - 1U < 2;
  *(int *)(param_1 + 0x18c1) = *param_2;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b205c  FUN_003b205c  size=220

uint FUN_003b205c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar4 + 0x18))(&local_48);
  puVar5 = (uint *)(**(code **)(*local_48 + 0x20))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  uVar2 = *puVar5;
  uVar7 = (**(code **)(*param_1 + 0x138))(param_1);
  uVar1 = 0x100;
  if ((uVar7 & 1) == 0) {
    uVar1 = 0;
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return uVar1 | (uVar2 >> 0xe ^ 0xffffffff) & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b2178  FUN_003b2178  size=88

void FUN_003b2178(long *param_1,uint param_2)

{
  ulong uVar1;
  long *plVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x50))();
  if ((uVar1 & 1) != 0) {
    plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x003b21c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x108))(plVar2,param_2 & 1);
    return;
  }
  return;
}


// ==== 003b21d0  FUN_003b21d0  size=508

void FUN_003b21d0(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  undefined8 local_70;
  undefined8 local_68;
  __shared_weak_count *local_60;
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
  uVar3 = (**(code **)(*plVar5 + 0x18))();
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))(*(long **)(param_1 + 0x58));
  (**(code **)(*plVar5 + 0x18))(&local_80);
  uVar6 = (**(code **)(*(long *)local_80 + 0x28))();
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
  plVar5 = (long *)(**(code **)(*plVar5 + 0x140))();
  iVar4 = (**(code **)(*plVar5 + 0x10))();
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))(*(long **)(param_1 + 0x58));
  if (iVar4 == 5) {
    plVar8 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
    (**(code **)(*plVar8 + 0x150))(auStack_58);
    plVar8 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
    uVar9 = (**(code **)(*plVar8 + 0x30))();
    (**(code **)(*plVar5 + 0x200))(plVar5,uVar3 & 1,uVar6,auStack_58,uVar9);
    p_Var2 = local_50;
  }
  else {
    local_68 = 0;
    local_60 = (__shared_weak_count *)0x0;
    local_80 = (__shared_weak_count *)0x0;
    local_78 = (__shared_weak_count *)0x0;
    local_70 = 0;
    (**(code **)(*plVar5 + 0x200))(plVar5,uVar3 & 1,uVar6,&local_68,&local_80);
    p_Var2 = local_60;
    if (local_80 != (__shared_weak_count *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
      p_Var2 = local_60;
    }
  }
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b2434  FUN_003b2434  size=1224

void FUN_003b2434(long *param_1,ulong param_2,ulong param_3)

{
  undefined8 *puVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  long local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 auStack_110 [32];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  long local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  byte local_b0;
  undefined1 uStack_af;
  undefined2 uStack_ae;
  float fStack_ac;
  float local_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined8 uStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar5 + 0x150))(&local_b0);
  if (CONCAT44(fStack_ac,CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0))) == 0) {
    bVar4 = 0;
  }
  else {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_d0);
    if (*(int *)(local_d0 + 0xe8) == 1) {
      bVar4 = (**(code **)(*param_1 + 0x180))(param_1);
    }
    else {
      bVar4 = 0;
    }
    p_Var3 = (__shared_weak_count *)CONCAT44(uStack_c4,uStack_c8);
    if ((p_Var3 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
  }
  p_Var3 = (__shared_weak_count *)CONCAT44(uStack_a4,local_a8);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar5 + 0x150))(&local_b0);
  lVar6 = CONCAT44(fStack_ac,CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0)));
  p_Var3 = (__shared_weak_count *)CONCAT44(uStack_a4,local_a8);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  if (lVar6 == 0) {
    local_b8 = 0;
    fVar8 = 0.0;
    uStack_c8 = 0;
    uStack_c4 = 0x3f800000;
    local_d0 = 0;
    local_c0 = 0;
    uStack_bc = 0xbfd66666;
    fVar9 = 0.0;
  }
  else {
    if ((bVar4 & 1) == 0) {
      plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      (**(code **)(*plVar5 + 0x150))(&local_d0);
      FUN_003b2990(&local_b0,local_d0);
      p_Var3 = (__shared_weak_count *)CONCAT44(uStack_c4,uStack_c8);
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      (**(code **)(*plVar5 + 0x150))(&local_d0);
      FUN_003b2990(&local_b0,local_d0);
      p_Var3 = (__shared_weak_count *)CONCAT44(uStack_c4,uStack_c8);
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      fVar8 = fStack_98 - fStack_a0;
      fVar9 = fStack_94 - fStack_9c;
    }
    else {
      plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      (**(code **)(*plVar5 + 0x150))(&local_d0);
      p_Var3 = (__shared_weak_count *)CONCAT44(uStack_c4,uStack_c8);
      fVar8 = *(float *)(local_d0 + 0x3c);
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
      (**(code **)(*plVar5 + 0x150))(&local_d0);
      p_Var3 = (__shared_weak_count *)CONCAT44(uStack_c4,uStack_c8);
      fVar9 = *(float *)(local_d0 + 0x44);
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_b0);
    lVar7 = CONCAT44(fStack_ac,CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0)));
    p_Var3 = (__shared_weak_count *)CONCAT44(uStack_a4,local_a8);
    local_d0 = *(long *)(lVar7 + 0x20);
    uStack_c8 = (undefined4)*(undefined8 *)(lVar7 + 0x28);
    uStack_c4 = (undefined4)((ulong)*(undefined8 *)(lVar7 + 0x28) >> 0x20);
    local_b8 = *(undefined4 *)(lVar7 + 0x38);
    local_c0 = (undefined4)*(undefined8 *)(lVar7 + 0x30);
    uStack_bc = (undefined4)((ulong)*(undefined8 *)(lVar7 + 0x30) >> 0x20);
    if ((p_Var3 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
  }
  uStack_90 = CONCAT44(local_b8,uStack_bc);
  local_b0 = bVar4 & 1;
  local_d4[0] = 0;
  fStack_94 = (float)local_c0;
  fStack_9c = (float)uStack_c8;
  fStack_98 = (float)uStack_c4;
  uStack_a4 = (undefined4)local_d0;
  fStack_a0 = (float)((ulong)local_d0 >> 0x20);
  uStack_af = lVar6 != 0;
  fStack_ac = fVar8;
  local_a8 = fVar9;
  FUN_003b6964(param_1 + 0x18c8,&local_b0,local_d4,2,0,0);
  if ((param_2 & 1) != 0) {
    FUN_003b0fd8(param_1 + 0x18e5);
    puVar1 = (undefined8 *)((long)param_1 + 0xc77c);
    if ((param_3 & 1) == 0) {
      puVar1 = (undefined8 *)((long)param_1 + 0xc744);
    }
    uStack_e8 = puVar1[1];
    local_f0 = *puVar1;
    local_d8 = *(undefined4 *)(puVar1 + 3);
    local_e0 = puVar1[2];
    (**(code **)(*param_1 + 0x140))(param_1,3,&local_f0);
  }
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x138))();
  uStack_128 = CONCAT44(uStack_c4,uStack_c8);
  local_120 = CONCAT44(uStack_bc,local_c0);
  local_118 = local_b8;
  local_130 = local_d0;
  FUN_003c8c18(auStack_110,&local_130);
  (**(code **)(*plVar5 + 0x30))(plVar5,auStack_110);
  (**(code **)(*param_1 + 0x238))(param_1);
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b2990  FUN_003b2990  size=180

void FUN_003b2990(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
                 long param_5)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar2 = (float)FUN_002d1ec8(param_5 + 0xcc,param_5 + 0x14);
  fVar3 = *(float *)(param_5 + 0xdc);
  fVar4 = *(float *)(param_5 + 0xe4);
  param_1[1] = 0x3f80000000000000;
  *param_1 = 0x3f800000;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_50 = 0x3f99999a3f99999a;
  FUN_003b6800(param_1,&local_50);
  local_50 = CONCAT44(param_4 + fVar4,fVar2 + fVar3);
  FUN_003b68b0(param_1,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b2e20  FUN_003b2e20  size=120

void FUN_003b2e20(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((long)param_3 - (long)param_2 != 0) {
    FUN_002ce4f8(param_1,((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555);
    puVar1 = (undefined8 *)param_1[1];
    for (; param_2 != param_3; param_2 = (undefined8 *)((long)param_2 + 0xc)) {
      uVar2 = *param_2;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 1);
      *puVar1 = uVar2;
      puVar1 = (undefined8 *)((long)puVar1 + 0xc);
    }
    param_1[1] = puVar1;
  }
  return;
}


// ==== 003b2eb8  FUN_003b2eb8  size=892

void FUN_003b2eb8(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  float *pfVar6;
  __shared_weak_count *p_Var7;
  void *pvVar8;
  float fVar9;
  undefined1 auVar10 [16];
  char *local_80;
  undefined8 uStack_78;
  long *local_70;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar4 = (**(code **)(**(long **)(param_1 + 0x58) + 0x78))();
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x78))();
    uVar2 = (**(code **)(*plVar5 + 0x30))();
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
  uVar3 = (**(code **)(*plVar5 + 0x20))();
  uVar2 = uVar2 & 1;
  if (uVar2 != (uVar3 & 1)) {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
    uVar3 = (**(code **)(*plVar5 + 0x20))();
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "UpdateSettingManagerState:ptodStatus was: %i, ptodStatus is: %i",uVar3 & 1,uVar2);
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
    (**(code **)(*plVar5 + 0xd8))(plVar5,uVar2);
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
    uVar2 = (**(code **)(*plVar5 + 0x20))();
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "passthroughOnDemandSettingToggleOn: %i ",uVar2 & 1);
  }
  lVar4 = (**(code **)(**(long **)(param_1 + 0x58) + 0x78))();
  if (lVar4 == 0) {
    fVar9 = 0.0;
  }
  else {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x78))();
    uVar2 = (**(code **)(*plVar5 + 0x38))();
    fVar9 = (float)(uVar2 & 1);
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar5 + 0x18))(&local_70);
  pfVar6 = (float *)(**(code **)(*local_70 + 0x68))();
  p_Var7 = local_68;
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  if (fVar9 == *pfVar6) goto LAB_003b31f8;
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  (**(code **)(*plVar5 + 0xf8))(plVar5,*pfVar6 != 0.0);
  local_80 = "virtual void OVR::Guardian::GuardianSystem::UpdatePreferencesManagerState()";
  uStack_78 = 0x4b;
  auVar10 = FUN_002e2f90(&local_80);
  p_Var7 = auVar10._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var7 < (__shared_weak_count *)0x17) {
    pvVar8 = (void *)((ulong)&local_70 | 1);
    local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar10._8_4_ << 1));
    if (p_Var7 != (__shared_weak_count *)0x0) goto LAB_003b3124;
  }
  else {
    pvVar8 = operator_new((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0);
    local_70 = (long *)((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0 | 1);
    local_68 = p_Var7;
    local_60 = pvVar8;
LAB_003b3124:
    memcpy(pvVar8,auVar10._0_8_,(size_t)p_Var7);
  }
  *(__shared_weak_count *)((long)pvVar8 + (long)p_Var7) = (__shared_weak_count)0x0;
  pvVar8 = (void *)((ulong)&local_70 | 1);
  if (((ulong)local_70 & 1) != 0) {
    pvVar8 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] guardian paused via pref store : %i ",pvVar8,*pfVar6 != 0.0);
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar5 + 0x18))(&local_70);
  plVar5 = local_70;
  lVar4 = FUN_0035fa28(local_70);
  p_Var7 = local_68;
  *(float *)(lVar4 + 0x224) = fVar9;
  *(undefined1 *)(plVar5 + 0x3be) = 1;
  *(undefined1 *)((long)plVar5 + 0x1e01) = 1;
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
LAB_003b31f8:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b328c  FUN_003b328c  size=984

void FUN_003b328c(long *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  if ((param_2 & 1) == 0) {
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    (**(code **)(*plVar6 + 0xa8))(plVar6,0);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    (**(code **)(*plVar6 + 0xa0))(plVar6,0);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    (**(code **)(*plVar6 + 0x220))(plVar6,0,0);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    (**(code **)(*plVar6 + 0x220))(plVar6,1,0);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    lVar8 = *plVar6;
    bVar1 = false;
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0x1f0))(param_1);
    uVar5 = FUN_003c8bec(uVar4,1);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))((long *)param_1[0xb]);
    if ((uVar5 & 1) == 0) {
      uVar2 = (**(code **)(*param_1 + 0x180))(param_1);
    }
    else {
      uVar2 = 0;
    }
    (**(code **)(*plVar6 + 0xa8))(plVar6,uVar2 & 1);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    if ((uVar5 & 1) == 0) {
      uVar2 = (**(code **)(*param_1 + 0xa8))(param_1);
    }
    else {
      uVar2 = 0;
    }
    (**(code **)(*plVar6 + 0xa0))(plVar6,uVar2 & 1);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    if (((*(float *)(DAT_005305e8 + 0xc58c) == DAT_0052fe60) &&
        (*(float *)(DAT_005305e8 + 0xc590) == DAT_0052fe64)) &&
       (*(float *)(DAT_005305e8 + 0xc594) == DAT_0052fe68)) {
      bVar1 = *(float *)(DAT_005305e8 + 0xc598) == DAT_0052fe6c;
    }
    else {
      bVar1 = false;
    }
    (**(code **)(*plVar6 + 0x220))(plVar6,0,bVar1);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    if (((*(float *)(DAT_005305e8 + 0xc58c) == DAT_0052fe80) &&
        (*(float *)(DAT_005305e8 + 0xc590) == DAT_0052fe84)) &&
       (*(float *)(DAT_005305e8 + 0xc594) == DAT_0052fe88)) {
      bVar1 = *(float *)(DAT_005305e8 + 0xc598) == DAT_0052fe8c;
    }
    else {
      bVar1 = false;
    }
    (**(code **)(*plVar6 + 0x220))(plVar6,1,bVar1);
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    if (((*(float *)(DAT_005305e8 + 0xc58c) == DAT_0052fea0) &&
        (*(float *)(DAT_005305e8 + 0xc590) == DAT_0052fea4)) &&
       (*(float *)(DAT_005305e8 + 0xc594) == DAT_0052fea8)) {
      bVar1 = *(float *)(DAT_005305e8 + 0xc598) == DAT_0052feac;
    }
    else {
      bVar1 = false;
    }
    lVar8 = *plVar6;
  }
  (**(code **)(lVar8 + 0x220))(plVar6,2,bVar1);
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  (**(code **)(*plVar6 + 0xd0))(plVar6,param_2 & 1);
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x78))();
  uVar2 = (**(code **)(*plVar6 + 0x20))();
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))((long *)param_1[0xb]);
  (**(code **)(*plVar6 + 0x138))(plVar6,uVar2 & 1);
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  if (((param_2 & 1) == 0) ||
     (uVar3 = (**(code **)(*param_1 + 0x180))(param_1), (uVar2 & uVar3 & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
    uVar2 = (**(code **)(*plVar7 + 0x30))();
    uVar2 = uVar2 ^ 1;
  }
                    /* WARNING: Could not recover jumptable at 0x003b3660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar6 + 0x130))(plVar6,uVar2 & 1);
  return;
}


// ==== 003b3664  FUN_003b3664  size=100

void FUN_003b3664(long param_1)

{
  long lVar1;
  undefined1 auStack_90 [92];
  undefined4 local_34;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_003bb7a4(*(undefined8 *)(param_1 + 0xc728),*(undefined4 *)(param_1 + 0xc798),auStack_90,
               *(undefined8 *)(param_1 + 0xc7b0),*(undefined4 *)(param_1 + 0xc7a4));
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_34);
}


// ==== 003b36c8  FUN_003b36c8  size=104

uint FUN_003b36c8(long param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if (((*(byte *)(param_1 + 0x70) & 1) == 0) ||
     (lVar2 = (**(code **)(**(long **)(param_1 + 0x58) + 0x28))(), lVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined8 *)(**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
    uVar1 = (**(code **)*puVar3)();
    uVar1 = uVar1 ^ 1;
  }
  return uVar1 & 1;
}


// ==== 003b3730  FUN_003b3730  size=8

long FUN_003b3730(long param_1)

{
  return param_1 + 0x80;
}


// ==== 003b3738  FUN_003b3738  size=40

undefined8 FUN_003b3738(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(**(long **)(param_1 + 0x68) + 0x50))();
    uVar2 = *puVar1;
  }
  return uVar2;
}


// ==== 003b3760  FUN_003b3760  size=16

void FUN_003b3760(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x003b376c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x58) + 0x108))();
  return;
}


// ==== 003b3770  FUN_003b3770  size=28

void FUN_003b3770(long *param_1)

{
  (**(code **)(*param_1 + 0x2d0))();
  return;
}


// ==== 003b378c  FUN_003b378c  size=8

undefined4 FUN_003b378c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x148);
}


// ==== 003b3794  FUN_003b3794  size=8

undefined8 FUN_003b3794(long param_1)

{
  return *(undefined8 *)(param_1 + 0xf0);
}


// ==== 003b379c  FUN_003b379c  size=8

undefined8 FUN_003b379c(long param_1)

{
  return *(undefined8 *)(param_1 + 0xf8);
}


// ==== 003b37a4  FUN_003b37a4  size=8

undefined8 FUN_003b37a4(long param_1)

{
  return *(undefined8 *)(param_1 + 0x100);
}


// ==== 003b37ac  FUN_003b37ac  size=8

undefined8 FUN_003b37ac(long param_1)

{
  return *(undefined8 *)(param_1 + 0x108);
}


// ==== 003b37b4  FUN_003b37b4  size=12

undefined1 FUN_003b37b4(long param_1)

{
  return *(undefined1 *)(param_1 + 0xc605);
}


// ==== 003b37c0  FUN_003b37c0  size=8

long FUN_003b37c0(long param_1)

{
  return param_1 + 0xb0;
}


// ==== 003b37c8  FUN_003b37c8  size=8

long FUN_003b37c8(long param_1)

{
  return param_1 + 200;
}


// ==== 003b37d0  FUN_003b37d0  size=12

undefined4 FUN_003b37d0(long param_1)

{
  return *(undefined4 *)(param_1 + 0xcca0);
}


// ==== 003b37dc  FUN_003b37dc  size=12

undefined4 FUN_003b37dc(long param_1)

{
  return *(undefined4 *)(param_1 + 0xc608);
}


// ==== 003b37e8  FUN_003b37e8  size=12

undefined1 FUN_003b37e8(long param_1)

{
  return *(undefined1 *)(param_1 + 0xc604);
}


// ==== 003b37f4  FUN_003b37f4  size=180

undefined1  [16] FUN_003b37f4(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  undefined1 (*pauVar4) [16];
  long lVar5;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_48);
  pauVar4 = (undefined1 (*) [16])(**(code **)(*local_48 + 0x28))();
  auVar2 = *pauVar4;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return auVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b38e4  FUN_003b38e4  size=12

undefined4 FUN_003b38e4(long param_1)

{
  return *(undefined4 *)(param_1 + 0xc5fc);
}


// ==== 003b38f0  FUN_003b38f0  size=12

undefined4 FUN_003b38f0(long param_1)

{
  return *(undefined4 *)(param_1 + 0xc600);
}


// ==== 003b38fc  FUN_003b38fc  size=20

undefined4 FUN_003b38fc(long param_1)

{
  return *(undefined4 *)(param_1 + 0xccc4);
}


// ==== 003b3910  FUN_003b3910  size=24

void FUN_003b3910(long param_1)

{
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003b3920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x68) + 0x20))();
    return;
  }
  return;
}


// ==== 003b3928  FUN_003b3928  size=24

void FUN_003b3928(long param_1)

{
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003b3938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x68) + 0x28))();
    return;
  }
  return;
}


// ==== 003b3940  FUN_003b3940  size=24

void FUN_003b3940(long param_1)

{
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003b3950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x68) + 0x30))();
    return;
  }
  return;
}


// ==== 003b3958  FUN_003b3958  size=180

void FUN_003b3958(undefined8 *param_1)

{
  long *plVar1;
  
  *param_1 = &PTR_FUN_00511c30;
  FUN_002f3e0c(param_1 + 0x199e,param_1[0x199f]);
  FUN_002f3e0c(param_1 + 0x199b,param_1[0x199c]);
  FUN_002f4d78(param_1 + 0x18c8);
  if ((*(byte *)(param_1 + 0x19) & 1) != 0) {
    operator_delete((void *)param_1[0x1b]);
  }
  if ((*(byte *)(param_1 + 0x16) & 1) != 0) {
    operator_delete((void *)param_1[0x18]);
  }
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x10));
  plVar1 = (long *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x78))();
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  operator_delete((void *)param_1[10]);
  return;
}


// ==== 003b3a0c  FUN_003b3a0c  size=36

void FUN_003b3a0c(void *param_1)

{
  FUN_003b3958();
  operator_delete(param_1);
  return;
}


// ==== 003b3a30  FUN_003b3a30  size=8

undefined1 FUN_003b3a30(long param_1)

{
  return *(undefined1 *)(param_1 + 0xe9);
}


// ==== 003b3a38  FUN_003b3a38  size=12

void FUN_003b3a38(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0xe9) = param_2 & 1;
  return;
}


// ==== 003b3a44  FUN_003b3a44  size=12

void FUN_003b3a44(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc5f0) = param_2;
  return;
}


// ==== 003b3a50  FUN_003b3a50  size=120

void FUN_003b3a50(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined1 *param_4,
                 undefined8 *param_5)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pvStack_38 = (void *)param_5[1];
  local_40 = (void *)*param_5;
  uVar3 = *param_3;
  uVar1 = *param_4;
  local_30 = param_5[2];
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  FUN_003b3ae8(param_1,param_2,uVar3,uVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b3ae8  FUN_003b3ae8  size=136

void FUN_003b3ae8(undefined8 *param_1)

{
  undefined8 *in_x4;
  
  FUN_003b3b94();
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00511fc8;
  param_1[4] = 0;
  param_1[4] = *in_x4;
  param_1[5] = in_x4[1];
  param_1[6] = in_x4[2];
  *in_x4 = 0;
  in_x4[1] = 0;
  in_x4[2] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
  FUN_003b3c0c(param_1);
  return;
}


// ==== 003b3b94  FUN_003b3b94  size=120

void FUN_003b3b94(undefined8 *param_1,char *param_2,undefined8 param_3,byte param_4)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00512020;
  param_1[1] = param_2;
  param_1[2] = param_3;
  if (param_2 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    sVar1 = strlen(param_2);
    iVar2 = 0x1505;
    for (; sVar1 != 0; sVar1 = sVar1 - 1) {
      iVar2 = iVar2 * 0x21 + (int)*param_2;
      param_2 = param_2 + 1;
    }
  }
  *(int *)(param_1 + 3) = iVar2;
  *(byte *)((long)param_1 + 0x1c) = param_4 & 1;
  return;
}


// ==== 003b3c0c  FUN_003b3c0c  size=688

void FUN_003b3c0c(long *param_1)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *local_98 [2];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puVar10 = (undefined8 *)param_1[4];
  puVar6 = (undefined8 *)param_1[5];
  if (puVar10 != puVar6) {
    do {
      (**(code **)(*(long *)puVar10[2] + 0x10))(local_98);
      puVar3 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)local_98,(char *)*puVar10);
      local_70 = (char *)puVar3[2];
      uStack_78 = puVar3[1];
      local_80 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      if (((ulong)local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
      pcVar8 = (char *)((ulong)&local_80 | 1);
      uVar5 = local_80 >> 1 & 0x7f;
      if ((local_80 & 1) != 0) {
        pcVar8 = local_70;
        uVar5 = uStack_78;
      }
      iVar2 = 0x1505;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        iVar2 = iVar2 * 0x21 + (int)*pcVar8;
        pcVar8 = pcVar8 + 1;
      }
      piVar9 = (int *)(puVar10 + 3);
      *piVar9 = iVar2;
      local_98[0] = (int *)CONCAT44(local_98[0]._4_4_,iVar2);
      lVar4 = FUN_002f75b0(param_1 + 7,local_98);
      if ((lVar4 != 0) && (puVar7 = *(undefined8 **)(lVar4 + 0x18), puVar7 != (undefined8 *)0x0)) {
        pcVar8 = (char *)*puVar10;
        iVar2 = strcmp(pcVar8,(char *)*puVar7);
        if (iVar2 == 0) {
          __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                              "Duplicate member names: struct = %s, member = %s",param_1[1],pcVar8);
          __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                              "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflect.h(678): \"Member already exists! Verify structure reflection isn\'t using duplicate names!\""
                             );
                    /* WARNING: Subroutine does not return */
          abort();
        }
        (**(code **)(*(long *)puVar7[2] + 0x10))(local_98);
        puVar6 = (undefined8 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_98,(char *)*puVar7);
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        if (((ulong)local_98[0] & 1) != 0) {
          operator_delete(local_88);
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                            "Hash collision in struct %s, members %s (hash = %x) and %s (hash = %x)"
                            ,param_1[1],*puVar10,*(undefined4 *)(puVar10 + 3),*puVar7,
                            *(undefined4 *)(puVar7 + 3));
        __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                            "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflect.h(689): \"Member already exists! Rename to avoid hash collision.\""
                           );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_98[0] = piVar9;
      lVar4 = FUN_003b4240(param_1 + 7,piVar9,&DAT_0024aa9b,local_98,auStack_60);
      *(undefined8 **)(lVar4 + 0x18) = puVar10;
      if ((*(char *)((long)param_1 + 0x1c) != '\0') &&
         (uVar5 = (**(code **)(*(long *)puVar10[2] + 0x20))(), (uVar5 & 1) == 0)) {
        *(undefined1 *)((long)param_1 + 0x1c) = 0;
      }
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      puVar10 = puVar10 + 4;
    } while (puVar10 != puVar6);
  }
  (**(code **)(*param_1 + 0x10))(&local_80,param_1);
  pcVar8 = (char *)((ulong)&local_80 | 1);
  uVar5 = local_80 >> 1 & 0x7f;
  if ((local_80 & 1) != 0) {
    pcVar8 = local_70;
    uVar5 = uStack_78;
  }
  iVar2 = 0x1505;
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*pcVar8;
    pcVar8 = pcVar8 + 1;
  }
  *(int *)(param_1 + 3) = iVar2;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b3f1c  FUN_003b3f1c  size=68

void FUN_003b3f1c(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_00511fc8;
  FUN_002cb96c(param_1 + 7);
  pvVar1 = (void *)param_1[4];
  if (pvVar1 != (void *)0x0) {
    param_1[5] = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 003b3f60  FUN_003b3f60  size=64

void FUN_003b3f60(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_00511fc8;
  FUN_002cb96c(param_1 + 7);
  pvVar1 = (void *)param_1[4];
  if (pvVar1 != (void *)0x0) {
    param_1[5] = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(param_1);
  return;
}


// ==== 003b3fa0  FUN_003b3fa0  size=124

long FUN_003b3fa0(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  uVar2 = (**(code **)(*param_1 + 0x20))();
  if ((uVar2 & 1) == 0) {
    lVar4 = param_1[4];
    lVar1 = param_1[5];
    if (lVar4 == lVar1) {
      lVar3 = 4;
    }
    else {
      lVar5 = 0;
      do {
        lVar3 = (**(code **)(**(long **)(lVar4 + 0x10) + 0x18))();
        lVar3 = lVar5 + lVar3;
        lVar4 = lVar4 + 0x20;
        lVar5 = lVar3 + 8;
      } while (lVar1 != lVar4);
      lVar3 = lVar3 + 0xc;
    }
  }
  else {
    lVar3 = param_1[2];
  }
  return lVar3;
}


// ==== 003b401c  FUN_003b401c  size=548

ulong FUN_003b401c(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int local_64;
  uint local_60;
  int local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar4 = (**(code **)(*param_1 + 0x20))();
  if ((uVar4 & 1) == 0) {
    if ((char)param_3[1] == '\0') {
      lVar1 = param_1[5];
      for (lVar5 = param_1[4]; lVar5 != lVar1; lVar5 = lVar5 + 0x20) {
        lVar3 = param_3[0xb];
        local_5c = 0;
        FUN_002f5ff8(param_3,&local_5c,4);
        local_60 = *(uint *)(lVar5 + 0x18);
        FUN_002f5ff8(param_3,&local_60,4);
        lVar7 = param_3[0xb];
        uVar4 = (**(code **)(**(long **)(lVar5 + 0x10) + 0x28))
                          (*(long **)(lVar5 + 0x10),param_2 + *(long *)(lVar5 + 8),param_3);
        if ((uVar4 & 1) == 0) goto LAB_003b4160;
        local_5c = (int)param_3[0xb] - (int)lVar7;
        FUN_002f604c(param_3,(int)lVar3,&local_5c,4,0,0);
      }
      local_5c = 0;
      FUN_002f5ff8(param_3,&local_5c,4);
LAB_003b420c:
      uVar4 = 1;
    }
    else {
      local_60 = 0;
      uVar4 = FUN_002f5ff8(param_3,&local_60,4);
      if ((uVar4 & 1) != 0) {
        do {
          if (local_60 == 0) goto LAB_003b420c;
          local_64 = 0;
          uVar4 = FUN_002f5ff8(param_3,&local_64,4);
          if ((uVar4 & 1) == 0) break;
          local_5c = local_64;
          lVar5 = FUN_002f75b0(param_1 + 7,&local_5c);
          if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x18), lVar5 == 0)) {
            uVar6 = (ulong)local_60;
            lVar5 = param_3[0xb];
            uVar4 = (**(code **)(*param_3 + 0x18))(param_3);
            if (uVar4 < lVar5 + uVar6) {
              *(undefined1 *)((long)param_3 + 9) = 1;
            }
            else {
              param_3[0xb] = param_3[0xb] + uVar6;
            }
          }
          else {
            uVar4 = (**(code **)(**(long **)(lVar5 + 0x10) + 0x28))
                              (*(long **)(lVar5 + 0x10),param_2 + *(long *)(lVar5 + 8),param_3);
            if ((uVar4 & 1) == 0) break;
          }
          local_60 = 0;
          uVar4 = FUN_002f5ff8(param_3,&local_60,4);
        } while ((uVar4 & 1) != 0);
      }
LAB_003b4160:
      uVar4 = 0;
    }
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_003b423c;
  }
  else {
    uVar4 = FUN_002f5ff8(param_3,param_2,param_1[2]);
    if (*(long *)(lVar2 + 0x28) != local_58) {
LAB_003b423c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar4);
    }
    uVar4 = (ulong)((uint)uVar4 & 1);
  }
  return uVar4;
}


