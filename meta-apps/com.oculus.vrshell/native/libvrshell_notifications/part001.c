/* 00010a6c  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_000121f0)((int)&DAT_00010a78 + DAT_00010a78);
  return;
}



/* 00010a7c  FUN_00010a7c */

void FUN_00010a7c(void)

{
  return;
}



/* 00010a80  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 00010ac0  Java_com_oculus_vrshell_notifications_xrsp_XrspStatusHelper_shouldToast */

int Java_com_oculus_vrshell_notifications_xrsp_XrspStatusHelper_shouldToast(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_18;
  int *local_14;
  
  FUN_00010b40((int *)&local_18);
  iVar2 = (**(code **)(*local_18 + 0x10))();
  if (local_14 != (int *)0x0) {
    piVar3 = local_14 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_14 + 8))(local_14);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar2 = iVar2 + -5;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}



/* 00010b40  FUN_00010b40 */

void FUN_00010b40(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_20;
  int *local_1c;
  
  iVar3 = DAT_00010c4c;
  iVar2 = DAT_00010c48;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00010c48 + 0x10b4e) & 1) == 0) {
    iVar7 = DAT_00010c4c + 0x10b7c;
    iVar5 = __wrap___cxa_guard_acquire(iVar7);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar3 + 0x10b80) = 0;
      *(undefined4 *)(iVar3 + 0x10b84) = 0;
      FUN_00010c94(&local_20);
      piVar4 = *(int **)(iVar3 + 0x10b84);
      *(int *)(iVar3 + 0x10b80) = local_20;
      *(int **)(iVar3 + 0x10b84) = local_1c;
      local_20 = 0;
      local_1c = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar6 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
        if (local_1c != (int *)0x0) {
          piVar4 = local_1c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar5 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 0) {
            (**(code **)(*local_1c + 8))(local_1c);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      __cxa_atexit(DAT_00010c50 + 0x10c00,iVar3 + 0x10b80,DAT_00010c54 + 0x10c02);
      __wrap___cxa_guard_release(iVar7);
    }
  }
  iVar3 = *(int *)(iVar2 + 0x10b56);
  *param_1 = *(int *)(iVar2 + 0x10b52);
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  return;
}



/* 00010c94  FUN_00010c94 */

undefined4 * FUN_00010c94(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_1c;
  undefined4 **local_18;
  int **local_14;
  
  iVar2 = DAT_00010d3c;
  piVar3 = (int *)(DAT_00010d3c + 0x10ca0);
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_00010d3c + 0x10ca4) != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    local_1c = piVar3;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00010d3c + 0x10ca4),&local_18,
               (_func_void_void_ptr *)(DAT_00010d40 + 0x10cb8));
  }
  if (*piVar3 != 0) {
    DataMemoryBarrier(0x1b);
    local_1c = piVar3;
    if (*(int *)(iVar2 + 0x10ca4) != -1) {
      local_14 = &local_1c;
      local_18 = &local_14;
      std::__ndk1::__call_once
                ((ulong *)(iVar2 + 0x10ca4),&local_18,
                 (_func_void_void_ptr *)(DAT_00010d44 + 0x10cdc));
    }
    iVar2 = (*(code *)*piVar3)(2,0);
    iVar4 = DAT_00010d48 + 0x10cf2;
    if (iVar2 != 0) {
      *param_1 = iVar2;
      piVar3 = (int *)__wrap__Znwj(0x14);
      iVar1 = DAT_00010d4c;
      param_1[1] = (int)piVar3;
      *piVar3 = iVar1 + 0x10d12;
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3[3] = iVar2;
      piVar3[4] = iVar4;
      return piVar3 + 5;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return (undefined4 *)0x0;
}



/* 00010d50  FUN_00010d50 */

void FUN_00010d50(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined1 **local_18;
  undefined1 *local_14;
  
  puVar2 = (undefined4 *)**(undefined4 **)*param_1;
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_00010d98 + 0x10d5e) != -1) {
    local_14 = auStack_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00010d9c + 0x10d78),&local_18,
               (_func_void_void_ptr *)(DAT_00010da0 + 0x10d7a));
  }
  uVar1 = *(undefined4 *)(DAT_00010da4 + 0x10d84);
  dlerror();
  uVar1 = dlsym(uVar1,DAT_00010da8 + 0x10d90);
  *puVar2 = uVar1;
  return;
}



/* 00010dac  FUN_00010dac */

void FUN_00010dac(void)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)dlsym(0xffffffff,DAT_00010e30 + 0x10dba);
  if ((pcVar1 == (code *)0x0) || (iVar2 = (*pcVar1)(DAT_00010e34 + 0x10dc6), iVar2 == 0)) {
    iVar2 = *(int *)(DAT_00010e40 + 0x10e04);
  }
  else {
    iVar2 = android_dlopen_ext(DAT_00010e38 + 0x10dd8,1);
    *(int *)(DAT_00010e3c + 0x10df8) = iVar2;
  }
  if (iVar2 == 0) {
    iVar2 = dlopen(DAT_00010e44 + 0x10e10,1);
    *(int *)(DAT_00010e48 + 0x10e1a) = iVar2;
    if (iVar2 == 0) {
      __android_log_print(6,DAT_00010e4c + 0x10e26,DAT_00010e50 + 0x10e28);
      return;
    }
  }
  return;
}



