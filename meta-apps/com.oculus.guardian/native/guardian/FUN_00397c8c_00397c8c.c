// libguardian.so  00397c8c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
// refs "virtual bool OVR::Guardian::GuardianSurfaceMgr::ShouldStartSceneRecovery()"

byte FUN_00397c8c(long param_1)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  long *plVar4;
  long lVar5;
  __shared_weak_count *p_Var6;
  void *pvVar7;
  ulong uVar8;
  byte bVar9;
  byte bVar10;
  undefined1 auVar11 [16];
  char *local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  __shared_weak_count *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x18) + 0x198))(&local_80);
  local_a8 = "virtual bool OVR::Guardian::GuardianSurfaceMgr::ShouldStartSceneRecovery()";
  uStack_a0 = 0x4a;
  auVar11 = FUN_002e2f90(&local_a8);
  p_Var6 = auVar11._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var6) {
LAB_00397fa8:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var6 < (__shared_weak_count *)0x17) {
    pvVar7 = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)(auVar11._8_4_ << 1));
    if (p_Var6 != (__shared_weak_count *)0x0) goto LAB_00397d38;
  }
  else {
    pvVar7 = operator_new((ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0);
    local_98 = (ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0 | 1;
    local_90 = p_Var6;
    local_88 = pvVar7;
LAB_00397d38:
    memcpy(pvVar7,auVar11._0_8_,(size_t)p_Var6);
  }
  *(__shared_weak_count *)((long)pvVar7 + (long)p_Var6) = (__shared_weak_count)0x0;
  pvVar7 = (void *)((ulong)&local_98 | 1);
  if ((local_98 & 1) != 0) {
    pvVar7 = local_88;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] room entity count: %d",pvVar7,(ulong)((long)local_78 - (long)local_80) >> 2);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  uVar1 = (long)local_78 - (long)local_80;
  if ((uVar1 == 0) || ((int)(uVar1 >> 2) < 1)) {
    bVar9 = 0;
    bVar10 = 0;
  }
  else {
    uVar8 = 0;
    bVar10 = 0;
    bVar9 = 0;
    do {
      plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x18) + 0x140))();
      if ((ulong)((long)local_78 - (long)local_80 >> 2) <= uVar8) {
LAB_00397fa0:
        std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
        goto LAB_00397fa8;
      }
      (**(code **)(*plVar4 + 0x150))(&local_98,plVar4,*(undefined4 *)((long)local_80 + uVar8 * 4));
      if ((local_98 != 0) && (*(long *)(local_98 + 0x38) != *(long *)(local_98 + 0x30))) {
        bVar10 = bVar10 | *(long *)(local_98 + 0x20) != *(long *)(local_98 + 0x18);
      }
      if ((ulong)((long)local_78 - (long)local_80 >> 2) <= uVar8) {
        std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
        goto LAB_00397fa0;
      }
      bVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x1c8))
                        (*(long **)(param_1 + 0x18),*(undefined4 *)((long)local_80 + uVar8 * 4));
      p_Var6 = local_90;
      if ((local_90 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      }
      uVar8 = uVar8 + 1;
      bVar9 = bVar9 | bVar3;
    } while ((uVar1 >> 2 & 0xffffffff) != uVar8);
  }
  local_a8 = "virtual bool OVR::Guardian::GuardianSurfaceMgr::ShouldStartSceneRecovery()";
  uStack_a0 = 0x4a;
  auVar11 = FUN_002e2f90(&local_a8);
  p_Var6 = auVar11._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var6 < (__shared_weak_count *)0x17) {
    pvVar7 = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)(auVar11._8_4_ << 1));
    if (p_Var6 == (__shared_weak_count *)0x0) goto LAB_00397f04;
  }
  else {
    pvVar7 = operator_new((ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0);
    local_98 = (ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0 | 1;
    local_90 = p_Var6;
    local_88 = pvVar7;
  }
  memcpy(pvVar7,auVar11._0_8_,(size_t)p_Var6);
LAB_00397f04:
  *(__shared_weak_count *)((long)pvVar7 + (long)p_Var6) = (__shared_weak_count)0x0;
  pvVar7 = (void *)((ulong)&local_98 | 1);
  if ((local_98 & 1) != 0) {
    pvVar7 = local_88;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] roomEntityExists: %d, roomEntityTracked: %d",pvVar7,uVar1 != 0,bVar9 & 1);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar10 & (bVar9 ^ 0xff) & uVar1 != 0;
}

