// libguardian.so  00384624  depth=0
// calls GetSurfaceTypeAttributes
// refs "[%s] %s: bound changed from [%i] to [%i]. activeBound_=[%i]. Surface distance is %f, guardian distance is %f"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
// refs "virtual void OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::UpdateCurrentBound()"

void FUN_00384624(long param_1)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  float *pfVar5;
  long lVar6;
  __shared_weak_count *p_Var7;
  uint uVar8;
  void *pvVar9;
  float fVar10;
  undefined1 auVar11 [16];
  char *local_a8;
  undefined8 uStack_a0;
  long *local_98;
  __shared_weak_count *local_90;
  void *local_88;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = *(uint *)(param_1 + 0x30);
  (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(&local_98);
  pfVar5 = (float *)(**(code **)(*local_98 + 0x78))();
  p_Var7 = local_90;
  fVar10 = *pfVar5;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  iVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x488))();
  uVar8 = (uint)(0.0 < fVar10);
  if ((0 < iVar4) && (0.0 < *(float *)(param_1 + 0x34))) {
    (**(code **)(**(long **)(param_1 + 8) + 0x140))
              (*(long **)(param_1 + 8),*(undefined4 *)(param_1 + 0x38));
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_98);
    uVar8 = (uint)local_88;
  }
  *(uint *)(param_1 + 0x30) = uVar8;
  if (((0.0 < fVar10) && (*(int *)(param_1 + 0x44) == 1)) && (*(int *)(param_1 + 0x3c) == 1)) {
    uVar8 = 1;
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  if (*PTR_DAT_00522f70 != '\0') {
    pcVar1 = "SINGLE_SPACE";
    if (*(int *)(param_1 + 0x44) != 1) {
      pcVar1 = "MULTI_SPACE";
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,"[%s] [%s]: currentBound_ = [%i]","mr_surface_key",pcVar1,uVar8);
    uVar8 = *(uint *)(param_1 + 0x30);
  }
  if (uVar2 == uVar8) goto LAB_0038486c;
  local_a8 = 
  "virtual void OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::UpdateCurrentBound()";
  uStack_a0 = 0x57;
  auVar11 = FUN_002e2f90(&local_a8);
  p_Var7 = auVar11._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var7 < (__shared_weak_count *)0x17) {
    pvVar9 = (void *)((ulong)&local_98 | 1);
    local_98 = (long *)CONCAT71(local_98._1_7_,(char)(auVar11._8_4_ << 1));
    if (p_Var7 != (__shared_weak_count *)0x0) goto LAB_003847e8;
  }
  else {
    pvVar9 = operator_new((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0);
    local_98 = (long *)((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0 | 1);
    local_90 = p_Var7;
    local_88 = pvVar9;
LAB_003847e8:
    memcpy(pvVar9,auVar11._0_8_,(size_t)p_Var7);
  }
  *(__shared_weak_count *)((long)pvVar9 + (long)p_Var7) = (__shared_weak_count)0x0;
  pvVar9 = (void *)((ulong)&local_98 | 1);
  if (((ulong)local_98 & 1) != 0) {
    pvVar9 = local_88;
  }
  FUN_002d140c((double)*(float *)(param_1 + 0x34),(double)fVar10,4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
               ,
               "[%s] %s: bound changed from [%i] to [%i]. activeBound_=[%i]. Surface distance is %f, guardian distance is %f"
               ,"mr_surface_key",pvVar9,uVar2,*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x3c));
  if (((ulong)local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  (**(code **)(**(long **)(param_1 + 0x28) + 0x238))();
LAB_0038486c:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

