/* 0001168c  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00013990)((int)&DAT_00011698 + DAT_00011698);
  return;
}



/* 0001169c  FUN_0001169c */

void FUN_0001169c(void)

{
  return;
}



/* 000116a0  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 000116f4  Java_com_oculus_panelapp_debug_ShellDebugPanelApp_nativeCreateInstance */

AndroidPanelApp *
Java_com_oculus_panelapp_debug_ShellDebugPanelApp_nativeCreateInstance
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  AndroidPanelApp *pAVar1;
  
  pAVar1 = (AndroidPanelApp *)__wrap__Znwj(0x90);
  AndroidPanelApp::AndroidPanelApp(pAVar1,param_1,param_2,param_3,param_5,2);
  *(undefined **)pAVar1 = &UNK_0001172a + DAT_00011738;
  return pAVar1;
}



/* 0001173c  Java_com_oculus_panelapp_debug_ShellDebugPanelApp_nativeJNICrashTest */

/* WARNING: Control flow encountered bad instruction data */

void Java_com_oculus_panelapp_debug_ShellDebugPanelApp_nativeJNICrashTest(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x7c))(param_1);
  iVar2 = (**(code **)(*param_1 + 0x84))
                    (param_1,uVar1,DAT_000117d4 + 0x1175c,DAT_000117d8 + 0x1175e);
  iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      FUN_00012530((char *)(DAT_000117e0 + 0x1177e),(char *)(DAT_000117dc + 0x1177c),
                   (char *)(DAT_000117e0 + 0x1177e),0x1e3);
    }
    FUN_000117e8(param_1);
    iVar2 = (**(code **)(*param_1 + 0x3c))(param_1);
    if (iVar2 == 0) {
      return;
    }
    (**(code **)(*param_1 + 0x40))(param_1);
    (**(code **)(*param_1 + 0x44))(param_1);
    src_PanelUtil_JNI__00011808(param_1);
  }
  (**(code **)(*param_1 + 0x40))(param_1);
  (**(code **)(*param_1 + 0x44))(param_1);
  src_PanelUtil_JNI__00011808(param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 000117e8  FUN_000117e8 */

void FUN_000117e8(int *param_1)

{
  (**(code **)(*param_1 + 0xf8))();
  return;
}



/* 00011808  src_PanelUtil_JNI__00011808 */

/* WARNING: Control flow encountered bad instruction data */

void src_PanelUtil_JNI__00011808(int *param_1)

{
  int iVar1;
  undefined4 extraout_r0;
  int iVar2;
  code *pcVar3;
  undefined4 in_cr15;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,iRam000118ec + 0x1181c);
  if (iVar1 == 0) {
    iVar2 = DAT_00011900 + 0x11834;
    FUN_00012530((char *)(DAT_000118fc + 0x11832),(char *)(DAT_000118f8 + 0x11830),
                 (char *)(DAT_000118fc + 0x11832),0x125);
    iVar2 = (**(code **)(*param_1 + 0x1c4))
                      (param_1,0,DAT_00011904 + 0x1184c,DAT_00011908 + 0x1184e,iVar2);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x1c4))
                      (param_1,iVar1,DAT_000118f0 + 0x11864,DAT_000118f4 + 0x11866);
  }
  if (iVar2 == 0) {
    FUN_00012530((char *)(DAT_00011910 + 0x1187c),(char *)(DAT_0001190c + 0x1187a),
                 (char *)(DAT_00011910 + 0x1187c),0x129);
  }
  pcVar3 = *(code **)(*param_1 + 0x84);
  iVar1 = (*pcVar3)(param_1,iVar1,DAT_00011918 + 0x11894,DAT_0001191c + 0x11896);
  if (iVar1 == 0) {
    FUN_00012530((char *)(DAT_00011924 + 0x118aa),(char *)(DAT_00011920 + 0x118a8),
                 (char *)(DAT_00011924 + 0x118aa),0x12d);
    FUN_0001192c(param_1);
    FUN_000117e8(param_1);
    _Exit(10);
  }
  FUN_0001192c(param_1);
  FUN_000117e8(param_1);
  _Exit(10);
  coprocessor_moveto2(0xf,0xf,pcVar3,extraout_r0,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001192c  FUN_0001192c */

void FUN_0001192c(int *param_1)

{
  (**(code **)(*param_1 + 0x1cc))();
  return;
}



/* 0001194c  FUN_0001194c */

undefined4 * FUN_0001194c(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_1c;
  undefined4 **local_18;
  int **local_14;
  
  iVar2 = DAT_000119f4;
  piVar3 = (int *)(DAT_000119f4 + 0x11958);
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_000119f4 + 0x1195c) != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    local_1c = piVar3;
    std::__ndk1::__call_once
              ((ulong *)(DAT_000119f4 + 0x1195c),&local_18,
               (_func_void_void_ptr *)(DAT_000119f8 + 0x11970));
  }
  if (*piVar3 != 0) {
    DataMemoryBarrier(0x1b);
    local_1c = piVar3;
    if (*(int *)(iVar2 + 0x1195c) != -1) {
      local_14 = &local_1c;
      local_18 = &local_14;
      std::__ndk1::__call_once
                ((ulong *)(iVar2 + 0x1195c),&local_18,
                 (_func_void_void_ptr *)(DAT_000119fc + 0x11994));
    }
    iVar2 = (*(code *)*piVar3)(1,0);
    iVar4 = DAT_00011a00 + 0x119aa;
    if (iVar2 != 0) {
      *param_1 = iVar2;
      piVar3 = (int *)__wrap__Znwj(0x14);
      iVar1 = DAT_00011a04;
      param_1[1] = (int)piVar3;
      *piVar3 = iVar1 + 0x119ca;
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



/* 00011a08  FUN_00011a08 */

undefined1 * FUN_00011a08(uint *param_1,char *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  void *pvVar13;
  uint uVar14;
  undefined8 uVar15;
  
  if (*param_2 == '\0') {
LAB_00011a70:
    *(undefined2 *)param_1 = 0;
    return (undefined1 *)0x0;
  }
  piVar4 = (int *)(**(code **)(**(int **)(param_2 + 4) + 8))();
  iVar12 = iRam00011b20 + 0x11a24;
  if (piVar4 == (int *)0x0) goto LAB_00011a70;
  piVar5 = (int *)__wrap__Znwj(0x14);
  iVar3 = iRam00011b24;
  piVar5[4] = iVar12;
  piVar5[2] = 0;
  piVar5[3] = (int)piVar4;
  *piVar5 = iVar3 + 0x11a46;
  pcVar1 = (code *)(piVar5 + 1);
  *(undefined4 *)pcVar1 = 0;
  pcVar6 = (char *)(**(code **)(*piVar4 + 4))(piVar4);
  sVar7 = strlen(pcVar6);
  if (0xffffffef < sVar7) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    __wrap___cxa_begin_catch();
    (*pcVar1)(piVar4);
    uVar9 = __wrap___cxa_rethrow();
    __wrap___cxa_end_catch();
    uVar15 = __wrap__Unwind_Resume(uVar9);
    pcVar6 = (char *)((ulonglong)uVar15 >> 0x20);
    puVar10 = (uint *)uVar15;
    if (*pcVar6 == '\0') {
LAB_00011b90:
      *(undefined2 *)puVar10 = 0;
      return (undefined1 *)0x0;
    }
    puVar11 = (undefined4 *)(**(code **)(**(int **)(pcVar6 + 4) + 8))();
    iVar12 = iRam00011c40 + 0x11b44;
    if (puVar11 == (undefined4 *)0x0) goto LAB_00011b90;
    piVar4 = (int *)__wrap__Znwj(0x14);
    iVar3 = iRam00011c44;
    piVar4[4] = iVar12;
    piVar4[2] = 0;
    piVar4[3] = (int)puVar11;
    *piVar4 = iVar3 + 0x11b66;
    pcVar1 = (code *)(piVar4 + 1);
    *(undefined4 *)pcVar1 = 0;
    pcVar6 = (char *)(**(code **)*puVar11)(puVar11);
    sVar7 = strlen(pcVar6);
    if (0xffffffef < sVar7) {
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
      __wrap___cxa_begin_catch();
      (*pcVar1)(puVar11);
      uVar9 = __wrap___cxa_rethrow();
      __wrap___cxa_end_catch();
      __wrap__Unwind_Resume(uVar9);
      puVar8 = (undefined1 *)__wrap__Znwj(0xc);
      *puVar8 = 0;
      FUN_0001194c((int *)(puVar8 + 4));
      return puVar8;
    }
    if (sVar7 < 0xb) {
      pvVar13 = (void *)((int)puVar10 + 1);
      *(char *)puVar10 = (char)(sVar7 << 1);
      if (sVar7 == 0) goto LAB_00011bba;
    }
    else {
      uVar14 = sVar7 + 0x10 & 0xfffffff0;
      pvVar13 = (void *)__wrap__Znwj(uVar14);
      *puVar10 = uVar14 | 1;
      puVar10[1] = sVar7;
      puVar10[2] = (uint)pvVar13;
    }
    memcpy(pvVar13,pcVar6,sVar7);
LAB_00011bba:
    *(undefined1 *)((int)pvVar13 + sVar7) = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pcVar1);
      puVar8 = *(undefined1 **)pcVar1;
      bVar2 = (bool)hasExclusiveAccess(pcVar1);
    } while (!bVar2);
    *(undefined1 **)pcVar1 = puVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (puVar8 != (undefined1 *)0x0) {
      return puVar8;
    }
    (**(code **)(*piVar4 + 8))(piVar4);
    puVar8 = (undefined1 *)std::__ndk1::__shared_weak_count::__release_weak();
    return puVar8;
  }
  if (sVar7 < 0xb) {
    pvVar13 = (void *)((int)param_1 + 1);
    *(char *)param_1 = (char)(sVar7 << 1);
    if (sVar7 == 0) goto LAB_00011a9a;
  }
  else {
    uVar14 = sVar7 + 0x10 & 0xfffffff0;
    pvVar13 = (void *)__wrap__Znwj(uVar14);
    *param_1 = uVar14 | 1;
    param_1[1] = sVar7;
    param_1[2] = (uint)pvVar13;
  }
  memcpy(pvVar13,pcVar6,sVar7);
