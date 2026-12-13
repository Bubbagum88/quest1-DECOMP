// libguardian.so  003a6948  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual bool OVR::Guardian::GuardianSystem::SetCurrentUser(JNIEnv *, int)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
    uStack_c8 = _UNK_0020f4f8;
    local_d0 = _DAT_0020f4f0;
    p_Stack_d8 = _UNK_0020f048;
    local_e0 = _DAT_0020f040;
    *(int *)(param_1 + 0x29) = param_3;
    local_c0 = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_bc = 0x3f000000;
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

