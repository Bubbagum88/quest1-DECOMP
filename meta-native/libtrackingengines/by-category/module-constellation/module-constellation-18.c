// module-constellation part 18 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c95500  FUN_00c95500  [none]
//   00c956c0  FUN_00c956c0  [none]
//   00c95894  FUN_00c95894  [none]
//   00c95c38  FUN_00c95c38  [none]
//   00c95f40  FUN_00c95f40  [none]
//   00c96028  FUN_00c96028  [none]
//   00c96114  FUN_00c96114  [none]
//   00c96278  FUN_00c96278  [none]
//   00c96360  FUN_00c96360  [none]
//   00c96410  FUN_00c96410  [none]
//   00c966a0  FUN_00c966a0  [none]
//   00c968a8  FUN_00c968a8  [none]
//   00c96a38  FUN_00c96a38  [none]
//   00c96b58  FUN_00c96b58  [none]
//   00c96ce4  FUN_00c96ce4  [none]
//   00c96f38  FUN_00c96f38  [none]
//   00c97008  FUN_00c97008  [none]
//   00c970f8  FUN_00c970f8  [none]
//   00c9728c  FUN_00c9728c  [none]
//   00c97358  FUN_00c97358  [none]
//   00c973d4  FUN_00c973d4  [none]
//   00c97458  FUN_00c97458  [none]
//   00c9747c  FUN_00c9747c  [none]
//   00c9757c  FUN_00c9757c  [none]
//   00c97628  FUN_00c97628  [none]
//   00c976a4  FUN_00c976a4  [none]
//   00c97728  FUN_00c97728  [none]
//   00c97828  FUN_00c97828  [none]
//   00c97e88  FUN_00c97e88  [none]
//   00c98064  FUN_00c98064  [none]
//   00c98198  FUN_00c98198  [none]
//   00c984a4  FUN_00c984a4  [none]
//   00c985b0  FUN_00c985b0  [none]
//   00c98888  FUN_00c98888  [none]
//   00c98b80  FUN_00c98b80  [none]
//   00c98c60  FUN_00c98c60  [none]
//   00c98cf0  FUN_00c98cf0  [none]
//   00c98d7c  FUN_00c98d7c  [none]
//   00c9921c  FUN_00c9921c  [none]
//   00c995f0  FUN_00c995f0  [none]
//   00c99728  FUN_00c99728  [none]
//   00c99924  FUN_00c99924  [none]
//   00c999f0  FUN_00c999f0  [none]
//   00c99bf4  FUN_00c99bf4  [none]
//   00c99d04  FUN_00c99d04  [none]
//   00c99d48  FUN_00c99d48  [none]
//   00c9a118  FUN_00c9a118  [none]
//   00c9a388  FUN_00c9a388  [none]
//   00c9a3a0  FUN_00c9a3a0  [none]
//   00c9a4f0  FUN_00c9a4f0  [none]
//   00c9a5ac  FUN_00c9a5ac  [none]
//   00c9aa10  FUN_00c9aa10  [none]
//   00c9ab54  FUN_00c9ab54  [none]
//   00c9c32c  FUN_00c9c32c  [none]
//   00c9c500  FUN_00c9c500  [none]
//   00c9ce80  FUN_00c9ce80  [none]
//   00c9cf7c  FUN_00c9cf7c  [none]
//   00c9d03c  FUN_00c9d03c  [none]
//   00c9d044  FUN_00c9d044  [none]
//   00c9d42c  FUN_00c9d42c  [none]
//   00c9d5f8  FUN_00c9d5f8  [none]
//   00c9d720  FUN_00c9d720  [none]
//   00c9d824  FUN_00c9d824  [none]
//   00c9d914  FUN_00c9d914  [none]
//   00c9e164  FUN_00c9e164  [none]
//   00c9eed0  FUN_00c9eed0  [none]

// ==== 00c95500  FUN_00c95500  size=448

void FUN_00c95500(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_50 [8];
  long local_48;
  
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xd58);
  FUN_00c968a8(param_1 + 0x40,*(undefined8 *)(param_1 + 0xd48),0);
  FUN_00c96114((long *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x80),
               *(undefined8 *)(param_1 + 0x88));
  puVar7 = *(undefined8 **)(param_1 + 0xd60);
  puVar8 = *(undefined8 **)(param_1 + 0xd68);
  if (puVar7 != puVar8) {
    do {
      while (puVar1 = *(undefined8 **)(param_1 + 0xa0), puVar1 != *(undefined8 **)(param_1 + 0xa8))
      {
        uVar10 = puVar7[1];
        uVar9 = *puVar7;
        puVar1[2] = puVar7[2];
        puVar1[1] = uVar10;
        *puVar1 = uVar9;
        puVar1[3] = puVar7[3];
        lVar3 = puVar7[4];
        puVar1[4] = lVar3;
        if (lVar3 != 0) {
          FUN_0192a820(1,lVar3 + 8);
        }
        uVar9 = puVar7[0xb];
        uVar11 = puVar7[10];
        uVar10 = puVar7[9];
        uVar13 = puVar7[8];
        uVar12 = puVar7[7];
        uVar15 = puVar7[6];
        uVar14 = puVar7[5];
        puVar1[0xc] = puVar7[0xc];
        puVar1[0xb] = uVar9;
        puVar1[10] = uVar11;
        puVar1[9] = uVar10;
        puVar1[8] = uVar13;
        puVar1[7] = uVar12;
        puVar1[6] = uVar15;
        puVar1[5] = uVar14;
        uVar9 = puVar7[0x13];
        uVar11 = puVar7[0x12];
        uVar10 = puVar7[0x11];
        uVar13 = puVar7[0x10];
        uVar12 = puVar7[0xf];
        uVar15 = puVar7[0xe];
        uVar14 = puVar7[0xd];
        puVar1[0x14] = puVar7[0x14];
        puVar1[0x13] = uVar9;
        puVar1[0x12] = uVar11;
        puVar1[0x11] = uVar10;
        puVar1[0x10] = uVar13;
        puVar1[0xf] = uVar12;
        puVar1[0xe] = uVar15;
        puVar1[0xd] = uVar14;
        *(undefined8 **)(param_1 + 0xa0) = puVar1 + 0x15;
        puVar7 = puVar7 + 0x15;
        if (puVar8 == puVar7) goto LAB_00c95604;
      }
      FUN_00c96ce4(param_1 + 0x98,puVar7);
      puVar7 = puVar7 + 0x15;
    } while (puVar8 != puVar7);
  }
LAB_00c95604:
  lVar6 = *(long *)(param_1 + 0xa0);
  for (lVar3 = *(long *)(param_1 + 0x98); lVar3 != lVar6; lVar3 = lVar3 + 0xa8) {
    local_48 = lVar3;
    lVar2 = FUN_00c96410(param_1 + 0x40,lVar3,&DAT_0045a928,&local_48,auStack_50);
    lVar4 = *(long *)(param_1 + 0x68);
    *(long *)(lVar3 + 0x98) = lVar2 + 0x18;
    *(long *)(lVar3 + 0xa0) = lVar4 + (long)*(int *)(lVar3 + 4) * 0x20;
  }
  lVar6 = *(long *)(param_1 + 0xd60);
  lVar3 = *(long *)(param_1 + 0xd68);
  while (lVar3 != lVar6) {
    plVar5 = *(long **)(lVar3 + -0x88);
    lVar3 = lVar3 + -0xa8;
    if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  *(long *)(param_1 + 0xd68) = lVar6;
  return;
}


// ==== 00c956c0  FUN_00c956c0  size=436

void FUN_00c956c0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar8;
  int iVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  int *piVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  double dVar27;
  int *piVar6;
  int *piVar7;
  int *piVar9;
  int *piVar10;
  
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  *param_1 = param_1 + 1;
                    /* try { // try from 00c956f4 to 00c956fb has its CatchHandler @ 00c95874 */
  iVar11 = FUN_00c98cf0(param_2 + 0x20);
  lVar17 = *(long *)(param_2 + 0x70) - *(long *)(param_2 + 0x68);
  if (lVar17 != 0) {
    uVar13 = lVar17 >> 5;
    iVar19 = 0;
    if (uVar13 != 0) {
      iVar19 = (int)((ulong)(long)iVar11 / uVar13);
    }
    uVar13 = 0;
    dVar27 = (double)iVar19 * DAT_00417fa0;
    do {
                    /* try { // try from 00c95750 to 00c9575b has its CatchHandler @ 00c95878 */
      puVar12 = (undefined8 *)FUN_00c98aa0(param_2 + 0x20,uVar13 & 0xffffffff);
      puVar3 = (undefined4 *)*puVar12;
      puVar4 = (undefined4 *)puVar12[1];
      if (puVar3 == puVar4) {
        iVar11 = 0;
      }
      else {
        uVar14 = (long)puVar4 + (-0xc - (long)puVar3);
        if (uVar14 < 0x60) {
          iVar11 = 0;
          puVar15 = puVar3;
        }
        else {
          uVar14 = uVar14 / 0xc;
          uVar1 = uVar14 + 1;
          uVar2 = 8;
          if ((uVar1 & 7) != 0) {
            uVar2 = uVar1 & 7;
          }
          piVar16 = puVar3 + 0xe;
          iVar11 = 0;
          iVar19 = 0;
          iVar20 = 0;
          iVar21 = 0;
          puVar15 = puVar3 + (uVar1 - uVar2) * 3;
          lVar17 = (uVar14 - uVar2) + 1;
          iVar22 = 0;
          iVar23 = 0;
          iVar24 = 0;
          iVar25 = 0;
          do {
            piVar18 = piVar16 + -0xc;
            iVar26 = *piVar16;
            piVar5 = piVar16 + 3;
            piVar6 = piVar16 + 6;
            piVar7 = piVar16 + 9;
            piVar8 = piVar16 + -9;
            piVar9 = piVar16 + -6;
            piVar10 = piVar16 + -3;
            lVar17 = lVar17 + -8;
            piVar16 = piVar16 + 0x18;
            iVar22 = iVar26 + iVar22;
            iVar23 = *piVar5 + iVar23;
            iVar24 = *piVar6 + iVar24;
            iVar25 = *piVar7 + iVar25;
            iVar11 = *piVar18 + iVar11;
            iVar19 = *piVar8 + iVar19;
            iVar20 = *piVar9 + iVar20;
            iVar21 = *piVar10 + iVar21;
          } while (lVar17 != 0);
          iVar11 = iVar22 + iVar11 + iVar23 + iVar19 + iVar24 + iVar20 + iVar25 + iVar21;
        }
        do {
          piVar16 = puVar15 + 2;
          puVar15 = puVar15 + 3;
          iVar11 = *piVar16 + iVar11;
        } while (puVar4 != puVar15);
      }
      uVar14 = ((long)puVar4 - (long)puVar3 >> 2) * -0x5555555555555555;
      iVar19 = 0;
      if (uVar14 != 0) {
        iVar19 = (int)((ulong)(long)iVar11 / uVar14);
      }
      if (0x7d < iVar19 || dVar27 <= (double)iVar19) {
        for (; puVar3 != puVar4; puVar3 = puVar3 + 3) {
                    /* try { // try from 00c95840 to 00c95847 has its CatchHandler @ 00c9587c */
          FUN_00c98888(param_1,*puVar3,puVar3[1],puVar3[2]);
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)(*(long *)(param_2 + 0x70) - *(long *)(param_2 + 0x68) >> 5));
  }
  return;
}


// ==== 00c95894  FUN_00c95894  size=632

void FUN_00c95894(undefined8 *param_1,uint param_2,undefined8 *param_3,undefined8 *param_4,
                 long param_5,undefined1 *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  void *pvVar8;
  long *plVar9;
  undefined8 uVar10;
  void *local_d0;
  ulong uStack_c8;
  undefined8 *local_c0;
  long lStack_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  void *local_90;
  ulong local_88;
  undefined8 *local_80;
  long local_78;
  undefined4 local_70;
  undefined1 local_68;
  
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) {
      *param_1 = 0;
      return;
    }
    uVar1 = *param_3;
    uVar2 = param_3[1];
    uVar10 = *param_4;
    uStack_c8 = 0;
    local_d0 = (void *)0x0;
    lStack_b8 = 0;
    local_c0 = (undefined8 *)0x0;
    local_b0 = *(undefined4 *)(param_5 + 0x20);
                    /* try { // try from 00c95a8c to 00c95a93 has its CatchHandler @ 00c95c00 */
    FUN_0076c588(&local_d0,*(undefined8 *)(param_5 + 8));
    local_90 = local_d0;
    local_88 = uStack_c8;
    local_80 = local_c0;
    local_78 = lStack_b8;
    for (plVar9 = *(long **)(param_5 + 0x10); local_c0 = local_80, lStack_b8 = local_78,
        plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      local_d0 = local_90;
      uStack_c8 = local_88;
                    /* try { // try from 00c95aa0 to 00c95aab has its CatchHandler @ 00c95c04 */
      FUN_007a4914(&local_d0,plVar9 + 2,plVar9 + 2);
      local_90 = local_d0;
      local_88 = uStack_c8;
      local_80 = local_c0;
      local_78 = lStack_b8;
    }
    local_68 = *param_6;
    local_d0 = (void *)0x0;
    uStack_c8 = 0;
    if (local_78 != 0) {
      uVar5 = local_80[1];
      if ((local_88 & local_88 - 1) == 0) {
        uVar5 = uVar5 & local_88 - 1;
      }
      else if (local_88 <= uVar5) {
        uVar3 = 0;
        if (local_88 != 0) {
          uVar3 = uVar5 / local_88;
        }
        uVar5 = uVar5 - uVar3 * local_88;
      }
      *(undefined8 ***)((long)local_90 + uVar5 * 8) = &local_80;
      local_c0 = (undefined8 *)0x0;
      lStack_b8 = 0;
    }
                    /* try { // try from 00c95b24 to 00c95b2f has its CatchHandler @ 00c95bb4 */
    local_a8 = uVar1;
    uStack_a0 = uVar2;
    local_98 = uVar10;
    local_70 = local_b0;
    FUN_00c970f8(param_1,&local_a8);
    pvVar8 = local_90;
    puVar4 = local_80;
    while (puVar4 != (undefined8 *)0x0) {
      pvVar7 = (void *)*puVar4;
      local_90 = pvVar8;
      free(puVar4);
      pvVar8 = local_90;
      puVar4 = (undefined8 *)pvVar7;
    }
    local_90 = (void *)0x0;
    puVar4 = local_c0;
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
      puVar4 = local_c0;
    }
    while (puVar4 != (undefined8 *)0x0) {
      pvVar8 = (void *)*puVar4;
      free(puVar4);
      puVar4 = (undefined8 *)pvVar8;
    }
  }
  else {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    uVar10 = *param_4;
    uStack_c8 = 0;
    local_d0 = (void *)0x0;
    lStack_b8 = 0;
    local_c0 = (undefined8 *)0x0;
    local_b0 = *(undefined4 *)(param_5 + 0x20);
                    /* try { // try from 00c958f4 to 00c958fb has its CatchHandler @ 00c95a28 */
    FUN_0076c588(&local_d0,*(undefined8 *)(param_5 + 8));
    local_90 = local_d0;
    local_88 = uStack_c8;
    local_80 = local_c0;
    local_78 = lStack_b8;
    for (plVar9 = *(long **)(param_5 + 0x10); local_c0 = local_80, lStack_b8 = local_78,
        plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      local_d0 = local_90;
      uStack_c8 = local_88;
                    /* try { // try from 00c95908 to 00c95913 has its CatchHandler @ 00c95a2c */
      FUN_007a4914(&local_d0,plVar9 + 2,plVar9 + 2);
      local_90 = local_d0;
      local_88 = uStack_c8;
      local_80 = local_c0;
      local_78 = lStack_b8;
    }
    local_68 = *param_6;
    local_d0 = (void *)0x0;
    uStack_c8 = 0;
    if (local_78 != 0) {
      uVar5 = local_80[1];
      if ((local_88 & local_88 - 1) == 0) {
        uVar5 = uVar5 & local_88 - 1;
      }
      else if (local_88 <= uVar5) {
        uVar3 = 0;
        if (local_88 != 0) {
          uVar3 = uVar5 / local_88;
        }
        uVar5 = uVar5 - uVar3 * local_88;
      }
      *(undefined8 ***)((long)local_90 + uVar5 * 8) = &local_80;
      local_c0 = (undefined8 *)0x0;
      lStack_b8 = 0;
    }
                    /* try { // try from 00c9598c to 00c95997 has its CatchHandler @ 00c959dc */
    local_a8 = uVar1;
    uStack_a0 = uVar2;
    local_98 = uVar10;
    local_70 = local_b0;
    FUN_00c96f38(param_1,&local_a8);
    pvVar8 = local_90;
    puVar4 = local_80;
    while (puVar4 != (undefined8 *)0x0) {
      pvVar7 = (void *)*puVar4;
      local_90 = pvVar8;
      free(puVar4);
      pvVar8 = local_90;
      puVar4 = (undefined8 *)pvVar7;
    }
    local_90 = (void *)0x0;
    puVar4 = local_c0;
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
      puVar4 = local_c0;
    }
    while (puVar4 != (undefined8 *)0x0) {
      puVar6 = (undefined8 *)*puVar4;
      free(puVar4);
      puVar4 = puVar6;
    }
  }
  pvVar8 = local_d0;
  local_d0 = (void *)0x0;
  if (pvVar8 != (void *)0x0) {
    free(pvVar8);
  }
  return;
}


// ==== 00c95c38  FUN_00c95c38  size=776

byte * FUN_00c95c38(byte *param_1,undefined8 param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  bool bVar3;
  size_t sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  double local_78;
  double dStack_70;
  
  FUN_00c9a6a4(&local_78,param_1 + 0x40);
  if (local_78 / dStack_70 <= 0.5) {
    FUN_00c995f0(param_1 + 0x20);
    puVar2 = PTR_PTR_0199e588;
    if (2 < (*(uint *)(PTR_PTR_0199e588 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e588,*(undefined8 *)(PTR_PTR_0199e588 + 8),
                         "Printing pre-alignment LED positions",0x24);
    }
    pbVar10 = param_1 + 0x68;
    lVar9 = *(long *)pbVar10;
    lVar11 = *(long *)(param_1 + 0x70);
    if (lVar11 != lVar9) {
      lVar14 = 0;
      uVar12 = 0;
      uVar5 = 4;
      pcVar7 = "full";
      if ((param_3 & 1) == 0) {
        uVar5 = 7;
        pcVar7 = "partial";
      }
      do {
        if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
          pbVar13 = param_1 + 1;
          if ((*param_1 & 1) != 0) {
            pbVar13 = *(byte **)(param_1 + 0x10);
          }
          puVar1 = (undefined8 *)(lVar9 + lVar14);
          sVar4 = strlen((char *)pbVar13);
          FUN_00c985b0(*puVar1,puVar1[1],puVar1[2],puVar2,3,"Raw {} {} LED {} : {} {} {}",0x1b,
                       pbVar13,sVar4,pcVar7,uVar5,uVar12);
          lVar9 = *(long *)(param_1 + 0x68);
          lVar11 = *(long *)(param_1 + 0x70);
        }
        uVar12 = uVar12 + 1;
        lVar14 = lVar14 + 0x20;
      } while (uVar12 < (ulong)(lVar11 - lVar9 >> 5));
    }
    uVar12 = FUN_00c9c500(param_1 + 0x40,param_2);
    bVar3 = 2 < (*(uint *)(puVar2 + 0x10) & 0xf);
    if ((uVar12 & 1) != 0) {
      if (bVar3) {
        thunk_FUN_01849690(3,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                           "Printing calibrated LED positions",0x21);
      }
      lVar9 = *(long *)(param_1 + 0x68);
      lVar11 = *(long *)(param_1 + 0x70);
      if (lVar11 != lVar9) {
        lVar14 = 0;
        uVar12 = 0;
        uVar5 = 4;
        pcVar7 = "full";
        if ((param_3 & 1) == 0) {
          uVar5 = 7;
          pcVar7 = "partial";
        }
        do {
          if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
            pbVar13 = param_1 + 1;
            if ((*param_1 & 1) != 0) {
              pbVar13 = *(byte **)(param_1 + 0x10);
            }
            puVar1 = (undefined8 *)(lVar9 + lVar14);
            sVar4 = strlen((char *)pbVar13);
            FUN_00c985b0(*puVar1,puVar1[1],puVar1[2],puVar2,3,"Actual {} {} LED {} : {} {} {}",0x1e,
                         pbVar13,sVar4,pcVar7,uVar5,uVar12);
            lVar9 = *(long *)(param_1 + 0x68);
            lVar11 = *(long *)(param_1 + 0x70);
          }
          uVar12 = uVar12 + 1;
          lVar14 = lVar14 + 0x20;
        } while (uVar12 < (ulong)(lVar11 - lVar9 >> 5));
      }
      FUN_00c9a3a0(param_1 + 0x240);
      if ((param_3 & 1) != 0) {
        param_1[0x1c] = 1;
        param_1[0x1d] = 0;
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
        return pbVar10;
      }
      param_1[0x1d] = 1;
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      param_1[0x20] = 0;
      FUN_00c95500(param_1);
      return pbVar10;
    }
    if (!bVar3) goto LAB_00c95edc;
    uVar5 = *(undefined8 *)puVar2;
    uVar6 = *(undefined8 *)(puVar2 + 8);
    pcVar7 = "Calibration moved too far from base positions, restarting optimization";
    uVar8 = 0x46;
  }
  else {
    if ((*(uint *)(PTR_PTR_0199e588 + 0x10) & 0xf) < 3) goto LAB_00c95edc;
    uVar5 = *(undefined8 *)PTR_PTR_0199e588;
    uVar6 = *(undefined8 *)(PTR_PTR_0199e588 + 8);
    pcVar7 = "Optimization residual error too large, restarting optimization";
    uVar8 = 0x3e;
  }
  thunk_FUN_01849690(3,uVar5,uVar6,pcVar7,uVar8);
LAB_00c95edc:
  FUN_00c95f40(param_1);
  return param_1 + 0x80;
}


// ==== 00c95f40  FUN_00c95f40  size=232

void FUN_00c95f40(long param_1)

