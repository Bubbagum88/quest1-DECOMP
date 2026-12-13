// libguardian.so  00317b70  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"

void FUN_00317b70(long param_1)

{
  long lVar1;
  undefined1 auStack_40 [8];
  long *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00317c04(auStack_40,*(undefined8 *)(param_1 + 0x40),
               "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0x3f);
  if (*(long *)(param_1 + 0x48) != 0) {
    (**(code **)(*local_38 + 0xb0))();
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  FUN_00317c80(auStack_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

