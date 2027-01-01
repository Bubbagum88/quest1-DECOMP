// libqplserviceclientjni decompiled by Ghidra; functions in address order

// ==== 00010918  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_0001219c)((int)&DAT_00010924 + DAT_00010924);
  return;
}


// ==== 00010928  FUN_00010928  size=4

void FUN_00010928(void)

{
  return;
}


// ==== 0001096c  JNI_OnLoad  size=152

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


// ==== 00010a14  FUN_00010a14  size=170

void FUN_00010a14(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  size_t __n;
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_2c;
  size_t local_28;
  void *local_24;
  
  __s = (char *)(**(code **)(*param_1 + 0x2a4))(param_1,param_4,0);
  __n = strlen(__s);
  if (0xffffffef < __n) {
    uVar1 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_2c & 1) != 0) {
      operator_delete(local_24);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar1);
  }
  if (__n < 0xb) {
    local_2c = CONCAT31(local_2c._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_2c + 1);
    if (__n == 0) goto LAB_00010a72;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffff0;
    __dest = operator_new(uVar2);
    local_2c = uVar2 + 1;
    local_28 = __n;
    local_24 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00010a72:
  *(undefined1 *)((int)__dest + __n) = 0;
  oculus::qplservice::QplServiceClientImpl::Init(param_1,param_3,&local_2c);
  if ((local_2c & 1) != 0) {
    operator_delete(local_24);
  }
  (**(code **)(*param_1 + 0x2a8))(param_1,param_4,__s);
  return;
}


// ==== 00010b64  FUN_00010b64  size=118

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


// ==== 00010c04  FUN_00010c04  size=326

void FUN_00010c04(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  char *__s;
  int *piVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  __s = (char *)(**(code **)(*param_1 + 0x2a4))(param_1,param_4,0);
  piVar7 = (int *)**(undefined4 **)(DAT_00010d4c + 0x10c26);
  piVar5 = (int *)(*(undefined4 **)(DAT_00010d4c + 0x10c26))[1];
  if (piVar5 != (int *)0x0) {
    piVar2 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  __n = strlen(__s);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_30 & 1) != 0) {
      operator_delete(local_28);
    }
    if (piVar5 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      piVar7 = piVar5 + 1;
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_30 = CONCAT31(local_30._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_30 + 1);
    if (__n == 0) goto LAB_00010c8e;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffff0;
    __dest = operator_new(uVar6);
    local_30 = uVar6 | 1;
    local_2c = __n;
    local_28 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00010c8e:
  *(undefined1 *)((int)__dest + __n) = 0;
  (**(code **)(*piVar7 + 0x10))(piVar7,param_3,&local_30,param_5,param_7,param_8);
  if ((local_30 & 1) != 0) {
    operator_delete(local_28);
  }
  if (piVar5 != (int *)0x0) {
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  (**(code **)(*param_1 + 0x2a8))(param_1,param_4,__s);
  return;
}


// ==== 00010d50  FUN_00010d50  size=504

void FUN_00010d50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  char *__s;
  char *__s_00;
  int *piVar2;
  size_t sVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_3c;
  size_t local_38;
  void *local_34;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  __s = (char *)(**(code **)(*param_1 + 0x2a4))(param_1,param_4,0);
  __s_00 = (char *)(**(code **)(*param_1 + 0x2a4))(param_1,param_5,0);
  piVar9 = (int *)**(undefined4 **)(DAT_00010f50 + 0x10d82);
  piVar8 = (int *)(*(undefined4 **)(DAT_00010f50 + 0x10d82))[1];
  if (piVar8 != (int *)0x0) {
    piVar2 = piVar8 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  sVar3 = strlen(__s);
  if (0xffffffef < sVar3) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    goto LAB_00010ee6;
  }
  if (sVar3 < 0xb) {
    local_30 = CONCAT31(local_30._1_3_,(char)(sVar3 << 1));
    pvVar4 = (void *)((int)&local_30 + 1);
    if (sVar3 != 0) goto LAB_00010df6;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffff0;
    pvVar4 = operator_new(uVar7);
    local_30 = uVar7 | 1;
    local_2c = sVar3;
    local_28 = pvVar4;
LAB_00010df6:
    memcpy(pvVar4,__s,sVar3);
  }
  *(undefined1 *)((int)pvVar4 + sVar3) = 0;
  sVar3 = strlen(__s_00);
  if (0xffffffef < sVar3) {
LAB_00010ee6:
    uVar5 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_3c & 1) != 0) {
      operator_delete(local_34);
    }
    if ((local_30 & 1) != 0) {
      operator_delete(local_28);
    }
    if (piVar8 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      piVar9 = piVar8 + 1;
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  if (sVar3 < 0xb) {
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar3 << 1));
    pvVar4 = (void *)((int)&local_3c + 1);
    if (sVar3 == 0) goto LAB_00010e50;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffff0;
    pvVar4 = operator_new(uVar7);
    local_3c = uVar7 | 1;
    local_38 = sVar3;
    local_34 = pvVar4;
  }
  memcpy(pvVar4,__s_00,sVar3);
LAB_00010e50:
  *(undefined1 *)((int)pvVar4 + sVar3) = 0;
  (**(code **)(*piVar9 + 0x14))(piVar9,param_3,&local_30,&local_3c,param_6);
  if ((local_3c & 1) != 0) {
    operator_delete(local_34);
  }
  if ((local_30 & 1) != 0) {
    operator_delete(local_28);
  }
  if (piVar8 != (int *)0x0) {
    piVar9 = piVar8 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar6 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar8 + 8))(piVar8);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  (**(code **)(*param_1 + 0x2a8))(param_1,param_4,__s);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_5,__s_00);
  return;
}