{
  undefined8 *__ptr;
  long lVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  FUN_00c98b80(param_1 + 0x20);
  FUN_00c9ce80(param_1 + 0x40);
  FUN_00c9a388(param_1 + 0x240);
  if (*(long *)(param_1 + 0xd50) != 0) {
    __ptr = (undefined8 *)*(void **)(param_1 + 0xd48);
    while (__ptr != (undefined8 *)0x0) {
      pvVar4 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined8 *)pvVar4;
    }
    lVar2 = *(long *)(param_1 + 0xd40);
    *(undefined8 *)(param_1 + 0xd48) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0xd38) + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(param_1 + 0xd50) = 0;
  }
  lVar3 = *(long *)(param_1 + 0xd60);
  lVar2 = *(long *)(param_1 + 0xd68);
  while (lVar2 != lVar3) {
    plVar5 = *(long **)(lVar2 + -0x88);
    lVar2 = lVar2 + -0xa8;
    if ((plVar5 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  *(long *)(param_1 + 0xd68) = lVar3;
  return;
}


// ==== 00c96028  FUN_00c96028  size=236

void FUN_00c96028(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar6 = *(ulong *)(param_1 + 0x180);
  uVar4 = (param_3 - param_2 >> 5) * -0x5555555555555555;
  uVar2 = uVar4;
  if (uVar6 <= uVar4) {
    uVar2 = uVar6;
  }
  if (uVar2 != 0) {
    puVar3 = (undefined8 *)(param_1 + 0x30);
    puVar7 = (undefined8 *)(param_2 + 0x30);
    uVar8 = uVar2;
    do {
      uVar8 = uVar8 - 1;
      puVar3[-6] = puVar7[-6];
      puVar3[-5] = puVar7[-5];
      puVar3[-4] = puVar7[-4];
      puVar3[-3] = puVar7[-3];
      puVar3[-2] = puVar7[-2];
      puVar3[-1] = puVar7[-1];
      *puVar3 = *puVar7;
      puVar3[1] = puVar7[1];
      puVar3[2] = puVar7[2];
      puVar3[3] = puVar7[3];
      puVar3[4] = puVar7[4];
      puVar1 = puVar7 + 5;
      puVar7 = puVar7 + 0xc;
      puVar3[5] = *puVar1;
      puVar3 = puVar3 + 0xc;
    } while (uVar8 != 0);
  }
  *(ulong *)(param_1 + 0x180) = uVar4;
  if (uVar6 <= uVar4 && uVar4 - uVar6 != 0) {
    lVar5 = uVar4 - uVar2;
    puVar3 = (undefined8 *)(param_2 + uVar2 * 0x60);
    puVar7 = (undefined8 *)(param_1 + uVar2 * 0x60);
    do {
      uVar11 = *puVar3;
      uVar10 = puVar3[3];
      uVar9 = puVar3[2];
      lVar5 = lVar5 + -1;
      puVar7[1] = puVar3[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar10;
      puVar7[2] = uVar9;
      puVar1 = puVar3 + 9;
      uVar9 = puVar3[8];
      uVar11 = puVar3[0xb];
      uVar10 = puVar3[10];
      uVar13 = puVar3[5];
      uVar12 = puVar3[4];
      uVar15 = puVar3[7];
      uVar14 = puVar3[6];
      puVar3 = puVar3 + 0xc;
      puVar7[9] = *puVar1;
      puVar7[8] = uVar9;
      puVar7[0xb] = uVar11;
      puVar7[10] = uVar10;
      puVar7[5] = uVar13;
      puVar7[4] = uVar12;
      puVar7[7] = uVar15;
      puVar7[6] = uVar14;
      puVar7 = puVar7 + 0xc;
    } while (lVar5 != 0);
  }
  return;
}


// ==== 00c96114  FUN_00c96114  size=356

void FUN_00c96114(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *__src;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  
  lVar3 = param_1[2];
  __ptr = (undefined8 *)*param_1;
  sVar5 = (long)param_3 - (long)param_2;
  uVar6 = (long)sVar5 >> 5;
  if (uVar6 <= (ulong)(lVar3 - (long)__ptr >> 5)) {
    uVar4 = param_1[1] - (long)__ptr >> 5;
    __src = (undefined8 *)((long)param_2 + (param_1[1] - (long)__ptr));
    if (uVar6 <= uVar4) {
      __src = param_3;
    }
    if (__src != param_2) {
      do {
        *__ptr = *param_2;
        __ptr[1] = param_2[1];
        __ptr[2] = param_2[2];
        puVar1 = param_2 + 3;
        param_2 = param_2 + 4;
        *(undefined1 *)(__ptr + 3) = *(undefined1 *)puVar1;
        __ptr = __ptr + 4;
      } while (param_2 != __src);
    }
    if (uVar4 < uVar6) {
      pvVar2 = (void *)param_1[1];
      sVar5 = (long)param_3 - (long)__src;
      if (0 < (long)sVar5) {
        memcpy(pvVar2,__src,sVar5);
        pvVar2 = (void *)((long)pvVar2 + sVar5);
      }
      param_1[1] = pvVar2;
      return;
    }
    param_1[1] = __ptr;
    return;
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)sVar5) {
    if (uVar6 <= (ulong)(lVar3 >> 4)) {
      uVar6 = lVar3 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
      uVar6 = 0x7ffffffffffffff;
    }
    if (uVar6 >> 0x3b == 0) {
      pvVar2 = (void *)FUN_0068b3fc(uVar6 * 0x20);
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      param_1[2] = (void *)((long)pvVar2 + uVar6 * 0x20);
      if (0 < (long)sVar5) {
        memcpy(pvVar2,param_2,sVar5);
        pvVar2 = (void *)((long)pvVar2 + sVar5);
      }
      param_1[1] = pvVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00c96278  FUN_00c96278  size=204

uint FUN_00c96278(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  long local_30;
  char local_28;
  long local_18;
  
  local_18 = FUN_018f5418();
  lVar1 = param_1 + 0x18;
  local_18 = local_18 + *param_2 * 1000000;
  local_28 = '\x01';
  local_30 = lVar1;
  FUN_01910b30(lVar1);
  uVar2 = *(uint *)(param_1 + 0x70);
  if ((uVar2 >> 3 & 1) == 0) {
    lVar1 = local_30;
    if ((uVar2 >> 2 & 1) == 0) {
      do {
        lVar1 = FUN_018f5418();
        if (local_18 <= lVar1) {
          uVar2 = *(uint *)(param_1 + 0x70);
          lVar1 = local_30;
          break;
        }
                    /* try { // try from 00c962dc to 00c962eb has its CatchHandler @ 00c96344 */
        FUN_009b4bf0(param_1 + 0x40,&local_30,&local_18);
        uVar2 = *(uint *)(param_1 + 0x70);
        lVar1 = local_30;
      } while ((uVar2 >> 2 & 1) == 0);
    }
    uVar2 = (uVar2 >> 2 ^ 0xffffffff) & 1;
    local_30 = lVar1;
    if (local_28 == '\0') {
      return uVar2;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_01910b6c(lVar1);
  return uVar2;
}


// ==== 00c96360  FUN_00c96360  size=172

undefined8 FUN_00c96360(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  long local_30;
  char local_28;
  
  local_30 = param_1 + 0x18;
  local_28 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00c96384 to 00c9638f has its CatchHandler @ 00c963f4 */
  FUN_018f5960(param_1,&local_30);
  local_38 = 0;
  lVar2 = *(long *)(param_1 + 0x10);
  FUN_018f5594(&local_38);
  if (lVar2 == 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    if (local_28 != '\0') {
      FUN_01910b6c(local_30);
    }
    return uVar1;
  }
  FUN_018f559c(auStack_40,(long *)(param_1 + 0x10));
                    /* try { // try from 00c963dc to 00c963e3 has its CatchHandler @ 00c963e4 */
  uVar1 = FUN_018f560c(auStack_40);
                    /* catch() { ... } // from try @ 00c963dc with catch @ 00c963e4 */
  FUN_018f5594(auStack_40);
  if (local_28 != '\0') {
    FUN_01910b6c(local_30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00c96410  FUN_00c96410  size=636

long * FUN_00c96410(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  iVar2 = *param_2;
  uVar9 = (ulong)iVar2;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00c96490:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(int *)(plVar7 + 2) == iVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00c96490;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((int)plVar7[2] == iVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x80);
  uVar1 = *(undefined4 *)*param_4;
  plVar7[7] = 0;
  plVar7[6] = 0;
  plVar7[9] = 0;
  plVar7[8] = 0;
  plVar7[0xb] = 0;
  plVar7[10] = 0;
  plVar7[0xd] = 0;
  plVar7[0xc] = 0;
  plVar7[3] = 0x3ff0000000000000;
  plVar7[7] = 0x3ff0000000000000;
  plVar7[0xb] = 0x3ff0000000000000;
  plVar7[0xc] = 0;
  plVar7[0xf] = 0;
  plVar7[0xe] = 0;
  plVar7[5] = 0;
  plVar7[4] = 0;
  plVar7[0xd] = 0;
  plVar7[0xe] = 0;
  *(undefined1 *)(plVar7 + 0xf) = 0;
  *(undefined4 *)(plVar7 + 2) = uVar1;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 00c965b0 to 00c965b7 has its CatchHandler @ 00c9668c */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x00c96620;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00c96620;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00c9653c;
LAB_00c965d8:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00c96664;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x00c96620:
    if (plVar4 == (long *)0x0) goto LAB_00c965d8;
LAB_00c9653c:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00c96664:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00c966a0  FUN_00c966a0  size=520

void FUN_00c966a0(long *param_1)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  pvVar8 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar3 = (long)__ptr - (long)pvVar8 >> 3;
  uVar1 = lVar3 * -0x30c30c30c30c30c3 + 1;
  if (0x186186186186186 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)pvVar8 >> 3;
  uVar5 = lVar4 * -0x6186186186186186;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xc30c30c30c30c2 < (ulong)(lVar4 * -0x30c30c30c30c30c3)) {
    uVar1 = 0x186186186186186;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x186186186186186 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xa8);
  }
  puVar2 = (undefined8 *)(lVar4 + lVar3 * 8);
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[0xf] = 0;
  puVar2[0xe] = 0;
  puVar2[0x11] = 0;
  puVar2[0x10] = 0;
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  puVar2[0xd] = 0;
  puVar2[0xc] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  lVar4 = lVar4 + uVar1 * 0xa8;
  puVar2[2] = 0xbff0000000000000;
  puVar2[3] = 0;
  *puVar2 = 0xffffffffffffffff;
  *(undefined1 *)(puVar2 + 1) = 0;
  puVar2[4] = 0;
  puVar2[5] = 0x3ff0000000000000;
  puVar2[9] = 0x3ff0000000000000;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0x3ff0000000000000;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x12] = 0;
  if (__ptr == pvVar8) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x15);
    param_1[2] = lVar4;
  }
  else {
    lVar3 = 0;
    do {
      uVar10 = *(undefined8 *)((long)__ptr + lVar3 + -0xa0);
      uVar9 = *(undefined8 *)((long)__ptr + lVar3 + -0xa8);
      lVar6 = lVar3 + -0xa8;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x98) = *(undefined8 *)((long)__ptr + lVar3 + -0x98);
      *(undefined8 *)((long)puVar2 + lVar3 + -0xa0) = uVar10;
      *(undefined8 *)((long)puVar2 + lVar3 + -0xa8) = uVar9;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x90) = *(undefined8 *)((long)__ptr + lVar3 + -0x90);
      *(undefined8 *)((long)puVar2 + lVar3 + -0x88) = *(undefined8 *)((long)__ptr + lVar3 + -0x88);
      uVar11 = *(undefined8 *)((long)__ptr + lVar3 + -0x20);
      uVar10 = *(undefined8 *)((long)__ptr + lVar3 + -8);
      uVar9 = *(undefined8 *)((long)__ptr + lVar3 + -0x10);
      uVar15 = *(undefined8 *)((long)__ptr + lVar3 + -0x38);
      uVar12 = *(undefined8 *)((long)__ptr + lVar3 + -0x40);
      uVar14 = *(undefined8 *)((long)__ptr + lVar3 + -0x28);
      uVar13 = *(undefined8 *)((long)__ptr + lVar3 + -0x30);
      *(undefined8 *)((long)__ptr + lVar3 + -0x90) = 0;
      *(undefined8 *)((long)__ptr + lVar3 + -0x88) = 0;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x18) = *(undefined8 *)((long)__ptr + lVar3 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar3 + -0x20) = uVar11;
      *(undefined8 *)((long)puVar2 + lVar3 + -8) = uVar10;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x10) = uVar9;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x38) = uVar15;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x40) = uVar12;
      uVar12 = *(undefined8 *)((long)__ptr + lVar3 + -0x78);
      uVar11 = *(undefined8 *)((long)__ptr + lVar3 + -0x80);
      uVar10 = *(undefined8 *)((long)__ptr + lVar3 + -0x68);
      uVar9 = *(undefined8 *)((long)__ptr + lVar3 + -0x70);
      uVar18 = *(undefined8 *)((long)__ptr + lVar3 + -0x58);
      uVar17 = *(undefined8 *)((long)__ptr + lVar3 + -0x60);
      uVar16 = *(undefined8 *)((long)__ptr + lVar3 + -0x48);
      uVar15 = *(undefined8 *)((long)__ptr + lVar3 + -0x50);
      *(undefined8 *)((long)puVar2 + lVar3 + -0x28) = uVar14;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x30) = uVar13;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x78) = uVar12;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x80) = uVar11;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x68) = uVar10;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x70) = uVar9;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x58) = uVar18;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x60) = uVar17;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x48) = uVar16;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x50) = uVar15;
      lVar3 = lVar6;
    } while ((long)pvVar8 - (long)__ptr != lVar6);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar6;
    param_1[1] = (long)(puVar2 + 0x15);
    param_1[2] = lVar4;
    while (pvVar8 != __ptr) {
      plVar7 = *(long **)((long)pvVar8 + -0x88);
      pvVar8 = (void *)((long)pvVar8 + -0xa8);
      if ((plVar7 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00c968a8  FUN_00c968a8  size=336

void FUN_00c968a8(long *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *__ptr;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar3 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar2 != lVar3);
    __ptr = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr != (long *)0x0) {
      if (param_2 == param_3) {
        do {
          plVar4 = (long *)*__ptr;
          free(__ptr);
          __ptr = plVar4;
        } while (plVar4 != (long *)0x0);
        return;
      }
      lVar2 = *__ptr;
      *(undefined4 *)(__ptr + 2) = *(undefined4 *)(param_2 + 2);
      __ptr[3] = param_2[3];
      __ptr[4] = param_2[4];
      __ptr[5] = param_2[5];
      __ptr[6] = param_2[6];
      __ptr[7] = param_2[7];
      __ptr[8] = param_2[8];
      __ptr[9] = param_2[9];
      __ptr[10] = param_2[10];
      __ptr[0xb] = param_2[0xb];
      __ptr[0xc] = param_2[0xc];
      __ptr[0xd] = param_2[0xd];
      __ptr[0xe] = param_2[0xe];
      *(undefined1 *)(__ptr + 0xf) = *(undefined1 *)(param_2 + 0xf);
                    /* try { // try from 00c96968 to 00c96973 has its CatchHandler @ 00c969f8 */
      FUN_00c96a38(param_1,__ptr);
      param_2 = (long *)*param_2;
      __ptr = (long *)lVar2;
    }
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    puVar1 = (undefined8 *)FUN_0068b3fc(0x80);
    uVar9 = param_2[4];
    uVar6 = param_2[7];
    uVar5 = param_2[6];
    uVar8 = param_2[3];
    uVar7 = param_2[2];
    puVar1[5] = param_2[5];
    puVar1[4] = uVar9;
    puVar1[7] = uVar6;
    puVar1[6] = uVar5;
    puVar1[3] = uVar8;
    puVar1[2] = uVar7;
    uVar5 = param_2[0xc];
    uVar7 = param_2[0xf];
    uVar6 = param_2[0xe];
    uVar9 = param_2[9];
    uVar8 = param_2[8];
    uVar11 = param_2[0xb];
    uVar10 = param_2[10];
    puVar1[0xd] = param_2[0xd];
    puVar1[0xc] = uVar5;
    puVar1[0xf] = uVar7;
    puVar1[0xe] = uVar6;
    puVar1[9] = uVar9;
    puVar1[8] = uVar8;
    puVar1[0xb] = uVar11;
    puVar1[10] = uVar10;
    *puVar1 = 0;
    puVar1[1] = (long)*(int *)(puVar1 + 2);
                    /* try { // try from 00c969c4 to 00c969cf has its CatchHandler @ 00c96a24 */
    FUN_00c96a38(param_1,puVar1);
  }
  return;
}


// ==== 00c96a38  FUN_00c96a38  size=288

long FUN_00c96a38(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  
  lVar2 = (long)(int)param_2[2];
  param_2[1] = lVar2;
  plVar1 = (long *)FUN_00c96b58(param_1,lVar2,param_2 + 2);
  uVar3 = param_1[1];
  uVar4 = param_2[1];
  uVar8 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar3 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar3)))))))
                  );
  uVar7 = NEON_uaddlv(uVar8,1);
  uVar5 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7) & 0xffffffff;
  if (uVar5 < 2) {
    uVar4 = uVar3 - 1 & uVar4;
  }
  else if (uVar3 <= uVar4) {
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = uVar4 / uVar3;
    }
    uVar4 = uVar4 - uVar6 * uVar3;
  }
  if (plVar1 == (long *)0x0) {
    plVar1 = param_1 + 2;
    *param_2 = *plVar1;
    *plVar1 = (long)param_2;
    *(long **)(*param_1 + uVar4 * 8) = plVar1;
    if (*param_2 != 0) {
      uVar4 = *(ulong *)(*param_2 + 8);
      if (uVar5 < 2) {
        uVar4 = uVar4 & uVar3 - 1;
      }
      else if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar4 = uVar4 - uVar5 * uVar3;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_2;
    }
  }
  else {
    *param_2 = *plVar1;
    *plVar1 = (long)param_2;
    if (*param_2 != 0) {
      uVar6 = *(ulong *)(*param_2 + 8);
      if (uVar5 < 2) {
        uVar6 = uVar6 & uVar3 - 1;
      }
      else if (uVar3 <= uVar6) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar6 / uVar3;
        }
        uVar6 = uVar6 - uVar5 * uVar3;
      }
      if (uVar6 != uVar4) {
        *(long **)(*param_1 + uVar6 * 8) = param_2;
      }
    }
  }
  param_1[3] = param_1[3] + 1;
  return (long)param_2;
}


// ==== 00c96b58  FUN_00c96b58  size=396

long * FUN_00c96b58(long *param_1,ulong param_2,int *param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar5 = param_1[1];
  if ((uVar5 == 0) || (*(float *)(param_1 + 4) * (float)uVar5 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar5 < 3 || (uVar5 & uVar5 - 1) != 0) | uVar5 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_0076c588(param_1,uVar6);
    uVar5 = param_1[1];
  }
  uVar11 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar10 = NEON_uaddlv(uVar11,1);
  uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
  if (uVar6 < 2) {
    uVar7 = uVar5 - 1 & param_2;
  }
  else {
    uVar7 = param_2;
    if (uVar5 <= param_2) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = param_2 / uVar5;
      }
      uVar7 = param_2 - uVar7 * uVar5;
    }
  }
  plVar8 = *(long **)(*param_1 + uVar7 * 8);
  if (plVar8 == (long *)0x0) {
    plVar4 = (long *)0x0;
  }
  else if (uVar6 < 2) {
    bVar2 = 0;
    do {
      plVar4 = plVar8;
      plVar8 = (long *)*plVar4;
      if (plVar8 == (long *)0x0) {
        return plVar4;
      }
      if ((plVar8[1] & uVar5 - 1) != uVar7) {
        return plVar4;
      }
      if (plVar8[1] == param_2) {
        bVar3 = *(int *)(plVar8 + 2) == *param_3;
      }
      else {
        bVar3 = false;
      }
      bVar1 = (bool)(bVar2 & (bVar3 ^ 1U));
      bVar2 = bVar2 | bVar3;
    } while (!bVar1);
  }
  else {
    bVar2 = 0;
    do {
      plVar4 = plVar8;
      plVar8 = (long *)*plVar4;
      if (plVar8 == (long *)0x0) {
        return plVar4;
      }
      uVar9 = plVar8[1];
      uVar6 = uVar9;
      if (uVar5 <= uVar9) {
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = uVar9 / uVar5;
        }
        uVar6 = uVar9 - uVar6 * uVar5;
      }
      if (uVar6 != uVar7) {
        return plVar4;
      }
      if (uVar9 == param_2) {
        bVar3 = (int)plVar8[2] == *param_3;
      }
      else {
        bVar3 = false;
      }
      bVar1 = (bool)(bVar2 & (bVar3 ^ 1U));
      bVar2 = bVar2 | bVar3;
    } while (!bVar1);
  }
  return plVar4;
}


// ==== 00c96ce4  FUN_00c96ce4  size=596