LAB_00011a9a:
  *(undefined1 *)((int)pvVar13 + sVar7) = 0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pcVar1);
    puVar8 = *(undefined1 **)pcVar1;
    bVar2 = (bool)hasExclusiveAccess(pcVar1);
  } while (!bVar2);
  *(undefined1 **)pcVar1 = puVar8 + -1;
  DataMemoryBarrier(0x1b);
  if (puVar8 != (undefined1 *)0x0) {
    return puVar8;
  }
  (**(code **)(*piVar5 + 8))(piVar5);
  puVar8 = (undefined1 *)std::__ndk1::__shared_weak_count::__release_weak();
  return puVar8;
}



/* 00011b28  FUN_00011b28 */

undefined1 * FUN_00011b28(uint *param_1,char *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *__s;
  size_t __n;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  void *__dest;
  uint uVar9;
  
  if (*param_2 == '\0') {
LAB_00011b90:
    *(undefined2 *)param_1 = 0;
    return (undefined1 *)0x0;
  }
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 4) + 8))();
  iVar8 = iRam00011c40 + 0x11b44;
  if (puVar4 == (undefined4 *)0x0) goto LAB_00011b90;
  piVar5 = (int *)__wrap__Znwj(0x14);
  iVar3 = iRam00011c44;
  piVar5[4] = iVar8;
  piVar5[2] = 0;
  piVar5[3] = (int)puVar4;
  *piVar5 = iVar3 + 0x11b66;
  pcVar1 = (code *)(piVar5 + 1);
  *(undefined4 *)pcVar1 = 0;
  __s = (char *)(**(code **)*puVar4)(puVar4);
  __n = strlen(__s);
  if (0xffffffef < __n) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    __wrap___cxa_begin_catch();
    (*pcVar1)(puVar4);
    uVar7 = __wrap___cxa_rethrow();
    __wrap___cxa_end_catch();
    __wrap__Unwind_Resume(uVar7);
    puVar6 = (undefined1 *)__wrap__Znwj(0xc);
    *puVar6 = 0;
    FUN_0001194c((int *)(puVar6 + 4));
    return puVar6;
  }
  if (__n < 0xb) {
    __dest = (void *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_00011bba;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar9);
    *param_1 = uVar9 | 1;
    param_1[1] = __n;
    param_1[2] = (uint)__dest;
  }
  memcpy(__dest,__s,__n);
