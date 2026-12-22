// module-infra part 8 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00cedb04  FUN_00cedb04  [none]
//   00cedb1c  FUN_00cedb1c  [none]
//   00cedcbc  FUN_00cedcbc  [none]
//   00cee0cc  FUN_00cee0cc  [none]
//   00cee194  FUN_00cee194  [none]
//   00d0e4a8  FUN_00d0e4a8  [none]
//   00d0f754  FUN_00d0f754  [none]
//   00d1dcc0  FUN_00d1dcc0  [none]
//   00dd6c60  FUN_00dd6c60  [none]
//   00dd6c8c  FUN_00dd6c8c  [none]
//   00dd6c94  FUN_00dd6c94  [none]
//   00dd95e8  FUN_00dd95e8  [none]
//   00dd9614  FUN_00dd9614  [none]
//   00dda3d4  FUN_00dda3d4  [none]
//   00dda400  FUN_00dda400  [none]
//   00ddb1c0  FUN_00ddb1c0  [none]
//   00ddb1ec  FUN_00ddb1ec  [none]
//   00ddbfac  FUN_00ddbfac  [none]
//   00ddbfd8  FUN_00ddbfd8  [none]
//   00ddcd98  FUN_00ddcd98  [none]
//   00ddcdc4  FUN_00ddcdc4  [none]
//   00dddb84  FUN_00dddb84  [none]
//   00dddbb0  FUN_00dddbb0  [none]
//   00dde970  FUN_00dde970  [none]
//   00dde99c  FUN_00dde99c  [none]
//   00ddf75c  FUN_00ddf75c  [none]
//   00ddf788  FUN_00ddf788  [none]
//   00de0548  FUN_00de0548  [none]
//   00de0574  FUN_00de0574  [none]
//   00de1334  FUN_00de1334  [none]
//   00de2210  FUN_00de2210  [none]
//   00de337c  FUN_00de337c  [none]
//   00de3cd4  FUN_00de3cd4  [none]
//   00e32dd4  FUN_00e32dd4  [none]

// ==== 00cedb04  FUN_00cedb04  size=24

void FUN_00cedb04(void *param_1)

{
  FUN_00ced18c();
  free(param_1);
  return;
}


// ==== 00cedb1c  FUN_00cedb1c  size=416

void FUN_00cedb1c(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *__ptr;
  long *plVar3;
  code *pcVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  void *pvVar8;
  
  *param_1 = (long)(PTR_DAT_0199ebb8 + 0x10);
  puVar1 = (undefined8 *)param_1[0x1b];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar5 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar5;
  }
  pvVar5 = (void *)param_1[0x19];
  param_1[0x19] = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar1 = (undefined8 *)param_1[0x15];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar5 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar5;
  }
  pvVar5 = (void *)param_1[0x13];
  param_1[0x13] = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0xf];
  if (pvVar5 != (void *)0x0) {
    pvVar8 = (void *)param_1[0x10];
    __ptr = pvVar5;
    if (pvVar8 != pvVar5) {
      do {
        plVar6 = *(long **)((long)pvVar8 + -8);
        pvVar8 = (void *)((long)pvVar8 + -0x10);
        if ((plVar6 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_01910a4c(plVar6);
        }
      } while (pvVar5 != pvVar8);
      __ptr = (void *)param_1[0xf];
    }
    param_1[0x10] = (long)pvVar5;
    free(__ptr);
  }
  puVar1 = (undefined8 *)param_1[0xc];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar5 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar5;
  }
  pvVar5 = (void *)param_1[10];
  param_1[10] = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar1 = (undefined8 *)param_1[7];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar5 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar5;
  }
  pvVar5 = (void *)param_1[5];
  param_1[5] = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  plVar6 = (long *)param_1[1];
  if (plVar6 == (long *)0x0) {
    return;
  }
  plVar7 = (long *)param_1[2];
  plVar3 = plVar6;
  if (plVar7 != plVar6) {
    do {
      plVar3 = (long *)plVar7[-2];
      plVar7 = plVar7 + -6;
      if (plVar7 == plVar3) {
        pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_00cedc68:
        (*pcVar4)();
      }
      else if (plVar3 != (long *)0x0) {
        pcVar4 = *(code **)(*plVar3 + 0x28);
        goto LAB_00cedc68;
      }
    } while (plVar6 != plVar7);
    plVar3 = (long *)param_1[1];
  }
  param_1[2] = (long)plVar6;
  free(plVar3);
  return;
}


// ==== 00cedcbc  FUN_00cedcbc  size=24