void FUN_00c96ce4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__ptr;
  long *plVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  pvVar7 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar3 = (long)__ptr - (long)pvVar7 >> 3;
  uVar1 = lVar3 * -0x30c30c30c30c30c3 + 1;
  if (0x186186186186186 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)pvVar7 >> 3;
  uVar5 = lVar4 * -0x6186186186186186;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xc30c30c30c30c2 < (ulong)(lVar4 * -0x30c30c30c30c30c3)) {
    uVar1 = 0x186186186186186;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x186186186186186 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xa8);
  }
  uVar9 = *param_2;
  puVar8 = (undefined8 *)(lVar4 + lVar3 * 8);
  uVar10 = param_2[2];
  uVar11 = param_2[3];
  puVar8[1] = param_2[1];
  *puVar8 = uVar9;
  puVar8[2] = uVar10;
  puVar8[3] = uVar11;
  lVar2 = param_2[4];
  puVar8[4] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
    pvVar7 = (void *)*param_1;
    __ptr = (void *)param_1[1];
  }
  uVar11 = param_2[6];
  uVar10 = param_2[5];
  uVar12 = param_2[8];
  uVar9 = param_2[7];
  uVar13 = param_2[0xb];
  uVar15 = param_2[10];
  uVar14 = param_2[9];
  lVar3 = lVar4 + lVar3 * 8;
  *(undefined8 *)(lVar3 + 0x60) = param_2[0xc];
  *(undefined8 *)(lVar3 + 0x58) = uVar13;
  *(undefined8 *)(lVar3 + 0x50) = uVar15;
  *(undefined8 *)(lVar3 + 0x48) = uVar14;
  *(undefined8 *)(lVar3 + 0x40) = uVar12;
  *(undefined8 *)(lVar3 + 0x38) = uVar9;
  *(undefined8 *)(lVar3 + 0x30) = uVar11;
  *(undefined8 *)(lVar3 + 0x28) = uVar10;
  uVar10 = param_2[0x13];
  uVar9 = param_2[0x12];
  uVar11 = param_2[0x11];
  uVar13 = param_2[0x10];
  uVar12 = param_2[0xf];
  uVar15 = param_2[0xe];
  uVar14 = param_2[0xd];
  lVar4 = lVar4 + uVar1 * 0xa8;
  *(undefined8 *)(lVar3 + 0xa0) = param_2[0x14];
  *(undefined8 *)(lVar3 + 0x98) = uVar10;
  *(undefined8 *)(lVar3 + 0x90) = uVar9;
  *(undefined8 *)(lVar3 + 0x88) = uVar11;
  *(undefined8 *)(lVar3 + 0x80) = uVar13;
  *(undefined8 *)(lVar3 + 0x78) = uVar12;
  *(undefined8 *)(lVar3 + 0x70) = uVar15;
  *(undefined8 *)(lVar3 + 0x68) = uVar14;
  if (__ptr == pvVar7) {
    *param_1 = (long)puVar8;
    param_1[1] = (long)(puVar8 + 0x15);
    param_1[2] = lVar4;
  }
  else {
    lVar3 = 0;
    do {
      uVar11 = *(undefined8 *)((long)__ptr + lVar3 + -0xa0);
      uVar10 = *(undefined8 *)((long)__ptr + lVar3 + -0xa8);
      lVar2 = lVar3 + -0xa8;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x98) = *(undefined8 *)((long)__ptr + lVar3 + -0x98);
      *(undefined8 *)((long)puVar8 + lVar3 + -0xa0) = uVar11;
      *(undefined8 *)((long)puVar8 + lVar3 + -0xa8) = uVar10;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x90) = *(undefined8 *)((long)__ptr + lVar3 + -0x90);
      *(undefined8 *)((long)puVar8 + lVar3 + -0x88) = *(undefined8 *)((long)__ptr + lVar3 + -0x88);
      uVar9 = *(undefined8 *)((long)__ptr + lVar3 + -0x20);
      uVar11 = *(undefined8 *)((long)__ptr + lVar3 + -8);
      uVar10 = *(undefined8 *)((long)__ptr + lVar3 + -0x10);
      uVar15 = *(undefined8 *)((long)__ptr + lVar3 + -0x38);
      uVar12 = *(undefined8 *)((long)__ptr + lVar3 + -0x40);
      uVar14 = *(undefined8 *)((long)__ptr + lVar3 + -0x28);
      uVar13 = *(undefined8 *)((long)__ptr + lVar3 + -0x30);
      *(undefined8 *)((long)__ptr + lVar3 + -0x90) = 0;
      *(undefined8 *)((long)__ptr + lVar3 + -0x88) = 0;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x18) = *(undefined8 *)((long)__ptr + lVar3 + -0x18);
      *(undefined8 *)((long)puVar8 + lVar3 + -0x20) = uVar9;
      *(undefined8 *)((long)puVar8 + lVar3 + -8) = uVar11;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x10) = uVar10;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x38) = uVar15;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x40) = uVar12;
      uVar12 = *(undefined8 *)((long)__ptr + lVar3 + -0x78);
      uVar9 = *(undefined8 *)((long)__ptr + lVar3 + -0x80);
      uVar11 = *(undefined8 *)((long)__ptr + lVar3 + -0x68);
      uVar10 = *(undefined8 *)((long)__ptr + lVar3 + -0x70);
      uVar18 = *(undefined8 *)((long)__ptr + lVar3 + -0x58);
      uVar17 = *(undefined8 *)((long)__ptr + lVar3 + -0x60);
      uVar16 = *(undefined8 *)((long)__ptr + lVar3 + -0x48);
      uVar15 = *(undefined8 *)((long)__ptr + lVar3 + -0x50);
      *(undefined8 *)((long)puVar8 + lVar3 + -0x28) = uVar14;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x30) = uVar13;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x78) = uVar12;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x80) = uVar9;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x68) = uVar11;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x70) = uVar10;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x58) = uVar18;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x60) = uVar17;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x48) = uVar16;
      *(undefined8 *)((long)puVar8 + lVar3 + -0x50) = uVar15;
      lVar3 = lVar2;
    } while ((long)pvVar7 - (long)__ptr != lVar2);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = (long)puVar8 + lVar2;
    param_1[1] = (long)(puVar8 + 0x15);
    param_1[2] = lVar4;
    while (pvVar7 != __ptr) {
      plVar6 = *(long **)((long)pvVar7 + -0x88);
      pvVar7 = (void *)((long)pvVar7 + -0xa8);
      if ((plVar6 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00c96f38  FUN_00c96f38  size=208

void FUN_00c96f38(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar4 = (undefined8 *)FUN_0068b3fc(200);
  puVar4[2] = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  puVar4[3] = 0;
  puVar4[6] = 0;
  puVar4[5] = 0;
  puVar4[8] = 0;
  puVar4[7] = 0;
  puVar4[10] = 0;
  puVar4[9] = 0;
  puVar4[0xc] = 0;
  puVar4[0xb] = 0;
  *(undefined8 *)((long)puVar4 + 0x6c) = 0;
  *(undefined8 *)((long)puVar4 + 100) = 0;
  *puVar4 = &PTR_FUN_01944b98;
  uVar8 = *param_1;
  puVar4[0x11] = param_1[1];
  puVar4[0x10] = uVar8;
  lVar1 = param_1[3];
  uVar2 = param_1[4];
  param_1[3] = 0;
  param_1[4] = 0;
  puVar4[0x12] = param_1[2];
  puVar4[0x13] = lVar1;
  puVar4[0x14] = uVar2;
  lVar5 = param_1[5];
  puVar4[0x15] = lVar5;
  lVar7 = param_1[6];
  puVar4[0x16] = lVar7;
  *(undefined4 *)(puVar4 + 0x17) = *(undefined4 *)(param_1 + 7);
  if (lVar7 != 0) {
    uVar6 = *(ulong *)(lVar5 + 8);
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar6 = uVar6 & uVar2 - 1;
    }
    else if (uVar2 <= uVar6) {
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar6 / uVar2;
      }
      uVar6 = uVar6 - uVar3 * uVar2;
    }
    *(undefined8 **)(lVar1 + uVar6 * 8) = puVar4 + 0x15;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  FUN_0192a95c(*(undefined1 *)(param_1 + 8));
  return;
}


// ==== 00c97008  FUN_00c97008  size=160

void FUN_00c97008(undefined8 param_1)

{
  uint uVar1;
  long lVar2;
  undefined1 in_w8;
  long *unaff_x19;
  undefined8 *unaff_x21;
  undefined8 uStack0000000000000010;
  
  *(undefined1 *)(unaff_x19 + 0x18) = in_w8;
                    /* try { // try from 00c97014 to 00c97023 has its CatchHandler @ 00c970cc */
  uStack0000000000000010 = param_1;
  FUN_00c9728c(&stack0x00000028,&stack0x00000010,&stack0x00000008);
                    /* try { // try from 00c97024 to 00c9702b has its CatchHandler @ 00c970bc */
  FUN_019144ec(&stack0x00000028);
  FUN_0191449c(&stack0x00000028);
  *unaff_x21 = unaff_x19;
                    /* try { // try from 00c9703c to 00c97043 has its CatchHandler @ 00c970b8 */
  FUN_01910b30(unaff_x19 + 3);
  uVar1 = *(uint *)(unaff_x19 + 0xe);
  if ((uVar1 >> 1 & 1) == 0) {
    FUN_0192a820(1,unaff_x19 + 1);
    *(uint *)(unaff_x19 + 0xe) = uVar1 | 2;
    FUN_01910b6c(unaff_x19 + 3);
    lVar2 = FUN_0192a880(0xffffffffffffffff,unaff_x19 + 1);
    if (lVar2 == 0) {
      (**(code **)(*unaff_x19 + 0x10))();
    }
    return;
  }
                    /* try { // try from 00c970a0 to 00c970a7 has its CatchHandler @ 00c970a8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(1);
}


// ==== 00c970f8  FUN_00c970f8  size=344

void FUN_00c970f8(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  plVar3 = (long *)FUN_0068b3fc(200);
  plVar3[2] = 0;
  plVar3[1] = 0;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  plVar3[8] = 0;
  plVar3[7] = 0;
  plVar3[10] = 0;
  plVar3[9] = 0;
  plVar3[0xc] = 0;
  plVar3[0xb] = 0;
  *(undefined8 *)((long)plVar3 + 0x6c) = 0;
  *(undefined8 *)((long)plVar3 + 100) = 0;
  *plVar3 = (long)&PTR_FUN_01944bf8;
  lVar4 = *param_2;
  plVar3[0x11] = param_2[1];
  plVar3[0x10] = lVar4;
  lVar4 = param_2[3];
  uVar1 = param_2[4];
  param_2[3] = 0;
  param_2[4] = 0;
  plVar3[0x12] = param_2[2];
  plVar3[0x13] = lVar4;
  plVar3[0x14] = uVar1;
  lVar6 = param_2[5];
  plVar3[0x15] = lVar6;
  lVar8 = param_2[6];
  plVar3[0x16] = lVar8;
  *(int *)(plVar3 + 0x17) = (int)param_2[7];
  if (lVar8 == 0) {
    uVar5 = 8;
  }
  else {
    uVar7 = *(ulong *)(lVar6 + 8);
    if ((uVar1 & uVar1 - 1) == 0) {
      uVar7 = uVar7 & uVar1 - 1;
    }
    else if (uVar1 <= uVar7) {
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar7 / uVar1;
      }
      uVar7 = uVar7 - uVar2 * uVar1;
    }
    *(long **)(lVar4 + uVar7 * 8) = plVar3 + 0x15;
    param_2[5] = 0;
    param_2[6] = 0;
    uVar5 = *(uint *)(plVar3 + 0xe) | 8;
  }
  lVar4 = param_2[8];
  *param_1 = plVar3;
  *(uint *)(plVar3 + 0xe) = uVar5;
  *(char *)(plVar3 + 0x18) = (char)lVar4;
                    /* try { // try from 00c971dc to 00c971e3 has its CatchHandler @ 00c97260 */
  FUN_01910b30(plVar3 + 3);
  uVar5 = *(uint *)(plVar3 + 0xe);
  if ((uVar5 >> 1 & 1) == 0) {
    FUN_0192a820(1,plVar3 + 1);
    *(uint *)(plVar3 + 0xe) = uVar5 | 2;
    FUN_01910b6c(plVar3 + 3);
    lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1);
    if (lVar4 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00c97244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    return;
  }
                    /* try { // try from 00c97248 to 00c9724f has its CatchHandler @ 00c97250 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(1);
}


// ==== 00c9728c  FUN_00c9728c  size=128

void FUN_00c9728c(pthread_t *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *__arg;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = FUN_0068b3fc(8);
                    /* try { // try from 00c972b0 to 00c972b3 has its CatchHandler @ 00c9731c */
  FUN_019146c4();
                    /* try { // try from 00c972b4 to 00c972bb has its CatchHandler @ 00c9730c */
  __arg = (undefined8 *)FUN_0068b3fc(0x20);
  uVar5 = param_2[1];
  uVar4 = *param_2;
  uVar3 = *param_3;
  *__arg = uVar2;
  __arg[2] = uVar5;
  __arg[1] = uVar4;
  __arg[3] = uVar3;
                    /* try { // try from 00c972d4 to 00c9730b has its CatchHandler @ 00c97324 */
  iVar1 = pthread_create(param_1,(pthread_attr_t *)0x0,FUN_00c9757c,__arg);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(iVar1,"thread constructor failed");
}


// ==== 00c97358  FUN_00c97358  size=124

void FUN_00c97358(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)&PTR_FUN_01944b98;
  __ptr = (undefined8 *)param_1[0x15];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0x13];
  param_1[0x13] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00c973d4  FUN_00c973d4  size=132

void FUN_00c973d4(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)&PTR_FUN_01944b98;
  __ptr = (undefined8 *)param_1[0x15];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0x13];
  param_1[0x13] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00c97458  FUN_00c97458  size=32

void FUN_00c97458(long *param_1)

{
                    /* try { // try from 00c97460 to 00c97463 has its CatchHandler @ 00c97478 */
  FUN_018f59c8();
                    /* WARNING: Could not recover jumptable at 0x00c97474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00c9747c  FUN_00c9747c  size=164

void FUN_00c9747c(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  undefined8 local_28;
  
  pcVar3 = *(code **)(param_1 + 0x80);
  plVar1 = (long *)(*(long *)(param_1 + 0x90) + ((long)*(ulong *)(param_1 + 0x88) >> 1));
  if ((*(ulong *)(param_1 + 0x88) & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *plVar1);
  }
                    /* try { // try from 00c974b0 to 00c974c3 has its CatchHandler @ 00c97530 */
  uVar2 = (*pcVar3)(plVar1,param_1 + 0x98,*(undefined1 *)(param_1 + 0xc0));
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar4 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar4 == 0) {
      *(undefined8 *)(param_1 + 0x78) = uVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00c97518 to 00c9751f has its CatchHandler @ 00c97520 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00c9757c  FUN_00c9757c  size=112

undefined8 FUN_00c9757c(undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *pvVar2;
  code *pcVar3;
  
                    /* try { // try from 00c97588 to 00c9758b has its CatchHandler @ 00c975ec */
  ppVar1 = (pthread_key_t *)FUN_019145b0();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 00c97598 to 00c975b7 has its CatchHandler @ 00c975f8 */
  pthread_setspecific(*ppVar1,pvVar2);
  pcVar3 = (code *)param_1[1];
  if ((param_1[2] & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(long *)(param_1[3] + ((long)param_1[2] >> 1)));
  }
  (*pcVar3)();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_019146ec(pvVar2);
    free(pvVar2);
  }
  free(param_1);
  return 0;
}


// ==== 00c97628  FUN_00c97628  size=124

void FUN_00c97628(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)&PTR_FUN_01944bf8;
  __ptr = (undefined8 *)param_1[0x15];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0x13];
  param_1[0x13] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00c976a4  FUN_00c976a4  size=132

void FUN_00c976a4(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)&PTR_FUN_01944bf8;
  __ptr = (undefined8 *)param_1[0x15];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0x13];
  param_1[0x13] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00c97728  FUN_00c97728  size=164

void FUN_00c97728(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  undefined8 local_28;
  
  pcVar3 = *(code **)(param_1 + 0x80);
  plVar1 = (long *)(*(long *)(param_1 + 0x90) + ((long)*(ulong *)(param_1 + 0x88) >> 1));
  if ((*(ulong *)(param_1 + 0x88) & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *plVar1);
  }
                    /* try { // try from 00c9775c to 00c9776f has its CatchHandler @ 00c977dc */
  uVar2 = (*pcVar3)(plVar1,param_1 + 0x98,*(undefined1 *)(param_1 + 0xc0));
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar4 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar4 == 0) {
      *(undefined8 *)(param_1 + 0x78) = uVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00c977c4 to 00c977cb has its CatchHandler @ 00c977cc */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00c97828  FUN_00c97828  size=1632

void FUN_00c97828(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  double *pdVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  double dVar22;
  
LAB_00c97844:
  puVar17 = param_2 + -4;
  puVar16 = param_1;
LAB_00c9784c:
  param_1 = puVar16;
  lVar13 = (long)param_2 - (long)param_1;
  uVar8 = lVar13 >> 4;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_00c97c08_caseD_0;
  case 2:
    if (*(double *)(param_1 + 2) <= *(double *)(param_2 + -2)) {
      return;
    }
    break;
  case 3:
    dVar20 = *(double *)(param_1 + 6);
    dVar19 = *(double *)(param_1 + 2);
    if (dVar19 <= dVar20) {
      if (dVar20 <= *(double *)(param_2 + -2)) {
        return;
      }
      uVar3 = param_1[4];
      param_1[4] = param_2[-4];
      param_2[-4] = uVar3;
      uVar21 = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + -2);
      *(undefined8 *)(param_2 + -2) = uVar21;
      dVar19 = *(double *)(param_1 + 2);
      if (dVar19 <= *(double *)(param_1 + 6)) {
        return;
      }
      uVar3 = *param_1;
      *(double *)(param_1 + 2) = *(double *)(param_1 + 6);
      *(double *)(param_1 + 6) = dVar19;
      *param_1 = param_1[4];
      param_1[4] = uVar3;
      return;
    }
    if (dVar20 <= *(double *)(param_2 + -2)) {
      uVar3 = *param_1;
      *(double *)(param_1 + 2) = dVar20;
      *(double *)(param_1 + 6) = dVar19;
      *param_1 = param_1[4];
      param_1[4] = uVar3;
      if (dVar19 <= *(double *)(param_2 + -2)) {
        return;
      }
      param_1[4] = param_2[-4];
      param_2[-4] = uVar3;
      uVar21 = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + -2);
      *(undefined8 *)(param_2 + -2) = uVar21;
      return;
    }
    break;
  case 4:
    FUN_00c97e88(param_1,param_1 + 4,param_1 + 8,puVar17);
    return;
  case 5:
    FUN_00c98064(param_1,param_1 + 4,param_1 + 8,param_1 + 0xc,puVar17);
    return;
  default:
    if (0x6f < lVar13) {
      uVar7 = uVar8;
      if ((long)uVar8 < 0) {
        uVar7 = uVar8 + 1;
      }
      puVar16 = param_1 + ((long)uVar7 >> 1) * 4;
      if (lVar13 < 0x3e71) {
        pdVar9 = (double *)(puVar16 + 2);
        dVar19 = *pdVar9;
        dVar20 = *(double *)(param_1 + 2);
        if (dVar20 <= dVar19) {
          if (dVar19 <= *(double *)(param_2 + -2)) {
            iVar6 = 0;
          }
          else {
            uVar3 = *puVar16;
            *puVar16 = param_2[-4];
            param_2[-4] = uVar3;
            dVar19 = *pdVar9;
            *pdVar9 = *(double *)(param_2 + -2);
            *(double *)(param_2 + -2) = dVar19;
            dVar19 = *pdVar9;
            dVar20 = *(double *)(param_1 + 2);
            if (dVar19 < dVar20) {
              uVar3 = *param_1;
              *param_1 = *puVar16;
              *puVar16 = uVar3;
              *(double *)(param_1 + 2) = dVar19;
              *pdVar9 = dVar20;
              goto LAB_00c97990;
            }
LAB_00c979a0:
            iVar6 = 1;
          }
        }
        else if (dVar19 <= *(double *)(param_2 + -2)) {
          uVar3 = *param_1;
          *param_1 = *puVar16;
          *puVar16 = uVar3;
          *(double *)(param_1 + 2) = dVar19;
          *pdVar9 = dVar20;
          if (dVar20 <= *(double *)(param_2 + -2)) goto LAB_00c979a0;
          *puVar16 = param_2[-4];
          param_2[-4] = uVar3;
          dVar19 = *pdVar9;
          *pdVar9 = *(double *)(param_2 + -2);
          *(double *)(param_2 + -2) = dVar19;
LAB_00c97990:
          iVar6 = 2;
        }
        else {
          uVar3 = *param_1;
          iVar6 = 1;
          *param_1 = param_2[-4];
          param_2[-4] = uVar3;
          uVar21 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + -2);
          *(undefined8 *)(param_2 + -2) = uVar21;
        }
      }
      else {
        uVar1 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar1 = uVar8;
        }
        iVar6 = FUN_00c98064(param_1,param_1 + (uVar1 & 0x3ffffffffffffffc),puVar16,
                             puVar16 + (uVar1 & 0x3ffffffffffffffc),puVar17);
      }
      dVar19 = *(double *)(param_1 + 2);
      if (*(double *)(param_1 + ((long)uVar7 >> 1) * 4 + 2) <= dVar19) goto LAB_00c979cc;
      puVar12 = param_1 + 4;
      puVar10 = puVar17;
      if (puVar17 <= puVar12) goto LAB_00c97a1c;
      goto LAB_00c97a54;
    }
    dVar22 = *(double *)(param_1 + 6);
    dVar19 = *(double *)(param_1 + 2);
    dVar20 = *(double *)(param_1 + 10);
    if (dVar19 <= dVar22) {
      if (dVar20 < dVar22) {
        uVar3 = param_1[8];
        uVar4 = param_1[4];
        *(double *)(param_1 + 6) = dVar20;
        param_1[4] = uVar3;
        param_1[8] = uVar4;
        *(double *)(param_1 + 10) = dVar22;
        if (dVar20 < dVar19) {
          uVar4 = *param_1;
          *param_1 = uVar3;
          *(double *)(param_1 + 2) = dVar20;
          *(double *)(param_1 + 6) = dVar19;
          param_1[4] = uVar4;
        }
      }
    }
    else {
      if (dVar22 <= dVar20) {
        uVar3 = *param_1;
        *(double *)(param_1 + 2) = dVar22;
        *param_1 = param_1[4];
        param_1[4] = uVar3;
        *(double *)(param_1 + 6) = dVar19;
        if (dVar19 <= dVar20) goto LAB_00c97dec;
        uVar4 = param_1[8];
        param_1[8] = uVar3;
        *(double *)(param_1 + 6) = dVar20;
        param_1[4] = uVar4;
      }
      else {
        uVar3 = *param_1;
        *(double *)(param_1 + 2) = dVar20;
        *param_1 = param_1[8];
        param_1[8] = uVar3;
      }
      *(double *)(param_1 + 10) = dVar19;
    }
LAB_00c97dec:
    if (param_1 + 0xc == param_2) {
      return;
    }
    lVar13 = 0;
    puVar16 = param_1 + 8;
    puVar17 = param_1 + 0xc;
    goto LAB_00c97e20;
  }
  uVar3 = *param_1;
  *param_1 = param_2[-4];
  param_2[-4] = uVar3;
  uVar21 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + -2);
  *(undefined8 *)(param_2 + -2) = uVar21;
  return;
LAB_00c97e20:
  dVar19 = *(double *)(puVar17 + 2);
  if (dVar19 < *(double *)(puVar16 + 2)) {
    uVar3 = *puVar17;
    lVar5 = lVar13;
    do {
      lVar18 = lVar5;
      *(undefined4 *)((long)param_1 + lVar18 + 0x30) =
           *(undefined4 *)((long)param_1 + lVar18 + 0x20);
      *(undefined8 *)((long)param_1 + lVar18 + 0x38) =
           *(undefined8 *)((long)param_1 + lVar18 + 0x28);
      puVar16 = param_1;
      if (lVar18 == -0x20) goto LAB_00c97e08;
      lVar5 = lVar18 + -0x10;
    } while (dVar19 < *(double *)((long)param_1 + lVar18 + 0x18));
    puVar16 = (undefined4 *)((long)param_1 + lVar18 + 0x20);
LAB_00c97e08:
    *puVar16 = uVar3;
    *(double *)(puVar16 + 2) = dVar19;
  }
  puVar12 = puVar17 + 4;
  lVar13 = lVar13 + 0x10;
  puVar16 = puVar17;
  puVar17 = puVar12;
  if (puVar12 == param_2) {
switchD_00c97c08_caseD_0:
    return;
  }
  goto LAB_00c97e20;
LAB_00c979cc:
  puVar12 = param_2;
  while (puVar14 = puVar12, param_1 + 8 != puVar14) {
    puVar12 = puVar14 + -4;
    if (*(double *)(puVar14 + -6) < *(double *)(param_1 + ((long)uVar7 >> 1) * 4 + 2))
    goto code_r0x00c979ec;
  }
  puVar12 = param_1 + 4;
  if (*(double *)(param_2 + -2) <= dVar19) {
    if (puVar12 == puVar17) {
      return;
    }
    puVar12 = param_1 + 8;
    while (*(double *)(puVar12 + -2) <= dVar19) {
      puVar12 = puVar12 + 4;
      if (param_2 == puVar12) {
        return;
      }
    }
    uVar3 = puVar12[-4];
    puVar12[-4] = param_2[-4];
    param_2[-4] = uVar3;
    uVar21 = *(undefined8 *)(puVar12 + -2);
    *(undefined8 *)(puVar12 + -2) = *(undefined8 *)(param_2 + -2);
    *(undefined8 *)(param_2 + -2) = uVar21;
  }
  puVar14 = puVar17;
  if (puVar12 == puVar17) {
    return;
  }
  while( true ) {
    puVar16 = puVar12 + -4;
    do {
      puVar10 = puVar16;
      puVar16 = puVar10 + 4;
    } while (*(double *)(puVar10 + 6) <= *(double *)(param_1 + 2));
    puVar12 = puVar10 + 8;
    do {
      puVar15 = puVar14;
      puVar14 = puVar15 + -4;
    } while (*(double *)(param_1 + 2) < *(double *)(puVar15 + -2));
    if (puVar14 <= puVar16) break;
    uVar3 = *puVar16;
    *puVar16 = *puVar14;
    *puVar14 = uVar3;
    uVar21 = *(undefined8 *)(puVar10 + 6);
    *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar15 + -2);
    *(undefined8 *)(puVar15 + -2) = uVar21;
  }
  goto LAB_00c9784c;
code_r0x00c979ec:
  uVar3 = *param_1;
  puVar10 = puVar14 + -8;
  iVar6 = iVar6 + 1;
  *param_1 = *puVar10;
  *puVar10 = uVar3;
  uVar21 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(puVar14 + -6);
  *(undefined8 *)(puVar14 + -6) = uVar21;
  puVar12 = param_1 + 4;
  if (puVar12 < puVar10) {
LAB_00c97a54:
    while( true ) {
      puVar14 = puVar12 + -4;
      do {
        puVar15 = puVar14;
        puVar14 = puVar15 + 4;
      } while (*(double *)(puVar15 + 6) < *(double *)(puVar16 + 2));
      puVar12 = puVar15 + 8;
      do {
        puVar11 = puVar10;
        puVar10 = puVar11 + -4;
      } while (*(double *)(puVar16 + 2) <= *(double *)(puVar11 + -2));
      if (puVar10 < puVar14) break;
      uVar3 = *puVar14;
      iVar6 = iVar6 + 1;
      *puVar14 = *puVar10;
      *puVar10 = uVar3;
      uVar21 = *(undefined8 *)(puVar15 + 6);
      puVar2 = puVar10;
      if (puVar16 != puVar14) {
        puVar2 = puVar16;
      }
      *(undefined8 *)(puVar15 + 6) = *(undefined8 *)(puVar11 + -2);
      *(undefined8 *)(puVar11 + -2) = uVar21;
      puVar16 = puVar2;
    }
    if (puVar14 == puVar16) goto LAB_00c97ac8;
  }
  else {
LAB_00c97a1c:
    puVar14 = param_1 + 4;
    if (puVar14 == puVar16) goto LAB_00c97ac8;
  }
  if (*(double *)(puVar16 + 2) < *(double *)(puVar14 + 2)) {
    uVar3 = *puVar14;
    iVar6 = iVar6 + 1;
    *puVar14 = *puVar16;
    *puVar16 = uVar3;
    uVar21 = *(undefined8 *)(puVar14 + 2);
    *(undefined8 *)(puVar14 + 2) = *(undefined8 *)(puVar16 + 2);
    *(undefined8 *)(puVar16 + 2) = uVar21;
  }
