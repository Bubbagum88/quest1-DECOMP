// libguardian.so  003ae190  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"

void FUN_003ae190(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[0x28] != 0) {
    FUN_00317c04(auStack_50,param_1[0x1e],
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x762);
    uVar2 = (**(code **)(*param_1 + 0x220))(param_1);
    FUN_003a9850(local_48,uVar2,param_1[0x28],param_1[0x1f]);
    FUN_00317c80(auStack_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

