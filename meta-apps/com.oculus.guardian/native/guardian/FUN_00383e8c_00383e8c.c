// libguardian.so  00383e8c  depth=0
// refs "GuardianSurfaceDistanceCalculationMgr::CalculateSurfaceMarkerDistance: we have surface %u with no marker polygon."
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"

void FUN_00383e8c(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ce380(&local_50,param_2 + 0x68);
  if (local_48 == local_50) {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "GuardianSurfaceDistanceCalculationMgr::CalculateSurfaceMarkerDistance: we have surface %u with no marker polygon."
                 ,*(undefined4 *)(param_2 + 0x30));
  }
  else {
    local_58 = 0x7f7fffff;
    uStack_54 = 0x7f7fffff;
    local_5c = 0xff7fffff;
    FUN_00383f74(param_1,&local_50,&uStack_54,&local_58,&local_5c);
    *(undefined4 *)(param_2 + 0xb8) = local_5c;
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