LAB_00c97ac8:
  if (iVar6 == 0) {
    uVar8 = FUN_00c98198(param_1,puVar14);
    uVar7 = FUN_00c98198(puVar14 + 4,param_2);
    if ((uVar7 & 1) != 0) goto LAB_00c97be8;
    puVar16 = puVar14 + 4;
    if ((uVar8 & 1) != 0) goto LAB_00c9784c;
  }
  if ((long)param_2 - (long)puVar14 <= (long)puVar14 - (long)param_1) {
    FUN_00c97828(puVar14 + 4,param_2);
    param_2 = puVar14;
    goto LAB_00c97844;
  }
  FUN_00c97828(param_1,puVar14);
  puVar16 = puVar14 + 4;
  goto LAB_00c9784c;
LAB_00c97be8:
  param_2 = puVar14;
  if ((uVar8 & 1) != 0) {
    return;
  }
  goto LAB_00c97844;
}


// ==== 00c97e88  FUN_00c97e88  size=476

int FUN_00c97e88(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  
  dVar4 = *(double *)(param_2 + 2);
  dVar3 = *(double *)(param_3 + 2);
  if (*(double *)(param_1 + 2) <= dVar4) {
    if (dVar4 <= dVar3) {
      iVar2 = 0;
      if (dVar3 <= *(double *)(param_4 + 2)) {
        return 0;
      }
      goto LAB_00c97fac;
    }
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
    dVar3 = *(double *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
    *(double *)(param_3 + 2) = dVar3;
    if (*(double *)(param_1 + 2) <= *(double *)(param_2 + 2)) goto LAB_00c97f9c;
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    uVar5 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = uVar5;
    dVar3 = *(double *)(param_3 + 2);
  }
  else {
    if (dVar3 < dVar4) {
      uVar1 = *param_1;
      *param_1 = *param_3;
      *param_3 = uVar1;
      dVar3 = *(double *)(param_1 + 2);
      iVar2 = 1;
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
      *(double *)(param_3 + 2) = dVar3;
      if (dVar3 <= *(double *)(param_4 + 2)) {
        return 1;
      }
      goto LAB_00c97fac;
    }
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    dVar4 = *(double *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(double *)(param_2 + 2) = dVar4;
    dVar3 = *(double *)(param_3 + 2);
    if (dVar4 <= dVar3) {
LAB_00c97f9c:
      iVar2 = 1;
      if (dVar3 <= *(double *)(param_4 + 2)) {
        return 1;
      }
      goto LAB_00c97fac;
    }
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
    dVar3 = *(double *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
    *(double *)(param_3 + 2) = dVar3;
  }
  iVar2 = 2;
  if (dVar3 <= *(double *)(param_4 + 2)) {
    return 2;
  }
LAB_00c97fac:
  uVar1 = *param_3;
  *param_3 = *param_4;
  *param_4 = uVar1;
  uVar5 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_4 + 2) = uVar5;
  if (*(double *)(param_2 + 2) <= *(double *)(param_3 + 2)) {
    return iVar2 + 1;
  }
  uVar1 = *param_2;
  *param_2 = *param_3;
  *param_3 = uVar1;
  uVar5 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_3 + 2) = uVar5;
  if (*(double *)(param_1 + 2) <= *(double *)(param_2 + 2)) {
    return iVar2 + 2;
  }
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar5 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = uVar5;
  return iVar2 + 3;
}


// ==== 00c98064  FUN_00c98064  size=308

ulong FUN_00c98064(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_00c97e88();
  if (*(double *)(param_5 + 2) < *(double *)(param_4 + 2)) {
    uVar1 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar1;
    uVar4 = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)(param_4 + 2) = *(undefined8 *)(param_5 + 2);
    *(undefined8 *)(param_5 + 2) = uVar4;
    iVar2 = (int)uVar3;
    if (*(double *)(param_3 + 2) <= *(double *)(param_4 + 2)) {
      return (ulong)(iVar2 + 1);
    }
    uVar1 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar1;
    uVar4 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)(param_4 + 2) = uVar4;
    if (*(double *)(param_2 + 2) <= *(double *)(param_3 + 2)) {
      return (ulong)(iVar2 + 2);
    }
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(param_3 + 2) = uVar4;
    if (*(double *)(param_1 + 2) <= *(double *)(param_2 + 2)) {
      return (ulong)(iVar2 + 3);
    }
    uVar1 = *param_1;
    uVar3 = (ulong)(iVar2 + 4);
    *param_1 = *param_2;
    *param_2 = uVar1;
    uVar4 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = uVar4;
  }
  return uVar3;
}


// ==== 00c98198  FUN_00c98198  size=780

bool FUN_00c98198(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    return true;
  case 2:
    if (*(double *)(param_1 + 2) <= *(double *)(param_2 + -2)) {
      return true;
    }
    break;
  case 3:
    dVar12 = *(double *)(param_1 + 6);
    dVar10 = *(double *)(param_1 + 2);
    if (dVar10 <= dVar12) {
      if (dVar12 <= *(double *)(param_2 + -2)) {
        return true;
      }
      uVar2 = param_1[4];
      param_1[4] = param_2[-4];
      param_2[-4] = uVar2;
      uVar11 = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + -2);
      *(undefined8 *)(param_2 + -2) = uVar11;
      dVar10 = *(double *)(param_1 + 2);
      if (dVar10 <= *(double *)(param_1 + 6)) {
        return true;
      }
      uVar2 = *param_1;
      *(double *)(param_1 + 2) = *(double *)(param_1 + 6);
      *(double *)(param_1 + 6) = dVar10;
      *param_1 = param_1[4];
      param_1[4] = uVar2;
      return true;
    }
    if (dVar12 <= *(double *)(param_2 + -2)) {
      uVar2 = *param_1;
      *(double *)(param_1 + 2) = dVar12;
      *(double *)(param_1 + 6) = dVar10;
      *param_1 = param_1[4];
      param_1[4] = uVar2;
      if (dVar10 <= *(double *)(param_2 + -2)) {
        return true;
      }
      param_1[4] = param_2[-4];
      param_2[-4] = uVar2;
      uVar11 = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + -2);
      goto LAB_00c98220;
    }
    break;
  case 4:
    FUN_00c97e88(param_1,param_1 + 4,param_1 + 8,param_2 + -4);
    return true;
  case 5:
    FUN_00c98064(param_1,param_1 + 4,param_1 + 8,param_1 + 0xc,param_2 + -4);
    return true;
  default:
    dVar13 = *(double *)(param_1 + 6);
    dVar10 = *(double *)(param_1 + 2);
    dVar12 = *(double *)(param_1 + 10);
    if (dVar10 <= dVar13) {
      if (dVar12 < dVar13) {
        uVar2 = param_1[8];
        uVar3 = param_1[4];
        *(double *)(param_1 + 6) = dVar12;
        param_1[4] = uVar2;
        param_1[8] = uVar3;
        *(double *)(param_1 + 10) = dVar13;
        if (dVar12 < dVar10) {
          uVar3 = *param_1;
          *param_1 = uVar2;
          *(double *)(param_1 + 2) = dVar12;
          *(double *)(param_1 + 6) = dVar10;
          param_1[4] = uVar3;
        }
      }
    }
    else {
      if (dVar13 <= dVar12) {
        uVar2 = *param_1;
        *(double *)(param_1 + 2) = dVar13;
        *param_1 = param_1[4];
        param_1[4] = uVar2;
        *(double *)(param_1 + 6) = dVar10;
        if (dVar10 <= dVar12) goto LAB_00c983d8;
        uVar3 = param_1[8];
        param_1[8] = uVar2;
        *(double *)(param_1 + 6) = dVar12;
        param_1[4] = uVar3;
      }
      else {
        uVar2 = *param_1;
        *(double *)(param_1 + 2) = dVar12;
        *param_1 = param_1[8];
        param_1[8] = uVar2;
      }
      *(double *)(param_1 + 10) = dVar10;
    }
LAB_00c983d8:
    if (param_1 + 0xc != param_2) {
      lVar5 = 0;
      iVar6 = 0;
      puVar7 = param_1 + 8;
      puVar8 = param_1 + 0xc;
      do {
        dVar10 = *(double *)(puVar8 + 2);
        if (dVar10 < *(double *)(puVar7 + 2)) {
          uVar2 = *puVar8;
          lVar4 = lVar5;
          do {
            lVar9 = lVar4;
            *(undefined4 *)((long)param_1 + lVar9 + 0x30) =
                 *(undefined4 *)((long)param_1 + lVar9 + 0x20);
            *(undefined8 *)((long)param_1 + lVar9 + 0x38) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0x28);
            puVar7 = param_1;
            if (lVar9 == -0x20) goto LAB_00c983f8;
            lVar4 = lVar9 + -0x10;
          } while (dVar10 < *(double *)((long)param_1 + lVar9 + 0x18));
          puVar7 = (undefined4 *)((long)param_1 + lVar9 + 0x20);
LAB_00c983f8:
          iVar6 = iVar6 + 1;
          *puVar7 = uVar2;
          *(double *)(puVar7 + 2) = dVar10;
          if (iVar6 == 8) {
            return puVar8 + 4 == param_2;
          }
        }
        puVar1 = puVar8 + 4;
        lVar5 = lVar5 + 0x10;
        puVar7 = puVar8;
        puVar8 = puVar1;
      } while (puVar1 != param_2);
    }
    return true;
  }
  uVar2 = *param_1;
  *param_1 = param_2[-4];
  param_2[-4] = uVar2;
  uVar11 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + -2);
LAB_00c98220:
  *(undefined8 *)(param_2 + -2) = uVar11;
  return true;
}


// ==== 00c984a4  FUN_00c984a4  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c984a4(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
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
  local_148 = 0;
  uStack_128 = 0;
  local_138 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c98520 to 00c9854b has its CatchHandler @ 00c98590 */
  local_150 = param_1;
  uStack_140 = param_7;
  local_130 = param_8;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xa33a,&local_150,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00c985b0  FUN_00c985b0  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c985b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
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
  local_150 = param_12;
  uStack_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c9863c to 00c9866b has its CatchHandler @ 00c986b0 */
  local_170 = param_8;
  uStack_168 = param_9;
  local_160 = param_10;
  uStack_158 = param_11;
  local_140 = param_1;
  local_130 = param_2;
  local_120 = param_3;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_6,param_7,0xaaa3dd,&local_170,0);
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


// ==== 00c98888  FUN_00c98888  size=536

void FUN_00c98888(long *param_1,int param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  int local_60;
  int iStack_5c;
  int local_58;
  
  plVar7 = param_1 + 1;
  plVar5 = plVar7;
  plVar3 = plVar7;
  if ((long *)*plVar7 != (long *)0x0) {
    plVar5 = param_1 + 1;
    plVar1 = (long *)*plVar7;
    do {
      while (plVar8 = plVar1, plVar3 = plVar8, param_2 < (int)plVar8[4]) {
        plVar5 = plVar8;
        plVar1 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          puVar6 = (undefined8 *)*plVar8;
          goto joined_r0x00c9890c;
        }
      }
      if (param_2 <= (int)plVar8[4]) break;
      plVar5 = plVar8 + 1;
      plVar1 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
  }
  puVar6 = (undefined8 *)*plVar5;
  plVar8 = plVar5;
joined_r0x00c9890c:
  local_60 = param_2;
  iStack_5c = param_3;
  local_58 = param_4;
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
    *(int *)(puVar6 + 4) = param_2;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[5] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar3;
    *plVar8 = (long)puVar6;
    puVar2 = puVar6;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar2 = (undefined8 *)*plVar8;
    }
    FUN_0068b434(param_1[1],puVar2);
    param_1[2] = param_1[2] + 1;
    puVar2 = (undefined8 *)puVar6[6];
    if (puVar2 == (undefined8 *)puVar6[7]) goto LAB_00c98a04;
  }
  else {
    puVar2 = (undefined8 *)puVar6[6];
    if (puVar2 == (undefined8 *)puVar6[7]) {
LAB_00c98a04:
      FUN_00a87e38(puVar6 + 5,&local_60);
      plVar3 = (long *)*plVar7;
      goto joined_r0x00c98938;
    }
  }
  *(int *)(puVar2 + 1) = local_58;
  *puVar2 = CONCAT44(iStack_5c,local_60);
  puVar6[6] = (long)puVar2 + 0xc;
  plVar3 = (long *)*plVar7;
joined_r0x00c98938:
  if (plVar3 == (long *)0x0) {
    lVar4 = *plVar7;
    plVar5 = plVar7;
  }
  else {
    plVar5 = param_1 + 1;
LAB_00c98948:
    do {
      plVar7 = plVar3;
      if ((int)plVar7[4] <= param_3) {
        if ((int)plVar7[4] < param_3) {
          plVar5 = plVar7 + 1;
          plVar3 = (long *)*plVar5;
          if ((long *)*plVar5 != (long *)0x0) goto LAB_00c98948;
        }
        lVar4 = *plVar5;
        goto joined_r0x00c989d8;
      }
      plVar3 = (long *)*plVar7;
      plVar5 = plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    lVar4 = *plVar7;
  }
joined_r0x00c989d8:
  if (lVar4 == 0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
    *(int *)(puVar6 + 4) = param_3;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[5] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar7;
    *plVar5 = (long)puVar6;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar6 = (undefined8 *)*plVar5;
    }
    FUN_0068b434(param_1[1],puVar6);
    param_1[2] = param_1[2] + 1;
  }
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + param_4;
  return;
}


// ==== 00c98b80  FUN_00c98b80  size=224

void FUN_00c98b80(long *param_1)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  
  plVar3 = (long *)*param_1;
  do {
    if (plVar3 == param_1 + 1) {
      *(undefined4 *)((long)param_1 + 0x1c) = 0;
      return;
    }
    lVar6 = plVar3[5];
    lVar1 = plVar3[6];
    if (lVar6 != lVar1) {
      uVar7 = (lVar1 - lVar6) - 0xc;
      lVar5 = lVar6;
      if (0xb < uVar7) {
        uVar7 = uVar7 / 0xc + 1;
        uVar8 = uVar7 & 0x3ffffffffffffffe;
        lVar5 = lVar6 + uVar8 * 0xc;
        puVar9 = (undefined4 *)(lVar6 + 0x14);
        uVar10 = uVar8;
        do {
          puVar9[-3] = 0;
          *puVar9 = 0;
          uVar10 = uVar10 - 2;
          puVar9 = puVar9 + 6;
        } while (uVar10 != 0);
        if (uVar7 == uVar8) goto LAB_00c98c10;
      }
      do {
        *(undefined4 *)(lVar5 + 8) = 0;
        lVar5 = lVar5 + 0xc;
      } while (lVar1 != lVar5);
    }
LAB_00c98c10:
    plVar4 = (long *)plVar3[1];
    if ((long *)plVar3[1] == (long *)0x0) {
      plVar4 = plVar3 + 2;
      bVar2 = (long *)*(long *)*plVar4 != plVar3;
      plVar3 = (long *)*plVar4;
      if (bVar2) {
        do {
          lVar6 = *plVar4;
          plVar4 = (long *)(lVar6 + 0x10);
          plVar3 = (long *)*plVar4;
        } while (*plVar3 != lVar6);
      }
    }
    else {
      do {
        plVar3 = plVar4;
        plVar4 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
  } while( true );
}


// ==== 00c98c60  FUN_00c98c60  size=144

undefined8 FUN_00c98c60(undefined8 *param_1,int param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  plVar2 = (long *)*param_1;
  do {
    if (plVar2 == param_1 + 1) {
      return 1;
    }
    for (lVar4 = plVar2[5]; lVar4 != plVar2[6]; lVar4 = lVar4 + 0xc) {
      if (*(int *)(lVar4 + 8) < param_2) {
        return 0;
      }
    }
    plVar3 = (long *)plVar2[1];
    if ((long *)plVar2[1] == (long *)0x0) {
      plVar3 = plVar2 + 2;
      bVar1 = *(long **)*plVar3 != plVar2;
      plVar2 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar2 = (long *)*plVar3;
        } while (*plVar2 != lVar4);
      }
    }
    else {
      do {
        plVar2 = plVar3;
        plVar3 = (long *)*plVar2;
      } while ((long *)*plVar2 != (long *)0x0);
    }
  } while( true );
}


// ==== 00c98cf0  FUN_00c98cf0  size=8

undefined4 FUN_00c98cf0(long param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}


// ==== 00c98d7c  FUN_00c98d7c  size=56

undefined8 FUN_00c98d7c(long param_1,int param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 8);
  do {
    if (plVar1 == (long *)0x0) {
      return 0;
    }
    if (*(int *)(plVar1 + 4) <= param_2) {
      if (param_2 <= *(int *)(plVar1 + 4)) {
        return 1;
      }
      plVar1 = plVar1 + 1;
    }
    plVar1 = (long *)*plVar1;
  } while( true );
}


// ==== 00c9921c  FUN_00c9921c  size=932

void FUN_00c9921c(long *param_1,undefined8 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  int *piVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  int *piVar15;
  long *plVar16;
  int local_70;
  int iStack_6c;
  int local_68;
  
  plVar11 = param_1 + 1;
  *plVar11 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar11;
  plVar13 = param_2 + 1;
  plVar14 = (long *)*param_2;
  if (plVar14 != plVar13) {
    do {
                    /* try { // try from 00c99274 to 00c99283 has its CatchHandler @ 00c995c0 */
      FUN_00c99924(param_1,plVar11,plVar14 + 4,plVar14 + 4);
      plVar7 = (long *)plVar14[1];
      if ((long *)plVar14[1] == (long *)0x0) {
        plVar7 = plVar14 + 2;
        plVar8 = (long *)*plVar7;
        if ((long *)*plVar8 != plVar14) {
          do {
            lVar9 = *plVar7;
            plVar7 = (long *)(lVar9 + 0x10);
            plVar8 = (long *)*plVar7;
          } while (*plVar8 != lVar9);
        }
      }
      else {
        do {
          plVar8 = plVar7;
          plVar7 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar14 = plVar8;
    } while (plVar8 != plVar13);
    plVar14 = (long *)*param_2;
  }
  if (plVar14 == plVar13) {
    return;
  }
  do {
    piVar15 = (int *)plVar14[5];
    piVar2 = (int *)plVar14[6];
joined_r0x00c992f4:
    if (piVar15 != piVar2) {
      do {
        local_70 = piVar15[1];
        iStack_6c = *piVar15;
        local_68 = piVar15[2];
        plVar8 = plVar11;
        plVar7 = plVar11;
        if ((long *)*plVar11 != (long *)0x0) {
          plVar8 = param_1 + 1;
          plVar4 = (long *)*plVar11;
          do {
            while (plVar16 = plVar4, plVar7 = plVar16, piVar15[1] < (int)plVar16[4]) {
              plVar8 = plVar16;
              plVar4 = (long *)*plVar16;
              if ((long *)*plVar16 == (long *)0x0) {
                lVar9 = *plVar16;
                goto joined_r0x00c99394;
              }
            }
            if (piVar15[1] <= (int)plVar16[4]) break;
            plVar8 = plVar16 + 1;
            plVar4 = (long *)*plVar8;
          } while ((long *)*plVar8 != (long *)0x0);
        }
        lVar9 = *plVar8;
        plVar16 = plVar8;
joined_r0x00c99394:
        if (lVar9 == 0) {
                    /* try { // try from 00c993b4 to 00c993bb has its CatchHandler @ 00c995d0 */
          puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
          iVar3 = piVar15[1];
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[5] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = plVar7;
          *(int *)(puVar5 + 4) = iVar3;
          *plVar16 = (long)puVar5;
          puVar12 = puVar5;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar12 = (undefined8 *)*plVar16;
          }
          FUN_0068b434(param_1[1],puVar12);
          param_1[2] = param_1[2] + 1;
          piVar10 = (int *)puVar5[5];
          piVar6 = (int *)puVar5[6];
          if (piVar10 != piVar6) goto LAB_00c99418;
        }
        else {
          piVar10 = *(int **)(lVar9 + 0x28);
          piVar6 = *(int **)(lVar9 + 0x30);
          if (piVar10 != piVar6) {
LAB_00c99418:
            piVar10 = piVar10 + 2;
            do {
              if (((local_70 == piVar10[-2]) && (iStack_6c == piVar10[-1])) &&
                 (local_68 == *piVar10)) goto LAB_00c9954c;
              piVar1 = piVar10 + 1;
              piVar10 = piVar10 + 3;
            } while (piVar1 != piVar6);
          }
        }
        plVar7 = plVar11;
        plVar8 = plVar11;
        if ((long *)*plVar11 != (long *)0x0) {
          plVar4 = (long *)*plVar11;
          plVar8 = param_1 + 1;
          do {
            while (plVar7 = plVar4, piVar15[1] < (int)plVar7[4]) {
              plVar4 = (long *)*plVar7;
              plVar8 = plVar7;
              if ((long *)*plVar7 == (long *)0x0) {
                puVar12 = (undefined8 *)*plVar7;
                goto joined_r0x00c994d8;
              }
            }
            if (piVar15[1] <= (int)plVar7[4]) break;
            plVar8 = plVar7 + 1;
            plVar4 = (long *)*plVar8;
          } while ((long *)*plVar8 != (long *)0x0);
        }
        puVar12 = (undefined8 *)*plVar8;
joined_r0x00c994d8:
        if (puVar12 == (undefined8 *)0x0) {
                    /* try { // try from 00c994dc to 00c9954b has its CatchHandler @ 00c995d4 */
          puVar12 = (undefined8 *)FUN_0068b3fc(0x40);
          iVar3 = piVar15[1];
          puVar12[6] = 0;
          puVar12[7] = 0;
          puVar12[5] = 0;
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = plVar7;
          *(int *)(puVar12 + 4) = iVar3;
          *plVar8 = (long)puVar12;
          puVar5 = puVar12;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar5 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar5);
          param_1[2] = param_1[2] + 1;
          puVar5 = (undefined8 *)puVar12[6];
          if (puVar5 != (undefined8 *)puVar12[7]) goto LAB_00c992fc;
        }
        else {
          puVar5 = (undefined8 *)puVar12[6];
          if (puVar5 != (undefined8 *)puVar12[7]) goto LAB_00c992fc;
        }
        FUN_00a87e38(puVar12 + 5,&local_70);
LAB_00c9954c:
        piVar15 = piVar15 + 3;
        if (piVar15 == piVar2) break;
      } while( true );
    }
    plVar7 = (long *)plVar14[1];
    if ((long *)plVar14[1] == (long *)0x0) {
      plVar7 = plVar14 + 2;
      plVar8 = (long *)*plVar7;
      if ((long *)*plVar8 != plVar14) {
        do {
          lVar9 = *plVar7;
          plVar7 = (long *)(lVar9 + 0x10);
          plVar8 = (long *)*plVar7;
        } while (*plVar8 != lVar9);
      }
    }
    else {
      do {
        plVar8 = plVar7;
        plVar7 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
    plVar14 = plVar8;
    if (plVar8 == plVar13) {
      return;
    }
  } while( true );
LAB_00c992fc:
  piVar15 = piVar15 + 3;
  *(int *)(puVar5 + 1) = local_68;
  *puVar5 = CONCAT44(iStack_6c,local_70);
  puVar12[6] = (long)puVar5 + 0xc;
  goto joined_r0x00c992f4;
}


// ==== 00c995f0  FUN_00c995f0  size=312

void FUN_00c995f0(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  puVar2 = PTR_PTR_0199e5c8;
  if (2 < (*(uint *)(PTR_PTR_0199e5c8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199e5c8,*(undefined8 *)(PTR_PTR_0199e5c8 + 8),
                       "Printing graph:",0xf);
  }
  plVar6 = (long *)*param_1;
  while (plVar6 != param_1 + 1) {
    if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
      FUN_006e48d0(puVar2,3,"Node {}: ",9,(long)*(int *)(plVar6 + 4));
    }
    lVar1 = plVar6[6];
    for (lVar5 = plVar6[5]; lVar5 != lVar1; lVar5 = lVar5 + 0xc) {
      if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
        FUN_006e0b30(puVar2,3,"  --{}--> {} ",0xd,(long)*(int *)(lVar5 + 0xc),
                     (long)*(int *)(lVar5 + 4));
      }
    }
    plVar4 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar4 = plVar6 + 2;
      bVar3 = (long *)*(long *)*plVar4 != plVar6;
      plVar6 = (long *)*plVar4;
      if (bVar3) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar6 = (long *)*plVar4;
        } while (*plVar6 != lVar5);
      }
    }
    else {
      do {
        plVar6 = plVar4;
        plVar4 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  return;
}


// ==== 00c99728  FUN_00c99728  size=416

void FUN_00c99728(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x400) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00c997fc to 00c99803 has its CatchHandler @ 00c998d8 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00c9980c to 00c99817 has its CatchHandler @ 00c998c8 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00c99834 to 00c9983f has its CatchHandler @ 00c998dc */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x400;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00c99924  FUN_00c99924  size=184

undefined1  [16]
FUN_00c99924(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_00c999f0(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
    *(undefined4 *)(puVar4 + 4) = *param_4;
                    /* try { // try from 00c99978 to 00c9997f has its CatchHandler @ 00c999dc */
    FUN_00c99bf4(puVar4 + 5,param_4 + 2);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 00c999f0  FUN_00c999f0  size=516

long * FUN_00c999f0(undefined8 *param_1,long *param_2,long *param_3,long *param_4,int *param_5)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  
  plVar1 = param_1 + 1;
  if (plVar1 != param_2) {
    iVar4 = *param_5;
    if ((int)param_2[4] <= iVar4) {
      if (iVar4 <= (int)param_2[4]) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar3 = (long *)*plVar5;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar3 = (long *)*plVar5;
          } while (*plVar3 != lVar6);
        }
      }
      else {
        do {
          plVar3 = plVar5;
          plVar5 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      if ((plVar3 == plVar1) || (iVar4 < (int)plVar3[4])) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar3;
          return plVar3;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      if ((long *)*plVar1 != (long *)0x0) {
        plVar5 = param_1 + 1;
        plVar1 = (long *)*plVar1;
        do {
          while (plVar3 = plVar1, iVar4 < (int)plVar3[4]) {
            plVar5 = plVar3;
            plVar1 = (long *)*plVar3;
            if ((long *)*plVar3 == (long *)0x0) {
              *param_3 = (long)plVar3;
              return plVar3;
            }
          }
          if (iVar4 <= (int)plVar3[4]) break;
          plVar5 = plVar3 + 1;
          plVar1 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
        *param_3 = (long)plVar3;
        return plVar5;
      }
      goto LAB_00c99bc4;
    }
  }
  plVar3 = (long *)*param_2;
  plVar5 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar2 = plVar3;
    if (plVar3 == (long *)0x0) {
      plVar5 = param_2 + 2;
      if (*(long **)*plVar5 == param_2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar5 == lVar6);
      }
      plVar5 = (long *)*plVar5;
      iVar4 = *param_5;
      if ((int)plVar5[4] < iVar4) goto joined_r0x00c99a74;
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)plVar5[1];
      } while ((long *)plVar5[1] != (long *)0x0);
      iVar4 = *param_5;
      if ((int)plVar5[4] < iVar4) goto joined_r0x00c99a74;
    }
    if ((long *)*plVar1 != (long *)0x0) {
      plVar5 = param_1 + 1;
      plVar1 = (long *)*plVar1;
      do {
        while (plVar3 = plVar1, iVar4 < (int)plVar3[4]) {
          plVar5 = plVar3;
          plVar1 = (long *)*plVar3;
          if ((long *)*plVar3 == (long *)0x0) {
            *param_3 = (long)plVar3;
            return plVar3;
          }
        }
        if (iVar4 <= (int)plVar3[4]) break;
        plVar5 = plVar3 + 1;
        plVar1 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
      *param_3 = (long)plVar3;
      return plVar5;
    }
LAB_00c99bc4:
    *param_3 = (long)plVar1;
    return plVar1;
  }