/* 00010e54  FUN_00010e54 */

void FUN_00010e54(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 **local_18;
  undefined4 **local_14;
  
  puVar1 = (undefined4 *)(DAT_00010e8c + 0x10e60);
  DataMemoryBarrier(0x1b);
  local_1c = puVar1;
  if (*(int *)(DAT_00010e8c + 0x10e64) != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00010e8c + 0x10e64),&local_18,
               (_func_void_void_ptr *)(DAT_00010e90 + 0x10e78));
  }
  (*(code *)*puVar1)(2,0,param_1);
  return;
}



/* 00010e94  FUN_00010e94 */

void FUN_00010e94(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined1 **local_18;
  undefined1 *local_14;
  
  puVar2 = (undefined4 *)**(undefined4 **)*param_1;
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_00010edc + 0x10ea2) != -1) {
    local_14 = auStack_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00010ee0 + 0x10ebc),&local_18,
               (_func_void_void_ptr *)(DAT_00010ee4 + 0x10ebe));
  }
  uVar1 = *(undefined4 *)(DAT_00010ee8 + 0x10ec8);
  dlerror();
  uVar1 = dlsym(uVar1,DAT_00010eec + 0x10ed4);
  *puVar2 = uVar1;
  return;
}



/* 00010f80  __cxa_atexit */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_000121f4)();
  return;
}



/* 00010fa0  __release_weak */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__shared_weak_count::__release_weak(void)

{
  (*(code *)PTR___release_weak_000121fc)();
  return;
}



/* 00010fd0  __wrap___cxa_guard_acquire */

void __wrap___cxa_guard_acquire(void)

{
  (*(code *)PTR___wrap___cxa_guard_acquire_00012208)();
  return;
}



/* 00010fe0  __wrap___cxa_guard_release */

void __wrap___cxa_guard_release(void)

{
  (*(code *)PTR___wrap___cxa_guard_release_0001220c)();
  return;
}



/* 00011000  __call_once */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__call_once(ulong *param_1,void *param_2,_func_void_void_ptr *param_3)

{
  (*(code *)PTR___call_once_00012214)(param_1);
  return;
}



/* 00011010  __wrap__Znwj */

void __wrap__Znwj(void)

{
  (*(code *)PTR___wrap__Znwj_00012218)();
  return;
}



/* 00011050  dlerror */

void dlerror(void)

{
  (*(code *)PTR_dlerror_00012228)();
  return;
}



/* 00011060  dlsym */

void dlsym(void)

{
  (*(code *)PTR_dlsym_0001222c)();
  return;
}



/* 00011070  android_dlopen_ext */

void android_dlopen_ext(void)

{
  (*(code *)PTR_android_dlopen_ext_00012230)();
  return;
}



/* 00011080  dlopen */

void dlopen(void)

{
  (*(code *)PTR_dlopen_00012234)();
  return;
}



/* 00011090  __android_log_print */

void __android_log_print(void)

{
  (*(code *)PTR___android_log_print_00012238)();
  return;
}



/* 000110b0  ~__shared_weak_count */

void __thiscall std::__ndk1::__shared_weak_count::~__shared_weak_count(__shared_weak_count *this)

{
  (*(code *)PTR____shared_weak_count_00012240)(this);
  return;
}



/* 000110d0  strcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*DAT_00012248)(__s1);
  return iVar1;
}



/* 00014000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001400c  __release_weak */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__shared_weak_count::__release_weak(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014010  __call_once */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__call_once(ulong *param_1,void *param_2,_func_void_void_ptr *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014014  ~__shared_weak_count */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__ndk1::__shared_weak_count::~__shared_weak_count(__shared_weak_count *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001401c  __android_log_print */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014020  android_dlopen_ext */

/* WARNING: Control flow encountered bad instruction data */

void android_dlopen_ext(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014024  dlerror */

/* WARNING: Control flow encountered bad instruction data */

void dlerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014028  dlopen */

/* WARNING: Control flow encountered bad instruction data */

void dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001402c  dlsym */

/* WARNING: Control flow encountered bad instruction data */

void dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014030  strcmp */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014034  __wrap___cxa_begin_catch */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001403c  __wrap___cxa_guard_release */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_release(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014040  __wrap__ZdlPv */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZdlPv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014044  __wrap___cxa_guard_abort */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014048  __wrap___cxa_end_catch */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001404c  __wrap___gxx_personality_v0 */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014050  __wrap__Unwind_Resume */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Unwind_Resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014054  __wrap__Znwj */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Znwj(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014058  __wrap__ZSt9terminatev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZSt9terminatev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001405c  __wrap___cxa_guard_acquire */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_acquire(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014060  __wrap___cxa_rethrow */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_rethrow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



