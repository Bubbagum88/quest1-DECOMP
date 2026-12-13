// libguardian.so  00383cbc  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
// refs "void OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::CalculateSurfaceBoundsDistance(GuardianSurfaceMgr::SurfaceMapData &)"

void FUN_00383cbc(undefined8 param_1,long param_2)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined4 local_b4;
  char *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  ulong local_88;
  ulong local_80;
  void *local_78;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ce380(&local_a0,param_2 + 0x38);
  if (local_98 != local_a0) {
    local_88 = CONCAT44(local_88._4_4_,0x7f7fffff);
    local_b4 = 0xff7fffff;
    local_b0 = (char *)CONCAT44(local_b0._4_4_,0x7f7fffff);
    FUN_00383f74(param_1,&local_a0,&local_88,&local_b0,&local_b4);
    *(undefined4 *)(param_2 + 0xb0) = (undefined4)local_88;
    *(undefined4 *)(param_2 + 0xb4) = local_b0._0_4_;
    goto LAB_00383d34;
  }
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_88,*(undefined4 *)(param_2 + 0x34));
  if ((char)local_80 == '\0') goto LAB_00383d34;
  local_b0 = 
  "void OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::CalculateSurfaceBoundsDistance(GuardianSurfaceMgr::SurfaceMapData &)"
  ;
  uStack_a8 = 0x7f;
  auVar4 = FUN_002e2f90(&local_b0);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_00383de8;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_88 = uVar3 | 1;
    local_80 = __n;
    local_78 = pvVar2;
LAB_00383de8:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_88 | 1);
  if ((local_88 & 1) != 0) {
    pvVar2 = local_78;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
               ,"%s: we have utility surface %u with no bound polygon.",pvVar2,
               *(undefined4 *)(param_2 + 0x30));
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
LAB_00383d34:
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