joined_r0x00c99a74:
  if (plVar3 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar5;
  return plVar5 + 1;
}


// ==== 00c99bf4  FUN_00c99bf4  size=176

void FUN_00c99bf4(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 2;
    if (0x1555555555555555 < (ulong)(lVar1 * -0x5555555555555555)) {
                    /* try { // try from 00c99c9c to 00c99ca3 has its CatchHandler @ 00c99ca4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00c99c40 to 00c99c43 has its CatchHandler @ 00c99ca4 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0xc) * 0xc);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00c99d04  FUN_00c99d04  size=68

void FUN_00c99d04(void *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  memset(param_1,0,0x904);
  uVar1 = DAT_004188b8;
  *(undefined4 *)((long)param_1 + 0x904) = param_2;
  *(undefined8 *)((long)param_1 + 0x918) = 0;
  *(undefined8 *)((long)param_1 + 0x910) = 0;
  *(undefined8 *)((long)param_1 + 0x908) = uVar1;
  *(undefined4 *)((long)param_1 + 0x920) = 0;
  return;
}


// ==== 00c99d48  FUN_00c99d48  size=976

undefined8 FUN_00c99d48(long param_1,long param_2,undefined8 param_3,long *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  double dVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  int iVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  double __x;
  
  if ((*(long *)(param_2 + 0x110) * 5 & 0x1fffffffffffffffU) == 0) goto LAB_00c99ef8;
  uVar13 = *(long *)(param_2 + 0x110) * 0x28 - 0x28;
  lVar11 = param_2 + 0x70;
  if (uVar13 < 0x50) {
    iVar19 = 0;
LAB_00c99e10:
    do {
      plVar17 = (long *)(lVar11 + 8);
      plVar4 = (long *)(lVar11 + 0x10);
      lVar11 = lVar11 + 0x28;
      iVar19 = iVar19 + (int)((ulong)(*plVar4 - *plVar17) >> 2);
    } while (uVar13 + param_2 + 0x98 != lVar11);
  }
  else {
    uVar12 = uVar13 / 0x28 + 1;
    uVar16 = uVar12 & 0xffffffffffffffe;
    iVar14 = 0;
    iVar19 = 0;
    lVar11 = lVar11 + uVar16 * 0x28;
    plVar17 = (long *)(param_2 + 0xa8);
    uVar18 = uVar16;
    do {
      plVar4 = plVar17 + -1;
      lVar5 = *plVar17;
      plVar1 = plVar17 + -6;
      plVar3 = plVar17 + -5;
      uVar18 = uVar18 - 2;
      plVar17 = plVar17 + 10;
      iVar14 = iVar14 + (int)((ulong)(*plVar3 - *plVar1) >> 2);
      iVar19 = iVar19 + (int)((ulong)(lVar5 - *plVar4) >> 2);
    } while (uVar18 != 0);
    iVar19 = iVar19 + iVar14;
    if (uVar12 != uVar16) goto LAB_00c99e10;
  }
  if ((iVar19 < 3) || (*(int *)(param_1 + 0x920) < 0)) {
LAB_00c99ef8:
    *(int *)(param_1 + 0x920) = *(int *)(param_1 + 0x920) + 1;
    return 0;
  }
  __x = *(double *)(param_2 + 0x60);
  dVar21 = atan2(*(double *)(param_2 + 0x58),__x);
  dVar6 = DAT_00417e90;
  iVar9 = (int)((dVar21 * 180.0) / DAT_00417e90 + 180.0);
  iVar14 = 0x17;
  if (0xe < iVar9 - 0x168U) {
    iVar14 = iVar9 / 0xf;
  }
  dVar21 = atan2(*(double *)(param_2 + 0x68),__x);
  iVar10 = (int)((dVar21 * 180.0) / dVar6 + 180.0);
  iVar9 = 0x17;
  if (0xe < iVar10 - 0x168U) {
    iVar9 = iVar10 / 0xf;
  }
  if ((*(int *)(param_1 + 0x91c) < *(int *)(param_1 + 0x904)) ||
     ((double)(long)*(int *)(param_1 + (long)iVar14 * 0x60 + (long)iVar9 * 4) <
      ((double)(param_5 + 1) / (double)(long)*(int *)(param_1 + 0x900)) * 0.375)) {
LAB_00c99f6c:
    piVar2 = (int *)(param_1 + (long)iVar14 * 0x60 + (long)iVar9 * 4);
    iVar14 = *piVar2;
    if (iVar14 == 0) {
      *(int *)(param_1 + 0x900) = *(int *)(param_1 + 0x900) + 1;
      iVar14 = *piVar2;
    }
    iVar9 = 0;
    *piVar2 = iVar14 + 1;
    uVar8 = 1;
  }
  else {
    if (*param_4 != param_4[1]) {
      iVar7 = FUN_00c98cf0(param_3);
      uVar8 = FUN_008cc954(param_3);
      lVar11 = *param_4;
      lVar5 = param_4[1];
      iVar10 = 0;
      if ((int)uVar8 != 0) {
        iVar10 = iVar7 / (int)uVar8;
      }
      if (lVar11 == lVar5) {
        uVar13 = 0;
      }
      else {
        iVar7 = 0;
        lVar15 = lVar11;
        do {
          piVar2 = (int *)(lVar15 + 8);
          if (*piVar2 <= (int)((double)iVar10 * 0.15)) goto LAB_00c9a048;
          lVar15 = lVar15 + 0xc;
          iVar7 = *piVar2 + iVar7;
        } while (lVar5 != lVar15);
        uVar13 = (ulong)iVar7;
      }
      uVar12 = (lVar5 - lVar11 >> 2) * -0x5555555555555555;
      iVar7 = 0;
      if (uVar12 != 0) {
        iVar7 = (int)(uVar13 / uVar12);
      }
      if (iVar7 <= (int)((double)iVar10 * 2.125)) {
LAB_00c9a048:
        if (*(int *)(param_1 + 0x91c) < 1) {
          fVar22 = 0.0;
        }
        else {
          fVar22 = *(float *)(param_1 + 0x918) / (float)(*(int *)(param_1 + 0x91c) + -1);
        }
        if ((*(float *)(param_1 + 0x914) - SQRT(fVar22) <= (float)iVar19) &&
           (uVar13 = FUN_00c9a118(uVar8,param_2), (uVar13 & 1) != 0)) goto LAB_00c99f6c;
      }
    }
    uVar8 = 0;
    iVar9 = *(int *)(param_1 + 0x920) + 1;
  }
  fVar20 = (float)iVar19;
  iVar14 = *(int *)(param_1 + 0x91c);
  fVar22 = fVar20;
  if (*(float *)(param_1 + 0x908) <= fVar20) {
    fVar22 = *(float *)(param_1 + 0x908);
  }
  *(float *)(param_1 + 0x908) = fVar22;
  fVar22 = fVar20;
  if (fVar20 <= *(float *)(param_1 + 0x90c)) {
    fVar22 = *(float *)(param_1 + 0x90c);
  }
  *(int *)(param_1 + 0x920) = iVar9;
  iVar19 = iVar14 + 1;
  *(float *)(param_1 + 0x90c) = fVar22;
  *(int *)(param_1 + 0x91c) = iVar19;
  *(float *)(param_1 + 0x910) = *(float *)(param_1 + 0x910) + fVar20;
  if (iVar14 != 0) {
    fVar23 = fVar20 - *(float *)(param_1 + 0x914);
    fVar22 = *(float *)(param_1 + 0x914) + fVar23 / (float)iVar19;
    *(float *)(param_1 + 0x918) = fVar23 + (fVar20 - fVar22) * *(float *)(param_1 + 0x918);
    *(float *)(param_1 + 0x914) = fVar22;
    return uVar8;
  }
  *(float *)(param_1 + 0x914) = fVar20;
  *(undefined4 *)(param_1 + 0x918) = 0;
  return uVar8;
}


// ==== 00c9a118  FUN_00c9a118  size=592

bool FUN_00c9a118(undefined8 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  short *psVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  short *psVar16;
  int iVar17;
  long lVar18;
  short *psVar19;
  short *psVar20;
  bool bVar21;
  void *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  
  lVar18 = *(long *)(param_2 + 0x110);
  if ((lVar18 * 5 & 0x1fffffffffffffffU) == 0) {
    return false;
  }
  uVar11 = lVar18 * 0x28 - 0x28;
  lVar2 = param_2 + 0x70;
  uVar12 = 0;
  lVar8 = lVar2;
  if (0x4f < uVar11) {
    uVar3 = uVar11 / 0x28 + 1;
    uVar13 = uVar3 & 0xffffffffffffffe;
    iVar17 = 0;
    plVar14 = (long *)(param_2 + 0xa8);
    uVar15 = uVar13;
    do {
      plVar5 = plVar14 + -6;
      plVar4 = plVar14 + -5;
      plVar1 = plVar14 + -1;
      lVar8 = *plVar14;
      plVar14 = plVar14 + 10;
      if (*plVar4 != *plVar5) {
        uVar12 = uVar12 + 1;
      }
      if (lVar8 != *plVar1) {
        iVar17 = iVar17 + 1;
      }
      uVar15 = uVar15 - 2;
    } while (uVar15 != 0);
    uVar12 = iVar17 + uVar12;
    lVar8 = lVar2 + uVar13 * 0x28;
    if (uVar3 == uVar13) goto LAB_00c9a1e4;
  }
  do {
    plVar14 = (long *)(lVar8 + 8);
    plVar5 = (long *)(lVar8 + 0x10);
    lVar8 = lVar8 + 0x28;
    if (*plVar5 != *plVar14) {
      uVar12 = uVar12 + 1;
    }
  } while (uVar11 + param_2 + 0x98 != lVar8);
LAB_00c9a1e4:
  if (uVar12 < 2) {
    return false;
  }
  iVar17 = (int)lVar18;
  lVar18 = 1;
  uVar11 = 0;
  do {
    while( true ) {
      if (uVar11 == (iVar17 - 1U & ((int)(iVar17 - 1U) >> 0x1f ^ 0xffffffffU))) {
        iVar7 = 2;
        goto LAB_00c9a340;
      }
      uVar3 = uVar11 + 1;
      if ((int)uVar3 < iVar17) break;
      lVar18 = lVar18 + 1;
      uVar11 = uVar3;
    }
    lVar9 = lVar2 + uVar11 * 0x28;
    bVar21 = true;
    lVar8 = lVar18;
    do {
      local_78 = (void *)0x0;
      local_70 = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      psVar16 = *(short **)(lVar9 + 8);
      psVar19 = *(short **)(lVar9 + 0x10);
      if (psVar16 != psVar19) {
        lVar10 = lVar2 + lVar8 * 0x28;
        psVar20 = *(short **)(lVar10 + 8);
        psVar6 = *(short **)(lVar10 + 0x10);
        if (psVar20 != psVar6) {
          do {
            if (*psVar16 < *psVar20) {
              psVar16 = psVar16 + 2;
            }
            else {
              if (*psVar16 <= *psVar20) {
                if (local_70 == local_68) {
                    /* try { // try from 00c9a2e4 to 00c9a2ef has its CatchHandler @ 00c9a368 */
                  FUN_006c160c(&local_78,psVar16);
                }
                else {
                  *local_70 = *(undefined4 *)psVar16;
                  local_70 = local_70 + 1;
                }
                psVar16 = psVar16 + 2;
              }
              psVar20 = psVar20 + 2;
            }
          } while ((psVar20 != psVar6) && (psVar16 != psVar19));
          lVar10 = (long)local_70 - (long)local_78;
          if (local_78 != (void *)0x0) {
            local_70 = (undefined4 *)local_78;
            free(local_78);
          }
          if (2 < (ulong)(lVar10 >> 2)) {
            iVar7 = 1;
            goto LAB_00c9a328;
          }
        }
      }
      lVar8 = lVar8 + 1;
      bVar21 = (int)lVar8 < iVar17;
    } while ((int)lVar8 != iVar17);
    iVar7 = 5;
LAB_00c9a328:
    lVar18 = lVar18 + 1;
    uVar11 = uVar3;
  } while (!bVar21);
LAB_00c9a340:
  return iVar7 != 2;
}


// ==== 00c9a388  FUN_00c9a388  size=24

void FUN_00c9a388(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = DAT_004188b8;
  *(undefined8 *)(param_1 + 0x918) = 0;
  *(undefined8 *)(param_1 + 0x910) = 0;
  *(undefined8 *)(param_1 + 0x908) = uVar1;
  return;
}


// ==== 00c9a3a0  FUN_00c9a3a0  size=192

void FUN_00c9a3a0(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  ushort local_48 [8];
  void *local_38;
  
  lVar3 = 0;
  do {
    lVar4 = 0;
    local_48[0] = 0;
    do {
                    /* try { // try from 00c9a3e8 to 00c9a3ef has its CatchHandler @ 00c9a494 */
      FUN_019131c0(local_60,*(undefined4 *)(param_1 + lVar4));
      uVar1 = (ulong)(local_60[0] >> 1);
      pvVar2 = (void *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        uVar1 = local_58;
        pvVar2 = local_50;
      }
                    /* try { // try from 00c9a408 to 00c9a40f has its CatchHandler @ 00c9a464 */
      FUN_01911f28(local_48,pvVar2,uVar1);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
                    /* try { // try from 00c9a420 to 00c9a42b has its CatchHandler @ 00c9a460 */
      FUN_01912694(local_48,&DAT_0040b7c9);
      lVar4 = lVar4 + 4;
    } while (lVar4 != 0x60);
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
    lVar3 = lVar3 + 1;
    param_1 = param_1 + 0x60;
  } while (lVar3 != 0x18);
  return;
}


// ==== 00c9a4f0  FUN_00c9a4f0  size=188

void FUN_00c9a4f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  param_1[0x14] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = &LAB_01388000;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  puVar1 = param_1 + 0xe;
  if ((undefined8 *)param_2[10] != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_2[10];
  }
  param_1[0x15] = puVar1;
  uVar4 = param_2[2];
  uVar3 = param_2[5];
  uVar2 = param_2[4];
  uVar6 = param_2[1];
  uVar5 = *param_2;
  param_1[0x19] = param_2[3];
  param_1[0x18] = uVar4;
  param_1[0x1b] = uVar3;
  param_1[0x1a] = uVar2;
  param_1[0x17] = uVar6;
  param_1[0x16] = uVar5;
  uVar5 = param_2[9];
  uVar4 = param_2[8];
  uVar3 = param_2[0xb];
  uVar2 = param_2[10];
  uVar7 = param_2[7];
  uVar6 = param_2[6];
  param_1[0x22] = param_2[0xc];
  param_1[0x1f] = uVar5;
  param_1[0x1e] = uVar4;
  param_1[0x21] = uVar3;
  param_1[0x20] = uVar2;
  param_1[0x1d] = uVar7;
  param_1[0x1c] = uVar6;
  uVar4 = param_2[0xe];
  uVar3 = param_2[0x11];
  uVar2 = param_2[0x10];
  param_1[0x25] = param_2[0xf];
  param_1[0x24] = uVar4;
  param_1[0x27] = uVar3;
  param_1[0x26] = uVar2;
  uVar3 = param_2[0x13];
  uVar2 = param_2[0x12];
  param_1[0x2a] = param_2[0x14];
  param_1[0x29] = uVar3;
  param_1[0x28] = uVar2;
  uVar4 = param_2[0x1c];
  uVar3 = param_2[0x1f];
  uVar2 = param_2[0x1e];
  uVar8 = param_2[0x19];
  uVar7 = param_2[0x18];
  uVar6 = param_2[0x1b];
  uVar5 = param_2[0x1a];
  param_1[0x33] = param_2[0x1d];
  param_1[0x32] = uVar4;
  param_1[0x35] = uVar3;
  param_1[0x34] = uVar2;
  param_1[0x2f] = uVar8;
  param_1[0x2e] = uVar7;
  param_1[0x31] = uVar6;
  param_1[0x30] = uVar5;
  uVar4 = param_2[0x24];
  uVar3 = param_2[0x27];
  uVar2 = param_2[0x26];
  uVar8 = param_2[0x21];
  uVar7 = param_2[0x20];
  uVar6 = param_2[0x23];
  uVar5 = param_2[0x22];
  param_1[0x3b] = param_2[0x25];
  param_1[0x3a] = uVar4;
  param_1[0x3d] = uVar3;
  param_1[0x3c] = uVar2;
  param_1[0x37] = uVar8;
  param_1[0x36] = uVar7;
  param_1[0x39] = uVar6;
  param_1[0x38] = uVar5;
  uVar3 = param_2[0x17];
  uVar2 = param_2[0x16];
  param_1[0x3e] = 0;
  param_1[0x2d] = uVar3;
  param_1[0x2c] = uVar2;
  return;
}


// ==== 00c9a5ac  FUN_00c9a5ac  size=248