void FUN_00cedcbc(void *param_1)

{
  FUN_00cedb1c();
  free(param_1);
  return;
}


// ==== 00cee0cc  FUN_00cee0cc  size=200

undefined8 FUN_00cee0cc(undefined8 *param_1)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = param_1[4];
  param_1[4] = lVar2 + -0x10;
  if (*(long *)(lVar2 + -0x10) != 0) {
    FUN_018f9c4c(*(undefined8 *)*param_1,10);
    lVar2 = ((ulong)(param_1[4] - param_1[3]) >> 4) * (ulong)*(uint *)(param_1 + 8);
    if (lVar2 != 0) {
      uVar1 = *(undefined1 *)((long)param_1 + 0x3d);
      puVar3 = (undefined8 *)*param_1;
      do {
        FUN_018f9c4c(*puVar3,uVar1);
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
  }
  FUN_018f9c4c(*(undefined8 *)*param_1,0x7d);
  if (param_1[4] == param_1[3]) {
    FUN_018f7564(*(undefined8 *)*param_1);
    if (param_1[4] != param_1[3]) {
      return 1;
    }
  }
  else if (param_1[4] != param_1[3]) {
    return 1;
  }
  FUN_018f7564(*(undefined8 *)*param_1);
  return 1;
}


// ==== 00cee194  FUN_00cee194  size=208

undefined8 FUN_00cee194(undefined8 *param_1)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = param_1[4];
  param_1[4] = lVar2 + -0x10;
  if ((*(long *)(lVar2 + -0x10) != 0) && ((*(byte *)((long)param_1 + 0x44) & 1) == 0)) {
    FUN_018f9c4c(*(undefined8 *)*param_1,10);
    lVar2 = ((ulong)(param_1[4] - param_1[3]) >> 4) * (ulong)*(uint *)(param_1 + 8);
    if (lVar2 != 0) {
      uVar1 = *(undefined1 *)((long)param_1 + 0x3d);
      puVar3 = (undefined8 *)*param_1;
      do {
        FUN_018f9c4c(*puVar3,uVar1);
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
  }
  FUN_018f9c4c(*(undefined8 *)*param_1,0x5d);
  if (param_1[4] == param_1[3]) {
    FUN_018f7564(*(undefined8 *)*param_1);
    if (param_1[4] != param_1[3]) {
      return 1;
    }
  }
  else if (param_1[4] != param_1[3]) {
    return 1;
  }
  FUN_018f7564(*(undefined8 *)*param_1);
  return 1;
}


// ==== 00d0e4a8  FUN_00d0e4a8  size=116

void FUN_00d0e4a8(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x90);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  *(undefined8 *)((long)puVar1 + 0x16) = 0;
  puVar1[4] = 0;
  *(undefined8 *)((long)puVar1 + 0x26) = 0;
  puVar1[6] = 0;
  *(undefined8 *)((long)puVar1 + 0x36) = 0;
  puVar1[8] = 0;
  *(undefined8 *)((long)puVar1 + 0x46) = 0;
  *(undefined8 *)((long)puVar1 + 0x56) = 0;
  puVar1[10] = 0;
  *(undefined8 *)((long)puVar1 + 0x66) = 0;
  puVar1[0xc] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  *(undefined2 *)((long)puVar1 + 0x1e) = 0x101;
  *(undefined2 *)((long)puVar1 + 0x2e) = 0x101;
  *(undefined2 *)((long)puVar1 + 0x3e) = 0x101;
  *(undefined2 *)((long)puVar1 + 0x4e) = 0x101;
  *(undefined2 *)((long)puVar1 + 0x5e) = 0x101;
  *(undefined2 *)((long)puVar1 + 0x6e) = 0x101;
  *param_1 = puVar1;
  return;
}


// ==== 00d0f754  FUN_00d0f754  size=64

void FUN_00d0f754(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  
  plVar3 = (long *)FUN_0068b3fc(0x10);
  puVar2 = PTR_DAT_0199ee68;
  uVar1 = *(undefined4 *)(param_3 + 4);
  *param_1 = plVar3;
  *(undefined4 *)(plVar3 + 1) = uVar1;
  *plVar3 = (long)(puVar2 + 0x10);
  return;
}


// ==== 00d1dcc0  FUN_00d1dcc0  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d1dcc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00d1dd3c to 00d1dd67 has its CatchHandler @ 00d1ddac */
  local_140 = param_1;
  local_130 = param_2;
  local_120 = param_3;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_6,param_7,0xaaa,&local_140,0);
  thunk_FUN_01849690(param_5,*param_4,param_4[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dd6c60  FUN_00dd6c60  size=44

undefined8 FUN_00dd6c60(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a0170,0);
    return uVar1;
  }
  return 0;
}