LAB_00011bba:
  *(undefined1 *)((int)__dest + __n) = 0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pcVar1);
    puVar6 = *(undefined1 **)pcVar1;
    bVar2 = (bool)hasExclusiveAccess(pcVar1);
  } while (!bVar2);
  *(undefined1 **)pcVar1 = puVar6 + -1;
  DataMemoryBarrier(0x1b);
  if (puVar6 != (undefined1 *)0x0) {
    return puVar6;
  }
  (**(code **)(*piVar5 + 8))(piVar5);
  puVar6 = (undefined1 *)std::__ndk1::__shared_weak_count::__release_weak();
  return puVar6;
}



/* 00011c48  Java_com_oculus_panelapp_debug_TrackingDebugInfo_nativeCreateInstance */

undefined1 * Java_com_oculus_panelapp_debug_TrackingDebugInfo_nativeCreateInstance(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)__wrap__Znwj(0xc);
  *puVar1 = 0;
  FUN_0001194c((int *)(puVar1 + 4));
  return puVar1;
}



/* 00011c70  Java_com_oculus_panelapp_debug_TrackingDebugInfo_start */

undefined4
Java_com_oculus_panelapp_debug_TrackingDebugInfo_start
          (undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  
  if (*param_3 == '\0') {
    uVar1 = (**(code **)**(undefined4 **)(param_3 + 4))();
    *param_3 = (char)uVar1;
    return uVar1;
  }
  return 1;
}