void FUN_00c9a5ac(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *__ptr;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  
  puVar1 = (undefined8 *)param_1[0x10];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar1;
    free(puVar1);
    param_1[0x10] = pvVar3;
    puVar1 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0xb];
  if (pvVar3 != (void *)0x0) {
    pvVar5 = (void *)param_1[0xc];
    __ptr = pvVar3;
    if (pvVar5 != pvVar3) {
      do {
        plVar4 = *(long **)((long)pvVar5 + -0x88);
        pvVar5 = (void *)((long)pvVar5 + -0xa8);
        if ((plVar4 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
      } while (pvVar3 != pvVar5);
      __ptr = (void *)param_1[0xb];
    }
    param_1[0xc] = pvVar3;
    free(__ptr);
  }
  pvVar3 = (void *)param_1[8];
  if (pvVar3 != (void *)0x0) {
    param_1[9] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[5];
  if (pvVar3 != (void *)0x0) {
    param_1[6] = pvVar3;
    free(pvVar3);
  }
  puVar1 = (undefined8 *)param_1[2];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
    return;
  }
  return;
}


// ==== 00c9aa10  FUN_00c9aa10  size=324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00c9aa10(long param_1)

{
  undefined8 *puVar1;
  double *pdVar2;
  double *pdVar3;
  long *plVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_c0;
  double dStack_b8;
  double local_b0;
  undefined8 auStack_a0 [2];
  undefined8 local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68 [2];
  undefined8 local_58;
  undefined8 *local_48 [2];
  undefined1 *local_38 [5];
  
  local_38[0] = (undefined1 *)&local_c0;
  plVar4 = *(long **)(param_1 + 0x18);
  if (plVar4 != (long *)0x0) {
    pdVar2 = *(double **)(param_1 + 0x98);
    pdVar3 = *(double **)(param_1 + 0xa0);
    dVar8 = *pdVar3;
    dVar9 = pdVar3[1];
    dVar10 = pdVar3[2];
    dVar6 = pdVar2[1] * dVar9 + dVar8 * *pdVar2 + dVar10 * pdVar2[2] + pdVar2[9];
    dVar7 = dVar9 * pdVar2[4] + pdVar2[3] * dVar8 + pdVar2[5] * dVar10 + pdVar2[10];
    dVar8 = dVar9 * pdVar2[7] + pdVar2[6] * dVar8 + pdVar2[8] * dVar10 + pdVar2[0xb];
    local_c0 = dVar7 * *(double *)(param_1 + 0x30) + *(double *)(param_1 + 0x28) * dVar6 +
               *(double *)(param_1 + 0x38) * dVar8 + *(double *)(param_1 + 0x70);
    dStack_b8 = dVar7 * *(double *)(param_1 + 0x48) + *(double *)(param_1 + 0x40) * dVar6 +
                *(double *)(param_1 + 0x50) * dVar8 + *(double *)(param_1 + 0x78);
    local_b0 = dVar7 * *(double *)(param_1 + 0x60) + *(double *)(param_1 + 0x58) * dVar6 +
               *(double *)(param_1 + 0x68) * dVar8 + *(double *)(param_1 + 0x80);
    local_68[0] = 0;
    local_58 = 2;
    local_90[0] = 0;
    uStack_78 = _UNK_00412ae8;
    local_80 = _DAT_00412ae0;
    local_48[0] = auStack_a0;
    uVar5 = (**(code **)(*plVar4 + 0xd0))(plVar4,local_38,local_48,local_68,local_90);
    puVar1 = auStack_a0;
    if ((uVar5 & 1) == 0) {
      puVar1 = (undefined8 *)&DAT_019c89e0;
    }
    return *puVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"cameraIntrinsics != nullptr",&DAT_0040e0d9,0);
}


// ==== 00c9ab54  FUN_00c9ab54  size=5612

void FUN_00c9ab54(undefined1 param_1 [16],double param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  uint uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double *pdVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  undefined8 uVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  size_t sVar20;
  int *piVar21;
  double *pdVar22;
  double *pdVar23;
  int iVar24;
  double *pdVar25;
  double *pdVar26;
  double dVar27;
  ulong uVar28;
  long lVar29;
  undefined8 *puVar30;
  char *__s;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  double *pdVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  double dVar40;
  double dVar41;
  double unaff_d13;
  double *local_158;
  double local_150;
  undefined1 *local_148;
  char local_140;
  double local_138;
  double local_130;
  long local_128;
  char *local_120;
  double local_118;
  double local_110;
  char local_108;
  double local_100;
  double local_f8;
  long local_f0;
  char *local_e8;
  double local_e0;
  double local_d8;
  char local_d0;
  double local_c8;
  double local_c0;
  long local_b8;
  double local_b0;
  undefined8 local_a8;
  double local_98;
  
  pdVar34 = (double *)param_3[10];
  *param_3 = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  *pdVar34 = param_3[0xa0];
  piVar21 = (int *)param_3[0xa0];
  if ((piVar21 != (int *)0x0) && (1 < *piVar21)) {
    param_3[0x3f] = (double)piVar21;
  }
  param_3[0x95] = param_3[0x90];
  param_3[0x94] = param_3[0x8f];
  param_3[0x96] = param_3[0x91];
                    /* try { // try from 00c9abc4 to 00c9abcb has its CatchHandler @ 00c9c210 */
  FUN_00c9fe74(param_3);
  dVar13 = param_3[0xae];
  uVar31 = (long)param_3[0x42] - (long)param_3[0x41];
  if ((uVar31 & 0x7fffffff8) == 0) {
    if (dVar13 != 0.0) {
      plVar15 = (long *)FUN_01910e40(dVar13,"Optimizer: No variables.",0x18);
      FUN_018f668c(&local_e8,(long)plVar15 + *(long *)(*plVar15 + -0x18));
                    /* try { // try from 00c9ad8c to 00c9adab has its CatchHandler @ 00c9c1d4 */
      plVar16 = (long *)FUN_0190cdc8(&local_e8,PTR_DAT_01997f70);
      uVar10 = (**(code **)(*plVar16 + 0x38))(plVar16,10);
      FUN_0190cce0(&local_e8);
                    /* try { // try from 00c9adb8 to 00c9adcb has its CatchHandler @ 00c9c258 */
      FUN_018f9c4c(plVar15,uVar10);
      FUN_018f7564(plVar15);
    }
    *(undefined4 *)((long)param_3 + 0x14) = 6;
    goto LAB_00c9c08c;
  }
  if (dVar13 == 0.0) {
LAB_00c9acfc:
    local_e0 = 0.0;
  }
  else {
                    /* try { // try from 00c9abe8 to 00c9ac2b has its CatchHandler @ 00c9c258 */
    uVar14 = FUN_01910e40(dVar13,"Number of cost terms: ",0x16);
    plVar15 = (long *)FUN_018f8e88(uVar14,(int)((ulong)((long)param_3[0x38] - (long)param_3[0x37])
                                               >> 5) * -0x33333333);
    FUN_018f668c(&local_e8,(long)plVar15 + *(long *)(*plVar15 + -0x18));
                    /* try { // try from 00c9ac2c to 00c9ac4b has its CatchHandler @ 00c9c1f4 */
    plVar16 = (long *)FUN_0190cdc8(&local_e8,PTR_DAT_01997f70);
    uVar10 = (**(code **)(*plVar16 + 0x38))(plVar16,10);
    FUN_0190cce0(&local_e8);
                    /* try { // try from 00c9ac58 to 00c9acb3 has its CatchHandler @ 00c9c258 */
    FUN_018f9c4c(plVar15,uVar10);
    FUN_018f7564(plVar15);
    if (param_3[0xae] == 0.0) goto LAB_00c9acfc;
    uVar14 = FUN_01910e40(param_3[0xae],"Number of (dense) variables: ",0x1d);
    plVar15 = (long *)FUN_018f8e88(uVar14,*(int *)(param_3 + 0x1f) * 3 +
                                          *(int *)(param_3 + 0x34) * 6);
    FUN_018f668c(&local_e8,(long)plVar15 + *(long *)(*plVar15 + -0x18));
                    /* try { // try from 00c9acb4 to 00c9acd3 has its CatchHandler @ 00c9c1d8 */
    plVar16 = (long *)FUN_0190cdc8(&local_e8,PTR_DAT_01997f70);
    uVar10 = (**(code **)(*plVar16 + 0x38))(plVar16,10);
    FUN_0190cce0(&local_e8);
                    /* try { // try from 00c9ace0 to 00c9ad8b has its CatchHandler @ 00c9c258 */
    FUN_018f9c4c(plVar15,uVar10);
    FUN_018f7564(plVar15);
    local_e0 = param_3[0xae];
  }
  dVar13 = param_3[10];
  local_e8 = "computing error (and initializing m-estimators)";
  local_d8 = 1.0;
  local_d0 = '\0';
  if (local_e0 == 0.0) {
    local_c8 = 0.0;
    local_b8 = 0;
  }
  else {
    lVar17 = FUN_018f5418();
    local_c8 = (double)lVar17 / 1000000000.0;
    if (dVar13 == 0.0) {
      local_b8 = 0;
      param_2 = 1000000000.0;
    }
    else {
      local_b8 = *(long *)((long)dVar13 + 0x10);
      param_2 = 1000000000.0;
      if (local_b8 != 0) {
        local_b8 = (*(long *)((long)dVar13 + 0x30) - *(long *)((long)dVar13 + 0x18)) +
                   *(long *)((long)dVar13 + 0x20);
        param_2 = 1000000000.0;
      }
    }
  }
  pdVar1 = param_3 + 0x3c;
  pdVar22 = (double *)param_3[0x3b];
  while (pdVar22 != pdVar1) {
    ((undefined8 *)pdVar22[4])[1] = *(undefined8 *)pdVar22[4];
    pdVar25 = (double *)pdVar22[1];
    if ((double *)pdVar22[1] == (double *)0x0) {
      pdVar25 = pdVar22 + 2;
      bVar9 = *(double **)*pdVar25 != pdVar22;
      pdVar22 = (double *)*pdVar25;
      if (bVar9) {
        do {
          dVar27 = *pdVar25;
          pdVar25 = (double *)((long)dVar27 + 0x10);
          pdVar22 = (double *)*pdVar25;
        } while (*pdVar22 != dVar27);
      }
    }
    else {
      do {
        pdVar22 = pdVar25;
        pdVar25 = (double *)*pdVar22;
      } while ((double *)*pdVar22 != (double *)0x0);
    }
  }
  puVar4 = (undefined8 *)param_3[0x38];
  local_c0 = dVar13;
  for (puVar30 = (undefined8 *)param_3[0x37]; puVar30 != puVar4; puVar30 = puVar30 + 0x14) {
                    /* try { // try from 00c9ae6c to 00c9ae87 has its CatchHandler @ 00c9c284 */
    dVar13 = (double)FUN_00ca0b2c(*puVar30);
    param_2 = param_2 * param_2;
    puVar30[2] = param_2 + dVar13 * dVar13;
    if (puVar30[1] != 0) {
      FUN_009c257c();
    }
  }
  if ((local_d0 == '\0') && (local_e0 != 0.0)) {
    lVar17 = FUN_018f5418();
                    /* try { // try from 00c9aec4 to 00c9aecb has its CatchHandler @ 00c9c1c4 */
    FUN_009c5bf8(((double)lVar17 / 1000000000.0 - local_c8) / local_d8,&local_e8);
  }
  local_d0 = '\x01';
  local_118 = param_3[0xae];
  dVar13 = param_3[10];
  local_110 = 1.0;
  local_120 = "calculating jacobian";
  local_108 = '\0';
  if (local_118 == 0.0) {
    local_100 = 0.0;
    local_f0 = 0;
  }
  else {
    lVar17 = FUN_018f5418();
    local_100 = (double)lVar17 / 1000000000.0;
    if (dVar13 == 0.0) {
      local_f0 = 0;
    }
    else {
      local_f0 = *(long *)((long)dVar13 + 0x10);
      if (local_f0 != 0) {
        local_f0 = (*(long *)((long)dVar13 + 0x30) - *(long *)((long)dVar13 + 0x18)) +
                   *(long *)((long)dVar13 + 0x20);
      }
    }
  }
  local_f8 = dVar13;
                    /* try { // try from 00c9af48 to 00c9af93 has its CatchHandler @ 00c9c208 */
  dVar13 = (double)FUN_00ca05e4(param_3);
  *param_3 = dVar13;
  if ((local_108 == '\0') && (local_118 != 0.0)) {
    lVar17 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar17 / 1000000000.0 - local_100) / local_110,&local_120);
  }
  local_108 = '\x01';
  if (*(int *)(param_3 + 0x9f) < 1) {
    *(undefined4 *)((long)param_3 + 0x14) = 1;
  }
  else {
                    /* try { // try from 00c9afb0 to 00c9afb7 has its CatchHandler @ 00c9c1c8 */
    pdVar22 = (double *)FUN_009b1504(param_3[10],(long)(uVar31 * 0x20000000) >> 0x1d,8);
    local_150 = param_3[0xae];
    local_130 = param_3[10];
    local_148 = &DAT_3ff0000000000000;
    local_158 = (double *)0x37668e;
    local_140 = '\0';
    if (local_150 == 0.0) {
      local_138 = 0.0;
      local_128 = 0;
    }
    else {
      lVar17 = FUN_018f5418();
      local_138 = (double)lVar17 / 1000000000.0;
      if (local_130 == 0.0) {
        local_128 = 0;
      }
      else {
        local_128 = *(long *)((long)local_130 + 0x10);
        if (local_128 != 0) {
          local_128 = (*(long *)((long)local_130 + 0x30) - *(long *)((long)local_130 + 0x18)) +
                      *(long *)((long)local_130 + 0x20);
        }
      }
    }
    if ((local_140 == '\0') && (local_150 != 0.0)) {
      lVar17 = FUN_018f5418();
                    /* try { // try from 00c9b074 to 00c9b07b has its CatchHandler @ 00c9c158 */
      FUN_009c5bf8(((double)lVar17 / 1000000000.0 - local_138) / (double)local_148,&local_158);
    }
    puVar39 = (undefined1 *)ABS(*param_3);
    param_3[1] = *param_3;
    if (((double)puVar39 < INFINITY) || ((double)puVar39 != INFINITY && (double)puVar39 >= INFINITY)
       ) {
      if (param_3[0xae] == 0.0) {
        local_150 = 0.0;
      }
      else {
        plVar15 = (long *)FUN_01910e40(param_3[0xae],"initial_error = ",0x10);
        *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 00c9b14c to 00c9b163 has its CatchHandler @ 00c9c1d0 */
        uVar14 = FUN_018f9628(param_3[1]);
        FUN_01910e40(uVar14,&DAT_0040b7c9,1);
        FUN_018f7564();
        local_150 = param_3[0xae];
      }
      dVar13 = param_3[10];
      local_158 = (double *)0x37c149;
      local_148 = &DAT_3ff0000000000000;
      local_140 = '\0';
      if (local_150 == 0.0) {
        local_138 = 0.0;
        local_128 = 0;
      }
      else {
        lVar17 = FUN_018f5418();
        local_138 = (double)lVar17 / 1000000000.0;
        if (dVar13 == 0.0) {
          local_128 = 0;
          puVar39 = (undefined1 *)0x41cdcd6500000000;
        }
        else {
          local_128 = *(long *)((long)dVar13 + 0x10);
          puVar39 = (undefined1 *)0x41cdcd6500000000;
          if (local_128 != 0) {
            local_128 = (*(long *)((long)dVar13 + 0x30) - *(long *)((long)dVar13 + 0x18)) +
                        *(long *)((long)dVar13 + 0x20);
            puVar39 = (undefined1 *)0x41cdcd6500000000;
          }
        }
      }
      pdVar25 = param_3 + 0xb;
      local_130 = dVar13;
                    /* try { // try from 00c9b1f8 to 00c9b1ff has its CatchHandler @ 00c9c15c */
      FUN_00ca06c4(pdVar25);
      if ((local_140 == '\0') && (local_150 != 0.0)) {
        lVar17 = FUN_018f5418();
                    /* try { // try from 00c9b238 to 00c9b23f has its CatchHandler @ 00c9c14c */
        puVar39 = local_148;
        FUN_009c5bf8(((double)lVar17 / 1000000000.0 - local_138) / (double)local_148,&local_158);
      }
      lVar17 = uVar31 * 0x20000000;
      uVar33 = (uint)((ulong)lVar17 >> 0x20);
      uVar11 = uVar33 + 3;
      if (-1 < lVar17) {
        uVar11 = uVar33;
      }
      uVar3 = uVar33;
      if (-1 >= lVar17) {
        uVar3 = uVar33 + 1;
      }
      uVar3 = (int)uVar3 >> 1;
      dVar13 = (double)((long)(uVar31 * 0x20000000) >> 0x20);
      uVar32 = -(ulong)((uint)((int)uVar11 >> 2) >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uint)((int)uVar11 >> 2) << 2;
      uVar28 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1;
      pdVar2 = pdVar22 + ((long)((ulong)uVar11 << 0x20) >> 0x22) * 4;
      uVar31 = (long)dVar13 + 1;
      uVar11 = 0;
      bVar9 = false;
      do {
        if (uVar11 != 0) {
          if (bVar9) {
            pdVar23 = (double *)param_3[0x3b];
            while (pdVar23 != pdVar1) {
              ((undefined8 *)pdVar23[4])[1] = *(undefined8 *)pdVar23[4];
              pdVar26 = (double *)pdVar23[1];
              if ((double *)pdVar23[1] == (double *)0x0) {
                pdVar26 = pdVar23 + 2;
                bVar9 = *(double **)*pdVar26 != pdVar23;
                pdVar23 = (double *)*pdVar26;
                if (bVar9) {
                  do {
                    dVar27 = *pdVar26;
                    pdVar26 = (double *)((long)dVar27 + 0x10);
                    pdVar23 = (double *)*pdVar26;
                  } while (*pdVar23 != dVar27);
                }
              }
              else {
                do {
                  pdVar23 = pdVar26;
                  pdVar26 = (double *)*pdVar23;
                } while ((double *)*pdVar23 != (double *)0x0);
              }
            }
            puVar4 = (undefined8 *)param_3[0x38];
            for (puVar30 = (undefined8 *)param_3[0x37]; puVar30 != puVar4; puVar30 = puVar30 + 0x14)
            {
                    /* try { // try from 00c9b364 to 00c9b37f has its CatchHandler @ 00c9c290 */
              dVar27 = (double)FUN_00ca0b2c(*puVar30);
              puVar39 = (undefined1 *)((double)puVar39 * (double)puVar39);
              puVar30[2] = (double)puVar39 + dVar27 * dVar27;
              if (puVar30[1] != 0) {
                FUN_009c257c();
              }
            }
          }
                    /* try { // try from 00c9b384 to 00c9b38b has its CatchHandler @ 00c9c238 */
          dVar27 = (double)FUN_00ca05e4(param_3);
          *param_3 = dVar27;
        }
        if (((byte *)param_3[0xa1] != (byte *)0x0) && ((*(byte *)param_3[0xa1] & 1) != 0)) {
          *(undefined4 *)((long)param_3 + 0x14) = 2;
          goto LAB_00c9bde0;
        }
        dVar27 = *param_3;
        param_3[0x92] = 0.0;
        param_3[0x93] = dVar27;
        *(int *)(param_3 + 2) = *(int *)(param_3 + 2) + 1;
        local_98 = INFINITY;
        if (param_3[0xae] == 0.0) {
          dVar35 = 0.0;
        }
        else {
          lVar18 = FUN_018f5418();
                    /* try { // try from 00c9b3d0 to 00c9b3e3 has its CatchHandler @ 00c9c234 */
          plVar15 = (long *)FUN_01910e40(param_3[0xae],"\n",1);
          *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x18) = 3;
                    /* try { // try from 00c9b3fc to 00c9b3ff has its CatchHandler @ 00c9c230 */
          FUN_018f8e88(plVar15,*(undefined4 *)(param_3 + 2));
          plVar15 = (long *)param_3[0xae];
          *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x10) = 6;
                    /* try { // try from 00c9b418 to 00c9b42b has its CatchHandler @ 00c9c24c */
          FUN_01910e40(plVar15," |dx| = ",8);
          FUN_018f7564();
          dVar35 = param_3[0x92];
          unaff_d13 = (double)lVar18 / 1000000000.0;
        }
        dVar35 = (param_3[0x94] + 1.0) / (dVar35 + 1.0);
                    /* try { // try from 00c9b468 to 00c9b483 has its CatchHandler @ 00c9c27c */
        (**(code **)(*(long *)param_3[0x46] + 0x30))(dVar35);
        (**(code **)(*(long *)param_3[0x49] + 0x30))(dVar35);
        param_3[0x92] = param_3[0x94];
                    /* try { // try from 00c9b490 to 00c9b49b has its CatchHandler @ 00c9c244 */
        local_158 = pdVar22;
        local_150 = dVar13;
        uVar11 = FUN_00ca23a8(param_3 + 0x6a,&local_158);
        if (param_3[0xae] != 0.0) {
          lVar18 = FUN_018f5418();
          plVar15 = (long *)param_3[0xae];
          if ((uVar11 & 1) == 0) {
                    /* try { // try from 00c9b4e8 to 00c9b4fb has its CatchHandler @ 00c9c280 */
            FUN_01910e40(plVar15," Linear Solver Failed ",0x16);
          }
          else {
            *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x18) = 0xc;
            if (lVar17 == 0) {
              dVar35 = 0.0;
            }
            else if (uVar31 < 3) {
              dVar35 = *pdVar22 * *pdVar22;
            }
            else {
              dVar35 = *pdVar22 * *pdVar22;
              dVar36 = pdVar22[1] * pdVar22[1];
              if (0x300000000 < lVar17) {
                dVar37 = pdVar22[2] * pdVar22[2];
                dVar40 = pdVar22[3] * pdVar22[3];
                if (0x700000000 < lVar17) {
                  lVar29 = 4;
                  pdVar23 = pdVar22 + 6;
                  do {
                    pdVar26 = pdVar23 + -2;
                    pdVar5 = pdVar23 + -1;
                    pdVar6 = pdVar23 + 1;
                    dVar41 = *pdVar23;
                    lVar29 = lVar29 + 4;
                    pdVar23 = pdVar23 + 4;
                    dVar35 = dVar35 + *pdVar26 * *pdVar26;
                    dVar36 = dVar36 + *pdVar5 * *pdVar5;
                    dVar37 = dVar37 + dVar41 * dVar41;
                    dVar40 = dVar40 + *pdVar6 * *pdVar6;
                  } while (lVar29 < (long)uVar32);
                }
                dVar35 = dVar37 + dVar35;
                dVar36 = dVar40 + dVar36;
                if ((long)uVar32 < (long)uVar28) {
                  dVar35 = dVar35 + *pdVar2 * *pdVar2;
                  dVar36 = dVar36 + pdVar2[1] * pdVar2[1];
                }
              }
              dVar35 = dVar35 + dVar36;
              pdVar23 = pdVar22 + (long)(int)uVar3 * 2;
              lVar29 = ~uVar28 + uVar31;
              if ((long)uVar28 < (long)dVar13) {
                do {
                  lVar29 = lVar29 + -1;
                  dVar35 = dVar35 + *pdVar23 * *pdVar23;
                  pdVar23 = pdVar23 + 1;
                } while (lVar29 != 0);
              }
            }
                    /* try { // try from 00c9b5a0 to 00c9b5bb has its CatchHandler @ 00c9c240 */
            uVar14 = FUN_018f9628(SQRT(dVar35),plVar15);
            FUN_01910e40(uVar14,&DAT_0040b7c9,1);
            FUN_018f7564();
          }
                    /* try { // try from 00c9b5c0 to 00c9b5cf has its CatchHandler @ 00c9c280 */
          plVar15 = (long *)FUN_01910e40(param_3[0xae],"(",1);
          local_b0 = (double)lVar18 / 1000000000.0 - unaff_d13;
          bVar9 = DAT_00418628 <= local_b0;
          *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x18) = 7;
          if (bVar9) {
            if (DAT_004188c0 <= local_b0) {
              if (1.0 <= local_b0) {
                local_a8 = 0;
                FUN_018808a0(&local_158,"{: >4.3g} s",0xb,10,&local_b0);
              }
              else {
                local_b0 = local_b0 * 1000.0;
                local_a8 = 0;
                FUN_018808a0(&local_158,"{: >4.3g} ms",0xc,10,&local_b0);
              }
            }
            else {
              local_b0 = local_b0 * 1000000.0;
              local_a8 = 0;
              FUN_018808a0(&local_158,&DAT_00377f71,0xd,10,&local_b0);
            }
          }
          else {
            local_b0 = local_b0 * 1000000000.0;
            local_a8 = 0;
                    /* try { // try from 00c9b620 to 00c9b6eb has its CatchHandler @ 00c9c22c */
            FUN_018808a0(&local_158,"{: >4.3g} ns",0xc,10,&local_b0);
          }
          puVar39 = (undefined1 *)((ulong)&local_158 | 1);
          dVar35 = (double)((ulong)local_158 >> 1 & 0x7f);
          if (((ulong)local_158 & 1) != 0) {
            puVar39 = local_148;
            dVar35 = local_150;
          }
                    /* try { // try from 00c9b708 to 00c9b723 has its CatchHandler @ 00c9c264 */
          uVar14 = FUN_01910e40(plVar15,puVar39,dVar35);
          FUN_01910e40(uVar14,") ",2);
          FUN_018f7564();
          if (((ulong)local_158 & 1) != 0) {
            free(local_148);
          }
                    /* try { // try from 00c9b738 to 00c9b77b has its CatchHandler @ 00c9c280 */
          plVar15 = (long *)FUN_01910e40(param_3[0xae],&DAT_00409a02,6);
          *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x18) = 8;
          *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x10) = 3;
          FUN_018f9628(param_3[0x94]);
        }
        dVar35 = 0.0;
        if ((uVar11 & 1) == 0) {
          dVar35 = NAN;
        }
        if (lVar17 != 0 && ((uVar11 ^ 0xffffffff) & 1) == 0) {
          if (uVar31 < 3) {
            dVar35 = *pdVar22 * *pdVar22;
          }
          else {
            dVar35 = *pdVar22 * *pdVar22;
            dVar36 = pdVar22[1] * pdVar22[1];
            if (0x300000000 < lVar17) {
              dVar37 = pdVar22[2] * pdVar22[2];
              dVar40 = pdVar22[3] * pdVar22[3];
              if (0x700000000 < lVar17) {
                lVar18 = 4;
                pdVar23 = pdVar22 + 6;
                do {
                  pdVar26 = pdVar23 + -2;
                  pdVar5 = pdVar23 + -1;
                  pdVar6 = pdVar23 + 1;
                  dVar41 = *pdVar23;
                  lVar18 = lVar18 + 4;
                  pdVar23 = pdVar23 + 4;
                  dVar35 = dVar35 + *pdVar26 * *pdVar26;
                  dVar36 = dVar36 + *pdVar5 * *pdVar5;
                  dVar37 = dVar37 + dVar41 * dVar41;
                  dVar40 = dVar40 + *pdVar6 * *pdVar6;
                } while (lVar18 < (long)uVar32);
              }
              dVar35 = dVar37 + dVar35;
              dVar36 = dVar40 + dVar36;
              if ((long)uVar32 < (long)uVar28) {
                dVar35 = dVar35 + *pdVar2 * *pdVar2;
                dVar36 = dVar36 + pdVar2[1] * pdVar2[1];
              }
            }
            dVar35 = dVar35 + dVar36;
            pdVar23 = pdVar22 + (long)(int)uVar3 * 2;
            lVar18 = ~uVar28 + uVar31;
            if ((long)uVar28 < (long)dVar13) {
              do {
                lVar18 = lVar18 + -1;
                dVar35 = dVar35 + *pdVar23 * *pdVar23;
                pdVar23 = pdVar23 + 1;
              } while (lVar18 != 0);
            }
          }
        }
        param_3[0x97] = (double)pdVar22;
        *(uint *)(param_3 + 0x98) = uVar33;
        if ((uVar11 & 1) == 0) {
          puVar39 = &DAT_7ff0000000000000;
        }
        else {
                    /* try { // try from 00c9b858 to 00c9b863 has its CatchHandler @ 00c9c214 */
          local_158 = pdVar22;
          local_150 = dVar13;
          FUN_00ca07d0(pdVar25,&local_158);
          pdVar23 = (double *)param_3[0x3b];
          while (pdVar23 != pdVar1) {
            ((undefined8 *)pdVar23[4])[1] = *(undefined8 *)pdVar23[4];
            pdVar26 = (double *)pdVar23[1];
            if ((double *)pdVar23[1] == (double *)0x0) {
              pdVar26 = pdVar23 + 2;
              bVar9 = *(double **)*pdVar26 != pdVar23;
              pdVar23 = (double *)*pdVar26;
              if (bVar9) {
                do {
                  dVar36 = *pdVar26;
                  pdVar26 = (double *)((long)dVar36 + 0x10);
                  pdVar23 = (double *)*pdVar26;
                } while (*pdVar23 != dVar36);
              }
            }
            else {
              do {
                pdVar23 = pdVar26;
                pdVar26 = (double *)*pdVar23;
              } while ((double *)*pdVar23 != (double *)0x0);
            }
          }
                    /* try { // try from 00c9b874 to 00c9b897 has its CatchHandler @ 00c9c23c */
          dVar36 = (double)FUN_00ca563c(param_3 + 0x36);
          plVar15 = (long *)param_3[0x9a];
          if (plVar15 != (long *)0x0) {
            dVar37 = (double)(**(code **)(*plVar15 + 0x10))(plVar15,0);
            dVar36 = dVar36 + dVar37;
          }
          puVar38 = (undefined1 *)(dVar36 + 0.0);
          *param_3 = (double)puVar38;
          if ((INFINITY <= ABS((double)puVar38)) && (ABS((double)puVar38) <= INFINITY)) {
            *(undefined4 *)((long)param_3 + 0x14) = 7;
            if (param_3[0xae] != 0.0) {
                    /* try { // try from 00c9c0d4 to 00c9c0fb has its CatchHandler @ 00c9c144 */
              plVar15 = (long *)FUN_01910e40(param_3[0xae],"Cost must not hit NaN values.",0x1d);
              FUN_018f668c(&local_158,(long)plVar15 + *(long *)(*plVar15 + -0x18));
                    /* try { // try from 00c9c0fc to 00c9c11b has its CatchHandler @ 00c9c140 */
              plVar16 = (long *)FUN_0190cdc8(&local_158,PTR_DAT_01997f70);
              uVar10 = (**(code **)(*plVar16 + 0x38))(plVar16,10);
              FUN_0190cce0(&local_158);
                    /* try { // try from 00c9c128 to 00c9c13b has its CatchHandler @ 00c9c144 */
              FUN_018f9c4c(plVar15,uVar10);
              FUN_018f7564(plVar15);
            }
            goto LAB_00c9c00c;
          }
          dVar36 = 0.0;
          if (0.0 < dVar27) {
            dVar36 = 1.0 - (double)puVar38 / dVar27;
          }
          pdVar23 = param_3;
          if (INFINITY <= (double)puVar38) {
            pdVar23 = &local_98;
          }
          local_98 = *pdVar23;
          if (param_3[0xae] != 0.0) {
                    /* try { // try from 00c9b8f0 to 00c9b8ff has its CatchHandler @ 00c9c1e4 */
            plVar15 = (long *)FUN_01910e40(param_3[0xae]," old error = ",0xd);
            *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 00c9b914 to 00c9b92b has its CatchHandler @ 00c9c224 */
            uVar14 = FUN_018f9628(dVar27);
            plVar15 = (long *)FUN_01910e40(uVar14," new error = ",0xd);
            *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 00c9b944 to 00c9b957 has its CatchHandler @ 00c9c220 */
            uVar14 = FUN_018f9628(*param_3);
            plVar15 = (long *)FUN_01910e40(uVar14," (",2);
            *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x10) = 3;
            *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x18) = 9;
                    /* try { // try from 00c9b990 to 00c9ba6f has its CatchHandler @ 00c9c254 */
            uVar14 = FUN_018f9628(dVar36 * -100.0);
            uVar14 = FUN_01910e40(uVar14,"%)",2);
            FUN_01910e40(uVar14," mem = ",7);
            dVar36 = param_3[10];
            if (*(long *)((long)dVar36 + 0x10) == 0) {
              uVar19 = 0;
            }
            else {
              uVar19 = (*(long *)((long)dVar36 + 0x30) - *(long *)((long)dVar36 + 0x18)) +
                       *(long *)((long)dVar36 + 0x20);
            }
            uVar14 = FUN_018f9628((double)uVar19 * 0.0009765625 * 0.0009765625);
            plVar15 = (long *)FUN_01910e40(uVar14,&DAT_003b264d,3);
            *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x10) = 6;
                    /* try { // try from 00c9ba84 to 00c9ba87 has its CatchHandler @ 00c9c1e8 */
            FUN_018f7564();
            puVar38 = (undefined1 *)*param_3;
          }
          puVar39 = &DAT_7ff0000000000000;
          if ((double)puVar38 < INFINITY) {
            puVar39 = puVar38;
          }
        }
        dVar36 = DAT_004183f0;
        if (((byte *)param_3[0xa1] == (byte *)0x0) || ((*(byte *)param_3[0xa1] & 1) == 0)) {
          if (param_3[0x93] <= (double)puVar39) {
            dVar36 = param_3[0x95] + param_3[0x95];
            param_3[0x95] = dVar36;
            puVar39 = (undefined1 *)*param_3;
            param_3[0x94] = dVar36 * param_3[0x94];
          }
          else {
            param_3[0x95] = 1.0;
            dVar37 = param_3[0x94] / 3.0;
            if (param_3[0x94] / 3.0 <= dVar36) {
              dVar37 = dVar36;
            }
            puVar39 = (undefined1 *)*param_3;
            param_3[0x94] = dVar37;
          }
          if ((double)puVar39 < dVar27) {
            FUN_00ca06c4(pdVar25);
            bVar9 = false;
            uVar11 = 1;
            plVar15 = (long *)param_3[0xa6];
          }
          else {
                    /* try { // try from 00c9bae8 to 00c9bb67 has its CatchHandler @ 00c9c248 */
            FUN_00ca5a94(pdVar25);
            *param_3 = dVar27;
            if (param_3[0x92] != 0.0) {
              dVar35 = 1.0 / (param_3[0x92] + 1.0);
              (**(code **)(*(long *)param_3[0x46] + 0x30))(dVar35);
              (**(code **)(*(long *)param_3[0x49] + 0x30))(dVar35);
              param_3[0x92] = 0.0;
            }
            uVar11 = 0;
            dVar35 = NAN;
            bVar9 = true;
            plVar15 = (long *)param_3[0xa6];
          }
joined_r0x00c9bb74:
          bVar8 = bVar9;
          if (plVar15 != (long *)0x0) goto LAB_00c9bb78;
LAB_00c9bc40:
          bVar9 = bVar8;
          uVar12 = 0;
          uVar7 = 0;
          if (dVar27 != 0.0) goto LAB_00c9bc50;
LAB_00c9bb94:
          dVar27 = 0.0;
          iVar24 = *(int *)(param_3 + 2);
          if (iVar24 < *(int *)(param_3 + 0x9f)) goto LAB_00c9bba4;
LAB_00c9bc6c:
          uVar10 = 1;
LAB_00c9bc70:
          *(undefined4 *)((long)param_3 + 0x14) = uVar10;
        }
        else {
          if (dVar27 <= *param_3) {
            FUN_00ca5a94(pdVar25);
            uVar11 = 0;
            bVar9 = true;
            dVar35 = NAN;
            *param_3 = dVar27;
            *(undefined4 *)((long)param_3 + 0x14) = 2;
            plVar15 = (long *)param_3[0xa6];
            goto joined_r0x00c9bb74;
          }
                    /* try { // try from 00c9bbd4 to 00c9bbff has its CatchHandler @ 00c9c1ec */
          FUN_00ca06c4(pdVar25);
          bVar9 = false;
          uVar11 = 1;
          *(undefined4 *)((long)param_3 + 0x14) = 2;
          plVar15 = (long *)param_3[0xa6];
          bVar8 = false;
          if (plVar15 == (long *)0x0) goto LAB_00c9bc40;
LAB_00c9bb78:
                    /* try { // try from 00c9bb80 to 00c9bb83 has its CatchHandler @ 00c9c228 */
          uVar12 = (**(code **)(*plVar15 + 0x30))();
          uVar7 = uVar12;
          if (dVar27 == 0.0) goto LAB_00c9bb94;
LAB_00c9bc50:
          uVar12 = uVar7;
          dVar27 = 1.0 - local_98 / dVar27;
          iVar24 = *(int *)(param_3 + 2);
          if (*(int *)(param_3 + 0x9f) <= iVar24) goto LAB_00c9bc6c;
LAB_00c9bba4:
          if (*(int *)((long)param_3 + 0x4fc) <= iVar24) {
            puVar39 = (undefined1 *)param_3[0x9d];
            if ((double)puVar39 <= ABS(dVar27)) {
              if (param_3[0x9e] * param_3[0x9e] <= dVar35) {
                puVar39 = (undefined1 *)param_3[0x96];
                if ((double)puVar39 < param_3[0x94]) {
                  *(undefined4 *)((long)param_3 + 0x14) = 5;
                }
                goto LAB_00c9bc74;
              }
              uVar10 = 4;
            }
            else {
              uVar10 = 3;
            }
            goto LAB_00c9bc70;
          }
        }