// ==== 00dd6c8c  FUN_00dd6c8c  size=8

undefined8 FUN_00dd6c8c(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}


// ==== 00dd6c94  FUN_00dd6c94  size=148

void FUN_00dd6c94(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = *param_3;
  plVar2 = (long *)param_3[1];
  if (plVar2 == (long *)0x0) {
    *param_1 = lVar3;
    param_1[1] = 0;
  }
  else {
    plVar1 = plVar2 + 1;
    FUN_0192a820(1,plVar1);
    if (lVar3 == 0) {
      plVar4 = (long *)0x0;
    }
    else {
      FUN_0192a820(1,plVar1);
      plVar4 = plVar2;
    }
    *param_1 = lVar3;
    param_1[1] = (long)plVar4;
    lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1);
    if (lVar3 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return;
    }
  }
  return;
}


// ==== 00dd95e8  FUN_00dd95e8  size=44

undefined8 FUN_00dd95e8(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a0428,0);
    return uVar1;
  }
  return 0;
}


// ==== 00dd9614  FUN_00dd9614  size=2940

void FUN_00dd9614(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a0668;
  *param_1 = (long)(PTR_DAT_019a1b68 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00dd96a0 to 00dd96b7 has its CatchHandler @ 00dda1d0 */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00dd96ec to 00dd96f3 has its CatchHandler @ 00dda1bc */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00dd96f8 to 00dd9703 has its CatchHandler @ 00dda1a0 */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00dd9770 to 00dd9777 has its CatchHandler @ 00dda190 */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00dd9780 to 00dd9787 has its CatchHandler @ 00dda198 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00dd97ec;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00dd97ec:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00dd9844 to 00dd989f has its CatchHandler @ 00dda214 */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00dd993c to 00dd9953 has its CatchHandler @ 00dda224 */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00dd9a88:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00dd9afc to 00dd9b07 has its CatchHandler @ 00dda22c */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00dd9b14 to 00dd9b2f has its CatchHandler @ 00dda230 */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00dd9b5c to 00dd9b73 has its CatchHandler @ 00dda228 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00dd9b8c;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00dd9a80;
      }
joined_r0x00dd9960:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00dd99a4 to 00dd99af has its CatchHandler @ 00dda234 */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00dd99bc to 00dd99ef has its CatchHandler @ 00dda274 */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00dd9a5c;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00dd9a5c:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00dd9e5c to 00dd9e67 has its CatchHandler @ 00dda21c */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00dd9e68 to 00dd9e73 has its CatchHandler @ 00dda220 */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00dd9e94 to 00dd9f0f has its CatchHandler @ 00dda238 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00dd9b8c:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00dd9b9c to 00dd9bb7 has its CatchHandler @ 00dda2a4 */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00dd9be0 to 00dd9bfb has its CatchHandler @ 00dda2a0 */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00dd9c1c to 00dd9c27 has its CatchHandler @ 00dda27c */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00dd9c30 to 00dd9c37 has its CatchHandler @ 00dda280 */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00dd9c38 to 00dd9c43 has its CatchHandler @ 00dda278 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00dd9cd8:
        if (plVar14 == (long *)0x0) goto LAB_00dd9cc4;
LAB_00dd9ce0:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00dd9cf4;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00dd9cd8;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00dd9ce0;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00dd9ce0;
LAB_00dd9cc4:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00dd9cf4:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00dd9d10 to 00dd9d47 has its CatchHandler @ 00dda23c */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00dd9a80:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00dd9960;
  goto LAB_00dd9a88;
}


// ==== 00dda3d4  FUN_00dda3d4  size=44

undefined8 FUN_00dda3d4(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a0668,0);
    return uVar1;
  }
  return 0;
}


// ==== 00dda400  FUN_00dda400  size=2940

