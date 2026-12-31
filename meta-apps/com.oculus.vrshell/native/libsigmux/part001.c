/* 000105e0  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00011c90)((int)&DAT_000105ec + DAT_000105ec);
  return;
}



/* 000105f0  FUN_000105f0 */

void FUN_000105f0(void)

{
  return;
}



/* 000105f4  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 00010634  FUN_00010634 */

undefined4 FUN_00010634(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return 0;
}



/* 0001063e  FUN_0001063e */

uint FUN_0001063e(int *param_1)

{
  bool bVar1;
  uint uVar2;
  
  if (*param_1 < 0) {
    uVar2 = 0;
    do {
      uVar2 = ~uVar2 & 1;
    } while (param_1[uVar2] < 0);
    param_1 = param_1 + uVar2;
  }
  else {
    uVar2 = 0;
  }
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  DataMemoryBarrier(0x1b);
  return uVar2;
}



/* 00010674  FUN_00010674 */

void FUN_00010674(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + param_2 * 4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 == -0x7fffffff) {
    syscall(0xf0,piVar3,1,0x7fffffff,0,0,0);
    return;
  }
  return;
}



/* 000106b4  FUN_000106b4 */

void FUN_000106b4(void)

{
  return;
}



/* 000106b8  FUN_000106b8 */