LAB_00c9bc74:
        plVar15 = (long *)param_3[0xac];
        uVar11 = uVar11 | uVar12 & 1;
        if (plVar15 != (long *)0x0) {
          if (*(int *)((long)param_3 + 0x14) != 0) break;
                    /* try { // try from 00c9bc94 to 00c9bc9b has its CatchHandler @ 00c9c218 */
          uVar19 = (**(code **)(*plVar15 + 0x30))(plVar15,param_3);
          if ((uVar19 & 1) != 0) {
            *(undefined4 *)((long)param_3 + 0x14) = 8;
            break;
          }
        }
      } while (*(int *)((long)param_3 + 0x14) == 0);
      if ((uVar11 != 0) && (param_3[0x92] != 0.0)) {
        puVar39 = &DAT_3ff0000000000000;
        dVar13 = 1.0 / (param_3[0x92] + 1.0);
                    /* try { // try from 00c9bd1c to 00c9bd37 has its CatchHandler @ 00c9c148 */
        (**(code **)(*(long *)param_3[0x46] + 0x30))(dVar13);
        (**(code **)(*(long *)param_3[0x49] + 0x30))(dVar13);
        param_3[0x92] = 0.0;
      }
      if (bVar9) {
        pdVar22 = (double *)param_3[0x3b];
        while (pdVar22 != pdVar1) {
          ((undefined8 *)pdVar22[4])[1] = *(undefined8 *)pdVar22[4];
          pdVar25 = (double *)pdVar22[1];
          if ((double *)pdVar22[1] == (double *)0x0) {
            pdVar25 = pdVar22 + 2;
            bVar9 = *(double **)*pdVar25 != pdVar22;
            pdVar22 = (double *)*pdVar25;
            if (bVar9) {
              do {
                dVar13 = *pdVar25;
                pdVar25 = (double *)((long)dVar13 + 0x10);
                pdVar22 = (double *)*pdVar25;
              } while (*pdVar22 != dVar13);
            }
          }
          else {
            do {
              pdVar22 = pdVar25;
              pdVar25 = (double *)*pdVar22;
            } while ((double *)*pdVar22 != (double *)0x0);
          }
        }
        puVar4 = (undefined8 *)param_3[0x38];
        for (puVar30 = (undefined8 *)param_3[0x37]; puVar30 != puVar4; puVar30 = puVar30 + 0x14) {
                    /* try { // try from 00c9bdc0 to 00c9bddb has its CatchHandler @ 00c9c250 */
          dVar13 = (double)FUN_00ca0b2c(*puVar30);
          puVar39 = (undefined1 *)((double)puVar39 * (double)puVar39);
          puVar30[2] = (double)puVar39 + dVar13 * dVar13;
          if (puVar30[1] != 0) {
            FUN_009c257c();
          }
        }
      }
LAB_00c9bde0:
      plVar15 = (long *)param_3[0xae];
      if (plVar15 != (long *)0x0) {
                    /* try { // try from 00c9bdf4 to 00c9bdfb has its CatchHandler @ 00c9c1f0 */
        FUN_018f668c(&local_158,(long)plVar15 + *(long *)(*plVar15 + -0x18));
                    /* try { // try from 00c9bdfc to 00c9be1b has its CatchHandler @ 00c9c1ac */
        plVar16 = (long *)FUN_0190cdc8(&local_158,PTR_DAT_01997f70);
        uVar10 = (**(code **)(*plVar16 + 0x38))(plVar16,10);
        FUN_0190cce0(&local_158);
                    /* try { // try from 00c9be28 to 00c9be9f has its CatchHandler @ 00c9c1f0 */
        FUN_018f9c4c(plVar15,uVar10);
        FUN_018f7564(plVar15);
        uVar14 = FUN_01910e40(plVar15,"Stop: ",6);
        if (*(uint *)((long)param_3 + 0x14) < 9) {
          __s = *(char **)(&UNK_0193bfd0 + (long)(int)*(uint *)((long)param_3 + 0x14) * 8);
        }
        else {
          __s = "UNKNOWN";
        }
        sVar20 = strlen(__s);
        uVar14 = FUN_01910e40(uVar14,__s,sVar20);
        plVar15 = (long *)FUN_01910e40(uVar14,"\tUsed Memory: ",0xe);
        *(undefined8 *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x10) = 3;
        dVar13 = param_3[10];
        if (*(long *)((long)dVar13 + 0x10) == 0) {
          uVar31 = 0;
        }
        else {
          uVar31 = (*(long *)((long)dVar13 + 0x30) - *(long *)((long)dVar13 + 0x18)) +
                   *(long *)((long)dVar13 + 0x20);
        }
                    /* try { // try from 00c9beec to 00c9bfcb has its CatchHandler @ 00c9c21c */
        uVar14 = FUN_018f9628((double)uVar31 * 0.0009765625 * 0.0009765625);
        FUN_01910e40(uVar14," MB; Allocated ",0xf);
        if (*(long **)((long)param_3[10] + 0x10) == (long *)0x0) {
          uVar31 = 0;
        }
        else {
          uVar31 = 0;
          plVar15 = *(long **)((long)param_3[10] + 0x10);
          do {
            plVar16 = (long *)*plVar15;
            uVar31 = plVar15[1] + uVar31;
            plVar15 = plVar16;
          } while (plVar16 != (long *)0x0);
        }
        uVar14 = FUN_018f9628((double)uVar31 * 0.0009765625 * 0.0009765625);
        uVar14 = FUN_01910e40(uVar14," MB in ",7);
        plVar15 = *(long **)((long)param_3[10] + 0x10);
        if (plVar15 == (long *)0x0) {
          iVar24 = 0;
        }
        else {
          iVar24 = 0;
          do {
            plVar15 = (long *)*plVar15;
            iVar24 = iVar24 + 1;
          } while (plVar15 != (long *)0x0);
        }
        uVar14 = FUN_018f8e88(uVar14,iVar24);
        FUN_01910e40(uVar14," blocks (min size: ",0x13);
        dVar13 = (double)NEON_ucvtf(*(undefined8 *)((long)param_3[10] + 8));
        uVar14 = FUN_018f9628(dVar13 * 0.0009765625 * 0.0009765625);
        plVar15 = (long *)FUN_01910e40(uVar14,&DAT_003cc9c9,4);
        FUN_018f668c(&local_158,(long)plVar15 + *(long *)(*plVar15 + -0x18));
                    /* try { // try from 00c9bfcc to 00c9bfeb has its CatchHandler @ 00c9c1a8 */
        plVar16 = (long *)FUN_0190cdc8(&local_158,PTR_DAT_01997f70);
        uVar10 = (**(code **)(*plVar16 + 0x38))(plVar16,10);
        FUN_0190cce0(&local_158);
                    /* try { // try from 00c9bff8 to 00c9c00b has its CatchHandler @ 00c9c21c */
        FUN_018f9c4c(plVar15,uVar10);
        FUN_018f7564(plVar15);
      }
    }
    else {
      *(undefined4 *)((long)param_3 + 0x14) = 7;
      if (param_3[0xae] != 0.0) {
                    /* try { // try from 00c9b0ac to 00c9b0d3 has its CatchHandler @ 00c9c1dc */
        plVar15 = (long *)FUN_01910e40(param_3[0xae],"Cost must not hit NaN values.",0x1d);
        FUN_018f668c(&local_158,(long)plVar15 + *(long *)(*plVar15 + -0x18));
                    /* try { // try from 00c9b0d4 to 00c9b0f3 has its CatchHandler @ 00c9c150 */
        plVar16 = (long *)FUN_0190cdc8(&local_158,PTR_DAT_01997f70);
        uVar10 = (**(code **)(*plVar16 + 0x38))(plVar16,10);
        FUN_0190cce0(&local_158);
                    /* try { // try from 00c9b100 to 00c9b133 has its CatchHandler @ 00c9c1dc */
        FUN_018f9c4c(plVar15,uVar10);
        FUN_018f7564(plVar15);
      }
    }
  }
LAB_00c9c00c:
  if ((local_108 == '\0') && (local_118 != 0.0)) {
    lVar17 = FUN_018f5418();
                    /* try { // try from 00c9c044 to 00c9c04b has its CatchHandler @ 00c9c1c0 */
    FUN_009c5bf8(((double)lVar17 / 1000000000.0 - local_100) / local_110,&local_120);
  }
  if ((local_d0 == '\0') && (local_e0 != 0.0)) {
    lVar17 = FUN_018f5418();
                    /* try { // try from 00c9c084 to 00c9c08b has its CatchHandler @ 00c9c1bc */
    FUN_009c5bf8(((double)lVar17 / 1000000000.0 - local_c8) / local_d8,&local_e8);
  }
LAB_00c9c08c:
  *pdVar34 = 0.0;
  return;
}


// ==== 00c9c32c  FUN_00c9c32c  size=468

void FUN_00c9c32c(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0x560);
  if ((long *)(param_1 + 0x540) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00c9c360:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_00c9c360;
  }
  plVar1 = *(long **)(param_1 + 0x530);
  if ((long *)(param_1 + 0x510) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00c9c390;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00c9c390:
  pvVar4 = *(void **)(param_1 + 0x4d8);
  *(undefined8 *)(param_1 + 0x4d8) = 0;
  if (pvVar4 != (void *)0x0) {
    if (*(long *)((long)pvVar4 + 0x40) != 0) {
      *(long *)((long)pvVar4 + 0x48) = *(long *)((long)pvVar4 + 0x40);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x30) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x18) = pvVar2;
      free(pvVar2);
    }
    free(pvVar4);
  }
  FUN_00c9d720(param_1 + 0x350);
  if (*(long *)(param_1 + 0x330) != 0) {
    *(long *)(param_1 + 0x338) = *(long *)(param_1 + 0x330);
  }
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  if (*(long *)(param_1 + 0x2c8) != 0) {
    *(long *)(param_1 + 0x2d0) = *(long *)(param_1 + 0x2c8);
  }
  *(undefined8 *)(param_1 + 0x280) = 0;
  if (*(long *)(param_1 + 0x260) != 0) {
    *(long *)(param_1 + 0x268) = *(long *)(param_1 + 0x260);
  }
  plVar1 = *(long **)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x248) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x240);
  *(undefined8 *)(param_1 + 0x240) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x238) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x230);
  *(undefined8 *)(param_1 + 0x230) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 0x208) != 0) {
    *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x208);
  }
  FUN_009b23a8(param_1 + 0x1d8,*(undefined8 *)(param_1 + 0x1e0));
  if (*(long *)(param_1 + 0x1b8) != 0) {
    *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1b8);
  }
  *(undefined8 *)(param_1 + 0x168) = 0;
  if (*(long *)(param_1 + 0x148) != 0) {
    *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x148);
  }
  if (*(long *)(param_1 + 0x128) != 0) {
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x128);
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x108);
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(long *)(param_1 + 0xa0) != 0) {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa0);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x60);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x28) = pvVar4;
    __ptr = (undefined8 *)pvVar4;
  }
  return;
}


// ==== 00c9c500  FUN_00c9c500  size=2284

