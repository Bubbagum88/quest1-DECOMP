// libguardian.so  00384aa8  depth=0
// refs "GuardianSurfaceDistanceCalculationMgr::GetActiveSurfaceDistance: surface %i does not exist in map."
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"

undefined4 FUN_00384aa8(long param_1)

{
  undefined1 auVar1 [16];
  
  if (*(int *)(param_1 + 0x40) != -1) {
    auVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x478))();
    if ((auVar1._8_8_ & 0xff) != 0) {
      return *(undefined4 *)(auVar1._0_8_ + 0xb0);
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "GuardianSurfaceDistanceCalculationMgr::GetActiveSurfaceDistance: surface %i does not exist in map."
                 ,*(undefined4 *)(param_1 + 0x40));
  }
  return 0xff7fffff;
}