/* 00011c8a  Java_com_oculus_panelapp_debug_TrackingDebugInfo_stop */

undefined4
Java_com_oculus_panelapp_debug_TrackingDebugInfo_stop
          (undefined4 param_1,undefined4 param_2,byte *param_3)

{
  undefined4 uVar1;
  
  if (*param_3 != 0) {
    uVar1 = (**(code **)(**(int **)(param_3 + 4) + 4))();
    *param_3 = (byte)uVar1 ^ 1;
    return uVar1;
  }
  return 1;
}



/* 00011ca6  Java_com_oculus_panelapp_debug_TrackingDebugInfo_get */

undefined4
Java_com_oculus_panelapp_debug_TrackingDebugInfo_get(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte local_1c;
  undefined1 auStack_1b [7];
  undefined1 *local_14;
  
  FUN_00011a08((uint *)&local_1c,param_3);
  puVar2 = local_14;
  if ((local_1c & 1) == 0) {
    puVar2 = auStack_1b;
  }
  uVar1 = (**(code **)(*param_1 + 0x29c))(param_1,puVar2);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return uVar1;
}



/* 00011cf8  Java_com_oculus_panelapp_debug_TrackingDebugInfo_getType */

undefined4
Java_com_oculus_panelapp_debug_TrackingDebugInfo_getType
          (int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte local_1c;
  undefined1 auStack_1b [7];
  undefined1 *local_14;
  
  FUN_00011b28((uint *)&local_1c,param_3);
  puVar2 = local_14;
  if ((local_1c & 1) == 0) {
    puVar2 = auStack_1b;
  }
  uVar1 = (**(code **)(*param_1 + 0x29c))(param_1,puVar2);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return uVar1;
}



/* 00011da8  FUN_00011da8 */

void FUN_00011da8(void)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)dlsym(0xffffffff,DAT_00011e2c + 0x11db6);
  if ((pcVar1 == (code *)0x0) || (iVar2 = (*pcVar1)(DAT_00011e30 + 0x11dc2), iVar2 == 0)) {
    iVar2 = *(int *)(DAT_00011e3c + 0x11e00);
  }
  else {
    iVar2 = android_dlopen_ext(DAT_00011e34 + 0x11dd4,1);
    *(int *)(DAT_00011e38 + 0x11df4) = iVar2;
  }
  if (iVar2 == 0) {
    iVar2 = dlopen(DAT_00011e40 + 0x11e0c,1);
    *(int *)(DAT_00011e44 + 0x11e16) = iVar2;
    if (iVar2 == 0) {
      __android_log_print(6,DAT_00011e48 + 0x11e22,DAT_00011e4c + 0x11e24);
      return;
    }
  }
  return;
}



/* 00011e50  FUN_00011e50 */

void FUN_00011e50(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 **local_18;
  undefined4 **local_14;
  
  puVar1 = (undefined4 *)(DAT_00011e88 + 0x11e5c);
  DataMemoryBarrier(0x1b);
  local_1c = puVar1;
  if (*(int *)(DAT_00011e88 + 0x11e60) != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00011e88 + 0x11e60),&local_18,
               (_func_void_void_ptr *)(DAT_00011e8c + 0x11e74));
  }
  (*(code *)*puVar1)(1,0,param_1);
  return;
}



/* 00011e90  FUN_00011e90 */

