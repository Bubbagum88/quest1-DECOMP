// libguardian.so  00312cf4  depth=0
// refs "GuardianInput::getRemoteType: Unrecognized controller modelId. Guardian might be running with a newer controller model"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"

undefined8 FUN_00312cf4(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  long local_48;
  long local_40;
  undefined8 local_38;
  code *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((long *)*param_1 == (long *)0x0) {
    uVar5 = 0xe;
  }
  else {
    (**(code **)(*(long *)*param_1 + 8))(&local_48);
    if (local_40 != 0) {
      lVar3 = local_40 * 0xb8;
      piVar4 = (int *)(local_48 + 8);
      do {
        iVar1 = *piVar4;
        if (iVar1 - 4000U < 1000) {
          uVar5 = 2;
          goto LAB_00312db8;
        }
        if (iVar1 - 6000U < 1000) {
          uVar5 = 4;
          goto LAB_00312db8;
        }
        if (iVar1 - 7000U < 1000) {
          uVar5 = 8;
          goto LAB_00312db8;
        }
        lVar3 = lVar3 + -0xb8;
        piVar4 = piVar4 + 0x2e;
      } while (lVar3 != 0);
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::getRemoteType: Unrecognized controller modelId. Guardian might be running with a newer controller model"
                );
    uVar5 = 0xe;
LAB_00312db8:
    if (local_30 != (code *)0x0) {
      (*local_30)(local_48,local_40,local_38);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

