/* 00010918  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_0001219c)((int)&DAT_00010924 + DAT_00010924);
  return;
}



/* 00010928  FUN_00010928 */

void FUN_00010928(void)

{
  return;
}



/* 0001092c  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 0001096c  JNI_OnLoad */

undefined4 JNI_OnLoad(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  
  uVar3 = 0x10006;
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,&local_54,0x10006);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_54 + 0x18))(local_54,DAT_00010a0c + 0x10996);
    if ((iVar1 != 0) && (iVar2 = (**(code **)(*local_54 + 0x390))(local_54), iVar2 == 0)) {
      local_50 = *(undefined8 *)(DAT_00010a10 + 0x109b6);
      uStack_48 = *(undefined8 *)(DAT_00010a10 + 0x109be);
      uStack_1c = *(undefined8 *)(DAT_00010a10 + 0x109ea);
      local_40 = *(undefined8 *)(DAT_00010a10 + 0x109c6);
      uStack_38 = *(undefined8 *)(DAT_00010a10 + 0x109ce);
      local_30 = *(undefined8 *)(DAT_00010a10 + 0x109d6);
      uStack_28 = (undefined4)*(undefined8 *)(DAT_00010a10 + 0x109de);
      local_24 = (undefined4)*(undefined8 *)(DAT_00010a10 + 0x109e2);
      uStack_20 = (undefined4)((ulonglong)*(undefined8 *)(DAT_00010a10 + 0x109e2) >> 0x20);
      iVar1 = (**(code **)(*local_54 + 0x35c))(local_54,iVar1,&local_50,5);
      if (iVar1 != 0) {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
  }
  return 0xffffffff;
}



/* 00010a14  FUN_00010a14 */

void FUN_00010a14(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char *__s;
  size_t __n;
  void *__dest;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r2;
  int *piVar5;
  undefined4 extraout_r3;
  int *piVar6;
  uint uVar7;
  size_t unaff_r7;
  char cVar8;
  undefined4 local_30;
  undefined4 local_2c;
  size_t local_28;
  void *local_24;
  
  __s = (char *)(**(code **)(*param_1 + 0x2a4))(param_1,param_4,0);
  __n = strlen(__s);
  if (__n < 0xfffffff0) {
    if (__n < 0xb) {
      local_2c = CONCAT31(local_2c._1_3_,(char)(__n << 1));
      __dest = (void *)((int)&local_2c + 1);
      pvVar2 = __dest;
      if (__n == 0) goto LAB_00010a72;
    }
    else {
      uVar7 = __n + 0x10 & 0xfffffff0;
      __dest = (void *)__wrap__Znwj(uVar7);
      local_2c = uVar7 + 1;
      pvVar2 = __dest;
      local_28 = __n;
      local_24 = __dest;
    }
  }
  else {
    pvVar2 = (void *)std::__ndk1::__basic_string_common<true>::__throw_length_error();
    cVar8 = (int)(local_2c << 0x1f) < 0;
    if (local_2c << 0x1f != 0) {
      __wrap__ZdlPv(local_24);
    }
    __dest = (void *)__wrap__Unwind_Resume(pvVar2);
    __n = unaff_r7;
    if (cVar8 == '\0') {
      piVar3 = (int *)**(undefined4 **)(DAT_00010b60 + 0x10ad2);
      piVar6 = (int *)(*(undefined4 **)(DAT_00010b60 + 0x10ad2))[1];
      if (piVar6 != (int *)0x0) {
        piVar5 = piVar6 + 1;
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
      }
      (**(code **)(*piVar3 + 8))
                (piVar3,extraout_r2,extraout_r3,local_30,local_30,local_2c,local_28,pvVar2,param_1);
      if (piVar6 != (int *)0x0) {
        piVar3 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 0) {
          (**(code **)(*piVar6 + 8))(piVar6);
          std::__ndk1::__shared_weak_count::__release_weak();
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x00010b16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)0x10abf)();
      return;
    }
  }
  memcpy(__dest,__s,__n);
  __dest = pvVar2;
LAB_00010a72:
  *(undefined1 *)((int)__dest + __n) = 0;
  oculus::qplservice::QplServiceClientImpl::Init(param_1,param_3,&local_2c);
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  (**(code **)(*param_1 + 0x2a8))(param_1,param_4,__s);
  return;
}



