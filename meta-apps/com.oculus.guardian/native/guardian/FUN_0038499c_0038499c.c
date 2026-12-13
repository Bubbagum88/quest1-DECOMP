// libguardian.so  0038499c  depth=0
// calls FUN_0038399c
// calls FUN_00383a20
// calls GetSurfaceTypeAttributes
// refs "GuardianSurfaceMgr::SetActiveBoundOnSpaceCreation: active bound set to %i. Active surface ID set to %u."
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"

void FUN_0038499c(long *param_1,int param_2)

{
  long lVar1;
  Guardian aGStack_78 [16];
  undefined4 local_68;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    (**(code **)(*(long *)param_1[1] + 0x490))((long *)param_1[1],param_2);
  }
  FUN_0038399c(param_1);
  FUN_00383a20(param_1);
  FUN_00383af0(param_1);
  (**(code **)(*param_1 + 0x38))(param_1);
  if ((int)param_1[6] == 0) {
    if (param_2 == 0) {
      param_2 = -1;
      local_68 = 1;
    }
    else {
      (**(code **)(*(long *)param_1[1] + 0x140))((long *)param_1[1],param_2);
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78);
    }
    *(undefined4 *)((long)param_1 + 0x3c) = local_68;
    *(int *)(param_1 + 8) = param_2;
    (**(code **)(*(long *)param_1[5] + 0x148))();
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "GuardianSurfaceMgr::SetActiveBoundOnSpaceCreation: active bound set to %i. Active surface ID set to %u."
                 ,*(undefined4 *)((long)param_1 + 0x3c),(int)param_1[8]);
  }
  else {
    (**(code **)(*param_1 + 0x40))(param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

