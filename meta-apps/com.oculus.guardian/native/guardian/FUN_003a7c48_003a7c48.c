// libguardian.so  003a7c48  depth=0
// calls FUN_003b724c
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "runtimeServiceSDKClient_.SetGuardianSystemState call FAILED"
// refs "runtimeServiceSDKClient_.SetGuardianSystemState response FAILED"

void FUN_003a7c48(long param_1,undefined4 *param_2)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  char local_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_34[0] = '\0';
  local_30 = *param_2;
  uStack_2c = (undefined4)*(undefined8 *)(param_2 + 2);
  uVar2 = FUN_003b724c(param_1 + 0xc640,&local_30,local_34,2,0,0);
  if ((uVar2 & 1) == 0) {
    pcVar3 = "runtimeServiceSDKClient_.SetGuardianSystemState call FAILED";
  }
  else {
    if (local_34[0] != '\0') goto LAB_003a7cc4;
    pcVar3 = "runtimeServiceSDKClient_.SetGuardianSystemState response FAILED";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",pcVar3);
LAB_003a7cc4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

