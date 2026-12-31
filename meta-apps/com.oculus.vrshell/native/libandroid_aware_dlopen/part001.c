/* 00010628  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00011970)((int)&DAT_00010634 + DAT_00010634);
  return;
}



/* 00010638  FUN_00010638 */

void FUN_00010638(void)

{
  return;
}



/* 0001063c  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 0001067c  android_aware_dlopen */

void android_aware_dlopen(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = DAT_000106f4;
  piVar3 = (int *)(DAT_000106f4 + 0x1068a);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_000106f4 + 0x1068e) & 1) == 0) &&
     (iVar2 = __wrap___cxa_guard_acquire(DAT_000106f4 + 0x1068e), iVar2 != 0)) {
    iVar2 = FUN_000106f8();
    *piVar3 = iVar2;
    __wrap___cxa_guard_release(iVar1 + 0x1068e);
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



/* 000106f8  FUN_000106f8 */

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
    iVar2 = __wrap___cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      __system_property_get(DAT_00010764 + 0x1073a,acStack_70);
      iVar2 = atoi(acStack_70);
      *(int *)(iVar1 + 0x1070a) = iVar2;
      __wrap___cxa_guard_release(iVar3);
    }
  }
  if (*piVar4 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined4 *)(iVar1 + 0x1070a));
  }
  return;
}



/* 00010810  __wrap___cxa_guard_acquire */

void __wrap___cxa_guard_acquire(void)

{
  (*(code *)PTR___wrap___cxa_guard_acquire_00011988)();
  return;
}



/* 00010820  __wrap___cxa_guard_release */

void __wrap___cxa_guard_release(void)

{
  (*(code *)PTR___wrap___cxa_guard_release_0001198c)();
  return;
}



/* 00010860  __stack_chk_fail */

void __stack_chk_fail(void)

{
  (*(code *)PTR___stack_chk_fail_0001199c)();
  return;
}



/* 00010870  __system_property_get */

void __system_property_get(void)

{
  (*(code *)PTR___system_property_get_000119a0)();
  return;
}



/* 00010880  atoi */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*DAT_000119a4)(__nptr);
  return iVar1;
}



/* 00013000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001300c  android_linker_dlopen */

/* WARNING: Control flow encountered bad instruction data */

void android_linker_dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013010  error_aware_dlopen */

/* WARNING: Control flow encountered bad instruction data */

void error_aware_dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013014  force_dlopen */

/* WARNING: Control flow encountered bad instruction data */

void force_dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013018  __stack_chk_fail */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013020  __system_property_get */

/* WARNING: Control flow encountered bad instruction data */

void __system_property_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013024  atoi */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013028  __wrap___cxa_guard_release */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_release(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001302c  __wrap___cxa_guard_abort */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013030  __wrap___gxx_personality_v0 */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013034  __wrap__Unwind_Resume */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Unwind_Resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013038  __wrap___cxa_guard_acquire */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_acquire(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