/* 00010b64  FUN_00010b64 */

void FUN_00010b64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)**(undefined4 **)(DAT_00010c00 + 0x10b76);
  piVar5 = (int *)(*(undefined4 **)(DAT_00010c00 + 0x10b76))[1];
  if (piVar5 != (int *)0x0) {
    piVar4 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  (**(code **)(*piVar2 + 0xc))(piVar2,param_3,param_4,param_5,param_7,param_8);
  if (piVar5 != (int *)0x0) {
    piVar2 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}



/* 00010c04  FUN_00010c04 */

void FUN_00010c04(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  void *pvVar4;
  undefined4 uVar5;
  char *__s;
  int *piVar6;
  int iVar7;
  undefined4 extraout_r2;
  size_t __n;
  undefined4 extraout_r3;
  int *unaff_r4;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined4 local_7c;
  size_t local_78;
  void *local_74;
  undefined4 local_70;
  size_t local_6c;
  void *local_68;
  int *piStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 0x2a4))(param_1,param_4,0);
  piVar10 = (int *)**(undefined4 **)(iRam00010d4c + 0x10c26);
  piVar8 = (int *)(*(undefined4 **)(iRam00010d4c + 0x10c26))[1];
  if (piVar8 != (int *)0x0) {
    piVar11 = piVar8 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
  }
  sVar3 = strlen(pcVar2);
  if (sVar3 < 0xfffffff0) {
    if (sVar3 < 0xb) {
      local_30 = CONCAT31(local_30._1_3_,(char)(sVar3 << 1));
      pvVar4 = (void *)((int)&local_30 + 1);
      if (sVar3 == 0) goto LAB_00010c8e;
    }
    else {
      uVar9 = sVar3 + 0x10 & 0xfffffff0;
      pvVar4 = (void *)__wrap__Znwj(uVar9);
      local_30 = uVar9 | 1;
      local_2c = sVar3;
      local_28 = pvVar4;
    }
    memcpy(pvVar4,pcVar2,sVar3);
LAB_00010c8e:
    *(undefined1 *)((int)pvVar4 + sVar3) = 0;
    (**(code **)(*piVar10 + 0x10))(piVar10,param_3,&local_30,param_5);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    if (piVar8 != (int *)0x0) {
      piVar10 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar7 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    (**(code **)(*param_1 + 0x2a8))(param_1,param_4,pcVar2);
    return;
  }
  uVar5 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  piStack_64 = unaff_r4;
  if (piVar8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    piVar10 = piVar8 + 1;
    do {
      ExclusiveAccess(piVar10);
      iVar7 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar8 + 8))(piVar8);
      std::__ndk1::__shared_weak_count::__release_weak();
      piStack_64 = piVar8;
    }
  }
  piVar8 = (int *)__wrap__Unwind_Resume(uVar5);
  iStack_5c = (int)piStack_64 >> 0x15;
  uStack_60 = uVar5;
  pcVar2 = (char *)(**(code **)(*piVar8 + 0x2a4))(piVar8,extraout_r3,0);
  __s = (char *)(**(code **)(*piVar8 + 0x2a4))(piVar8,local_40,0);
  piVar11 = (int *)**(undefined4 **)(iRam00010f50 + 0x10d82);
  piVar10 = (int *)(*(undefined4 **)(iRam00010f50 + 0x10d82))[1];
  if (piVar10 != (int *)0x0) {
    piVar6 = piVar10 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  sVar3 = strlen(pcVar2);
  if (0xffffffef < sVar3) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    goto LAB_00010ee6;
  }
  if (sVar3 < 0xb) {
    local_70 = CONCAT31(local_70._1_3_,(char)(sVar3 << 1));
    pvVar4 = (void *)((int)&local_70 + 1);
    if (sVar3 != 0) goto LAB_00010df6;
  }
  else {
    uVar9 = sVar3 + 0x10 & 0xfffffff0;
    pvVar4 = (void *)__wrap__Znwj(uVar9);
    local_70 = uVar9 | 1;
    local_6c = sVar3;
    local_68 = pvVar4;
LAB_00010df6:
    memcpy(pvVar4,pcVar2,sVar3);
  }
  *(undefined1 *)((int)pvVar4 + sVar3) = 0;
  sVar3 = strlen(__s);
  if (0xffffffef < sVar3) {
LAB_00010ee6:
    uVar5 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_7c & 1) != 0) {
      __wrap__ZdlPv(local_74);
    }
    if ((local_70 & 1) != 0) {
      __wrap__ZdlPv(local_68);
    }
    if (piVar10 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      piVar8 = piVar10 + 1;
      do {
        ExclusiveAccess(piVar8);
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar12 = __wrap__Unwind_Resume(uVar5);
    iVar7 = (int)((ulonglong)uVar12 >> 0x20);
    __wrap___cxa_begin_catch((int)uVar12,iVar7,iVar7 >> 0x10);
    uVar12 = __wrap__ZSt9terminatev();
    memcpy((void *)uVar12,(void *)((ulonglong)uVar12 >> 0x20),__n);
    return;
  }
  if (sVar3 < 0xb) {
    local_7c = CONCAT31(local_7c._1_3_,(char)(sVar3 << 1));
    pvVar4 = (void *)((int)&local_7c + 1);
    if (sVar3 == 0) goto LAB_00010e50;
  }
  else {
    uVar9 = sVar3 + 0x10 & 0xfffffff0;
    pvVar4 = (void *)__wrap__Znwj(uVar9);
    local_7c = uVar9 | 1;
    local_78 = sVar3;
    local_74 = pvVar4;
  }
  memcpy(pvVar4,__s,sVar3);
LAB_00010e50:
  *(undefined1 *)((int)pvVar4 + sVar3) = 0;
  (**(code **)(*piVar11 + 0x14))(piVar11,extraout_r2,&local_70,&local_7c,local_3c);
  if ((local_7c & 1) != 0) {
    __wrap__ZdlPv(local_74);
  }
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if (piVar10 != (int *)0x0) {
    piVar11 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar7 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  (**(code **)(*piVar8 + 0x2a8))(piVar8,extraout_r3,pcVar2);
  (**(code **)(*piVar8 + 0x2a8))(piVar8,local_40,__s);
  return;
}



/* 00010f5c  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 00010f6c  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 00010fe0  strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strlen_000121ac)(__s);
  return sVar1;
}



/* 00010ff0  __wrap__Znwj */

void __wrap__Znwj(void)

{
  (*(code *)PTR___wrap__Znwj_000121b0)();
  return;
}



/* 00011000  Init */

void oculus::qplservice::QplServiceClientImpl::Init(void)

{
  (*(code *)PTR_Init_000121b4)();
  return;
}



/* 00011010  __wrap__ZdlPv */

void __wrap__ZdlPv(void)

{
  (*(code *)PTR___wrap__ZdlPv_000121b8)();
  return;
}



/* 00011020  __throw_length_error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__basic_string_common<true>::__throw_length_error(void)

{
  (*(code *)PTR___throw_length_error_000121bc)();
  return;
}



/* 00011030  __wrap__Unwind_Resume */

void __wrap__Unwind_Resume(void)

{
  (*(code *)PTR___wrap__Unwind_Resume_000121c0)();
  return;
}



/* 00011040  __release_weak */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__shared_weak_count::__release_weak(void)

{
  (*(code *)PTR___release_weak_000121c4)();
  return;
}



/* 00011050  __wrap___cxa_begin_catch */

void __wrap___cxa_begin_catch(void)

{
  (*(code *)PTR___wrap___cxa_begin_catch_000121c8)();
  return;
}



/* 00011060  __wrap__ZSt9terminatev */

void __wrap__ZSt9terminatev(void)

{
  (*(code *)PTR___wrap__ZSt9terminatev_000121cc)();
  return;
}



/* 00011070  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*DAT_000121d0)(__dest);
  return pvVar1;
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



/* 00014010  Init */

/* WARNING: Control flow encountered bad instruction data */

void oculus::qplservice::QplServiceClientImpl::Init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014014  __throw_length_error */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014018  __release_weak */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__shared_weak_count::__release_weak(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001401c  strlen */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014020  __wrap___cxa_begin_catch */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014024  __wrap__ZdlPv */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZdlPv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014028  __wrap___gxx_personality_v0 */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001402c  __wrap__Unwind_Resume */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Unwind_Resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014030  __wrap__Znwj */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Znwj(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014034  __wrap__ZSt9terminatev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZSt9terminatev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00014038  memcpy */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