void FUN_00dda400(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a08b8;
  *param_1 = (long)(PTR_DAT_019a1b70 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00dda48c to 00dda4a3 has its CatchHandler @ 00ddafbc */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00dda4d8 to 00dda4df has its CatchHandler @ 00ddafa8 */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00dda4e4 to 00dda4ef has its CatchHandler @ 00ddaf8c */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00dda55c to 00dda563 has its CatchHandler @ 00ddaf7c */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00dda56c to 00dda573 has its CatchHandler @ 00ddaf84 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00dda5d8;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00dda5d8:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00dda630 to 00dda68b has its CatchHandler @ 00ddb000 */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00dda728 to 00dda73f has its CatchHandler @ 00ddb010 */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00dda874:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00dda8e8 to 00dda8f3 has its CatchHandler @ 00ddb018 */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00dda900 to 00dda91b has its CatchHandler @ 00ddb01c */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00dda948 to 00dda95f has its CatchHandler @ 00ddb014 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00dda978;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00dda86c;
      }
joined_r0x00dda74c:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00dda790 to 00dda79b has its CatchHandler @ 00ddb020 */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00dda7a8 to 00dda7db has its CatchHandler @ 00ddb060 */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00dda848;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00dda848:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00ddac48 to 00ddac53 has its CatchHandler @ 00ddb008 */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00ddac54 to 00ddac5f has its CatchHandler @ 00ddb00c */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00ddac80 to 00ddacfb has its CatchHandler @ 00ddb024 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00dda978:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00dda988 to 00dda9a3 has its CatchHandler @ 00ddb090 */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00dda9cc to 00dda9e7 has its CatchHandler @ 00ddb08c */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00ddaa08 to 00ddaa13 has its CatchHandler @ 00ddb068 */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00ddaa1c to 00ddaa23 has its CatchHandler @ 00ddb06c */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00ddaa24 to 00ddaa2f has its CatchHandler @ 00ddb064 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00ddaac4:
        if (plVar14 == (long *)0x0) goto LAB_00ddaab0;
LAB_00ddaacc:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00ddaae0;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00ddaac4;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00ddaacc;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00ddaacc;
LAB_00ddaab0:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00ddaae0:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00ddaafc to 00ddab33 has its CatchHandler @ 00ddb028 */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00dda86c:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00dda74c;
  goto LAB_00dda874;
}


// ==== 00ddb1c0  FUN_00ddb1c0  size=44

undefined8 FUN_00ddb1c0(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a08b8,0);
    return uVar1;
  }
  return 0;
}


// ==== 00ddb1ec  FUN_00ddb1ec  size=2940

void FUN_00ddb1ec(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a0af8;
  *param_1 = (long)(PTR_DAT_019a1b78 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00ddb278 to 00ddb28f has its CatchHandler @ 00ddbda8 */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00ddb2c4 to 00ddb2cb has its CatchHandler @ 00ddbd94 */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00ddb2d0 to 00ddb2db has its CatchHandler @ 00ddbd78 */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00ddb348 to 00ddb34f has its CatchHandler @ 00ddbd68 */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00ddb358 to 00ddb35f has its CatchHandler @ 00ddbd70 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00ddb3c4;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00ddb3c4:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00ddb41c to 00ddb477 has its CatchHandler @ 00ddbdec */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00ddb514 to 00ddb52b has its CatchHandler @ 00ddbdfc */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00ddb660:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00ddb6d4 to 00ddb6df has its CatchHandler @ 00ddbe04 */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00ddb6ec to 00ddb707 has its CatchHandler @ 00ddbe08 */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00ddb734 to 00ddb74b has its CatchHandler @ 00ddbe00 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00ddb764;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00ddb658;
      }
joined_r0x00ddb538:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00ddb57c to 00ddb587 has its CatchHandler @ 00ddbe0c */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00ddb594 to 00ddb5c7 has its CatchHandler @ 00ddbe4c */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00ddb634;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00ddb634:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00ddba34 to 00ddba3f has its CatchHandler @ 00ddbdf4 */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00ddba40 to 00ddba4b has its CatchHandler @ 00ddbdf8 */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00ddba6c to 00ddbae7 has its CatchHandler @ 00ddbe10 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00ddb764:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddb774 to 00ddb78f has its CatchHandler @ 00ddbe7c */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddb7b8 to 00ddb7d3 has its CatchHandler @ 00ddbe78 */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00ddb7f4 to 00ddb7ff has its CatchHandler @ 00ddbe54 */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00ddb808 to 00ddb80f has its CatchHandler @ 00ddbe58 */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00ddb810 to 00ddb81b has its CatchHandler @ 00ddbe50 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00ddb8b0:
        if (plVar14 == (long *)0x0) goto LAB_00ddb89c;
LAB_00ddb8b8:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00ddb8cc;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00ddb8b0;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00ddb8b8;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00ddb8b8;
LAB_00ddb89c:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00ddb8cc:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00ddb8e8 to 00ddb91f has its CatchHandler @ 00ddbe14 */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00ddb658:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00ddb538;
  goto LAB_00ddb660;
}