void FUN_00011e90(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined1 **local_18;
  undefined1 *local_14;
  
  puVar2 = (undefined4 *)**(undefined4 **)*param_1;
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_00011ed8 + 0x11e9e) != -1) {
    local_14 = auStack_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00011edc + 0x11eb8),&local_18,
               (_func_void_void_ptr *)(DAT_00011ee0 + 0x11eba));
  }
  uVar1 = *(undefined4 *)(DAT_00011ee4 + 0x11ec4);
  dlerror();
  uVar1 = dlsym(uVar1,DAT_00011ee8 + 0x11ed0);
  *puVar2 = uVar1;
  return;
}



/* 00011f02  FUN_00011f02 */

void FUN_00011f02(int param_1)

{
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0xc));
  return;
}



/* 00011fb4  Java_com_oculus_panelapp_debug_XrspDebugInfo_getState */

undefined4 Java_com_oculus_panelapp_debug_XrspDebugInfo_getState(void)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *local_18;
  int *piStack_14;
  
  FUN_000120a4((int *)&local_18);
  if (local_18 == (int *)0x0) {
    FUN_00012554((char *)(DAT_00012048 + 0x11fdc),(char *)(DAT_0001204c + 0x11fde),extraout_r2,
                 extraout_r3);
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*local_18 + 0x10))();
  }
  if (piStack_14 != (int *)0x0) {
    piVar3 = piStack_14 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*piStack_14 + 8))(piStack_14);
      std::__ndk1::__shared_weak_count::__release_weak();
      return uVar2;
    }
  }
  return uVar2;
}



/* 00012050  Java_com_oculus_panelapp_debug_XrspDebugInfo_getStateAsByteArray */

undefined4 Java_com_oculus_panelapp_debug_XrspDebugInfo_getStateAsByteArray(int *param_1)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *__s;
  
  uVar1 = Java_com_oculus_panelapp_debug_XrspDebugInfo_getState();
  if (uVar1 < 8) {
    __s = *(char **)(DAT_000120a0 + 0x12064 + uVar1 * 4);
  }
  else {
    __s = (char *)(DAT_0001209c + 0x1206e);
  }
  sVar2 = strlen(__s);
  uVar3 = (**(code **)(*param_1 + 0x2c0))(param_1,sVar2);
  (**(code **)(*param_1 + 0x340))(param_1,uVar3,0,sVar2,__s);
  return uVar3;
}



/* 000120a4  FUN_000120a4 */

void FUN_000120a4(int *param_1)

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
  
  iVar3 = DAT_000121b0;
  iVar2 = DAT_000121ac;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_000121ac + 0x120b2) & 1) == 0) {
    iVar7 = DAT_000121b0 + 0x120e0;
    iVar5 = __wrap___cxa_guard_acquire(iVar7);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar3 + 0x120e4) = 0;
      *(undefined4 *)(iVar3 + 0x120e8) = 0;
      FUN_000121f8(&local_20);
      piVar4 = *(int **)(iVar3 + 0x120e8);
      *(int *)(iVar3 + 0x120e4) = local_20;
      *(int **)(iVar3 + 0x120e8) = local_1c;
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
      __cxa_atexit(DAT_000121b4 + 0x12164,iVar3 + 0x120e4,DAT_000121b8 + 0x12166);
      __wrap___cxa_guard_release(iVar7);
    }
  }
  iVar3 = *(int *)(iVar2 + 0x120ba);
  *param_1 = *(int *)(iVar2 + 0x120b6);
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



/* 000121f8  FUN_000121f8 */

undefined4 * FUN_000121f8(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_1c;
  undefined4 **local_18;
  int **local_14;
  
  iVar2 = DAT_000122a0;
  piVar3 = (int *)(DAT_000122a0 + 0x12204);
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_000122a0 + 0x12208) != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    local_1c = piVar3;
    std::__ndk1::__call_once
              ((ulong *)(DAT_000122a0 + 0x12208),&local_18,
               (_func_void_void_ptr *)(DAT_000122a4 + 0x1221c));
  }
  if (*piVar3 != 0) {
    DataMemoryBarrier(0x1b);
    local_1c = piVar3;
    if (*(int *)(iVar2 + 0x12208) != -1) {
      local_14 = &local_1c;
      local_18 = &local_14;
      std::__ndk1::__call_once
                ((ulong *)(iVar2 + 0x12208),&local_18,
                 (_func_void_void_ptr *)(DAT_000122a8 + 0x12240));
    }
    iVar2 = (*(code *)*piVar3)(2,0);
    iVar4 = DAT_000122ac + 0x12256;
    if (iVar2 != 0) {
      *param_1 = iVar2;
      piVar3 = (int *)__wrap__Znwj(0x14);
      iVar1 = DAT_000122b0;
      param_1[1] = (int)piVar3;
      *piVar3 = iVar1 + 0x12276;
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



/* 000122b4  FUN_000122b4 */

void FUN_000122b4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined1 **local_18;
  undefined1 *local_14;
  
  puVar2 = (undefined4 *)**(undefined4 **)*param_1;
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_000122fc + 0x122c2) != -1) {
    local_14 = auStack_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00012300 + 0x122dc),&local_18,
               (_func_void_void_ptr *)(DAT_00012304 + 0x122de));
  }
  uVar1 = *(undefined4 *)(DAT_00012308 + 0x122e8);
  dlerror();
  uVar1 = dlsym(uVar1,DAT_0001230c + 0x122f4);
  *puVar2 = uVar1;
  return;
}