int FUN_000106b8(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint local_2c;
  ulong local_28;
  
  iVar2 = DAT_000108a8;
  piVar3 = (int *)(DAT_000108a8 + 0x106ce);
  local_38 = param_1;
  uStack_34 = param_2;
  uStack_30 = param_3;
  local_2c = FUN_0001063e(piVar3);
  iVar10 = *(int *)(iVar2 + 0x108e6);
  iVar8 = 0;
  if (((param_4 & 1) != 0) && (iVar10 != iVar2 + 0x108e2)) {
    iVar6 = iVar10;
    do {
      if (((*(byte *)(iVar6 + 0x14) & 1) == 0) &&
         (iVar8 = sigismember((sigset_t *)(iVar6 + 8),param_1), iVar8 == 1)) {
        iVar8 = (**(code **)(iVar6 + 0xc))(&local_38,*(undefined4 *)(iVar6 + 0x10));
        if (iVar8 != 0) break;
      }
      else {
        iVar8 = 0;
      }
      iVar6 = *(int *)(iVar6 + 4);
    } while (iVar6 != iVar2 + 0x108e2);
  }
  if ((((int)(param_4 << 0x1e) < 0) && (iVar8 == 0)) && (iVar10 != iVar2 + 0x108e2)) {
    do {
      if (((*(byte *)(iVar10 + 0x14) & 1) == 0) ||
         (iVar8 = sigismember((sigset_t *)(iVar10 + 8),param_1), iVar8 != 1)) {
        iVar8 = 0;
      }
      else {
        iVar8 = (**(code **)(iVar10 + 0xc))(&local_38,*(undefined4 *)(iVar10 + 0x10));
        if (iVar8 != 0) break;
      }
      iVar10 = *(int *)(iVar10 + 4);
    } while (iVar10 != iVar2 + 0x108e2);
  }
  if ((-1 < (int)(param_4 << 0x1d)) || (iVar8 != 0)) {
    FUN_00010674((int)piVar3,local_2c);
    return iVar8;
  }
  piVar5 = *(int **)(iVar2 + param_1 * 4 + 0x106da);
  DataMemoryBarrier(0x1b);
  pcVar4 = (code *)*piVar5;
  uVar9 = piVar5[1];
  iVar8 = piVar5[2];
  pcVar7 = pcVar4;
  if (iVar8 < 0) {
    ExclusiveAccess(piVar5);
    pcVar7 = (code *)*piVar5;
    if (pcVar7 == pcVar4) {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
      if (!bVar1) goto LAB_000107bc;
      *piVar5 = 0;
      bVar1 = true;
    }
    else {
      ClearExclusiveLocal();
LAB_000107bc:
      bVar1 = false;
    }
    piVar5[2] = piVar5[2] & 0x7fffffff;
    if (bVar1) {
      pcVar7 = pcVar4;
    }
  }
  FUN_00010674((int)piVar3,local_2c);
  if ((param_1 < 0xc) && ((1 << (param_1 & 0xff) & 0x8d0U) != 0)) {
    FUN_000106b4();
  }
  local_28 = uVar9;
  if (iVar8 << 0x1d < 0) {
    if (pcVar7 != (code *)0x0) {
      if (-1 < iVar8 << 1) {
        sigaddset((sigset_t *)&local_28,param_1);
      }
      sigprocmask(2,(sigset_t *)&local_28,(sigset_t *)0x0);
      (*pcVar7)(param_1,param_2,param_3);
      return 1;
    }
    bVar1 = true;
  }
  else {
    if ((code *)0x1 < pcVar7) {
      if (-1 < iVar8 << 1) {
        sigaddset((sigset_t *)&local_28,param_1);
      }
      sigprocmask(2,(sigset_t *)&local_28,(sigset_t *)0x0);
      (*pcVar7)(param_1);
      return 1;
    }
    bVar1 = pcVar7 == (code *)0x0;
  }
  if ((param_1 < 0xc) && ((1 << (param_1 & 0xff) & 0x8d0U) != 0)) {
LAB_0001087e:
    FUN_00010a78(param_1);
    sigemptyset((sigset_t *)&local_28);
    sigaddset((sigset_t *)&local_28,param_1);
    sigprocmask(1,(sigset_t *)&local_28,(sigset_t *)0x0);
    raise(param_1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (bVar1) {
    if (param_1 != 0x11 && param_1 != 0x1c) goto LAB_0001087e;
    if (param_1 - 0x14 < 3) {
      raise(0x13);
    }
  }
  return 1;
}



/* 000108ac  FUN_000108ac */

void FUN_000108ac(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__errno();
  uVar2 = *puVar1;
  sigprocmask(2,(sigset_t *)(DAT_000108dc + 0x108c8),(sigset_t *)0x0);
  FUN_000106b8(param_1,param_2,param_3,7);
  *puVar1 = uVar2;
  return;
}



/* 000108e0  FUN_000108e0 */

undefined4 FUN_000108e0(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int local_2c [4];
  
  iVar4 = DAT_000109c0;
  iVar6 = DAT_000109c0 + 0x108ee;
  if (*(int *)(DAT_000109c0 + 0x108fa) != 0) {
    iVar1 = FUN_00010634((undefined4 *)(DAT_000109c0 + 0x108f2));
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar4 + 0x108fa) = 0;
  }
  if (0x3f < param_1 - 1) {
    puVar2 = (undefined4 *)__errno();
    *puVar2 = 0x16;
    return 0xffffffff;
  }
  uVar8 = 1 << (param_1 & 7);
  if ((uVar8 & *(byte *)(iVar6 + (param_1 >> 3) + 0x224)) != 0) {
    return 0;
  }
  iVar1 = iVar6 + param_1 * 4;
  pvVar7 = *(void **)(iVar1 + 0x10);
  if (pvVar7 == (void *)0x0) {
    pvVar7 = calloc(1,0x10);
    *(void **)(iVar1 + 0x10) = pvVar7;
    if (pvVar7 == (void *)0x0) {
      return 0xffffffff;
    }
  }
  if (*(int *)(iVar1 + 0x114) == 0) {
    pvVar3 = calloc(1,0x10);
    *(void **)(iVar1 + 0x114) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 0xffffffff;
    }
  }
  pcVar5 = *(code **)(&UNK_00010b0e + iVar4);
  local_2c[0] = DAT_000109c8 + 0x1098a;
  local_2c[1] = 0;
  local_2c[2] = 0x58000004;
  local_2c[3] = 0;
  if (pcVar5 == (code *)0x0) {
    pcVar5 = *(code **)(DAT_000109c4 + 0x1098e);
  }
  iVar4 = (*pcVar5)(param_1,local_2c,pvVar7);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar6 = (param_1 >> 3) + iVar6;
  *(byte *)(iVar6 + 0x224) = *(byte *)(iVar6 + 0x224) | (byte)uVar8;
  FUN_000106b4();
  return 0;
}



