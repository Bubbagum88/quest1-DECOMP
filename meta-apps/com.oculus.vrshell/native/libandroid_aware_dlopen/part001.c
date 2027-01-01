// libandroid_aware_dlopen decompiled by Ghidra; functions in address order

// ==== 00010628  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00011970)((int)&DAT_00010634 + DAT_00010634);
  return;
}


// ==== 00010638  FUN_00010638  size=4

void FUN_00010638(void)

{
  return;
}


// ==== 0001067c  android_aware_dlopen  size=140

void android_aware_dlopen(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = DAT_000106f4;
  piVar3 = (int *)(DAT_000106f4 + 0x1068a);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_000106f4 + 0x1068e) & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(DAT_000106f4 + 0x1068e), iVar2 != 0)) {
    iVar2 = FUN_000106f8();
    *piVar3 = iVar2;
    __cxa_guard_release(iVar1 + 0x1068e);
  }
  iVar1 = *piVar3;
  if (iVar1 < 0x1d) {
    if (iVar1 < 0x18) {
      (*(code *)PTR_error_aware_dlopen_00011984)(param_1,param_2);
      return;
    }
    (*(code *)PTR_force_dlopen_00011980)(param_1,param_2);
    return;
  }
  (*(code *)PTR_android_linker_dlopen_0001197c)(param_1,param_2);
  return;
}


// ==== 000106f8  FUN_000106f8  size=86

void FUN_000106f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char acStack_70 [92];
  int local_14;
  
  iVar1 = DAT_00010760;
  piVar4 = *(int **)(DAT_0001075c + 0x10704);
  local_14 = *piVar4;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00010760 + 0x1070e) & 1) == 0) {
    iVar3 = DAT_00010760 + 0x1070e;
    iVar2 = __cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      __system_property_get(DAT_00010764 + 0x1073a,acStack_70);
      iVar2 = atoi(acStack_70);
      *(int *)(iVar1 + 0x1070a) = iVar2;
      __cxa_guard_release(iVar3);
    }
  }
  if (*piVar4 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined4 *)(iVar1 + 0x1070a));
  }
  return;
}