/* 00012310  FUN_00012310 */

void FUN_00012310(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 **local_18;
  undefined4 **local_14;
  
  puVar1 = (undefined4 *)(DAT_00012348 + 0x1231c);
  DataMemoryBarrier(0x1b);
  local_1c = puVar1;
  if (*(int *)(DAT_00012348 + 0x12320) != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)(DAT_00012348 + 0x12320),&local_18,
               (_func_void_void_ptr *)(DAT_0001234c + 0x12334));
  }
  (*(code *)*puVar1)(2,0,param_1);
  return;
}



/* 00012350  FUN_00012350 */

void FUN_00012350(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined1 **local_18;
  undefined1 *local_14;
  
  puVar2 = (undefined4 *)**(undefined4 **)*param_1;
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_00012398 + 0x1235e) != -1) {
    local_14 = auStack_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)(DAT_0001239c + 0x12378),&local_18,
               (_func_void_void_ptr *)(DAT_000123a0 + 0x1237a));
  }
  uVar1 = *(undefined4 *)(DAT_000123a4 + 0x12384);
  dlerror();
  uVar1 = dlsym(uVar1,DAT_000123a8 + 0x12390);
  *puVar2 = uVar1;
  return;
}



/* 000123ac  FUN_000123ac */

int FUN_000123ac(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != *(char **)(DAT_000123d0 + 0x123b8)) &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),*(char **)(DAT_000123d0 + 0x123b8)), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x10;
}



/* 000123d4  FUN_000123d4 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_000123d4(int param_1,char *param_2,char *param_3,__gnuc_va_list param_4)

{
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  char cVar7;
  int *piVar8;
  undefined4 in_cr15;
  char acStack_320 [512];
  undefined1 auStack_120 [128];
  char local_a0 [128];
  int local_20;
  
  piVar8 = *(int **)(iRam000124fc + 0x123e8);
  local_20 = *piVar8;
  sVar1 = strlen(param_2);
  sVar3 = sVar1;
  if (0 < (int)sVar1) {
    sVar3 = 1;
  }
  while (sVar4 = sVar1, 1 < (int)sVar4) {
    cVar7 = param_2[sVar4 - 1];
    sVar1 = sVar4 - 1;
    if ((cVar7 == '\\') || (cVar7 == '/')) goto LAB_0001241e;
  }
  cVar7 = param_2[sVar3 - 1];
  sVar4 = sVar3;
  sVar1 = sVar3 - 1;
LAB_0001241e:
  pcVar2 = local_a0;
  if (cVar7 == '\\' || cVar7 == '/') {
    sVar1 = sVar4;
  }
  iVar5 = 0;
  do {
    cVar7 = param_2[iVar5 + sVar1];
    if (cVar7 == '\0' || cVar7 == '.') goto LAB_00012440;
    pcVar2[iVar5] = cVar7;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x7f);
  iVar5 = 0x7f;
LAB_00012440:
  pcVar2[iVar5] = '\0';
  uVar6 = **(undefined4 **)(iRam00012500 + 0x1244a);
  FUN_00012514(auStack_120,0x80,*(undefined4 **)(iRam00012500 + 0x1244a),iRam00012504 + 0x1244e);
  iVar5 = vsnprintf((char *)0x0,0,param_3,param_4);
  if (param_1 == 6) {
    vsnprintf(acStack_320,0x200,param_3,param_4);
    __android_log_assert
              (DAT_0001250c + 0x124f6,auStack_120,DAT_00012510 + 75000,acStack_320,uVar6,pcVar2);
    coprocessor_load(0xf,in_cr15,&stack0x000000dc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar5 < 0x200) {
    __android_log_vprint(param_1,auStack_120,param_3,param_4);
  }
  else {
    pcVar2 = (char *)malloc(iVar5 + 1U);
    if (pcVar2 == (char *)0x0) {
      FUN_00012514(0,0xffffffff,extraout_r2,DAT_00012508 + 0x124b8);
      __android_log_write(5,auStack_120,acStack_320);
    }
    else {
      vsnprintf(pcVar2,iVar5 + 1U,param_3,param_4);
      __android_log_write(param_1,auStack_120,pcVar2);
      free(pcVar2);
    }
  }
  if (*piVar8 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00012514  FUN_00012514 */

