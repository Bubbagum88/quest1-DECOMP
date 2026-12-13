// libguardian.so  003b2eb8  depth=0
// refs "[%s] guardian paused via pref store : %i "
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::UpdatePreferencesManagerState()"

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