// ==== 00ddbfac  FUN_00ddbfac  size=44

undefined8 FUN_00ddbfac(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a0af8,0);
    return uVar1;
  }
  return 0;
}


// ==== 00ddbfd8  FUN_00ddbfd8  size=2940

void FUN_00ddbfd8(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a0d40;
  *param_1 = (long)(PTR_DAT_019a1b80 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00ddc064 to 00ddc07b has its CatchHandler @ 00ddcb94 */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00ddc0b0 to 00ddc0b7 has its CatchHandler @ 00ddcb80 */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00ddc0bc to 00ddc0c7 has its CatchHandler @ 00ddcb64 */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00ddc134 to 00ddc13b has its CatchHandler @ 00ddcb54 */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00ddc144 to 00ddc14b has its CatchHandler @ 00ddcb5c */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00ddc1b0;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00ddc1b0:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00ddc208 to 00ddc263 has its CatchHandler @ 00ddcbd8 */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00ddc300 to 00ddc317 has its CatchHandler @ 00ddcbe8 */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00ddc44c:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00ddc4c0 to 00ddc4cb has its CatchHandler @ 00ddcbf0 */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00ddc4d8 to 00ddc4f3 has its CatchHandler @ 00ddcbf4 */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00ddc520 to 00ddc537 has its CatchHandler @ 00ddcbec */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00ddc550;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00ddc444;
      }
joined_r0x00ddc324:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00ddc368 to 00ddc373 has its CatchHandler @ 00ddcbf8 */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00ddc380 to 00ddc3b3 has its CatchHandler @ 00ddcc38 */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00ddc420;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00ddc420:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00ddc820 to 00ddc82b has its CatchHandler @ 00ddcbe0 */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00ddc82c to 00ddc837 has its CatchHandler @ 00ddcbe4 */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00ddc858 to 00ddc8d3 has its CatchHandler @ 00ddcbfc */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00ddc550:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddc560 to 00ddc57b has its CatchHandler @ 00ddcc68 */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddc5a4 to 00ddc5bf has its CatchHandler @ 00ddcc64 */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00ddc5e0 to 00ddc5eb has its CatchHandler @ 00ddcc40 */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00ddc5f4 to 00ddc5fb has its CatchHandler @ 00ddcc44 */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00ddc5fc to 00ddc607 has its CatchHandler @ 00ddcc3c */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00ddc69c:
        if (plVar14 == (long *)0x0) goto LAB_00ddc688;
LAB_00ddc6a4:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00ddc6b8;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00ddc69c;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00ddc6a4;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00ddc6a4;
LAB_00ddc688:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00ddc6b8:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00ddc6d4 to 00ddc70b has its CatchHandler @ 00ddcc00 */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00ddc444:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00ddc324;
  goto LAB_00ddc44c;
}


// ==== 00ddcd98  FUN_00ddcd98  size=44

undefined8 FUN_00ddcd98(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a0d40,0);
    return uVar1;
  }
  return 0;
}


// ==== 00ddcdc4  FUN_00ddcdc4  size=2940

void FUN_00ddcdc4(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a0f90;
  *param_1 = (long)(PTR_DAT_019a1b88 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00ddce50 to 00ddce67 has its CatchHandler @ 00ddd980 */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00ddce9c to 00ddcea3 has its CatchHandler @ 00ddd96c */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00ddcea8 to 00ddceb3 has its CatchHandler @ 00ddd950 */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00ddcf20 to 00ddcf27 has its CatchHandler @ 00ddd940 */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00ddcf30 to 00ddcf37 has its CatchHandler @ 00ddd948 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00ddcf9c;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00ddcf9c:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00ddcff4 to 00ddd04f has its CatchHandler @ 00ddd9c4 */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00ddd0ec to 00ddd103 has its CatchHandler @ 00ddd9d4 */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00ddd238:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00ddd2ac to 00ddd2b7 has its CatchHandler @ 00ddd9dc */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00ddd2c4 to 00ddd2df has its CatchHandler @ 00ddd9e0 */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00ddd30c to 00ddd323 has its CatchHandler @ 00ddd9d8 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00ddd33c;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00ddd230;
      }
joined_r0x00ddd110:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00ddd154 to 00ddd15f has its CatchHandler @ 00ddd9e4 */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00ddd16c to 00ddd19f has its CatchHandler @ 00ddda24 */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00ddd20c;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00ddd20c:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00ddd60c to 00ddd617 has its CatchHandler @ 00ddd9cc */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00ddd618 to 00ddd623 has its CatchHandler @ 00ddd9d0 */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00ddd644 to 00ddd6bf has its CatchHandler @ 00ddd9e8 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00ddd33c:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddd34c to 00ddd367 has its CatchHandler @ 00ddda54 */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddd390 to 00ddd3ab has its CatchHandler @ 00ddda50 */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00ddd3cc to 00ddd3d7 has its CatchHandler @ 00ddda2c */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00ddd3e0 to 00ddd3e7 has its CatchHandler @ 00ddda30 */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00ddd3e8 to 00ddd3f3 has its CatchHandler @ 00ddda28 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00ddd488:
        if (plVar14 == (long *)0x0) goto LAB_00ddd474;
LAB_00ddd490:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00ddd4a4;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00ddd488;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00ddd490;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00ddd490;
LAB_00ddd474:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00ddd4a4:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00ddd4c0 to 00ddd4f7 has its CatchHandler @ 00ddd9ec */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00ddd230:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00ddd110;
  goto LAB_00ddd238;
}