void FUN_00012514(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __vsnprintf_chk(param_1,0x80,0,param_2,param_4,&stack0x00000000);
  return;
}



/* 00012530  FUN_00012530 */

void FUN_00012530(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_000123d4(6,param_1,param_2,&local_8);
  return;
}



/* 00012554  FUN_00012554 */

void FUN_00012554(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_000123d4(5,param_1,param_2,&local_8);
  return;
}



/* 00012578  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 00012594  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 000125d0  __cxa_atexit */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_00013994)();
  return;
}



/* 000125f0  ~AndroidPanelApp */

void __thiscall AndroidPanelApp::~AndroidPanelApp(AndroidPanelApp *this)

{
  (*(code *)PTR__AndroidPanelApp_0001399c)(this);
  return;
}



/* 00012600  __wrap__ZdlPv */

void __wrap__ZdlPv(void)

{
  (*(code *)PTR___wrap__ZdlPv_000139a0)();
  return;
}



/* 00012610  __wrap__Znwj */

void __wrap__Znwj(void)

{
  (*(code *)PTR___wrap__Znwj_000139a4)();
  return;
}



/* 00012620  AndroidPanelApp */

void __thiscall AndroidPanelApp::AndroidPanelApp(void)

{
  (*(code *)PTR_AndroidPanelApp_000139a8)();
  return;
}



/* 00012630  __wrap__Unwind_Resume */

void __wrap__Unwind_Resume(void)

{
  (*(code *)PTR___wrap__Unwind_Resume_000139ac)();
  return;
}



/* 00012650  _Exit */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _Exit(int __status)

{
  (*(code *)PTR__Exit_000139b4)(__status);
  return;
}



/* 00012660  __call_once */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__call_once(ulong *param_1,void *param_2,_func_void_void_ptr *param_3)

{
  (*(code *)PTR___call_once_000139b8)(param_1);
  return;
}



/* 00012670  __wrap___cxa_begin_catch */

void __wrap___cxa_begin_catch(void)

{
  (*(code *)PTR___wrap___cxa_begin_catch_000139bc)();
  return;
}



/* 00012680  __wrap___cxa_rethrow */

void __wrap___cxa_rethrow(void)

{
  (*(code *)PTR___wrap___cxa_rethrow_000139c0)();
  return;
}



/* 00012690  __wrap___cxa_end_catch */

void __wrap___cxa_end_catch(void)

{
  (*(code *)PTR___wrap___cxa_end_catch_000139c4)();
  return;
}



/* 000126a0  strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strlen_000139c8)(__s);
  return sVar1;
}



/* 000126b0  __release_weak */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__shared_weak_count::__release_weak(void)

{
  (*(code *)PTR___release_weak_000139cc)();
  return;
}



/* 000126c0  __throw_length_error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__basic_string_common<true>::__throw_length_error(void)

{
  (*(code *)PTR___throw_length_error_000139d0)();
  return;
}



/* 000126d0  dlerror */

void dlerror(void)

{
  (*(code *)PTR_dlerror_000139d4)();
  return;
}



/* 000126e0  dlsym */

void dlsym(void)

{
  (*(code *)PTR_dlsym_000139d8)();
  return;
}



/* 000126f0  android_dlopen_ext */

void android_dlopen_ext(void)

{
  (*(code *)PTR_android_dlopen_ext_000139dc)();
  return;
}



/* 00012700  dlopen */

void dlopen(void)

{
  (*(code *)PTR_dlopen_000139e0)();
  return;
}



/* 00012710  __android_log_print */

void __android_log_print(void)

{
  (*(code *)PTR___android_log_print_000139e4)();
  return;
}



/* 00012730  ~__shared_weak_count */

void __thiscall std::__ndk1::__shared_weak_count::~__shared_weak_count(__shared_weak_count *this)

{
  (*(code *)PTR____shared_weak_count_000139ec)(this);
  return;
}