undefined8 FUN_00c9c500(long param_1,long *param_2)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  double dVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  long lVar25;
  int iVar26;
  undefined2 uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined8 uVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined8 uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  int local_19c;
  undefined8 *local_198;
  undefined8 *local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  int *local_150;
  int *local_148;
  int *local_140;
  undefined1 auStack_138 [8];
  int local_130 [8];
  double local_110;
  double dStack_108;
  double local_100;
  int *local_f0;
  double dStack_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  local_150 = (int *)0x0;
  local_148 = (int *)0x0;
  local_140 = (int *)0x0;
  local_168 = (undefined8 *)0x0;
  local_160 = (undefined8 *)0x0;
  local_158 = (undefined8 *)0x0;
  local_180 = (undefined8 *)0x0;
  local_178 = (undefined8 *)0x0;
  local_170 = (undefined8 *)0x0;
  local_198 = (undefined8 *)0x0;
  local_190 = (undefined8 *)0x0;
  local_188 = (undefined8 *)0x0;
  local_130[0] = 0;
  if (*(long *)(param_1 + 0x30) != *(long *)(param_1 + 0x28)) {
LAB_00c9c5b0:
                    /* try { // try from 00c9c5b0 to 00c9c5bb has its CatchHandler @ 00c9ce00 */
    FUN_006c160c(&local_150,local_130);
LAB_00c9c5bc:
    iVar26 = local_130[0];
    puVar24 = local_178;
    puVar7 = local_180;
    lVar25 = (long)local_130[0];
    puVar16 = (undefined8 *)(*(long *)(param_1 + 0x40) + lVar25 * 0x20);
    uVar32 = puVar16[1];
    uVar23 = *puVar16;
    uVar36 = puVar16[2];
    if (local_178 < local_170) {
      local_178[1] = uVar32;
      *local_178 = uVar23;
      local_178[2] = uVar36;
      local_178 = local_178 + 3;
    }
    else {
      lVar17 = (long)local_178 - (long)local_180 >> 3;
      uVar18 = lVar17 * -0x5555555555555555 + 1;
      if (0xaaaaaaaaaaaaaaa < uVar18) {
                    /* try { // try from 00c9cdc0 to 00c9cdc7 has its CatchHandler @ 00c9ce10 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_180);
      }
      lVar21 = (long)local_170 - (long)local_180 >> 3;
      uVar15 = lVar21 * 0x5555555555555556;
      if (uVar18 <= uVar15) {
        uVar18 = uVar15;
      }
      if (0x555555555555554 < (ulong)(lVar21 * -0x5555555555555555)) {
        uVar18 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar18 == 0) {
        lVar21 = 0;
      }
      else {
        if (0xaaaaaaaaaaaaaaa < uVar18) {
                    /* try { // try from 00c9cdd0 to 00c9cddb has its CatchHandler @ 00c9ce10 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00c9c650 to 00c9c653 has its CatchHandler @ 00c9cdf8 */
        lVar21 = FUN_0068b3fc(uVar18 * 0x18);
      }
      local_178 = (undefined8 *)(lVar21 + lVar17 * 8);
      local_178[1] = uVar32;
      *local_178 = uVar23;
      local_178[2] = uVar36;
      puVar16 = local_178;
      puVar4 = puVar24;
      for (; puVar24 != puVar7; puVar24 = puVar24 + -3) {
        uVar32 = puVar24[-2];
        uVar23 = puVar24[-3];
        puVar16[-1] = puVar24[-1];
        puVar16[-2] = uVar32;
        puVar16[-3] = uVar23;
        puVar16 = puVar16 + -3;
        puVar4 = local_180;
      }
      local_170 = (undefined8 *)(lVar21 + uVar18 * 0x18);
      local_178 = local_178 + 3;
      local_180 = puVar16;
      if (puVar4 != (undefined8 *)0x0) {
        free(puVar4);
        lVar25 = (long)local_130[0];
        iVar26 = local_130[0];
      }
    }
    puVar24 = local_190;
    puVar7 = local_198;
    puVar16 = (undefined8 *)(*(long *)(param_1 + 0x28) + lVar25 * 0x20);
    uVar32 = puVar16[1];
    uVar23 = *puVar16;
    uVar36 = puVar16[2];
    if (local_190 < local_188) {
      local_190[1] = uVar32;
      *local_190 = uVar23;
      local_190[2] = uVar36;
      local_190 = local_190 + 3;
    }
    else {
      lVar25 = (long)local_190 - (long)local_198 >> 3;
      uVar18 = lVar25 * -0x5555555555555555 + 1;
      if (0xaaaaaaaaaaaaaaa < uVar18) {
                    /* try { // try from 00c9cdc8 to 00c9cdcf has its CatchHandler @ 00c9ce0c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_198);
      }
      lVar17 = (long)local_188 - (long)local_198 >> 3;
      uVar15 = lVar17 * 0x5555555555555556;
      if (uVar18 <= uVar15) {
        uVar18 = uVar15;
      }
      if (0x555555555555554 < (ulong)(lVar17 * -0x5555555555555555)) {
        uVar18 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar18 == 0) {
        lVar17 = 0;
      }
      else {
        if (0xaaaaaaaaaaaaaaa < uVar18) {
                    /* try { // try from 00c9cddc to 00c9cde7 has its CatchHandler @ 00c9ce0c */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00c9c764 to 00c9c767 has its CatchHandler @ 00c9cdfc */
        lVar17 = FUN_0068b3fc(uVar18 * 0x18);
      }
      local_190 = (undefined8 *)(lVar17 + lVar25 * 8);
      local_190[1] = uVar32;
      *local_190 = uVar23;
      local_190[2] = uVar36;
      puVar16 = local_190;
      puVar4 = puVar24;
      for (; puVar24 != puVar7; puVar24 = puVar24 + -3) {
        uVar32 = puVar24[-2];
        uVar23 = puVar24[-3];
        puVar16[-1] = puVar24[-1];
        puVar16[-2] = uVar32;
        puVar16[-3] = uVar23;
        puVar16 = puVar16 + -3;
        puVar4 = local_198;
      }
      local_188 = (undefined8 *)(lVar17 + uVar18 * 0x18);
      local_190 = local_190 + 3;
      local_198 = puVar16;
      if (puVar4 != (undefined8 *)0x0) {
        free(puVar4);
        iVar26 = local_130[0];
      }
    }
    uVar18 = param_2[1];
    if (uVar18 != 0) {
      uVar23 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar27 = NEON_uaddlv(uVar23,1);
      uVar22 = CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar27) & 0xffffffff;
      uVar15 = (ulong)iVar26;
      if (uVar22 < 2) {
        uVar19 = uVar18 - 1 & uVar15;
      }
      else {
        uVar19 = uVar15;
        if (uVar18 <= uVar15) {
          uVar19 = 0;
          if (uVar18 != 0) {
            uVar19 = uVar15 / uVar18;
          }
          uVar19 = uVar15 - uVar19 * uVar18;
        }
      }
      plVar20 = *(long **)(*param_2 + uVar19 * 8);
      if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
        if (uVar22 < 2) {
          do {
            if (plVar20[1] == uVar15) {
              if ((int)plVar20[2] == iVar26) goto LAB_00c9c900;
            }
            else if ((plVar20[1] & uVar18 - 1) != uVar19) break;
            plVar20 = (long *)*plVar20;
          } while (plVar20 != (long *)0x0);
        }
        else {
          do {
            uVar22 = plVar20[1];
            if (uVar22 == uVar15) {
              if ((int)plVar20[2] == iVar26) goto LAB_00c9c900;
            }
            else {
              if (uVar18 <= uVar22) {
                uVar2 = 0;
                if (uVar18 != 0) {
                  uVar2 = uVar22 / uVar18;
                }
                uVar22 = uVar22 - uVar2 * uVar18;
              }
              if (uVar22 != uVar19) break;
            }
            plVar20 = (long *)*plVar20;
          } while (plVar20 != (long *)0x0);
        }
      }
    }
    local_f0 = (int *)0x3ff0000000000000;
    if (local_160 < local_158) {
      *local_160 = 0x3ff0000000000000;
      local_160 = local_160 + 1;
    }
    else {
                    /* try { // try from 00c9c8c8 to 00c9c8d3 has its CatchHandler @ 00c9ce04 */
      FUN_0075197c(&local_168,&local_f0);
    }
    goto LAB_00c9c8d4;
  }
LAB_00c9c92c:
  local_f0 = (int *)0x0;
  dStack_e8 = 0.0;
  local_c8 = 0.0;
  local_c0 = 0.0;
  local_e0 = 0.0;
  local_d8 = 1.0;
  local_d0 = 0.0;
                    /* try { // try from 00c9c940 to 00c9c95b has its CatchHandler @ 00c9cdf0 */
  FUN_0167e0ac(local_130,&local_198,&local_180,&local_150,&local_168,&local_f0);
  puVar6 = PTR_PTR_0199e5f8;
  dVar5 = DAT_00418200;
  lVar25 = *(long *)(param_1 + 0x28);
  lVar17 = *(long *)(param_1 + 0x30);
  if (lVar17 != lVar25) {
    uVar18 = 0;
    do {
      uVar15 = param_2[1];
      if (uVar15 != 0) {
        uVar23 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15))))))));
        uVar27 = NEON_uaddlv(uVar23,1);
        uVar22 = CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar27) & 0xffffffff;
        if (uVar22 < 2) {
          uVar19 = uVar15 + 0x7fffffff & uVar18;
        }
        else {
          uVar19 = uVar18;
          if (uVar15 <= uVar18) {
            uVar19 = 0;
            if (uVar15 != 0) {
              uVar19 = uVar18 / uVar15;
            }
            uVar19 = uVar18 - uVar19 * uVar15;
          }
        }
        plVar20 = *(long **)(*param_2 + uVar19 * 8);
        if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
          if (uVar22 < 2) {
            do {
              if (plVar20[1] == uVar18) {
                if (uVar18 == *(uint *)(plVar20 + 2)) goto LAB_00c9cb44;
              }
              else if ((plVar20[1] & uVar15 - 1) != uVar19) break;
              plVar20 = (long *)*plVar20;
            } while (plVar20 != (long *)0x0);
          }
          else {
            do {
              uVar22 = plVar20[1];
              if (uVar22 == uVar18) {
                if (uVar18 == *(uint *)(plVar20 + 2)) goto LAB_00c9cb44;
              }
              else {
                if (uVar15 <= uVar22) {
                  uVar2 = 0;
                  if (uVar15 != 0) {
                    uVar2 = uVar22 / uVar15;
                  }
                  uVar22 = uVar22 - uVar2 * uVar15;
                }
                if (uVar22 != uVar19) break;
              }
              plVar20 = (long *)*plVar20;
            } while (plVar20 != (long *)0x0);
          }
        }
      }
      if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 00c9ca64 to 00c9ca7b has its CatchHandler @ 00c9cdf4 */
        FUN_006e48d0(puVar6,3,"Transforming position of LED {}",0x1f,uVar18);
      }
                    /* try { // try from 00c9ca7c to 00c9ca87 has its CatchHandler @ 00c9ce08 */
      FUN_00751850(&local_f0,local_130);
      lVar21 = uVar18 * 0x20;
      pdVar1 = (double *)(*(long *)(param_1 + 0x28) + lVar21);
      dVar43 = *pdVar1;
      dVar44 = pdVar1[1];
      dVar45 = pdVar1[2];
      *pdVar1 = local_110 + dStack_e8 * dVar44 + dVar43 * (double)local_f0 + dVar45 * local_e0;
      pdVar1[1] = dStack_108 + local_d0 * dVar44 + dVar43 * local_d8 + dVar45 * local_c8;
      pdVar1[2] = local_100 + dStack_b8 * dVar44 + dVar43 * local_c0 + dVar45 * local_b0;
      lVar25 = *(long *)(param_1 + 0x28);
      lVar17 = *(long *)(param_1 + 0x40) + lVar21;
      pdVar1 = (double *)(lVar25 + lVar21);
      dVar43 = *(double *)(*(long *)(param_1 + 0x40) + lVar21);
      dVar44 = dVar43 - *pdVar1;
      dVar45 = *(double *)(lVar17 + 8) - pdVar1[1];
      dVar35 = *(double *)(lVar17 + 0x10) - pdVar1[2];
      if (dVar5 < SQRT(dVar45 * dVar45 + dVar44 * dVar44 + dVar35 * dVar35)) {
        *pdVar1 = dVar43;
        uVar23 = 0;
        pdVar1[1] = *(double *)(lVar17 + 8);
        pdVar1[2] = *(double *)(lVar17 + 0x10);
        goto joined_r0x00c9cdb8;
      }
      lVar17 = *(long *)(param_1 + 0x30);
LAB_00c9cb44:
      uVar18 = uVar18 + 1;
    } while (uVar18 < (ulong)(lVar17 - lVar25 >> 5));
  }
  local_19c = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    do {
                    /* try { // try from 00c9cb6c to 00c9cc13 has its CatchHandler @ 00c9ce14 */
      FUN_00751850(&local_f0,local_130);
      dVar14 = local_b0;
      dVar13 = dStack_b8;
      dVar12 = local_c0;
      dVar11 = local_c8;
      dVar10 = local_d0;
      dVar9 = local_d8;
      dVar35 = local_e0;
      dVar45 = dStack_e8;
      piVar8 = local_f0;
      dVar44 = local_100;
      dVar43 = dStack_108;
      dVar5 = local_110;
      local_f0 = &local_19c;
      lVar25 = FUN_00c96410(param_1,&local_19c,"",&local_f0,auStack_138);
      dVar41 = *(double *)(lVar25 + 0x40);
      dVar28 = *(double *)(lVar25 + 0x48);
      dVar33 = *(double *)(lVar25 + 0x18);
      dVar34 = *(double *)(lVar25 + 0x20);
      dVar40 = *(double *)(lVar25 + 0x38);
      dVar29 = *(double *)(lVar25 + 0x50);
      dVar37 = *(double *)(lVar25 + 0x68);
      dVar38 = *(double *)(lVar25 + 0x70);
      dVar30 = *(double *)(lVar25 + 0x28);
      dVar42 = *(double *)(lVar25 + 0x30);
      dVar31 = *(double *)(lVar25 + 0x58);
      dVar39 = *(double *)(lVar25 + 0x60);
      local_f0 = &local_19c;
      lVar25 = FUN_00c96410(param_1,&local_19c,"",&local_f0,auStack_138);
      *(double *)(lVar25 + 0x18) = dVar45 * dVar42 + dVar33 * (double)piVar8 + dVar28 * dVar35;
      *(double *)(lVar25 + 0x20) = dVar45 * dVar40 + dVar34 * (double)piVar8 + dVar29 * dVar35;
      *(double *)(lVar25 + 0x28) = dVar45 * dVar41 + dVar30 * (double)piVar8 + dVar31 * dVar35;
      *(double *)(lVar25 + 0x30) = dVar10 * dVar42 + dVar33 * dVar9 + dVar28 * dVar11;
      *(double *)(lVar25 + 0x38) = dVar10 * dVar40 + dVar34 * dVar9 + dVar29 * dVar11;
      *(double *)(lVar25 + 0x40) = dVar10 * dVar41 + dVar30 * dVar9 + dVar31 * dVar11;
      *(double *)(lVar25 + 0x48) = dVar13 * dVar42 + dVar33 * dVar12 + dVar28 * dVar14;
      *(double *)(lVar25 + 0x50) = dVar13 * dVar40 + dVar34 * dVar12 + dVar29 * dVar14;
      *(double *)(lVar25 + 0x58) = dVar13 * dVar41 + dVar30 * dVar12 + dVar31 * dVar14;
      *(double *)(lVar25 + 0x60) =
           dVar5 + dVar45 * dVar37 + dVar39 * (double)piVar8 + dVar38 * dVar35;
      *(double *)(lVar25 + 0x68) = dVar43 + dVar10 * dVar37 + dVar39 * dVar9 + dVar38 * dVar11;
      *(double *)(lVar25 + 0x70) = dVar44 + dVar13 * dVar37 + dVar39 * dVar12 + dVar38 * dVar14;
      lVar25 = (long)local_19c;
      local_19c = (int)(lVar25 + 1U);
    } while (lVar25 + 1U < *(ulong *)(param_1 + 0x18));
  }
  uVar23 = 1;
joined_r0x00c9cdb8:
  if (local_198 != (undefined8 *)0x0) {
    local_190 = local_198;
    free(local_198);
  }
  if (local_180 != (undefined8 *)0x0) {
    local_178 = local_180;
    free(local_180);
  }
  if (local_168 != (undefined8 *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  if (local_150 != (int *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return uVar23;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00c9c900:
  local_f0 = (int *)0x0;
  if (local_160 < local_158) {
    *local_160 = 0;
    local_160 = local_160 + 1;
  }
  else {
                    /* try { // try from 00c9c91c to 00c9c927 has its CatchHandler @ 00c9cdec */
    FUN_0075197c(&local_168,&local_f0);
  }
LAB_00c9c8d4:
  lVar25 = (long)local_130[0];
  local_130[0] = (int)(lVar25 + 1U);
  if ((ulong)(*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x28) >> 5) <= lVar25 + 1U)
  goto LAB_00c9c92c;
  if (local_148 == local_140) goto LAB_00c9c5b0;
  *local_148 = local_130[0];
  local_148 = local_148 + 1;
  goto LAB_00c9c5bc;
}


// ==== 00c9ce80  FUN_00c9ce80  size=252

void FUN_00c9ce80(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  void *pvVar6;
  
  if (param_1[3] != 0) {
    puVar1 = (undefined8 *)param_1[2];
    while (puVar1 != (undefined8 *)0x0) {
      pvVar6 = (void *)*puVar1;
      free(puVar1);
      puVar1 = (undefined8 *)pvVar6;
    }
    lVar3 = param_1[1];
    param_1[2] = 0;
    if (lVar3 != 0) {
      lVar5 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar5 * 8) = 0;
        lVar5 = lVar5 + 1;
      } while (lVar3 != lVar5);
    }
    param_1[3] = 0;
  }
  lVar3 = param_1[0xb];
  lVar5 = param_1[0xc];
  while (lVar5 != lVar3) {
    plVar4 = *(long **)(lVar5 + -0x88);
    lVar5 = lVar5 + -0xa8;
    if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
  }
  lVar5 = param_1[0x15];
  param_1[0xc] = lVar3;
  plVar4 = *(long **)(lVar5 + 0x10);
  *(undefined8 *)(lVar5 + 0x30) = 0;
  if (plVar4 != (long *)0x0) {
    *(long **)(lVar5 + 0x18) = plVar4;
    *(long **)(lVar5 + 0x20) = plVar4 + 2;
    *(long *)(lVar5 + 0x28) = plVar4[1] + -0x10;
    puVar1 = (undefined8 *)*plVar4;
    if ((void *)*plVar4 != (void *)0x0) {
      do {
        pvVar6 = (void *)*puVar1;
        free(puVar1);
        puVar1 = (undefined8 *)pvVar6;
      } while (pvVar6 != (void *)0x0);
      plVar4 = *(long **)(lVar5 + 0x10);
    }
    *plVar4 = 0;
  }
  return;
}


// ==== 00c9cf7c  FUN_00c9cf7c  size=192

void FUN_00c9cf7c(long param_1)

{
  ulong uVar1;
  double *pdVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  
  lVar3 = *(long *)(param_1 + 0x40);
  dVar11 = 0.0;
  lVar5 = *(long *)(param_1 + 0x48) - lVar3;
  if (lVar5 != 0x20) {
    uVar6 = lVar5 >> 5;
    pdVar7 = (double *)(lVar3 + 0x28);
    dVar11 = 0.0;
    uVar8 = 1;
    uVar9 = 0;
    do {
      uVar1 = uVar9 + 1;
      if (uVar1 < uVar6) {
        pdVar2 = (double *)(lVar3 + uVar9 * 0x20);
        uVar4 = uVar8;
        pdVar10 = pdVar7;
        do {
          dVar12 = SQRT((pdVar2[1] - *pdVar10) * (pdVar2[1] - *pdVar10) +
                        (*pdVar2 - pdVar10[-1]) * (*pdVar2 - pdVar10[-1]) +
                        (pdVar2[2] - pdVar10[1]) * (pdVar2[2] - pdVar10[1]));
          if (dVar11 < dVar12) {
            *(int *)(param_1 + 0x1f0) = (int)uVar9;
            *(int *)(param_1 + 500) = (int)uVar4;
            dVar11 = dVar12;
          }
          uVar4 = uVar4 + 1;
          pdVar10 = pdVar10 + 4;
        } while (uVar4 < uVar6);
      }
      uVar8 = uVar8 + 1;
      pdVar7 = pdVar7 + 4;
      uVar9 = uVar1;
    } while (uVar1 < uVar6 - 1);
  }
  *(double *)(param_1 + 0x1f8) = dVar11;
  return;
}


// ==== 00c9d03c  FUN_00c9d03c  size=8

undefined1  [16] FUN_00c9d03c(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x1f8);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 00c9d044  FUN_00c9d044  size=536

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c9d044(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  param_1[4] = &LAB_01388000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = param_2;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = param_2;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = param_2;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_2;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_2;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = param_2;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = param_2;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = param_2;
  param_1[0x30] = 0;
  param_1[0x31] = param_2;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0x3f800000;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = param_2;
  param_1[0x3c] = 0;
  param_1[0x3d] = param_2;
  param_1[0x3e] = 0;
  param_1[0x3b] = param_1 + 0x3c;
  param_1[0x3f] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = param_2;
                    /* try { // try from 00c9d134 to 00c9d143 has its CatchHandler @ 00c9d41c */
  FUN_00c9d42c(param_1 + 0x45,param_2,&DAT_019c89c0);
  uVar5 = param_1[10];
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  *(undefined4 *)(param_1 + 0x56) = 0x3f800000;
  param_1[0x57] = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x4f] = uVar5;
  param_1[0x52] = uVar5;
  param_1[0x54] = uVar5;
  param_1[0x5c] = uVar5;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = uVar5;
  param_1[0x60] = 0;
  param_1[0x61] = uVar5;
  param_1[0x62] = 0;
  *(undefined4 *)(param_1 + 99) = 0x3f800000;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = param_2;
                    /* try { // try from 00c9d1c4 to 00c9d1d3 has its CatchHandler @ 00c9d25c */
  FUN_00c9d5f8(param_1 + 0x6a,param_2,param_1 + 0x45,param_1 + 0x41);
  uVar3 = _UNK_00414108;
  uVar2 = _DAT_00414100;
  uVar1 = _UNK_0040f398;
  uVar5 = _DAT_0040f390;
  param_1[0x90] = _UNK_0040f398;
  param_1[0x8f] = uVar5;
  param_1[0x92] = uVar3;
  param_1[0x91] = uVar2;
  uVar3 = _UNK_00412f88;
  uVar2 = _DAT_00412f80;
  param_1[0x96] = 0x4341c37937e08000;
  param_1[0x95] = uVar1;
  param_1[0x94] = uVar5;
  *(undefined4 *)(param_1 + 0x98) = 0;
  param_1[0x9b] = 0;
  param_1[0x9a] = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  param_1[0x9e] = uVar3;
  param_1[0x9d] = uVar2;
  *(undefined4 *)(param_1 + 0x9f) = 500;
  puVar4 = PTR_DAT_0199b508;
  param_1[0xa6] = 0;
  param_1[0xac] = 0;
  *(undefined8 *)((long)param_1 + 0x504) = 0;
  *(undefined8 *)((long)param_1 + 0x4fc) = 0;
  *(undefined4 *)((long)param_1 + 0x50c) = 0;
  param_1[0xae] = puVar4;
  return;
}


// ==== 00c9d42c  FUN_00c9d42c  size=308

void FUN_00c9d42c(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
                    /* try { // try from 00c9d464 to 00c9d483 has its CatchHandler @ 00c9d560 */
  FUN_00c9d824(auStack_38,param_2,param_1 + 8,param_1 + 0x28,param_1 + 0x30,1);
  plVar4 = (long *)FUN_009b1504(param_2,0x38,8);
  puVar3 = PTR_DAT_0199e608;
  lVar5 = *(long *)(param_1 + 0x18);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x10);
  *(long **)(param_1 + 0x10) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
                    /* try { // try from 00c9d4f4 to 00c9d517 has its CatchHandler @ 00c9d560 */
  plVar4 = (long *)FUN_009b1504(param_2,0x38,8);
  FUN_00c9eed0(plVar4,param_2,uVar1,uVar2);
  plVar6 = *(long **)(param_1 + 0x20);
  *(long **)(param_1 + 0x20) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))();
    plVar4 = *(long **)(param_1 + 0x20);
  }
                    /* try { // try from 00c9d53c to 00c9d543 has its CatchHandler @ 00c9d560 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_1 = 1;
  return;
}


// ==== 00c9d5f8  FUN_00c9d5f8  size=144

void FUN_00c9d5f8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_00c9d42c(param_1 + 2,param_2,&DAT_019c89c0);
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xd] = param_2;
  param_1[10] = param_2;
  param_1[0xb] = 0x3eb0c6f7a0b5ed8d;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
                    /* try { // try from 00c9d648 to 00c9d653 has its CatchHandler @ 00c9d688 */
  FUN_00c9d42c(param_1 + 0xe,param_2,&DAT_019c89c0);
  uVar1 = param_1[0xd];
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = uVar1;
  param_1[0x1b] = 0;
  param_1[0x1c] = uVar1;
  param_1[0x1f] = 0;
  param_1[0x20] = uVar1;
  param_1[0x23] = 0;
  param_1[0x24] = uVar1;
  *(undefined1 *)((long)param_1 + 100) = 0;
  return;
}


// ==== 00c9d720  FUN_00c9d720  size=260

void FUN_00c9d720(long param_1)

{
  long *plVar1;
  
  if (*(long *)(param_1 + 0x108) != 0) {
    *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x108);
  }
  if (*(long *)(param_1 + 0xe8) != 0) {
    *(long *)(param_1 + 0xf0) = *(long *)(param_1 + 0xe8);
  }
  if (*(long *)(param_1 + 200) != 0) {
    *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 200);
  }
  if (*(long *)(param_1 + 0xa8) != 0) {
    *(long *)(param_1 + 0xb0) = *(long *)(param_1 + 0xa8);
  }
  plVar1 = *(long **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c9d818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0xc0))();
    return;
  }
  return;
}


// ==== 00c9d824  FUN_00c9d824  size=240

void FUN_00c9d824(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0x38,8);
  FUN_00c9d914(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0x38,8);
  FUN_00c9e164(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[2];
  param_3[2] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c9d8f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00c9d914  FUN_00c9d914  size=456

void FUN_00c9d914(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199e610 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *param_1 = (long)puVar1;
  *(undefined1 *)(param_1 + 3) = 0;
                    /* try { // try from 00c9d948 to 00c9d96b has its CatchHandler @ 00c9dadc */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_009b81d8(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00c9da68;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00c9da68;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00c9d9f0;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00c9d9f0:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00c9da5c;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00c9da5c:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00c9da68:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00c9e164  FUN_00c9e164  size=456

void FUN_00c9e164(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199e630 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *param_1 = (long)puVar1;
  *(undefined1 *)(param_1 + 3) = 0;
                    /* try { // try from 00c9e198 to 00c9e1bb has its CatchHandler @ 00c9e32c */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a05934(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00c9e2b8;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00c9e2b8;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00c9e240;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00c9e240:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00c9e2ac;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00c9e2ac:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00c9e2b8:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00c9eed0  FUN_00c9eed0  size=456

void FUN_00c9eed0(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199e668 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *param_1 = (long)puVar1;
  *(undefined1 *)(param_1 + 3) = 0;
                    /* try { // try from 00c9ef04 to 00c9ef27 has its CatchHandler @ 00c9f098 */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a094bc(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00c9f024;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00c9f024;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00c9efac;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00c9efac:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00c9f018;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00c9f018:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00c9f024:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


