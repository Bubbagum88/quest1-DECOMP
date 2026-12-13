// libguardian.so  003c5328  depth=0
// calls FUN_003c505c
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp"

void FUN_003c5328(long *param_1,undefined8 *param_2,ulong *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  __shared_weak_count *p_Var3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  __shared_weak_count *p_Var9;
  ulong local_c8;
  __shared_weak_count *local_c0;
  void *local_b8;
  undefined8 local_b0;
  __shared_weak_count *local_a8;
  undefined8 local_a0;
  __shared_weak_count *local_98;
  undefined8 local_90;
  __shared_weak_count *local_88;
  byte local_80 [16];
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar8 = (long *)*param_2;
  if (plVar8 == (long *)0x0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                 "Cannot delete invalid transform node.");
  }
  else {
    if (*param_3 == 0) {
      (**(code **)(*plVar8 + 0x70))(local_80,plVar8);
      FUN_003c505c(&local_c8,param_1,local_80);
      p_Var3 = local_c0;
      uVar5 = local_c8;
      local_c8 = 0;
      local_c0 = (__shared_weak_count *)0x0;
      p_Var9 = (__shared_weak_count *)param_3[1];
      *param_3 = uVar5;
      param_3[1] = (ulong)p_Var3;
      if ((p_Var9 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      p_Var3 = local_c0;
      if ((local_c0 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      if ((local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      if (*param_3 == 0) goto LAB_003c55e8;
      plVar8 = (long *)*param_2;
    }
    puVar7 = (undefined8 *)(**(code **)(*plVar8 + 0x50))(plVar8);
    puVar2 = (undefined8 *)puVar7[1];
    for (puVar7 = (undefined8 *)*puVar7; puVar7 != puVar2; puVar7 = puVar7 + 2) {
      uVar1 = *puVar7;
      p_Var3 = (__shared_weak_count *)puVar7[1];
      if (p_Var3 == (__shared_weak_count *)0x0) {
        local_88 = (__shared_weak_count *)0x0;
        local_90 = uVar1;
      }
      else {
        FUN_00506170(1,p_Var3 + 8);
        local_90 = uVar1;
        local_88 = p_Var3;
        FUN_00506170(1,p_Var3 + 8);
      }
      local_a0 = *param_2;
      local_98 = (__shared_weak_count *)param_2[1];
      if (local_98 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_98 + 8);
      }
      (**(code **)(*param_1 + 0x58))(param_1,&local_90,&local_a0);
      p_Var9 = local_98;
      if ((local_98 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      p_Var9 = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    local_b0 = *param_2;
    plVar8 = (long *)*param_3;
    local_a8 = (__shared_weak_count *)param_2[1];
    if (local_a8 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_a8 + 8);
    }
    (**(code **)(*plVar8 + 0x78))(plVar8,&local_b0);
    p_Var3 = local_a8;
    if ((local_a8 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    (**(code **)(*(long *)*param_2 + 0x70))(&local_c8);
    FUN_003c65c0(param_1 + 5,&local_c8);
    if ((local_c8 & 1) != 0) {
      operator_delete(local_b8);
    }
  }
LAB_003c55e8:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