// ==== 00dddb84  FUN_00dddb84  size=44

undefined8 FUN_00dddb84(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a0f90,0);
    return uVar1;
  }
  return 0;
}


// ==== 00dddbb0  FUN_00dddbb0  size=2940

void FUN_00dddbb0(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a11d8;
  *param_1 = (long)(PTR_DAT_019a1b90 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00dddc3c to 00dddc53 has its CatchHandler @ 00dde76c */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00dddc88 to 00dddc8f has its CatchHandler @ 00dde758 */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00dddc94 to 00dddc9f has its CatchHandler @ 00dde73c */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00dddd0c to 00dddd13 has its CatchHandler @ 00dde72c */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00dddd1c to 00dddd23 has its CatchHandler @ 00dde734 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00dddd88;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00dddd88:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00dddde0 to 00ddde3b has its CatchHandler @ 00dde7b0 */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00ddded8 to 00dddeef has its CatchHandler @ 00dde7c0 */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00dde024:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00dde098 to 00dde0a3 has its CatchHandler @ 00dde7c8 */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00dde0b0 to 00dde0cb has its CatchHandler @ 00dde7cc */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00dde0f8 to 00dde10f has its CatchHandler @ 00dde7c4 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00dde128;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00dde01c;
      }
joined_r0x00dddefc:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00dddf40 to 00dddf4b has its CatchHandler @ 00dde7d0 */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00dddf58 to 00dddf8b has its CatchHandler @ 00dde810 */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00dddff8;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00dddff8:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00dde3f8 to 00dde403 has its CatchHandler @ 00dde7b8 */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00dde404 to 00dde40f has its CatchHandler @ 00dde7bc */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00dde430 to 00dde4ab has its CatchHandler @ 00dde7d4 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00dde128:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00dde138 to 00dde153 has its CatchHandler @ 00dde840 */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00dde17c to 00dde197 has its CatchHandler @ 00dde83c */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00dde1b8 to 00dde1c3 has its CatchHandler @ 00dde818 */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00dde1cc to 00dde1d3 has its CatchHandler @ 00dde81c */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00dde1d4 to 00dde1df has its CatchHandler @ 00dde814 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00dde274:
        if (plVar14 == (long *)0x0) goto LAB_00dde260;
LAB_00dde27c:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00dde290;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00dde274;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00dde27c;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00dde27c;
LAB_00dde260:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00dde290:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00dde2ac to 00dde2e3 has its CatchHandler @ 00dde7d8 */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00dde01c:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00dddefc;
  goto LAB_00dde024;
}


// ==== 00dde970  FUN_00dde970  size=44

undefined8 FUN_00dde970(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a11d8,0);
    return uVar1;
  }
  return 0;
}


// ==== 00dde99c  FUN_00dde99c  size=2940

