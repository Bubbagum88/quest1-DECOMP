// libguardian.so  003848fc  depth=0
// refs "GuardianSurfaceDistanceCalculationMgr::SetActiveBoundToCurrentBound - setting active bound to current bound, surfaceid = [%u], activeBound_ = [%i]"
// refs "GuardianSurfaceDistanceCalculationMgr::SetActiveBoundToCurrentBound: active bound set to %i. Active surface ID set to %u."
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"

void FUN_003848fc(long *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  
  *(int *)((long)param_1 + 0x3c) = (int)param_1[6];
  uVar1 = (**(code **)(*param_1 + 0xa8))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "GuardianSurfaceDistanceCalculationMgr::SetActiveBoundToCurrentBound - setting active bound to current bound, surfaceid = [%u], activeBound_ = [%i]"
                 ,(int)param_1[7],*(undefined4 *)((long)param_1 + 0x3c));
    uVar2 = (undefined4)param_1[7];
  }
  *(undefined4 *)(param_1 + 8) = uVar2;
  (**(code **)(*param_1 + 0x28))(0x3ff0000000000000,param_1,1);
  (**(code **)(*(long *)param_1[5] + 0x148))();
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
               ,
               "GuardianSurfaceDistanceCalculationMgr::SetActiveBoundToCurrentBound: active bound set to %i. Active surface ID set to %u."
               ,*(undefined4 *)((long)param_1 + 0x3c),(int)param_1[8]);
  return;
}

