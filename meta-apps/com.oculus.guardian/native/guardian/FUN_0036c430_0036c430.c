// libguardian.so  0036c430  depth=0
// calls FUN_0036ce2c
// calls FUN_0036d2a0
// calls FUN_0036d724
// refs "GuardianSceneVisualizerObject::BuildOutline unknown mesh type, not building object outline"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObject.cpp"

void FUN_0036c430(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 local_44;
  void *local_40;
  void *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(param_3) {
  case 0:
    FUN_0036d724(param_1 + 0x278,param_2);
    break;
  case 1:
    local_40 = (void *)0x0;
    local_38 = (void *)0x0;
    local_30 = 0;
    FUN_0038c0e4(param_2,&local_40,&local_44);
    FUN_0036d724(local_44,param_1 + 0x100,&local_40);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    break;
  case 2:
    FUN_0036ce2c(param_1 + 0x278,param_2);
    break;
  case 3:
    break;
  case 4:
    FUN_0036d2a0(param_1 + 0x278,param_2);
    break;
  default:
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObject.cpp"
                 ,
                 "GuardianSceneVisualizerObject::BuildOutline unknown mesh type, not building object outline"
                );
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

