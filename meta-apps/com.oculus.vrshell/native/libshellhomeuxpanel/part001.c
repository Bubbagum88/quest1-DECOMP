// libshellhomeuxpanel decompiled by Ghidra; functions in address order

// ==== 000141a0  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00021980)((int)&DAT_000141ac + DAT_000141ac);
  return;
}


// ==== 000141b0  FUN_000141b0  size=4

void FUN_000141b0(void)

{
  return;
}


// ==== 000141f4  _INIT_0  size=68

void _INIT_0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00014238 + 0x141fc) & 1) != 0) {
    return;
  }
  iVar2 = __cxa_guard_acquire(DAT_0001423c + 0x1420c);
  iVar1 = DAT_00014240;
  if (iVar2 == 0) {
    return;
  }
  puVar4 = (undefined4 *)(DAT_00014240 + 0x1421c);
  iVar2 = DAT_00014244 + 0x1421e;
  puVar3 = (undefined4 *)(DAT_00014248 + 0x14220);
  *puVar4 = 0;
  *(undefined4 *)(iVar1 + 0x14220) = 0;
  *(undefined4 *)(iVar1 + 0x14224) = 0;
  __cxa_atexit(*puVar3,puVar4,iVar2);
  (*(code *)PTR___cxa_guard_release_00021990)(DAT_0001424c + 0x14230);
  return;
}


// ==== 00014250  _INIT_1  size=68

void _INIT_1(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00014294 + 0x14258) & 1) != 0) {
    return;
  }
  iVar2 = __cxa_guard_acquire(DAT_00014298 + 0x14268);
  iVar1 = DAT_0001429c;
  if (iVar2 == 0) {
    return;
  }
  puVar4 = (undefined4 *)(DAT_0001429c + 0x14278);
  iVar2 = DAT_000142a0 + 0x1427a;
  puVar3 = (undefined4 *)(DAT_000142a4 + 0x1427c);
  *puVar4 = 0;
  *(undefined4 *)(iVar1 + 0x1427c) = 0;
  *(undefined4 *)(iVar1 + 0x14280) = 0;
  __cxa_atexit(*puVar3,puVar4,iVar2);
  (*(code *)PTR___cxa_guard_release_00021990)(DAT_000142a8 + 0x1428c);
  return;
}


// ==== 000142ac  _INIT_2  size=68

void _INIT_2(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_000142f0 + 0x142b4) & 1) != 0) {
    return;
  }
  iVar2 = __cxa_guard_acquire(DAT_000142f4 + 0x142c4);
  iVar1 = DAT_000142f8;
  if (iVar2 == 0) {
    return;
  }
  puVar4 = (undefined4 *)(DAT_000142f8 + 0x142d4);
  iVar2 = DAT_000142fc + 0x142d6;
  puVar3 = (undefined4 *)(DAT_00014300 + 0x142d8);
  *puVar4 = 0;
  *(undefined4 *)(iVar1 + 0x142d8) = 0;
  *(undefined4 *)(iVar1 + 0x142dc) = 0;
  __cxa_atexit(*puVar3,puVar4,iVar2);
  (*(code *)PTR___cxa_guard_release_00021990)(DAT_00014304 + 0x142e8);
  return;
}


// ==== 00014308  _INIT_3  size=68

void _INIT_3(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_0001434c + 0x14310) & 1) != 0) {
    return;
  }
  iVar2 = __cxa_guard_acquire(DAT_00014350 + 0x14320);
  iVar1 = DAT_00014354;
  if (iVar2 == 0) {
    return;
  }
  puVar4 = (undefined4 *)(DAT_00014354 + 0x14330);
  iVar2 = DAT_00014358 + 0x14332;
  puVar3 = (undefined4 *)(DAT_0001435c + 0x14334);
  *puVar4 = 0;
  *(undefined4 *)(iVar1 + 0x14334) = 0;
  *(undefined4 *)(iVar1 + 0x14338) = 0;
  __cxa_atexit(*puVar3,puVar4,iVar2);
  (*(code *)PTR___cxa_guard_release_00021990)(DAT_00014360 + 0x14344);
  return;
}


// ==== 00014364  _INIT_4  size=82

void _INIT_4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_000143b8 + 0x1436c) & 1) != 0) {
    return;
  }
  iVar2 = __cxa_guard_acquire(DAT_000143bc + 0x1437c);
  iVar1 = DAT_000143c0;
  if (iVar2 == 0) {
    return;
  }
  puVar5 = (undefined1 *)(DAT_000143c0 + 0x14392);
  iVar2 = DAT_000143c4 + 0x14394;
  puVar3 = (undefined4 *)(DAT_000143c8 + 0x14396);
  *(undefined4 *)(DAT_000143c0 + 0x14393) = 0x6e616c42;
  uVar4 = *puVar3;
  *puVar5 = 10;
  *(undefined2 *)(iVar1 + 0x14397) = 0x6b;
  __cxa_atexit(uVar4,puVar5,iVar2);
  (*(code *)PTR___cxa_guard_release_00021990)(DAT_000143cc + 0x143ae);
  return;
}


// ==== 000143d0  _INIT_5  size=80

void _INIT_5(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00014414 + 0x143d8) & 1) != 0) {
    return;
  }
  iVar2 = __cxa_guard_acquire(DAT_00014418 + 0x143e8);
  iVar1 = DAT_0001441c;
  if (iVar2 == 0) {
    return;
  }
  puVar4 = (undefined4 *)(DAT_0001441c + 0x143f8);
  iVar2 = DAT_00014420 + 0x143fa;
  puVar3 = (undefined4 *)(DAT_00014424 + 0x143fc);
  *puVar4 = 0;
  *(undefined4 *)(iVar1 + 0x143fc) = 0;
  *(undefined4 *)(iVar1 + 0x14400) = 0;
  __cxa_atexit(*puVar3,puVar4,iVar2);
  (*(code *)PTR___cxa_guard_release_00021990)(DAT_00014428 + 0x1440c);
  return;
}


// ==== 0001442c  src_ShellHomeUXPanel__0001442c  size=392

void src_ShellHomeUXPanel__0001442c
               (AndroidPanelApp *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 extraout_r2;
  int *piVar8;
  undefined4 extraout_r3;
  int *piVar9;
  undefined4 uVar10;
  undefined4 in_stack_ffffffb4;
  undefined1 local_42;
  undefined1 uStack_41;
  int local_40;
  int *local_3c;
  int local_38;
  AndroidPanelApp *local_34;
  AndroidPanelApp *pAStack_30;
  AndroidPanelApp *local_2c;
  int *local_28;
  int local_20;
  
  piVar9 = *(int **)(DAT_00014628 + 0x1443e);
  local_20 = *piVar9;
  uVar10 = 0;
  AndroidPanelApp::AndroidPanelApp(param_1,param_2,param_3,param_4,param_5);
  iVar5 = DAT_0001462c;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(int *)param_1 = iVar5 + 0x14468;
  puVar2 = (undefined4 *)operator_new(0xa8);
  FUN_0001fd00(puVar2,0xa8);
  FUN_00014648(puVar2);
  puVar3 = *(undefined4 **)(param_1 + 0x90);
  *(undefined4 **)(param_1 + 0x90) = puVar2;
  if (puVar3 != (undefined4 *)0x0) {
    pvVar4 = (void *)FUN_00014edc(puVar3);
    operator_delete(pvVar4);
  }
  (**(code **)(*param_2 + 0x36c))(param_2,param_1 + 0x9c);
  iVar5 = FUN_00019328(*(int **)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x9c),param_2,param_3);
  if (iVar5 == 0) {
    FUN_0001fca8((char *)(DAT_00014640 + 0x14534),(char *)(DAT_00014644 + 0x14536),extraout_r2,
                 extraout_r3);
    puVar2 = *(undefined4 **)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x90) = 0;
    if (puVar2 != (undefined4 *)0x0) {
      pvVar4 = (void *)FUN_00014edc(puVar2);
      operator_delete(pvVar4);
    }
    goto LAB_0001459e;
  }
  FUN_0001fca8((char *)(DAT_00014630 + 0x144b4),(char *)(DAT_00014634 + 0x144b6),extraout_r2,
               extraout_r3);
  uVar6 = (**(code **)(*param_2 + 0x54))(param_2,param_3);
  *(undefined4 *)(param_1 + 0x94) = uVar6;
  uVar6 = (**(code **)(*param_2 + 0x18))(param_2,DAT_00014638 + 0x144d0);
  uVar6 = (**(code **)(*param_2 + 0x54))(param_2,uVar6);
  local_2c = param_1 + 0x98;
  *(undefined4 *)local_2c = uVar6;
  iVar5 = *(int *)(param_1 + 0x90);
  local_40 = *(int *)(iVar5 + 0x7c);
  local_3c = *(int **)(iVar5 + 0x80);
  if (local_3c != (int *)0x0) {
    piVar8 = local_3c + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
  }
  local_38 = DAT_0001463c + 0x14516;
  local_34 = param_1 + 0x94;
  pAStack_30 = param_1 + 0x9c;
  local_28 = &local_38;
  FUN_00014918(iVar5,&local_40,&local_38);
  if (&local_38 == local_28) {
    pcVar7 = *(code **)(*local_28 + 0x10);
LAB_00014552:
    (*pcVar7)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar7 = *(code **)(*local_28 + 0x14);
    goto LAB_00014552;
  }
  if (local_3c != (int *)0x0) {
    piVar8 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_3c + 8))(local_3c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_42 = 1;
  src_RuntimeReflectIPC__00015908
            (*(int **)(param_1 + 0x90),&local_42,&uStack_41,2,0,uVar10,'\0',in_stack_ffffffb4);
LAB_0001459e:
  if (*piVar9 == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_20);
}


// ==== 00014648  FUN_00014648  size=392

undefined4 * FUN_00014648(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = DAT_000148d8;
  param_1[1] = 0x40026;
  param_1[0xe] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x3f800000;
  *param_1 = iVar2 + 0x1466e;
  piVar1 = (int *)operator_new(0x28);
  iVar4 = DAT_000148e0 + 0x146a8;
  iVar2 = DAT_000148dc + 0x146aa;
  piVar1[8] = 0;
  param_1[0x1f] = piVar1;
  *piVar1 = iVar2;
  piVar1[1] = iVar4;
  piVar1[2] = 0x6124ca01;
  piVar3 = (int *)operator_new(0x10);
  iVar2 = DAT_000148e4;
  param_1[0x20] = piVar3;
  piVar3[2] = 0;
  piVar3[3] = (int)piVar1;
  *piVar3 = iVar2 + 0x146cc;
  piVar3[1] = 0;
  piVar1 = (int *)operator_new(0x28);
  iVar4 = DAT_000148ec + 0x146e6;
  iVar2 = DAT_000148e8 + 0x146e8;
  piVar1[8] = 0;
  param_1[0x21] = piVar1;
  *piVar1 = iVar2;
  piVar1[1] = iVar4;
  piVar1[2] = -0x1bf858a3;
  piVar3 = (int *)operator_new(0x10);
  iVar2 = DAT_000148f0;
  param_1[0x22] = piVar3;
  piVar3[2] = 0;
  piVar3[3] = (int)piVar1;
  *piVar3 = iVar2 + 0x1470c;
  piVar3[1] = 0;
  piVar1 = (int *)operator_new(0x28);
  iVar4 = DAT_000148f8 + 0x14726;
  iVar2 = DAT_000148f4 + 0x14728;
  piVar1[8] = 0;
  param_1[0x23] = piVar1;
  *piVar1 = iVar2;
  piVar1[1] = iVar4;
  piVar1[2] = -0xdff5e3f;
  piVar3 = (int *)operator_new(0x10);
  iVar2 = DAT_000148fc;
  param_1[0x24] = piVar3;
  piVar3[2] = 0;
  piVar3[3] = (int)piVar1;
  *piVar3 = iVar2 + 0x1474c;
  piVar3[1] = 0;
  piVar1 = (int *)operator_new(0x28);
  iVar4 = DAT_00014904 + 0x14766;
  iVar2 = DAT_00014900 + 0x14768;
  piVar1[8] = 0;
  param_1[0x25] = piVar1;
  *piVar1 = iVar2;
  piVar1[1] = iVar4;
  piVar1[2] = 0x421318c8;
  piVar3 = (int *)operator_new(0x10);
  iVar2 = DAT_00014908;
  param_1[0x26] = piVar3;
  piVar3[2] = 0;
  piVar3[3] = (int)piVar1;
  *piVar3 = iVar2 + 0x1478c;
  piVar3[1] = 0;
  piVar1 = (int *)operator_new(0x28);
  iVar4 = DAT_00014910 + 0x147a6;
  iVar2 = DAT_0001490c + 0x147a8;
  piVar1[8] = 0;
  param_1[0x27] = piVar1;
  *piVar1 = iVar2;
  piVar1[1] = iVar4;
  piVar1[2] = -0x634a98c1;
  piVar3 = (int *)operator_new(0x10);
  iVar2 = DAT_00014914;
  param_1[0x28] = piVar3;
  piVar3[2] = 0;
  piVar3[3] = (int)piVar1;
  *piVar3 = iVar2 + 0x147ca;
  piVar3[1] = 0;
  return param_1;
}


// ==== 00014918  FUN_00014918  size=276

void FUN_00014918(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *local_54;
  int local_50 [4];
  int *local_40;
  int local_38 [4];
  int *local_28;
  int local_20;
  
  piVar7 = *(int **)(DAT_00014a48 + 0x14928);
  local_20 = *piVar7;
  piVar2 = (int *)param_3[4];
  iVar6 = *param_2;
  if (piVar2 == (int *)0x0) {
    local_40 = (int *)0x0;
LAB_0001494a:
    local_28 = (int *)0x0;
  }
  else {
    if (param_3 == piVar2) {
      local_40 = local_50;
      (**(code **)(*piVar2 + 0xc))();
    }
    else {
      local_40 = (int *)(**(code **)(*piVar2 + 8))();
    }
    if (local_40 == (int *)0x0) goto LAB_0001494a;
    local_28 = local_38;
    if (local_50 == local_40) {
      (**(code **)(*local_40 + 0xc))(local_40,local_28);
    }
    else {
      local_28 = (int *)(**(code **)(*local_40 + 8))();
    }
  }
  FUN_00016b84(local_38,(int *)(iVar6 + 0x10));
  if (local_38 == local_28) {
    pcVar4 = *(code **)(*local_28 + 0x10);
LAB_0001499c:
    (*pcVar4)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar4 = *(code **)(*local_28 + 0x14);
    goto LAB_0001499c;
  }
  if (local_50 == local_40) {
    pcVar4 = *(code **)(*local_40 + 0x10);
  }
  else {
    if (local_40 == (int *)0x0) goto LAB_000149b4;
    pcVar4 = *(code **)(*local_40 + 0x14);
  }
  (*pcVar4)();
LAB_000149b4:
  local_54 = (uint *)(*param_2 + 8);
  FUN_00016c3c(local_38,(int *)(param_1 + 0x68),local_54,DAT_00014a4c + 0x149c4,&local_54);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  if (iVar6 != 0) {
    piVar2 = (int *)(iVar6 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  piVar2 = *(int **)(local_38[0] + 0x10);
  *(int *)(local_38[0] + 0xc) = iVar5;
  *(int *)(local_38[0] + 0x10) = iVar6;
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (*piVar7 == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00014a50  FUN_00014a50  size=56

void FUN_00014a50(AndroidPanelApp *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  iVar1 = DAT_00014a7c;
  puVar2 = *(undefined4 **)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(int *)param_1 = iVar1 + 0x14a68;
  if (puVar2 != (undefined4 *)0x0) {
    pvVar3 = (void *)FUN_00014edc(puVar2);
    operator_delete(pvVar3);
  }
  AndroidPanelApp::~AndroidPanelApp(param_1);
  return;
}


// ==== 00014a80  FUN_00014a80  size=48

void FUN_00014a80(AndroidPanelApp *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  iVar1 = DAT_00014ab0;
  puVar2 = *(undefined4 **)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(int *)param_1 = iVar1 + 0x14a98;
  if (puVar2 != (undefined4 *)0x0) {
    pvVar3 = (void *)FUN_00014edc(puVar2);
    operator_delete(pvVar3);
  }
  AndroidPanelApp::~AndroidPanelApp(param_1);
  (*(code *)PTR_operator_delete_0002199c)();
  return;
}


// ==== 00014ab4  FUN_00014ab4  size=54

void FUN_00014ab4(int param_1)

{
  int *local_c;
  
  (**(code **)(**(int **)(param_1 + 0x9c) + 0x10))(*(int **)(param_1 + 0x9c),&local_c,0);
  (**(code **)(*local_c + 0x58))(local_c,*(undefined4 *)(param_1 + 0x94));
  (**(code **)(*local_c + 0x58))(local_c,*(undefined4 *)(param_1 + 0x98));
  AndroidPanelApp::Destroy();
  return;
}


// ==== 00014aea  FUN_00014aea  size=44

void FUN_00014aea(IVRShellMessageChannel *param_1)

{
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_00014b0c(*(int *)(param_1 + 0x90),0);
  }
  (*(code *)PTR_Frame_000219b8)(param_1);
  return;
}


// ==== 00014b0c  FUN_00014b0c  size=740

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00014b0c(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  void *pvVar15;
  void *pvVar16;
  void *pvVar17;
  undefined4 uVar18;
  uint local_4088;
  ushort local_4082;
  int local_4080;
  undefined2 local_407c;
  void *local_4078;
  void *pvStack_4074;
  void *local_406c;
  void *local_4068;
  undefined4 uStack_4064;
  void *local_4060;
  void *local_405c;
  undefined4 local_4058;
  uint local_4054;
  undefined1 *local_4050;
  int local_404c;
  undefined1 auStack_4048 [8192];
  int local_2048;
  undefined1 auStack_2044 [8192];
  undefined1 *local_44;
  undefined4 uStack_40;
  int local_3c;
  
  piVar11 = *(int **)(DAT_00014e80 + 0x14b28);
  local_3c = *piVar11;
  if (*(int *)(param_1 + 8) != 0) {
    uStack_40 = 0;
    iVar3 = DAT_00014e84 + 0x14b5c;
    local_2048 = iVar3;
    local_44 = auStack_2044;
    uVar4 = FUN_0001adb8();
    pvVar15 = (void *)0x0;
    pvVar16 = (void *)0x0;
    pvVar17 = (void *)0x0;
    uVar18 = 0;
    iVar5 = DAT_00014e88 + 0x14b78;
LAB_00014bc6:
    uVar6 = *(undefined4 *)(param_1 + 8);
    if (uVar4 < 0x24) {
      if (param_2 == 0) {
        iVar7 = FUN_0001b044(uVar6,auStack_4048,0x2000);
      }
      else {
        iVar7 = FUN_0001b0b4(uVar6,auStack_4048,0x2000);
      }
    }
    else {
      iVar7 = FUN_0001b124(uVar6,&local_2048,param_2);
    }
    if ((-1 < iVar7) && (iVar7 != 0)) {
      local_4054 = 0;
      local_4058 = 0;
      local_407c = 1;
      local_4050 = local_44;
      if (uVar4 < 0x24) {
        local_4050 = auStack_4048;
      }
      local_4082 = 0;
      local_4080 = iVar5;
      local_4078 = pvVar15;
      pvStack_4074 = pvVar16;
      local_4068 = pvVar17;
      uStack_4064 = uVar18;
      local_404c = iVar7;
      iVar7 = FUN_000152b8(&local_4080,0,&local_4082,2,1,0);
      if (iVar7 != 0) {
        local_4054 = local_4054 + 2;
        if (local_4082 < 2) {
          local_4088 = 0;
          iVar7 = FUN_000152b8(&local_4080,local_4054,&local_4088,4,1,
                               (uint)((char)local_407c == '\0'));
          uVar2 = local_4088;
          if (iVar7 != 0) {
            uVar14 = *(uint *)(param_1 + 0x6c);
            local_4054 = local_4054 + 4;
            if (uVar14 != 0) {
              uVar8 = uVar14 - (uVar14 >> 1 & 0x55555555);
              uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333);
              uVar8 = (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
              if (uVar8 < 2) {
                uVar12 = uVar14 - 1 & local_4088;
              }
              else {
                uVar12 = local_4088;
                if (uVar14 <= local_4088) {
                  FUN_0001fd08(local_4088,uVar14);
                  uVar12 = extraout_r1;
                }
              }
              piVar9 = *(int **)(*(int *)(param_1 + 0x68) + uVar12 * 4);
              if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
                if (uVar8 < 2) {
                  do {
                    if (piVar9[1] == uVar2) {
                      if (piVar9[2] == uVar2) goto LAB_00014d40;
                    }
                    else if ((piVar9[1] & uVar14 - 1) != uVar12) break;
                    piVar9 = (int *)*piVar9;
                  } while (piVar9 != (int *)0x0);
                }
                else {
                  do {
                    uVar8 = piVar9[1];
                    if (uVar8 == uVar2) {
                      if (piVar9[2] == uVar2) goto LAB_00014d40;
                    }
                    else {
                      if (uVar14 <= uVar8) {
                        FUN_0001fd08(uVar8,uVar14);
                        uVar8 = extraout_r1_00;
                      }
                      if (uVar8 != uVar12) break;
                    }
                    piVar9 = (int *)*piVar9;
                  } while (piVar9 != (int *)0x0);
                }
              }
            }
          }
        }
        else {
          __android_log_print(5,DAT_00014e8c + 0x14b86,DAT_00014e90 + 0x14b88);
        }
      }
      goto LAB_00014b8e;
    }
    local_2048 = iVar3;
    if (local_44 != auStack_2044 && local_44 != (undefined1 *)0x0) {
      operator_delete__(local_44);
    }
  }
  if (*piVar11 != local_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_3c);
  }
  return;
LAB_00014d40:
  piVar10 = (int *)piVar9[3];
  piVar9 = (int *)piVar9[4];
  if (piVar9 != (int *)0x0) {
    piVar13 = piVar9 + 1;
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
  }
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 8))(piVar10,&local_4080);
  }
  if (piVar9 != (int *)0x0) {
    piVar10 = piVar9 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar7 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00014b8e:
  local_4080 = DAT_00014e94 + 0x14b9e;
  if (local_4060 != (void *)0x0) {
    local_405c = local_4060;
    operator_delete(local_4060);
  }
  if (local_406c != (void *)0x0) {
    local_4068 = local_406c;
    operator_delete(local_406c);
  }
  if (local_4078 != (void *)0x0) {
    pvStack_4074 = local_4078;
    operator_delete(local_4078);
  }
  goto LAB_00014bc6;
}


// ==== 00014e9c  Java_com_oculus_panelapp_shellhomeux_ShellHomeUXPanelApp_nativeCreateInstance  size=42

AndroidPanelApp *
Java_com_oculus_panelapp_shellhomeux_ShellHomeUXPanelApp_nativeCreateInstance
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  AndroidPanelApp *pAVar1;
  
  pAVar1 = (AndroidPanelApp *)operator_new(0xa0);
  src_ShellHomeUXPanel__0001442c(pAVar1,param_1,param_2,param_3,param_5);
  return pAVar1;
}


// ==== 00014ed4  FUN_00014ed4  size=8

void FUN_00014ed4(void)

{
  __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00014edc  FUN_00014edc  size=284

void FUN_00014edc(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x28];
  *param_1 = DAT_00014ff8 + 0x14ef2;
  if (piVar4 == (int *)0x0) {
LAB_00014f0a:
    piVar4 = (int *)param_1[0x26];
  }
  else {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) goto LAB_00014f0a;
    (**(code **)(*piVar4 + 8))(piVar4);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar4 = (int *)param_1[0x26];
  }
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar4 = (int *)param_1[0x24];
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar4 = (int *)param_1[0x22];
      goto joined_r0x00014f74;
    }
  }
  piVar4 = (int *)param_1[0x22];
joined_r0x00014f74:
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar4 = (int *)param_1[0x20];
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_00015034(param_1);
      return;
    }
  }
  FUN_00015034(param_1);
  return;
}


// ==== 0001500a  FUN_0001500a  size=34

void FUN_0001500a(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0001ae84(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  FUN_0001ad54();
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


// ==== 00015034  FUN_00015034  size=208

undefined4 * FUN_00015034(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  
  *param_1 = DAT_00015134 + 0x1504a;
  if (param_1[2] == 0) {
    cVar1 = *(char *)(param_1 + 3);
  }
  else {
    FUN_0001ae84(param_1[2]);
    cVar1 = *(char *)(param_1 + 3);
    param_1[2] = 0;
  }
  if (cVar1 != '\0') {
    FUN_0001ad54();
    *(undefined1 *)(param_1 + 3) = 0;
  }
  puVar7 = (undefined4 *)param_1[0x1c];
  while (puVar7 != (undefined4 *)0x0) {
    pvVar8 = (void *)*puVar7;
    piVar6 = (int *)puVar7[4];
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    operator_delete(puVar7);
    puVar7 = (undefined4 *)pvVar8;
  }
  pvVar8 = (void *)param_1[0x1a];
  param_1[0x1a] = 0;
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  if ((*(byte *)(param_1 + 0x17) & 1) != 0) {
    operator_delete((void *)param_1[0x19]);
  }
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    operator_delete((void *)param_1[0x16]);
  }
  piVar6 = (int *)param_1[0xe];
  if (param_1 + 10 == piVar6) {
    pcVar5 = *(code **)(*piVar6 + 0x10);
  }
  else {
    if (piVar6 == (int *)0x0) goto LAB_000150e6;
    pcVar5 = *(code **)(*piVar6 + 0x14);
  }
  (*pcVar5)();
LAB_000150e6:
  piVar6 = (int *)param_1[8];
  if (param_1 + 4 == piVar6) {
    pcVar5 = *(code **)(*piVar6 + 0x10);
  }
  else {
    if (piVar6 == (int *)0x0) {
      return param_1;
    }
    pcVar5 = *(code **)(*piVar6 + 0x14);
  }
  (*pcVar5)();
  return param_1;
}


// ==== 00015174  FUN_00015174  size=46

void FUN_00015174(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = DAT_000151a4 + 0x15188;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00015198;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00015198:
  (*(code *)PTR_operator_delete_0002199c)(param_1);
  return;
}


// ==== 000151a8  FUN_000151a8  size=270

int FUN_000151a8(int param_1,int *param_2)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  int local_18;
  
  piVar3 = (int *)FUN_0001a5f8();
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    local_18 = 0;
    iVar4 = FUN_000152b8(param_2,param_2[0xb],&local_18,4,1,(uint)((char)param_2[1] == '\0'));
    if (iVar4 != 0) {
      iVar6 = 0;
      param_2[0xb] = param_2[0xb] + 4;
      if (piVar3[3] == local_18) {
        local_20 = 0;
        local_28 = (void *)0x0;
        local_24 = (void *)0x0;
        iVar6 = (**(code **)(*piVar3 + 0x14))(piVar3,&local_28,param_2);
        if (iVar6 != 0) {
          piVar3 = *(int **)(param_1 + 0x20);
          if (piVar3 == (int *)0x0) {
            uVar5 = FUN_00015368();
            pvVar2 = local_28;
            pvVar1 = local_24;
            if (local_28 != (void *)0x0) {
              for (; pvVar1 != pvVar2; pvVar1 = (void *)((int)pvVar1 + -0x38)) {
                if ((*(byte *)((int)pvVar1 + -0x10) & 1) != 0) {
                  operator_delete(*(void **)((int)pvVar1 + -8));
                }
                if ((*(byte *)((int)pvVar1 + -0x2c) & 1) != 0) {
                  operator_delete(*(void **)((int)pvVar1 + -0x24));
                }
                if ((*(byte *)((int)pvVar1 + -0x38) & 1) != 0) {
                  operator_delete(*(void **)((int)pvVar1 + -0x30));
                }
              }
              local_24 = pvVar2;
              operator_delete(local_28);
            }
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar5);
          }
          (**(code **)(*piVar3 + 0x18))(piVar3,&local_28);
        }
        pvVar2 = local_28;
        pvVar1 = local_24;
        if (local_28 != (void *)0x0) {
          for (; pvVar1 != pvVar2; pvVar1 = (void *)((int)pvVar1 + -0x38)) {
            if ((*(byte *)((int)pvVar1 + -0x10) & 1) != 0) {
              operator_delete(*(void **)((int)pvVar1 + -8));
            }
            if ((*(byte *)((int)pvVar1 + -0x2c) & 1) != 0) {
              operator_delete(*(void **)((int)pvVar1 + -0x24));
            }
            if ((*(byte *)((int)pvVar1 + -0x38) & 1) != 0) {
              operator_delete(*(void **)((int)pvVar1 + -0x30));
            }
          }
          local_24 = pvVar2;
          operator_delete(local_28);
        }
      }
    }
  }
  return iVar6;
}


// ==== 000152b8  FUN_000152b8  size=152

undefined4
FUN_000152b8(int *param_1,uint param_2,void *param_3,size_t param_4,int param_5,int param_6)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[0xb];
  uVar4 = param_4 + param_2;
  if (uVar3 < param_2) {
    iVar1 = DAT_00015350 + 0x152d2;
    iVar2 = DAT_00015354 + 0x152d4;
  }
  else if ((uVar3 < uVar4) && (param_5 == 0)) {
    iVar1 = DAT_00015358 + 0x152e8;
    iVar2 = DAT_0001535c + 0x152ea;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    if ((uVar4 <= uVar3) ||
       ((param_6 != 0 && (iVar1 = (**(code **)(*param_1 + 0x10))(param_1,uVar4), iVar1 != 0)))) {
      iVar1 = param_1[1];
      iVar2 = (**(code **)(*param_1 + 8))(param_1);
      __dest = (void *)(iVar2 + param_2);
      if ((char)iVar1 != '\0') {
        __dest = param_3;
        param_3 = (void *)(iVar2 + param_2);
      }
      memcpy(__dest,param_3,param_4);
      return 1;
    }
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    iVar1 = DAT_00015360 + 0x1533c;
    iVar2 = DAT_00015364 + 0x1533e;
  }
  __android_log_print(5,iVar1,iVar2,uVar3,uVar4);
  *(undefined1 *)((int)param_1 + 5) = 1;
  return 0;
}


// ==== 00015368  FUN_00015368  size=38

void FUN_00015368(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)__cxa_allocate_exception(4);
  uVar2 = *(undefined4 *)(DAT_00015394 + 0x1537c);
  uVar3 = *(undefined4 *)(DAT_00015398 + 0x1537e);
  *piVar1 = *(int *)(DAT_00015390 + 0x1537a) + 8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(piVar1,uVar2,uVar3);
}


// ==== 000153aa  FUN_000153aa  size=14

void FUN_000153aa(__shared_weak_count *param_1)

{
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  (*(code *)PTR_operator_delete_0002199c)();
  return;
}


// ==== 000153c6  reflect::TypeInfo_StdArray<float,16u>::vfunction2  size=4

void __thiscall
reflect::TypeInfo_StdArray<float,16u>::vfunction2(TypeInfo_StdArray<float,16u> *this)

{
  (*(code *)PTR_operator_delete_0002199c)(this);
  return;
}


// ==== 000153f8  FUN_000153f8  size=46

void FUN_000153f8(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = DAT_00015428 + 0x1540c;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0001541c;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0001541c:
  (*(code *)PTR_operator_delete_0002199c)(param_1);
  return;
}


// ==== 0001542c  FUN_0001542c  size=208

int FUN_0001542c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong local_78;
  undefined4 uStack_70;
  void *local_6c;
  uint uStack_68;
  undefined8 uStack_64;
  undefined8 auStack_5c [8];
  undefined2 local_1c;
  int local_18;
  
  piVar1 = (int *)FUN_00019f14();
  iVar4 = 0;
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    iVar2 = FUN_000152b8(param_2,param_2[0xb],&local_18,4,1,(uint)((char)param_2[1] == '\0'));
    if (iVar2 != 0) {
      param_2[0xb] = param_2[0xb] + 4;
      if (piVar1[3] != local_18) {
        return 0;
      }
      local_78 = 0;
      uStack_70 = 0;
      local_6c = (void *)0x0;
      uStack_68 = 0;
      uStack_64 = 0;
      FUN_000190dc(auStack_5c);
      local_1c = 1;
      iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_78,param_2);
      if (iVar4 != 0) {
        piVar1 = *(int **)(param_1 + 0x20);
        if (piVar1 == (int *)0x0) {
          uVar3 = FUN_00015368();
          if ((uStack_68 & 1) != 0) {
            operator_delete(uStack_64._4_4_);
          }
          if ((local_78 & 0x100000000) != 0) {
            operator_delete(local_6c);
          }
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar3);
        }
        (**(code **)(*piVar1 + 0x18))(piVar1,&local_78);
      }
      if ((uStack_68 & 1) != 0) {
        operator_delete(uStack_64._4_4_);
      }
      if ((local_78 & 0x100000000) != 0) {
        operator_delete(local_6c);
      }
    }
  }
  return iVar4;
}


// ==== 000154fc  FUN_000154fc  size=40

undefined4 * FUN_000154fc(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = DAT_00015524 + 0x15510;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 00015528  FUN_00015528  size=46

void FUN_00015528(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = DAT_00015558 + 0x1553c;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0001554c;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0001554c:
  (*(code *)PTR_operator_delete_0002199c)(param_1);
  return;
}


// ==== 0001555c  FUN_0001555c  size=208

int FUN_0001555c(int param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> *this;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  byte *local_24;
  byte *local_20;
  undefined4 local_1c;
  int local_18;
  
  this = reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::
         TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>
                   ((TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> *)param_1
                   );
  iVar7 = 0;
  if (this != (TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> *)0x0) {
    local_18 = 0;
    iVar4 = FUN_000152b8(param_2,param_2[0xb],&local_18,4,1,(uint)((char)param_2[1] == '\0'));
    if (iVar4 != 0) {
      iVar7 = 0;
      param_2[0xb] = param_2[0xb] + 4;
      if ((this->data).offset_0x4 == local_18) {
        local_1c = 0;
        local_24 = (byte *)0x0;
        local_20 = (byte *)0x0;
        iVar7 = (*this->vftablePtr->vfunction6)(this,(int *)&local_24,param_2);
        if (iVar7 != 0) {
          piVar5 = *(int **)(param_1 + 0x20);
          if (piVar5 == (int *)0x0) {
            uVar6 = FUN_00015368();
            pbVar3 = local_24;
            pbVar1 = local_20;
            if (local_24 != (byte *)0x0) {
              while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
                pbVar1 = pbVar2 + -0x54;
                if ((*pbVar1 & 1) != 0) {
                  operator_delete(*(void **)(pbVar2 + -0x4c));
                }
              }
              local_20 = pbVar3;
              operator_delete(local_24);
            }
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar6);
          }
          (**(code **)(*piVar5 + 0x18))(piVar5,&local_24);
        }
        pbVar3 = local_24;
        pbVar1 = local_20;
        if (local_24 != (byte *)0x0) {
          while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
            pbVar1 = pbVar2 + -0x54;
            if ((*pbVar1 & 1) != 0) {
              operator_delete(*(void **)(pbVar2 + -0x4c));
            }
          }
          local_20 = pbVar3;
          operator_delete(local_24);
        }
      }
    }
  }
  return iVar7;
}


// ==== 0001562c  FUN_0001562c  size=40

undefined4 * FUN_0001562c(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = DAT_00015654 + 0x15640;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 00015658  FUN_00015658  size=46

void FUN_00015658(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = DAT_00015688 + 0x1566c;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0001567c;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0001567c:
  (*(code *)PTR_operator_delete_0002199c)(param_1);
  return;
}


// ==== 0001568c  FUN_0001568c  size=182

int FUN_0001568c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong local_30;
  ulonglong local_28;
  undefined4 local_20;
  void *local_1c;
  int local_18;
  
  piVar1 = (int *)FUN_0001aaac();
  iVar4 = 0;
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    iVar2 = FUN_000152b8(param_2,param_2[0xb],&local_18,4,1,(uint)((char)param_2[1] == '\0'));
    if (iVar2 != 0) {
      iVar4 = 0;
      param_2[0xb] = param_2[0xb] + 4;
      if (piVar1[3] == local_18) {
        local_20 = 0;
        local_30 = 0;
        local_28 = 0;
        local_1c = (void *)0x0;
        iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_30,param_2);
        if (iVar4 != 0) {
          piVar1 = *(int **)(param_1 + 0x20);
          if (piVar1 == (int *)0x0) {
            uVar3 = FUN_00015368();
            if ((local_28 & 0x100000000) != 0) {
              operator_delete(local_1c);
            }
            if ((local_30 & 1) != 0) {
              operator_delete((void *)local_28);
            }
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar3);
          }
          (**(code **)(*piVar1 + 0x18))(piVar1,&local_30);
        }
        if ((local_28 & 0x100000000) != 0) {
          operator_delete(local_1c);
        }
        if ((local_30 & 1) != 0) {
          operator_delete((void *)local_28);
        }
      }
    }
  }
  return iVar4;
}


// ==== 00015770  FUN_00015770  size=46

void FUN_00015770(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = DAT_000157a0 + 0x15784;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00015794;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00015794:
  (*(code *)PTR_operator_delete_0002199c)(param_1);
  return;
}


// ==== 000157a4  FUN_000157a4  size=236

int FUN_000157a4(int param_1,int *param_2)

{
  void *pvVar1;
  void *pvVar2;
  TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> *this;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  void *local_24;
  void *local_20;
  undefined4 local_1c;
  int local_18;
  
  this = reflect::TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition>::
         TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition>
                   ((TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> *)param_1);
  iVar6 = 0;
  if (this != (TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> *)0x0) {
    local_18 = 0;
    iVar3 = FUN_000152b8(param_2,param_2[0xb],&local_18,4,1,(uint)((char)param_2[1] == '\0'));
    if (iVar3 != 0) {
      iVar6 = 0;
      param_2[0xb] = param_2[0xb] + 4;
      if ((this->data).offset_0x4 == local_18) {
        local_1c = 0;
        local_24 = (void *)0x0;
        local_20 = (void *)0x0;
        iVar6 = (*this->vftablePtr->vfunction6)(this,(int *)&local_24,param_2);
        if (iVar6 != 0) {
          piVar4 = *(int **)(param_1 + 0x20);
          if (piVar4 == (int *)0x0) {
            uVar5 = FUN_00015368();
            pvVar2 = local_24;
            pvVar1 = local_20;
            if (local_24 != (void *)0x0) {
              for (; pvVar1 != pvVar2; pvVar1 = (void *)((int)pvVar1 + -0x5c)) {
                if ((*(byte *)((int)pvVar1 + -0x4c) & 1) != 0) {
                  operator_delete(*(void **)((int)pvVar1 + -0x44));
                }
                if ((*(byte *)((int)pvVar1 + -0x58) & 1) != 0) {
                  operator_delete(*(void **)((int)pvVar1 + -0x50));
                }
              }
              local_20 = pvVar2;
              operator_delete(local_24);
            }
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar5);
          }
          (**(code **)(*piVar4 + 0x18))(piVar4,&local_24);
        }
        pvVar2 = local_24;
        pvVar1 = local_20;
        if (local_24 != (void *)0x0) {
          for (; pvVar1 != pvVar2; pvVar1 = (void *)((int)pvVar1 + -0x5c)) {
            if ((*(byte *)((int)pvVar1 + -0x4c) & 1) != 0) {
              operator_delete(*(void **)((int)pvVar1 + -0x44));
            }
            if ((*(byte *)((int)pvVar1 + -0x58) & 1) != 0) {
              operator_delete(*(void **)((int)pvVar1 + -0x50));
            }
          }
          local_20 = pvVar2;
          operator_delete(local_24);
        }
      }
    }
  }
  return iVar6;
}


// ==== 00015890  FUN_00015890  size=92

undefined4 * FUN_00015890(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  
  puVar5 = (undefined4 *)param_1[2];
  while (puVar5 != (undefined4 *)0x0) {
    pvVar6 = (void *)*puVar5;
    piVar4 = (int *)puVar5[4];
    if (piVar4 != (int *)0x0) {
      piVar2 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    operator_delete(puVar5);
    puVar5 = (undefined4 *)pvVar6;
  }
  pvVar6 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return param_1;
}


// ==== 000158ec  FUN_000158ec  size=28

int * FUN_000158ec(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[4];
  if (param_1 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 00015908  src_RuntimeReflectIPC__00015908  size=618

undefined4
src_RuntimeReflectIPC__00015908
          (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6,char param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined8 *puVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,DAT_00015c0c + 0x15a16,DAT_00015c10 + 0x15a18);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar19 = FUN_0001b4fc();
  uVar20 = FUN_0001b5cc();
  if (param_1[2] == 0) {
    iVar2 = DAT_00015b84 + 0x159f4;
    iVar7 = DAT_00015b88 + 0x159f6;
    iVar9 = DAT_00015b8c + 0x159f8;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_00015b90 + 0x15944) & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(DAT_00015b94 + 0x15a24), iVar2 != 0)) {
      puVar3 = (undefined8 *)operator_new(0x20);
      iVar7 = DAT_00015ba4;
      iVar2 = DAT_00015ba0;
      uVar17 = *(undefined8 *)(DAT_00015b98 + 0x15a40);
      uVar18 = *(undefined8 *)(DAT_00015b98 + 0x15a48);
      puVar13 = (undefined8 *)(DAT_00015b98 + 0x15a4d);
      puVar10 = (undefined4 *)(DAT_00015b9c + 0x15a46);
      puVar5 = (undefined4 *)(DAT_00015ba0 + 0x15a48);
      *puVar5 = 0x21;
      *(undefined4 *)(iVar2 + 0x15a4c) = 0x15;
      uVar11 = *puVar10;
      *(undefined8 *)((int)puVar3 + 0xd) = *puVar13;
      *(undefined8 **)(iVar2 + 0x15a50) = puVar3;
      *puVar3 = uVar17;
      puVar3[1] = uVar18;
      *(undefined1 *)((int)puVar3 + 0x15) = 0;
      __cxa_atexit(uVar11,puVar5,iVar7 + 0x15a5a);
      __cxa_guard_release(DAT_00015ba8 + 0x15a74);
    }
    DataMemoryBarrier(0x1b);
    puVar15 = (uint *)(DAT_00015bb0 + 0x15966);
    if (((*(byte *)(DAT_00015bac + 0x1595c) & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(DAT_00015bb4 + 0x15a7e), iVar2 = DAT_00015bbc, iVar7 != 0)) {
      uVar16 = *(uint *)(DAT_00015bb8 + 0x15a90);
      pcVar6 = *(char **)(DAT_00015bb8 + 0x15a94);
      if ((*(byte *)(DAT_00015bb8 + 0x15a8c) & 1) == 0) {
        uVar16 = (uint)(*(byte *)(DAT_00015bb8 + 0x15a8c) >> 1);
        pcVar6 = (char *)(DAT_00015bb8 + 0x15a8d);
      }
      uVar1 = 0x1505;
      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
        uVar1 = uVar1 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      *puVar15 = uVar1;
      __cxa_guard_release(iVar2 + 0x15ab6);
    }
    DataMemoryBarrier(0x1b);
    puVar12 = (uint *)(DAT_00015bc4 + 0x15982);
    if (((*(byte *)(DAT_00015bc0 + 0x15974) & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(DAT_00015bc8 + 0x15ac0), iVar2 = DAT_00015bd0, iVar7 != 0)) {
      pbVar4 = (byte *)(DAT_00015bcc + 0x15ad0);
      DataMemoryBarrier(0x1b);
      piVar14 = (int *)(DAT_00015bd0 + 0x15ade);
      if (((*pbVar4 & 1) == 0) && (iVar7 = __cxa_guard_acquire(DAT_00015bd4 + 0x15b18), iVar7 != 0))
      {
        iVar7 = DAT_00015bdc + 0x15b30;
        iVar9 = DAT_00015bd8 + 0x15b36;
        iVar8 = DAT_00015be0 + 0x15b34;
        *(undefined1 *)(iVar2 + 0x15aee) = 1;
        *piVar14 = iVar9;
        *(int *)(iVar2 + 0x15ae2) = iVar8;
        *(undefined4 *)(iVar2 + 0x15ae6) = 1;
        *(undefined4 *)(iVar2 + 0x15aea) = 0x7c94b391;
        __cxa_guard_release(iVar7);
      }
      uVar16 = *(uint *)(iVar2 + 0x15aea);
      DataMemoryBarrier(0x1b);
      if (((*pbVar4 & 1) == 0) && (iVar7 = __cxa_guard_acquire(DAT_00015be4 + 0x15b48), iVar7 != 0))
      {
        iVar7 = DAT_00015bec + 0x15b60;
        iVar9 = DAT_00015be8 + 0x15b66;
        iVar8 = DAT_00015bf0 + 0x15b64;
        *(undefined1 *)(iVar2 + 0x15aee) = 1;
        *piVar14 = iVar9;
        *(int *)(iVar2 + 0x15ae2) = iVar8;
        *(undefined4 *)(iVar2 + 0x15ae6) = 1;
        *(undefined4 *)(iVar2 + 0x15aea) = 0x7c94b391;
        __cxa_guard_release(iVar7);
      }
      iVar7 = DAT_00015bf4 + 0x15b00;
      *puVar12 = *(uint *)(iVar2 + 0x15aea) ^ uVar16 ^ 0xee19c664;
      __cxa_guard_release(iVar7);
    }
    uVar16 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar1 < uVar16) {
      uVar16 = uVar1;
    }
    if (1 < (uVar16 & 0xffff)) {
      puVar15 = puVar12;
    }
    iVar2 = FUN_00015c14(param_1[2],*puVar15,uVar16 & 0xffff,DAT_00015bf8 + 0x159b4,(uint)uVar19,
                         (uint)((ulonglong)uVar19 >> 0x20),(uint)uVar20,
                         (uint)((ulonglong)uVar20 >> 0x20),param_2,param_3,param_4,param_5,param_6,
                         param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = DAT_00015bfc + 0x159e4;
    iVar7 = DAT_00015c00 + 0x159e6;
    iVar9 = DAT_00015c04 + 0x159ea;
  }
  __android_log_print(5,iVar2,iVar7,iVar9);
  return 0;
}


// ==== 00015c14  FUN_00015c14  size=1000

void FUN_00015c14(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,char param_14,
                 undefined4 param_15)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_2080;
  undefined4 local_207c;
  int local_2070;
  undefined2 local_206c;
  undefined8 local_2068;
  undefined8 uStack_2060;
  undefined8 local_2058;
  undefined8 local_2050;
  undefined4 local_2048;
  undefined4 uStack_2044;
  void *local_2040;
  void *local_203c;
  undefined4 local_2038;
  int local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  piVar7 = *(int **)(DAT_00015fb4 + 0x15c30);
  local_28 = *piVar7;
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00015fb8 + 0x15c38) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_00016070 + 0x15f1a), iVar2 = DAT_00016074, iVar9 != 0)) {
    piVar6 = (int *)(DAT_00016074 + 0x15f32);
    iVar9 = DAT_0001607c + 0x15f38;
    iVar3 = DAT_00016078 + 0x15f3e;
    iVar4 = DAT_00016080 + 0x15f3c;
    *(undefined1 *)(DAT_00016074 + 0x15f42) = 1;
    *piVar6 = iVar3;
    *(int *)(iVar2 + 0x15f36) = iVar4;
    *(undefined4 *)(iVar2 + 0x15f3a) = 1;
    *(undefined4 *)(iVar2 + 0x15f3e) = 0x7c94b391;
    __cxa_guard_release(iVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00015fbc + 0x15c4c) & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(DAT_00016084 + 0x15f54), iVar2 = DAT_0001608c, iVar9 != 0)) {
    DataMemoryBarrier(0x1b);
    piVar6 = (int *)(DAT_0001608c + 0x15f6c);
    if (((*(byte *)(DAT_00016088 + 0x15f62) & 1) == 0) &&
       (iVar3 = __cxa_guard_acquire(DAT_00016090 + 0x15fce), iVar9 = DAT_00016098, iVar3 != 0)) {
      iVar4 = DAT_00016094 + 0x15fee;
      iVar3 = DAT_0001609c + 0x15ff0;
      *(undefined4 *)(iVar2 + 0x15f7c) = 0;
      piVar6[0] = 0;
      piVar6[1] = 0;
      *(undefined8 *)(iVar2 + 0x15f74) = 0;
      *piVar6 = iVar4;
      *(int *)(iVar2 + 0x15f70) = iVar9 + 0x15ff6;
      *(undefined4 *)(iVar2 + 0x15f74) = 0;
      *(undefined1 *)(iVar2 + 0x15f7c) = 0;
      *(undefined4 *)(iVar2 + 0x15f78) = 0x1315f8f1;
      __cxa_guard_release(iVar3);
    }
    iVar2 = DAT_000160a4 + 0x15f78;
    *(int **)(DAT_000160a0 + 0x15f76) = piVar6;
    __cxa_guard_release(iVar2);
  }
  DataMemoryBarrier(0x1b);
  pcVar5 = (char *)(DAT_00015fc4 + 0x15c66);
  if (((*(byte *)(DAT_00015fc0 + 0x15c5c) & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(DAT_000160a8 + 0x15f88), iVar2 != 0)) {
    iVar2 = DAT_000160b4 + 0x15faa;
    *pcVar5 = *(int *)(DAT_000160b0 + 0x15fa6) == *(int *)(*(int *)(DAT_000160ac + 0x15f98) + 0xc);
    __cxa_guard_release(iVar2);
  }
  if ((param_3 < 2) && (*pcVar5 != '\0')) goto LAB_00015ef4;
  if (param_3 < 4) {
    iVar2 = FUN_0001b490(param_5,param_6);
    if (iVar2 == 0) {
      uVar8 = 0;
      uVar10 = CONCAT44(param_13,param_12);
    }
    else {
      uVar8 = 1;
      uVar10 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        uVar8 = 2;
        uVar10 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_00015d6c:
    if (param_14 == '\0') {
      uVar10 = FUN_0001b7d8(param_7 ^ param_5,param_8 ^ param_6);
      uVar8 = 3;
      param_14 = '\x01';
    }
    else {
      uVar8 = 3;
      uVar10 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar2 = FUN_0001b774();
      if (iVar2 != 0) {
        uVar8 = 0;
        uVar10 = CONCAT44(param_13,param_12);
        goto LAB_00015d8e;
      }
      iVar2 = FUN_0001b710();
      if ((iVar2 != 0) || (iVar2 = FUN_0001b490(param_5,param_6), iVar2 != 0)) goto LAB_00015d6c;
    }
    uVar8 = 0;
    uVar10 = CONCAT44(param_13,param_12);
  }
LAB_00015d8e:
  local_207c = (undefined4)((ulonglong)uVar10 >> 0x20);
  local_2080 = (undefined4)uVar10;
  local_2068 = 0;
  uStack_2060 = 0;
  iVar9 = DAT_000160b8 + 0x15da8;
  local_2058 = 0;
  local_2050 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = (void *)0x0;
  local_203c = (void *)0x0;
  local_2070 = iVar9;
  iVar2 = FUN_0001615c(param_1,param_2,(ushort)param_3,*pcVar5,uVar8,param_9,&local_2070);
  if (iVar2 != 0) {
    if (uVar8 == 0) {
      uVar10 = 0;
      cVar1 = *pcVar5;
    }
    else {
      uVar10 = FUN_0001b5cc();
      cVar1 = *pcVar5;
    }
    if (cVar1 == '\0') {
      uStack_2c = 0;
      iVar2 = DAT_000160bc + 0x15e2a;
      local_2034 = iVar2;
      local_30 = auStack_2030;
      iVar3 = FUN_0001aeec(param_1,local_2040,(int)local_203c - (int)local_2040,&local_2034);
      if (iVar3 != 0) {
        src_RuntimeReflectIPC__00016370
                  (param_1,param_3,uVar8,param_4,param_5,param_6,param_7,param_8,(int)uVar10,
                   (int)((ulonglong)uVar10 >> 0x20),local_2080,local_207c,param_14,param_15,
                   (int)&local_2034,param_10);
      }
      local_2034 = iVar2;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        operator_delete__(local_30);
      }
    }
    else {
      FUN_0001af64(param_1,local_2040,(int)local_203c - (int)local_2040);
    }
  }
  if (local_2040 != (void *)0x0) {
    local_203c = local_2040;
    local_2070 = iVar9;
    operator_delete(local_2040);
  }
  local_2070 = DAT_000160c0 + 0x15ed6;
  if ((void *)local_2050 != (void *)0x0) {
    local_2050 = CONCAT44((void *)local_2050,(void *)local_2050);
    operator_delete((void *)local_2050);
  }
  if (uStack_2060._4_4_ != (void *)0x0) {
    local_2058 = CONCAT44(local_2058._4_4_,uStack_2060._4_4_);
    operator_delete(uStack_2060._4_4_);
  }
  if ((void *)local_2068 != (void *)0x0) {
    local_2068 = CONCAT44((void *)local_2068,(void *)local_2068);
    operator_delete((void *)local_2068);
  }
LAB_00015ef4:
  if (*piVar7 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 000160c8  reflect::TypeInfo::vfunction3  size=1

/* WARNING: Control flow encountered bad instruction data */
/* reflect::TypeInfo member function inherited by reflect::TypeInfo_Struct
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdString */

void __thiscall reflect::TypeInfo::vfunction3(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00016122  reflect::TypeInfo::vfunction4  size=4

char * __thiscall reflect::TypeInfo::vfunction4(TypeInfo *this)

{
  return (this->data).offset_0x0;
}


// ==== 00016126  reflect::TypeInfo::vfunction5  size=4

/* reflect::TypeInfo member function inherited by reflect::TypeInfo_StdArray<float,16u>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_Struct
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdString
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> */

undefined1 __thiscall reflect::TypeInfo::vfunction5(TypeInfo *this)

{
  return (char)(this->data).offset_0x8;
}


// ==== 0001612a  FUN_0001612a  size=48

void FUN_0001612a(int param_1,void *param_2,int *param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  size_t sVar3;
  
  sVar3 = *(size_t *)(param_1 + 8);
  iVar1 = FUN_000152b8(param_3,param_3[0xb],param_2,sVar3,1,(uint)((char)param_3[1] == '\0'));
  iVar2 = extraout_r1;
  if (iVar1 != 0) {
    iVar2 = param_3[0xb] + sVar3;
  }
  if (iVar1 != 0) {
    param_3[0xb] = iVar2;
  }
  return;
}


// ==== 0001615a  reflect::TypeInfo::vfunction1  size=2

/* reflect::TypeInfo member function inherited by reflect::TypeInfo_StdArray<float,16u>
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdString
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> */

TypeInfo * __thiscall reflect::TypeInfo::vfunction1(TypeInfo *this)

{
  return this;
}


// ==== 0001615c  FUN_0001615c  size=496

undefined4
FUN_0001615c(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  ushort local_26;
  undefined4 local_24;
  char local_20 [4];
  
  iVar2 = DAT_00016350;
  DataMemoryBarrier(0x1b);
  piVar9 = (int *)(DAT_00016350 + 0x1617e);
  local_26 = param_3;
  local_24 = param_2;
  if (((*(byte *)(DAT_0001634c + 0x16170) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_00016354 + 0x16320), iVar1 != 0)) {
    iVar1 = DAT_0001635c + 0x1633a;
    iVar5 = DAT_00016358 + 0x16340;
    iVar8 = DAT_00016360 + 0x1633e;
    *(undefined1 *)(iVar2 + 0x1618e) = 1;
    *piVar9 = iVar5;
    *(int *)(iVar2 + 0x16182) = iVar8;
    *(undefined4 *)(iVar2 + 0x16186) = 1;
    *(undefined4 *)(iVar2 + 0x1618a) = 0x7c94b391;
    __cxa_guard_release(iVar1);
  }
  iVar1 = FUN_000152b8(param_7,param_7[0xb],&local_26,2,1,(uint)((char)param_7[1] == '\0'));
  uVar4 = param_7[0xb];
  if (iVar1 != 0) {
    uVar4 = uVar4 + 2;
  }
  if (iVar1 != 0) {
    param_7[0xb] = uVar4;
  }
  iVar1 = FUN_000152b8(param_7,uVar4,&local_24,4,1,(uint)((char)param_7[1] == '\0'));
  bVar12 = iVar1 != 0;
  if (bVar12) {
    iVar1 = param_7[0xb] + 4;
  }
  if (bVar12) {
    param_7[0xb] = iVar1;
  }
  if (local_26 < 2) {
    iVar2 = FUN_000152b8(param_7,param_7[0xb],(void *)(iVar2 + 0x1618a),4,1,
                         (uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_00016240;
    iVar2 = param_7[0xb] + 4;
  }
  else {
    local_20[0] = param_4;
    if (param_5 != 0) {
      cVar6 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar6 = '\f';
      }
      local_20[0] = cVar6 + param_4;
      if (param_5 == 3) {
        local_20[0] = cVar6 + param_4 + '\x10';
      }
    }
    iVar2 = FUN_000152b8(param_7,param_7[0xb],local_20,1,1,(uint)((char)param_7[1] == '\0'));
    if (iVar2 == 0) goto LAB_00016240;
    iVar2 = param_7[0xb] + 1;
  }
  param_7[0xb] = iVar2;
LAB_00016240:
  (**(code **)(*piVar9 + 0x14))(piVar9,param_6,param_7);
  pcVar10 = (char *)param_7[2];
  pcVar11 = (char *)param_7[3];
  if (pcVar10 != pcVar11) {
    do {
      if (**(int **)(pcVar10 + 8) == -1) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar10 + 4);
        pcVar7 = local_20;
      }
      else {
        uVar3 = FUN_0001b194(param_1,0,**(int **)(pcVar10 + 8));
        *(undefined4 *)pcVar10 = uVar3;
        uVar4 = *(uint *)(pcVar10 + 4);
        pcVar7 = pcVar10;
      }
      FUN_000152b8(param_7,uVar4,pcVar7,4,0,0);
      pcVar10 = pcVar10 + 0xc;
    } while (pcVar11 != pcVar10);
  }
  pcVar10 = (char *)param_7[5];
  pcVar11 = (char *)param_7[6];
  if (pcVar10 != pcVar11) {
    do {
      if (**(int **)(pcVar10 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar10 + 4);
        pcVar7 = local_20;
      }
      else {
        uVar3 = FUN_0001b270(param_1,0,**(int **)(pcVar10 + 8));
        *(undefined4 *)pcVar10 = uVar3;
        uVar4 = *(uint *)(pcVar10 + 4);
        pcVar7 = pcVar10;
      }
      FUN_000152b8(param_7,uVar4,pcVar7,4,0,0);
      pcVar10 = pcVar10 + 0xc;
    } while (pcVar11 != pcVar10);
  }
  pcVar10 = (char *)param_7[8];
  pcVar11 = (char *)param_7[9];
  if (pcVar10 != pcVar11) {
    do {
      if (**(int **)(pcVar10 + 8) == 0) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        uVar4 = *(uint *)(pcVar10 + 4);
        pcVar7 = local_20;
      }
      else {
        uVar3 = FUN_0001b34c(param_1,0,**(int **)(pcVar10 + 8));
        *(undefined4 *)pcVar10 = uVar3;
        uVar4 = *(uint *)(pcVar10 + 4);
        pcVar7 = pcVar10;
      }
      FUN_000152b8(param_7,uVar4,pcVar7,4,0,0);
      pcVar10 = pcVar10 + 0xc;
    } while (pcVar11 != pcVar10);
  }
  return 1;
}


// ==== 00016370  src_RuntimeReflectIPC__00016370  size=1182

undefined4
src_RuntimeReflectIPC__00016370
          (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10,uint param_11,uint param_12,char param_13,undefined4 param_14,
          int param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  uint local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  ushort local_62;
  int local_60;
  undefined2 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_0001b5cc();
  }
  local_30 = *(undefined4 *)(param_15 + 0x2004);
  uStack_2c = *(undefined4 *)(param_15 + 0x2008);
  local_38 = 0;
  local_34 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_60 = DAT_000166d0 + 0x163b8;
  local_48 = 0;
  local_40 = 0;
  local_5c = 1;
  iVar2 = FUN_000152b8(&local_60,0,&local_62,2,1,0);
  if (iVar2 != 0) {
    local_34 = local_34 + 2;
    if (local_62 != param_2) {
      uVar4 = 6;
      goto LAB_00016630;
    }
    iVar3 = FUN_000152b8(&local_60,local_34,&local_68,4,1,(uint)((char)local_5c == '\0'));
    iVar2 = DAT_000166d8;
    if (iVar3 != 0) {
      local_34 = local_34 + 4;
      DataMemoryBarrier(0x1b);
      piVar8 = (int *)(DAT_000166d8 + 0x16428);
      if (((*(byte *)(DAT_000166d4 + 0x1641a) & 1) == 0) &&
         (iVar3 = __cxa_guard_acquire(DAT_00016870 + 0x167a8), iVar3 != 0)) {
        iVar3 = DAT_00016878 + 0x167c2;
        iVar6 = DAT_00016874 + 0x167c8;
        iVar7 = DAT_0001687c + 0x167c6;
        *(undefined1 *)(iVar2 + 0x16438) = 1;
        *piVar8 = iVar6;
        *(int *)(iVar2 + 0x1642c) = iVar7;
        *(undefined4 *)(iVar2 + 0x16430) = 1;
        *(undefined4 *)(iVar2 + 0x16434) = 0x7c94b391;
        __cxa_guard_release(iVar3);
      }
      iVar3 = DAT_00016884;
      if (*(int *)(iVar2 + 0x16434) == local_68) {
        iVar2 = (**(code **)(*piVar8 + 0x14))(piVar8,param_16,&local_60);
        if (iVar2 != 0) {
          local_70 = 0;
          uStack_6c = 0;
          local_78 = 0;
          uStack_74 = 0;
          local_80 = 0;
          uStack_7c = 0;
          local_88 = 0;
          uStack_84 = 0;
          local_90 = 0;
          uStack_8c = 0;
          local_98 = 0;
          uStack_94 = 0;
          local_a0 = 0;
          uStack_9c = 0;
          local_a8 = 0;
          uStack_a4 = 0;
          if (param_3 == 0) goto LAB_000165b4;
          iVar2 = FUN_000152b8(&local_60,local_34,&local_78,8,1,(uint)((char)local_5c == '\0'));
          if (iVar2 != 0) {
            local_34 = local_34 + 8;
            iVar2 = FUN_000152b8(&local_60,local_34,&local_70,8,1,(uint)((char)local_5c == '\0'));
            if (iVar2 != 0) {
              local_34 = local_34 + 8;
              iVar2 = FUN_000152b8(&local_60,local_34,&local_80,8,1,(uint)((char)local_5c == '\0'));
              if (iVar2 != 0) {
                local_34 = local_34 + 8;
                iVar2 = FUN_000152b8(&local_60,local_34,&local_88,8,1,(uint)((char)local_5c == '\0')
                                    );
                if (iVar2 != 0) {
                  local_34 = local_34 + 8;
                  if ((param_3 & 0xfffffffe) != 2) {
LAB_0001658c:
                    if (param_3 == 3) {
                      iVar2 = FUN_000152b8(&local_60,local_34,&local_a8,8,1,
                                           (uint)((char)local_5c == '\0'));
                      if (iVar2 == 0) goto LAB_0001662e;
                      local_34 = local_34 + 8;
                    }
LAB_000165b4:
                    piVar1 = local_58._4_4_;
                    for (piVar8 = (int *)local_58; piVar8 != piVar1; piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0xffffffff;
                      }
                      else {
                        uVar4 = FUN_0001b204(param_1,*piVar8);
                        *(undefined4 *)piVar8[2] = uVar4;
                        FUN_0001b194(param_1,*piVar8,0xffffffff);
                      }
                    }
                    piVar1 = (int *)local_48;
                    uStack_50._4_4_ = (int *)((ulonglong)uStack_50 >> 0x20);
                    uVar10 = local_40;
                    for (piVar8 = uStack_50._4_4_; local_40 = uVar10, piVar8 != piVar1;
                        piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0;
                      }
                      else {
                        uVar4 = FUN_0001b2e0(param_1,*piVar8);
                        *(undefined4 *)piVar8[2] = uVar4;
                        FUN_0001b270(param_1,*piVar8,0);
                      }
                      uVar10 = local_40;
                    }
                    local_40._4_4_ = (int *)((ulonglong)uVar10 >> 0x20);
                    piVar1 = local_40._4_4_;
                    local_40._0_4_ = (int *)uVar10;
                    for (piVar8 = (int *)local_40; piVar8 != piVar1; piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0;
                      }
                      else {
                        uVar4 = FUN_0001b3bc(param_1,*piVar8);
                        *(undefined4 *)piVar8[2] = uVar4;
                        FUN_0001b34c(param_1,*piVar8,0);
                      }
                    }
                    if (param_3 != 0) {
                      uVar10 = FUN_0001b4fc();
                      uVar11 = FUN_0001b5cc();
                      uVar12 = FUN_0001b630(param_7,param_8,param_9,param_10);
                      local_c0 = FUN_0001b630((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar11
                                              ,(int)((ulonglong)uVar11 >> 0x20));
                      local_108 = local_70;
                      uStack_104 = uStack_6c;
                      local_d8 = local_90;
                      uStack_d4 = uStack_8c;
                      local_10c = param_6;
                      local_f8 = local_80;
                      uStack_f4 = uStack_7c;
                      local_100 = local_78;
                      uStack_fc = uStack_74;
                      local_110 = param_5;
                      local_d0 = local_98;
                      uStack_cc = uStack_94;
                      local_f0 = local_88;
                      uStack_ec = uStack_84;
                      local_b4 = param_12;
                      local_b8 = param_11;
                      if (param_13 == '\0') {
                        local_b4 = (uint)(byte)param_13;
                        local_b8 = (uint)(byte)param_13;
                      }
                      local_c8 = local_a0;
                      uStack_c4 = uStack_9c;
                      local_b0 = local_a8;
                      uStack_ac = uStack_a4;
                      local_120 = (uint)(param_3 == 3);
                      local_11c = param_1;
                      uStack_118 = param_4;
                      local_e8 = uVar10;
                      local_e0 = uVar12;
                      FUN_0001b6a8(&local_120);
                    }
                    uVar4 = 0;
                    goto LAB_00016630;
                  }
                  iVar2 = FUN_000152b8(&local_60,local_34,&local_90,8,1,
                                       (uint)((char)local_5c == '\0'));
                  if (iVar2 != 0) {
                    local_34 = local_34 + 8;
                    iVar2 = FUN_000152b8(&local_60,local_34,&local_98,8,1,
                                         (uint)((char)local_5c == '\0'));
                    if (iVar2 != 0) {
                      local_34 = local_34 + 8;
                      iVar2 = FUN_000152b8(&local_60,local_34,&local_a0,8,1,
                                           (uint)((char)local_5c == '\0'));
                      if (iVar2 != 0) {
                        local_34 = local_34 + 8;
                        goto LAB_0001658c;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        piVar8 = (int *)(DAT_00016884 + 0x165fe);
        if (((*(byte *)(DAT_00016880 + 0x165f4) & 1) == 0) &&
           (iVar5 = __cxa_guard_acquire(DAT_00016888 + 0x167da), iVar7 = DAT_00016894,
           iVar6 = DAT_00016890, iVar2 = DAT_0001688c, iVar5 != 0)) {
          *(undefined1 *)(iVar3 + 0x1660e) = 1;
          *piVar8 = iVar2 + 0x167f8;
          *(int *)(iVar3 + 0x16602) = iVar6 + 0x16800;
          *(undefined4 *)(iVar3 + 0x16606) = 4;
          *(undefined4 *)(iVar3 + 0x1660a) = 0xf8e376d1;
          __cxa_guard_release(iVar7 + 0x167f8);
        }
        if (local_68 != *(int *)(iVar3 + 0x1660a)) {
          uVar4 = 7;
          goto LAB_00016630;
        }
        local_120 = 0;
        iVar2 = (**(code **)(*piVar8 + 0x14))(piVar8,&local_120,&local_60);
        if (iVar2 != 0) {
          if (local_120 == 0) {
            uVar4 = 8;
          }
          else {
            if (local_120 != 1) {
              __android_log_print(5,DAT_00016898 + 0x16812,DAT_0001689c + 0x16814);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar4 = 9;
            local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
            local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
            local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
          }
          goto LAB_00016630;
        }
      }
    }
  }
LAB_0001662e:
  uVar4 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_00016630:
  local_60 = DAT_0001686c + 0x16640;
  if ((int *)local_40 != (int *)0x0) {
    local_40 = CONCAT44((int *)local_40,(int *)local_40);
    operator_delete((int *)local_40);
  }
  if (uStack_50._4_4_ != (int *)0x0) {
    local_48 = CONCAT44(local_48._4_4_,uStack_50._4_4_);
    operator_delete(uStack_50._4_4_);
  }
  if ((int *)local_58 != (int *)0x0) {
    local_58 = CONCAT44((int *)local_58,(int *)local_58);
    operator_delete((int *)local_58);
  }
  return uVar4;
}


// ==== 000168d8  FUN_000168d8  size=76

undefined4 * FUN_000168d8(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0xc];
  *param_1 = DAT_00016924 + 0x168ec;
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  *param_1 = DAT_00016928 + 0x16902;
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = pvVar1;
    operator_delete(pvVar1);
  }
  return param_1;
}


// ==== 00016930  FUN_00016930  size=82

void FUN_00016930(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0xc];
  *param_1 = DAT_00016984 + 0x16944;
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  *param_1 = DAT_00016988 + 0x1695a;
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = pvVar1;
    operator_delete(pvVar1);
  }
  (*(code *)PTR_operator_delete_0002199c)(param_1);
  return;
}


// ==== 000169a4  reflect::TypeInfo::vfunction2  size=2

void __thiscall reflect::TypeInfo::vfunction2(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x169a4);
  (*pcVar1)();
}


// ==== 000169a6  FUN_000169a6  size=162

void FUN_000169a6(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  logic_error *plVar3;
  undefined4 extraout_r3;
  void *pvVar4;
  uint uVar5;
  size_t __n;
  void *__src;
  undefined4 uVar6;
  
  pvVar4 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar4)) {
    if (param_2 != 0) {
      FUN_0001fd00(pvVar4,param_2);
      pvVar4 = (void *)((int)pvVar4 + param_2);
    }
    param_1[1] = pvVar4;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)pvVar4 - (int)__src;
  uVar5 = __n + param_2;
  if ((int)uVar5 < 0) {
    pcVar2 = (char *)std::__ndk1::__vector_base_common<true>::__throw_length_error();
    uVar6 = 0x16a49;
    plVar3 = (logic_error *)__cxa_allocate_exception(8);
    FUN_00016a84(plVar3,pcVar2);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar3,*(undefined4 *)(DAT_00016a7c + 0x16a62),
                *(undefined4 *)(DAT_00016a80 + 0x16a64),extraout_r3,param_1,pvVar4,uVar5,uVar6);
  }
  uVar1 = param_1[2] - (int)__src;
  if (uVar5 <= uVar1 * 2) {
    uVar5 = uVar1 * 2;
  }
  if (0x3ffffffe < uVar1) {
    uVar5 = 0x7fffffff;
  }
  if (uVar5 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = operator_new(uVar5);
  }
  FUN_0001fd00((void *)((int)pvVar4 + __n),param_2);
  if (0 < (int)__n) {
    memcpy(pvVar4,__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = pvVar4;
  param_1[1] = (int)((int)pvVar4 + __n) + param_2;
  param_1[2] = uVar5 + (int)pvVar4;
  if (__src == (void *)0x0) {
    return;
  }
  (*(code *)PTR_operator_delete_0002199c)(__src);
  return;
}


// ==== 00016a48  FUN_00016a48  size=36

void FUN_00016a48(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)__cxa_allocate_exception(8);
  FUN_00016a84(plVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar1,*(undefined4 *)(DAT_00016a7c + 0x16a62),*(undefined4 *)(DAT_00016a80 + 0x16a64)
             );
}


// ==== 00016a84  FUN_00016a84  size=18

void FUN_00016a84(logic_error *param_1,char *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)std::logic_error::logic_error(param_1,param_2);
  *piVar1 = *(int *)(DAT_00016a98 + 0x16a90) + 8;
  return;
}


// ==== 00016a9c  FUN_00016a9c  size=42

void FUN_00016a9c(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x801];
  *param_1 = DAT_00016ac8 + 0x16ab6;
  if (puVar1 != param_1 + 1 && puVar1 != (undefined4 *)0x0) {
    operator_delete__(puVar1);
  }
  (*(code *)PTR_operator_delete_0002199c)(param_1);
  return;
}


// ==== 00016af8  FUN_00016af8  size=60

void FUN_00016af8(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[8];
  *param_1 = DAT_00016b34 + 0x16b0c;
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = pvVar1;
    operator_delete(pvVar1);
  }
  (*(code *)PTR_operator_delete_0002199c)(param_1);
  return;
}


// ==== 00016b48  FUN_00016b48  size=54

undefined4 * FUN_00016b48(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[8];
  *param_1 = DAT_00016b80 + 0x16b5c;
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = pvVar1;
    operator_delete(pvVar1);
  }
  return param_1;
}


// ==== 00016b84  FUN_00016b84  size=172

void FUN_00016b84(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int local_28 [4];
  int local_18;
  
  piVar3 = *(int **)(DAT_00016c38 + 0x16b92);
  local_18 = *piVar3;
  if (param_2 != param_1) {
    piVar1 = (int *)param_1[4];
    if (piVar1 == param_1) {
      if ((int *)param_2[4] == param_2) {
        (**(code **)(*piVar1 + 0xc))(piVar1,local_28);
        (**(code **)(*(int *)param_1[4] + 0x10))();
        param_1[4] = 0;
        (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],param_1);
        (**(code **)(*(int *)param_2[4] + 0x10))();
        param_2[4] = 0;
        param_1[4] = (int)param_1;
        (**(code **)(local_28[0] + 0xc))(local_28,param_2);
        (**(code **)(local_28[0] + 0x10))(local_28);
      }
      else {
        (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
        (**(code **)(*(int *)param_1[4] + 0x10))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (int)param_2;
    }
    else {
      piVar2 = (int *)param_2[4];
      if (param_2 == piVar2) {
        (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
        (**(code **)(*(int *)param_2[4] + 0x10))();
        param_2[4] = param_1[4];
        param_1[4] = (int)param_1;
      }
      else {
        param_1[4] = (int)piVar2;
        param_2[4] = (int)piVar1;
      }
    }
  }
  if (*piVar3 != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00016c3c  FUN_00016c3c  size=436

void FUN_00016c3c(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar4;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r9;
  bool bVar8;
  float fVar9;
  
  uVar5 = param_2[1];
  uVar7 = *param_3;
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar5 - 1 & uVar7;
      piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
LAB_00016ca8:
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_00016cf0;
          uVar1 = piVar6[1];
          bVar8 = uVar1 != uVar7;
          if (bVar8) {
            uVar1 = uVar1 & uVar5 - 1;
          }
          if (bVar8 && uVar1 != unaff_r9) goto LAB_00016cf0;
        } while (piVar6[2] != uVar7);
LAB_00016cc0:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar6;
        return;
      }
    }
    else {
      unaff_r9 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0001fd08(uVar7,uVar5);
        unaff_r9 = extraout_r1;
      }
      piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_00016cf0;
            uVar1 = piVar6[1];
            if (uVar1 != uVar7) {
              if (uVar5 <= uVar1) {
                FUN_0001fd08(uVar1,uVar5);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_00016cf0;
            }
          } while (piVar6[2] != uVar7);
          goto LAB_00016cc0;
        }
        goto LAB_00016ca8;
      }
    }
  }
LAB_00016cf0:
  piVar6 = (int *)operator_new(0x14);
  iVar4 = param_2[3];
  fVar9 = (float)param_2[4];
  iVar2 = *(int *)*param_5;
  *piVar6 = 0;
  piVar6[1] = uVar7;
  piVar6[2] = iVar2;
  piVar6[3] = 0;
  piVar6[4] = 0;
  if ((uVar5 == 0) || ((int)((uint)(fVar9 * (float)uVar5 < (float)(iVar4 + 1)) << 0x1f) < 0)) {
    if (uVar5 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = uVar5 & uVar5 - 1;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
    }
    ceilf((float)(iVar4 + 1) / fVar9);
    uVar1 = uVar1 | uVar5 << 1;
    uVar5 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar5) {
      uVar1 = uVar5;
    }
    FUN_00016e2a(param_2,uVar1);
    uVar5 = param_2[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      unaff_r9 = uVar7 & uVar5 - 1;
    }
    else {
      unaff_r9 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0001fd08(uVar7,uVar5);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar6 = *piVar3;
    *piVar3 = (int)piVar6;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar6 == 0) goto LAB_00016dd8;
    uVar7 = *(uint *)(*piVar6 + 4);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar7 = uVar7 & uVar5 - 1;
    }
    else if (uVar5 <= uVar7) {
      FUN_0001fd08(uVar7,uVar5);
      uVar7 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar7 * 4);
  }
  else {
    *piVar6 = *piVar3;
  }
  *piVar3 = (int)piVar6;
LAB_00016dd8:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar6;
  return;
}


// ==== 00016e2a  FUN_00016e2a  size=538

void FUN_00016e2a(int *param_1,uint param_2)

{
  float extraout_r0;
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar6 = param_1[1];
  if (param_2 <= uVar6) {
    if (uVar6 <= param_2) {
      return;
    }
    ceilf((float)(uint)param_1[3] / (float)param_1[4]);
    uVar9 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar6 < 3) ||
       (uVar3 = uVar6 - (uVar6 >> 1 & 0x55555555),
       uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333),
       1 < (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar9 = std::__ndk1::__next_prime(uVar9);
    }
    else if (1 < uVar9) {
      uVar9 = 1 << (0x20U - LZCOUNT(uVar9 - 1) & 0xff);
    }
    if (param_2 < uVar9) {
      param_2 = uVar9;
    }
    if (uVar6 <= param_2) {
      return;
    }
  }
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[1] = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00016a48((char *)(DAT_00017048 + 0x17044));
    }
    pvVar1 = operator_new(param_2 << 2);
    pvVar2 = (void *)*param_1;
    *param_1 = (int)pvVar1;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    uVar6 = 0;
    param_1[1] = param_2;
    do {
      *(undefined4 *)(*param_1 + uVar6 * 4) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
    puVar8 = (undefined4 *)param_1[2];
    if (puVar8 != (undefined4 *)0x0) {
      uVar6 = puVar8[1];
      uVar9 = param_2 - (param_2 >> 1 & 0x55555555);
      uVar9 = (uVar9 & 0x33333333) + (uVar9 >> 2 & 0x33333333);
      uVar9 = (uVar9 + (uVar9 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar9 < 2) {
        uVar6 = uVar6 & param_2 - 1;
      }
      else if (param_2 <= uVar6) {
        FUN_0001fd08(uVar6,param_2);
        uVar6 = extraout_r1;
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
      puVar7 = (undefined4 *)*puVar8;
      if (puVar7 != (undefined4 *)0x0) {
        if (uVar9 < 2) {
          do {
            uVar9 = puVar7[1] & param_2 - 1;
            puVar5 = puVar7;
            if (uVar9 != uVar6) {
              if (*(int *)(*param_1 + uVar9 * 4) == 0) {
                *(undefined4 **)(*param_1 + uVar9 * 4) = puVar8;
                uVar6 = uVar9;
              }
              else {
                do {
                  puVar4 = puVar5;
                  puVar5 = (undefined4 *)*puVar4;
                  if (puVar5 == (undefined4 *)0x0) break;
                } while (puVar7[2] == puVar5[2]);
                *puVar8 = puVar5;
                *puVar4 = **(undefined4 **)(*param_1 + uVar9 * 4);
                **(undefined4 **)(*param_1 + uVar9 * 4) = puVar7;
                puVar5 = puVar8;
              }
            }
            puVar7 = (undefined4 *)*puVar5;
            puVar8 = puVar5;
          } while (puVar7 != (undefined4 *)0x0);
        }
        else {
          do {
            uVar9 = puVar7[1];
            if (param_2 <= uVar9) {
              FUN_0001fd08(uVar9,param_2);
              uVar9 = extraout_r1_00;
            }
            puVar5 = puVar7;
            if (uVar9 != uVar6) {
              if (*(int *)(*param_1 + uVar9 * 4) == 0) {
                *(undefined4 **)(*param_1 + uVar9 * 4) = puVar8;
                uVar6 = uVar9;
              }
              else {
                do {
                  puVar4 = puVar5;
                  puVar5 = (undefined4 *)*puVar4;
                  if (puVar5 == (undefined4 *)0x0) break;
                } while (puVar7[2] == puVar5[2]);
                *puVar8 = puVar5;
                *puVar4 = **(undefined4 **)(*param_1 + uVar9 * 4);
                **(undefined4 **)(*param_1 + uVar9 * 4) = puVar7;
                puVar5 = puVar8;
              }
            }
            puVar7 = (undefined4 *)*puVar5;
            puVar8 = puVar5;
          } while (puVar7 != (undefined4 *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 0001704c  FUN_0001704c  size=32

void FUN_0001704c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = (int *)operator_new(0x10);
  uVar3 = *(undefined8 *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  *piVar1 = DAT_0001706c + 0x17068;
  piVar1[3] = iVar2;
  *(undefined8 *)(piVar1 + 1) = uVar3;
  return;
}


// ==== 0001708c  src_PanelUtil_JNI__0001708c  size=740

void src_PanelUtil_JNI__0001708c(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *unaff_r9;
  int iVar19;
  int *local_28;
  
  iVar3 = (**(code **)(**(int **)param_1[2] + 0x10))(*(int **)param_1[2],&local_28,0);
  piVar15 = local_28;
  if (iVar3 != 0) {
    return;
  }
  iVar3 = (**(code **)(*local_28 + 0x84))
                    (local_28,*(undefined4 *)param_1[3],DAT_000173cc + 0x170ba,
                     DAT_000173d0 + 0x170c0);
  iVar4 = (**(code **)(*piVar15 + 0x3c))(piVar15);
  piVar16 = param_1;
  if (iVar4 == 0) {
    if (iVar3 == 0) {
      FUN_0001fccc((char *)(DAT_000173d8 + 0x170e6),(char *)(DAT_000173d4 + 0x170e4),
                   (char *)(DAT_000173d8 + 0x170e6),0x1e3);
    }
    iVar3 = *param_2;
    iVar11 = param_2[1];
    iVar4 = (iVar11 - iVar3 >> 3) * -0x49249249;
    uVar5 = (**(code **)(*local_28 + 0x2b0))(local_28,iVar4,*(undefined4 *)param_1[3],0);
    if (0 < iVar11 - iVar3) {
      iVar3 = 0;
      iVar11 = 0x18;
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      do {
        piVar15 = local_28;
        iVar19 = *param_2;
        piVar16 = (int *)(iVar19 + iVar11);
        if ((*(byte *)(piVar16 + -6) & 1) == 0) {
          iVar10 = (int)piVar16 + -0x17;
        }
        else {
          iVar10 = piVar16[-4];
        }
        iVar10 = (**(code **)(*local_28 + 0x29c))(local_28,iVar10);
        iVar6 = (**(code **)(*piVar15 + 0x3c))(piVar15);
        piVar1 = local_28;
        if (iVar6 != 0) {
LAB_00017308:
          (**(code **)(*piVar15 + 0x40))(piVar15);
          (**(code **)(*piVar15 + 0x44))(piVar15);
          iVar4 = src_PanelUtil_JNI__00017430(piVar15);
          goto LAB_00017324;
        }
        if ((*(byte *)(piVar16 + -3) & 1) == 0) {
          iVar6 = (int)piVar16 + -0xb;
        }
        else {
          iVar6 = piVar16[-1];
        }
        iVar6 = (**(code **)(*local_28 + 0x29c))(local_28,iVar6);
        iVar7 = (**(code **)(*piVar1 + 0x3c))(piVar1);
        piVar2 = local_28;
        unaff_r9 = piVar1;
        if (iVar7 != 0) {
LAB_000172ec:
          (**(code **)(*piVar1 + 0x40))(piVar1);
          (**(code **)(*piVar1 + 0x44))(piVar1);
          src_PanelUtil_JNI__00017430(piVar1);
          goto LAB_00017308;
        }
        if ((*(byte *)(piVar16 + 4) & 1) == 0) {
          iVar7 = (int)piVar16 + 0x11;
        }
        else {
          iVar7 = piVar16[6];
        }
        iVar7 = (**(code **)(*local_28 + 0x29c))(local_28,iVar7);
        iVar8 = (**(code **)(*piVar2 + 0x3c))(piVar2);
        if (iVar8 != 0) {
          (**(code **)(*piVar2 + 0x40))(piVar2);
          (**(code **)(*piVar2 + 0x44))(piVar2);
          src_PanelUtil_JNI__00017430(piVar2);
          goto LAB_000172ec;
        }
        iVar18 = piVar16[1];
        iVar14 = piVar16[2];
        uVar12 = (uint)*(byte *)(iVar19 + iVar11);
        uVar13 = (uint)*(byte *)((int)piVar16 + 1);
        iVar17 = piVar16[3];
        iVar19 = iVar6;
        iVar8 = iVar7;
        uVar9 = FUN_000173f4(local_28);
        (**(code **)(*local_28 + 0x2b8))
                  (local_28,uVar5,iVar3,uVar9,iVar19,uVar12,uVar13,iVar18,iVar14,iVar17,iVar8);
        if (iVar7 != 0) {
          (**(code **)(*piVar2 + 0x5c))(piVar2,iVar7);
        }
        if (iVar6 != 0) {
          (**(code **)(*piVar1 + 0x5c))(piVar1);
        }
        if (iVar10 != 0) {
          (**(code **)(*piVar15 + 0x5c))(piVar15,iVar10);
        }
        iVar3 = iVar3 + 1;
        iVar11 = iVar11 + 0x38;
      } while (iVar4 != iVar3);
    }
    unaff_r9 = local_28;
    iVar4 = (**(code **)(*local_28 + 0x7c))(local_28,*(undefined4 *)param_1[1]);
    piVar16 = local_28;
    iVar3 = (**(code **)(*local_28 + 0x84))
                      (local_28,iVar4,DAT_000173e0 + 0x17276,DAT_000173e4 + 0x1727c);
    iVar11 = (**(code **)(*piVar16 + 0x3c))(piVar16);
    if (iVar11 == 0) {
      if (iVar3 == 0) {
        FUN_0001fccc((char *)(DAT_000173ec + 0x1729e),(char *)(DAT_000173e8 + 0x1729c),
                     (char *)(DAT_000173ec + 0x1729e),0x1e3);
      }
      FUN_00017412(local_28);
      (**(code **)(*unaff_r9 + 0x5c))(unaff_r9,iVar4);
      return;
    }
  }
  else {
LAB_00017324:
    (**(code **)(*piVar15 + 0x40))(piVar15);
    (**(code **)(*piVar15 + 0x44))(piVar15);
    src_PanelUtil_JNI__00017430(piVar15);
  }
  (**(code **)(*piVar16 + 0x40))(piVar16);
  (**(code **)(*piVar16 + 0x44))(piVar16);
  src_PanelUtil_JNI__00017430(piVar16);
  uVar5 = FUN_00014ed4();
  (**(code **)(*unaff_r9 + 0x5c))(unaff_r9,iVar4);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 000173f4  FUN_000173f4  size=30

void FUN_000173f4(int *param_1)

{
  (**(code **)(*param_1 + 0x74))();
  return;
}


// ==== 00017412  FUN_00017412  size=30

void FUN_00017412(int *param_1)

{
  (**(code **)(*param_1 + 0xf8))();
  return;
}


// ==== 00017430  src_PanelUtil_JNI__00017430  size=230

void src_PanelUtil_JNI__00017430(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,iRam00017514 + 0x17444);
  if (iVar1 == 0) {
    iVar2 = DAT_00017528 + 0x1745c;
    FUN_0001fccc((char *)(DAT_00017524 + 0x1745a),(char *)(DAT_00017520 + 0x17458),
                 (char *)(DAT_00017524 + 0x1745a),0x125);
    iVar2 = (**(code **)(*param_1 + 0x1c4))
                      (param_1,0,DAT_0001752c + 0x17474,DAT_00017530 + 0x17476,iVar2);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x1c4))
                      (param_1,iVar1,DAT_00017518 + 0x1748c,DAT_0001751c + 0x1748e);
  }
  if (iVar2 == 0) {
    FUN_0001fccc((char *)(DAT_00017538 + 0x174a4),(char *)(DAT_00017534 + 0x174a2),
                 (char *)(DAT_00017538 + 0x174a4),0x129);
  }
  iVar1 = (**(code **)(*param_1 + 0x84))
                    (param_1,iVar1,DAT_00017540 + 0x174bc,DAT_00017544 + 0x174be);
  if (iVar1 == 0) {
    FUN_0001fccc((char *)(DAT_0001754c + 0x174d2),(char *)(DAT_00017548 + 0x174d0),
                 (char *)(DAT_0001754c + 0x174d2),0x12d);
    FUN_00017554(param_1);
    FUN_00017412(param_1);
    _Exit(10);
  }
  FUN_00017554(param_1);
  FUN_00017412(param_1);
  _Exit(10);
  return;
}


// ==== 00017554  FUN_00017554  size=30

void FUN_00017554(int *param_1)

{
  (**(code **)(*param_1 + 0x1cc))();
  return;
}


// ==== 00017574  FUN_00017574  size=128

undefined * FUN_00017574(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  iVar2 = DAT_00017624;
  iVar1 = DAT_00017620;
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00017620 + 0x1757e) & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(DAT_00017624 + 0x17594), iVar3 != 0)) {
    reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = (void *)0x0;
    local_24 = (void *)0x0;
    local_20 = 0;
    reflect::TypeInfo_Struct::TypeInfo_Struct
              ((TypeInfo_Struct *)(iVar2 + 0x1759c),(char *)(DAT_00017628 + 0x175b2),0x5c,0,
               (int *)&local_1c);
    if (local_1c != (void *)0x0) {
      local_18 = local_1c;
      operator_delete(local_1c);
    }
    if (local_28 != (void *)0x0) {
      local_24 = local_28;
      operator_delete(local_28);
    }
    __cxa_guard_release(DAT_0001762c + 0x175ea);
    return (undefined *)(iVar1 + 0x17586);
  }
  return (undefined *)(iVar1 + 0x17586);
}


// ==== 00017634  reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor  size=346

void reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(undefined4 *param_1)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  
  pbVar9 = *(byte **)(DAT_00017790 + 0x17640);
  DataMemoryBarrier(0x1b);
  piVar1 = (int *)(DAT_00017794 + 0x1764e);
  if (((*pbVar9 & 1) == 0) && (iVar4 = __cxa_guard_acquire(pbVar9), iVar4 != 0)) {
    piVar10 = (int *)*piVar1;
    iVar4 = *(int *)(DAT_00017798 + 0x176e4);
    iVar5 = DAT_0001779c + 0x176ea;
    *(undefined1 *)(piVar10 + 4) = 1;
    *piVar10 = iVar4 + 8;
    piVar10[1] = iVar5;
    piVar10[2] = 4;
    piVar10[3] = -0x60b60f18;
    __cxa_guard_release(pbVar9);
  }
  pbVar9 = *(byte **)(DAT_000177a0 + 0x17656);
  DataMemoryBarrier(0x1b);
  piVar10 = (int *)(DAT_000177a4 + 0x17662);
  if (((*pbVar9 & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(pbVar9), iVar4 = DAT_000177ac, iVar5 != 0)) {
    piVar3 = (int *)*piVar10;
    iVar5 = *(int *)(DAT_000177a8 + 0x1771c);
    piVar3[4] = 0;
    piVar3[0] = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    *piVar3 = iVar5 + 8;
    piVar3[1] = iVar4 + 0x1772a;
    piVar3[2] = 0xc;
    piVar3[3] = 0x35c5c55b;
    *(undefined1 *)(piVar3 + 4) = 0;
    __cxa_guard_release(pbVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar9 & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(pbVar9), iVar4 = DAT_000177b4, iVar5 != 0)) {
    piVar3 = (int *)*piVar10;
    iVar5 = *(int *)(DAT_000177b0 + 0x17762);
    piVar3[4] = 0;
    piVar3[0] = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    *piVar3 = iVar5 + 8;
    piVar3[1] = iVar4 + 0x17770;
    piVar3[2] = 0xc;
    piVar3[3] = 0x35c5c55b;
    *(undefined1 *)(piVar3 + 4) = 0;
    __cxa_guard_release(pbVar9);
  }
  puVar2 = FUN_00018f38();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar3 = (int *)operator_new(0x40);
  iVar4 = DAT_000177bc;
  iVar7 = *piVar10;
  iVar6 = DAT_000177b8 + 0x1768c;
  piVar3[0xe] = (int)puVar2;
  piVar3[0xd] = 0x1c;
  iVar5 = DAT_000177c0;
  piVar3[0xc] = iVar6;
  piVar3[9] = 0x10;
  iVar6 = DAT_000177c4;
  iVar8 = *piVar1;
  piVar3[10] = iVar7;
  piVar3[6] = iVar7;
  piVar3[8] = iVar4 + 0x17694;
  param_1[2] = piVar3 + 0x10;
  *param_1 = piVar3;
  piVar3[0xf] = 0;
  piVar3[0xb] = 0;
  piVar3[7] = 0;
  piVar3[5] = 4;
  piVar3[4] = iVar5 + 0x1769e;
  piVar3[3] = 0;
  piVar3[2] = iVar8;
  piVar3[1] = 0;
  *piVar3 = iVar6 + 0x176a8;
  param_1[1] = piVar3 + 0x10;
  return;
}


// ==== 000177c8  reflect::TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition>::TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition>  size=200

TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> * __thiscall
reflect::TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition>::
TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition>
          (TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> *this)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *local_20;
  int *local_1c;
  int *local_18;
  
  iVar1 = DAT_000178b8;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_000178b8 + 0x177d6) & 1) == 0) {
    iVar6 = DAT_000178b8 + 0x177d6;
    iVar2 = __cxa_guard_acquire(iVar6);
    if (iVar2 != 0) {
      pbVar7 = *(byte **)(DAT_000178bc + 0x177f4);
      DataMemoryBarrier(0x1b);
      if (((*pbVar7 & 1) == 0) &&
         (iVar5 = __cxa_guard_acquire(pbVar7), iVar2 = DAT_000178c8, iVar5 != 0)) {
        piVar4 = *(int **)(DAT_000178c0 + 0x17866);
        iVar5 = *(int *)(DAT_000178c4 + 0x17868);
        *(undefined1 *)(piVar4 + 4) = 0;
        *piVar4 = iVar5 + 8;
        piVar4[1] = iVar2 + 0x17876;
        piVar4[2] = 0xc;
        piVar4[3] = -0x21cd194f;
        puVar3 = FUN_00017574();
        piVar4[5] = (int)puVar3;
        __cxa_guard_release(pbVar7);
      }
      local_20 = (int *)operator_new(0x10);
      iVar2 = DAT_000178d4;
      piVar4 = (int *)(DAT_000178cc + 0x1780e);
      iVar5 = DAT_000178d0 + 0x17812;
      local_20[3] = 0;
      local_20[2] = *piVar4;
      local_1c = local_20 + 4;
      local_20[1] = 0;
      *local_20 = iVar5;
      local_18 = local_1c;
      TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(iVar1 + 0x1780e),(char *)(iVar2 + 0x17818),0xc,0,
                 (int *)&local_20);
      if (local_20 != (int *)0x0) {
        local_1c = local_20;
        operator_delete(local_20);
      }
      __cxa_guard_release(iVar6);
      return (TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> *)(iVar1 + 0x1780e);
    }
  }
  return (TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> *)(iVar1 + 0x1780e);
}


// ==== 000178d8  FUN_000178d8  size=54

int * FUN_000178d8(int *param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint auStack_1c [2];
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  if (param_3 != 0) {
    iVar1 = param_3 << 4;
    do {
      FUN_00018844(auStack_1c,param_1,param_2,(int)param_2);
      iVar1 = iVar1 + -0x10;
      param_2 = param_2 + 0x10;
    } while (iVar1 != 0);
  }
  return param_1;
}


// ==== 00017978  reflect::TypeInfo_Struct::TypeInfo_Struct  size=132

TypeInfo_Struct * __thiscall
reflect::TypeInfo_Struct::TypeInfo_Struct
          (TypeInfo_Struct *this,char *param_1,int param_2,undefined1 param_3,int *param_4)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  
  this->vftablePtr = (TypeInfo_Struct_vftable *)(*(int *)(DAT_00017a30 + 0x17988) + 8);
  *(char **)&this->field_0x4 = param_1;
  (this->data).offset_0x0 = (char *)param_2;
  if (param_1 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    iVar3 = 0x1505;
    for (; sVar2 != 0; sVar2 = sVar2 - 1) {
      iVar3 = iVar3 * 0x21 + (int)*param_1;
      param_1 = param_1 + 1;
    }
  }
  iVar1 = DAT_00017a34;
  (this->data).offset_0x4 = iVar3;
  *(undefined1 *)&(this->data).offset_0x8 = param_3;
  (this->data).offset_0xc = 0;
  (this->data).offset_0x10 = (undefined4 *)0x0;
  iVar3 = *(int *)(iVar1 + 0x179c4);
  (this->data).offset_0x14 = (undefined4 *)0x0;
  this->vftablePtr = (TypeInfo_Struct_vftable *)(iVar3 + 8);
  (this->data).offset_0xc = *param_4;
  (this->data).offset_0x10 = (undefined4 *)param_4[1];
  (this->data).offset_0x14 = (undefined4 *)param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x1c = 0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  *(undefined4 *)&(this->data).offset_0x24 = 0x3f800000;
  src_RuntimeReflect__00017a38((int *)this);
  return this;
}


// ==== 00017a38  src_RuntimeReflect__00017a38  size=634

void src_RuntimeReflect__00017a38(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  ulonglong *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *unaff_r9;
  uint uVar12;
  uint local_44 [2];
  void *local_3c;
  undefined8 local_38;
  char *local_30;
  uint *local_28;
  
  puVar9 = (undefined4 *)param_1[5];
  puVar2 = (undefined4 *)param_1[6];
  if (puVar9 == puVar2) {
LAB_00017c06:
    (**(code **)(*param_1 + 8))(&local_38,param_1);
    iVar7 = 0x1505;
    pcVar8 = local_30;
    uVar10 = local_38._4_4_;
    if ((local_38 & 1) == 0) {
      uVar10 = (uint)((byte)local_38 >> 1);
      pcVar8 = (char *)((int)&local_38 + 1);
    }
    for (; uVar10 != 0; uVar10 = uVar10 - 1) {
      iVar7 = iVar7 * 0x21 + (int)*pcVar8;
      pcVar8 = pcVar8 + 1;
    }
    param_1[3] = iVar7;
    if ((local_38 & 1) != 0) {
      operator_delete(local_30);
    }
    return;
  }
LAB_00017a78:
  (**(code **)(*(int *)puVar9[2] + 8))(local_44);
  puVar3 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)local_44);
  local_38 = *puVar3;
  local_30 = *(char **)(puVar3 + 1);
  *(undefined4 *)puVar3 = 0;
  *(undefined4 *)((int)puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  if ((local_44[0] & 1) != 0) {
    operator_delete(local_3c);
  }
  uVar10 = 0x1505;
  pcVar8 = local_30;
  uVar4 = local_38._4_4_;
  if ((local_38 & 1) == 0) {
    uVar4 = (uint)((byte)local_38 >> 1);
    pcVar8 = (char *)((int)&local_38 + 1);
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar10 = uVar10 * 0x21 + (int)*pcVar8;
    pcVar8 = pcVar8 + 1;
  }
  puVar1 = puVar9 + 3;
  *puVar1 = uVar10;
  uVar4 = param_1[9];
  if (uVar4 != 0) {
    uVar5 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      uVar12 = uVar4 - 1 & uVar10;
    }
    else {
      uVar12 = uVar10;
      if (uVar4 <= uVar10) {
        FUN_0001fd08(uVar10,uVar4);
        uVar12 = extraout_r1;
      }
    }
    piVar6 = *(int **)(param_1[8] + uVar12 * 4);
    if (piVar6 != (int *)0x0) {
      unaff_r9 = (int *)*piVar6;
    }
    if (piVar6 != (int *)0x0 && unaff_r9 != (int *)0x0) {
      if (uVar5 < 2) {
        do {
          if (unaff_r9[1] == uVar10) {
            if (unaff_r9[2] == uVar10) goto LAB_00017bcc;
          }
          else if ((unaff_r9[1] & uVar4 - 1) != uVar12) break;
          unaff_r9 = (int *)*unaff_r9;
        } while (unaff_r9 != (int *)0x0);
      }
      else {
        do {
          uVar5 = unaff_r9[1];
          if (uVar5 == uVar10) {
            if (unaff_r9[2] == uVar10) goto LAB_00017bcc;
          }
          else {
            if (uVar4 <= uVar5) {
              FUN_0001fd08(uVar5,uVar4);
              uVar5 = extraout_r1_00;
            }
            if (uVar5 != uVar12) break;
          }
          unaff_r9 = (int *)*unaff_r9;
        } while (unaff_r9 != (int *)0x0);
      }
    }
  }
  goto LAB_00017b42;
LAB_00017bcc:
  puVar11 = (undefined4 *)unaff_r9[3];
  if (puVar11 != (undefined4 *)0x0) {
    pcVar8 = (char *)*puVar9;
    iVar7 = strcmp(pcVar8,(char *)*puVar11);
    if (iVar7 != 0) {
      (**(code **)(*(int *)puVar11[2] + 8))(local_44);
      puVar2 = (undefined4 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)local_44);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      if ((local_44[0] & 1) != 0) {
        operator_delete(local_3c);
      }
      __android_log_print(5,DAT_00017d10 + 0x17c92,DAT_00017d14 + 0x17c94,param_1[1],*puVar9,
                          puVar9[3],*puVar11,puVar11[3]);
      __android_log_print(5,DAT_00017d18 + 0x17ca8,DAT_00017d1c + 0x17caa);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __android_log_print(5,DAT_00017d00 + 0x17bec,DAT_00017d04 + 0x17bee,param_1[1],pcVar8);
    __android_log_print(5,DAT_00017d08 + 0x17bfc,DAT_00017d0c + 0x17bfe);
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00017b42:
  local_28 = puVar1;
  FUN_00018074((int *)local_44,param_1 + 8,puVar1,DAT_00017cfc + 0x17b4a,&local_28);
  *(undefined4 **)(local_44[0] + 0xc) = puVar9;
  if (((char)param_1[4] != '\0') && (iVar7 = (**(code **)(*(int *)puVar9[2] + 0x10))(), iVar7 == 0))
  {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if ((local_38 & 1) != 0) {
    operator_delete(local_30);
  }
  puVar9 = puVar9 + 4;
  if (puVar9 == puVar2) goto LAB_00017c06;
  goto LAB_00017a78;
}


// ==== 00017d20  reflect::TypeInfo_Struct::TypeInfo_Struct  size=60

TypeInfo_Struct * __thiscall reflect::TypeInfo_Struct::TypeInfo_Struct(TypeInfo_Struct *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)(this->data).offset_0x20;
  this->vftablePtr = (TypeInfo_Struct_vftable *)(*(int *)(DAT_00017d5c + 0x17d2a) + 8);
  while (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined4 *)pvVar2;
  }
  pvVar2 = (void *)(this->data).offset_0x18;
  (this->data).offset_0x18 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  puVar1 = (undefined4 *)(this->data).offset_0xc;
  if (puVar1 != (undefined4 *)0x0) {
    (this->data).offset_0x10 = puVar1;
    operator_delete(puVar1);
  }
  return this;
}


// ==== 00017d60  reflect::TypeInfo_Struct::TypeInfo_Struct_Constructor_or_Destructor  size=66

void __thiscall
reflect::TypeInfo_Struct::TypeInfo_Struct_Constructor_or_Destructor(TypeInfo_Struct *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)(this->data).offset_0x20;
  this->vftablePtr = (TypeInfo_Struct_vftable *)(*(int *)(DAT_00017da4 + 0x17d6a) + 8);
  while (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined4 *)pvVar2;
  }
  pvVar2 = (void *)(this->data).offset_0x18;
  (this->data).offset_0x18 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  puVar1 = (undefined4 *)(this->data).offset_0xc;
  if (puVar1 != (undefined4 *)0x0) {
    (this->data).offset_0x10 = puVar1;
    operator_delete(puVar1);
  }
  (*(code *)PTR_operator_delete_0002199c)(this);
  return;
}


// ==== 00017da8  reflect::TypeInfo_Struct::vfunction4  size=56

int __thiscall reflect::TypeInfo_Struct::vfunction4(TypeInfo_Struct *this)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  cVar1 = (*this->vftablePtr->vfunction5)(this);
  if (cVar1 != '\0') {
    return (int)(this->data).offset_0x0;
  }
  puVar4 = (undefined4 *)(this->data).offset_0xc;
  puVar3 = (this->data).offset_0x10;
  if (puVar4 != puVar3) {
    iVar5 = 0;
    do {
      iVar2 = (**(code **)(*(int *)puVar4[2] + 0xc))();
      iVar2 = iVar2 + iVar5;
      puVar4 = puVar4 + 4;
      iVar5 = iVar2 + 8;
    } while (puVar3 != puVar4);
    return iVar2 + 0xc;
  }
  return 4;
}


// ==== 00017de0  reflect::TypeInfo_Struct::vfunction6  size=660

undefined4 __thiscall
reflect::TypeInfo_Struct::vfunction6(TypeInfo_Struct *this,void *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *unaff_r10;
  undefined4 *puVar11;
  uint local_2c;
  int local_28;
  
  cVar1 = (*this->vftablePtr->vfunction5)(this);
  if (cVar1 == '\0') {
    if ((char)param_2[1] != '\0') {
      local_28 = 0;
      iVar2 = FUN_000152b8(param_2,param_2[0xb],&local_28,4,1,0);
      if (iVar2 == 0) {
        return 0;
      }
LAB_00017e74:
      iVar2 = param_2[0xb];
      param_2[0xb] = iVar2 + 4U;
      if (local_28 == 0) {
        return 1;
      }
      local_2c = 0;
      iVar2 = FUN_000152b8(param_2,iVar2 + 4U,&local_2c,4,1,(uint)((char)param_2[1] == '\0'));
      uVar5 = local_2c;
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = param_2[0xb];
      param_2[0xb] = iVar2 + 4;
      uVar8 = (this->data).offset_0x1c;
      if (uVar8 != 0) {
        uVar3 = uVar8 - (uVar8 >> 1 & 0x55555555);
        uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
        uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar3 < 2) {
          uVar9 = uVar8 - 1 & local_2c;
        }
        else {
          uVar9 = local_2c;
          if (uVar8 <= local_2c) {
            FUN_0001fd08(local_2c,uVar8);
            uVar9 = extraout_r1;
          }
        }
        piVar4 = *(int **)((this->data).offset_0x18 + uVar9 * 4);
        if (piVar4 != (int *)0x0) {
          unaff_r10 = (int *)*piVar4;
        }
        if (piVar4 != (int *)0x0 && unaff_r10 != (int *)0x0) {
          if (uVar3 < 2) {
            do {
              if (unaff_r10[1] == uVar5) {
                if (unaff_r10[2] == uVar5) goto LAB_00017f82;
              }
              else if ((unaff_r10[1] & uVar8 - 1) != uVar9) break;
              unaff_r10 = (int *)*unaff_r10;
            } while (unaff_r10 != (int *)0x0);
          }
          else {
            do {
              uVar3 = unaff_r10[1];
              if (uVar3 == uVar5) {
                if (unaff_r10[2] == uVar5) goto LAB_00017f82;
              }
              else {
                if (uVar8 <= uVar3) {
                  FUN_0001fd08(uVar3,uVar8);
                  uVar3 = extraout_r1_00;
                }
                if (uVar3 != uVar9) break;
              }
              unaff_r10 = (int *)*unaff_r10;
            } while (unaff_r10 != (int *)0x0);
          }
        }
      }
      goto LAB_00017f10;
    }
    puVar10 = (undefined4 *)(this->data).offset_0xc;
    puVar11 = (this->data).offset_0x10;
    if (puVar10 == puVar11) {
      uVar5 = 1;
    }
    else {
      cVar1 = '\0';
      do {
        uVar8 = param_2[0xb];
        local_28 = 0;
        iVar2 = FUN_000152b8(param_2,uVar8,&local_28,4,1,(uint)(cVar1 == '\0'));
        uVar5 = param_2[0xb];
        if (iVar2 != 0) {
          uVar5 = uVar5 + 4;
        }
        if (iVar2 != 0) {
          param_2[0xb] = uVar5;
        }
        local_2c = puVar10[3];
        iVar2 = FUN_000152b8(param_2,uVar5,&local_2c,4,1,(uint)((char)param_2[1] == '\0'));
        iVar6 = param_2[0xb];
        if (iVar2 != 0) {
          iVar6 = iVar6 + 4;
        }
        if (iVar2 != 0) {
          param_2[0xb] = iVar6;
        }
        iVar2 = (**(code **)(*(int *)puVar10[2] + 0x14))
                          ((int *)puVar10[2],puVar10[1] + (int)param_1,param_2);
        if (iVar2 == 0) {
          return 0;
        }
        local_28 = param_2[0xb] - iVar6;
        FUN_000152b8(param_2,uVar8,&local_28,4,0,0);
        cVar1 = (char)param_2[1];
        puVar10 = puVar10 + 4;
      } while (puVar11 != puVar10);
      uVar5 = (uint)(cVar1 == '\0');
    }
    local_28 = 0;
    iVar2 = FUN_000152b8(param_2,param_2[0xb],&local_28,4,1,uVar5);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar7 = (char *)(param_2[0xb] + 4);
  }
  else {
    pcVar7 = (this->data).offset_0x0;
    iVar2 = FUN_000152b8(param_2,param_2[0xb],param_1,(size_t)pcVar7,1,
                         (uint)((char)param_2[1] == '\0'));
    if (iVar2 == 0) {
      return 0;
    }
    pcVar7 = pcVar7 + param_2[0xb];
  }
  param_2[0xb] = (int)pcVar7;
  return 1;
LAB_00017f82:
  iVar6 = unaff_r10[3];
  if (iVar6 == 0) {
LAB_00017f10:
    iVar6 = local_28;
    uVar8 = iVar2 + 4 + local_28;
    uVar5 = (**(code **)(*param_2 + 0xc))(param_2);
    if (uVar5 < uVar8) {
      *(undefined1 *)((int)param_2 + 5) = 1;
    }
    else {
      param_2[0xb] = param_2[0xb] + iVar6;
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(iVar6 + 8) + 0x14))
                      (*(int **)(iVar6 + 8),*(int *)(iVar6 + 4) + (int)param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  local_28 = 0;
  iVar2 = FUN_000152b8(param_2,param_2[0xb],&local_28,4,1,(uint)((char)param_2[1] == '\0'));
  if (iVar2 == 0) {
    return 0;
  }
  goto LAB_00017e74;
}


// ==== 00018074  FUN_00018074  size=434

void FUN_00018074(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float extraout_r0;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r9;
  bool bVar8;
  float fVar9;
  
  uVar5 = param_2[1];
  uVar7 = *param_3;
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar5 - 1 & uVar7;
      piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
LAB_000180e0:
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_00018128;
          uVar1 = piVar6[1];
          bVar8 = uVar1 != uVar7;
          if (bVar8) {
            uVar1 = uVar1 & uVar5 - 1;
          }
          if (bVar8 && uVar1 != unaff_r9) goto LAB_00018128;
        } while (piVar6[2] != uVar7);
LAB_000180f8:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar6;
        return;
      }
    }
    else {
      unaff_r9 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0001fd08(uVar7,uVar5);
        unaff_r9 = extraout_r1;
      }
      piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_00018128;
            uVar1 = piVar6[1];
            if (uVar1 != uVar7) {
              if (uVar5 <= uVar1) {
                FUN_0001fd08(uVar1,uVar5);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_00018128;
            }
          } while (piVar6[2] != uVar7);
          goto LAB_000180f8;
        }
        goto LAB_000180e0;
      }
    }
  }
LAB_00018128:
  piVar6 = (int *)operator_new(0x10);
  iVar2 = param_2[3];
  fVar9 = (float)param_2[4];
  iVar3 = *(int *)*param_5;
  *piVar6 = 0;
  piVar6[1] = uVar7;
  piVar6[2] = iVar3;
  piVar6[3] = 0;
  if ((uVar5 == 0) || ((int)((uint)(fVar9 * (float)uVar5 < (float)(iVar2 + 1)) << 0x1f) < 0)) {
    if (uVar5 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = uVar5 & uVar5 - 1;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
    }
    ceilf((float)(iVar2 + 1) / fVar9);
    uVar1 = uVar1 | uVar5 << 1;
    uVar5 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar5) {
      uVar1 = uVar5;
    }
    FUN_00016e2a(param_2,uVar1);
    uVar5 = param_2[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      unaff_r9 = uVar7 & uVar5 - 1;
    }
    else {
      unaff_r9 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0001fd08(uVar7,uVar5);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar4 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar6 = *piVar4;
    *piVar4 = (int)piVar6;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar4;
    if (*piVar6 == 0) goto LAB_0001820e;
    uVar7 = *(uint *)(*piVar6 + 4);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar7 = uVar7 & uVar5 - 1;
    }
    else if (uVar5 <= uVar7) {
      FUN_0001fd08(uVar7,uVar5);
      uVar7 = extraout_r1_02;
    }
    piVar4 = (int *)(*param_2 + uVar7 * 4);
  }
  else {
    *piVar6 = *piVar4;
  }
  *piVar4 = (int)piVar6;
LAB_0001820e:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar6;
  return;
}


// ==== 00018234  reflect::TypeInfo_StdString::vfunction4  size=4

undefined4 __thiscall reflect::TypeInfo_StdString::vfunction4(void)

{
  return 0x80;
}


// ==== 00018238  reflect::TypeInfo_StdString::vfunction6  size=318

undefined4 __thiscall
reflect::TypeInfo_StdString::vfunction6(TypeInfo_StdString *this,byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  byte local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  uint uStack_24;
  undefined1 *local_20;
  uint local_1c;
  
  bVar1 = *param_1;
  bVar8 = (bVar1 & 1) == 0;
  if (bVar8) {
    bVar1 = bVar1 >> 1;
  }
  local_1c = (uint)bVar1;
  if (!bVar8) {
    local_1c = *(uint *)(param_1 + 4);
  }
  iVar3 = FUN_000152b8(param_2,param_2[0xb],&local_1c,4,1,(uint)((char)param_2[1] == '\0'));
  uVar2 = local_1c;
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = param_2[0xb];
  param_2[0xb] = iVar3 + 4U;
  if ((char)param_2[1] == '\0') {
    if (local_1c != 0) {
      if ((*param_1 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
      else {
        pbVar6 = *(byte **)(param_1 + 8);
      }
      iVar3 = FUN_000152b8(param_2,iVar3 + 4U,pbVar6,local_1c,1,1);
      if (iVar3 == 0) {
        return 0;
      }
      param_2[0xb] = param_2[0xb] + uVar2;
    }
    return 1;
  }
  if (0xffffffef < local_1c) {
    uVar5 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_28 & 1) != 0) {
      operator_delete(local_20);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  if (local_1c < 0xb) {
    puVar4 = &uStack_27;
    local_28 = (byte)(local_1c << 1);
    if (local_1c == 0) goto LAB_000182e8;
  }
  else {
    uVar7 = local_1c + 0x10 & 0xfffffff0;
    puVar4 = (undefined1 *)operator_new(uVar7);
    uStack_24 = uVar2;
    iVar3 = uVar7 + 1;
    local_28 = (byte)iVar3;
    uStack_27 = (undefined1)((uint)iVar3 >> 8);
    uStack_26 = (undefined2)((uint)iVar3 >> 0x10);
    local_20 = puVar4;
  }
  FUN_0001fd00(puVar4,uVar2);
LAB_000182e8:
  puVar4[uVar2] = 0;
  uVar2 = local_1c;
  puVar4 = local_20;
  if ((local_28 & 1) == 0) {
    puVar4 = &uStack_27;
  }
  iVar3 = FUN_000152b8(param_2,param_2[0xb],puVar4,local_1c,1,(uint)((char)param_2[1] == '\0'));
  if (iVar3 == 0) {
    if ((local_28 & 1) != 0) {
      operator_delete(local_20);
    }
    return 0;
  }
  param_2[0xb] = param_2[0xb] + uVar2;
  if ((*param_1 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 8));
  }
  *(undefined1 **)(param_1 + 8) = local_20;
  *(ulonglong *)param_1 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
  return 1;
}


// ==== 00018378  reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::vfunction3  size=180

void __thiscall
reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::vfunction3
          (TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> *this,int param_1)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  byte bStack_38;
  undefined1 auStack_37 [7];
  undefined1 *puStack_30;
  uint auStack_2c [2];
  undefined8 *puStack_24;
  ulonglong uStack_20;
  void *pvStack_18;
  
  puStack_24 = (undefined8 *)operator_new(0x10);
  uVar5 = *(undefined8 *)(DAT_00018468 + 0x1838e);
  *(undefined4 *)(puStack_24 + 1) = 0x3c726f74;
  *(undefined1 *)((int)puStack_24 + 0xc) = 0;
  *puStack_24 = uVar5;
  auStack_2c[1] = 0xc;
  auStack_2c[0] = 0x11;
  (**(code **)(**(int **)(param_1 + 0x14) + 8))(&bStack_38);
  puVar3 = puStack_30;
  if ((bStack_38 & 1) == 0) {
    puVar3 = auStack_37;
  }
  puVar1 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)auStack_2c,(uint)puVar3);
  uStack_20 = *puVar1;
  pvStack_18 = *(void **)(puVar1 + 1);
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)((int)puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar2 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&uStack_20);
  uVar5 = *puVar2;
  pcVar4 = *(char **)(puVar2 + 1);
  *(undefined4 *)puVar2 = 0;
  *(undefined4 *)((int)puVar2 + 4) = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  (this->data).offset_0x0 = pcVar4;
  *(undefined8 *)this = uVar5;
  if ((uStack_20 & 1) != 0) {
    operator_delete(pvStack_18);
  }
  if ((bStack_38 & 1) != 0) {
    operator_delete(puStack_30);
  }
  if ((auStack_2c[0] & 1) != 0) {
    operator_delete(puStack_24);
  }
  return;
}


// ==== 00018470  reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::vfunction4  size=16

int __thiscall
reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::vfunction4
          (TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(this->data).offset_0xc + 0xc))();
  return iVar1 * 8 + 4;
}


// ==== 00018480  reflect::TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition>::vfunction6  size=274

int __thiscall
reflect::TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition>::vfunction6
          (TypeInfo_StdVector<shellenv_ipc::anchor::AnchorDefinition> *this,int *param_1,
          int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  bool bVar6;
  uint local_20;
  
  local_20 = (param_1[1] - *param_1 >> 2) * -0x1642c859;
  iVar1 = FUN_000152b8(param_2,param_2[0xb],&local_20,4,1,(uint)((char)param_2[1] == '\0'));
  if (iVar1 == 0) {
    return 0;
  }
  param_2[0xb] = param_2[0xb] + 4;
  iVar1 = param_1[1];
  iVar3 = iVar1 - *param_1 >> 2;
  uVar4 = iVar3 * -0x1642c859;
  if (local_20 != uVar4) {
    if (uVar4 < local_20) {
      FUN_00018594(param_1,local_20 + iVar3 * 0x1642c859);
    }
    else if (local_20 < uVar4) {
      iVar3 = local_20 * 0x5c + *param_1;
      for (; iVar1 != iVar3; iVar1 = iVar1 + -0x5c) {
        if ((*(byte *)(iVar1 + -0x4c) & 1) != 0) {
          operator_delete(*(void **)(iVar1 + -0x44));
        }
        if ((*(byte *)(iVar1 + -0x58) & 1) != 0) {
          operator_delete(*(void **)(iVar1 + -0x50));
        }
      }
      param_1[1] = iVar3;
    }
  }
  iVar1 = (**(code **)(*(int *)(this->data).offset_0xc + 0x10))();
  if (iVar1 == 0) {
    if (local_20 != 0) {
      iVar1 = 0;
      uVar4 = 1;
      do {
        piVar2 = (int *)(this->data).offset_0xc;
        iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,*param_1 + iVar1,param_2);
        if (iVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0x5c;
        bVar6 = uVar4 < local_20;
        uVar4 = uVar4 + 1;
      } while (bVar6);
      return iVar3;
    }
  }
  else {
    if (local_20 == 0) {
      return 1;
    }
    sVar5 = *(int *)((this->data).offset_0xc + 8) * local_20;
    iVar1 = FUN_000152b8(param_2,param_2[0xb],(void *)*param_1,sVar5,1,
                         (uint)((char)param_2[1] == '\0'));
    if (iVar1 == 0) {
      return 0;
    }
    param_2[0xb] = param_2[0xb] + sVar5;
  }
  return 1;
}


// ==== 00018594  FUN_00018594  size=560

void FUN_00018594(int *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  iVar5 = param_1[1];
  if ((uint)((param_1[2] - iVar5 >> 2) * -0x1642c859) < param_2) {
    iVar5 = iVar5 - *param_1 >> 2;
    uVar6 = iVar5 * -0x1642c859 + param_2;
    if (0x2c8590b < uVar6) {
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_000187bc:
                    /* WARNING: Subroutine does not return */
      FUN_00016a48((char *)(DAT_00018840 + 0x187c2));
    }
    iVar1 = param_1[2] - *param_1 >> 2;
    if (uVar6 <= (uint)(iVar1 * -0x2c8590b2)) {
      uVar6 = iVar1 * -0x2c8590b2;
    }
    if (0x1642c84 < (uint)(iVar1 * -0x1642c859)) {
      uVar6 = 0x2c8590b;
    }
    if (uVar6 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (0x2c8590b < uVar6) goto LAB_000187bc;
      pvVar2 = operator_new(uVar6 * 0x5c);
    }
    uVar11 = 0;
    uVar12 = 0;
    uVar13 = 0;
    uVar14 = 0;
    pvVar9 = (void *)(iVar5 * 4 + (int)pvVar2);
    pvVar2 = (void *)(uVar6 * 0x5c + (int)pvVar2);
    pvVar10 = (void *)(param_2 * 0x5c + (int)pvVar9);
    iVar5 = 0;
    do {
      puVar7 = (undefined4 *)((int)pvVar9 + iVar5);
      *puVar7 = uVar11;
      puVar7[1] = uVar12;
      puVar7[4] = uVar13;
      puVar7[5] = uVar14;
      puVar7[0x13] = uVar11;
      puVar7[0x14] = uVar12;
      puVar7[0x17] = uVar13;
      puVar7[0x18] = uVar14;
      puVar7[0x10] = uVar11;
      puVar7[0x11] = uVar12;
      puVar7[0x14] = uVar13;
      puVar7[0x15] = uVar14;
      puVar7[0xc] = uVar11;
      puVar7[0xd] = uVar12;
      puVar7[0x10] = uVar13;
      puVar7[0x11] = uVar14;
      puVar7[8] = uVar11;
      puVar7[9] = uVar12;
      puVar7[0xc] = uVar13;
      puVar7[0xd] = uVar14;
      puVar7[4] = uVar11;
      puVar7[5] = uVar12;
      puVar7[8] = uVar13;
      puVar7[9] = uVar14;
      FUN_000190dc((undefined8 *)(puVar7 + 7));
      iVar5 = iVar5 + 0x5c;
    } while (param_2 * 0x5c - iVar5 != 0);
    iVar5 = *param_1;
    iVar1 = param_1[1];
    if (iVar1 == iVar5) {
      *param_1 = (int)pvVar9;
      param_1[1] = (int)pvVar10;
      param_1[2] = (int)pvVar2;
    }
    else {
      iVar4 = 0;
      do {
        iVar8 = iVar1 + iVar4;
        iVar3 = iVar4 + -0x5c;
        *(undefined4 *)((int)pvVar9 + iVar4 + -0x5c) = *(undefined4 *)(iVar8 + -0x5c);
        uVar15 = *(undefined8 *)(iVar8 + -0x58);
        *(undefined4 *)((int)pvVar9 + iVar4 + -0x50) = *(undefined4 *)(iVar8 + -0x50);
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x58) = uVar15;
        uVar15 = *(undefined8 *)(iVar8 + -0x4c);
        *(undefined4 *)(iVar8 + -0x50) = 0;
        *(undefined4 *)(iVar8 + -0x58) = 0;
        *(undefined4 *)(iVar8 + -0x54) = 0;
        *(undefined4 *)((int)pvVar9 + iVar4 + -0x44) = *(undefined4 *)(iVar8 + -0x44);
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x4c) = uVar15;
        uVar15 = *(undefined8 *)(iVar8 + -0x18);
        uVar16 = *(undefined8 *)(iVar8 + -0x30);
        uVar17 = *(undefined8 *)(iVar8 + -0x28);
        uVar18 = *(undefined8 *)(iVar8 + -0x40);
        uVar19 = *(undefined8 *)(iVar8 + -0x38);
        *(undefined4 *)(iVar8 + -0x44) = 0;
        *(undefined4 *)(iVar8 + -0x4c) = 0;
        *(undefined4 *)(iVar8 + -0x48) = 0;
        uVar20 = *(undefined8 *)(iVar8 + -0x10);
        uVar21 = *(undefined8 *)(iVar8 + -8);
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x20) = *(undefined8 *)(iVar8 + -0x20);
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x18) = uVar15;
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x30) = uVar16;
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x28) = uVar17;
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x40) = uVar18;
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x38) = uVar19;
        *(undefined8 *)((int)pvVar9 + iVar4 + -0x10) = uVar20;
        *(undefined8 *)((int)pvVar9 + iVar4 + -8) = uVar21;
        iVar4 = iVar3;
      } while (iVar5 - iVar1 != iVar3);
      iVar5 = *param_1;
      iVar1 = param_1[1];
      *param_1 = (int)pvVar9 + iVar3;
      param_1[1] = (int)pvVar10;
      param_1[2] = (int)pvVar2;
      for (; iVar1 != iVar5; iVar1 = iVar1 + -0x5c) {
        if ((*(byte *)(iVar1 + -0x4c) & 1) != 0) {
          operator_delete(*(void **)(iVar1 + -0x44));
        }
        if ((*(byte *)(iVar1 + -0x58) & 1) != 0) {
          operator_delete(*(void **)(iVar1 + -0x50));
        }
      }
    }
    if (iVar5 != 0) {
      (*(code *)PTR_operator_delete_0002199c)(iVar5);
      return;
    }
  }
  else {
    iVar1 = iVar5;
    if (param_2 != 0) {
      uVar11 = 0;
      uVar12 = 0;
      uVar13 = 0;
      uVar14 = 0;
      iVar1 = param_2 * 0x5c + iVar5;
      iVar4 = 0;
      do {
        puVar7 = (undefined4 *)(iVar5 + iVar4);
        *puVar7 = uVar11;
        puVar7[1] = uVar12;
        puVar7[4] = uVar13;
        puVar7[5] = uVar14;
        puVar7[0x13] = uVar11;
        puVar7[0x14] = uVar12;
        puVar7[0x17] = uVar13;
        puVar7[0x18] = uVar14;
        puVar7[0x10] = uVar11;
        puVar7[0x11] = uVar12;
        puVar7[0x14] = uVar13;
        puVar7[0x15] = uVar14;
        puVar7[0xc] = uVar11;
        puVar7[0xd] = uVar12;
        puVar7[0x10] = uVar13;
        puVar7[0x11] = uVar14;
        puVar7[8] = uVar11;
        puVar7[9] = uVar12;
        puVar7[0xc] = uVar13;
        puVar7[0xd] = uVar14;
        puVar7[4] = uVar11;
        puVar7[5] = uVar12;
        puVar7[8] = uVar13;
        puVar7[9] = uVar14;
        FUN_000190dc((undefined8 *)(puVar7 + 7));
        iVar4 = iVar4 + 0x5c;
      } while (param_2 * 0x5c - iVar4 != 0);
    }
    param_1[1] = iVar1;
  }
  return;
}


// ==== 00018844  FUN_00018844  size=764

void FUN_00018844(uint *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  float extraout_r0;
  int *piVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar7;
  uint uVar8;
  uint *unaff_r6;
  byte *pbVar9;
  byte *__s2;
  bool bVar10;
  float fVar11;
  uint local_28;
  
  uVar8 = *(uint *)(param_3 + 4);
  pbVar9 = *(byte **)(param_3 + 8);
  uVar6 = uVar8;
  __n = uVar8;
  __s2 = pbVar9;
  if ((*param_3 & 1) == 0) {
    uVar8 = (uint)(*param_3 >> 1);
    pbVar9 = param_3 + 1;
    uVar6 = uVar8;
    __n = uVar8;
    __s2 = pbVar9;
  }
  for (; 3 < uVar8; uVar8 = uVar8 - 4) {
    unaff_r6 = (uint *)((*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
    pbVar9 = pbVar9 + 4;
    uVar6 = uVar6 * 0x5bd1e995 ^ (uint)unaff_r6;
  }
  if (uVar8 == 1) {
LAB_000188ac:
    uVar6 = (uVar6 ^ *pbVar9) * 0x5bd1e995;
  }
  else {
    if (uVar8 == 2) {
LAB_000188a6:
      uVar6 = uVar6 ^ (uint)pbVar9[1] << 8;
      goto LAB_000188ac;
    }
    if (uVar8 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_000188a6;
    }
  }
  uVar7 = param_2[1];
  uVar8 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar8 = uVar8 ^ uVar8 >> 0xf;
  if (uVar7 != 0) {
    uVar6 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      local_28 = uVar8 & uVar7 - 1;
    }
    else {
      local_28 = uVar8;
      if (uVar7 <= uVar8) {
        FUN_0001fd08(uVar8,uVar7);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r6 = (uint *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r6 != (uint *)0x0) {
      if (uVar6 < 2) {
        do {
          uVar6 = unaff_r6[1];
          bVar10 = uVar6 != uVar8;
          if (bVar10) {
            uVar6 = uVar6 & uVar7 - 1;
          }
          if (bVar10 && uVar6 != local_28) break;
          bVar1 = (byte)unaff_r6[2];
          sVar4 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar4 = (size_t)(bVar1 >> 1);
          }
          if (sVar4 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_00018b00:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = (uint)unaff_r6;
                return;
              }
              uVar6 = 0;
              while (*(byte *)((int)unaff_r6 + uVar6 + 9) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar1 >> 1 == uVar6) goto LAB_00018b00;
              }
            }
            else if ((__n == 0) || (iVar3 = memcmp((void *)unaff_r6[4],__s2,__n), iVar3 == 0))
            goto LAB_00018b00;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
      else {
        do {
          uVar6 = unaff_r6[1];
          if (uVar6 != uVar8) {
            if (uVar7 <= uVar6) {
              FUN_0001fd08(uVar6,uVar7);
              uVar6 = extraout_r1_01;
            }
            if (uVar6 != local_28) break;
          }
          bVar1 = (byte)unaff_r6[2];
          sVar4 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar4 = (size_t)(bVar1 >> 1);
          }
          if (sVar4 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00018b00;
              uVar6 = 0;
              while (*(byte *)((int)unaff_r6 + uVar6 + 9) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar1 >> 1 == uVar6) goto LAB_00018b00;
              }
            }
            else if ((__n == 0) || (iVar3 = memcmp((void *)unaff_r6[4],__s2,__n), iVar3 == 0))
            goto LAB_00018b00;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
    }
  }
  piVar2 = (int *)operator_new(0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar2 + 2));
  iVar3 = param_2[3];
  fVar11 = (float)param_2[4];
  *piVar2 = 0;
  piVar2[1] = uVar8;
  piVar2[5] = *(int *)(param_4 + 0xc);
  if ((uVar7 == 0) || ((int)((uint)(fVar11 * (float)uVar7 < (float)(iVar3 + 1)) << 0x1f) < 0)) {
    if (uVar7 < 3) {
      uVar6 = 1;
    }
    else {
      uVar6 = uVar7 & uVar7 - 1;
      if (uVar6 != 0) {
        uVar6 = 1;
      }
    }
    ceilf((float)(iVar3 + 1) / fVar11);
    uVar6 = uVar6 | uVar7 << 1;
    uVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar6 < uVar7) {
      uVar6 = uVar7;
    }
    FUN_00018b5e(param_2,uVar6);
    uVar7 = param_2[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      local_28 = uVar8 & uVar7 - 1;
    }
    else {
      local_28 = uVar8;
      if (uVar7 <= uVar8) {
        FUN_0001fd08(uVar8,uVar7);
        local_28 = extraout_r1_00;
      }
    }
  }
  iVar3 = *param_2;
  piVar5 = *(int **)(iVar3 + local_28 * 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = param_2 + 2;
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
    *(int **)(iVar3 + local_28 * 4) = piVar5;
    if (*piVar2 == 0) goto LAB_00018b26;
    uVar8 = *(uint *)(*piVar2 + 4);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      FUN_0001fd08(uVar8,uVar7);
      uVar8 = extraout_r1_02;
    }
    piVar5 = (int *)(*param_2 + uVar8 * 4);
  }
  else {
    *piVar2 = *piVar5;
  }
  *piVar5 = (int)piVar2;
LAB_00018b26:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (uint)piVar2;
  return;
}


// ==== 00018b5e  FUN_00018b5e  size=734

void FUN_00018b5e(int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  float extraout_r0;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar9;
  byte *__s2;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  size_t __n;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar15 = param_1[1];
  if (param_2 <= uVar15) {
    if (uVar15 <= param_2) {
      return;
    }
    ceilf((float)(uint)param_1[3] / (float)param_1[4]);
    uVar18 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar15 < 3) ||
       (uVar8 = uVar15 - (uVar15 >> 1 & 0x55555555),
       uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333),
       1 < (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar18 = std::__ndk1::__next_prime(uVar18);
    }
    else if (1 < uVar18) {
      uVar18 = 1 << (0x20U - LZCOUNT(uVar18 - 1) & 0xff);
    }
    if (param_2 < uVar18) {
      param_2 = uVar18;
    }
    if (uVar15 <= param_2) {
      return;
    }
  }
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00016a48((char *)(DAT_00018e40 + 0x18e3c));
    }
    pvVar3 = operator_new(param_2 << 2);
    pvVar4 = (void *)*param_1;
    *param_1 = (int)pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar15 = 0;
    param_1[1] = param_2;
    do {
      *(undefined4 *)(*param_1 + uVar15 * 4) = 0;
      uVar15 = uVar15 + 1;
    } while (uVar15 < param_2);
    piVar12 = (int *)param_1[2];
    if (piVar12 != (int *)0x0) {
      uVar15 = piVar12[1];
      uVar18 = param_2 - (param_2 >> 1 & 0x55555555);
      uVar18 = (uVar18 & 0x33333333) + (uVar18 >> 2 & 0x33333333);
      uVar18 = (uVar18 + (uVar18 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar18 < 2) {
        uVar15 = uVar15 & param_2 - 1;
      }
      else if (param_2 <= uVar15) {
        FUN_0001fd08(uVar15,param_2);
        uVar15 = extraout_r1;
      }
      *(int **)(*param_1 + uVar15 * 4) = param_1 + 2;
      if ((int *)*piVar12 != (int *)0x0) {
        piVar13 = (int *)*piVar12;
        do {
          uVar8 = piVar13[1];
          if (uVar18 < 2) {
            uVar8 = uVar8 & param_2 - 1;
          }
          else if (param_2 <= uVar8) {
            FUN_0001fd08(uVar8,param_2);
            uVar8 = extraout_r1_00;
          }
          if (uVar8 != uVar15) {
            if (*(int *)(*param_1 + uVar8 * 4) == 0) {
              *(int **)(*param_1 + uVar8 * 4) = piVar12;
              uVar15 = uVar8;
            }
            else {
              piVar5 = (int *)*piVar13;
              piVar17 = piVar13;
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                bVar1 = *(byte *)(piVar13 + 2);
                __n = piVar13[3];
                if ((bVar1 & 1) == 0) {
                  __n = (size_t)(bVar1 >> 1);
                }
                if ((bVar1 & 1) == 0) {
                  piVar16 = piVar5;
                  do {
                    piVar11 = piVar16;
                    bVar2 = *(byte *)(piVar11 + 2);
                    uVar14 = piVar11[3];
                    if ((bVar2 & 1) == 0) {
                      uVar14 = (uint)(bVar2 >> 1);
                    }
                    piVar5 = piVar11;
                    if (__n != uVar14) break;
                    if (__n != 0) {
                      pcVar6 = (char *)piVar11[4];
                      pcVar9 = (char *)((int)piVar13 + 9);
                      uVar14 = (uint)(bVar1 >> 1);
                      if ((bVar2 & 1) == 0) {
                        pcVar6 = (char *)((int)piVar11 + 9);
                      }
                      do {
                        if (*pcVar9 != *pcVar6) goto LAB_00018e0e;
                        pcVar6 = pcVar6 + 1;
                        uVar14 = uVar14 - 1;
                        pcVar9 = pcVar9 + 1;
                      } while (uVar14 != 0);
                    }
                    piVar5 = (int *)0x0;
                    piVar16 = (int *)*piVar11;
                    piVar17 = piVar11;
                  } while ((int *)*piVar11 != (int *)0x0);
                }
                else {
                  pbVar10 = (byte *)(piVar5 + 2);
                  bVar1 = *pbVar10;
                  uVar14 = piVar5[3];
                  if ((bVar1 & 1) == 0) {
                    uVar14 = (uint)(bVar1 >> 1);
                  }
                  if (__n == 0) {
                    while (piVar16 = piVar5, piVar5 = piVar16, uVar14 == 0) {
                      piVar5 = (int *)*piVar16;
                      piVar17 = piVar16;
                      if (piVar5 == (int *)0x0) {
                        piVar5 = (int *)0x0;
                        break;
                      }
                      uVar14 = piVar5[3];
                      if ((*(byte *)(piVar5 + 2) & 1) == 0) {
                        uVar14 = (uint)(*(byte *)(piVar5 + 2) >> 1);
                      }
                    }
                  }
                  else if (__n == uVar14) {
                    pvVar3 = (void *)piVar13[4];
                    do {
                      piVar16 = piVar5;
                      __s2 = (byte *)piVar16[4];
                      if ((bVar1 & 1) != 1) {
                        __s2 = pbVar10 + 1;
                      }
                      iVar7 = memcmp(pvVar3,__s2,__n);
                      piVar5 = piVar16;
                      if (iVar7 != 0) break;
                      piVar5 = (int *)*piVar16;
                      piVar17 = piVar16;
                      if (piVar5 == (int *)0x0) {
                        piVar5 = (int *)0x0;
                        break;
                      }
                      pbVar10 = (byte *)(piVar5 + 2);
                      bVar1 = *pbVar10;
                      uVar14 = piVar5[3];
                      if ((bVar1 & 1) == 0) {
                        uVar14 = (uint)(bVar1 >> 1);
                      }
                    } while (__n == uVar14);
                  }
                }
              }
LAB_00018e0e:
              *piVar12 = (int)piVar5;
              *piVar17 = **(int **)(*param_1 + uVar8 * 4);
              **(undefined4 **)(*param_1 + uVar8 * 4) = piVar13;
              piVar13 = piVar12;
            }
          }
          piVar17 = (int *)*piVar13;
          piVar12 = piVar13;
          piVar13 = piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
  }
  return;
}


// ==== 00018e44  _INIT_6  size=182

void _INIT_6(void)

{
  int *piVar1;
  byte local_38 [8];
  void *local_30;
  undefined4 local_2c;
  byte local_28;
  undefined4 local_27;
  undefined2 local_23;
  undefined1 local_21;
  void *local_20;
  undefined4 local_1c;
  byte local_18;
  undefined4 local_17;
  undefined2 local_13;
  undefined1 local_11;
  void *local_10;
  undefined4 local_c;
  
  local_38[0] = 0xe;
  local_23 = 0x6c61;
  local_38[1] = 0x74;
  local_38[2] = 0x68;
  local_38[3] = 0x65;
  local_38[4] = 0x61;
  local_38[5] = 0x74;
  local_38[6] = 0x65;
  local_38[7] = 0x72;
  local_27 = 0x74726f70;
  local_28 = 0xc;
  local_18 = 0xc;
  local_1c = 1;
  local_13 = 0x726f;
  local_2c = 0;
  local_30 = (void *)((uint)local_30 & 0xffffff00);
  local_17 = 0x7272696d;
  local_21 = 0;
  local_c = 2;
  local_11 = 0;
  piVar1 = *(int **)(DAT_00018f2c + 0x18e88);
  FUN_000178d8(piVar1,local_38,3);
  if ((local_18 & 1) != 0) {
    operator_delete(local_10);
  }
  if ((local_28 & 1) != 0) {
    operator_delete(local_20);
  }
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_30);
  }
  __cxa_atexit(DAT_00018f30 + 0x18ef2,piVar1,DAT_00018f34 + 0x18ef4);
  return;
}


// ==== 00018f38  FUN_00018f38  size=116

undefined * FUN_00018f38(void)

{
  int iVar1;
  int iVar2;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00018fd8 + 0x18f56) & 1) == 0) {
    iVar2 = DAT_00018fd8 + 0x18f56;
    iVar1 = __cxa_guard_acquire(iVar2);
    if (iVar1 != 0) {
      reflect::TypeInfo_StdArray<float,16u>::TypeInfo_StdArray<float,16u>_Constructor_or_Destructor
                (&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = (void *)0x0;
      local_24 = (void *)0x0;
      local_20 = 0;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(DAT_00018fdc + 0x18f72),(char *)(DAT_00018fe0 + 0x18f7a),0x40,0
                 ,(int *)&local_1c);
      if (local_1c != (void *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      if (local_28 != (void *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar2);
    }
  }
  return (undefined *)(DAT_00018fe4 + 0x18f50);
}


// ==== 00018fe8  reflect::TypeInfo_StdArray<float,16u>::TypeInfo_StdArray<float,16u>_Constructor_or_Destructor  size=208

void reflect::TypeInfo_StdArray<float,16u>::TypeInfo_StdArray<float,16u>_Constructor_or_Destructor
               (undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  
  pbVar5 = *(byte **)(DAT_000190b8 + 0x18ff6);
  DataMemoryBarrier(0x1b);
  piVar7 = (int *)(DAT_000190bc + 0x19002);
  if (((*pbVar5 & 1) == 0) && (iVar2 = __cxa_guard_acquire(pbVar5), iVar2 != 0)) {
    piVar6 = (int *)*piVar7;
    pbVar8 = *(byte **)(DAT_000190c0 + 0x19044);
    iVar2 = *(int *)(DAT_000190c4 + 0x19048);
    iVar4 = DAT_000190c8 + 0x19054;
    *(undefined1 *)(piVar6 + 4) = 0;
    *piVar6 = iVar2 + 8;
    piVar6[1] = iVar4;
    piVar6[2] = 0x40;
    piVar6[3] = -0x7fc85fa3;
    DataMemoryBarrier(0x1b);
    piVar1 = (int *)(DAT_000190cc + 0x19074);
    if (((*pbVar8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(pbVar8), iVar2 != 0)) {
      piVar3 = (int *)*piVar1;
      iVar2 = *(int *)(DAT_000190d0 + 0x1909e);
      iVar4 = DAT_000190d4 + 0x190a8;
      *(undefined1 *)(piVar3 + 4) = 1;
      *piVar3 = iVar2 + 8;
      piVar3[1] = iVar4;
      piVar3[2] = 4;
      piVar3[3] = 0xf71e19b;
      __cxa_guard_release(pbVar8);
    }
    piVar6[5] = *piVar1;
    __cxa_guard_release(pbVar5);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = (int *)operator_new(0x10);
  iVar4 = *piVar7;
  iVar2 = DAT_000190d8 + 0x1901e;
  piVar1[3] = 0;
  piVar1[1] = 0;
  *piVar1 = iVar2;
  *param_1 = piVar1;
  param_1[1] = piVar1 + 4;
  param_1[2] = piVar1 + 4;
  piVar1[2] = iVar4;
  return;
}


// ==== 000190dc  FUN_000190dc  size=82

void FUN_000190dc(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar4 = DAT_00019130;
  puVar5 = (undefined4 *)(DAT_00019130 + 0x190ee);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = *(undefined4 *)(iVar4 + 0x190f2);
  uVar2 = *(undefined4 *)(iVar4 + 0x190f6);
  uVar3 = *(undefined4 *)(iVar4 + 0x190fa);
  uVar6 = *(undefined8 *)(iVar4 + 0x190fe);
  uVar7 = *(undefined8 *)(iVar4 + 0x19106);
  uVar8 = *(undefined8 *)(iVar4 + 0x1910e);
  uVar9 = *(undefined8 *)(iVar4 + 0x19116);
  uVar10 = *(undefined8 *)(iVar4 + 0x1911e);
  uVar11 = *(undefined8 *)(iVar4 + 0x19126);
  *(undefined4 *)param_1 = *puVar5;
  *(undefined4 *)((int)param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 2) = uVar2;
  *(undefined4 *)((int)param_1 + 0x14) = uVar3;
  param_1[2] = uVar6;
  param_1[3] = uVar7;
  param_1[4] = uVar8;
  param_1[5] = uVar9;
  param_1[6] = uVar10;
  param_1[7] = uVar11;
  return;
}


// ==== 00019134  reflect::TypeInfo_StdArray<float,16u>::vfunction3  size=182

void __thiscall
reflect::TypeInfo_StdArray<float,16u>::vfunction3(TypeInfo_StdArray<float,16u> *this,int param_1)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  byte local_38;
  undefined1 auStack_37 [7];
  undefined1 *local_30;
  uint local_2c [2];
  undefined8 *local_24;
  ulonglong local_20;
  void *local_18;
  
  local_24 = (undefined8 *)operator_new(0x10);
  *local_24 = *(undefined8 *)(DAT_00019224 + 0x1914a);
  *(undefined4 *)((int)local_24 + 7) = 0x3c796172;
  *(undefined1 *)((int)local_24 + 0xb) = 0;
  local_2c[1] = 0xb;
  local_2c[0] = 0x11;
  (**(code **)(**(int **)(param_1 + 0x14) + 8))(&local_38);
  puVar3 = local_30;
  if ((local_38 & 1) == 0) {
    puVar3 = auStack_37;
  }
  puVar1 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)local_2c,(uint)puVar3);
  local_20 = *puVar1;
  local_18 = *(void **)(puVar1 + 1);
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)((int)puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar2 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_20);
  uVar5 = *puVar2;
  pcVar4 = *(char **)(puVar2 + 1);
  *(undefined4 *)puVar2 = 0;
  *(undefined4 *)((int)puVar2 + 4) = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  (this->data).offset_0x0 = pcVar4;
  *(undefined8 *)this = uVar5;
  if ((local_20 & 1) != 0) {
    operator_delete(local_18);
  }
  if ((local_38 & 1) != 0) {
    operator_delete(local_30);
  }
  if ((local_2c[0] & 1) != 0) {
    operator_delete(local_24);
  }
  return;
}


// ==== 0001922c  reflect::TypeInfo_StdArray<float,16u>::vfunction4  size=16

int __thiscall reflect::TypeInfo_StdArray<float,16u>::vfunction4(TypeInfo_StdArray<float,16u> *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(this->data).offset_0xc + 0xc))();
  return iVar1 * 0x10 + 4;
}


// ==== 0001923c  reflect::TypeInfo_StdArray<float,16u>::vfunction6  size=162

undefined4 __thiscall
reflect::TypeInfo_StdArray<float,16u>::vfunction6
          (TypeInfo_StdArray<float,16u> *this,undefined1 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint uVar5;
  undefined1 auStack_20 [4];
  uint local_1c;
  
  local_1c = 0x10;
  iVar1 = FUN_000152b8(param_2,param_2[0xb],&local_1c,4,1,(uint)((char)param_2[1] == '\0'));
  if (iVar1 == 0) {
    return 0;
  }
  param_2[0xb] = param_2[0xb] + 4;
  iVar1 = (**(code **)(*(int *)(this->data).offset_0xc + 0x10))();
  if ((iVar1 == 0) || (local_1c != 0x10)) {
    if (local_1c != 0) {
      uVar5 = 0;
      do {
        piVar2 = (int *)(this->data).offset_0xc;
        puVar3 = auStack_20;
        if (uVar5 < 0x10) {
          puVar3 = param_1;
        }
        iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,puVar3,param_2);
        if (iVar1 == 0) {
          return 0;
        }
        uVar5 = uVar5 + 1;
        param_1 = param_1 + 4;
      } while (uVar5 < local_1c);
    }
  }
  else {
    sVar4 = *(int *)((this->data).offset_0xc + 8) * 0x10;
    iVar1 = FUN_000152b8(param_2,param_2[0xb],param_1,sVar4,1,(uint)((char)param_2[1] == '\0'));
    if (iVar1 == 0) {
      return 0;
    }
    param_2[0xb] = param_2[0xb] + sVar4;
  }
  return 1;
}


// ==== 000192e0  _INIT_7  size=64

void _INIT_7(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar2 = *(undefined8 *)(DAT_00019320 + 0x192f2);
  uVar3 = *(undefined8 *)(DAT_00019320 + 0x1931a);
  uVar4 = *(undefined8 *)((int)&DAT_00019320 + DAT_00019320 + 2);
  uVar5 = *(undefined8 *)(DAT_00019320 + 0x1930a);
  uVar6 = *(undefined8 *)(DAT_00019320 + 0x19312);
  puVar1 = *(undefined8 **)(DAT_00019324 + 0x192ec);
  uVar7 = *(undefined8 *)(DAT_00019320 + 0x192fa);
  uVar8 = *(undefined8 *)(DAT_00019320 + 0x19302);
  *puVar1 = *(undefined8 *)(DAT_00019320 + 0x192ea);
  puVar1[1] = uVar2;
  puVar1[6] = uVar3;
  puVar1[7] = uVar4;
  puVar1[4] = uVar5;
  puVar1[5] = uVar6;
  puVar1[2] = uVar7;
  puVar1[3] = uVar8;
  return;
}


// ==== 00019328  FUN_00019328  size=162

undefined4 FUN_00019328(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ulonglong *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 in_stack_ffffffbc;
  byte local_34 [8];
  void *local_2c;
  undefined8 local_28;
  void *local_20;
  
  getuid();
  std::__ndk1::to_string((uint)local_34);
  puVar1 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                     ((uint)local_34,(char *)0x0);
  local_28 = *puVar1;
  local_20 = *(void **)(puVar1 + 1);
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)((int)puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  if ((local_34[0] & 1) != 0) {
    operator_delete(local_2c);
  }
  pvVar2 = local_20;
  if ((local_28 & 1) == 0) {
    pvVar2 = (void *)((int)&local_28 + 1);
  }
  uVar3 = FUN_000193f8(param_1,param_2,param_3,param_4,DAT_000193f4 + 0x1938c,DAT_000193f4 + 0x1938c
                       ,pvVar2,in_stack_ffffffbc,0x4024000000000000,0);
  if ((local_28 & 1) != 0) {
    operator_delete(local_20);
  }
  return uVar3;
}


// ==== 000193f8  FUN_000193f8  size=372

undefined4
FUN_000193f8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined8 param_9,int param_10)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined8 *local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  int *piStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined4 local_50;
  int *piStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  
  if ((char)param_1[3] == '\0') {
    local_80 = 0x26;
    uStack_7c = param_2;
    uStack_78 = param_3;
    local_74 = param_4;
    iVar3 = src_RuntimeIPCApi__0001ac64(&local_80);
    *(bool *)(param_1 + 3) = iVar3 == 0;
    if (iVar3 != 0) {
      return 0;
    }
  }
  if (param_1[2] == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(param_1 + 0x14));
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(param_1 + 0x17));
    iVar3 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
    local_48 = 0;
    local_40 = 0;
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    local_48 = CONCAT44(local_48._4_4_,uVar1);
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
    local_48 = CONCAT44(uVar1,(undefined4)local_48);
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
    local_40 = CONCAT44(local_40._4_4_,uVar1);
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1);
    local_40 = CONCAT44(uVar1,(undefined4)local_40);
    local_58 = 0x4024000000000000;
    local_60 = 0;
    uStack_5c = uVar7;
    if (param_10 == 0) {
      local_80 = iVar3;
      uStack_7c = uVar5;
      local_70 = (undefined8 *)uVar6;
      uStack_6c = uVar7;
      uVar2 = FUN_0001adb8();
      if (uVar2 < 0x23) {
        local_80 = 3;
      }
      else {
        local_80 = 5;
        iVar3 = (**(code **)(*param_1 + 0x1c))(param_1);
        if (iVar3 == 0) {
          local_50 = 0;
          piStack_4c = (int *)0x0;
        }
        else {
          local_50 = *(undefined4 *)(DAT_00019574 + 0x194f0);
          piStack_4c = param_1;
        }
      }
    }
    else {
      local_80 = 2;
    }
    local_58 = param_9;
    uStack_6c = 0x10;
    local_68 = *(undefined4 *)(DAT_00019578 + 0x19504);
    local_74 = param_7;
    uStack_7c = param_5;
    uStack_78 = param_6;
    local_70 = &local_48;
    piStack_64 = param_1;
    iVar3 = FUN_0001ae1c(&local_80);
    iVar4 = param_1[2];
    if (iVar4 != iVar3) {
      __android_log_print(5,DAT_0001957c + 0x19530,DAT_00019580 + 0x19534,iVar3,iVar4);
      param_1[2] = iVar3;
    }
    if ((iVar3 == 0 || iVar4 == 0) || (iVar3 = FUN_0001b428(iVar3), iVar3 == 0)) {
      (**(code **)(*param_1 + 8))(param_1);
      return 0;
    }
  }
  else {
    __android_log_print(5,DAT_0001956c + 0x1941a,DAT_00019570 + 0x1941c);
  }
  return 1;
}


// ==== 00019584  FUN_00019584  size=24

void FUN_00019584(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  FUN_000195a8(param_5,param_1,param_2,param_3);
  return;
}


// ==== 000195a8  FUN_000195a8  size=298

void FUN_000195a8(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int local_30;
  byte local_2c;
  void *local_24;
  byte local_20;
  void *local_18;
  
  if (param_3 == 1) {
    iVar1 = *(int *)(param_1 + 8);
    bVar5 = iVar1 == 0;
    if (!bVar5) {
      iVar1 = *(int *)(param_1 + 0x38);
    }
    if (bVar5 || iVar1 == 0) {
      return;
    }
    FUN_000196f4(&local_30,param_4);
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 == (int *)0x0) {
      FUN_00015368();
      goto LAB_000196a8;
    }
    (**(code **)(*piVar2 + 0x18))(piVar2,&local_30);
  }
  else {
    if (param_3 != 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 8);
    iVar1 = param_1;
    if (iVar4 != param_2) {
      if (iVar4 != 0) {
        __android_log_print(5,DAT_000196d4 + 0x195fc,DAT_000196d8 + 0x19600,iVar4,param_2);
      }
      *(int *)(param_1 + 8) = param_2;
      FUN_0001b560(param_2,1);
      local_30 = 0x10;
      iVar1 = FUN_0001afd4(*(undefined4 *)(param_1 + 8),(undefined8 *)(param_1 + 0x40),&local_30);
      if (iVar1 == 0) {
        __android_log_print(5,DAT_000196dc + 0x19634,DAT_000196e0 + 0x19636);
LAB_00019684:
        iVar1 = DAT_000196ec + 0x19692;
        iVar4 = DAT_000196f0 + 0x19696;
        *(undefined8 *)(param_1 + 0x40) = 0;
        *(undefined8 *)(param_1 + 0x48) = 0;
        __android_log_print(5,iVar1,iVar4,param_2);
        *(undefined4 *)(param_1 + 8) = 0;
        return;
      }
      if (local_30 != 0x10) {
        if (0 < local_30) {
          __android_log_print(5,DAT_000196e4 + 0x1967c,DAT_000196e8 + 0x19680,local_30,0x10);
        }
        goto LAB_00019684;
      }
      param_2 = *(int *)(param_1 + 8);
    }
    if (param_2 != 0) {
      iVar1 = *(int *)(param_1 + 0x20);
    }
    if (param_2 == 0 || iVar1 == 0) {
      return;
    }
    FUN_000196f4(&local_30,param_4);
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 == (int *)0x0) {
LAB_000196a8:
      uVar3 = FUN_00015368();
      if ((local_20 & 1) != 0) {
        operator_delete(local_18);
      }
      if ((local_2c & 1) != 0) {
        operator_delete(local_24);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar3);
    }
    (**(code **)(*piVar2 + 0x18))(piVar2,&local_30);
  }
  if ((local_20 & 1) != 0) {
    operator_delete(local_18);
  }
  if ((local_2c & 1) == 0) {
    return;
  }
  operator_delete(local_24);
  return;
}


// ==== 000196f4  FUN_000196f4  size=216

undefined4 * FUN_000196f4(undefined4 *param_1,undefined4 *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__dest;
  undefined1 *__dest_00;
  
  *param_1 = *param_2;
  sVar1 = strlen((char *)(param_2 + 1));
  if (0xffffffef < sVar1) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    goto LAB_000197ae;
  }
  if (sVar1 < 0xb) {
    __dest = (void *)((int)param_1 + 5);
    *(byte *)(param_1 + 1) = (byte)(sVar1 << 1);
    if (sVar1 != 0) goto LAB_00019740;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffff0;
    __dest = operator_new(uVar3);
    param_1[1] = uVar3 + 1;
    param_1[2] = sVar1;
    param_1[3] = __dest;
LAB_00019740:
    memcpy(__dest,param_2 + 1,sVar1);
  }
  *(undefined1 *)((int)__dest + sVar1) = 0;
  sVar1 = strlen((char *)(param_2 + 0x41));
  if (sVar1 < 0xfffffff0) {
    if (sVar1 < 0xb) {
      __dest_00 = (undefined1 *)((int)param_1 + 0x11);
      *(char *)(param_1 + 4) = (char)(sVar1 << 1);
      if (sVar1 == 0) {
        *__dest_00 = 0;
        return param_1;
      }
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffff0;
      __dest_00 = (undefined1 *)operator_new(uVar3);
      param_1[4] = uVar3 | 1;
      param_1[5] = sVar1;
      param_1[6] = __dest_00;
    }
    memcpy(__dest_00,param_2 + 0x41,sVar1);
    __dest_00[sVar1] = 0;
    return param_1;
  }
LAB_000197ae:
  uVar2 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    operator_delete((void *)param_1[3]);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}


// ==== 000197cc  FUN_000197cc  size=128

undefined * FUN_000197cc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  iVar2 = DAT_0001987c;
  iVar1 = DAT_00019878;
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00019878 + 0x197d6) & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(DAT_0001987c + 0x197ec), iVar3 != 0)) {
    reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = (void *)0x0;
    local_24 = (void *)0x0;
    local_20 = 0;
    reflect::TypeInfo_Struct::TypeInfo_Struct
              ((TypeInfo_Struct *)(iVar2 + 0x197fc),(char *)(DAT_00019880 + 0x1980a),0x10,0,
               (int *)&local_1c);
    if (local_1c != (void *)0x0) {
      local_18 = local_1c;
      operator_delete(local_1c);
    }
    if (local_28 != (void *)0x0) {
      local_24 = local_28;
      operator_delete(local_28);
    }
    __cxa_guard_release(DAT_00019884 + 0x19842);
    return (undefined *)(iVar1 + 0x197e6);
  }
  return (undefined *)(iVar1 + 0x197e6);
}


// ==== 0001988c  reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor  size=224

void reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  pbVar5 = *(byte **)(DAT_0001996c + 0x19898);
  DataMemoryBarrier(0x1b);
  piVar6 = (int *)(DAT_00019970 + 0x198a4);
  if (((*pbVar5 & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(pbVar5), iVar2 = DAT_00019978, iVar3 != 0)) {
    piVar7 = (int *)*piVar6;
    iVar3 = *(int *)(DAT_00019974 + 0x1990e);
    piVar7[4] = 0;
    piVar7[0] = 0;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[3] = 0;
    *piVar7 = iVar3 + 8;
    piVar7[1] = iVar2 + 0x1991c;
    piVar7[2] = 0xc;
    piVar7[3] = 0x35c5c55b;
    *(undefined1 *)(piVar7 + 4) = 0;
    __cxa_guard_release(pbVar5);
  }
  pbVar5 = *(byte **)(DAT_0001997c + 0x198ac);
  DataMemoryBarrier(0x1b);
  piVar7 = (int *)(DAT_00019980 + 0x198b8);
  if (((*pbVar5 & 1) == 0) && (iVar2 = __cxa_guard_acquire(pbVar5), iVar2 != 0)) {
    piVar1 = (int *)*piVar7;
    iVar2 = *(int *)(DAT_00019984 + 0x19952);
    iVar3 = DAT_00019988 + 0x1995c;
    *(undefined1 *)(piVar1 + 4) = 1;
    *piVar1 = iVar2 + 8;
    piVar1[1] = iVar3;
    piVar1[2] = 4;
    piVar1[3] = -0x60b60f18;
    __cxa_guard_release(pbVar5);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = (int *)operator_new(0x20);
  iVar3 = DAT_00019990;
  iVar2 = DAT_0001998c;
  iVar4 = *piVar6;
  piVar1[5] = 0xc;
  iVar8 = *piVar7;
  piVar1[7] = 0;
  piVar1[4] = iVar2 + 0x198dc;
  piVar1[3] = 0;
  piVar1[1] = 0;
  *piVar1 = iVar3 + 0x198de;
  *param_1 = piVar1;
  param_1[1] = piVar1 + 8;
  param_1[2] = piVar1 + 8;
  piVar1[6] = iVar8;
  piVar1[2] = iVar4;
  return;
}


// ==== 00019994  FUN_00019994  size=240

undefined * FUN_00019994(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int *local_28;
  int *local_24;
  int *local_20;
  
  iVar1 = DAT_00019aa0;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00019aa0 + 0x199a4) & 1) == 0) {
    iVar11 = DAT_00019aa0 + 0x199a4;
    iVar2 = __cxa_guard_acquire(iVar11);
    if (iVar2 != 0) {
      puVar3 = FUN_000197cc();
      pbVar10 = *(byte **)(DAT_00019aa4 + 0x199cc);
      DataMemoryBarrier(0x1b);
      if (((*pbVar10 & 1) == 0) && (iVar2 = __cxa_guard_acquire(pbVar10), iVar2 != 0)) {
        piVar5 = *(int **)(DAT_00019aa8 + 0x19a66);
        iVar7 = DAT_00019ab0 + 0x19a72;
        iVar2 = *(int *)(DAT_00019aac + 0x19a6a);
        *(undefined1 *)(piVar5 + 4) = 1;
        *piVar5 = iVar2 + 8;
        piVar5[1] = iVar7;
        piVar5[2] = 4;
        piVar5[3] = 0x1153e85d;
        __cxa_guard_release(pbVar10);
      }
      puVar4 = FUN_00018f38();
      local_28 = (int *)operator_new(0x30);
      iVar7 = DAT_00019ac4;
      iVar2 = DAT_00019ac0;
      piVar5 = (int *)(DAT_00019ab4 + 0x199ea);
      iVar8 = DAT_00019ab8 + 0x199f0;
      iVar9 = DAT_00019abc + 0x199f4;
      local_28[10] = (int)puVar4;
      iVar6 = *piVar5;
      local_28[9] = 0x14;
      local_28[6] = iVar6;
      local_24 = local_28 + 0xc;
      local_28[5] = 0x10;
      local_28[2] = (int)puVar3;
      local_28[0xb] = 0;
      local_28[7] = 0;
      local_28[3] = 0;
      local_28[1] = 0;
      local_28[8] = iVar8;
      local_28[4] = iVar9;
      *local_28 = iVar2 + 0x19a0c;
      local_20 = local_24;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(iVar1 + 0x199e4),(char *)(iVar7 + 0x199fc),0x54,0,
                 (int *)&local_28);
      if (local_28 != (int *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar11);
      return (undefined *)(iVar1 + 0x199e4);
    }
  }
  return (undefined *)(iVar1 + 0x199e4);
}


// ==== 00019ac8  reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>  size=198

TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> * __thiscall
reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::
TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>
          (TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> *this)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  TypeInfo_Struct *this_00;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int *local_1c;
  int *local_18;
  int *local_14;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00019bb4 + 0x19ada) & 1) == 0) {
    iVar5 = DAT_00019bb4 + 0x19ada;
    iVar1 = __cxa_guard_acquire(iVar5);
    if (iVar1 != 0) {
      pbVar6 = *(byte **)(DAT_00019bb8 + 0x19af6);
      DataMemoryBarrier(0x1b);
      if (((*pbVar6 & 1) == 0) &&
         (iVar2 = __cxa_guard_acquire(pbVar6), iVar1 = DAT_00019bc4, iVar2 != 0)) {
        piVar7 = *(int **)(DAT_00019bbc + 0x19b64);
        iVar2 = *(int *)(DAT_00019bc0 + 0x19b66);
        *(undefined1 *)(piVar7 + 4) = 0;
        *piVar7 = iVar2 + 8;
        piVar7[1] = iVar1 + 0x19b74;
        piVar7[2] = 0xc;
        piVar7[3] = -0x21cd194f;
        puVar3 = FUN_00019994();
        piVar7[5] = (int)puVar3;
        __cxa_guard_release(pbVar6);
      }
      local_1c = (int *)operator_new(0x10);
      iVar1 = DAT_00019bcc + 0x19b16;
      this_00 = (TypeInfo_Struct *)(DAT_00019bd0 + 0x19b1a);
      pcVar4 = (char *)(DAT_00019bd4 + 0x19b1c);
      local_1c[2] = *(int *)(DAT_00019bc8 + 0x19b10);
      local_18 = local_1c + 4;
      local_1c[3] = 0;
      local_1c[1] = 0;
      *local_1c = iVar1;
      local_14 = local_18;
      TypeInfo_Struct::TypeInfo_Struct(this_00,pcVar4,0xc,0,(int *)&local_1c);
      if (local_1c != (int *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      __cxa_guard_release(iVar5);
    }
  }
  return (TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> *)
         (DAT_00019bd8 + 0x19ae0);
}


// ==== 00019bdc  reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::vfunction6  size=258

int __thiscall
reflect::TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition>::vfunction6
          (TypeInfo_StdVector<shellenv_ipc::collision::CollisionShapeDefinition> *this,int *param_1,
          int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  byte *pbVar8;
  bool bVar9;
  uint local_1c;
  
  local_1c = (param_1[1] - *param_1 >> 2) * 0x3cf3cf3d;
  iVar3 = FUN_000152b8(param_2,param_2[0xb],&local_1c,4,1,(uint)((char)param_2[1] == '\0'));
  if (iVar3 == 0) {
    return 0;
  }
  param_2[0xb] = param_2[0xb] + 4;
  iVar3 = param_1[1] - *param_1 >> 2;
  uVar6 = iVar3 * 0x3cf3cf3d;
  if (local_1c != uVar6) {
    if (uVar6 < local_1c) {
      FUN_00019ce0(param_1,local_1c + iVar3 * -0x3cf3cf3d);
    }
    else if (local_1c < uVar6) {
      pbVar8 = (byte *)(local_1c * 0x54 + *param_1);
      pbVar1 = (byte *)param_1[1];
      while (pbVar2 = pbVar1, pbVar2 != pbVar8) {
        pbVar1 = pbVar2 + -0x54;
        if ((*pbVar1 & 1) != 0) {
          operator_delete(*(void **)(pbVar2 + -0x4c));
        }
      }
      param_1[1] = (int)pbVar8;
    }
  }
  iVar3 = (**(code **)(*(int *)(this->data).offset_0xc + 0x10))();
  if (iVar3 == 0) {
    if (local_1c != 0) {
      iVar3 = 0;
      uVar6 = 1;
      do {
        piVar4 = (int *)(this->data).offset_0xc;
        iVar5 = (**(code **)(*piVar4 + 0x14))(piVar4,*param_1 + iVar3,param_2);
        if (iVar5 == 0) {
          return 0;
        }
        iVar3 = iVar3 + 0x54;
        bVar9 = uVar6 < local_1c;
        uVar6 = uVar6 + 1;
      } while (bVar9);
      return iVar5;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    sVar7 = *(int *)((this->data).offset_0xc + 8) * local_1c;
    iVar3 = FUN_000152b8(param_2,param_2[0xb],(void *)*param_1,sVar7,1,
                         (uint)((char)param_2[1] == '\0'));
    if (iVar3 == 0) {
      return 0;
    }
    param_2[0xb] = param_2[0xb] + sVar7;
  }
  return 1;
}


// ==== 00019ce0  FUN_00019ce0  size=474

void FUN_00019ce0(int *param_1,uint param_2)

{
  byte *pbVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  
  puVar7 = (undefined4 *)param_1[1];
  if ((uint)((param_1[2] - (int)puVar7 >> 2) * 0x3cf3cf3d) < param_2) {
    iVar10 = (int)puVar7 - *param_1 >> 2;
    uVar5 = iVar10 * 0x3cf3cf3d + param_2;
    if (0x30c30c3 < uVar5) {
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_00019eb2:
                    /* WARNING: Subroutine does not return */
      FUN_00016a48((char *)(DAT_00019f10 + 0x19eb8));
    }
    iVar4 = param_1[2] - *param_1 >> 2;
    if (uVar5 <= (uint)(iVar4 * 0x79e79e7a)) {
      uVar5 = iVar4 * 0x79e79e7a;
    }
    if (0x1861860 < (uint)(iVar4 * 0x3cf3cf3d)) {
      uVar5 = 0x30c30c3;
    }
    if (uVar5 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (0x30c30c3 < uVar5) goto LAB_00019eb2;
      pvVar2 = operator_new(uVar5 * 0x54);
    }
    uVar12 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
    pvVar11 = (void *)(iVar10 * 4 + (int)pvVar2);
    pvVar2 = (void *)(uVar5 * 0x54 + (int)pvVar2);
    pvVar3 = (void *)(param_2 * 0x54 + (int)pvVar11);
    iVar10 = 0;
    do {
      puVar7 = (undefined4 *)((int)pvVar11 + iVar10);
      puVar7[0x10] = uVar12;
      puVar7[0x11] = uVar13;
      puVar7[0x14] = uVar14;
      puVar7[0x15] = uVar15;
      puVar7[0xc] = uVar12;
      puVar7[0xd] = uVar13;
      puVar7[0x10] = uVar14;
      puVar7[0x11] = uVar15;
      puVar7[8] = uVar12;
      puVar7[9] = uVar13;
      puVar7[0xc] = uVar14;
      puVar7[0xd] = uVar15;
      puVar7[4] = uVar12;
      puVar7[5] = uVar13;
      puVar7[8] = uVar14;
      puVar7[9] = uVar15;
      *puVar7 = uVar12;
      puVar7[1] = uVar13;
      puVar7[4] = uVar14;
      puVar7[5] = uVar15;
      puVar7[0x14] = 0;
      FUN_000190dc((undefined8 *)(puVar7 + 5));
      iVar10 = iVar10 + 0x54;
    } while (param_2 * 0x54 - iVar10 != 0);
    pbVar9 = (byte *)*param_1;
    pbVar6 = (byte *)param_1[1];
    if (pbVar6 == pbVar9) {
      param_1[1] = (int)pvVar3;
      *param_1 = (int)pvVar11;
      param_1[2] = (int)pvVar2;
    }
    else {
      do {
        uVar16 = *(undefined8 *)(pbVar6 + -0x54);
        *(undefined4 *)((int)pvVar11 + -0x4c) = *(undefined4 *)(pbVar6 + -0x4c);
        *(undefined8 *)((int)pvVar11 + -0x54) = uVar16;
        pbVar6[-0xffffffff00000054] = 0;
        pbVar6[-0xffffffff00000053] = 0;
        pbVar6[-0xffffffff00000052] = 0;
        pbVar6[-0xffffffff00000051] = 0;
        pbVar6[-0xffffffff00000050] = 0;
        pbVar6[-0xffffffff0000004f] = 0;
        pbVar6[-0xffffffff0000004e] = 0;
        pbVar6[-0xffffffff0000004d] = 0;
        pbVar6[-0xffffffff0000004c] = 0;
        pbVar6[-0xffffffff0000004b] = 0;
        pbVar6[-0xffffffff0000004a] = 0;
        pbVar6[-0xffffffff00000049] = 0;
        *(undefined4 *)((int)pvVar11 + -0x48) = *(undefined4 *)(pbVar6 + -0x48);
        memcpy((void *)((int)pvVar11 + -0x44),pbVar6 + -0x44,0x44);
        pbVar6 = pbVar6 + -0x54;
        pvVar11 = (void *)((int)pvVar11 + -0x54);
      } while (pbVar9 != pbVar6);
      pbVar9 = (byte *)*param_1;
      pbVar6 = (byte *)param_1[1];
      param_1[1] = (int)pvVar3;
      *param_1 = (int)pvVar11;
      param_1[2] = (int)pvVar2;
      while (pbVar1 = pbVar6, pbVar1 != pbVar9) {
        pbVar6 = pbVar1 + -0x54;
        if ((*pbVar6 & 1) != 0) {
          operator_delete(*(void **)(pbVar1 + -0x4c));
        }
      }
    }
    if (pbVar9 != (byte *)0x0) {
      (*(code *)PTR_operator_delete_0002199c)(pbVar9);
      return;
    }
  }
  else {
    puVar8 = puVar7;
    if (param_2 != 0) {
      uVar12 = 0;
      uVar13 = 0;
      uVar14 = 0;
      uVar15 = 0;
      puVar8 = puVar7 + param_2 * 0x15;
      iVar10 = param_2 * 0x54;
      do {
        puVar7[0x10] = uVar12;
        puVar7[0x11] = uVar13;
        puVar7[0x14] = uVar14;
        puVar7[0x15] = uVar15;
        puVar7[0xc] = uVar12;
        puVar7[0xd] = uVar13;
        puVar7[0x10] = uVar14;
        puVar7[0x11] = uVar15;
        puVar7[8] = uVar12;
        puVar7[9] = uVar13;
        puVar7[0xc] = uVar14;
        puVar7[0xd] = uVar15;
        puVar7[4] = uVar12;
        puVar7[5] = uVar13;
        puVar7[8] = uVar14;
        puVar7[9] = uVar15;
        *puVar7 = uVar12;
        puVar7[1] = uVar13;
        puVar7[4] = uVar14;
        puVar7[5] = uVar15;
        puVar7[0x14] = 0;
        FUN_000190dc((undefined8 *)(puVar7 + 5));
        iVar10 = iVar10 + -0x54;
        puVar7 = puVar7 + 0x15;
      } while (iVar10 != 0);
    }
    param_1[1] = (int)puVar8;
  }
  return;
}


// ==== 00019f14  FUN_00019f14  size=120

undefined * FUN_00019f14(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  iVar1 = DAT_00019fb8;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_00019fb8 + 0x19f22) & 1) == 0) {
    iVar3 = DAT_00019fb8 + 0x19f22;
    iVar2 = __cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = (void *)0x0;
      local_24 = (void *)0x0;
      local_20 = 0;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(iVar1 + 0x19f66),(char *)(DAT_00019fbc + 0x19f4c),0x60,0,
                 (int *)&local_1c);
      if (local_1c != (void *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      if (local_28 != (void *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar3);
      return (undefined *)(iVar1 + 0x19f66);
    }
  }
  return (undefined *)(iVar1 + 0x19f66);
}


// ==== 00019fc0  reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor  size=518

void reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  
  pbVar9 = *(byte **)(DAT_0001a1c8 + 0x19fcc);
  DataMemoryBarrier(0x1b);
  piVar1 = (int *)(DAT_0001a1cc + 0x19fda);
  if (((*pbVar9 & 1) == 0) && (iVar7 = __cxa_guard_acquire(pbVar9), iVar7 != 0)) {
    piVar2 = (int *)*piVar1;
    iVar7 = *(int *)(DAT_0001a1d0 + 0x1a0ba);
    iVar8 = DAT_0001a1d4 + 0x1a0c0;
    *(undefined1 *)(piVar2 + 4) = 1;
    *piVar2 = iVar7 + 8;
    piVar2[1] = iVar8;
    piVar2[2] = 4;
    piVar2[3] = 0x1153e85d;
    __cxa_guard_release(pbVar9);
  }
  pbVar9 = *(byte **)(DAT_0001a1d8 + 0x19fe2);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(DAT_0001a1dc + 0x19ff0);
  if (((*pbVar9 & 1) == 0) &&
     (iVar8 = __cxa_guard_acquire(pbVar9), iVar7 = DAT_0001a1e4, iVar8 != 0)) {
    piVar4 = (int *)*piVar2;
    iVar8 = *(int *)(DAT_0001a1e0 + 0x1a0f2);
    piVar4[4] = 0;
    piVar4[0] = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    *piVar4 = iVar8 + 8;
    piVar4[1] = iVar7 + 0x1a0fe;
    piVar4[2] = 0xc;
    piVar4[3] = 0x35c5c55b;
    *(undefined1 *)(piVar4 + 4) = 0;
    __cxa_guard_release(pbVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar9 & 1) == 0) &&
     (iVar8 = __cxa_guard_acquire(pbVar9), iVar7 = DAT_0001a1ec, iVar8 != 0)) {
    piVar4 = (int *)*piVar2;
    iVar8 = *(int *)(DAT_0001a1e8 + 0x1a136);
    piVar4[4] = 0;
    piVar4[0] = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    *piVar4 = iVar8 + 8;
    piVar4[1] = iVar7 + 0x1a142;
    piVar4[2] = 0xc;
    piVar4[3] = 0x35c5c55b;
    *(undefined1 *)(piVar4 + 4) = 0;
    __cxa_guard_release(pbVar9);
  }
  pbVar9 = *(byte **)(DAT_0001a1f0 + 0x1a004);
  puVar3 = FUN_00018f38();
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)(DAT_0001a1f4 + 0x1a018);
  if (((*pbVar9 & 1) == 0) && (iVar7 = __cxa_guard_acquire(pbVar9), iVar7 != 0)) {
    piVar5 = (int *)*piVar4;
    iVar8 = DAT_0001a1fc + 0x1a17e;
    iVar7 = *(int *)(DAT_0001a1f8 + 0x1a178);
    *(undefined1 *)(piVar5 + 4) = 1;
    *piVar5 = iVar7 + 8;
    piVar5[1] = iVar8;
    piVar5[2] = 1;
    piVar5[3] = 0x7c94b391;
    __cxa_guard_release(pbVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar9 & 1) == 0) && (iVar7 = __cxa_guard_acquire(pbVar9), iVar7 != 0)) {
    piVar5 = (int *)*piVar4;
    iVar8 = DAT_0001a204 + 0x1a1b2;
    iVar7 = *(int *)(DAT_0001a200 + 0x1a1ac);
    *(undefined1 *)(piVar5 + 4) = 1;
    *piVar5 = iVar7 + 8;
    piVar5[1] = iVar8;
    piVar5[2] = 1;
    piVar5[3] = 0x7c94b391;
    __cxa_guard_release(pbVar9);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar5 = (int *)operator_new(0x60);
  iVar8 = DAT_0001a210;
  iVar7 = DAT_0001a20c;
  iVar6 = DAT_0001a208 + 0x1a042;
  piVar5[0x15] = 0x5d;
  piVar5[0x14] = iVar8 + 0x1a048;
  piVar5[0x11] = 0x5c;
  iVar8 = DAT_0001a214;
  piVar5[0x10] = iVar6;
  piVar5[0xd] = 0x1c;
  piVar5[0xc] = iVar7 + 0x1a046;
  piVar5[0xe] = (int)puVar3;
  piVar5[9] = 0x10;
  iVar7 = DAT_0001a218;
  piVar5[8] = iVar8 + 0x1a05e;
  piVar5[5] = 4;
  iVar6 = *piVar2;
  iVar8 = *piVar1;
  iVar10 = DAT_0001a21c + 0x1a07a;
  piVar5[4] = iVar7 + 0x1a06a;
  iVar7 = *piVar4;
  param_1[2] = piVar5 + 0x18;
  *param_1 = piVar5;
  piVar5[0x17] = 0;
  piVar5[0x13] = 0;
  piVar5[0xf] = 0;
  piVar5[0xb] = 0;
  piVar5[7] = 0;
  piVar5[3] = 0;
  piVar5[1] = 0;
  *piVar5 = iVar10;
  piVar5[0x16] = iVar7;
  piVar5[0x12] = iVar7;
  piVar5[10] = iVar6;
  piVar5[6] = iVar6;
  piVar5[2] = iVar8;
  param_1[1] = piVar5 + 0x18;
  return;
}


// ==== 0001a220  FUN_0001a220  size=116

undefined * FUN_0001a220(void)

{
  int iVar1;
  int iVar2;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_0001a2c0 + 0x1a232) & 1) == 0) {
    iVar2 = DAT_0001a2c0 + 0x1a232;
    iVar1 = __cxa_guard_acquire(iVar2);
    if (iVar1 != 0) {
      reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = (void *)0x0;
      local_24 = (void *)0x0;
      local_20 = 0;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(DAT_0001a2c4 + 0x1a25a),(char *)(DAT_0001a2c8 + 0x1a262),0x38,0
                 ,(int *)&local_1c);
      if (local_1c != (void *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      if (local_28 != (void *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar2);
    }
  }
  return (undefined *)(DAT_0001a2cc + 0x1a238);
}


// ==== 0001a2d0  reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor  size=690

void reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  
  pbVar9 = *(byte **)(DAT_0001a584 + 0x1a2dc);
  DataMemoryBarrier(0x1b);
  piVar1 = (int *)(DAT_0001a588 + 0x1a2ea);
  if (((*pbVar9 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(pbVar9), iVar5 = DAT_0001a590, iVar7 != 0)) {
    piVar2 = (int *)*piVar1;
    iVar7 = *(int *)(DAT_0001a58c + 0x1a3fc);
    piVar2[4] = 0;
    piVar2[0] = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    *piVar2 = iVar7 + 8;
    piVar2[1] = iVar5 + 0x1a408;
    piVar2[2] = 0xc;
    piVar2[3] = 0x35c5c55b;
    *(undefined1 *)(piVar2 + 4) = 0;
    __cxa_guard_release(pbVar9);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar9 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(pbVar9), iVar5 = DAT_0001a598, iVar7 != 0)) {
    piVar2 = (int *)*piVar1;
    iVar7 = *(int *)(DAT_0001a594 + 0x1a440);
    piVar2[4] = 0;
    piVar2[0] = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    *piVar2 = iVar7 + 8;
    piVar2[1] = iVar5 + 0x1a44c;
    piVar2[2] = 0xc;
    piVar2[3] = 0x35c5c55b;
    *(undefined1 *)(piVar2 + 4) = 0;
    __cxa_guard_release(pbVar9);
  }
  pbVar10 = *(byte **)(DAT_0001a59c + 0x1a2fe);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(DAT_0001a5a0 + 0x1a30c);
  if (((*pbVar10 & 1) == 0) && (iVar5 = __cxa_guard_acquire(pbVar10), iVar5 != 0)) {
    piVar3 = (int *)*piVar2;
    iVar7 = DAT_0001a5a8 + 0x1a488;
    iVar5 = *(int *)(DAT_0001a5a4 + 0x1a482);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar5 + 8;
    piVar3[1] = iVar7;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __cxa_guard_release(pbVar10,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar10 & 1) == 0) && (iVar5 = __cxa_guard_acquire(pbVar10), iVar5 != 0)) {
    piVar3 = (int *)*piVar2;
    iVar7 = DAT_0001a5b0 + 0x1a4ba;
    iVar5 = *(int *)(DAT_0001a5ac + 0x1a4b4);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar5 + 8;
    piVar3[1] = iVar7;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __cxa_guard_release(pbVar10,piVar3 + 4);
  }
  pbVar10 = *(byte **)(DAT_0001a5b4 + 0x1a322);
  DataMemoryBarrier(0x1b);
  piVar3 = (int *)(DAT_0001a5b8 + 0x1a330);
  if (((*pbVar10 & 1) == 0) && (iVar5 = __cxa_guard_acquire(pbVar10), iVar5 != 0)) {
    piVar11 = (int *)*piVar3;
    iVar5 = *(int *)(DAT_0001a5bc + 0x1a4e6);
    iVar7 = DAT_0001a5c0 + 0x1a4ec;
    *(undefined1 *)(piVar11 + 4) = 1;
    *piVar11 = iVar5 + 8;
    piVar11[1] = iVar7;
    piVar11[2] = 4;
    piVar11[3] = -0x60b60f18;
    __cxa_guard_release(pbVar10);
  }
  pbVar10 = *(byte **)(DAT_0001a5c4 + 0x1a33a);
  DataMemoryBarrier(0x1b);
  piVar11 = (int *)(DAT_0001a5c8 + 0x1a346);
  if (((*pbVar10 & 1) == 0) && (iVar5 = __cxa_guard_acquire(pbVar10), iVar5 != 0)) {
    piVar4 = (int *)*piVar11;
    iVar5 = *(int *)(DAT_0001a5cc + 0x1a51e);
    iVar7 = DAT_0001a5d0 + 0x1a528;
    *(undefined1 *)(piVar4 + 4) = 1;
    *piVar4 = iVar5 + 8;
    piVar4[1] = iVar7;
    piVar4[2] = 8;
    piVar4[3] = 0x11559602;
    __cxa_guard_release(pbVar10);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar9 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(pbVar9), iVar5 = DAT_0001a5d8, iVar7 != 0)) {
    piVar4 = (int *)*piVar1;
    iVar7 = *(int *)(DAT_0001a5d4 + 0x1a556);
    piVar4[4] = 0;
    piVar4[0] = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    *piVar4 = iVar7 + 8;
    piVar4[1] = iVar5 + 0x1a564;
    piVar4[2] = 0xc;
    piVar4[3] = 0x35c5c55b;
    *(undefined1 *)(piVar4 + 4) = 0;
    __cxa_guard_release(pbVar9);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar4 = (int *)operator_new(0x70);
  iVar7 = DAT_0001a5e4;
  iVar5 = DAT_0001a5e0;
  iVar6 = DAT_0001a5dc + 0x1a370;
  piVar4[0x19] = 0x28;
  iVar8 = DAT_0001a5e8;
  piVar4[0x14] = iVar6;
  piVar4[0x18] = iVar7 + 0x1a378;
  piVar4[0x11] = 0x1c;
  piVar4[0x15] = 0x20;
  piVar4[0x10] = iVar5 + 0x1a374;
  piVar4[0xd] = 0x19;
  iVar5 = DAT_0001a5ec;
  piVar4[0xc] = iVar8 + 0x1a38c;
  piVar4[9] = 0x18;
  iVar7 = DAT_0001a5f0;
  piVar4[8] = iVar5 + 0x1a398;
  piVar4[5] = 0xc;
  piVar4[4] = iVar7 + 0x1a39e;
  iVar5 = DAT_0001a5f4;
  piVar4[0x1b] = 0;
  piVar4[0x17] = 0;
  piVar4[0x13] = 0;
  piVar4[0xf] = 0;
  piVar4[0xb] = 0;
  piVar4[7] = 0;
  piVar4[3] = 0;
  piVar4[1] = 0;
  iVar6 = *piVar1;
  iVar8 = *piVar2;
  iVar7 = *piVar3;
  iVar12 = *piVar11;
  *piVar4 = iVar5 + 0x1a3aa;
  piVar4[0x1a] = iVar6;
  piVar4[0x16] = iVar12;
  piVar4[0x12] = iVar7;
  piVar4[0xe] = iVar8;
  piVar4[10] = iVar8;
  piVar4[6] = iVar6;
  piVar4[2] = iVar6;
  *param_1 = piVar4;
  param_1[1] = piVar4 + 0x1c;
  param_1[2] = piVar4 + 0x1c;
  return;
}


// ==== 0001a5f8  FUN_0001a5f8  size=126

undefined * FUN_0001a5f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  iVar1 = DAT_0001a6a4;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_0001a6a0 + 0x1a60e) & 1) == 0) {
    iVar3 = DAT_0001a6a0 + 0x1a60e;
    iVar2 = __cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      reflect::TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>::
      TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>_Constructor_or_Destructor
                (&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = (void *)0x0;
      local_24 = (void *)0x0;
      local_20 = 0;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(iVar1 + 0x1a640),(char *)(DAT_0001a6a8 + 0x1a636),0x10,0,
                 (int *)&local_1c);
      if (local_1c != (void *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      if (local_28 != (void *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar3);
      return (undefined *)(iVar1 + 0x1a640);
    }
  }
  return (undefined *)(iVar1 + 0x1a640);
}


// ==== 0001a6ac  reflect::TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>::TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>_Constructor_or_Destructor  size=210

void reflect::TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>::
     TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>_Constructor_or_Destructor
               (undefined4 *param_1)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  pbVar6 = *(byte **)(DAT_0001a78c + 0x1a6b8);
  DataMemoryBarrier(0x1b);
  piVar7 = (int *)(DAT_0001a790 + 0x1a6c4);
  if (((*pbVar6 & 1) == 0) && (iVar3 = __cxa_guard_acquire(pbVar6), iVar3 != 0)) {
    piVar8 = (int *)*piVar7;
    iVar3 = *(int *)(DAT_0001a794 + 0x1a72a);
    iVar4 = DAT_0001a798 + 0x1a730;
    *(undefined1 *)(piVar8 + 4) = 0;
    *piVar8 = iVar3 + 8;
    piVar8[1] = iVar4;
    piVar8[2] = 0xc;
    piVar8[3] = -0x21cd194f;
    puVar2 = FUN_0001a220();
    piVar8[5] = (int)puVar2;
    __cxa_guard_release(pbVar6);
  }
  pbVar6 = *(byte **)(DAT_0001a79c + 0x1a6cc);
  DataMemoryBarrier(0x1b);
  piVar8 = (int *)(DAT_0001a7a0 + 0x1a6d8);
  if (((*pbVar6 & 1) == 0) && (iVar3 = __cxa_guard_acquire(pbVar6), iVar3 != 0)) {
    piVar1 = (int *)*piVar8;
    iVar4 = DAT_0001a7a8 + 0x1a76a;
    iVar3 = *(int *)(DAT_0001a7a4 + 0x1a766);
    *(undefined1 *)(piVar1 + 4) = 1;
    *piVar1 = iVar3 + 8;
    piVar1[1] = iVar4;
    piVar1[2] = 1;
    piVar1[3] = 0x7c94b391;
    __cxa_guard_release(pbVar6);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = (int *)operator_new(0x20);
  iVar4 = DAT_0001a7b0;
  iVar3 = DAT_0001a7ac;
  iVar5 = *piVar7;
  piVar1[5] = 0xc;
  iVar9 = *piVar8;
  piVar1[7] = 0;
  piVar1[4] = iVar3 + 0x1a6fc;
  piVar1[3] = 0;
  piVar1[1] = 0;
  *piVar1 = iVar4 + 0x1a6fe;
  *param_1 = piVar1;
  param_1[1] = piVar1 + 8;
  param_1[2] = piVar1 + 8;
  piVar1[6] = iVar9;
  piVar1[2] = iVar5;
  return;
}


// ==== 0001a7b4  reflect::TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>::vfunction6  size=292

int __thiscall
reflect::TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition>::vfunction6
          (TypeInfo_StdVector<shellenv_ipc::copresence::NametagDefinition> *this,int *param_1,
          int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  bool bVar6;
  uint local_20;
  
  local_20 = (param_1[1] - *param_1 >> 3) * -0x49249249;
  iVar1 = FUN_000152b8(param_2,param_2[0xb],&local_20,4,1,(uint)((char)param_2[1] == '\0'));
  if (iVar1 == 0) {
    return 0;
  }
  param_2[0xb] = param_2[0xb] + 4;
  iVar1 = param_1[1];
  iVar3 = iVar1 - *param_1 >> 3;
  uVar4 = iVar3 * -0x49249249;
  if (local_20 != uVar4) {
    if (uVar4 < local_20) {
      FUN_0001a8d8(param_1,local_20 + iVar3 * 0x49249249);
    }
    else if (local_20 < uVar4) {
      iVar3 = *param_1 + local_20 * 0x38;
      for (; iVar1 != iVar3; iVar1 = iVar1 + -0x38) {
        if ((*(byte *)(iVar1 + -0x10) & 1) != 0) {
          operator_delete(*(void **)(iVar1 + -8));
        }
        if ((*(byte *)(iVar1 + -0x2c) & 1) != 0) {
          operator_delete(*(void **)(iVar1 + -0x24));
        }
        if ((*(byte *)(iVar1 + -0x38) & 1) != 0) {
          operator_delete(*(void **)(iVar1 + -0x30));
        }
      }
      param_1[1] = iVar3;
    }
  }
  iVar1 = (**(code **)(*(int *)(this->data).offset_0xc + 0x10))();
  if (iVar1 == 0) {
    if (local_20 != 0) {
      iVar1 = 0;
      uVar4 = 1;
      do {
        piVar2 = (int *)(this->data).offset_0xc;
        iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,*param_1 + iVar1,param_2);
        if (iVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0x38;
        bVar6 = uVar4 < local_20;
        uVar4 = uVar4 + 1;
      } while (bVar6);
      return iVar3;
    }
  }
  else {
    if (local_20 == 0) {
      return 1;
    }
    sVar5 = *(int *)((this->data).offset_0xc + 8) * local_20;
    iVar1 = FUN_000152b8(param_2,param_2[0xb],(void *)*param_1,sVar5,1,
                         (uint)((char)param_2[1] == '\0'));
    if (iVar1 == 0) {
      return 0;
    }
    param_2[0xb] = param_2[0xb] + sVar5;
  }
  return 1;
}


// ==== 0001a8d8  FUN_0001a8d8  size=474

void FUN_0001a8d8(undefined4 *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  size_t sVar8;
  undefined8 uVar9;
  
  pvVar4 = (void *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)pvVar4 >> 3) * -0x49249249)) {
    if (param_2 != 0) {
      sVar8 = ((param_2 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
      FUN_0001fd00(pvVar4,sVar8);
      pvVar4 = (void *)((int)pvVar4 + sVar8);
    }
    param_1[1] = pvVar4;
    return;
  }
  pvVar5 = (void *)*param_1;
  iVar3 = (int)pvVar4 - (int)pvVar5 >> 3;
  uVar7 = iVar3 * -0x49249249 + param_2;
  if (0x4924924 < uVar7) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_0001aa9e:
                    /* WARNING: Subroutine does not return */
    FUN_00016a48((char *)(DAT_0001aaa8 + 0x1aaa4));
  }
  iVar1 = param_1[2] - (int)pvVar5 >> 3;
  if (uVar7 <= (uint)(iVar1 * 0x6db6db6e)) {
    uVar7 = iVar1 * 0x6db6db6e;
  }
  if (0x2492491 < (uint)(iVar1 * -0x49249249)) {
    uVar7 = 0x4924924;
  }
  if (uVar7 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    if (0x4924924 < uVar7) goto LAB_0001aa9e;
    pvVar2 = operator_new(uVar7 * 0x38);
  }
  pvVar6 = (void *)((int)pvVar2 + iVar3 * 8);
  sVar8 = ((param_2 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
  FUN_0001fd00(pvVar6,sVar8);
  iVar3 = (int)pvVar6 + sVar8;
  pvVar2 = (void *)((int)pvVar2 + uVar7 * 0x38);
  if (pvVar4 == pvVar5) {
    *param_1 = pvVar6;
    param_1[1] = iVar3;
    param_1[2] = pvVar2;
  }
  else {
    do {
      uVar9 = *(undefined8 *)((int)pvVar4 + -0x38);
      *(undefined4 *)((int)pvVar6 + -0x30) = *(undefined4 *)((int)pvVar4 + -0x30);
      *(undefined8 *)((int)pvVar6 + -0x38) = uVar9;
      uVar9 = *(undefined8 *)((int)pvVar4 + -0x2c);
      *(undefined4 *)((int)pvVar4 + -0x38) = 0;
      *(undefined4 *)((int)pvVar4 + -0x34) = 0;
      *(undefined4 *)((int)pvVar4 + -0x30) = 0;
      *(undefined4 *)((int)pvVar6 + -0x24) = *(undefined4 *)((int)pvVar4 + -0x24);
      *(undefined8 *)((int)pvVar6 + -0x2c) = uVar9;
      uVar9 = *(undefined8 *)((int)pvVar4 + -0x18);
      *(undefined4 *)((int)pvVar4 + -0x2c) = 0;
      *(undefined4 *)((int)pvVar4 + -0x28) = 0;
      *(undefined4 *)((int)pvVar4 + -0x24) = 0;
      *(undefined8 *)((int)pvVar6 + -0x20) = *(undefined8 *)((int)pvVar4 + -0x20);
      *(undefined8 *)((int)pvVar6 + -0x18) = uVar9;
      uVar9 = *(undefined8 *)((int)pvVar4 + -0x10);
      *(undefined4 *)((int)pvVar6 + -8) = *(undefined4 *)((int)pvVar4 + -8);
      *(undefined8 *)((int)pvVar6 + -0x10) = uVar9;
      pvVar6 = (void *)((int)pvVar6 + -0x38);
      *(undefined4 *)((int)pvVar4 + -0x10) = 0;
      *(undefined4 *)((int)pvVar4 + -0xc) = 0;
      *(undefined4 *)((int)pvVar4 + -8) = 0;
      pvVar4 = (void *)((int)pvVar4 + -0x38);
    } while (pvVar5 != pvVar4);
    pvVar4 = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    *param_1 = pvVar6;
    param_1[1] = iVar3;
    param_1[2] = pvVar2;
    for (; pvVar5 != pvVar4; pvVar5 = (void *)((int)pvVar5 + -0x38)) {
      if ((*(byte *)((int)pvVar5 + -0x10) & 1) != 0) {
        operator_delete(*(void **)((int)pvVar5 + -8));
      }
      if ((*(byte *)((int)pvVar5 + -0x2c) & 1) != 0) {
        operator_delete(*(void **)((int)pvVar5 + -0x24));
      }
      if ((*(byte *)((int)pvVar5 + -0x38) & 1) != 0) {
        operator_delete(*(void **)((int)pvVar5 + -0x30));
      }
    }
  }
  if (pvVar4 == (void *)0x0) {
    return;
  }
  (*(code *)PTR_operator_delete_0002199c)(pvVar4);
  return;
}


// ==== 0001aaac  FUN_0001aaac  size=120

undefined * FUN_0001aaac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  undefined4 uStack_14;
  
  iVar1 = DAT_0001ab50;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_0001ab50 + 0x1aaba) & 1) == 0) {
    iVar3 = DAT_0001ab50 + 0x1aaba;
    iVar2 = __cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = (void *)0x0;
      local_24 = (void *)0x0;
      local_20 = 0;
      reflect::TypeInfo_Struct::TypeInfo_Struct
                ((TypeInfo_Struct *)(iVar1 + 0x1aaf2),(char *)(DAT_0001ab54 + 0x1aae4),0x18,0,
                 (int *)&local_1c);
      if (local_1c != (void *)0x0) {
        local_18 = local_1c;
        operator_delete(local_1c);
      }
      if (local_28 != (void *)0x0) {
        local_24 = local_28;
        operator_delete(local_28);
      }
      __cxa_guard_release(iVar3);
      return (undefined *)(iVar1 + 0x1aaf2);
    }
  }
  return (undefined *)(iVar1 + 0x1aaf2);
}


// ==== 0001ab58  reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor  size=236

void reflect::TypeInfo_StdString::TypeInfo_StdString_Constructor_or_Destructor(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  
  pbVar4 = *(byte **)(DAT_0001ac44 + 0x1ab64);
  DataMemoryBarrier(0x1b);
  piVar5 = (int *)(DAT_0001ac48 + 0x1ab70);
  if (((*pbVar4 & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(pbVar4), iVar2 = DAT_0001ac50, iVar3 != 0)) {
    piVar1 = (int *)*piVar5;
    iVar3 = *(int *)(DAT_0001ac4c + 0x1abce);
    piVar1[4] = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    *piVar1 = iVar3 + 8;
    piVar1[1] = iVar2 + 0x1abde;
    piVar1[2] = 0xc;
    piVar1[3] = 0x35c5c55b;
    *(undefined1 *)(piVar1 + 4) = 0;
    __cxa_guard_release(pbVar4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar4 & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(pbVar4), iVar2 = DAT_0001ac58, iVar3 != 0)) {
    piVar1 = (int *)*piVar5;
    iVar3 = *(int *)(DAT_0001ac54 + 0x1ac16);
    piVar1[4] = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    *piVar1 = iVar3 + 8;
    piVar1[1] = iVar2 + 0x1ac26;
    piVar1[2] = 0xc;
    piVar1[3] = 0x35c5c55b;
    *(undefined1 *)(piVar1 + 4) = 0;
    __cxa_guard_release(pbVar4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = (int *)operator_new(0x20);
  iVar6 = *piVar5;
  iVar2 = DAT_0001ac5c + 0x1ab9a;
  iVar3 = DAT_0001ac60 + 0x1ab9c;
  piVar1[7] = 0;
  piVar1[5] = 0xc;
  piVar1[4] = iVar2;
  piVar1[3] = 0;
  piVar1[1] = 0;
  *piVar1 = iVar3;
  *param_1 = piVar1;
  param_1[1] = piVar1 + 8;
  param_1[2] = piVar1 + 8;
  piVar1[6] = iVar6;
  piVar1[2] = iVar6;
  return;
}


// ==== 0001ac64  src_RuntimeIPCApi__0001ac64  size=164

undefined4 src_RuntimeIPCApi__0001ac64(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  __android_log_print(4,DAT_0001ad1c + 0x1ac76,DAT_0001ad20 + 0x1ac78,DAT_0001ad24 + 0x1ac7a);
  if (*param_1 != 0x26) {
    __android_log_print(7,DAT_0001ad4c + 0x1acc0,DAT_0001ad50 + 0x1acc4,*param_1,0x26);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pbVar4 = (byte *)(DAT_0001ad28 + 0x1ac88);
  DataMemoryBarrier(0x1b);
  if (((*pbVar4 & 1) == 0) && (iVar2 = __cxa_guard_acquire(DAT_0001ad2c + 0x1acd2), iVar2 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001ad30 + 0x1acde));
    __cxa_guard_release(DAT_0001ad34 + 0x1ace6);
  }
  iVar2 = DAT_0001ad38;
  if (*(int *)(DAT_0001ad38 + 0x1ac96) == 1) {
    DataMemoryBarrier(0x1b);
    if (((*pbVar4 & 1) == 0) && (iVar3 = __cxa_guard_acquire(DAT_0001ad3c + 0x1acf0), iVar3 != 0)) {
      FUN_0001b844((undefined4 *)(DAT_0001ad40 + 0x1acfc));
      __cxa_guard_release(DAT_0001ad44 + 0x1ad04);
    }
                    /* WARNING: Could not recover jumptable at 0x0001acae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x1ac9a))(param_1);
    return uVar1;
  }
  return 1;
}


// ==== 0001ad54  FUN_0001ad54  size=58

void FUN_0001ad54(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001ada0 + 0x1ad5c) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001ada4 + 0x1ad76), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001ada8 + 0x1ad82));
    __cxa_guard_release(DAT_0001adac + 0x1ad8a);
  }
                    /* WARNING: Could not recover jumptable at 0x0001ad6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001adb0 + 0x1ad72))();
  return;
}


// ==== 0001adb8  FUN_0001adb8  size=58

void FUN_0001adb8(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001ae04 + 0x1adc0) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001ae08 + 0x1adda), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001ae0c + 0x1ade6));
    __cxa_guard_release(DAT_0001ae10 + 0x1adee);
  }
                    /* WARNING: Could not recover jumptable at 0x0001add2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001ae14 + 0x1adda))();
  return;
}


// ==== 0001ae1c  FUN_0001ae1c  size=62

void FUN_0001ae1c(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001ae6c + 0x1ae26) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001ae70 + 0x1ae42), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001ae74 + 0x1ae4e));
    __cxa_guard_release(DAT_0001ae78 + 0x1ae56);
  }
                    /* WARNING: Could not recover jumptable at 0x0001ae3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001ae5c + DAT_0001ae7c))(param_1);
  return;
}


// ==== 0001ae84  FUN_0001ae84  size=62

void FUN_0001ae84(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001aed4 + 0x1ae8e) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001aed8 + 0x1aeaa), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001aedc + 0x1aeb6));
    __cxa_guard_release(DAT_0001aee0 + 0x1aebe);
  }
                    /* WARNING: Could not recover jumptable at 0x0001aea2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001aec8 + DAT_0001aee4))(param_1);
  return;
}


// ==== 0001aeec  FUN_0001aeec  size=80

void FUN_0001aeec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001af4c + 0x1aefc) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001af50 + 0x1af24), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001af54 + 0x1af30));
    __cxa_guard_release(DAT_0001af58 + 0x1af38);
  }
                    /* WARNING: Could not recover jumptable at 0x0001af1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001af46 + DAT_0001af5c))(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0001af64  FUN_0001af64  size=70

void FUN_0001af64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001afbc + 0x1af72) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001afc0 + 0x1af92), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001afc4 + 0x1af9e));
    __cxa_guard_release(DAT_0001afc8 + 0x1afa6);
  }
                    /* WARNING: Could not recover jumptable at 0x0001af8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001afbc + DAT_0001afcc))(param_1,param_2,param_3);
  return;
}


// ==== 0001afd4  FUN_0001afd4  size=70

void FUN_0001afd4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b02c + 0x1afe2) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b030 + 0x1b002), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b034 + 0x1b00e));
    __cxa_guard_release(DAT_0001b038 + 0x1b016);
  }
                    /* WARNING: Could not recover jumptable at 0x0001affa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001b034 + DAT_0001b03c))(param_1,param_2,param_3);
  return;
}


// ==== 0001b044  FUN_0001b044  size=72

void FUN_0001b044(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b09c + 0x1b052) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b0a0 + 0x1b074), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b0a4 + 0x1b080));
    __cxa_guard_release(DAT_0001b0a8 + 0x1b088);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b06c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b0ac + 0x1b12c))(param_1,param_2,param_3);
  return;
}


// ==== 0001b0b4  FUN_0001b0b4  size=72

void FUN_0001b0b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b10c + 0x1b0c2) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b110 + 0x1b0e4), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b114 + 0x1b0f0));
    __cxa_guard_release(DAT_0001b118 + 0x1b0f8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b11c + 0x1b1a4))(param_1,param_2,param_3);
  return;
}


// ==== 0001b124  FUN_0001b124  size=72

void FUN_0001b124(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b17c + 0x1b132) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b180 + 0x1b154), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b184 + 0x1b160));
    __cxa_guard_release(DAT_0001b188 + 0x1b168);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b14c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b18c + 0x1b218))(param_1,param_2,param_3);
  return;
}


// ==== 0001b194  FUN_0001b194  size=72

void FUN_0001b194(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b1ec + 0x1b1a2) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b1f0 + 0x1b1c4), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b1f4 + 0x1b1d0));
    __cxa_guard_release(DAT_0001b1f8 + 0x1b1d8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b1bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b1fc + 0x1b28c))(param_1,param_2,param_3);
  return;
}


// ==== 0001b204  FUN_0001b204  size=68

void FUN_0001b204(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b258 + 0x1b210) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b25c + 0x1b230), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b260 + 0x1b23c));
    __cxa_guard_release(DAT_0001b264 + 0x1b244);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b268 + 0x1b300))(param_1,param_2);
  return;
}


// ==== 0001b270  FUN_0001b270  size=72

void FUN_0001b270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b2c8 + 0x1b27e) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b2cc + 0x1b2a0), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b2d0 + 0x1b2ac));
    __cxa_guard_release(DAT_0001b2d4 + 0x1b2b4);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b2d8 + 0x1b378))(param_1,param_2,param_3);
  return;
}


// ==== 0001b2e0  FUN_0001b2e0  size=68

void FUN_0001b2e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b334 + 0x1b2ec) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b338 + 0x1b30c), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b33c + 0x1b318));
    __cxa_guard_release(DAT_0001b340 + 0x1b320);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b344 + 0x1b3ec))(param_1,param_2);
  return;
}


// ==== 0001b34c  FUN_0001b34c  size=72

void FUN_0001b34c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b3a4 + 0x1b35a) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b3a8 + 0x1b37c), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b3ac + 0x1b388));
    __cxa_guard_release(DAT_0001b3b0 + 0x1b390);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b3b4 + 0x1b464))(param_1,param_2,param_3);
  return;
}


// ==== 0001b3bc  FUN_0001b3bc  size=68

void FUN_0001b3bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b410 + 0x1b3c8) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b414 + 0x1b3e8), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b418 + 0x1b3f4));
    __cxa_guard_release(DAT_0001b41c + 0x1b3fc);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001b4d8 + DAT_0001b420))(param_1,param_2);
  return;
}


// ==== 0001b428  FUN_0001b428  size=64

void FUN_0001b428(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b478 + 0x1b432) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b47c + 0x1b450), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b480 + 0x1b45c));
    __cxa_guard_release(DAT_0001b484 + 0x1b464);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b488 + 0x1b568))(param_1);
  return;
}


// ==== 0001b490  FUN_0001b490  size=68

void FUN_0001b490(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b4e4 + 0x1b49c) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b4e8 + 0x1b4bc), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b4ec + 0x1b4c8));
    __cxa_guard_release(DAT_0001b4f0 + 0x1b4d0);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b4f4 + 0x1b5d8))(param_1,param_2);
  return;
}


// ==== 0001b4fc  FUN_0001b4fc  size=60

void FUN_0001b4fc(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b548 + 0x1b504) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b54c + 0x1b520), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b550 + 0x1b52c));
    __cxa_guard_release(DAT_0001b554 + 0x1b534);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b558 + 0x1b646))();
  return;
}


// ==== 0001b560  FUN_0001b560  size=68

void FUN_0001b560(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b5b4 + 0x1b56c) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b5b8 + 0x1b58c), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b5bc + 0x1b598));
    __cxa_guard_release(DAT_0001b5c0 + 0x1b5a0);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b5c4 + 0x1b6c4))(param_1,param_2);
  return;
}


// ==== 0001b5cc  FUN_0001b5cc  size=60

void FUN_0001b5cc(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b618 + 0x1b5d4) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b61c + 0x1b5f0), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b620 + 0x1b5fc));
    __cxa_guard_release(DAT_0001b624 + 0x1b604);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b5e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b628 + 0x1b72e))();
  return;
}


// ==== 0001b630  FUN_0001b630  size=80

void FUN_0001b630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b690 + 0x1b640) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b694 + 0x1b668), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b698 + 0x1b674));
    __cxa_guard_release(DAT_0001b69c + 0x1b67c);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b6a0 + 0x1b7a6))(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0001b6a8  FUN_0001b6a8  size=64

void FUN_0001b6a8(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b6f8 + 0x1b6b2) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b6fc + 0x1b6d0), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b700 + 0x1b6dc));
    __cxa_guard_release(DAT_0001b704 + 0x1b6e4);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b6c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b708 + 0x1b814))(param_1);
  return;
}


// ==== 0001b710  FUN_0001b710  size=60

void FUN_0001b710(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b75c + 0x1b718) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b760 + 0x1b734), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b764 + 0x1b740));
    __cxa_guard_release(DAT_0001b768 + 0x1b748);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b72c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b76c + 0x1b87e))();
  return;
}


// ==== 0001b774  FUN_0001b774  size=60

void FUN_0001b774(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b7c0 + 0x1b77c) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b7c4 + 0x1b798), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b7c8 + 0x1b7a4));
    __cxa_guard_release(DAT_0001b7cc + 0x1b7ac);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b7d0 + 0x1b8e6))();
  return;
}


// ==== 0001b7d8  FUN_0001b7d8  size=68

void FUN_0001b7d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001b82c + 0x1b7e4) & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(DAT_0001b830 + 0x1b804), iVar1 != 0)) {
    FUN_0001b844((undefined4 *)(DAT_0001b834 + 0x1b810));
    __cxa_guard_release(DAT_0001b838 + 0x1b818);
  }
                    /* WARNING: Could not recover jumptable at 0x0001b7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001b83c + 0x1b954))(param_1,param_2);
  return;
}


// ==== 0001b844  FUN_0001b844  size=886

undefined4 * FUN_0001b844(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  puVar3 = (undefined4 *)(DAT_0001bbc0 + 0x1b85a);
  puVar5 = (undefined4 *)(DAT_0001bbc4 + 0x1b85e);
  puVar7 = (undefined4 *)(DAT_0001bbc8 + 0x1b862);
  uVar1 = *(undefined4 *)(DAT_0001bbbc + 0x1b856);
  puVar9 = (undefined4 *)(DAT_0001bbd0 + 0x1b868);
  uVar16 = *(undefined4 *)(DAT_0001bbcc + 0x1b864);
  *param_1 = 0;
  uVar17 = *puVar9;
  puVar9 = (undefined4 *)(DAT_0001bbd8 + 0x1b880);
  puVar12 = (undefined4 *)(DAT_0001bbdc + 0x1b884);
  param_1[0x5a] = *(undefined4 *)(DAT_0001bbd4 + 0x1b87c);
  uVar10 = *puVar9;
  uVar19 = *puVar3;
  param_1[0x58] = *puVar12;
  param_1[0x59] = uVar10;
  uVar14 = *puVar5;
  uVar15 = *puVar7;
  uVar18 = *(undefined4 *)(DAT_0001bbe0 + 0x1b89c);
  uVar13 = *(undefined4 *)(DAT_0001bbe8 + 0x1b8a6);
  uVar8 = *(undefined4 *)(DAT_0001bbf0 + 0x1b8b4);
  uVar4 = *(undefined4 *)(DAT_0001bbf8 + 0x1b8bc);
  uVar11 = *(undefined4 *)(DAT_0001bbe4 + 0x1b8a2);
  uVar6 = *(undefined4 *)(DAT_0001bbec + 0x1b8ae);
  uVar10 = *(undefined4 *)(DAT_0001bbf4 + 0x1b8ba);
  param_1[0x50] = *(undefined4 *)(DAT_0001bbfc + 0x1b8c2);
  param_1[0x51] = uVar4;
  param_1[0x52] = uVar10;
  param_1[0x53] = uVar8;
  param_1[0x54] = uVar6;
  param_1[0x55] = uVar13;
  param_1[0x56] = uVar11;
  param_1[0x57] = uVar18;
  iVar2 = DAT_0001bc1c;
  uVar11 = *(undefined4 *)(DAT_0001bc00 + 0x1b8e6);
  uVar4 = *(undefined4 *)(DAT_0001bc08 + 0x1b8ee);
  uVar10 = *(undefined4 *)(DAT_0001bc04 + 0x1b8ea);
  uVar8 = *(undefined4 *)(DAT_0001bc10 + 0x1b8f6);
  uVar6 = *(undefined4 *)(DAT_0001bc0c + 0x1b8f4);
  puVar3 = (undefined4 *)(DAT_0001bc18 + 0x1b90a);
  param_1[0x4a] = *(undefined4 *)(DAT_0001bc14 + 0x1b902);
  param_1[0x4b] = uVar8;
  uVar8 = *puVar3;
  param_1[0x48] = *(undefined4 *)(iVar2 + 0x1b910);
  param_1[0x49] = uVar8;
  param_1[0x4c] = uVar6;
  param_1[0x4d] = uVar4;
  param_1[0x4e] = uVar10;
  param_1[0x4f] = uVar11;
  iVar2 = DAT_0001bc3c;
  uVar11 = *(undefined4 *)(DAT_0001bc20 + 0x1b930);
  uVar4 = *(undefined4 *)(DAT_0001bc28 + 0x1b938);
  uVar10 = *(undefined4 *)(DAT_0001bc24 + 0x1b934);
  uVar8 = *(undefined4 *)(DAT_0001bc30 + 0x1b940);
  uVar6 = *(undefined4 *)(DAT_0001bc2c + 0x1b93e);
  puVar3 = (undefined4 *)(DAT_0001bc38 + 0x1b954);
  param_1[0x42] = *(undefined4 *)(DAT_0001bc34 + 0x1b94c);
  param_1[0x43] = uVar8;
  uVar8 = *puVar3;
  param_1[0x40] = *(undefined4 *)(iVar2 + 0x1b95a);
  param_1[0x41] = uVar8;
  param_1[0x44] = uVar6;
  param_1[0x45] = uVar4;
  param_1[0x46] = uVar10;
  param_1[0x47] = uVar11;
  iVar2 = DAT_0001bc5c;
  uVar11 = *(undefined4 *)(DAT_0001bc40 + 0x1b97a);
  uVar4 = *(undefined4 *)(DAT_0001bc48 + 0x1b982);
  uVar10 = *(undefined4 *)(DAT_0001bc44 + 0x1b97e);
  uVar8 = *(undefined4 *)(DAT_0001bc50 + 0x1b98a);
  uVar6 = *(undefined4 *)(DAT_0001bc4c + 0x1b988);
  puVar3 = (undefined4 *)(DAT_0001bc58 + 0x1b99e);
  param_1[0x3a] = *(undefined4 *)(DAT_0001bc54 + 0x1b996);
  param_1[0x3b] = uVar8;
  uVar8 = *puVar3;
  param_1[0x38] = *(undefined4 *)(iVar2 + 0x1b9a4);
  param_1[0x39] = uVar8;
  param_1[0x3c] = uVar6;
  param_1[0x3d] = uVar4;
  param_1[0x3e] = uVar10;
  param_1[0x3f] = uVar11;
  iVar2 = DAT_0001bc7c;
  uVar11 = *(undefined4 *)(DAT_0001bc60 + 0x1b9c4);
  uVar4 = *(undefined4 *)(DAT_0001bc68 + 0x1b9cc);
  uVar10 = *(undefined4 *)(DAT_0001bc64 + 0x1b9c8);
  uVar8 = *(undefined4 *)(DAT_0001bc70 + 0x1b9d4);
  uVar6 = *(undefined4 *)(DAT_0001bc6c + 0x1b9d2);
  puVar3 = (undefined4 *)(DAT_0001bc78 + 0x1b9e8);
  param_1[0x32] = *(undefined4 *)(DAT_0001bc74 + 0x1b9e0);
  param_1[0x33] = uVar8;
  uVar8 = *puVar3;
  param_1[0x30] = *(undefined4 *)(iVar2 + 0x1b9ee);
  param_1[0x31] = uVar8;
  param_1[0x34] = uVar6;
  param_1[0x35] = uVar4;
  param_1[0x36] = uVar10;
  param_1[0x37] = uVar11;
  iVar2 = DAT_0001bc9c;
  uVar11 = *(undefined4 *)(DAT_0001bc80 + 0x1ba0e);
  uVar4 = *(undefined4 *)(DAT_0001bc88 + 0x1ba16);
  uVar10 = *(undefined4 *)(DAT_0001bc84 + 0x1ba12);
  uVar8 = *(undefined4 *)(DAT_0001bc90 + 0x1ba1e);
  uVar6 = *(undefined4 *)(DAT_0001bc8c + 0x1ba1c);
  puVar3 = (undefined4 *)(DAT_0001bc98 + 0x1ba32);
  param_1[0x2a] = *(undefined4 *)(DAT_0001bc94 + 0x1ba2a);
  param_1[0x2b] = uVar8;
  uVar8 = *puVar3;
  param_1[0x28] = *(undefined4 *)(iVar2 + 0x1ba38);
  param_1[0x29] = uVar8;
  param_1[0x2c] = uVar6;
  param_1[0x2d] = uVar4;
  param_1[0x2e] = uVar10;
  param_1[0x2f] = uVar11;
  iVar2 = DAT_0001bcbc;
  uVar11 = *(undefined4 *)(DAT_0001bca0 + 0x1ba58);
  uVar4 = *(undefined4 *)(DAT_0001bca8 + 0x1ba60);
  uVar10 = *(undefined4 *)(DAT_0001bca4 + 0x1ba5c);
  uVar8 = *(undefined4 *)(DAT_0001bcb0 + 0x1ba68);
  uVar6 = *(undefined4 *)(DAT_0001bcac + 0x1ba66);
  puVar3 = (undefined4 *)(DAT_0001bcb8 + 0x1ba7c);
  param_1[0x22] = *(undefined4 *)(DAT_0001bcb4 + 0x1ba74);
  param_1[0x23] = uVar8;
  uVar8 = *puVar3;
  param_1[0x20] = *(undefined4 *)(iVar2 + 0x1ba82);
  param_1[0x21] = uVar8;
  param_1[0x24] = uVar6;
  param_1[0x25] = uVar4;
  param_1[0x26] = uVar10;
  param_1[0x27] = uVar11;
  iVar2 = DAT_0001bcdc;
  uVar11 = *(undefined4 *)(DAT_0001bcc0 + 0x1baa2);
  uVar4 = *(undefined4 *)(DAT_0001bcc8 + 0x1baaa);
  uVar10 = *(undefined4 *)(DAT_0001bcc4 + 0x1baa6);
  uVar8 = *(undefined4 *)(DAT_0001bcd0 + 0x1bab2);
  uVar6 = *(undefined4 *)(DAT_0001bccc + 0x1bab0);
  puVar3 = (undefined4 *)(DAT_0001bcd8 + 0x1bac6);
  param_1[0x1a] = *(undefined4 *)(DAT_0001bcd4 + 0x1babe);
  param_1[0x1b] = uVar8;
  uVar8 = *puVar3;
  param_1[0x18] = *(undefined4 *)(iVar2 + 0x1baca);
  param_1[0x19] = uVar8;
  param_1[0x1c] = uVar6;
  param_1[0x1d] = uVar4;
  param_1[0x1e] = uVar10;
  param_1[0x1f] = uVar11;
  iVar2 = DAT_0001bcfc;
  uVar11 = *(undefined4 *)(DAT_0001bce0 + 0x1bae4);
  uVar4 = *(undefined4 *)(DAT_0001bce8 + 0x1baec);
  uVar10 = *(undefined4 *)(DAT_0001bce4 + 0x1bae8);
  uVar8 = *(undefined4 *)(DAT_0001bcf0 + 0x1baf4);
  uVar6 = *(undefined4 *)(DAT_0001bcec + 0x1baf2);
  puVar3 = (undefined4 *)(DAT_0001bcf8 + 0x1bb08);
  param_1[0x12] = *(undefined4 *)(DAT_0001bcf4 + 0x1bb00);
  param_1[0x13] = uVar8;
  uVar8 = *puVar3;
  param_1[0x10] = *(undefined4 *)(iVar2 + 0x1bb0c);
  param_1[0x11] = uVar8;
  param_1[0x14] = uVar6;
  param_1[0x15] = uVar4;
  param_1[0x16] = uVar10;
  param_1[0x17] = uVar11;
  iVar2 = DAT_0001bd1c;
  uVar11 = *(undefined4 *)(DAT_0001bd00 + 0x1bb26);
  uVar4 = *(undefined4 *)(DAT_0001bd08 + 0x1bb2e);
  uVar10 = *(undefined4 *)(DAT_0001bd04 + 0x1bb2a);
  uVar8 = *(undefined4 *)(DAT_0001bd10 + 0x1bb36);
  uVar6 = *(undefined4 *)(DAT_0001bd0c + 0x1bb34);
  puVar3 = (undefined4 *)(DAT_0001bd18 + 0x1bb4a);
  param_1[10] = *(undefined4 *)(DAT_0001bd14 + 0x1bb42);
  param_1[0xb] = uVar8;
  uVar8 = *puVar3;
  param_1[8] = *(undefined4 *)(iVar2 + 0x1bb4e);
  param_1[9] = uVar8;
  param_1[0xc] = uVar6;
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar10;
  param_1[0xf] = uVar11;
  iVar2 = DAT_0001bd20;
  param_1[5] = uVar16;
  param_1[6] = uVar17;
  param_1[1] = uVar15;
  param_1[2] = uVar14;
  param_1[7] = *(undefined4 *)(iVar2 + 0x1bb68);
  param_1[3] = uVar19;
  param_1[4] = uVar1;
  if (((uint)param_1 & 0xfff) != 0) {
    __android_log_print(7,DAT_0001bd24 + 0x1bbb2,DAT_0001bd28 + 0x1bbb4);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0001bd34(param_1);
  iVar2 = mprotect(param_1,0x1000,1);
  if (iVar2 != 0) {
    __android_log_print(7,DAT_0001bd2c + 0x1bba0,DAT_0001bd30 + 0x1bba2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1;
}


// ==== 0001bd34  FUN_0001bd34  size=9102

undefined4 FUN_0001bd34(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)(DAT_0001bd44 + 0x1bd40);
  iVar1 = *piVar5;
  if (iVar1 == 0) {
    piVar4 = (int *)(DAT_0001bd58 + 0x1bd4e);
    iVar1 = FUN_0001fa34();
    if (iVar1 != 0) {
LAB_0001bd90:
      *piVar4 = iVar1;
      goto LAB_0001bd92;
    }
    iVar1 = DAT_0001bd8c + 0x1bd6c;
    __android_log_print(5,DAT_0001bd84 + 0x1bd68,DAT_0001bd88 + 0x1bd6a,iVar1);
    iVar1 = dlopen(iVar1,0x1002);
    if (iVar1 != 0) goto LAB_0001bd90;
    __android_log_print(5,DAT_0001e3dc + 0x1e008,DAT_0001e3e0 + 0x1e00a,DAT_0001e3e4 + 0x1e00c);
    *piVar4 = 0;
  }
  else {
LAB_0001bd92:
    iVar1 = dlsym(iVar1,DAT_0001bda4 + 0x1bd98);
    if (iVar1 != 0) {
      iVar2 = *piVar5;
      param_1[1] = iVar1;
      if (iVar2 == 0) {
        piVar4 = (int *)(DAT_0001bdc0 + 0x1bdb6);
        iVar2 = FUN_0001fa34();
        if (iVar2 != 0) {
LAB_0001bdf8:
          *piVar4 = iVar2;
          goto LAB_0001bdfa;
        }
        iVar1 = DAT_0001bdf4 + 0x1bdd4;
        __android_log_print(5,DAT_0001bdec + 0x1bdd0,DAT_0001bdf0 + 0x1bdd2,iVar1);
        iVar2 = dlopen(iVar1,0x1002);
        if (iVar2 != 0) goto LAB_0001bdf8;
        __android_log_print(5,DAT_0001e3f4 + 0x1e02c,DAT_0001e3f8 + 0x1e02e,DAT_0001e3fc + 0x1e030);
        *piVar4 = 0;
      }
      else {
LAB_0001bdfa:
        iVar1 = dlsym(iVar2,DAT_0001be0c + 0x1be00);
        if (iVar1 != 0) {
          iVar2 = *piVar5;
          param_1[2] = iVar1;
          if (iVar2 == 0) {
            piVar4 = (int *)(DAT_0001be28 + 0x1be1e);
            iVar2 = FUN_0001fa34();
            if (iVar2 != 0) {
LAB_0001be60:
              *piVar4 = iVar2;
              goto LAB_0001be62;
            }
            iVar1 = DAT_0001be5c + 0x1be3c;
            __android_log_print(5,DAT_0001be54 + 0x1be38,DAT_0001be58 + 0x1be3a,iVar1);
            iVar2 = dlopen(iVar1,0x1002);
            if (iVar2 != 0) goto LAB_0001be60;
            __android_log_print(5,DAT_0001e40c + 0x1e05a,DAT_0001e410 + 0x1e05c,
                                DAT_0001e414 + 0x1e05e);
            *piVar4 = 0;
LAB_0001be7c:
            piVar4 = (int *)(DAT_0001be8c + 0x1be82);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001bec4:
              *piVar4 = iVar1;
              goto LAB_0001bec6;
            }
            iVar1 = DAT_0001bec0 + 0x1bea0;
            __android_log_print(5,DAT_0001beb8 + 0x1be9c,DAT_0001bebc + 0x1be9e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001bec4;
            __android_log_print(5,DAT_0001e418 + 0x1e074,DAT_0001e41c + 0x1e076,
                                DAT_0001e420 + 0x1e078);
            *piVar4 = 0;
LAB_0001bee0:
            piVar4 = (int *)(DAT_0001bef0 + 0x1bee6);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001bf28:
              *piVar4 = iVar1;
              goto LAB_0001bf2a;
            }
            iVar1 = DAT_0001bf24 + 0x1bf04;
            __android_log_print(5,DAT_0001bf1c + 0x1bf00,DAT_0001bf20 + 0x1bf02,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001bf28;
            __android_log_print(5,DAT_0001e424 + 0x1e08e,DAT_0001e428 + 0x1e090,
                                DAT_0001e42c + 0x1e092);
            *piVar4 = 0;
LAB_0001bf44:
            piVar4 = (int *)(DAT_0001bf54 + 0x1bf4a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001bf8c:
              *piVar4 = iVar1;
              goto LAB_0001bf8e;
            }
            iVar1 = DAT_0001bf88 + 0x1bf68;
            __android_log_print(5,DAT_0001bf80 + 0x1bf64,DAT_0001bf84 + 0x1bf66,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001bf8c;
            __android_log_print(5,DAT_0001e430 + 0x1e0a8,DAT_0001e434 + 0x1e0aa,
                                DAT_0001e438 + 0x1e0ac);
            *piVar4 = 0;
LAB_0001bfa8:
            piVar4 = (int *)(DAT_0001bfb8 + 0x1bfae);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001bff0:
              *piVar4 = iVar1;
              goto LAB_0001bff2;
            }
            iVar1 = DAT_0001bfec + 0x1bfcc;
            __android_log_print(5,DAT_0001bfe4 + 0x1bfc8,DAT_0001bfe8 + 0x1bfca,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001bff0;
            __android_log_print(5,DAT_0001e43c + 0x1e0c2,DAT_0001e440 + 0x1e0c4,
                                DAT_0001e444 + 0x1e0c6);
            *piVar4 = 0;
LAB_0001c00c:
            piVar4 = (int *)(DAT_0001c01c + 0x1c012);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c054:
              *piVar4 = iVar1;
              goto LAB_0001c056;
            }
            iVar1 = DAT_0001c050 + 0x1c030;
            __android_log_print(5,DAT_0001c048 + 0x1c02c,DAT_0001c04c + 0x1c02e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c054;
            __android_log_print(5,DAT_0001e448 + 0x1e0dc,DAT_0001e44c + 0x1e0de,
                                DAT_0001e450 + 0x1e0e0);
            *piVar4 = 0;
LAB_0001c070:
            piVar4 = (int *)(DAT_0001c080 + 0x1c076);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c0b8:
              *piVar4 = iVar1;
              goto LAB_0001c0ba;
            }
            iVar1 = DAT_0001c0b4 + 0x1c094;
            __android_log_print(5,DAT_0001c0ac + 0x1c090,DAT_0001c0b0 + 0x1c092,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c0b8;
            __android_log_print(5,DAT_0001e454 + 0x1e0f6,DAT_0001e458 + 0x1e0f8,
                                DAT_0001e45c + 0x1e0fa);
            *piVar4 = 0;
LAB_0001c0d4:
            piVar4 = (int *)(DAT_0001c0e4 + 0x1c0da);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c11c:
              *piVar4 = iVar1;
              goto LAB_0001c11e;
            }
            iVar1 = DAT_0001c118 + 0x1c0f8;
            __android_log_print(5,DAT_0001c110 + 0x1c0f4,DAT_0001c114 + 0x1c0f6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c11c;
            __android_log_print(5,DAT_0001e460 + 0x1e110,DAT_0001e464 + 0x1e112,
                                DAT_0001e468 + 0x1e114);
            *piVar4 = 0;
LAB_0001c138:
            piVar4 = (int *)(DAT_0001c148 + 0x1c13e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c180:
              *piVar4 = iVar1;
              goto LAB_0001c182;
            }
            iVar1 = DAT_0001c17c + 0x1c15c;
            __android_log_print(5,DAT_0001c174 + 0x1c158,DAT_0001c178 + 0x1c15a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c180;
            __android_log_print(5,DAT_0001e46c + 0x1e12a,DAT_0001e470 + 0x1e12c,
                                DAT_0001e474 + 0x1e12e);
            *piVar4 = 0;
LAB_0001c19c:
            piVar4 = (int *)(DAT_0001c1ac + 0x1c1a2);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c1e4:
              *piVar4 = iVar1;
              goto LAB_0001c1e6;
            }
            iVar1 = DAT_0001c1e0 + 0x1c1c0;
            __android_log_print(5,DAT_0001c1d8 + 0x1c1bc,DAT_0001c1dc + 0x1c1be,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c1e4;
            __android_log_print(5,DAT_0001e478 + 0x1e144,DAT_0001e47c + 0x1e146,
                                DAT_0001e480 + 0x1e148);
            *piVar4 = 0;
LAB_0001c200:
            piVar4 = (int *)(DAT_0001c210 + 0x1c206);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c248:
              *piVar4 = iVar1;
              goto LAB_0001c24a;
            }
            iVar1 = DAT_0001c244 + 0x1c224;
            __android_log_print(5,DAT_0001c23c + 0x1c220,DAT_0001c240 + 0x1c222,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c248;
            __android_log_print(5,DAT_0001e484 + 0x1e15e,DAT_0001e488 + 0x1e160,
                                DAT_0001e48c + 0x1e162);
            *piVar4 = 0;
LAB_0001c264:
            piVar4 = (int *)(DAT_0001c274 + 0x1c26a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c2ac:
              *piVar4 = iVar1;
              goto LAB_0001c2ae;
            }
            iVar1 = DAT_0001c2a8 + 0x1c288;
            __android_log_print(5,DAT_0001c2a0 + 0x1c284,DAT_0001c2a4 + 0x1c286,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c2ac;
            __android_log_print(5,DAT_0001e490 + 0x1e178,DAT_0001e494 + 0x1e17a,
                                DAT_0001e498 + 0x1e17c);
            *piVar4 = 0;
LAB_0001c2c8:
            piVar4 = (int *)(DAT_0001c2d8 + 0x1c2ce);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c310:
              *piVar4 = iVar1;
              goto LAB_0001c312;
            }
            iVar1 = DAT_0001c30c + 0x1c2ec;
            __android_log_print(5,DAT_0001c304 + 0x1c2e8,DAT_0001c308 + 0x1c2ea,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c310;
            __android_log_print(5,DAT_0001e49c + 0x1e192,DAT_0001e4a0 + 0x1e194,
                                DAT_0001e4a4 + 0x1e196);
            *piVar4 = 0;
LAB_0001c32c:
            piVar4 = (int *)(DAT_0001c33c + 0x1c332);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c374:
              *piVar4 = iVar1;
              goto LAB_0001c376;
            }
            iVar1 = DAT_0001c370 + 0x1c350;
            __android_log_print(5,DAT_0001c368 + 0x1c34c,DAT_0001c36c + 0x1c34e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c374;
            __android_log_print(5,DAT_0001e4a8 + 0x1e1ac,DAT_0001e4ac + 0x1e1ae,
                                DAT_0001e4b0 + 0x1e1b0);
            *piVar4 = 0;
LAB_0001c390:
            piVar4 = (int *)(DAT_0001c3a0 + 0x1c396);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c3d8:
              *piVar4 = iVar1;
              goto LAB_0001c3da;
            }
            iVar1 = DAT_0001c3d4 + 0x1c3b4;
            __android_log_print(5,DAT_0001c3cc + 0x1c3b0,DAT_0001c3d0 + 0x1c3b2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c3d8;
            __android_log_print(5,DAT_0001e4b4 + 0x1e1c6,DAT_0001e4b8 + 0x1e1c8,
                                DAT_0001e4bc + 0x1e1ca);
            *piVar4 = 0;
LAB_0001c3f4:
            piVar4 = (int *)(DAT_0001c404 + 0x1c3fa);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c43c:
              *piVar4 = iVar1;
              goto LAB_0001c43e;
            }
            iVar1 = DAT_0001c438 + 0x1c418;
            __android_log_print(5,DAT_0001c430 + 0x1c414,DAT_0001c434 + 0x1c416,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c43c;
            __android_log_print(5,DAT_0001e4c0 + 0x1e1e0,DAT_0001e4c4 + 0x1e1e2,
                                DAT_0001e4c8 + 0x1e1e4);
            *piVar4 = 0;
LAB_0001c458:
            piVar4 = (int *)(DAT_0001c468 + 0x1c45e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c4a0:
              *piVar4 = iVar1;
              goto LAB_0001c4a2;
            }
            iVar1 = DAT_0001c49c + 0x1c47c;
            __android_log_print(5,DAT_0001c494 + 0x1c478,DAT_0001c498 + 0x1c47a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c4a0;
            __android_log_print(5,DAT_0001e4cc + 0x1e1fa,DAT_0001e4d0 + 0x1e1fc,
                                DAT_0001e4d4 + 0x1e1fe);
            *piVar4 = 0;
LAB_0001c4bc:
            piVar4 = (int *)(DAT_0001c4cc + 0x1c4c2);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c504:
              *piVar4 = iVar1;
              goto LAB_0001c506;
            }
            iVar1 = DAT_0001c500 + 0x1c4e0;
            __android_log_print(5,DAT_0001c4f8 + 0x1c4dc,DAT_0001c4fc + 0x1c4de,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c504;
            __android_log_print(5,DAT_0001e4d8 + 0x1e214,DAT_0001e4dc + 0x1e216,
                                DAT_0001e4e0 + 0x1e218);
            *piVar4 = 0;
LAB_0001c520:
            piVar4 = (int *)(DAT_0001c530 + 0x1c526);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c568:
              *piVar4 = iVar1;
              goto LAB_0001c56a;
            }
            iVar1 = DAT_0001c564 + 0x1c544;
            __android_log_print(5,DAT_0001c55c + 0x1c540,DAT_0001c560 + 0x1c542,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c568;
            __android_log_print(5,DAT_0001e4e4 + 0x1e22e,DAT_0001e4e8 + 0x1e230,
                                DAT_0001e4ec + 0x1e232);
            *piVar4 = 0;
LAB_0001c584:
            piVar4 = (int *)(DAT_0001c594 + 0x1c58a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c5cc:
              *piVar4 = iVar1;
              goto LAB_0001c5ce;
            }
            iVar1 = DAT_0001c5c8 + 0x1c5a8;
            __android_log_print(5,DAT_0001c5c0 + 0x1c5a4,DAT_0001c5c4 + 0x1c5a6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c5cc;
            __android_log_print(5,DAT_0001e4f0 + 0x1e248,DAT_0001e4f4 + 0x1e24a,
                                DAT_0001e4f8 + 0x1e24c);
            *piVar4 = 0;
LAB_0001c5e8:
            piVar4 = (int *)(DAT_0001c5f8 + 0x1c5ee);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c630:
              *piVar4 = iVar1;
              goto LAB_0001c632;
            }
            iVar1 = DAT_0001c62c + 0x1c60c;
            __android_log_print(5,DAT_0001c624 + 0x1c608,DAT_0001c628 + 0x1c60a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c630;
            __android_log_print(5,DAT_0001e4fc + 0x1e262,DAT_0001e500 + 0x1e264,
                                DAT_0001e504 + 0x1e266);
            *piVar4 = 0;
LAB_0001c64c:
            piVar4 = (int *)(DAT_0001c65c + 0x1c652);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c694:
              *piVar4 = iVar1;
              goto LAB_0001c696;
            }
            iVar1 = DAT_0001c690 + 0x1c670;
            __android_log_print(5,DAT_0001c688 + 0x1c66c,DAT_0001c68c + 0x1c66e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c694;
            __android_log_print(5,DAT_0001e508 + 0x1e27c,DAT_0001e50c + 0x1e27e,
                                DAT_0001e510 + 0x1e280);
            *piVar4 = 0;
LAB_0001c6b0:
            piVar4 = (int *)(DAT_0001c6c0 + 0x1c6b6);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c6f8:
              *piVar4 = iVar1;
              goto LAB_0001c6fa;
            }
            iVar1 = DAT_0001c6f4 + 0x1c6d4;
            __android_log_print(5,DAT_0001c6ec + 0x1c6d0,DAT_0001c6f0 + 0x1c6d2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c6f8;
            __android_log_print(5,DAT_0001e514 + 0x1e296,DAT_0001e518 + 0x1e298,
                                DAT_0001e51c + 0x1e29a);
            *piVar4 = 0;
LAB_0001c714:
            piVar4 = (int *)(DAT_0001c724 + 0x1c71a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c75c:
              *piVar4 = iVar1;
              goto LAB_0001c75e;
            }
            iVar1 = DAT_0001c758 + 0x1c738;
            __android_log_print(5,DAT_0001c750 + 0x1c734,DAT_0001c754 + 0x1c736,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c75c;
            __android_log_print(5,DAT_0001e520 + 0x1e2b0,DAT_0001e524 + 0x1e2b2,
                                DAT_0001e528 + 0x1e2b4);
            *piVar4 = 0;
LAB_0001c778:
            piVar4 = (int *)(DAT_0001c788 + 0x1c77e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c7c0:
              *piVar4 = iVar1;
              goto LAB_0001c7c2;
            }
            iVar1 = DAT_0001c7bc + 0x1c79c;
            __android_log_print(5,DAT_0001c7b4 + 0x1c798,DAT_0001c7b8 + 0x1c79a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c7c0;
            __android_log_print(5,DAT_0001e52c + 0x1e2ca,DAT_0001e530 + 0x1e2cc,
                                DAT_0001e534 + 0x1e2ce);
            *piVar4 = 0;
LAB_0001c7dc:
            piVar4 = (int *)(DAT_0001c7ec + 0x1c7e2);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c824:
              *piVar4 = iVar1;
              goto LAB_0001c826;
            }
            iVar1 = DAT_0001c820 + 0x1c800;
            __android_log_print(5,DAT_0001c818 + 0x1c7fc,DAT_0001c81c + 0x1c7fe,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c824;
            __android_log_print(5,DAT_0001e538 + 0x1e2e4,DAT_0001e53c + 0x1e2e6,
                                DAT_0001e540 + 0x1e2e8);
            *piVar4 = 0;
LAB_0001c840:
            piVar4 = (int *)(DAT_0001c850 + 0x1c846);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c888:
              *piVar4 = iVar1;
              goto LAB_0001c88a;
            }
            iVar1 = DAT_0001c884 + 0x1c864;
            __android_log_print(5,DAT_0001c87c + 0x1c860,DAT_0001c880 + 0x1c862,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c888;
            __android_log_print(5,DAT_0001e544 + 0x1e2fe,DAT_0001e548 + 0x1e300,
                                DAT_0001e54c + 0x1e302);
            *piVar4 = 0;
LAB_0001c8a4:
            piVar4 = (int *)(DAT_0001c8b4 + 0x1c8aa);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c8ec:
              *piVar4 = iVar1;
              goto LAB_0001c8ee;
            }
            iVar1 = DAT_0001c8e8 + 0x1c8c8;
            __android_log_print(5,DAT_0001c8e0 + 0x1c8c4,DAT_0001c8e4 + 0x1c8c6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c8ec;
            __android_log_print(5,DAT_0001e550 + 0x1e318,DAT_0001e554 + 0x1e31a,
                                DAT_0001e558 + 0x1e31c);
            *piVar4 = 0;
LAB_0001c908:
            piVar4 = (int *)(DAT_0001c918 + 0x1c90e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c950:
              *piVar4 = iVar1;
              goto LAB_0001c952;
            }
            iVar1 = DAT_0001c94c + 0x1c92c;
            __android_log_print(5,DAT_0001c944 + 0x1c928,DAT_0001c948 + 0x1c92a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c950;
            __android_log_print(5,DAT_0001e55c + 0x1e332,DAT_0001e560 + 0x1e334,
                                DAT_0001e564 + 0x1e336);
            *piVar4 = 0;
LAB_0001c96c:
            piVar4 = (int *)(DAT_0001c97c + 0x1c972);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001c9b4:
              *piVar4 = iVar1;
              goto LAB_0001c9b6;
            }
            iVar1 = DAT_0001c9b0 + 0x1c990;
            __android_log_print(5,DAT_0001c9a8 + 0x1c98c,DAT_0001c9ac + 0x1c98e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001c9b4;
            __android_log_print(5,DAT_0001e568 + 0x1e34c,DAT_0001e56c + 0x1e34e,
                                DAT_0001e570 + 0x1e350);
            *piVar4 = 0;
LAB_0001c9d0:
            piVar4 = (int *)(DAT_0001c9e0 + 0x1c9d6);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001ca18:
              *piVar4 = iVar1;
              goto LAB_0001ca1a;
            }
            iVar1 = DAT_0001ca14 + 0x1c9f4;
            __android_log_print(5,DAT_0001ca0c + 0x1c9f0,DAT_0001ca10 + 0x1c9f2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ca18;
            __android_log_print(5,DAT_0001e574 + 0x1e366,DAT_0001e578 + 0x1e368,
                                DAT_0001e57c + 0x1e36a);
            *piVar4 = 0;
LAB_0001ca34:
            piVar4 = (int *)(DAT_0001ca44 + 0x1ca3a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001ca7c:
              *piVar4 = iVar1;
              goto LAB_0001ca7e;
            }
            iVar1 = DAT_0001ca78 + 0x1ca58;
            __android_log_print(5,DAT_0001ca70 + 0x1ca54,DAT_0001ca74 + 0x1ca56,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ca7c;
            __android_log_print(5,DAT_0001e580 + 0x1e380,DAT_0001e584 + 0x1e382,
                                DAT_0001e588 + 0x1e384);
            *piVar4 = 0;
LAB_0001ca98:
            piVar4 = (int *)(DAT_0001caa8 + 0x1ca9e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cae0:
              *piVar4 = iVar1;
              goto LAB_0001cae2;
            }
            iVar1 = DAT_0001cadc + 0x1cabc;
            __android_log_print(5,DAT_0001cad4 + 0x1cab8,DAT_0001cad8 + 0x1caba,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cae0;
            __android_log_print(5,DAT_0001e58c + 0x1e39a,DAT_0001e590 + 0x1e39c,
                                DAT_0001e594 + 0x1e39e);
            *piVar4 = 0;
LAB_0001cafc:
            piVar4 = (int *)(DAT_0001cb0c + 0x1cb02);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cb44:
              *piVar4 = iVar1;
              goto LAB_0001cb46;
            }
            iVar1 = DAT_0001cb40 + 0x1cb20;
            __android_log_print(5,DAT_0001cb38 + 0x1cb1c,DAT_0001cb3c + 0x1cb1e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cb44;
            __android_log_print(5,DAT_0001e598 + 0x1e3b4,DAT_0001e59c + 0x1e3b6,
                                DAT_0001e5a0 + 0x1e3b8);
            *piVar4 = 0;
LAB_0001cb60:
            piVar4 = (int *)(DAT_0001cb70 + 0x1cb66);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cba8:
              *piVar4 = iVar1;
              goto LAB_0001cbaa;
            }
            iVar1 = DAT_0001cba4 + 0x1cb84;
            __android_log_print(5,DAT_0001cb9c + 0x1cb80,DAT_0001cba0 + 0x1cb82,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cba8;
            __android_log_print(5,DAT_0001e5a4 + 0x1e3ce,DAT_0001e5a8 + 0x1e3d0,
                                DAT_0001e5ac + 0x1e3d2);
            *piVar4 = 0;
LAB_0001cbc4:
            piVar4 = (int *)(DAT_0001cbd4 + 0x1cbca);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cc0c:
              *piVar4 = iVar1;
              goto LAB_0001cc0e;
            }
            iVar1 = DAT_0001cc08 + 0x1cbe8;
            __android_log_print(5,DAT_0001cc00 + 0x1cbe4,DAT_0001cc04 + 0x1cbe6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cc0c;
            __android_log_print(5,DAT_0001e9a8 + 0x1e5bc,DAT_0001e9ac + 0x1e5be,
                                DAT_0001e9b0 + 0x1e5c0);
            *piVar4 = 0;
LAB_0001cc28:
            piVar4 = (int *)(DAT_0001cc38 + 0x1cc2e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cc70:
              *piVar4 = iVar1;
              goto LAB_0001cc72;
            }
            iVar1 = DAT_0001cc6c + 0x1cc4c;
            __android_log_print(5,DAT_0001cc64 + 0x1cc48,DAT_0001cc68 + 0x1cc4a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cc70;
            __android_log_print(5,DAT_0001e9b4 + 0x1e5d6,DAT_0001e9b8 + 0x1e5d8,
                                DAT_0001e9bc + 0x1e5da);
            *piVar4 = 0;
LAB_0001cc8c:
            piVar4 = (int *)(DAT_0001cc9c + 0x1cc92);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001ccd4:
              *piVar4 = iVar1;
              goto LAB_0001ccd6;
            }
            iVar1 = DAT_0001ccd0 + 0x1ccb0;
            __android_log_print(5,DAT_0001ccc8 + 0x1ccac,DAT_0001cccc + 0x1ccae,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ccd4;
            __android_log_print(5,DAT_0001e9c0 + 0x1e5f0,DAT_0001e9c4 + 0x1e5f2,
                                DAT_0001e9c8 + 0x1e5f4);
            *piVar4 = 0;
LAB_0001ccf0:
            piVar4 = (int *)(DAT_0001cd00 + 0x1ccf6);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cd38:
              *piVar4 = iVar1;
              goto LAB_0001cd3a;
            }
            iVar1 = DAT_0001cd34 + 0x1cd14;
            __android_log_print(5,DAT_0001cd2c + 0x1cd10,DAT_0001cd30 + 0x1cd12,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cd38;
            __android_log_print(5,DAT_0001e9cc + 0x1e60a,DAT_0001e9d0 + 0x1e60c,
                                DAT_0001e9d4 + 0x1e60e);
            *piVar4 = 0;
LAB_0001cd54:
            piVar4 = (int *)(DAT_0001cd64 + 0x1cd5a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cd9c:
              *piVar4 = iVar1;
              goto LAB_0001cd9e;
            }
            iVar1 = DAT_0001cd98 + 0x1cd78;
            __android_log_print(5,DAT_0001cd90 + 0x1cd74,DAT_0001cd94 + 0x1cd76,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cd9c;
            __android_log_print(5,DAT_0001e9d8 + 0x1e624,DAT_0001e9dc + 0x1e626,
                                DAT_0001e9e0 + 0x1e628);
            *piVar4 = 0;
LAB_0001cdb8:
            piVar4 = (int *)(DAT_0001cdc8 + 0x1cdbe);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001ce00:
              *piVar4 = iVar1;
              goto LAB_0001ce02;
            }
            iVar1 = DAT_0001cdfc + 0x1cddc;
            __android_log_print(5,DAT_0001cdf4 + 0x1cdd8,DAT_0001cdf8 + 0x1cdda,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ce00;
            __android_log_print(5,DAT_0001e9e4 + 0x1e63e,DAT_0001e9e8 + 0x1e640,
                                DAT_0001e9ec + 0x1e642);
            *piVar4 = 0;
LAB_0001ce1c:
            piVar4 = (int *)(DAT_0001ce2c + 0x1ce22);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001ce64:
              *piVar4 = iVar1;
              goto LAB_0001ce66;
            }
            iVar1 = DAT_0001ce60 + 0x1ce40;
            __android_log_print(5,DAT_0001ce58 + 0x1ce3c,DAT_0001ce5c + 0x1ce3e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ce64;
            __android_log_print(5,DAT_0001e9f0 + 0x1e658,DAT_0001e9f4 + 0x1e65a,
                                DAT_0001e9f8 + 0x1e65c);
            *piVar4 = 0;
LAB_0001ce80:
            piVar4 = (int *)(DAT_0001ce90 + 0x1ce86);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cec8:
              *piVar4 = iVar1;
              goto LAB_0001ceca;
            }
            iVar1 = DAT_0001cec4 + 0x1cea4;
            __android_log_print(5,DAT_0001cebc + 0x1cea0,DAT_0001cec0 + 0x1cea2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cec8;
            __android_log_print(5,DAT_0001e9fc + 0x1e672,DAT_0001ea00 + 0x1e674,
                                DAT_0001ea04 + 0x1e676);
            *piVar4 = 0;
LAB_0001cee4:
            piVar4 = (int *)(DAT_0001cef4 + 0x1ceea);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cf2c:
              *piVar4 = iVar1;
              goto LAB_0001cf2e;
            }
            iVar1 = DAT_0001cf28 + 0x1cf08;
            __android_log_print(5,DAT_0001cf20 + 0x1cf04,DAT_0001cf24 + 0x1cf06,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cf2c;
            __android_log_print(5,DAT_0001ea08 + 0x1e68c,DAT_0001ea0c + 0x1e68e,
                                DAT_0001ea10 + 0x1e690);
            *piVar4 = 0;
LAB_0001cf48:
            piVar4 = (int *)(DAT_0001cf58 + 0x1cf4e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cf90:
              *piVar4 = iVar1;
              goto LAB_0001cf92;
            }
            iVar1 = DAT_0001cf8c + 0x1cf6c;
            __android_log_print(5,DAT_0001cf84 + 0x1cf68,DAT_0001cf88 + 0x1cf6a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cf90;
            __android_log_print(5,DAT_0001ea14 + 0x1e6a6,DAT_0001ea18 + 0x1e6a8,
                                DAT_0001ea1c + 0x1e6aa);
            *piVar4 = 0;
LAB_0001cfac:
            piVar4 = (int *)(DAT_0001cfbc + 0x1cfb2);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001cff4:
              *piVar4 = iVar1;
              goto LAB_0001cff6;
            }
            iVar1 = DAT_0001cff0 + 0x1cfd0;
            __android_log_print(5,DAT_0001cfe8 + 0x1cfcc,DAT_0001cfec + 0x1cfce,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001cff4;
            __android_log_print(5,DAT_0001ea20 + 0x1e6c0,DAT_0001ea24 + 0x1e6c2,
                                DAT_0001ea28 + 0x1e6c4);
            *piVar4 = 0;
LAB_0001d010:
            piVar4 = (int *)(DAT_0001d020 + 0x1d016);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d058:
              *piVar4 = iVar1;
              goto LAB_0001d05a;
            }
            iVar1 = DAT_0001d054 + 0x1d034;
            __android_log_print(5,DAT_0001d04c + 0x1d030,DAT_0001d050 + 0x1d032,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d058;
            __android_log_print(5,DAT_0001ea2c + 0x1e6da,DAT_0001ea30 + 0x1e6dc,
                                DAT_0001ea34 + 0x1e6de);
            *piVar4 = 0;
LAB_0001d074:
            piVar4 = (int *)(DAT_0001d084 + 0x1d07a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d0bc:
              *piVar4 = iVar1;
              goto LAB_0001d0be;
            }
            iVar1 = DAT_0001d0b8 + 0x1d098;
            __android_log_print(5,DAT_0001d0b0 + 0x1d094,DAT_0001d0b4 + 0x1d096,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d0bc;
            __android_log_print(5,DAT_0001ea38 + 0x1e6f4,DAT_0001ea3c + 0x1e6f6,
                                DAT_0001ea40 + 0x1e6f8);
            *piVar4 = 0;
LAB_0001d0d8:
            piVar4 = (int *)(DAT_0001d0e8 + 0x1d0de);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d120:
              *piVar4 = iVar1;
              goto LAB_0001d122;
            }
            iVar1 = DAT_0001d11c + 0x1d0fc;
            __android_log_print(5,DAT_0001d114 + 0x1d0f8,DAT_0001d118 + 0x1d0fa,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d120;
            __android_log_print(5,DAT_0001ea44 + 0x1e70e,DAT_0001ea48 + 0x1e710,
                                DAT_0001ea4c + 0x1e712);
            *piVar4 = 0;
LAB_0001d13c:
            piVar4 = (int *)(DAT_0001d14c + 0x1d142);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d184:
              *piVar4 = iVar1;
              goto LAB_0001d186;
            }
            iVar1 = DAT_0001d180 + 0x1d160;
            __android_log_print(5,DAT_0001d178 + 0x1d15c,DAT_0001d17c + 0x1d15e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d184;
            __android_log_print(5,DAT_0001ea50 + 0x1e728,DAT_0001ea54 + 0x1e72a,
                                DAT_0001ea58 + 0x1e72c);
            *piVar4 = 0;
LAB_0001d1a0:
            piVar4 = (int *)(DAT_0001d1b0 + 0x1d1a6);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d1e8:
              *piVar4 = iVar1;
              goto LAB_0001d1ea;
            }
            iVar1 = DAT_0001d1e4 + 0x1d1c4;
            __android_log_print(5,DAT_0001d1dc + 0x1d1c0,DAT_0001d1e0 + 0x1d1c2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d1e8;
            __android_log_print(5,DAT_0001ea5c + 0x1e742,DAT_0001ea60 + 0x1e744,
                                DAT_0001ea64 + 0x1e746);
            *piVar4 = 0;
LAB_0001d204:
            piVar4 = (int *)(DAT_0001d214 + 0x1d20a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d24c:
              *piVar4 = iVar1;
              goto LAB_0001d24e;
            }
            iVar1 = DAT_0001d248 + 0x1d228;
            __android_log_print(5,DAT_0001d240 + 0x1d224,DAT_0001d244 + 0x1d226,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d24c;
            __android_log_print(5,DAT_0001ea68 + 0x1e75c,DAT_0001ea6c + 0x1e75e,
                                DAT_0001ea70 + 0x1e760);
            *piVar4 = 0;
LAB_0001d268:
            piVar4 = (int *)(DAT_0001d278 + 0x1d26e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d2b0:
              *piVar4 = iVar1;
              goto LAB_0001d2b2;
            }
            iVar1 = DAT_0001d2ac + 0x1d28c;
            __android_log_print(5,DAT_0001d2a4 + 0x1d288,DAT_0001d2a8 + 0x1d28a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d2b0;
            __android_log_print(5,DAT_0001ea74 + 0x1e776,DAT_0001ea78 + 0x1e778,
                                DAT_0001ea7c + 0x1e77a);
            *piVar4 = 0;
LAB_0001d2cc:
            piVar4 = (int *)(DAT_0001d2dc + 0x1d2d2);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d314:
              *piVar4 = iVar1;
              goto LAB_0001d316;
            }
            iVar1 = DAT_0001d310 + 0x1d2f0;
            __android_log_print(5,DAT_0001d308 + 0x1d2ec,DAT_0001d30c + 0x1d2ee,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d314;
            __android_log_print(5,DAT_0001ea80 + 0x1e790,DAT_0001ea84 + 0x1e792,
                                DAT_0001ea88 + 0x1e794);
            *piVar4 = 0;
LAB_0001d330:
            piVar4 = (int *)(DAT_0001d340 + 0x1d336);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d378:
              *piVar4 = iVar1;
              goto LAB_0001d37a;
            }
            iVar1 = DAT_0001d374 + 0x1d354;
            __android_log_print(5,DAT_0001d36c + 0x1d350,DAT_0001d370 + 0x1d352,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d378;
            __android_log_print(5,DAT_0001ea8c + 0x1e7aa,DAT_0001ea90 + 0x1e7ac,
                                DAT_0001ea94 + 0x1e7ae);
            *piVar4 = 0;
LAB_0001d394:
            piVar4 = (int *)(DAT_0001d3a4 + 0x1d39a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d3dc:
              *piVar4 = iVar1;
              goto LAB_0001d3de;
            }
            iVar1 = DAT_0001d3d8 + 0x1d3b8;
            __android_log_print(5,DAT_0001d3d0 + 0x1d3b4,DAT_0001d3d4 + 0x1d3b6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d3dc;
            __android_log_print(5,DAT_0001ea98 + 0x1e7c4,DAT_0001ea9c + 0x1e7c6,
                                DAT_0001eaa0 + 0x1e7c8);
            *piVar4 = 0;
LAB_0001d3f8:
            piVar4 = (int *)(DAT_0001d408 + 0x1d3fe);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d440:
              *piVar4 = iVar1;
              goto LAB_0001d442;
            }
            iVar1 = DAT_0001d43c + 0x1d41c;
            __android_log_print(5,DAT_0001d434 + 0x1d418,DAT_0001d438 + 0x1d41a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d440;
            __android_log_print(5,DAT_0001eaa4 + 0x1e7de,DAT_0001eaa8 + 0x1e7e0,
                                DAT_0001eaac + 0x1e7e2);
            *piVar4 = 0;
LAB_0001d45c:
            piVar4 = (int *)(DAT_0001d46c + 0x1d462);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d4a4:
              *piVar4 = iVar1;
              goto LAB_0001d4a6;
            }
            iVar1 = DAT_0001d4a0 + 0x1d480;
            __android_log_print(5,DAT_0001d498 + 0x1d47c,DAT_0001d49c + 0x1d47e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d4a4;
            __android_log_print(5,DAT_0001eab0 + 0x1e7f8,DAT_0001eab4 + 0x1e7fa,
                                DAT_0001eab8 + 0x1e7fc);
            *piVar4 = 0;
LAB_0001d4c0:
            piVar4 = (int *)(DAT_0001d4d0 + 0x1d4c6);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d508:
              *piVar4 = iVar1;
              goto LAB_0001d50a;
            }
            iVar1 = DAT_0001d504 + 0x1d4e4;
            __android_log_print(5,DAT_0001d4fc + 0x1d4e0,DAT_0001d500 + 0x1d4e2,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d508;
            __android_log_print(5,DAT_0001eabc + 0x1e812,DAT_0001eac0 + 0x1e814,
                                DAT_0001eac4 + 0x1e816);
            *piVar4 = 0;
LAB_0001d524:
            piVar4 = (int *)(DAT_0001d534 + 0x1d52a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d56c:
              *piVar4 = iVar1;
              goto LAB_0001d56e;
            }
            iVar1 = DAT_0001d568 + 0x1d548;
            __android_log_print(5,DAT_0001d560 + 0x1d544,DAT_0001d564 + 0x1d546,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d56c;
            __android_log_print(5,DAT_0001eac8 + 0x1e82c,DAT_0001eacc + 0x1e82e,
                                DAT_0001ead0 + 0x1e830);
            *piVar4 = 0;
LAB_0001d588:
            piVar4 = (int *)(DAT_0001d598 + 0x1d58e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d5d0:
              *piVar4 = iVar1;
              goto LAB_0001d5d2;
            }
            iVar1 = DAT_0001d5cc + 0x1d5ac;
            __android_log_print(5,DAT_0001d5c4 + 0x1d5a8,DAT_0001d5c8 + 0x1d5aa,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d5d0;
            __android_log_print(5,DAT_0001ead4 + 0x1e846,DAT_0001ead8 + 0x1e848,
                                DAT_0001eadc + 0x1e84a);
            *piVar4 = 0;
LAB_0001d5ec:
            piVar4 = (int *)(DAT_0001d5fc + 0x1d5f2);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d634:
              *piVar4 = iVar1;
              goto LAB_0001d636;
            }
            iVar1 = DAT_0001d630 + 0x1d610;
            __android_log_print(5,DAT_0001d628 + 0x1d60c,DAT_0001d62c + 0x1d60e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d634;
            __android_log_print(5,DAT_0001eae0 + 0x1e860,DAT_0001eae4 + 0x1e862,
                                DAT_0001eae8 + 0x1e864);
            *piVar4 = 0;
LAB_0001d650:
            piVar4 = (int *)(DAT_0001d660 + 0x1d656);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d698:
              *piVar4 = iVar1;
              goto LAB_0001d69a;
            }
            iVar1 = DAT_0001d694 + 0x1d674;
            __android_log_print(5,DAT_0001d68c + 0x1d670,DAT_0001d690 + 0x1d672,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d698;
            __android_log_print(5,DAT_0001ec5c + 0x1e87a,DAT_0001ec60 + 0x1e87c,
                                DAT_0001ec64 + 0x1e87e);
            *piVar4 = 0;
LAB_0001d6b4:
            piVar4 = (int *)(DAT_0001d6c4 + 0x1d6ba);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d6fc:
              *piVar4 = iVar1;
              goto LAB_0001d6fe;
            }
            iVar1 = DAT_0001d6f8 + 0x1d6d8;
            __android_log_print(5,DAT_0001d6f0 + 0x1d6d4,DAT_0001d6f4 + 0x1d6d6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d6fc;
            __android_log_print(5,DAT_0001ec68 + 0x1e894,DAT_0001ec6c + 0x1e896,
                                DAT_0001ec70 + 0x1e898);
            *piVar4 = 0;
LAB_0001d718:
            piVar4 = (int *)(DAT_0001d728 + 0x1d71e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d760:
              *piVar4 = iVar1;
              goto LAB_0001d762;
            }
            iVar1 = DAT_0001d75c + 0x1d73c;
            __android_log_print(5,DAT_0001d754 + 0x1d738,DAT_0001d758 + 0x1d73a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d760;
            __android_log_print(5,DAT_0001ec74 + 0x1e8ae,DAT_0001ec78 + 0x1e8b0,
                                DAT_0001ec7c + 0x1e8b2);
            *piVar4 = 0;
LAB_0001d77c:
            piVar4 = (int *)(DAT_0001d78c + 0x1d782);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d7c4:
              *piVar4 = iVar1;
              goto LAB_0001d7c6;
            }
            iVar1 = DAT_0001d7c0 + 0x1d7a0;
            __android_log_print(5,DAT_0001d7b8 + 0x1d79c,DAT_0001d7bc + 0x1d79e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d7c4;
            __android_log_print(5,DAT_0001ec80 + 0x1e8c8,DAT_0001ec84 + 0x1e8ca,
                                DAT_0001ec88 + 0x1e8cc);
            *piVar4 = 0;
LAB_0001d7e0:
            piVar4 = (int *)(DAT_0001d7f0 + 0x1d7e6);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d828:
              *piVar4 = iVar1;
              goto LAB_0001d82a;
            }
            iVar1 = DAT_0001d824 + 0x1d804;
            __android_log_print(5,DAT_0001d81c + 0x1d800,DAT_0001d820 + 0x1d802,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d828;
            __android_log_print(5,DAT_0001ec8c + 0x1e8e2,DAT_0001ec90 + 0x1e8e4,
                                DAT_0001ec94 + 0x1e8e6);
            *piVar4 = 0;
LAB_0001d844:
            piVar4 = (int *)(DAT_0001d854 + 0x1d84a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d88c:
              *piVar4 = iVar1;
              goto LAB_0001d88e;
            }
            iVar1 = DAT_0001d888 + 0x1d868;
            __android_log_print(5,DAT_0001d880 + 0x1d864,DAT_0001d884 + 0x1d866,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d88c;
            __android_log_print(5,DAT_0001ec98 + 0x1e8fc,DAT_0001ec9c + 0x1e8fe,
                                DAT_0001eca0 + 0x1e900);
            *piVar4 = 0;
LAB_0001d8a8:
            piVar4 = (int *)(DAT_0001d8b8 + 0x1d8ae);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d8f0:
              *piVar4 = iVar1;
              goto LAB_0001d8f2;
            }
            iVar1 = DAT_0001d8ec + 0x1d8cc;
            __android_log_print(5,DAT_0001d8e4 + 0x1d8c8,DAT_0001d8e8 + 0x1d8ca,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d8f0;
            __android_log_print(5,DAT_0001eca4 + 0x1e916,DAT_0001eca8 + 0x1e918,
                                DAT_0001ecac + 0x1e91a);
            *piVar4 = 0;
LAB_0001d90c:
            piVar4 = (int *)(DAT_0001d91c + 0x1d912);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d954:
              *piVar4 = iVar1;
              goto LAB_0001d956;
            }
            iVar1 = DAT_0001d950 + 0x1d930;
            __android_log_print(5,DAT_0001d948 + 0x1d92c,DAT_0001d94c + 0x1d92e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d954;
            __android_log_print(5,DAT_0001ecb0 + 0x1e930,DAT_0001ecb4 + 0x1e932,
                                DAT_0001ecb8 + 0x1e934);
            *piVar4 = 0;
LAB_0001d970:
            piVar4 = (int *)(DAT_0001d980 + 0x1d976);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001d9b8:
              *piVar4 = iVar1;
              goto LAB_0001d9ba;
            }
            iVar1 = DAT_0001d9b4 + 0x1d994;
            __android_log_print(5,DAT_0001d9ac + 0x1d990,DAT_0001d9b0 + 0x1d992,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001d9b8;
            __android_log_print(5,DAT_0001ecbc + 0x1e94a,DAT_0001ecc0 + 0x1e94c,
                                DAT_0001ecc4 + 0x1e94e);
            *piVar4 = 0;
LAB_0001d9d4:
            piVar4 = (int *)(DAT_0001d9e4 + 0x1d9da);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001da1c:
              *piVar4 = iVar1;
              goto LAB_0001da1e;
            }
            iVar1 = DAT_0001da18 + 0x1d9f8;
            __android_log_print(5,DAT_0001da10 + 0x1d9f4,DAT_0001da14 + 0x1d9f6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001da1c;
            __android_log_print(5,DAT_0001ecc8 + 0x1e964,DAT_0001eccc + 0x1e966,
                                DAT_0001ecd0 + 0x1e968);
            *piVar4 = 0;
LAB_0001da38:
            piVar4 = (int *)(DAT_0001da48 + 0x1da3e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001da80:
              *piVar4 = iVar1;
              goto LAB_0001da82;
            }
            iVar1 = DAT_0001da7c + 0x1da5c;
            __android_log_print(5,DAT_0001da74 + 0x1da58,DAT_0001da78 + 0x1da5a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001da80;
            __android_log_print(5,DAT_0001ecd4 + 0x1e97e,DAT_0001ecd8 + 0x1e980,
                                DAT_0001ecdc + 0x1e982);
            *piVar4 = 0;
LAB_0001da9c:
            piVar4 = (int *)(DAT_0001daac + 0x1daa2);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001dae4:
              *piVar4 = iVar1;
              goto LAB_0001dae6;
            }
            iVar1 = DAT_0001dae0 + 0x1dac0;
            __android_log_print(5,DAT_0001dad8 + 0x1dabc,DAT_0001dadc + 0x1dabe,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001dae4;
            __android_log_print(5,DAT_0001ece0 + 0x1e998,DAT_0001ece4 + 0x1e99a,
                                DAT_0001ece8 + 0x1e99c);
            *piVar4 = 0;
LAB_0001db00:
            piVar4 = (int *)(DAT_0001db10 + 0x1db06);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001db48:
              *piVar4 = iVar1;
              goto LAB_0001db4a;
            }
            iVar1 = DAT_0001db44 + 0x1db24;
            __android_log_print(5,DAT_0001db3c + 0x1db20,DAT_0001db40 + 0x1db22,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001db48;
            __android_log_print(5,DAT_0001ecec + 0x1eaf8,DAT_0001ecf0 + 0x1eafa,
                                DAT_0001ecf4 + 0x1eafc);
            *piVar4 = 0;
LAB_0001db64:
            piVar4 = (int *)(DAT_0001def8 + 0x1db6a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001db94:
              *piVar4 = iVar1;
              goto LAB_0001db96;
            }
            iVar1 = DAT_0001df04 + 0x1db80;
            __android_log_print(5,DAT_0001defc + 0x1db7c,DAT_0001df00 + 0x1db7e,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001db94;
            __android_log_print(5,DAT_0001ecf8 + 0x1eb12,DAT_0001ecfc + 0x1eb14,
                                DAT_0001ed00 + 0x1eb16);
            *piVar4 = 0;
LAB_0001dbaa:
            piVar4 = (int *)(DAT_0001df0c + 0x1dbb0);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001dbda:
              *piVar4 = iVar1;
              goto LAB_0001dbdc;
            }
            iVar1 = DAT_0001df18 + 0x1dbc6;
            __android_log_print(5,DAT_0001df10 + 0x1dbc2,DAT_0001df14 + 0x1dbc4,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001dbda;
            __android_log_print(5,DAT_0001ed04 + 0x1eb2c,DAT_0001ed08 + 0x1eb2e,
                                DAT_0001ed0c + 0x1eb30);
            *piVar4 = 0;
LAB_0001dbf0:
            piVar4 = (int *)(DAT_0001df20 + 0x1dbf6);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001dc20:
              *piVar4 = iVar1;
              goto LAB_0001dc22;
            }
            iVar1 = DAT_0001df2c + 0x1dc0c;
            __android_log_print(5,DAT_0001df24 + 0x1dc08,DAT_0001df28 + 0x1dc0a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001dc20;
            __android_log_print(5,DAT_0001ed10 + 0x1eb46,DAT_0001ed14 + 0x1eb48,
                                DAT_0001ed18 + 0x1eb4a);
            *piVar4 = 0;
LAB_0001dc36:
            piVar4 = (int *)(DAT_0001df34 + 0x1dc3c);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001dc66:
              *piVar4 = iVar1;
              goto LAB_0001dc68;
            }
            iVar1 = DAT_0001df40 + 0x1dc52;
            __android_log_print(5,DAT_0001df38 + 0x1dc4e,DAT_0001df3c + 0x1dc50,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001dc66;
            __android_log_print(5,DAT_0001ed1c + 0x1eb60,DAT_0001ed20 + 0x1eb62,
                                DAT_0001ed24 + 0x1eb64);
            *piVar4 = 0;
LAB_0001dc7c:
            piVar4 = (int *)(DAT_0001df48 + 0x1dc82);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001dcac:
              *piVar4 = iVar1;
              goto LAB_0001dcae;
            }
            iVar1 = DAT_0001df54 + 0x1dc98;
            __android_log_print(5,DAT_0001df4c + 0x1dc94,DAT_0001df50 + 0x1dc96,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001dcac;
            __android_log_print(5,DAT_0001ed28 + 0x1eb7a,DAT_0001ed2c + 0x1eb7c,
                                DAT_0001ed30 + 0x1eb7e);
            *piVar4 = 0;
LAB_0001dcc2:
            piVar4 = (int *)(DAT_0001df5c + 0x1dcc8);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001dcf2:
              *piVar4 = iVar1;
              goto LAB_0001dcf4;
            }
            iVar1 = DAT_0001df68 + 0x1dcde;
            __android_log_print(5,DAT_0001df60 + 0x1dcda,DAT_0001df64 + 0x1dcdc,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001dcf2;
            __android_log_print(5,DAT_0001ed34 + 0x1eb94,DAT_0001ed38 + 0x1eb96,
                                DAT_0001ed3c + 0x1eb98);
            *piVar4 = 0;
LAB_0001dd08:
            piVar4 = (int *)(DAT_0001df70 + 0x1dd0e);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001dd38:
              *piVar4 = iVar1;
              goto LAB_0001dd3a;
            }
            iVar1 = DAT_0001df7c + 0x1dd24;
            __android_log_print(5,DAT_0001df74 + 0x1dd20,DAT_0001df78 + 0x1dd22,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001dd38;
            __android_log_print(5,DAT_0001ed40 + 0x1ebae,DAT_0001ed44 + 0x1ebb0,
                                DAT_0001ed48 + 0x1ebb2);
            *piVar4 = 0;
LAB_0001dd4e:
            piVar4 = (int *)(DAT_0001df84 + 0x1dd54);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001dd7e:
              *piVar4 = iVar1;
              goto LAB_0001dd80;
            }
            iVar1 = DAT_0001df90 + 0x1dd6a;
            __android_log_print(5,DAT_0001df88 + 0x1dd66,DAT_0001df8c + 0x1dd68,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001dd7e;
            __android_log_print(5,DAT_0001ed4c + 0x1ebc8,DAT_0001ed50 + 0x1ebca,
                                DAT_0001ed54 + 0x1ebcc);
            *piVar4 = 0;
LAB_0001dd94:
            piVar4 = (int *)(DAT_0001df98 + 0x1dd9a);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001ddc4:
              *piVar4 = iVar1;
              goto LAB_0001ddc6;
            }
            iVar1 = DAT_0001dfa4 + 0x1ddb0;
            __android_log_print(5,DAT_0001df9c + 0x1ddac,DAT_0001dfa0 + 0x1ddae,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001ddc4;
            __android_log_print(5,DAT_0001ed58 + 0x1ebe2,DAT_0001ed5c + 0x1ebe4,
                                DAT_0001ed60 + 0x1ebe6);
            *piVar4 = 0;
LAB_0001ddda:
            piVar4 = (int *)(DAT_0001dfac + 0x1dde0);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001de0a:
              *piVar4 = iVar1;
              goto LAB_0001de0c;
            }
            iVar1 = DAT_0001dfb8 + 0x1ddf6;
            __android_log_print(5,DAT_0001dfb0 + 0x1ddf2,DAT_0001dfb4 + 0x1ddf4,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001de0a;
            __android_log_print(5,DAT_0001ed64 + 0x1ebfc,DAT_0001ed68 + 0x1ebfe,
                                DAT_0001ed6c + 0x1ec00);
            *piVar4 = 0;
LAB_0001de20:
            piVar4 = (int *)(DAT_0001dfc0 + 0x1de26);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001de50:
              *piVar4 = iVar1;
              goto LAB_0001de52;
            }
            iVar1 = DAT_0001dfcc + 0x1de3c;
            __android_log_print(5,DAT_0001dfc4 + 0x1de38,DAT_0001dfc8 + 0x1de3a,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001de50;
            __android_log_print(5,DAT_0001ed70 + 0x1ec16,DAT_0001ed74 + 0x1ec18,
                                DAT_0001ed78 + 0x1ec1a);
            *piVar4 = 0;
LAB_0001de66:
            piVar4 = (int *)(DAT_0001dfd4 + 0x1de6c);
            iVar1 = FUN_0001fa34();
            if (iVar1 != 0) {
LAB_0001de96:
              *piVar4 = iVar1;
              goto LAB_0001de98;
            }
            iVar1 = DAT_0001dfe0 + 0x1de82;
            __android_log_print(5,DAT_0001dfd8 + 0x1de7e,DAT_0001dfdc + 0x1de80,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 != 0) goto LAB_0001de96;
            __android_log_print(5,DAT_0001ed7c + 0x1ec30,DAT_0001ed80 + 0x1ec32,
                                DAT_0001ed84 + 0x1ec34);
            *piVar4 = 0;
          }
          else {
LAB_0001be62:
            iVar1 = dlsym(iVar2,DAT_0001be78 + 0x1be68);
            if (iVar1 != 0) {
              param_1[3] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001be7c;
LAB_0001bec6:
            iVar1 = dlsym(iVar1,DAT_0001bedc + 0x1becc);
            if (iVar1 != 0) {
              param_1[4] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001bee0;
LAB_0001bf2a:
            iVar1 = dlsym(iVar1,DAT_0001bf40 + 0x1bf30);
            if (iVar1 != 0) {
              param_1[5] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001bf44;
LAB_0001bf8e:
            iVar1 = dlsym(iVar1,DAT_0001bfa4 + 0x1bf94);
            if (iVar1 != 0) {
              param_1[6] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001bfa8;
LAB_0001bff2:
            iVar1 = dlsym(iVar1,DAT_0001c008 + 0x1bff8);
            if (iVar1 != 0) {
              param_1[7] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c00c;
LAB_0001c056:
            iVar1 = dlsym(iVar1,DAT_0001c06c + 0x1c05c);
            if (iVar1 != 0) {
              param_1[8] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c070;
LAB_0001c0ba:
            iVar1 = dlsym(iVar1,DAT_0001c0d0 + 0x1c0c0);
            if (iVar1 != 0) {
              param_1[9] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c0d4;
LAB_0001c11e:
            iVar1 = dlsym(iVar1,DAT_0001c134 + 0x1c124);
            if (iVar1 != 0) {
              param_1[10] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c138;
LAB_0001c182:
            iVar1 = dlsym(iVar1,DAT_0001c198 + 0x1c188);
            if (iVar1 != 0) {
              param_1[0xb] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c19c;
LAB_0001c1e6:
            iVar1 = dlsym(iVar1,DAT_0001c1fc + 0x1c1ec);
            if (iVar1 != 0) {
              param_1[0xc] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c200;
LAB_0001c24a:
            iVar1 = dlsym(iVar1,DAT_0001c260 + 0x1c250);
            if (iVar1 != 0) {
              param_1[0xd] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c264;
LAB_0001c2ae:
            iVar1 = dlsym(iVar1,DAT_0001c2c4 + 0x1c2b4);
            if (iVar1 != 0) {
              param_1[0xe] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c2c8;
LAB_0001c312:
            iVar1 = dlsym(iVar1,DAT_0001c328 + 0x1c318);
            if (iVar1 != 0) {
              param_1[0xf] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c32c;
LAB_0001c376:
            iVar1 = dlsym(iVar1,DAT_0001c38c + 0x1c37c);
            if (iVar1 != 0) {
              param_1[0x10] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c390;
LAB_0001c3da:
            iVar1 = dlsym(iVar1,DAT_0001c3f0 + 0x1c3e0);
            if (iVar1 != 0) {
              param_1[0x11] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c3f4;
LAB_0001c43e:
            iVar1 = dlsym(iVar1,DAT_0001c454 + 0x1c444);
            if (iVar1 != 0) {
              param_1[0x12] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c458;
LAB_0001c4a2:
            iVar1 = dlsym(iVar1,DAT_0001c4b8 + 0x1c4a8);
            if (iVar1 != 0) {
              param_1[0x13] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c4bc;
LAB_0001c506:
            iVar1 = dlsym(iVar1,DAT_0001c51c + 0x1c50c);
            if (iVar1 != 0) {
              param_1[0x14] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c520;
LAB_0001c56a:
            iVar1 = dlsym(iVar1,DAT_0001c580 + 0x1c570);
            if (iVar1 != 0) {
              param_1[0x15] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c584;
LAB_0001c5ce:
            iVar1 = dlsym(iVar1,DAT_0001c5e4 + 0x1c5d4);
            if (iVar1 != 0) {
              param_1[0x16] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c5e8;
LAB_0001c632:
            iVar1 = dlsym(iVar1,DAT_0001c648 + 0x1c638);
            if (iVar1 != 0) {
              param_1[0x17] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c64c;
LAB_0001c696:
            iVar1 = dlsym(iVar1,DAT_0001c6ac + 0x1c69c);
            if (iVar1 != 0) {
              param_1[0x18] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c6b0;
LAB_0001c6fa:
            iVar1 = dlsym(iVar1,DAT_0001c710 + 0x1c700);
            if (iVar1 != 0) {
              param_1[0x19] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c714;
LAB_0001c75e:
            iVar1 = dlsym(iVar1,DAT_0001c774 + 0x1c764);
            if (iVar1 != 0) {
              param_1[0x1a] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c778;
LAB_0001c7c2:
            iVar1 = dlsym(iVar1,DAT_0001c7d8 + 0x1c7c8);
            if (iVar1 != 0) {
              param_1[0x1b] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c7dc;
LAB_0001c826:
            iVar1 = dlsym(iVar1,DAT_0001c83c + 0x1c82c);
            if (iVar1 != 0) {
              param_1[0x1c] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c840;
LAB_0001c88a:
            iVar1 = dlsym(iVar1,DAT_0001c8a0 + 0x1c890);
            if (iVar1 != 0) {
              param_1[0x1d] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c8a4;
LAB_0001c8ee:
            iVar1 = dlsym(iVar1,DAT_0001c904 + 0x1c8f4);
            if (iVar1 != 0) {
              param_1[0x1e] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c908;
LAB_0001c952:
            iVar1 = dlsym(iVar1,DAT_0001c968 + 0x1c958);
            if (iVar1 != 0) {
              param_1[0x1f] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c96c;
LAB_0001c9b6:
            iVar1 = dlsym(iVar1,DAT_0001c9cc + 0x1c9bc);
            if (iVar1 != 0) {
              param_1[0x20] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001c9d0;
LAB_0001ca1a:
            iVar1 = dlsym(iVar1,DAT_0001ca30 + 0x1ca20);
            if (iVar1 != 0) {
              param_1[0x21] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ca34;
LAB_0001ca7e:
            iVar1 = dlsym(iVar1,DAT_0001ca94 + 0x1ca84);
            if (iVar1 != 0) {
              param_1[0x22] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ca98;
LAB_0001cae2:
            iVar1 = dlsym(iVar1,DAT_0001caf8 + 0x1cae8);
            if (iVar1 != 0) {
              param_1[0x23] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cafc;
LAB_0001cb46:
            iVar1 = dlsym(iVar1,DAT_0001cb5c + 0x1cb4c);
            if (iVar1 != 0) {
              param_1[0x24] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cb60;
LAB_0001cbaa:
            iVar1 = dlsym(iVar1,DAT_0001cbc0 + 0x1cbb0);
            if (iVar1 != 0) {
              param_1[0x25] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cbc4;
LAB_0001cc0e:
            iVar1 = dlsym(iVar1,DAT_0001cc24 + 0x1cc14);
            if (iVar1 != 0) {
              param_1[0x26] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cc28;
LAB_0001cc72:
            iVar1 = dlsym(iVar1,DAT_0001cc88 + 0x1cc78);
            if (iVar1 != 0) {
              param_1[0x27] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cc8c;
LAB_0001ccd6:
            iVar1 = dlsym(iVar1,DAT_0001ccec + 0x1ccdc);
            if (iVar1 != 0) {
              param_1[0x28] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ccf0;
LAB_0001cd3a:
            iVar1 = dlsym(iVar1,DAT_0001cd50 + 0x1cd40);
            if (iVar1 != 0) {
              param_1[0x29] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cd54;
LAB_0001cd9e:
            iVar1 = dlsym(iVar1,DAT_0001cdb4 + 0x1cda4);
            if (iVar1 != 0) {
              param_1[0x2a] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cdb8;
LAB_0001ce02:
            iVar1 = dlsym(iVar1,DAT_0001ce18 + 0x1ce08);
            if (iVar1 != 0) {
              param_1[0x2b] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ce1c;
LAB_0001ce66:
            iVar1 = dlsym(iVar1,DAT_0001ce7c + 0x1ce6c);
            if (iVar1 != 0) {
              param_1[0x2c] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ce80;
LAB_0001ceca:
            iVar1 = dlsym(iVar1,DAT_0001cee0 + 0x1ced0);
            if (iVar1 != 0) {
              param_1[0x2d] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cee4;
LAB_0001cf2e:
            iVar1 = dlsym(iVar1,DAT_0001cf44 + 0x1cf34);
            if (iVar1 != 0) {
              param_1[0x2e] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cf48;
LAB_0001cf92:
            iVar1 = dlsym(iVar1,DAT_0001cfa8 + 0x1cf98);
            if (iVar1 != 0) {
              param_1[0x2f] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001cfac;
LAB_0001cff6:
            iVar1 = dlsym(iVar1,DAT_0001d00c + 0x1cffc);
            if (iVar1 != 0) {
              param_1[0x30] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d010;
LAB_0001d05a:
            iVar1 = dlsym(iVar1,DAT_0001d070 + 0x1d060);
            if (iVar1 != 0) {
              param_1[0x31] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d074;
LAB_0001d0be:
            iVar1 = dlsym(iVar1,DAT_0001d0d4 + 0x1d0c4);
            if (iVar1 != 0) {
              param_1[0x32] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d0d8;
LAB_0001d122:
            iVar1 = dlsym(iVar1,DAT_0001d138 + 0x1d128);
            if (iVar1 != 0) {
              param_1[0x33] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d13c;
LAB_0001d186:
            iVar1 = dlsym(iVar1,DAT_0001d19c + 0x1d18c);
            if (iVar1 != 0) {
              param_1[0x34] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d1a0;
LAB_0001d1ea:
            iVar1 = dlsym(iVar1,DAT_0001d200 + 0x1d1f0);
            if (iVar1 != 0) {
              param_1[0x35] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d204;
LAB_0001d24e:
            iVar1 = dlsym(iVar1,DAT_0001d264 + 0x1d254);
            if (iVar1 != 0) {
              param_1[0x36] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d268;
LAB_0001d2b2:
            iVar1 = dlsym(iVar1,DAT_0001d2c8 + 0x1d2b8);
            if (iVar1 != 0) {
              param_1[0x37] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d2cc;
LAB_0001d316:
            iVar1 = dlsym(iVar1,DAT_0001d32c + 0x1d31c);
            if (iVar1 != 0) {
              param_1[0x38] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d330;
LAB_0001d37a:
            iVar1 = dlsym(iVar1,DAT_0001d390 + 0x1d380);
            if (iVar1 != 0) {
              param_1[0x39] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d394;
LAB_0001d3de:
            iVar1 = dlsym(iVar1,DAT_0001d3f4 + 0x1d3e4);
            if (iVar1 != 0) {
              param_1[0x3a] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d3f8;
LAB_0001d442:
            iVar1 = dlsym(iVar1,DAT_0001d458 + 0x1d448);
            if (iVar1 != 0) {
              param_1[0x3b] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d45c;
LAB_0001d4a6:
            iVar1 = dlsym(iVar1,DAT_0001d4bc + 0x1d4ac);
            if (iVar1 != 0) {
              param_1[0x3c] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d4c0;
LAB_0001d50a:
            iVar1 = dlsym(iVar1,DAT_0001d520 + 0x1d510);
            if (iVar1 != 0) {
              param_1[0x3d] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d524;
LAB_0001d56e:
            iVar1 = dlsym(iVar1,DAT_0001d584 + 0x1d574);
            if (iVar1 != 0) {
              param_1[0x3e] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d588;
LAB_0001d5d2:
            iVar1 = dlsym(iVar1,DAT_0001d5e8 + 0x1d5d8);
            if (iVar1 != 0) {
              param_1[0x3f] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d5ec;
LAB_0001d636:
            iVar1 = dlsym(iVar1,DAT_0001d64c + 0x1d63c);
            if (iVar1 != 0) {
              param_1[0x40] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d650;
LAB_0001d69a:
            iVar1 = dlsym(iVar1,DAT_0001d6b0 + 0x1d6a0);
            if (iVar1 != 0) {
              param_1[0x41] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d6b4;
LAB_0001d6fe:
            iVar1 = dlsym(iVar1,DAT_0001d714 + 0x1d704);
            if (iVar1 != 0) {
              param_1[0x42] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d718;
LAB_0001d762:
            iVar1 = dlsym(iVar1,DAT_0001d778 + 0x1d768);
            if (iVar1 != 0) {
              param_1[0x43] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d77c;
LAB_0001d7c6:
            iVar1 = dlsym(iVar1,DAT_0001d7dc + 0x1d7cc);
            if (iVar1 != 0) {
              param_1[0x44] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d7e0;
LAB_0001d82a:
            iVar1 = dlsym(iVar1,DAT_0001d840 + 0x1d830);
            if (iVar1 != 0) {
              param_1[0x45] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d844;
LAB_0001d88e:
            iVar1 = dlsym(iVar1,DAT_0001d8a4 + 0x1d894);
            if (iVar1 != 0) {
              param_1[0x46] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d8a8;
LAB_0001d8f2:
            iVar1 = dlsym(iVar1,DAT_0001d908 + 0x1d8f8);
            if (iVar1 != 0) {
              param_1[0x47] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d90c;
LAB_0001d956:
            iVar1 = dlsym(iVar1,DAT_0001d96c + 0x1d95c);
            if (iVar1 != 0) {
              param_1[0x48] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d970;
LAB_0001d9ba:
            iVar1 = dlsym(iVar1,DAT_0001d9d0 + 0x1d9c0);
            if (iVar1 != 0) {
              param_1[0x49] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001d9d4;
LAB_0001da1e:
            iVar1 = dlsym(iVar1,DAT_0001da34 + 0x1da24);
            if (iVar1 != 0) {
              param_1[0x4a] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001da38;
LAB_0001da82:
            iVar1 = dlsym(iVar1,DAT_0001da98 + 0x1da88);
            if (iVar1 != 0) {
              param_1[0x4b] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001da9c;
LAB_0001dae6:
            iVar1 = dlsym(iVar1,DAT_0001dafc + 0x1daec);
            if (iVar1 != 0) {
              param_1[0x4c] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001db00;
LAB_0001db4a:
            iVar1 = dlsym(iVar1,DAT_0001db60 + 0x1db50);
            if (iVar1 != 0) {
              param_1[0x4d] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001db64;
LAB_0001db96:
            iVar1 = dlsym(iVar1,DAT_0001df08 + 0x1db9c);
            if (iVar1 != 0) {
              param_1[0x4e] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001dbaa;
LAB_0001dbdc:
            iVar1 = dlsym(iVar1,DAT_0001df1c + 0x1dbe2);
            if (iVar1 != 0) {
              param_1[0x4f] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001dbf0;
LAB_0001dc22:
            iVar1 = dlsym(iVar1,DAT_0001df30 + 0x1dc28);
            if (iVar1 != 0) {
              param_1[0x50] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001dc36;
LAB_0001dc68:
            iVar1 = dlsym(iVar1,DAT_0001df44 + 0x1dc6e);
            if (iVar1 != 0) {
              param_1[0x51] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001dc7c;
LAB_0001dcae:
            iVar1 = dlsym(iVar1,DAT_0001df58 + 0x1dcb4);
            if (iVar1 != 0) {
              param_1[0x52] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001dcc2;
LAB_0001dcf4:
            iVar1 = dlsym(iVar1,DAT_0001df6c + 0x1dcfa);
            if (iVar1 != 0) {
              param_1[0x53] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001dd08;
LAB_0001dd3a:
            iVar1 = dlsym(iVar1,DAT_0001df80 + 0x1dd40);
            if (iVar1 != 0) {
              param_1[0x54] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001dd4e;
LAB_0001dd80:
            iVar1 = dlsym(iVar1,DAT_0001df94 + 0x1dd86);
            if (iVar1 != 0) {
              param_1[0x55] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001dd94;
LAB_0001ddc6:
            iVar1 = dlsym(iVar1,DAT_0001dfa8 + 0x1ddcc);
            if (iVar1 != 0) {
              param_1[0x56] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001ddda;
LAB_0001de0c:
            iVar1 = dlsym(iVar1,DAT_0001dfbc + 0x1de12);
            if (iVar1 != 0) {
              param_1[0x57] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001de20;
LAB_0001de52:
            iVar1 = dlsym(iVar1,DAT_0001dfd0 + 0x1de58);
            if (iVar1 != 0) {
              param_1[0x58] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 == 0) goto LAB_0001de66;
LAB_0001de98:
            iVar1 = dlsym(iVar1,DAT_0001dfe4 + 0x1de9e);
            if (iVar1 != 0) {
              param_1[0x59] = iVar1;
            }
            iVar1 = *piVar5;
            if (iVar1 != 0) goto LAB_0001dede;
          }
          piVar5 = (int *)(DAT_0001dfe8 + 0x1deb2);
          iVar1 = FUN_0001fa34();
          if (iVar1 == 0) {
            iVar1 = DAT_0001dff4 + 0x1dec8;
            __android_log_print(5,DAT_0001dfec + 0x1dec4,DAT_0001dff0 + 0x1dec6,iVar1);
            iVar1 = dlopen(iVar1,0x1002);
            if (iVar1 == 0) {
              __android_log_print(5,DAT_0001ed88 + 0x1ec4a,DAT_0001ed8c + 0x1ec4c,
                                  DAT_0001ed90 + 0x1ec4e);
              *piVar5 = 0;
              *param_1 = 1;
              return 1;
            }
          }
          *piVar5 = iVar1;
LAB_0001dede:
          iVar1 = dlsym(iVar1,DAT_0001dff8 + 0x1dee4);
          if (iVar1 != 0) {
            param_1[0x5a] = iVar1;
          }
          *param_1 = 1;
          return 1;
        }
      }
      iVar1 = DAT_0001e400 + 0x1e040;
      iVar2 = DAT_0001e404 + 0x1e042;
      iVar3 = DAT_0001e408 + 0x1e044;
      goto LAB_0001e042;
    }
  }
  iVar1 = DAT_0001e3e8 + 0x1e01c;
  iVar2 = DAT_0001e3ec + 0x1e01e;
  iVar3 = DAT_0001e3f0 + 0x1e020;
LAB_0001e042:
  __android_log_print(5,iVar1,iVar2,iVar3);
  return 0;
}


// ==== 0001ed94  FUN_0001ed94  size=24

void FUN_0001ed94(void)

{
  __android_log_print(7,DAT_0001edac + 0x1eda2,DAT_0001edb0 + 0x1eda4,DAT_0001edb4 + 0x1eda6);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0001edb8  FUN_0001edb8  size=24

void FUN_0001edb8(void)

{
  __android_log_print(7,DAT_0001edd0 + 0x1edc6,DAT_0001edd4 + 0x1edc8,DAT_0001edd8 + 0x1edca);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0001eddc  FUN_0001eddc  size=24

undefined4 FUN_0001eddc(void)

{
  __android_log_print(5,DAT_0001edf4 + 0x1edea,DAT_0001edf8 + 0x1edec,DAT_0001edfc + 0x1edee);
  return 0;
}


// ==== 0001ee00  FUN_0001ee00  size=24

undefined4 FUN_0001ee00(void)

{
  __android_log_print(5,DAT_0001ee18 + 0x1ee0e,DAT_0001ee1c + 0x1ee10,DAT_0001ee20 + 0x1ee12);
  return 0;
}


// ==== 0001ee24  FUN_0001ee24  size=24

undefined4 FUN_0001ee24(void)

{
  __android_log_print(5,DAT_0001ee3c + 0x1ee32,DAT_0001ee40 + 0x1ee34,DAT_0001ee44 + 0x1ee36);
  return 0;
}


// ==== 0001ee48  FUN_0001ee48  size=24

undefined4 FUN_0001ee48(void)

{
  __android_log_print(5,DAT_0001ee60 + 0x1ee56,DAT_0001ee64 + 0x1ee58,DAT_0001ee68 + 0x1ee5a);
  return 0;
}


// ==== 0001ee6c  FUN_0001ee6c  size=24

undefined4 FUN_0001ee6c(void)

{
  __android_log_print(5,DAT_0001ee84 + 0x1ee7a,DAT_0001ee88 + 0x1ee7c,DAT_0001ee8c + 0x1ee7e);
  return 0;
}


// ==== 0001ee90  FUN_0001ee90  size=24

undefined4 FUN_0001ee90(void)

{
  __android_log_print(5,DAT_0001eea8 + 0x1ee9e,DAT_0001eeac + 0x1eea0,DAT_0001eeb0 + 0x1eea2);
  return 0;
}


// ==== 0001eeb4  FUN_0001eeb4  size=24

undefined4 FUN_0001eeb4(void)

{
  __android_log_print(5,DAT_0001eecc + 0x1eec2,DAT_0001eed0 + 0x1eec4,DAT_0001eed4 + 0x1eec6);
  return 0;
}


// ==== 0001eed8  FUN_0001eed8  size=24

undefined4 FUN_0001eed8(void)

{
  __android_log_print(5,DAT_0001eef0 + 0x1eee6,DAT_0001eef4 + 0x1eee8,DAT_0001eef8 + 0x1eeea);
  return 0;
}


// ==== 0001eefc  FUN_0001eefc  size=24

undefined4 FUN_0001eefc(void)

{
  __android_log_print(5,DAT_0001ef14 + 0x1ef0a,DAT_0001ef18 + 0x1ef0c,DAT_0001ef1c + 0x1ef0e);
  return 0;
}


// ==== 0001ef20  FUN_0001ef20  size=24

undefined4 FUN_0001ef20(void)

{
  __android_log_print(5,DAT_0001ef38 + 0x1ef2e,DAT_0001ef3c + 0x1ef30,DAT_0001ef40 + 0x1ef32);
  return 0;
}


// ==== 0001ef44  FUN_0001ef44  size=24

undefined4 FUN_0001ef44(void)

{
  __android_log_print(5,DAT_0001ef5c + 0x1ef52,DAT_0001ef60 + 0x1ef54,DAT_0001ef64 + 0x1ef56);
  return 0;
}


// ==== 0001ef68  FUN_0001ef68  size=24

undefined4 FUN_0001ef68(void)

{
  __android_log_print(5,DAT_0001ef80 + 0x1ef76,DAT_0001ef84 + 0x1ef78,DAT_0001ef88 + 0x1ef7a);
  return 0;
}


// ==== 0001ef8c  FUN_0001ef8c  size=24

undefined4 FUN_0001ef8c(void)

{
  __android_log_print(5,DAT_0001efa4 + 0x1ef9a,DAT_0001efa8 + 0x1ef9c,DAT_0001efac + 0x1ef9e);
  return 0;
}


// ==== 0001efb0  FUN_0001efb0  size=24

undefined4 FUN_0001efb0(void)

{
  __android_log_print(5,DAT_0001efc8 + 0x1efbe,DAT_0001efcc + 0x1efc0,DAT_0001efd0 + 0x1efc2);
  return 0;
}


// ==== 0001efd4  FUN_0001efd4  size=24

undefined4 FUN_0001efd4(void)

{
  __android_log_print(5,DAT_0001efec + 0x1efe2,DAT_0001eff0 + 0x1efe4,DAT_0001eff4 + 0x1efe6);
  return 0;
}


// ==== 0001eff8  FUN_0001eff8  size=24

undefined4 FUN_0001eff8(void)

{
  __android_log_print(5,DAT_0001f010 + 0x1f006,DAT_0001f014 + 0x1f008,DAT_0001f018 + 0x1f00a);
  return 0;
}


// ==== 0001f01c  FUN_0001f01c  size=24

undefined4 FUN_0001f01c(void)

{
  __android_log_print(5,DAT_0001f034 + 0x1f02a,DAT_0001f038 + 0x1f02c,DAT_0001f03c + 0x1f02e);
  return 0;
}


// ==== 0001f040  FUN_0001f040  size=24

undefined4 FUN_0001f040(void)

{
  __android_log_print(5,DAT_0001f058 + 0x1f04e,DAT_0001f05c + 0x1f050,DAT_0001f060 + 0x1f052);
  return 0;
}


// ==== 0001f064  FUN_0001f064  size=24

undefined4 FUN_0001f064(void)

{
  __android_log_print(5,DAT_0001f07c + 0x1f072,DAT_0001f080 + 0x1f074,DAT_0001f084 + 0x1f076);
  return 0;
}


// ==== 0001f088  FUN_0001f088  size=24

undefined4 FUN_0001f088(void)

{
  __android_log_print(5,DAT_0001f0a0 + 0x1f096,DAT_0001f0a4 + 0x1f098,DAT_0001f0a8 + 0x1f09a);
  return 0;
}


// ==== 0001f0ac  FUN_0001f0ac  size=24

undefined4 FUN_0001f0ac(void)

{
  __android_log_print(5,DAT_0001f0c4 + 0x1f0ba,DAT_0001f0c8 + 0x1f0bc,DAT_0001f0cc + 0x1f0be);
  return 0;
}


// ==== 0001f0d0  FUN_0001f0d0  size=24

undefined4 FUN_0001f0d0(void)

{
  __android_log_print(5,DAT_0001f0e8 + 0x1f0de,DAT_0001f0ec + 0x1f0e0,DAT_0001f0f0 + 0x1f0e2);
  return 0;
}


// ==== 0001f0f4  FUN_0001f0f4  size=24

undefined4 FUN_0001f0f4(void)

{
  __android_log_print(5,DAT_0001f10c + 0x1f102,DAT_0001f110 + 0x1f104,DAT_0001f114 + 0x1f106);
  return 0;
}


// ==== 0001f118  FUN_0001f118  size=24

undefined4 FUN_0001f118(void)

{
  __android_log_print(5,DAT_0001f130 + 0x1f126,DAT_0001f134 + 0x1f128,DAT_0001f138 + 0x1f12a);
  return 0;
}


// ==== 0001f13c  FUN_0001f13c  size=24

undefined4 FUN_0001f13c(void)

{
  __android_log_print(5,DAT_0001f154 + 0x1f14a,DAT_0001f158 + 0x1f14c,DAT_0001f15c + 0x1f14e);
  return 0;
}


// ==== 0001f160  FUN_0001f160  size=24

undefined4 FUN_0001f160(void)

{
  __android_log_print(5,DAT_0001f178 + 0x1f16e,DAT_0001f17c + 0x1f170,DAT_0001f180 + 0x1f172);
  return 0;
}


// ==== 0001f184  FUN_0001f184  size=24

undefined4 FUN_0001f184(void)

{
  __android_log_print(5,DAT_0001f19c + 0x1f192,DAT_0001f1a0 + 0x1f194,DAT_0001f1a4 + 0x1f196);
  return 0;
}


// ==== 0001f1a8  FUN_0001f1a8  size=24

undefined4 FUN_0001f1a8(void)

{
  __android_log_print(5,DAT_0001f1c0 + 0x1f1b6,DAT_0001f1c4 + 0x1f1b8,DAT_0001f1c8 + 0x1f1ba);
  return 0;
}


// ==== 0001f1cc  FUN_0001f1cc  size=24

undefined4 FUN_0001f1cc(void)

{
  __android_log_print(5,DAT_0001f1e4 + 0x1f1da,DAT_0001f1e8 + 0x1f1dc,DAT_0001f1ec + 0x1f1de);
  return 0;
}


// ==== 0001f1f0  FUN_0001f1f0  size=24

undefined4 FUN_0001f1f0(void)

{
  __android_log_print(5,DAT_0001f208 + 0x1f1fe,DAT_0001f20c + 0x1f200,DAT_0001f210 + 0x1f202);
  return 0;
}


// ==== 0001f214  FUN_0001f214  size=24

undefined4 FUN_0001f214(void)

{
  __android_log_print(5,DAT_0001f22c + 0x1f222,DAT_0001f230 + 0x1f224,DAT_0001f234 + 0x1f226);
  return 0;
}


// ==== 0001f238  FUN_0001f238  size=24

undefined4 FUN_0001f238(void)

{
  __android_log_print(5,DAT_0001f250 + 0x1f246,DAT_0001f254 + 0x1f248,DAT_0001f258 + 0x1f24a);
  return 0;
}


// ==== 0001f25c  FUN_0001f25c  size=24

undefined4 FUN_0001f25c(void)

{
  __android_log_print(5,DAT_0001f274 + 0x1f26a,DAT_0001f278 + 0x1f26c,DAT_0001f27c + 0x1f26e);
  return 0;
}


// ==== 0001f280  FUN_0001f280  size=24

undefined4 FUN_0001f280(void)

{
  __android_log_print(5,DAT_0001f298 + 0x1f28e,DAT_0001f29c + 0x1f290,DAT_0001f2a0 + 0x1f292);
  return 0;
}


// ==== 0001f2a4  FUN_0001f2a4  size=24

undefined4 FUN_0001f2a4(void)

{
  __android_log_print(5,DAT_0001f2bc + 0x1f2b2,DAT_0001f2c0 + 0x1f2b4,DAT_0001f2c4 + 0x1f2b6);
  return 0;
}


// ==== 0001f2c8  FUN_0001f2c8  size=24

undefined4 FUN_0001f2c8(void)

{
  __android_log_print(5,DAT_0001f2e0 + 0x1f2d6,DAT_0001f2e4 + 0x1f2d8,DAT_0001f2e8 + 0x1f2da);
  return 0;
}


// ==== 0001f2ec  FUN_0001f2ec  size=24

undefined4 FUN_0001f2ec(void)

{
  __android_log_print(5,DAT_0001f304 + 0x1f2fa,DAT_0001f308 + 0x1f2fc,DAT_0001f30c + 0x1f2fe);
  return 0;
}


// ==== 0001f310  FUN_0001f310  size=24

undefined4 FUN_0001f310(void)

{
  __android_log_print(5,DAT_0001f328 + 0x1f31e,DAT_0001f32c + 0x1f320,DAT_0001f330 + 0x1f322);
  return 0;
}


// ==== 0001f334  FUN_0001f334  size=24

undefined4 FUN_0001f334(void)

{
  __android_log_print(5,DAT_0001f34c + 0x1f342,DAT_0001f350 + 0x1f344,DAT_0001f354 + 0x1f346);
  return 0;
}


// ==== 0001f358  FUN_0001f358  size=24

undefined4 FUN_0001f358(void)

{
  __android_log_print(5,DAT_0001f370 + 0x1f366,DAT_0001f374 + 0x1f368,DAT_0001f378 + 0x1f36a);
  return 0;
}


// ==== 0001f37c  FUN_0001f37c  size=24

undefined4 FUN_0001f37c(void)

{
  __android_log_print(5,DAT_0001f394 + 0x1f38a,DAT_0001f398 + 0x1f38c,DAT_0001f39c + 0x1f38e);
  return 0;
}


// ==== 0001f3a0  FUN_0001f3a0  size=24

undefined4 FUN_0001f3a0(void)

{
  __android_log_print(5,DAT_0001f3b8 + 0x1f3ae,DAT_0001f3bc + 0x1f3b0,DAT_0001f3c0 + 0x1f3b2);
  return 0;
}


// ==== 0001f3c4  FUN_0001f3c4  size=24

undefined4 FUN_0001f3c4(void)

{
  __android_log_print(5,DAT_0001f3dc + 0x1f3d2,DAT_0001f3e0 + 0x1f3d4,DAT_0001f3e4 + 0x1f3d6);
  return 0;
}


// ==== 0001f3e8  FUN_0001f3e8  size=24

undefined4 FUN_0001f3e8(void)

{
  __android_log_print(5,DAT_0001f400 + 0x1f3f6,DAT_0001f404 + 0x1f3f8,DAT_0001f408 + 0x1f3fa);
  return 0;
}


// ==== 0001f40c  FUN_0001f40c  size=24

undefined4 FUN_0001f40c(void)

{
  __android_log_print(5,DAT_0001f424 + 0x1f41a,DAT_0001f428 + 0x1f41c,DAT_0001f42c + 0x1f41e);
  return 0;
}


// ==== 0001f430  FUN_0001f430  size=24

undefined4 FUN_0001f430(void)

{
  __android_log_print(5,DAT_0001f448 + 0x1f43e,DAT_0001f44c + 0x1f440,DAT_0001f450 + 0x1f442);
  return 0;
}


// ==== 0001f454  FUN_0001f454  size=24

undefined4 FUN_0001f454(void)

{
  __android_log_print(5,DAT_0001f46c + 0x1f462,DAT_0001f470 + 0x1f464,DAT_0001f474 + 0x1f466);
  return 0;
}


// ==== 0001f478  FUN_0001f478  size=24

undefined4 FUN_0001f478(void)

{
  __android_log_print(5,DAT_0001f490 + 0x1f486,DAT_0001f494 + 0x1f488,DAT_0001f498 + 0x1f48a);
  return 0;
}


// ==== 0001f49c  FUN_0001f49c  size=24

undefined4 FUN_0001f49c(void)

{
  __android_log_print(5,DAT_0001f4b4 + 0x1f4aa,DAT_0001f4b8 + 0x1f4ac,DAT_0001f4bc + 0x1f4ae);
  return 0;
}


// ==== 0001f4c0  FUN_0001f4c0  size=24

undefined4 FUN_0001f4c0(void)

{
  __android_log_print(5,DAT_0001f4d8 + 0x1f4ce,DAT_0001f4dc + 0x1f4d0,DAT_0001f4e0 + 0x1f4d2);
  return 0;
}


// ==== 0001f4e4  FUN_0001f4e4  size=24

undefined4 FUN_0001f4e4(void)

{
  __android_log_print(5,DAT_0001f4fc + 0x1f4f2,DAT_0001f500 + 0x1f4f4,DAT_0001f504 + 0x1f4f6);
  return 0;
}


// ==== 0001f508  FUN_0001f508  size=24

undefined4 FUN_0001f508(void)

{
  __android_log_print(5,DAT_0001f520 + 0x1f516,DAT_0001f524 + 0x1f518,DAT_0001f528 + 0x1f51a);
  return 0;
}


// ==== 0001f52c  FUN_0001f52c  size=24

undefined4 FUN_0001f52c(void)

{
  __android_log_print(5,DAT_0001f544 + 0x1f53a,DAT_0001f548 + 0x1f53c,DAT_0001f54c + 0x1f53e);
  return 0;
}


// ==== 0001f550  FUN_0001f550  size=24

undefined4 FUN_0001f550(void)

{
  __android_log_print(5,DAT_0001f568 + 0x1f55e,DAT_0001f56c + 0x1f560,DAT_0001f570 + 0x1f562);
  return 0;
}


// ==== 0001f574  FUN_0001f574  size=24

undefined4 FUN_0001f574(void)

{
  __android_log_print(5,DAT_0001f58c + 0x1f582,DAT_0001f590 + 0x1f584,DAT_0001f594 + 0x1f586);
  return 0;
}


// ==== 0001f598  FUN_0001f598  size=24

undefined4 FUN_0001f598(void)

{
  __android_log_print(5,DAT_0001f5b0 + 0x1f5a6,DAT_0001f5b4 + 0x1f5a8,DAT_0001f5b8 + 0x1f5aa);
  return 0;
}


// ==== 0001f5bc  FUN_0001f5bc  size=24

undefined4 FUN_0001f5bc(void)

{
  __android_log_print(5,DAT_0001f5d4 + 0x1f5ca,DAT_0001f5d8 + 0x1f5cc,DAT_0001f5dc + 0x1f5ce);
  return 0;
}


// ==== 0001f5e0  FUN_0001f5e0  size=24

undefined4 FUN_0001f5e0(void)

{
  __android_log_print(5,DAT_0001f5f8 + 0x1f5ee,DAT_0001f5fc + 0x1f5f0,DAT_0001f600 + 0x1f5f2);
  return 0;
}


// ==== 0001f604  FUN_0001f604  size=24

undefined4 FUN_0001f604(void)

{
  __android_log_print(5,DAT_0001f61c + 0x1f612,DAT_0001f620 + 0x1f614,DAT_0001f624 + 0x1f616);
  return 0;
}


// ==== 0001f628  FUN_0001f628  size=24

undefined4 FUN_0001f628(void)

{
  __android_log_print(5,DAT_0001f640 + 0x1f636,DAT_0001f644 + 0x1f638,DAT_0001f648 + 0x1f63a);
  return 0;
}


// ==== 0001f64c  FUN_0001f64c  size=24

undefined4 FUN_0001f64c(void)

{
  __android_log_print(5,DAT_0001f664 + 0x1f65a,DAT_0001f668 + 0x1f65c,DAT_0001f66c + 0x1f65e);
  return 0;
}


// ==== 0001f670  FUN_0001f670  size=24

undefined4 FUN_0001f670(void)

{
  __android_log_print(5,DAT_0001f688 + 0x1f67e,DAT_0001f68c + 0x1f680,DAT_0001f690 + 0x1f682);
  return 0;
}


// ==== 0001f694  FUN_0001f694  size=24

undefined4 FUN_0001f694(void)

{
  __android_log_print(5,DAT_0001f6ac + 0x1f6a2,DAT_0001f6b0 + 0x1f6a4,DAT_0001f6b4 + 0x1f6a6);
  return 0;
}


// ==== 0001f6b8  FUN_0001f6b8  size=24

undefined4 FUN_0001f6b8(void)

{
  __android_log_print(5,DAT_0001f6d0 + 0x1f6c6,DAT_0001f6d4 + 0x1f6c8,DAT_0001f6d8 + 0x1f6ca);
  return 0;
}


// ==== 0001f6dc  FUN_0001f6dc  size=24

undefined4 FUN_0001f6dc(void)

{
  __android_log_print(5,DAT_0001f6f4 + 0x1f6ea,DAT_0001f6f8 + 0x1f6ec,DAT_0001f6fc + 0x1f6ee);
  return 0;
}


// ==== 0001f700  FUN_0001f700  size=24

undefined4 FUN_0001f700(void)

{
  __android_log_print(5,DAT_0001f718 + 0x1f70e,DAT_0001f71c + 0x1f710,DAT_0001f720 + 0x1f712);
  return 0;
}


// ==== 0001f724  FUN_0001f724  size=24

undefined4 FUN_0001f724(void)

{
  __android_log_print(5,DAT_0001f73c + 0x1f732,DAT_0001f740 + 0x1f734,DAT_0001f744 + 0x1f736);
  return 0;
}


// ==== 0001f748  FUN_0001f748  size=24

undefined4 FUN_0001f748(void)

{
  __android_log_print(5,DAT_0001f760 + 0x1f756,DAT_0001f764 + 0x1f758,DAT_0001f768 + 0x1f75a);
  return 0;
}


// ==== 0001f76c  FUN_0001f76c  size=24

undefined4 FUN_0001f76c(void)

{
  __android_log_print(5,DAT_0001f784 + 0x1f77a,DAT_0001f788 + 0x1f77c,DAT_0001f78c + 0x1f77e);
  return 0;
}


// ==== 0001f790  FUN_0001f790  size=24

undefined4 FUN_0001f790(void)

{
  __android_log_print(5,DAT_0001f7a8 + 0x1f79e,DAT_0001f7ac + 0x1f7a0,DAT_0001f7b0 + 0x1f7a2);
  return 0;
}


// ==== 0001f7b4  FUN_0001f7b4  size=24

undefined4 FUN_0001f7b4(void)

{
  __android_log_print(5,DAT_0001f7cc + 0x1f7c2,DAT_0001f7d0 + 0x1f7c4,DAT_0001f7d4 + 0x1f7c6);
  return 0;
}


// ==== 0001f7d8  FUN_0001f7d8  size=24

undefined4 FUN_0001f7d8(void)

{
  __android_log_print(5,DAT_0001f7f0 + 0x1f7e6,DAT_0001f7f4 + 0x1f7e8,DAT_0001f7f8 + 0x1f7ea);
  return 0;
}


// ==== 0001f7fc  FUN_0001f7fc  size=24

undefined4 FUN_0001f7fc(void)

{
  __android_log_print(5,DAT_0001f814 + 0x1f80a,DAT_0001f818 + 0x1f80c,DAT_0001f81c + 0x1f80e);
  return 0;
}


// ==== 0001f840  FUN_0001f840  size=26

undefined8 FUN_0001f840(void)

{
  __android_log_print(5,DAT_0001f85c + 0x1f84e,DAT_0001f860 + 0x1f850,DAT_0001f864 + 0x1f852);
  return 0;
}


// ==== 0001f908  FUN_0001f908  size=26

undefined8 FUN_0001f908(void)

{
  __android_log_print(5,DAT_0001f924 + 0x1f916,DAT_0001f928 + 0x1f918,DAT_0001f92c + 0x1f91a);
  return 0;
}


// ==== 0001f930  FUN_0001f930  size=30

undefined8 FUN_0001f930(void)

{
  __android_log_print(5,DAT_0001f950 + 0x1f93e,DAT_0001f954 + 0x1f940,DAT_0001f958 + 0x1f942);
  return 0xffffffffffffffff;
}


// ==== 0001f97c  FUN_0001f97c  size=24

undefined4 FUN_0001f97c(void)

{
  __android_log_print(5,DAT_0001f994 + 0x1f98a,DAT_0001f998 + 0x1f98c,DAT_0001f99c + 0x1f98e);
  return 0;
}


// ==== 0001f9a0  FUN_0001f9a0  size=24

undefined4 FUN_0001f9a0(void)

{
  __android_log_print(5,DAT_0001f9b8 + 0x1f9ae,DAT_0001f9bc + 0x1f9b0,DAT_0001f9c0 + 0x1f9b2);
  return 0;
}


// ==== 0001f9c4  FUN_0001f9c4  size=26

undefined8 FUN_0001f9c4(void)

{
  __android_log_print(5,DAT_0001f9e0 + 0x1f9d2,DAT_0001f9e4 + 0x1f9d4,DAT_0001f9e8 + 0x1f9d6);
  return 0;
}


// ==== 0001f9ec  FUN_0001f9ec  size=26

undefined8 FUN_0001f9ec(void)

{
  __android_log_print(5,DAT_0001fa08 + 0x1f9fa,DAT_0001fa0c + 0x1f9fc,DAT_0001fa10 + 0x1f9fe);
  return 0;
}


// ==== 0001fa34  FUN_0001fa34  size=206

int FUN_0001fa34(void)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  pbVar3 = *(byte **)(DAT_0001fb10 + 0x1fa3e);
  DataMemoryBarrier(0x1b);
  puVar6 = (undefined4 *)(DAT_0001fb14 + 0x1fa4a);
  if (((*pbVar3 & 1) == 0) && (iVar1 = __cxa_guard_acquire(pbVar3), iVar1 != 0)) {
    uVar2 = dlsym(0xffffffff,DAT_0001fb18 + 0x1faf0);
    *(undefined4 *)*puVar6 = uVar2;
    __cxa_guard_release(pbVar3);
  }
  piVar4 = (int *)*puVar6;
  if (*piVar4 != 0) {
    __android_log_print(4,DAT_0001fb1c + 0x1fa56,DAT_0001fb20 + 0x1fa60,DAT_0001fb24 + 0x1fa62);
    iVar1 = (*(code *)*piVar4)(DAT_0001fb28 + 0x1fa6c);
    iVar5 = 0;
    if (iVar1 != 0) {
      iVar5 = android_dlopen_ext(DAT_0001fb2c + 0x1fa80,0x1002);
      if (iVar5 == 0) {
        __android_log_print(5,DAT_0001fb30 + 0x1faa2,DAT_0001fb3c + 0x1fad6,DAT_0001fb40 + 0x1fad8);
        return 0;
      }
      __android_log_print(4,DAT_0001fb30 + 0x1faa2,DAT_0001fb34 + 0x1faac,DAT_0001fb38 + 0x1faae);
    }
    return iVar5;
  }
  __android_log_print(4,DAT_0001fb1c + 0x1fa56,DAT_0001fb44 + 0x1fac0,DAT_0001fb48 + 0x1fac2);
  return 0;
}


// ==== 0001fb4c  FUN_0001fb4c  size=306

/* WARNING: Control flow encountered bad instruction data */

void FUN_0001fb4c(int param_1,char *param_2,char *param_3,__gnuc_va_list param_4)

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
  char acStack_320 [512];
  undefined1 auStack_120 [128];
  char local_a0 [128];
  int local_20;
  
  piVar8 = *(int **)(iRam0001fc74 + 0x1fb60);
  local_20 = *piVar8;
  sVar1 = strlen(param_2);
  sVar3 = sVar1;
  if (0 < (int)sVar1) {
    sVar3 = 1;
  }
  while (sVar4 = sVar1, 1 < (int)sVar4) {
    cVar7 = param_2[sVar4 - 1];
    sVar1 = sVar4 - 1;
    if ((cVar7 == '\\') || (cVar7 == '/')) goto LAB_0001fb96;
  }
  cVar7 = param_2[sVar3 - 1];
  sVar4 = sVar3;
  sVar1 = sVar3 - 1;
LAB_0001fb96:
  pcVar2 = local_a0;
  if (cVar7 == '\\' || cVar7 == '/') {
    sVar1 = sVar4;
  }
  iVar5 = 0;
  do {
    cVar7 = param_2[iVar5 + sVar1];
    if (cVar7 == '\0' || cVar7 == '.') goto LAB_0001fbb8;
    pcVar2[iVar5] = cVar7;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x7f);
  iVar5 = 0x7f;
LAB_0001fbb8:
  pcVar2[iVar5] = '\0';
  uVar6 = **(undefined4 **)(iRam0001fc78 + 0x1fbc2);
  FUN_0001fc8c(auStack_120,0x80,*(undefined4 **)(iRam0001fc78 + 0x1fbc2),iRam0001fc7c + 0x1fbc6);
  iVar5 = vsnprintf((char *)0x0,0,param_3,param_4);
  if (param_1 == 6) {
    vsnprintf(acStack_320,0x200,param_3,param_4);
    __android_log_assert
              (DAT_0001fc84 + 0x1fc6e,auStack_120,DAT_0001fc88 + 0x1fc70,acStack_320,uVar6,pcVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar5 < 0x200) {
    __android_log_vprint(param_1,auStack_120,param_3,param_4);
  }
  else {
    pcVar2 = (char *)malloc(iVar5 + 1U);
    if (pcVar2 == (char *)0x0) {
      FUN_0001fc8c(0,0xffffffff,extraout_r2,DAT_0001fc80 + 0x1fc30);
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


// ==== 0001fc8c  FUN_0001fc8c  size=28

void FUN_0001fc8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __vsnprintf_chk(param_1,0x80,0,param_2,param_4,&stack0x00000000);
  return;
}


// ==== 0001fca8  FUN_0001fca8  size=36

void FUN_0001fca8(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_0001fb4c(4,param_1,param_2,&local_8);
  return;
}


// ==== 0001fccc  FUN_0001fccc  size=36

void FUN_0001fccc(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_0001fb4c(6,param_1,param_2,&local_8);
  return;
}


// ==== 0001fd00  FUN_0001fd00  size=20

void FUN_0001fd00(void *param_1,size_t param_2)

{
  (*DAT_00021a60)(param_1,0,param_2);
  return;
}


// ==== 0001fd08  FUN_0001fd08  size=16

void FUN_0001fd08(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_0001fd18(param_1,param_2,&local_8);
  return;
}


// ==== 0001fd18  FUN_0001fd18  size=76

uint FUN_0001fd18(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x0001fd48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_0001fefd + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}