void FUN_00dde99c(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a1428;
  *param_1 = (long)(PTR_DAT_019a1b98 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00ddea28 to 00ddea3f has its CatchHandler @ 00ddf558 */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00ddea74 to 00ddea7b has its CatchHandler @ 00ddf544 */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00ddea80 to 00ddea8b has its CatchHandler @ 00ddf528 */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00ddeaf8 to 00ddeaff has its CatchHandler @ 00ddf518 */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00ddeb08 to 00ddeb0f has its CatchHandler @ 00ddf520 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00ddeb74;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00ddeb74:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00ddebcc to 00ddec27 has its CatchHandler @ 00ddf59c */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00ddecc4 to 00ddecdb has its CatchHandler @ 00ddf5ac */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00ddee10:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00ddee84 to 00ddee8f has its CatchHandler @ 00ddf5b4 */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00ddee9c to 00ddeeb7 has its CatchHandler @ 00ddf5b8 */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00ddeee4 to 00ddeefb has its CatchHandler @ 00ddf5b0 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00ddef14;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00ddee08;
      }
joined_r0x00ddece8:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00dded2c to 00dded37 has its CatchHandler @ 00ddf5bc */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00dded44 to 00dded77 has its CatchHandler @ 00ddf5fc */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00ddede4;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00ddede4:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00ddf1e4 to 00ddf1ef has its CatchHandler @ 00ddf5a4 */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00ddf1f0 to 00ddf1fb has its CatchHandler @ 00ddf5a8 */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00ddf21c to 00ddf297 has its CatchHandler @ 00ddf5c0 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00ddef14:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddef24 to 00ddef3f has its CatchHandler @ 00ddf62c */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddef68 to 00ddef83 has its CatchHandler @ 00ddf628 */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00ddefa4 to 00ddefaf has its CatchHandler @ 00ddf604 */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00ddefb8 to 00ddefbf has its CatchHandler @ 00ddf608 */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00ddefc0 to 00ddefcb has its CatchHandler @ 00ddf600 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00ddf060:
        if (plVar14 == (long *)0x0) goto LAB_00ddf04c;
LAB_00ddf068:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00ddf07c;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00ddf060;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00ddf068;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00ddf068;
LAB_00ddf04c:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00ddf07c:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00ddf098 to 00ddf0cf has its CatchHandler @ 00ddf5c4 */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00ddee08:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00ddece8;
  goto LAB_00ddee10;
}


// ==== 00ddf75c  FUN_00ddf75c  size=44

undefined8 FUN_00ddf75c(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a1428,0);
    return uVar1;
  }
  return 0;
}


// ==== 00ddf788  FUN_00ddf788  size=2940

void FUN_00ddf788(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a1660;
  *param_1 = (long)(PTR_DAT_019a1ba0 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00ddf814 to 00ddf82b has its CatchHandler @ 00de0344 */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00ddf860 to 00ddf867 has its CatchHandler @ 00de0330 */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00ddf86c to 00ddf877 has its CatchHandler @ 00de0314 */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00ddf8e4 to 00ddf8eb has its CatchHandler @ 00de0304 */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00ddf8f4 to 00ddf8fb has its CatchHandler @ 00de030c */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00ddf960;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00ddf960:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00ddf9b8 to 00ddfa13 has its CatchHandler @ 00de0388 */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00ddfab0 to 00ddfac7 has its CatchHandler @ 00de0398 */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00ddfbfc:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00ddfc70 to 00ddfc7b has its CatchHandler @ 00de03a0 */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00ddfc88 to 00ddfca3 has its CatchHandler @ 00de03a4 */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00ddfcd0 to 00ddfce7 has its CatchHandler @ 00de039c */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00ddfd00;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00ddfbf4;
      }
joined_r0x00ddfad4:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00ddfb18 to 00ddfb23 has its CatchHandler @ 00de03a8 */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00ddfb30 to 00ddfb63 has its CatchHandler @ 00de03e8 */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00ddfbd0;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00ddfbd0:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00ddffd0 to 00ddffdb has its CatchHandler @ 00de0390 */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00ddffdc to 00ddffe7 has its CatchHandler @ 00de0394 */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00de0008 to 00de0083 has its CatchHandler @ 00de03ac */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00ddfd00:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddfd10 to 00ddfd2b has its CatchHandler @ 00de0418 */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00ddfd54 to 00ddfd6f has its CatchHandler @ 00de0414 */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00ddfd90 to 00ddfd9b has its CatchHandler @ 00de03f0 */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00ddfda4 to 00ddfdab has its CatchHandler @ 00de03f4 */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00ddfdac to 00ddfdb7 has its CatchHandler @ 00de03ec */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00ddfe4c:
        if (plVar14 == (long *)0x0) goto LAB_00ddfe38;
LAB_00ddfe54:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00ddfe68;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00ddfe4c;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00ddfe54;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00ddfe54;
LAB_00ddfe38:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00ddfe68:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00ddfe84 to 00ddfebb has its CatchHandler @ 00de03b0 */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00ddfbf4:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00ddfad4;
  goto LAB_00ddfbfc;
}


// ==== 00de0548  FUN_00de0548  size=44

undefined8 FUN_00de0548(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a1660,0);
    return uVar1;
  }
  return 0;
}