/* 000109cc  sigmux_init */

undefined4 sigmux_init(uint param_1)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(DAT_000109ec + 0x109d6);
  pthread_mutex_lock(__mutex);
  uVar1 = FUN_000108e0(param_1);
  pthread_mutex_unlock(__mutex);
  return uVar1;
}



/* 000109f0  sigmux_register */

undefined4 * sigmux_register(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  pthread_mutex_t *__mutex;
  
  piVar2 = (int *)calloc(1,0x18);
  iVar1 = DAT_00010a50;
  if (piVar2 != (int *)0x0) {
    iVar3 = *param_1;
    __mutex = (pthread_mutex_t *)(DAT_00010a50 + 0x10a16);
    piVar2[5] = param_4;
    piVar2[2] = iVar3;
    piVar2[3] = param_2;
    piVar2[4] = param_3;
    pthread_mutex_lock(__mutex);
    puVar4 = *(undefined4 **)(iVar1 + 0x10c32);
    *piVar2 = iVar1 + 0x10c2e;
    piVar2[1] = (int)puVar4;
    *puVar4 = piVar2;
    DataMemoryBarrier(0x1b);
    *(int **)(iVar1 + 0x10c32) = piVar2;
    pthread_mutex_unlock(__mutex);
    return piVar2;
  }
  return (undefined4 *)0x0;
}



/* 00010a54  sigmux_set_real_sigaction */

undefined4 sigmux_set_real_sigaction(undefined4 param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined4 uVar2;
  
  iVar1 = DAT_00010a74;
  __mutex = (pthread_mutex_t *)(DAT_00010a74 + 0x10a5e);
  pthread_mutex_lock(__mutex);
  uVar2 = *(undefined4 *)(iVar1 + 0x10c7e);
  *(undefined4 *)(iVar1 + 0x10c7e) = param_1;
  pthread_mutex_unlock(__mutex);
  return uVar2;
}



/* 00010a78  FUN_00010a78 */

void FUN_00010a78(uint param_1)

{
  int *piVar1;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  
  uStack_18 = 0;
  local_10 = 0;
  local_20 = 0x1000000000000000;
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)__errno(param_1,&local_20,0,8);
    *piVar1 = -param_1;
  }
  return;
}



/* 00010b10  syscall */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_syscall_00011c9c)(__sysno);
  return lVar1;
}



/* 00010b20  sigismember */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigismember(sigset_t *__set,int __signo)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigismember_00011ca0)(__set);
  return iVar1;
}



/* 00010b30  sigaddset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigaddset_00011ca4)(__set);
  return iVar1;
}



/* 00010b40  sigprocmask */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigprocmask_00011ca8)(__how);
  return iVar1;
}



/* 00010b50  raise */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_raise_00011cac)(__sig);
  return iVar1;
}



/* 00010b60  sigemptyset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigemptyset_00011cb0)(__set);
  return iVar1;
}



/* 00010b70  abort */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_00011cb4)();
  return;
}



/* 00010b80  __errno */

void __errno(void)

{
  (*(code *)PTR___errno_00011cb8)();
  return;
}



/* 00010b90  calloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_00011cbc)(__nmemb);
  return pvVar1;
}



/* 00010ba0  pthread_mutex_lock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_lock_00011cc0)(__mutex);
  return iVar1;
}



/* 00010bb0  pthread_mutex_unlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*DAT_00011cc4)(__mutex);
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



/* 0001300c  syscall */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013010  __errno */

/* WARNING: Control flow encountered bad instruction data */

void __errno(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013014  abort */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013018  calloc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001301c  pthread_mutex_lock */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013020  pthread_mutex_unlock */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013024  raise */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013028  sigaction */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001302c  sigaddset */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013030  sigemptyset */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013034  sigismember */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigismember(sigset_t *__set,int __signo)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00013038  sigprocmask */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