/* 00012740  __wrap___cxa_guard_acquire */

void __wrap___cxa_guard_acquire(void)

{
  (*(code *)PTR___wrap___cxa_guard_acquire_000139f0)();
  return;
}



/* 00012750  __wrap___cxa_guard_release */

void __wrap___cxa_guard_release(void)

{
  (*(code *)PTR___wrap___cxa_guard_release_000139f4)();
  return;
}



/* 00012770  strcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_000139fc)(__s1);
  return iVar1;
}



/* 00012780  vsnprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_00013a00)(__s);
  return iVar1;
}



/* 00012790  __android_log_vprint */

void __android_log_vprint(void)

{
  (*(code *)PTR___android_log_vprint_00013a04)();
  return;
}



/* 000127a0  malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_00013a08)(__size);
  return pvVar1;
}



/* 000127b0  __android_log_write */

void __android_log_write(void)

{
  (*(code *)PTR___android_log_write_00013a0c)();
  return;
}



/* 000127c0  free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_00013a10)(__ptr);
  return;
}



/* 000127d0  __stack_chk_fail */

void __stack_chk_fail(void)

{
  (*(code *)PTR___stack_chk_fail_00013a14)();
  return;
}



/* 000127e0  __android_log_assert */

void __android_log_assert(void)

{
  (*(code *)PTR___android_log_assert_00013a18)();
  return;
}



/* 000127f0  __vsnprintf_chk */

void __vsnprintf_chk(void)

{
  (*(code *)PTR___vsnprintf_chk_00013a1c)();
  return;
}



/* 00012800  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*DAT_00013a20)(__dest);
  return pvVar1;
}



/* 00015000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001500c  _Exit */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _Exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015010  Java_frame */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPanelApp::Java_frame
               (IVRShellMessageChannel *param_1,char *param_2,float param_3,float param_4,
               longlong param_5,longlong param_6,float param_7,float param_8,float param_9)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015014  HandleGenericMessage */

/* WARNING: Control flow encountered bad instruction data */

void AndroidPanelApp::HandleGenericMessage(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015018  Frame */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPanelApp::Frame(IVRShellMessageChannel *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001501c  Destroy */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPanelApp::Destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015020  Configure */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPanelApp::Configure(ulong *param_1,ulong *param_2,ulong *param_3,PanelShape *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015024  AndroidPanelApp */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall AndroidPanelApp::AndroidPanelApp(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015028  ~AndroidPanelApp */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall AndroidPanelApp::~AndroidPanelApp(AndroidPanelApp *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001502c  __get_deleter */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__shared_weak_count::__get_deleter(type_info *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015030  __throw_length_error */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015034  __call_once */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__call_once(ulong *param_1,void *param_2,_func_void_void_ptr *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015038  __release_weak */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__shared_weak_count::__release_weak(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001503c  ~__shared_weak_count */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__ndk1::__shared_weak_count::~__shared_weak_count(__shared_weak_count *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015040  __android_log_print */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015044  android_dlopen_ext */

/* WARNING: Control flow encountered bad instruction data */

void android_dlopen_ext(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015048  dlerror */

/* WARNING: Control flow encountered bad instruction data */

void dlerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001504c  dlopen */

/* WARNING: Control flow encountered bad instruction data */

void dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015050  dlsym */

/* WARNING: Control flow encountered bad instruction data */

void dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015054  strlen */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001505c  strcmp */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015060  __android_log_assert */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_assert(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015064  __android_log_vprint */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_vprint(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015068  __android_log_write */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_write(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001506c  __stack_chk_fail */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015074  __vsnprintf_chk */

/* WARNING: Control flow encountered bad instruction data */

void __vsnprintf_chk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015078  free */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001507c  malloc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015080  vsnprintf */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015084  __wrap___cxa_begin_catch */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001508c  __wrap___cxa_guard_release */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_release(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015090  __wrap__ZdlPv */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZdlPv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015094  __wrap___cxa_guard_abort */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015098  __wrap___cxa_end_catch */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001509c  __wrap___gxx_personality_v0 */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 000150a0  __wrap__Unwind_Resume */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Unwind_Resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 000150a4  __wrap__Znwj */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Znwj(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 000150a8  __wrap__ZSt9terminatev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZSt9terminatev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 000150ac  __wrap___cxa_guard_acquire */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_guard_acquire(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 000150b0  __wrap___cxa_rethrow */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_rethrow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 000150b4  memcpy */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