// ==== 00de0574  FUN_00de0574  size=2940

void FUN_00de0574(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a18e0;
  *param_1 = (long)(PTR_DAT_019a1ba8 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00de0600 to 00de0617 has its CatchHandler @ 00de1130 */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00de064c to 00de0653 has its CatchHandler @ 00de111c */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00de0658 to 00de0663 has its CatchHandler @ 00de1100 */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00de06d0 to 00de06d7 has its CatchHandler @ 00de10f0 */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00de06e0 to 00de06e7 has its CatchHandler @ 00de10f8 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00de074c;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00de074c:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00de07a4 to 00de07ff has its CatchHandler @ 00de1174 */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00de089c to 00de08b3 has its CatchHandler @ 00de1184 */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00de09e8:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00de0a5c to 00de0a67 has its CatchHandler @ 00de118c */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00de0a74 to 00de0a8f has its CatchHandler @ 00de1190 */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00de0abc to 00de0ad3 has its CatchHandler @ 00de1188 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00de0aec;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00de09e0;
      }
joined_r0x00de08c0:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00de0904 to 00de090f has its CatchHandler @ 00de1194 */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00de091c to 00de094f has its CatchHandler @ 00de11d4 */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00de09bc;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00de09bc:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00de0dbc to 00de0dc7 has its CatchHandler @ 00de117c */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00de0dc8 to 00de0dd3 has its CatchHandler @ 00de1180 */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00de0df4 to 00de0e6f has its CatchHandler @ 00de1198 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00de0aec:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00de0afc to 00de0b17 has its CatchHandler @ 00de1204 */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00de0b40 to 00de0b5b has its CatchHandler @ 00de1200 */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00de0b7c to 00de0b87 has its CatchHandler @ 00de11dc */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00de0b90 to 00de0b97 has its CatchHandler @ 00de11e0 */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00de0b98 to 00de0ba3 has its CatchHandler @ 00de11d8 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00de0c38:
        if (plVar14 == (long *)0x0) goto LAB_00de0c24;
LAB_00de0c40:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00de0c54;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00de0c38;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00de0c40;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00de0c40;
LAB_00de0c24:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00de0c54:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00de0c70 to 00de0ca7 has its CatchHandler @ 00de119c */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00de09e0:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00de08c0;
  goto LAB_00de09e8;
}


// ==== 00de1334  FUN_00de1334  size=44

undefined8 FUN_00de1334(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_DAT_019a0150,PTR_PTR_019a18e0,0);
    return uVar1;
  }
  return 0;
}


// ==== 00de2210  FUN_00de2210  size=44

undefined8 FUN_00de2210(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_019224f4(param_2,PTR_PTR_019a1be0,PTR_PTR_019a1bd8,0);
    return uVar1;
  }
  return 0;
}


// ==== 00de337c  FUN_00de337c  size=84

void FUN_00de337c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 local_30;
  ulong uStack_28;
  
  uVar1 = FUN_0068b3fc(0x78);
  uStack_28 = (ulong)*(uint *)(PTR_DAT_01998c00 + 0x10) | 0x28000000000;
  local_30 = 0xa00000000;
                    /* try { // try from 00de33b4 to 00de33bb has its CatchHandler @ 00de33d0 */
  FUN_015c34f4(uVar1,&local_30);
  *param_1 = uVar1;
  return;
}


// ==== 00de3cd4  FUN_00de3cd4  size=44

void FUN_00de3cd4(undefined8 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_0068b3fc(0x28);
  puVar1 = PTR_DAT_019a1c50;
  *param_1 = plVar2;
  *plVar2 = (long)(puVar1 + 0x10);
  return;
}


// ==== 00e32dd4  FUN_00e32dd4  size=100

void FUN_00e32dd4(long param_1)

{
  ulong uVar1;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_0192a820(1,param_1 + 0x30);
  if (uVar1 < *(ulong *)(param_1 + 0x28)) {
    if (*(undefined8 **)(param_1 + 8) == (undefined8 *)0x0) {
      FUN_01765d8c(auStack_18);
    }
    else {
                    /* try { // try from 00e32e04 to 00e32e0b has its CatchHandler @ 00e32e38 */
      FUN_01766078(auStack_18,**(undefined8 **)(param_1 + 8));
    }
                    /* try { // try from 00e32e18 to 00e32e23 has its CatchHandler @ 00e32e3c */
    FUN_00e32e50(param_1,auStack_18);
    FUN_01765d9c(auStack_18);
  }
  return;
}


