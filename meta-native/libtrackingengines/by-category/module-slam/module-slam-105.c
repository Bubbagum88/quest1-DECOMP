// module-slam part 105 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b73538  FUN_00b73538  [none]
//   00b73668  FUN_00b73668  [none]
//   00b73bdc  FUN_00b73bdc  [none]
//   00b73d9c  FUN_00b73d9c  [none]
//   00b73ff8  FUN_00b73ff8  [none]
//   00b849d4  FUN_00b849d4  [none]
//   00b849e0  FUN_00b849e0  [none]
//   00b849ec  FUN_00b849ec  [none]
//   00b84a74  FUN_00b84a74  [none]
//   00b84ae4  FUN_00b84ae4  [none]
//   00b84b78  FUN_00b84b78  [none]
//   00b84d18  FUN_00b84d18  [none]
//   00b84e5c  FUN_00b84e5c  [none]
//   00b84f18  FUN_00b84f18  [none]
//   00b852f4  FUN_00b852f4  [none]
//   00b85d90  FUN_00b85d90  [none]
//   00b861e4  FUN_00b861e4  [none]
//   00b86218  FUN_00b86218  [none]
//   00b86238  FUN_00b86238  [none]
//   00b86280  FUN_00b86280  [none]
//   00b862c8  FUN_00b862c8  [none]
//   00b862d4  FUN_00b862d4  [none]
//   00b8642c  FUN_00b8642c  [none]
//   00b86d4c  FUN_00b86d4c  [none]
//   00b877d8  FUN_00b877d8  [none]
//   00b87e48  FUN_00b87e48  [none]
//   00b882e4  FUN_00b882e4  [none]
//   00b8849c  FUN_00b8849c  [none]
//   00b884cc  FUN_00b884cc  [none]
//   00b884fc  FUN_00b884fc  [none]
//   00b8858c  FUN_00b8858c  [none]
//   00b88dec  FUN_00b88dec  [none]
//   00b89434  FUN_00b89434  [none]
//   00b89490  FUN_00b89490  [none]

// ==== 00b73538  FUN_00b73538  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b73538(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 *param_7,undefined4 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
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
  uStack_188 = 0;
  uStack_178 = 0;
  local_168 = 0;
  local_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b735d4 to 00b73603 has its CatchHandler @ 00b73648 */
  local_190 = param_11;
  local_180 = param_12;
  local_170 = param_1;
  local_160 = param_2;
  local_150 = param_3;
  local_140 = param_4;
  local_130 = param_5;
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_9,param_10,0xaaaaaa33,&local_190,0);
  thunk_FUN_01849690(param_8,*param_7,param_7[1],local_e0,local_d8);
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


// ==== 00b73668  FUN_00b73668  size=1396

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b73668(double *param_1)

{
  int iVar1;
  double *pdVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  double *pdVar17;
  byte bVar18;
  double *pdVar19;
  double *pdVar20;
  long lVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double *local_1b8;
  ulong uStack_1b0;
  ulong local_1a8;
  double *pdStack_1a0;
  long local_198;
  long lStack_190;
  undefined8 local_188;
  undefined1 auStack_180 [8];
  double **local_178;
  double **local_170;
  undefined1 *local_168;
  double **local_160;
  double *apdStack_158 [2];
  double *local_148;
  ulong uStack_140;
  double *local_130;
  double *local_120;
  undefined8 uStack_118;
  double local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  double *pdStack_e8;
  ulong local_d8;
  double *pdStack_d0;
  double *local_c0;
  double dStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_98;
  undefined8 uStack_90;
  double *local_88;
  double *local_78;
  undefined8 local_68;
  
  uVar6 = _UNK_0040ef18;
  uVar5 = _DAT_0040ef10;
  pdVar20 = param_1 + 4;
  dVar22 = ABS(*param_1) + ABS(param_1[2]) + ABS(param_1[1]) + ABS(param_1[3]);
  dVar25 = ABS(*pdVar20) + ABS(param_1[6]) + ABS(param_1[5]) + ABS(param_1[7]);
  if (dVar25 <= dVar22) {
    dVar25 = dVar22;
  }
  dVar23 = ABS(param_1[8]) + ABS(param_1[10]) + ABS(param_1[9]) + ABS(param_1[0xb]);
  dVar22 = ABS(param_1[0xc]) + ABS(param_1[0xe]) + ABS(param_1[0xd]) + ABS(param_1[0xf]);
  if (dVar22 <= dVar23) {
    dVar22 = dVar23;
  }
  bVar18 = 0;
  dVar23 = 0.0;
  pdVar19 = param_1 + 3;
  if (dVar22 <= dVar25) {
    dVar22 = dVar25;
  }
  lVar21 = 3;
  param_1[0x18] = 1.97626258336499e-323;
  param_1[0x1a] = 0.0;
  param_1[0x19] = dVar22;
  pdVar17 = param_1;
  while (lVar9 = 4 - (long)dVar23, lVar9 * lVar9 != 0) {
    pdStack_d0 = param_1 + (long)dVar23;
    lVar7 = 0;
    dVar25 = ABS(pdStack_d0[(long)dVar23 * 4]);
    if ((ulong)dVar23 < 3) {
      lVar8 = 1;
      lVar12 = lVar7;
      dVar22 = dVar25;
      do {
        dVar26 = ABS(pdVar17[lVar8]);
        lVar7 = lVar8;
        if (dVar26 <= dVar22) {
          lVar7 = lVar12;
        }
        lVar8 = lVar8 + 1;
        dVar24 = dVar26;
        if (dVar26 <= dVar22) {
          dVar26 = dVar22;
          dVar24 = dVar25;
        }
        dVar25 = dVar24;
        lVar12 = lVar7;
        dVar22 = dVar26;
      } while ((long)dVar23 + lVar8 != 4);
      lVar8 = 0;
      lVar12 = 1;
      pdVar10 = pdVar20;
      do {
        lVar14 = 0;
        do {
          dVar22 = ABS(pdVar10[lVar14]);
          if (dVar26 < dVar22) {
            lVar7 = lVar14;
            lVar8 = lVar12;
            dVar25 = dVar22;
            dVar26 = dVar22;
          }
          lVar14 = lVar14 + 1;
        } while ((long)dVar23 + lVar14 != 4);
        lVar12 = lVar12 + 1;
        pdVar10 = pdVar10 + 4;
      } while (lVar12 != lVar9);
    }
    else {
      lVar8 = 0;
    }
    if (dVar25 == 0.0) break;
    if (param_1[0x1a] < dVar25) {
      param_1[0x1a] = dVar25;
    }
    *(int *)((long)param_1 + (long)dVar23 * 4 + 0xa0) = (int)(lVar7 + (long)dVar23);
    *(int *)((long)param_1 + (long)dVar23 * 4 + 0xb0) = (int)(lVar8 + (long)dVar23);
    if (lVar7 != 0) {
      pdVar10 = param_1 + lVar7 + (long)dVar23;
      dVar25 = *pdStack_d0;
      bVar18 = bVar18 + 1;
      *pdStack_d0 = *pdVar10;
      *pdVar10 = dVar25;
      dVar25 = pdStack_d0[4];
      pdStack_d0[4] = pdVar10[4];
      pdVar10[4] = dVar25;
      dVar25 = pdStack_d0[8];
      pdStack_d0[8] = pdVar10[8];
      pdVar10[8] = dVar25;
      dVar25 = pdStack_d0[0xc];
      pdStack_d0[0xc] = pdVar10[0xc];
      pdVar10[0xc] = dVar25;
    }
    if (lVar8 != 0) {
      pdVar10 = param_1 + (long)dVar23 * 4;
      dVar29 = *pdVar10;
      pdVar2 = param_1 + (lVar8 + (long)dVar23) * 4;
      dVar28 = pdVar2[1];
      dVar27 = *pdVar2;
      dVar24 = pdVar2[3];
      dVar26 = pdVar2[2];
      dVar22 = pdVar10[3];
      dVar25 = pdVar10[2];
      bVar18 = bVar18 + 1;
      pdVar2[1] = pdVar10[1];
      *pdVar2 = dVar29;
      pdVar2[3] = dVar22;
      pdVar2[2] = dVar25;
      pdVar10[1] = dVar28;
      *pdVar10 = dVar27;
      pdVar10[3] = dVar24;
      pdVar10[2] = dVar26;
    }
    if ((ulong)dVar23 < 3) {
      local_130 = param_1 + (long)dVar23 * 4;
      local_198 = (long)dVar23 + 1;
      local_148 = local_130 + local_198;
      uStack_1b0 = 3 - (long)dVar23;
      uVar13 = (ulong)local_148 >> 3 & 1;
      dVar25 = param_1[(long)dVar23 * 5];
      if (uStack_1b0 <= uVar13 || ((ulong)local_148 & 7) != 0) {
        uVar13 = uStack_1b0;
      }
      if (0 < (long)uVar13) {
        if (uVar13 < 4) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar13 & 0xfffffffffffffffc;
          uVar15 = uVar16;
          pdVar10 = pdVar19;
          do {
            uVar15 = uVar15 - 4;
            pdVar10[-1] = pdVar10[-1] / dVar25;
            pdVar10[-2] = pdVar10[-2] / dVar25;
            pdVar10[1] = pdVar10[1] / dVar25;
            *pdVar10 = *pdVar10 / dVar25;
            pdVar10 = pdVar10 + 4;
          } while (uVar15 != 0);
          if (uVar13 == uVar16) goto LAB_00b739d0;
        }
        do {
          uVar15 = uVar16 + 1;
          pdVar17[uVar16 + 1] = pdVar17[uVar16 + 1] / dVar25;
          uVar16 = uVar15;
        } while (uVar13 != uVar15);
      }
LAB_00b739d0:
      uVar11 = (uint)(uStack_1b0 - uVar13);
      iVar1 = uVar11 + ((uVar11 & 0x80) >> 7);
      uVar11 = iVar1 * 0x1000000 >> 0x19;
      uVar15 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar11 << 1;
      lVar9 = uVar15 + uVar13;
      if (1 < (long)(uStack_1b0 - uVar13)) {
        lVar7 = uVar13 * 8 + 8;
        uVar16 = uVar13;
        do {
          dVar22 = *(double *)((long)pdVar17 + lVar7);
          uVar16 = uVar16 + 2;
          ((double *)((long)pdVar17 + lVar7))[1] = ((double *)((long)pdVar17 + lVar7))[1] / dVar25;
          *(double *)((long)pdVar17 + lVar7) = dVar22 / dVar25;
          lVar7 = lVar7 + 0x10;
        } while ((long)uVar16 < lVar9);
      }
      if (lVar9 < (long)uStack_1b0) {
        uVar16 = ((3 - (long)dVar23) - uVar13) - uVar15;
        if (3 < uVar16) {
          uVar15 = (lVar21 - uVar13) - uVar15 & 0xfffffffffffffffc;
          lVar7 = ((long)((ulong)(uint)(int)(char)iVar1 << 0x20) >> 0x21) * 0x10 + uVar13 * 8;
          do {
            uVar15 = uVar15 - 4;
            *(double *)((long)pdVar17 + lVar7 + 0x10) =
                 *(double *)((long)pdVar17 + lVar7 + 0x10) / dVar25;
            *(double *)((long)pdVar17 + lVar7 + 8) = *(double *)((long)pdVar17 + lVar7 + 8) / dVar25
            ;
            *(double *)((long)pdVar17 + lVar7 + 0x20) =
                 *(double *)((long)pdVar17 + lVar7 + 0x20) / dVar25;
            *(double *)((long)pdVar17 + lVar7 + 0x18) =
                 *(double *)((long)pdVar17 + lVar7 + 0x18) / dVar25;
            lVar7 = lVar7 + 0x20;
          } while (uVar15 != 0);
          lVar9 = lVar9 + (uVar16 & 0xfffffffffffffffc);
          if (uVar16 == (uVar16 & 0xfffffffffffffffc)) goto LAB_00b73738;
        }
        do {
          lVar7 = lVar9 + 1;
          pdVar17[lVar9 + 1] = pdVar17[lVar9 + 1] / dVar25;
          lVar9 = lVar7;
        } while (lVar21 != lVar7);
      }
LAB_00b73738:
      local_1b8 = param_1 + local_198 * 5;
      uStack_118 = 0;
      uStack_108 = 4;
      uStack_a8 = uVar6;
      local_b0 = uVar5;
      uStack_90 = 1;
      local_178 = apdStack_158;
      local_170 = &local_148;
      pdStack_e8 = pdStack_d0 + local_198 * 4;
      local_f0 = 4;
      local_168 = auStack_180;
      local_188 = 4;
      local_68 = 1;
      local_1a8 = uStack_1b0;
      pdStack_1a0 = param_1;
      lStack_190 = local_198;
      local_160 = &local_1b8;
      apdStack_158[0] = local_1b8;
      uStack_140 = uStack_1b0;
      local_120 = param_1;
      local_110 = dVar23;
      local_100 = local_198;
      local_d8 = uStack_1b0;
      local_c0 = param_1;
      dStack_b8 = dVar23;
      local_98 = local_198;
      local_88 = local_148;
      local_78 = pdStack_e8;
      FUN_00b73bdc(&local_178);
    }
    dVar23 = (double)((long)dVar23 + 1);
    pdVar17 = pdVar17 + 5;
    pdVar20 = pdVar20 + 5;
    pdVar19 = pdVar19 + 5;
    lVar21 = lVar21 + -1;
    if (dVar23 == 1.97626258336499e-323) goto LAB_00b73ac8;
  }
  param_1[0x18] = dVar23;
  do {
    *(int *)((long)param_1 + (long)dVar23 * 4 + 0xa0) = SUB84(dVar23,0);
    *(int *)((long)param_1 + (long)dVar23 * 4 + 0xb0) = SUB84(dVar23,0);
    dVar23 = (double)((long)dVar23 + 1);
  } while (dVar23 != 1.97626258336499e-323);
LAB_00b73ac8:
  dVar25 = _DAT_00414930;
  pdVar20 = param_1 + 0x10;
  param_1[0x11] = _UNK_00414938;
  *pdVar20 = dVar25;
  lVar21 = (long)*(int *)((long)param_1 + 0xac) * 4;
  *(undefined4 *)((long)param_1 + 0x8c) = *(undefined4 *)((long)pdVar20 + lVar21);
  *(undefined4 *)((long)pdVar20 + lVar21) = 3;
  uVar4 = *(undefined4 *)(param_1 + 0x11);
  *(undefined4 *)(param_1 + 0x11) =
       *(undefined4 *)((long)pdVar20 + (long)*(int *)(param_1 + 0x15) * 4);
  *(undefined4 *)((long)pdVar20 + (long)*(int *)(param_1 + 0x15) * 4) = uVar4;
  uVar4 = *(undefined4 *)((long)param_1 + 0x84);
  lVar21 = (long)*(int *)((long)param_1 + 0xa4) * 4;
  *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)((long)pdVar20 + lVar21);
  *(undefined4 *)((long)pdVar20 + lVar21) = uVar4;
  uVar4 = *(undefined4 *)pdVar20;
  *(undefined4 *)pdVar20 = *(undefined4 *)((long)pdVar20 + (long)*(int *)(param_1 + 0x14) * 4);
  *(undefined4 *)((long)pdVar20 + (long)*(int *)(param_1 + 0x14) * 4) = uVar4;
  pdVar20 = param_1 + 0x12;
  *pdVar20 = 2.12199579096527e-314;
  param_1[0x13] = 6.36598737388395e-314;
  uVar3 = 0xff;
  if (!(bool)(bVar18 & 1)) {
    uVar3 = 1;
  }
  *(undefined4 *)pdVar20 = *(undefined4 *)((long)pdVar20 + (long)*(int *)(param_1 + 0x16) * 4);
  *(undefined4 *)((long)pdVar20 + (long)*(int *)(param_1 + 0x16) * 4) = 0;
  uVar4 = *(undefined4 *)((long)param_1 + 0x94);
  lVar21 = (long)*(int *)((long)param_1 + 0xb4) * 4;
  *(undefined4 *)((long)param_1 + 0x94) = *(undefined4 *)((long)pdVar20 + lVar21);
  *(undefined4 *)((long)pdVar20 + lVar21) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x13);
  *(undefined4 *)(param_1 + 0x13) =
       *(undefined4 *)((long)pdVar20 + (long)*(int *)(param_1 + 0x17) * 4);
  *(undefined4 *)((long)pdVar20 + (long)*(int *)(param_1 + 0x17) * 4) = uVar4;
  uVar4 = *(undefined4 *)((long)param_1 + 0x9c);
  lVar21 = (long)*(int *)((long)param_1 + 0xbc) * 4;
  *(undefined4 *)((long)param_1 + 0x9c) = *(undefined4 *)((long)pdVar20 + lVar21);
  *(undefined4 *)((long)pdVar20 + lVar21) = uVar4;
  *(undefined1 *)(param_1 + 0x1c) = uVar3;
  *(undefined1 *)((long)param_1 + 0xe1) = 1;
  return;
}


// ==== 00b73bdc  FUN_00b73bdc  size=448

void FUN_00b73bdc(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[6];
      uVar10 = puVar9[1];
      uVar12 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          lVar4 = uVar8 * 0x20;
          *(double *)(*(long *)*param_1 + lVar4) =
               *(double *)(*(long *)*param_1 + lVar4) -
               *(double *)(((undefined8 *)param_1[1])[0xc] + lVar4) * **(double **)param_1[1];
        }
        uVar14 = uVar10 - uVar12 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar12;
        if (0 < (long)uVar14) {
          lVar7 = uVar12 << 3;
          uVar14 = uVar12;
          do {
            uVar14 = uVar14 + 2;
            pdVar1 = (double *)(*(long *)(param_1[1] + 0xc0) + lVar7);
            dVar15 = *pdVar1;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0xd0) + uVar8 * 0x20);
            pdVar2 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            dVar17 = *pdVar2;
            pdVar3 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            pdVar3[1] = pdVar2[1] - pdVar1[1] * dVar16;
            *pdVar3 = dVar17 - dVar15 * dVar16;
            lVar7 = lVar7 + 0x10;
          } while ((long)uVar14 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          lVar7 = lVar4 * 8;
          *(double *)(*(long *)*param_1 + lVar6 + lVar7) =
               *(double *)(*(long *)*param_1 + lVar6 + lVar7) -
               *(double *)(((long *)param_1[1])[0xc] + uVar8 * 0x20) *
               *(double *)(*(long *)param_1[1] + lVar7);
        }
        uVar14 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar12 = uVar14;
        }
        lVar6 = lVar6 + 0x20;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          lVar13 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar13) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar13) -
               *(double *)(((long *)param_1[1])[0xc] + lVar6 * 0x20) *
               *(double *)(*(long *)param_1[1] + lVar13);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x20;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 00b73d9c  FUN_00b73d9c  size=604

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b73d9c(double *param_1,undefined8 param_2,undefined8 *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 in_x7;
  double dVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_1e0 [4];
  undefined8 local_1c0 [4];
  undefined8 auStack_1a0 [4];
  undefined1 *local_180;
  undefined1 *puStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined1 auStack_150 [128];
  undefined1 auStack_d0 [104];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (*(char *)((long)param_1 + 0xe2) == '\0') {
    dVar13 = 8.881784197001252e-16;
    dVar6 = param_1[0x18];
  }
  else {
    dVar13 = param_1[0x1b];
    dVar6 = param_1[0x18];
  }
  if (0 < (long)dVar6) {
    dVar13 = ABS(param_1[0x1a]) * dVar13;
    if ((ulong)dVar6 < 5) {
      lVar8 = 0;
      uVar11 = 0;
    }
    else {
      uVar11 = 4;
      if (((ulong)dVar6 & 3) != 0) {
        uVar11 = (ulong)dVar6 & 3;
      }
      lVar8 = (long)dVar6 - uVar11;
      lVar14 = 0;
      lVar15 = 0;
      lVar16 = 0;
      lVar17 = 0;
      pdVar9 = param_1;
      lVar7 = lVar8;
      do {
        dVar18 = *pdVar9;
        pdVar1 = pdVar9 + 10;
        pdVar2 = pdVar9 + 5;
        pdVar3 = pdVar9 + 0xf;
        lVar7 = lVar7 + -4;
        pdVar9 = pdVar9 + 0x14;
        lVar14 = lVar14 + (ulong)(dVar13 < ABS(dVar18));
        lVar15 = lVar15 + (ulong)(dVar13 < ABS(*pdVar2));
        lVar16 = lVar16 + (ulong)(dVar13 < ABS(*pdVar1));
        lVar17 = lVar17 + (ulong)(dVar13 < ABS(*pdVar3));
      } while (lVar7 != 0);
      uVar11 = lVar16 + lVar14 + lVar17 + lVar15;
    }
    lVar7 = (long)dVar6 - lVar8;
    pdVar9 = param_1 + lVar8 * 5;
    do {
      uVar12 = uVar11;
      dVar6 = *pdVar9;
      lVar7 = lVar7 + -1;
      uVar11 = uVar12 + (dVar13 < ABS(dVar6));
      pdVar9 = pdVar9 + 5;
    } while (lVar7 != 0);
    if (uVar11 != 0) {
      FUN_00b73ff8(local_1e0,param_1 + 0x10,param_2);
      local_160 = 4;
      uStack_168 = _UNK_00415368;
      local_170 = _DAT_00415360;
      uVar19 = _DAT_00415360;
      uVar20 = _UNK_00415368;
      local_180 = auStack_150;
      puStack_178 = auStack_d0;
      FUN_007cd914(4,3,param_1,4,local_1e0,4,&local_180,in_x7,_DAT_00415360,_UNK_00415368);
      local_160 = 4;
      local_180 = auStack_150;
      puStack_178 = auStack_d0;
      local_170 = uVar19;
      uStack_168 = uVar20;
      FUN_007ce4b4(uVar11,3,param_1,4,local_1e0,4,&local_180);
      lVar7 = uVar12 + (dVar13 < ABS(dVar6));
      puVar10 = auStack_1a0;
      pdVar9 = param_1 + 0x12;
      do {
        lVar7 = lVar7 + -1;
        puVar4 = param_3 + *(int *)pdVar9;
        *puVar4 = puVar10[-8];
        puVar4[4] = puVar10[-4];
        puVar4[8] = *puVar10;
        puVar10 = puVar10 + 1;
        pdVar9 = (double *)((long)pdVar9 + 4);
      } while (lVar7 != 0);
      if (uVar11 < 4) {
        do {
          lVar7 = uVar11 * 4;
          uVar11 = uVar11 + 1;
          puVar10 = param_3 + *(int *)((long)param_1 + lVar7 + 0x90);
          *puVar10 = 0;
          puVar10[4] = 0;
          puVar10[8] = 0;
        } while (uVar11 != 4);
      }
      goto LAB_00b73fc4;
    }
  }
  param_3[9] = 0;
  param_3[8] = 0;
  param_3[0xb] = 0;
  param_3[10] = 0;
  param_3[5] = 0;
  param_3[4] = 0;
  param_3[7] = 0;
  param_3[6] = 0;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
LAB_00b73fc4:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b73ff8  FUN_00b73ff8  size=312

void FUN_00b73ff8(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char local_4 [4];
  
  if (param_1 == param_3) {
    lVar4 = 0;
    local_4[0] = '\0';
    local_4[1] = '\0';
    local_4[2] = '\0';
    local_4[3] = '\0';
    while (lVar4 < 4) {
      puVar6 = param_1 + lVar4 + 4;
      lVar5 = lVar4;
      while (lVar4 = lVar5 + 1, local_4[lVar5] != '\0') {
        puVar6 = puVar6 + 1;
        lVar5 = lVar4;
        if (lVar4 == 4) {
          return;
        }
      }
      local_4[lVar5] = '\x01';
      iVar2 = param_2[lVar5];
      while (lVar3 = (long)iVar2, lVar3 != lVar5) {
        puVar1 = param_1 + lVar3;
        uVar7 = *puVar1;
        *puVar1 = puVar6[-4];
        puVar6[-4] = uVar7;
        uVar7 = puVar1[4];
        puVar1[4] = *puVar6;
        *puVar6 = uVar7;
        uVar7 = puVar1[8];
        puVar1[8] = puVar6[4];
        puVar6[4] = uVar7;
        local_4[lVar3] = '\x01';
        iVar2 = param_2[lVar3];
      }
      if (2 < lVar5) {
        return;
      }
    }
  }
  else {
    puVar6 = param_1 + *param_2;
    *puVar6 = *param_3;
    puVar6[4] = param_3[4];
    puVar6[8] = param_3[8];
    puVar6 = param_1 + param_2[1];
    *puVar6 = param_3[1];
    puVar6[4] = param_3[5];
    puVar6[8] = param_3[9];
    puVar6 = param_1 + param_2[2];
    *puVar6 = param_3[2];
    puVar6[4] = param_3[6];
    puVar6[8] = param_3[10];
    param_1 = param_1 + param_2[3];
    *param_1 = param_3[3];
    param_1[4] = param_3[7];
    param_1[8] = param_3[0xb];
  }
  return;
}


// ==== 00b849d4  FUN_00b849d4  size=12

void FUN_00b849d4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  return;
}


// ==== 00b849e0  FUN_00b849e0  size=12

undefined1  [16] FUN_00b849e0(undefined1 (*param_1) [16])

{
  return *param_1;
}


// ==== 00b849ec  FUN_00b849ec  size=136

void FUN_00b849ec(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  uVar9 = param_3[1];
  uVar8 = *param_3;
  uVar7 = param_4[1];
  uVar6 = *param_4;
  uVar2 = *(undefined4 *)(param_4 + 3);
  uVar5 = param_4[2];
  lVar1 = param_1 + *(long *)(param_1 + 0x290) * 0x40;
  *(long *)(param_1 + 0x290) = *(long *)(param_1 + 0x290) + 1;
  *(undefined8 *)(lVar1 + 0x10) = param_2;
  *(undefined8 *)(lVar1 + 0x20) = uVar9;
  *(undefined8 *)(lVar1 + 0x18) = uVar8;
  *(undefined8 *)(lVar1 + 0x38) = uVar7;
  *(undefined8 *)(lVar1 + 0x30) = uVar6;
  *(undefined8 *)(lVar1 + 0x40) = uVar5;
  *(undefined4 *)(lVar1 + 0x48) = uVar2;
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b84a74  FUN_00b84a74  size=112

void FUN_00b84a74(long param_1,long param_2,long *param_3,undefined1 param_4,long *param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  lVar7 = param_3[1];
  lVar5 = *param_3;
  lVar8 = param_5[1];
  lVar6 = *param_5;
  lVar9 = param_5[2];
  lVar3 = param_5[3];
  plVar1 = (long *)(*(long *)(param_1 + 0x2a0) + ((param_2 << 0x20) >> 0x1a));
  *plVar1 = param_2;
  *(undefined1 *)(plVar1 + 3) = param_4;
  plVar1[5] = lVar8;
  plVar1[4] = lVar6;
  plVar1[6] = lVar9;
  *(int *)(plVar1 + 7) = (int)lVar3;
  plVar1[2] = lVar7;
  plVar1[1] = lVar5;
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b84ae4  FUN_00b84ae4  size=16

long FUN_00b84ae4(long param_1,char param_2)

{
  return param_1 + (long)param_2 * 0x40 + 0x10;
}


// ==== 00b84b78  FUN_00b84b78  size=12

void FUN_00b84b78(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x2a8) = param_2 & 1;
  return;
}


// ==== 00b84d18  FUN_00b84d18  size=268

void FUN_00b84d18(long *param_1,void *param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  double local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  ulong local_68;
  undefined **local_60;
  void **ppvStack_58;
  undefined8 *local_50;
  double *pdStack_48;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = 0.0;
  local_80 = param_4;
  uStack_78 = param_5;
  local_70 = param_2;
  local_68 = param_3;
  if ((int)param_3 != 0) {
    memset(param_2,0,(param_3 & 0xffffffff) << 2);
  }
  ppvStack_58 = &local_70;
  local_50 = &local_80;
  pdStack_48 = &local_88;
  local_60 = &PTR_FUN_01941960;
                    /* try { // try from 00b84d80 to 00b84d8b has its CatchHandler @ 00b84e24 */
  local_40 = &local_60;
  (**(code **)(*param_1 + 0x10))(param_1,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_00b84db4;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_00b84db4:
  if ((0.0 < local_88) && ((int)local_68 != 0)) {
    uVar3 = 0;
    do {
      lVar4 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(float *)((long)local_70 + lVar4) =
           (float)((1.0 / local_88) * (double)*(float *)((long)local_70 + lVar4));
    } while (uVar3 < (local_68 & 0xffffffff));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b84e5c  FUN_00b84e5c  size=188

void FUN_00b84e5c(long param_1,float *param_2)

{
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  
  if (param_1 != 0) {
    uVar1 = param_1 * 4 - 4;
    pfVar2 = param_2;
    if (uVar1 != 0) {
      uVar1 = (uVar1 >> 2) + 1;
      uVar4 = uVar1 & 0x7ffffffffffffffe;
      uVar5 = uVar4;
      do {
        uVar8 = *(undefined8 *)pfVar2;
        fVar6 = logf((float)((ulong)uVar8 >> 0x20));
        fVar7 = logf((float)uVar8);
        uVar5 = uVar5 - 2;
        *(ulong *)pfVar2 = CONCAT44(-fVar6,-fVar7);
        pfVar2 = pfVar2 + 2;
      } while (uVar5 != 0);
      pfVar2 = param_2 + uVar4;
      if (uVar1 == uVar4) {
        return;
      }
    }
    do {
      fVar6 = logf(*pfVar2);
      pfVar3 = pfVar2 + 1;
      *pfVar2 = -fVar6;
      pfVar2 = pfVar3;
    } while (param_2 + param_1 != pfVar3);
  }
  return;
}


// ==== 00b84f18  FUN_00b84f18  size=956

void FUN_00b84f18(ulong *param_1,long param_2,void *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  void *pvVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  void *local_c8;
  ulong local_c0;
  void *local_b8;
  ulong local_a8;
  undefined4 local_9c;
  ulong local_98;
  ulong uStack_90;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  
  uVar19 = param_1[8];
  uVar7 = param_1[1];
  uVar5 = (long)(param_1[9] - uVar19) >> 2;
  if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
    if (uVar7 < uVar5) {
      param_1[9] = uVar19 + uVar7 * 4;
    }
  }
  else {
    FUN_006f596c(param_1 + 8,uVar7 - uVar5);
    uVar19 = param_1[8];
    uVar7 = param_1[1];
  }
  if (uVar7 == 0) {
    uVar5 = 0;
  }
  else {
    uVar7 = 0;
    do {
      *(float *)(uVar19 + uVar7 * 4) =
           (float)(int)((*(byte *)(param_2 + (uVar7 >> 3)) >> (ulong)((uint)uVar7 & 7) & 1) * 2 + -1
                       );
      uVar5 = param_1[1];
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  uVar20 = param_1[2];
  uVar17 = *param_1;
  pvVar18 = (void *)param_1[5];
  local_c8 = (void *)0x0;
  local_c0 = 0;
                    /* try { // try from 00b84fd8 to 00b84fe7 has its CatchHandler @ 00b852d8 */
  FUN_00a45950(&local_c8,uVar17,1);
  uVar12 = local_c0;
  pvVar4 = local_c8;
  uVar7 = local_c0 + 3;
  if (-1 < (long)local_c0) {
    uVar7 = local_c0;
  }
  uVar21 = uVar7 & 0xfffffffffffffffc;
  if (3 < (long)local_c0) {
    uVar1 = uVar21;
    if ((long)uVar21 < 5) {
      uVar1 = 4;
    }
    memset(local_c8,0,uVar1 << 2);
  }
  if ((long)uVar21 < (long)uVar12) {
    memset((void *)((long)pvVar4 + uVar21 * 4),0,uVar12 * 4 + ((long)uVar7 >> 2) * -0x10);
  }
  local_9c = 0x3f800000;
                    /* try { // try from 00b8505c to 00b8506f has its CatchHandler @ 00b852d4 */
  local_98 = uVar19;
  uStack_90 = uVar5;
  local_80 = uVar20;
  uStack_78 = uVar17;
  local_70 = uVar5;
  FUN_00b862d4(&local_80,&local_98,&local_c8,&local_9c);
  uVar5 = uVar17;
  if ((((ulong)param_3 & 3) == 0) &&
     (uVar5 = (ulong)-((uint)param_3 >> 2) & 3, (long)uVar17 <= (long)uVar5)) {
    uVar5 = uVar17;
  }
  uVar19 = uVar17 - uVar5;
  uVar7 = uVar19 + 3;
  if (-1 < (long)uVar19) {
    uVar7 = uVar19;
  }
  uVar7 = uVar7 & 0xfffffffffffffffc;
  if (0 < (long)uVar5) {
    if (uVar5 < 8) {
      uVar12 = 0;
    }
    else {
      lVar13 = uVar5 * 4;
      uVar12 = 0;
      if (((void *)((long)pvVar18 + lVar13) <= param_3 ||
           (void *)((long)param_3 + lVar13) <= pvVar18) &&
         ((void *)((long)pvVar4 + lVar13) <= param_3 || (void *)((long)param_3 + lVar13) <= pvVar4))
      {
        uVar12 = uVar5 & 0xfffffffffffffff8;
        puVar8 = (undefined8 *)((long)param_3 + 0x10);
        puVar14 = (undefined8 *)((long)pvVar4 + 0x10);
        puVar6 = (undefined8 *)((long)pvVar18 + 0x10);
        uVar20 = uVar12;
        do {
          puVar2 = puVar6 + -1;
          uVar22 = puVar6[-2];
          uVar24 = puVar6[1];
          uVar23 = *puVar6;
          puVar3 = puVar14 + -1;
          uVar25 = puVar14[-2];
          uVar27 = puVar14[1];
          uVar26 = *puVar14;
          puVar14 = puVar14 + 4;
          uVar20 = uVar20 - 8;
          puVar6 = puVar6 + 4;
          puVar8[-1] = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)*puVar3 >> 0x20),
                                (float)*puVar2 + (float)*puVar3);
          puVar8[-2] = CONCAT44((float)((ulong)uVar22 >> 0x20) + (float)((ulong)uVar25 >> 0x20),
                                (float)uVar22 + (float)uVar25);
          puVar8[1] = CONCAT44((float)((ulong)uVar24 >> 0x20) + (float)((ulong)uVar27 >> 0x20),
                               (float)uVar24 + (float)uVar27);
          *puVar8 = CONCAT44((float)((ulong)uVar23 >> 0x20) + (float)((ulong)uVar26 >> 0x20),
                             (float)uVar23 + (float)uVar26);
          puVar8 = puVar8 + 4;
        } while (uVar20 != 0);
        if (uVar5 == uVar12) goto LAB_00b85178;
      }
    }
    lVar15 = uVar12 * 4;
    lVar13 = uVar5 - uVar12;
    pfVar9 = (float *)((long)pvVar4 + lVar15);
    pfVar10 = (float *)((long)pvVar18 + lVar15);
    pfVar11 = (float *)((long)param_3 + lVar15);
    do {
      lVar13 = lVar13 + -1;
      *pfVar11 = *pfVar10 + *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar13 != 0);
  }
LAB_00b85178:
  lVar13 = uVar7 + uVar5;
  if (3 < (long)uVar19) {
    lVar15 = uVar5 * 4;
    puVar8 = (undefined8 *)((long)pvVar18 + lVar15);
    puVar14 = (undefined8 *)((long)pvVar4 + lVar15);
    puVar6 = (undefined8 *)((long)param_3 + lVar15);
    uVar12 = uVar5;
    do {
      uVar22 = *puVar14;
      uVar23 = *puVar8;
      uVar12 = uVar12 + 4;
      puVar6[1] = CONCAT44((float)((ulong)puVar14[1] >> 0x20) + (float)((ulong)puVar8[1] >> 0x20),
                           (float)puVar14[1] + (float)puVar8[1]);
      *puVar6 = CONCAT44((float)((ulong)uVar22 >> 0x20) + (float)((ulong)uVar23 >> 0x20),
                         (float)uVar22 + (float)uVar23);
      puVar8 = puVar8 + 2;
      puVar14 = puVar14 + 2;
      puVar6 = puVar6 + 2;
    } while ((long)uVar12 < lVar13);
  }
  if (lVar13 < (long)uVar17) {
    uVar19 = (long)uVar19 % 4;
    if (7 < uVar19) {
      lVar16 = uVar17 * 4;
      lVar15 = (uVar5 + uVar7) * 4;
      if (((void *)((long)pvVar18 + lVar16) <= (void *)((long)param_3 + lVar15) ||
           (void *)((long)param_3 + lVar16) <= (void *)((long)pvVar18 + lVar15)) &&
         ((void *)((long)pvVar4 + lVar16) <= (void *)((long)param_3 + lVar15) ||
          (void *)((long)param_3 + lVar16) <= (void *)((long)pvVar4 + lVar15))) {
        uVar12 = uVar19 & 0xfffffffffffffff8;
        lVar15 = (uVar5 + uVar7) * 4 + 0x10;
        lVar13 = lVar13 + uVar12;
        puVar6 = (undefined8 *)((long)param_3 + lVar15);
        puVar8 = (undefined8 *)((long)pvVar18 + lVar15);
        puVar14 = (undefined8 *)((long)pvVar4 + lVar15);
        uVar5 = uVar12;
        do {
          puVar2 = puVar8 + -1;
          uVar22 = puVar8[-2];
          uVar24 = puVar8[1];
          uVar23 = *puVar8;
          puVar3 = puVar14 + -1;
          uVar25 = puVar14[-2];
          uVar27 = puVar14[1];
          uVar26 = *puVar14;
          uVar5 = uVar5 - 8;
          puVar8 = puVar8 + 4;
          puVar14 = puVar14 + 4;
          puVar6[-1] = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)*puVar3 >> 0x20),
                                (float)*puVar2 + (float)*puVar3);
          puVar6[-2] = CONCAT44((float)((ulong)uVar22 >> 0x20) + (float)((ulong)uVar25 >> 0x20),
                                (float)uVar22 + (float)uVar25);
          puVar6[1] = CONCAT44((float)((ulong)uVar24 >> 0x20) + (float)((ulong)uVar27 >> 0x20),
                               (float)uVar24 + (float)uVar27);
          *puVar6 = CONCAT44((float)((ulong)uVar23 >> 0x20) + (float)((ulong)uVar26 >> 0x20),
                             (float)uVar23 + (float)uVar26);
          puVar6 = puVar6 + 4;
        } while (uVar5 != 0);
        if (uVar19 == uVar12) goto LAB_00b852a4;
      }
    }
    lVar15 = uVar17 - lVar13;
    lVar13 = lVar13 * 4;
    pfVar9 = (float *)((long)pvVar18 + lVar13);
    pfVar10 = (float *)((long)pvVar4 + lVar13);
    pfVar11 = (float *)((long)param_3 + lVar13);
    do {
      lVar15 = lVar15 + -1;
      *pfVar11 = *pfVar9 + *pfVar10;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar15 != 0);
  }
LAB_00b852a4:
  if (local_c8 != (void *)0x0) {
    local_b8 = pvVar18;
    local_a8 = uVar17;
    free(*(void **)((long)local_c8 + -8));
  }
  return;
}


// ==== 00b852f4  FUN_00b852f4  size=2716

void FUN_00b852f4(long param_1,long *param_2,ulong *param_3,ulong param_4,long param_5,uint param_6,
                 uint param_7,uint param_8,float *param_9,uint param_10)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  long lVar16;
  ulong uVar17;
  float *pfVar18;
  ulong uVar19;
  float *pfVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  undefined8 *puVar25;
  float *pfVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  undefined8 *puVar31;
  long lVar32;
  undefined8 *puVar33;
  float *pfVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar50;
  float fVar51;
  undefined1 auVar49 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar59;
  undefined8 uVar58;
  float fVar60;
  float fVar62;
  undefined8 uVar61;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  long local_1f0;
  ulong uStack_1e8;
  long local_1d8;
  ulong uStack_1d0;
  ulong local_1c8;
  undefined8 local_1b8;
  ulong uStack_1b0;
  ulong local_1a8;
  float *pfStack_1a0;
  ulong local_198;
  float *local_180 [2];
  float local_170 [4];
  float afStack_160 [8];
  undefined8 auStack_140 [26];
  
  uVar38 = *param_3;
  if (param_10 != 0) {
    memset(param_9,0,(ulong)param_10 << 2);
  }
  uVar19 = 0;
  if (uVar38 != 0) {
    uVar19 = param_4 / uVar38;
  }
  if (param_1 != 0) {
    plVar2 = param_2 + param_1 * 2;
    uVar24 = uVar38 + 7;
    if (-1 < (long)uVar38) {
      uVar24 = uVar38;
    }
    uVar27 = uVar38 + 3;
    if (-1 < (long)uVar38) {
      uVar27 = uVar38;
    }
    uVar37 = uVar24 & 0xfffffffffffffff8;
    uVar24 = uVar24 & 0x3ffffffffffffff8;
    do {
      if (*param_2 != 0) {
        lVar16 = param_2[1];
        lVar3 = lVar16 + *param_2 * 0x20;
        do {
          FUN_00b84f18(param_3,lVar16,local_170);
          if (param_4 < uVar38) {
            uVar36 = 0;
          }
          else {
            uVar17 = 0;
            if (uVar38 == 0) {
              fVar40 = 3.4028235e+38;
              uVar29 = 0;
              do {
                uVar36 = uVar17;
                if (fVar40 <= 0.0) {
                  uVar36 = uVar29;
                }
                uVar17 = uVar17 + 1;
                if (0.0 < fVar40) {
                  fVar40 = 0.0;
                }
                uVar29 = uVar36;
              } while (uVar17 < uVar19);
            }
            else {
              pfVar20 = (float *)(param_5 + 4);
              pfVar18 = (float *)(param_5 + (uVar27 & 0x3ffffffffffffffc) * 4);
              puVar25 = (undefined8 *)(param_5 + 0x30);
              uVar29 = 0;
              fVar40 = 3.4028235e+38;
              do {
                pfVar26 = (float *)(param_5 + uVar17 * uVar38 * 4);
                if (uVar38 + 3 < 7) {
                  fVar39 = local_170[0] - *pfVar26;
                  fVar39 = fVar39 * fVar39;
                  pfVar26 = pfVar20;
                  lVar32 = uVar38 - 1;
                  pfVar34 = (float *)((ulong)local_170 | 4);
                  if (1 < (long)uVar38) {
                    do {
                      lVar32 = lVar32 + -1;
                      fVar39 = (*pfVar34 - *pfVar26) + (*pfVar34 - *pfVar26) * fVar39;
                      pfVar26 = pfVar26 + 1;
                      pfVar34 = pfVar34 + 1;
                    } while (lVar32 != 0);
                  }
                }
                else {
                  fVar39 = local_170[0] - (float)*(undefined8 *)pfVar26;
                  fVar50 = local_170[1] - (float)((ulong)*(undefined8 *)pfVar26 >> 0x20);
                  fVar51 = local_170[2] - (float)*(undefined8 *)(pfVar26 + 2);
                  fVar52 = local_170[3] - (float)((ulong)*(undefined8 *)(pfVar26 + 2) >> 0x20);
                  fVar39 = fVar39 * fVar39;
                  fVar50 = fVar50 * fVar50;
                  fVar51 = fVar51 * fVar51;
                  fVar52 = fVar52 * fVar52;
                  if (7 < (long)uVar38) {
                    fVar53 = (afStack_160[0] - pfVar26[4]) * (afStack_160[0] - pfVar26[4]);
                    fVar54 = (afStack_160[1] - pfVar26[5]) * (afStack_160[1] - pfVar26[5]);
                    fVar55 = (afStack_160[2] - pfVar26[6]) * (afStack_160[2] - pfVar26[6]);
                    fVar56 = (afStack_160[3] - pfVar26[7]) * (afStack_160[3] - pfVar26[7]);
                    if (0xf < (long)uVar38) {
                      lVar32 = 8;
                      puVar31 = puVar25;
                      puVar33 = auStack_140;
                      do {
                        puVar1 = puVar33 + -2;
                        puVar4 = puVar33 + -1;
                        puVar5 = puVar33 + 1;
                        uVar58 = *puVar33;
                        lVar32 = lVar32 + 8;
                        puVar33 = puVar33 + 4;
                        fVar57 = (float)*puVar1 - (float)puVar31[-2];
                        fVar59 = (float)((ulong)*puVar1 >> 0x20) -
                                 (float)((ulong)puVar31[-2] >> 0x20);
                        fVar60 = (float)*puVar4 - (float)puVar31[-1];
                        fVar62 = (float)((ulong)*puVar4 >> 0x20) -
                                 (float)((ulong)puVar31[-1] >> 0x20);
                        fVar63 = (float)uVar58 - (float)*puVar31;
                        fVar64 = (float)((ulong)uVar58 >> 0x20) - (float)((ulong)*puVar31 >> 0x20);
                        fVar65 = (float)*puVar5 - (float)puVar31[1];
                        fVar66 = (float)((ulong)*puVar5 >> 0x20) -
                                 (float)((ulong)puVar31[1] >> 0x20);
                        fVar39 = fVar39 + fVar57 * fVar57;
                        fVar50 = fVar50 + fVar59 * fVar59;
                        fVar51 = fVar51 + fVar60 * fVar60;
                        fVar52 = fVar52 + fVar62 * fVar62;
                        fVar53 = fVar53 + fVar63 * fVar63;
                        fVar54 = fVar54 + fVar64 * fVar64;
                        fVar55 = fVar55 + fVar65 * fVar65;
                        fVar56 = fVar56 + fVar66 * fVar66;
                        puVar31 = puVar31 + 4;
                      } while (lVar32 < (long)uVar37);
                    }
                    fVar39 = fVar53 + fVar39;
                    fVar50 = fVar54 + fVar50;
                    fVar51 = fVar55 + fVar51;
                    fVar52 = fVar56 + fVar52;
                    if ((long)uVar37 < (long)(uVar27 & 0xfffffffffffffffc)) {
                      uVar61 = *(undefined8 *)(pfVar26 + uVar37 + 2);
                      uVar58 = *(undefined8 *)(pfVar26 + uVar37);
                      fVar53 = local_170[uVar24] - (float)uVar58;
                      fVar54 = local_170[uVar24 + 1] - (float)((ulong)uVar58 >> 0x20);
                      fVar55 = local_170[uVar24 + 2] - (float)uVar61;
                      fVar56 = local_170[uVar24 + 3] - (float)((ulong)uVar61 >> 0x20);
                      fVar39 = fVar39 + fVar53 * fVar53;
                      fVar50 = fVar50 + fVar54 * fVar54;
                      fVar51 = fVar51 + fVar55 * fVar55;
                      fVar52 = fVar52 + fVar56 * fVar56;
                    }
                  }
                  auVar49._4_4_ = fVar50;
                  auVar49._0_4_ = fVar39;
                  auVar49._8_4_ = fVar51;
                  auVar49._12_4_ = fVar52;
                  auVar6._4_4_ = fVar50;
                  auVar6._0_4_ = fVar39;
                  auVar6._8_4_ = fVar51;
                  auVar6._12_4_ = fVar52;
                  auVar49 = NEON_ext(auVar49,auVar6,8,1);
                  fVar39 = fVar39 + fVar50 + auVar49._0_4_ + auVar49._4_4_;
                  pfVar26 = pfVar18;
                  lVar32 = (long)uVar38 % 4;
                  pfVar34 = local_170 + (uVar27 & 0x3ffffffffffffffc);
                  if ((long)(uVar27 & 0xfffffffffffffffc) < (long)uVar38) {
                    do {
                      lVar32 = lVar32 + -1;
                      fVar39 = (*pfVar34 - *pfVar26) + (*pfVar34 - *pfVar26) * fVar39;
                      pfVar26 = pfVar26 + 1;
                      pfVar34 = pfVar34 + 1;
                    } while (lVar32 != 0);
                  }
                }
                uVar36 = uVar17;
                if (fVar40 <= fVar39) {
                  uVar36 = uVar29;
                }
                uVar17 = uVar17 + 1;
                puVar25 = (undefined8 *)((long)puVar25 + uVar38 * 4);
                if (fVar40 <= fVar39) {
                  fVar39 = fVar40;
                }
                pfVar18 = pfVar18 + uVar38;
                pfVar20 = pfVar20 + uVar38;
                uVar29 = uVar36;
                fVar40 = fVar39;
              } while (uVar17 < uVar19);
            }
          }
          if ((param_6 & 1) == 0) {
            pfVar18 = param_9 + uVar36 * uVar38;
            uVar17 = uVar38;
            if ((((ulong)pfVar18 & 3) == 0) &&
               (uVar17 = (ulong)-((uint)pfVar18 >> 2) & 3, (long)uVar38 <= (long)uVar17)) {
              uVar17 = uVar38;
            }
            uVar22 = uVar38 - uVar17;
            uVar29 = uVar22 + 3;
            if (-1 < (long)uVar22) {
              uVar29 = uVar22;
            }
            if (0 < (long)uVar17) {
              if (uVar17 < 8) {
                uVar28 = 0;
              }
              else {
                lVar32 = uVar17 + uVar38 * uVar36;
                uVar28 = 0;
                if (((float *)(param_5 + lVar32 * 4) <= pfVar18 ||
                     param_9 + lVar32 <= (float *)(param_5 + uVar36 * uVar38 * 4)) &&
                   (local_170 + uVar17 <= pfVar18 || param_9 + lVar32 <= local_170)) {
                  uVar28 = uVar17 & 0xfffffffffffffff8;
                  pfVar20 = param_9 + uVar38 * uVar36 + 4;
                  puVar25 = (undefined8 *)(param_5 + 0x10 + uVar38 * uVar36 * 4);
                  pfVar18 = afStack_160;
                  uVar35 = uVar28;
                  do {
                    pfVar26 = (float *)(puVar25 + -2);
                    pfVar11 = (float *)((long)puVar25 + -0xc);
                    pfVar10 = (float *)(puVar25 + -1);
                    pfVar12 = (float *)((long)puVar25 + -4);
                    uVar61 = puVar25[1];
                    uVar58 = *puVar25;
                    pfVar34 = pfVar18 + -4;
                    pfVar13 = pfVar18 + -3;
                    pfVar14 = pfVar18 + -2;
                    pfVar15 = pfVar18 + -1;
                    uVar9 = *(undefined8 *)(pfVar18 + 2);
                    uVar7 = *(undefined8 *)pfVar18;
                    uVar35 = uVar35 - 8;
                    puVar25 = puVar25 + 4;
                    pfVar18 = pfVar18 + 8;
                    uVar8 = *(undefined8 *)pfVar20;
                    auVar44._0_8_ =
                         CONCAT44((*pfVar11 - *pfVar13) + pfVar20[-3],
                                  (*pfVar26 - *pfVar34) + pfVar20[-4]);
                    auVar44._8_4_ = (*pfVar10 - *pfVar14) + pfVar20[-2];
                    auVar44._12_4_ = (*pfVar12 - *pfVar15) + pfVar20[-1];
                    *(long *)(pfVar20 + -2) = auVar44._8_8_;
                    *(undefined8 *)(pfVar20 + -4) = auVar44._0_8_;
                    pfVar20[4] = ((float)uVar61 - (float)uVar9) +
                                 (float)*(undefined8 *)(pfVar20 + 2);
                    pfVar20[5] = ((float)((ulong)uVar61 >> 0x20) - (float)((ulong)uVar9 >> 0x20)) +
                                 (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
                    *pfVar20 = ((float)uVar58 - (float)uVar7) + (float)uVar8;
                    pfVar20[1] = ((float)((ulong)uVar58 >> 0x20) - (float)((ulong)uVar7 >> 0x20)) +
                                 (float)((ulong)uVar8 >> 0x20);
                    pfVar20 = pfVar20 + 8;
                  } while (uVar35 != 0);
                  if (uVar17 == uVar28) goto LAB_00b8583c;
                }
              }
              lVar32 = uVar17 - uVar28;
              lVar21 = uVar28 + uVar38 * uVar36;
              pfVar18 = (float *)(param_5 + lVar21 * 4);
              pfVar20 = local_170 + uVar28;
              pfVar26 = param_9 + lVar21;
              do {
                lVar32 = lVar32 + -1;
                *pfVar26 = (*pfVar18 - *pfVar20) + *pfVar26;
                pfVar18 = pfVar18 + 1;
                pfVar20 = pfVar20 + 1;
                pfVar26 = pfVar26 + 1;
              } while (lVar32 != 0);
            }
LAB_00b8583c:
            uVar29 = uVar29 & 0xfffffffffffffffc;
            lVar32 = uVar29 + uVar17;
            if (3 < (long)uVar22) {
              lVar21 = uVar17 + uVar38 * uVar36;
              pfVar18 = local_170 + uVar17;
              pfVar20 = (float *)(param_5 + lVar21 * 4);
              pfVar26 = param_9 + lVar21;
              uVar28 = uVar17;
              do {
                uVar28 = uVar28 + 4;
                auVar43._0_8_ =
                     CONCAT44((float)((ulong)*(undefined8 *)pfVar26 >> 0x20) +
                              (pfVar20[1] - pfVar18[1]),
                              (float)*(undefined8 *)pfVar26 + (*pfVar20 - *pfVar18));
                auVar43._8_4_ = (float)*(undefined8 *)(pfVar26 + 2) + (pfVar20[2] - pfVar18[2]);
                auVar43._12_4_ =
                     (float)((ulong)*(undefined8 *)(pfVar26 + 2) >> 0x20) +
                     (pfVar20[3] - pfVar18[3]);
                *(long *)(pfVar26 + 2) = auVar43._8_8_;
                *(undefined8 *)pfVar26 = auVar43._0_8_;
                pfVar18 = pfVar18 + 4;
                pfVar20 = pfVar20 + 4;
                pfVar26 = pfVar26 + 4;
              } while ((long)uVar28 < lVar32);
            }
            if (lVar32 < (long)uVar38) {
              uVar22 = (long)uVar22 % 4;
              if (7 < uVar22) {
                lVar23 = uVar17 + uVar38 * uVar36;
                lVar21 = lVar23 + uVar29;
                lVar30 = uVar38 * (uVar36 + 1);
                if (((float *)(param_5 + lVar30 * 4) <= param_9 + lVar21 ||
                     param_9 + lVar30 <= (float *)(param_5 + lVar21 * 4)) &&
                   (local_170 + uVar38 <= param_9 + lVar21 ||
                    param_9 + lVar30 <= local_170 + uVar17 + uVar29)) {
                  lVar23 = lVar23 + uVar29;
                  uVar28 = uVar22 & 0xfffffffffffffff8;
                  lVar32 = lVar32 + uVar28;
                  pfVar18 = afStack_160 + uVar17 + uVar29;
                  pfVar20 = param_9 + lVar23 + 4;
                  puVar25 = (undefined8 *)(param_5 + 0x10 + lVar23 * 4);
                  uVar17 = uVar28;
                  do {
                    pfVar26 = (float *)(puVar25 + -2);
                    pfVar11 = (float *)((long)puVar25 + -0xc);
                    pfVar10 = (float *)(puVar25 + -1);
                    pfVar12 = (float *)((long)puVar25 + -4);
                    uVar61 = puVar25[1];
                    uVar58 = *puVar25;
                    pfVar34 = pfVar18 + -4;
                    pfVar13 = pfVar18 + -3;
                    pfVar14 = pfVar18 + -2;
                    pfVar15 = pfVar18 + -1;
                    uVar9 = *(undefined8 *)(pfVar18 + 2);
                    uVar7 = *(undefined8 *)pfVar18;
                    uVar17 = uVar17 - 8;
                    pfVar18 = pfVar18 + 8;
                    puVar25 = puVar25 + 4;
                    uVar8 = *(undefined8 *)pfVar20;
                    auVar45._0_8_ =
                         CONCAT44((*pfVar11 - *pfVar13) + pfVar20[-3],
                                  (*pfVar26 - *pfVar34) + pfVar20[-4]);
                    auVar45._8_4_ = (*pfVar10 - *pfVar14) + pfVar20[-2];
                    auVar45._12_4_ = (*pfVar12 - *pfVar15) + pfVar20[-1];
                    *(long *)(pfVar20 + -2) = auVar45._8_8_;
                    *(undefined8 *)(pfVar20 + -4) = auVar45._0_8_;
                    pfVar20[4] = ((float)uVar61 - (float)uVar9) +
                                 (float)*(undefined8 *)(pfVar20 + 2);
                    pfVar20[5] = ((float)((ulong)uVar61 >> 0x20) - (float)((ulong)uVar9 >> 0x20)) +
                                 (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
                    *pfVar20 = ((float)uVar58 - (float)uVar7) + (float)uVar8;
                    pfVar20[1] = ((float)((ulong)uVar58 >> 0x20) - (float)((ulong)uVar7 >> 0x20)) +
                                 (float)((ulong)uVar8 >> 0x20);
                    pfVar20 = pfVar20 + 8;
                  } while (uVar17 != 0);
                  if (uVar22 == uVar28) goto LAB_00b8542c;
                }
              }
              lVar21 = uVar38 - lVar32;
              lVar23 = lVar32 + uVar38 * uVar36;
              pfVar18 = local_170 + lVar32;
              pfVar20 = (float *)(param_5 + lVar23 * 4);
              pfVar26 = param_9 + lVar23;
              do {
                lVar21 = lVar21 + -1;
                *pfVar26 = (*pfVar20 - *pfVar18) + *pfVar26;
                pfVar18 = pfVar18 + 1;
                pfVar20 = pfVar20 + 1;
                pfVar26 = pfVar26 + 1;
              } while (lVar21 != 0);
            }
          }
          else {
            local_1f0 = param_5 + uVar36 * uVar38 * 4;
            pfStack_1a0 = local_170;
            local_1b8 = 0;
            uStack_1e8 = uVar38;
            local_1d8 = param_5;
            uStack_1d0 = uVar38;
            local_1c8 = uVar19;
            uStack_1b0 = uVar36;
            local_1a8 = uVar38;
            local_198 = uVar38;
            FUN_00b85d90(local_180,&local_1f0);
            pfVar18 = param_9 + uVar36 * uVar38;
            uVar17 = uVar38;
            if ((((ulong)pfVar18 & 3) == 0) &&
               (uVar17 = (ulong)-((uint)pfVar18 >> 2) & 3, (long)uVar38 <= (long)uVar17)) {
              uVar17 = uVar38;
            }
            uVar22 = uVar38 - uVar17;
            uVar29 = uVar22 + 3;
            if (-1 < (long)uVar22) {
              uVar29 = uVar22;
            }
            if (0 < (long)uVar17) {
              if ((uVar17 < 8) ||
                 ((pfVar18 < local_180[0] + uVar17 &&
                  (local_180[0] < param_9 + uVar17 + uVar38 * uVar36)))) {
                uVar28 = 0;
              }
              else {
                uVar28 = uVar17 & 0xfffffffffffffff8;
                pfVar20 = param_9 + uVar38 * uVar36 + 4;
                pfVar18 = local_180[0] + 4;
                uVar35 = uVar28;
                do {
                  pfVar26 = pfVar18 + -4;
                  pfVar34 = pfVar18 + -3;
                  pfVar11 = pfVar18 + -2;
                  pfVar10 = pfVar18 + -1;
                  fVar40 = *pfVar18;
                  fVar39 = pfVar18[1];
                  fVar50 = pfVar18[2];
                  fVar51 = pfVar18[3];
                  uVar58 = *(undefined8 *)pfVar20;
                  uVar35 = uVar35 - 8;
                  pfVar18 = pfVar18 + 8;
                  auVar46._0_8_ =
                       CONCAT44(*pfVar34 + (float)((ulong)*(undefined8 *)(pfVar20 + -4) >> 0x20),
                                *pfVar26 + (float)*(undefined8 *)(pfVar20 + -4));
                  auVar46._8_4_ = *pfVar11 + (float)*(undefined8 *)(pfVar20 + -2);
                  auVar46._12_4_ = *pfVar10 + (float)((ulong)*(undefined8 *)(pfVar20 + -2) >> 0x20);
                  *(long *)(pfVar20 + -2) = auVar46._8_8_;
                  *(undefined8 *)(pfVar20 + -4) = auVar46._0_8_;
                  pfVar20[4] = fVar50 + (float)*(undefined8 *)(pfVar20 + 2);
                  pfVar20[5] = fVar51 + (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
                  *pfVar20 = fVar40 + (float)uVar58;
                  pfVar20[1] = fVar39 + (float)((ulong)uVar58 >> 0x20);
                  pfVar20 = pfVar20 + 8;
                } while (uVar35 != 0);
                if (uVar17 == uVar28) goto LAB_00b856b0;
              }
              lVar32 = uVar17 - uVar28;
              pfVar18 = param_9 + uVar28 + uVar38 * uVar36;
              pfVar20 = local_180[0] + uVar28;
              do {
                lVar32 = lVar32 + -1;
                *pfVar18 = *pfVar20 + *pfVar18;
                pfVar18 = pfVar18 + 1;
                pfVar20 = pfVar20 + 1;
              } while (lVar32 != 0);
            }
LAB_00b856b0:
            uVar29 = uVar29 & 0xfffffffffffffffc;
            lVar32 = uVar29 + uVar17;
            if (3 < (long)uVar22) {
              pfVar18 = local_180[0] + uVar17;
              pfVar20 = param_9 + uVar17 + uVar38 * uVar36;
              uVar28 = uVar17;
              do {
                uVar28 = uVar28 + 4;
                auVar41._0_8_ = CONCAT44(pfVar18[1] + pfVar20[1],*pfVar18 + *pfVar20);
                auVar41._8_4_ = pfVar18[2] + pfVar20[2];
                auVar41._12_4_ = pfVar18[3] + pfVar20[3];
                *(long *)(pfVar20 + 2) = auVar41._8_8_;
                *(undefined8 *)pfVar20 = auVar41._0_8_;
                pfVar18 = pfVar18 + 4;
                pfVar20 = pfVar20 + 4;
              } while ((long)uVar28 < lVar32);
            }
            if (lVar32 < (long)uVar38) {
              uVar22 = (long)uVar22 % 4;
              if (7 < uVar22) {
                lVar21 = uVar17 + uVar38 * uVar36 + uVar29;
                if ((local_180[0] + uVar38 <= param_9 + lVar21) ||
                   (param_9 + uVar38 * (uVar36 + 1) <= local_180[0] + uVar17 + uVar29)) {
                  uVar28 = uVar22 & 0xfffffffffffffff8;
                  lVar32 = lVar32 + uVar28;
                  pfVar18 = local_180[0] + uVar17 + uVar29 + 4;
                  pfVar20 = param_9 + lVar21 + 4;
                  uVar17 = uVar28;
                  do {
                    pfVar26 = pfVar18 + -4;
                    pfVar34 = pfVar18 + -3;
                    pfVar11 = pfVar18 + -2;
                    pfVar10 = pfVar18 + -1;
                    fVar40 = *pfVar18;
                    fVar39 = pfVar18[1];
                    fVar50 = pfVar18[2];
                    fVar51 = pfVar18[3];
                    uVar58 = *(undefined8 *)pfVar20;
                    uVar17 = uVar17 - 8;
                    pfVar18 = pfVar18 + 8;
                    auVar42._0_8_ =
                         CONCAT44(*pfVar34 + (float)((ulong)*(undefined8 *)(pfVar20 + -4) >> 0x20),
                                  *pfVar26 + (float)*(undefined8 *)(pfVar20 + -4));
                    auVar42._8_4_ = *pfVar11 + (float)*(undefined8 *)(pfVar20 + -2);
                    auVar42._12_4_ =
                         *pfVar10 + (float)((ulong)*(undefined8 *)(pfVar20 + -2) >> 0x20);
                    *(long *)(pfVar20 + -2) = auVar42._8_8_;
                    *(undefined8 *)(pfVar20 + -4) = auVar42._0_8_;
                    pfVar20[4] = fVar50 + (float)*(undefined8 *)(pfVar20 + 2);
                    pfVar20[5] = fVar51 + (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
                    *pfVar20 = fVar40 + (float)uVar58;
                    pfVar20[1] = fVar39 + (float)((ulong)uVar58 >> 0x20);
                    pfVar20 = pfVar20 + 8;
                  } while (uVar17 != 0);
                  if (uVar22 == uVar28) goto LAB_00b857a0;
                }
              }
              lVar21 = uVar38 - lVar32;
              pfVar18 = local_180[0] + lVar32;
              pfVar20 = param_9 + lVar32 + uVar38 * uVar36;
              do {
                lVar21 = lVar21 + -1;
                *pfVar20 = *pfVar18 + *pfVar20;
                pfVar18 = pfVar18 + 1;
                pfVar20 = pfVar20 + 1;
              } while (lVar21 != 0);
            }
LAB_00b857a0:
            if (local_180[0] != (float *)0x0) {
              free(*(void **)(local_180[0] + -2));
            }
          }
LAB_00b8542c:
          lVar16 = lVar16 + 0x20;
        } while (lVar16 != lVar3);
      }
      param_2 = param_2 + 2;
    } while (param_2 != plVar2);
  }
  uVar19 = uVar19 * uVar38;
  if ((0 < (long)uVar19) && ((param_8 & 1) != 0)) {
    if (uVar19 < 4) {
      uVar24 = 0;
    }
    else {
      uVar38 = 0;
      uVar24 = uVar19 & 0xfffffffffffffffc;
      pfVar18 = param_9;
      do {
        fVar40 = *pfVar18;
        fVar39 = pfVar18[1];
        fVar50 = pfVar18[2];
        fVar51 = pfVar18[3];
        uVar38 = uVar38 + 4;
        pfVar18[4] = (float)((uint)SQRT(fVar50) ^
                            ((uint)SQRT(fVar50) ^ (uint)-SQRT(-fVar50)) & -(uint)((int)fVar50 < 0));
        pfVar18[5] = (float)((uint)SQRT(fVar51) ^
                            ((uint)SQRT(fVar51) ^ (uint)-SQRT(-fVar51)) & -(uint)((int)fVar51 < 0));
        *pfVar18 = (float)((uint)SQRT(fVar40) ^
                          ((uint)SQRT(fVar40) ^ (uint)-SQRT(-fVar40)) & -(uint)((int)fVar40 < 0));
        pfVar18[1] = (float)((uint)SQRT(fVar39) ^
                            ((uint)SQRT(fVar39) ^ (uint)-SQRT(-fVar39)) & -(uint)((int)fVar39 < 0));
        pfVar18 = pfVar18 + 4;
      } while (uVar38 != uVar24);
      if (uVar19 - uVar24 == 0) goto LAB_00b85b44;
    }
    do {
      fVar39 = param_9[uVar24];
      uVar38 = uVar24 + 1;
      fVar40 = -SQRT(-fVar39);
      if (-1 < (int)fVar39) {
        fVar40 = SQRT(fVar39);
      }
      param_9[uVar24] = fVar40;
      uVar24 = uVar38;
    } while (uVar38 != uVar19);
  }
LAB_00b85b44:
  if (uVar19 == 0) {
    return;
  }
  if ((param_7 & 1) == 0) {
    return;
  }
  uVar38 = uVar19 + 3;
  uVar24 = uVar19 + 7;
  if (-1 < (long)uVar19) {
    uVar38 = uVar19;
    uVar24 = uVar19;
  }
  if (uVar19 + 3 < 7) {
    fVar40 = *param_9 * *param_9;
    if (1 < (long)uVar19) {
      uVar38 = 1;
      do {
        pfVar18 = param_9 + uVar38;
        uVar38 = uVar38 + 1;
        fVar40 = *pfVar18 + *pfVar18 * fVar40;
      } while (uVar38 != uVar19);
    }
  }
  else {
    uVar38 = uVar38 & 0xfffffffffffffffc;
    auVar47._0_4_ = *param_9 * *param_9;
    auVar47._4_4_ = param_9[1] * param_9[1];
    auVar47._8_4_ = param_9[2] * param_9[2];
    auVar47._12_4_ = param_9[3] * param_9[3];
    if (7 < (long)uVar19) {
      uVar24 = uVar24 & 0xfffffffffffffff8;
      fVar40 = param_9[4] * param_9[4];
      fVar39 = param_9[5] * param_9[5];
      fVar50 = param_9[6] * param_9[6];
      fVar51 = param_9[7] * param_9[7];
      auVar48 = auVar47;
      if (0xf < (long)uVar19) {
        pfVar18 = param_9 + 0xc;
        lVar16 = 8;
        do {
          fVar54 = (float)*(undefined8 *)(pfVar18 + -2);
          fVar55 = (float)((ulong)*(undefined8 *)(pfVar18 + -2) >> 0x20);
          fVar52 = (float)*(undefined8 *)(pfVar18 + -4);
          fVar53 = (float)((ulong)*(undefined8 *)(pfVar18 + -4) >> 0x20);
          fVar59 = (float)*(undefined8 *)(pfVar18 + 2);
          fVar60 = (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20);
          fVar56 = (float)*(undefined8 *)pfVar18;
          fVar57 = (float)((ulong)*(undefined8 *)pfVar18 >> 0x20);
          lVar16 = lVar16 + 8;
          pfVar18 = pfVar18 + 8;
          auVar48._0_4_ = auVar47._0_4_ + fVar52 * fVar52;
          auVar48._4_4_ = auVar47._4_4_ + fVar53 * fVar53;
          auVar48._8_4_ = auVar47._8_4_ + fVar54 * fVar54;
          auVar48._12_4_ = auVar47._12_4_ + fVar55 * fVar55;
          fVar40 = fVar40 + fVar56 * fVar56;
          fVar39 = fVar39 + fVar57 * fVar57;
          fVar50 = fVar50 + fVar59 * fVar59;
          fVar51 = fVar51 + fVar60 * fVar60;
          auVar47 = auVar48;
        } while (lVar16 < (long)uVar24);
      }
      auVar47._0_4_ = fVar40 + auVar48._0_4_;
      auVar47._4_4_ = fVar39 + auVar48._4_4_;
      auVar47._8_4_ = fVar50 + auVar48._8_4_;
      auVar47._12_4_ = fVar51 + auVar48._12_4_;
      if ((long)uVar24 < (long)uVar38) {
        pfVar18 = param_9 + uVar24;
        auVar47._0_4_ = auVar47._0_4_ + *pfVar18 * *pfVar18;
        auVar47._4_4_ = auVar47._4_4_ + pfVar18[1] * pfVar18[1];
        auVar47._8_4_ = auVar47._8_4_ + pfVar18[2] * pfVar18[2];
        auVar47._12_4_ = auVar47._12_4_ + pfVar18[3] * pfVar18[3];
      }
    }
    auVar49 = NEON_ext(auVar47,auVar47,8,1);
    fVar40 = auVar47._0_4_ + auVar47._4_4_ + auVar49._0_4_ + auVar49._4_4_;
    if ((long)uVar38 < (long)uVar19) {
      do {
        pfVar18 = param_9 + uVar38;
        uVar38 = uVar38 + 1;
        fVar40 = *pfVar18 + *pfVar18 * fVar40;
      } while (uVar38 != uVar19);
    }
  }
  if (fVar40 <= 0.0) {
    return;
  }
  uVar38 = uVar19;
  if ((((ulong)param_9 & 3) == 0) &&
     (uVar38 = (ulong)-((uint)param_9 >> 2) & 3, (long)uVar19 <= (long)uVar38)) {
    uVar38 = uVar19;
  }
  uVar27 = uVar19 - uVar38;
  uVar24 = uVar27 + 3;
  if (-1 < (long)uVar27) {
    uVar24 = uVar27;
  }
  fVar40 = SQRT(fVar40);
  if (0 < (long)uVar38) {
    if (uVar38 < 8) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar38 & 0xfffffffffffffff8;
      pfVar18 = param_9 + 4;
      uVar37 = uVar17;
      do {
        uVar37 = uVar37 - 8;
        *(ulong *)(pfVar18 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar18 + -2) >> 0x20) / fVar40,
                      (float)*(undefined8 *)(pfVar18 + -2) / fVar40);
        *(ulong *)(pfVar18 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar18 + -4) >> 0x20) / fVar40,
                      (float)*(undefined8 *)(pfVar18 + -4) / fVar40);
        *(ulong *)(pfVar18 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) / fVar40,
                      (float)*(undefined8 *)(pfVar18 + 2) / fVar40);
        *(ulong *)pfVar18 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar18 >> 0x20) / fVar40,
                      (float)*(undefined8 *)pfVar18 / fVar40);
        pfVar18 = pfVar18 + 8;
      } while (uVar37 != 0);
      if (uVar38 == uVar17) goto LAB_00b85cc8;
    }
    lVar16 = uVar38 - uVar17;
    pfVar18 = param_9 + uVar17;
    do {
      lVar16 = lVar16 + -1;
      *pfVar18 = *pfVar18 / fVar40;
      pfVar18 = pfVar18 + 1;
    } while (lVar16 != 0);
  }
LAB_00b85cc8:
  uVar37 = (uVar24 & 0xfffffffffffffffc) + uVar38;
  if (3 < (long)uVar27) {
    pfVar18 = param_9 + uVar38;
    uVar17 = uVar38;
    do {
      uVar17 = uVar17 + 4;
      *(ulong *)(pfVar18 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) / fVar40,
                    (float)*(undefined8 *)(pfVar18 + 2) / fVar40);
      *(ulong *)pfVar18 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar18 >> 0x20) / fVar40,
                    (float)*(undefined8 *)pfVar18 / fVar40);
      pfVar18 = pfVar18 + 4;
    } while ((long)uVar17 < (long)uVar37);
  }
  if ((long)uVar37 < (long)uVar19) {
    uVar27 = (long)uVar27 % 4;
    if (7 < uVar27) {
      uVar29 = uVar27 & 0xfffffffffffffff8;
      uVar17 = 0;
      pfVar18 = param_9 + uVar38 + (uVar24 & 0xfffffffffffffffc) + 4;
      do {
        uVar17 = uVar17 + 8;
        *(ulong *)(pfVar18 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar18 + -2) >> 0x20) / fVar40,
                      (float)*(undefined8 *)(pfVar18 + -2) / fVar40);
        *(ulong *)(pfVar18 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar18 + -4) >> 0x20) / fVar40,
                      (float)*(undefined8 *)(pfVar18 + -4) / fVar40);
        *(ulong *)(pfVar18 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) / fVar40,
                      (float)*(undefined8 *)(pfVar18 + 2) / fVar40);
        *(ulong *)pfVar18 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar18 >> 0x20) / fVar40,
                      (float)*(undefined8 *)pfVar18 / fVar40);
        pfVar18 = pfVar18 + 8;
      } while (uVar17 != uVar29);
      uVar37 = uVar37 + uVar29;
      if (uVar27 == uVar29) {
        return;
      }
    }
    do {
      uVar38 = uVar37 + 1;
      param_9[uVar37] = param_9[uVar37] / fVar40;
      uVar37 = uVar38;
    } while (uVar38 != uVar19);
  }
  return;
}


// ==== 00b85d90  FUN_00b85d90  size=1076

void FUN_00b85d90(long *param_1,undefined8 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 *puVar5;
  float *pfVar6;
  ulong uVar7;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  undefined8 *puVar11;
  ulong uVar12;
  float *pfVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  float fVar25;
  float fVar26;
  float fVar28;
  undefined8 uVar27;
  float fVar29;
  float fVar31;
  undefined8 uVar30;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar37;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar38;
  undefined8 uVar39;
  
  pfVar9 = (float *)param_2[10];
  uVar14 = param_2[0xb];
  pfVar15 = (float *)*param_2;
  if (uVar14 != 0) {
    uVar7 = uVar14 + 7;
    uVar16 = uVar14 + 3;
    if (-1 < (long)uVar14) {
      uVar7 = uVar14;
      uVar16 = uVar14;
    }
    uVar16 = uVar16 & 0xfffffffffffffffc;
    if (uVar14 + 3 < 7) {
      fVar25 = (*pfVar15 - *pfVar9) * (*pfVar15 - *pfVar9);
      if (1 < (long)uVar14) {
        lVar4 = uVar14 - 1;
        pfVar6 = pfVar9;
        pfVar10 = pfVar15;
        do {
          pfVar10 = pfVar10 + 1;
          pfVar6 = pfVar6 + 1;
          lVar4 = lVar4 + -1;
          fVar25 = (*pfVar10 - *pfVar6) + (*pfVar10 - *pfVar6) * fVar25;
        } while (lVar4 != 0);
      }
    }
    else {
      fVar25 = (float)*(undefined8 *)pfVar15 - *pfVar9;
      fVar17 = (float)((ulong)*(undefined8 *)pfVar15 >> 0x20) - pfVar9[1];
      fVar18 = (float)*(undefined8 *)(pfVar15 + 2) - pfVar9[2];
      fVar19 = (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20) - pfVar9[3];
      fVar25 = fVar25 * fVar25;
      fVar17 = fVar17 * fVar17;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      if (7 < (long)uVar14) {
        uVar7 = uVar7 & 0xfffffffffffffff8;
        fVar20 = pfVar15[4] - (float)*(undefined8 *)(pfVar9 + 4);
        fVar22 = pfVar15[5] - (float)((ulong)*(undefined8 *)(pfVar9 + 4) >> 0x20);
        fVar23 = pfVar15[6] - (float)*(undefined8 *)(pfVar9 + 6);
        fVar24 = pfVar15[7] - (float)((ulong)*(undefined8 *)(pfVar9 + 6) >> 0x20);
        fVar20 = fVar20 * fVar20;
        fVar22 = fVar22 * fVar22;
        fVar23 = fVar23 * fVar23;
        fVar24 = fVar24 * fVar24;
        if (0xf < (long)uVar14) {
          pfVar6 = pfVar9 + 0xc;
          pfVar10 = pfVar15 + 0xc;
          lVar4 = 8;
          do {
            pfVar13 = pfVar6 + -4;
            pfVar1 = pfVar6 + -2;
            pfVar2 = pfVar6 + 2;
            uVar27 = *(undefined8 *)pfVar6;
            lVar4 = lVar4 + 8;
            pfVar6 = pfVar6 + 8;
            fVar26 = (float)*(undefined8 *)(pfVar10 + -4) - (float)*(undefined8 *)pfVar13;
            fVar28 = (float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20) -
                     (float)((ulong)*(undefined8 *)pfVar13 >> 0x20);
            fVar29 = (float)*(undefined8 *)(pfVar10 + -2) - (float)*(undefined8 *)pfVar1;
            fVar31 = (float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20) -
                     (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar32 = (float)*(undefined8 *)pfVar10 - (float)uVar27;
            fVar33 = (float)((ulong)*(undefined8 *)pfVar10 >> 0x20) - (float)((ulong)uVar27 >> 0x20)
            ;
            fVar34 = (float)*(undefined8 *)(pfVar10 + 2) - (float)*(undefined8 *)pfVar2;
            fVar37 = (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) -
                     (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            fVar25 = fVar25 + fVar26 * fVar26;
            fVar17 = fVar17 + fVar28 * fVar28;
            fVar18 = fVar18 + fVar29 * fVar29;
            fVar19 = fVar19 + fVar31 * fVar31;
            fVar20 = fVar20 + fVar32 * fVar32;
            fVar22 = fVar22 + fVar33 * fVar33;
            fVar23 = fVar23 + fVar34 * fVar34;
            fVar24 = fVar24 + fVar37 * fVar37;
            pfVar10 = pfVar10 + 8;
          } while (lVar4 < (long)uVar7);
        }
        fVar25 = fVar20 + fVar25;
        fVar17 = fVar22 + fVar17;
        fVar18 = fVar23 + fVar18;
        fVar19 = fVar24 + fVar19;
        if ((long)uVar7 < (long)uVar16) {
          pfVar6 = pfVar15 + uVar7;
          uVar30 = *(undefined8 *)(pfVar9 + uVar7 + 2);
          uVar27 = *(undefined8 *)(pfVar9 + uVar7);
          fVar20 = *pfVar6 - (float)uVar27;
          fVar22 = pfVar6[1] - (float)((ulong)uVar27 >> 0x20);
          fVar23 = pfVar6[2] - (float)uVar30;
          fVar24 = pfVar6[3] - (float)((ulong)uVar30 >> 0x20);
          fVar25 = fVar25 + fVar20 * fVar20;
          fVar17 = fVar17 + fVar22 * fVar22;
          fVar18 = fVar18 + fVar23 * fVar23;
          fVar19 = fVar19 + fVar24 * fVar24;
        }
      }
      auVar21._4_4_ = fVar17;
      auVar21._0_4_ = fVar25;
      auVar21._8_4_ = fVar18;
      auVar21._12_4_ = fVar19;
      auVar3._4_4_ = fVar17;
      auVar3._0_4_ = fVar25;
      auVar3._8_4_ = fVar18;
      auVar3._12_4_ = fVar19;
      auVar21 = NEON_ext(auVar21,auVar3,8,1);
      fVar25 = fVar25 + fVar17 + auVar21._0_4_ + auVar21._4_4_;
      if ((long)uVar16 < (long)uVar14) {
        lVar4 = (long)uVar14 % 4;
        pfVar6 = pfVar9 + uVar16;
        pfVar10 = pfVar15 + uVar16;
        do {
          lVar4 = lVar4 + -1;
          fVar25 = (*pfVar10 - *pfVar6) + (*pfVar10 - *pfVar6) * fVar25;
          pfVar6 = pfVar6 + 1;
          pfVar10 = pfVar10 + 1;
        } while (lVar4 != 0);
      }
    }
    if (0.0 < fVar25) {
      *param_1 = 0;
      param_1[1] = 0;
                    /* try { // try from 00b85ee8 to 00b85f13 has its CatchHandler @ 00b861c4 */
      FUN_00a45950(param_1,uVar14,1);
      if (param_1[1] != uVar14) {
        FUN_00a45950(param_1,uVar14,1);
        uVar14 = param_1[1];
        uVar16 = uVar14 + 3;
        if (-1 < (long)uVar14) {
          uVar16 = uVar14;
        }
        uVar16 = uVar16 & 0xfffffffffffffffc;
      }
      puVar5 = (undefined8 *)*param_1;
      fVar25 = SQRT(fVar25);
      if (3 < (long)uVar14) {
        lVar4 = 0;
        puVar11 = puVar5;
        pfVar6 = pfVar15;
        pfVar10 = pfVar9;
        do {
          uVar27 = *(undefined8 *)pfVar6;
          uVar30 = *(undefined8 *)pfVar10;
          lVar4 = lVar4 + 4;
          puVar11[1] = CONCAT44(((float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) -
                                (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20)) / fVar25,
                                ((float)*(undefined8 *)(pfVar6 + 2) -
                                (float)*(undefined8 *)(pfVar10 + 2)) / fVar25);
          *puVar11 = CONCAT44(((float)((ulong)uVar27 >> 0x20) - (float)((ulong)uVar30 >> 0x20)) /
                              fVar25,((float)uVar27 - (float)uVar30) / fVar25);
          puVar11 = puVar11 + 2;
          pfVar6 = pfVar6 + 4;
          pfVar10 = pfVar10 + 4;
        } while (lVar4 < (long)uVar16);
      }
      uVar7 = uVar14 - uVar16;
      if (uVar7 == 0 || (long)uVar14 < (long)uVar16) {
        return;
      }
      uVar8 = uVar16;
      if (7 < uVar7) {
        pfVar6 = (float *)((long)puVar5 + uVar16 * 4);
        pfVar10 = (float *)((long)puVar5 + uVar14 * 4);
        if ((pfVar15 + uVar14 <= pfVar6 || pfVar10 <= pfVar15 + uVar16) &&
           (pfVar9 + uVar14 <= pfVar6 || pfVar10 <= pfVar9 + uVar16)) {
          uVar12 = uVar7 & 0xfffffffffffffff8;
          uVar8 = uVar16 + uVar12;
          puVar11 = (undefined8 *)((long)puVar5 + uVar16 * 4 + 0x10);
          pfVar6 = pfVar9 + uVar16 + 4;
          pfVar10 = pfVar15 + uVar16 + 4;
          uVar16 = uVar12;
          do {
            pfVar13 = pfVar10 + -2;
            uVar27 = *(undefined8 *)(pfVar10 + -4);
            uVar35 = *(undefined8 *)(pfVar10 + 2);
            uVar30 = *(undefined8 *)pfVar10;
            pfVar1 = pfVar6 + -2;
            uVar36 = *(undefined8 *)(pfVar6 + -4);
            uVar39 = *(undefined8 *)(pfVar6 + 2);
            uVar38 = *(undefined8 *)pfVar6;
            uVar16 = uVar16 - 8;
            pfVar6 = pfVar6 + 8;
            pfVar10 = pfVar10 + 8;
            puVar11[-1] = CONCAT44(((float)((ulong)*(undefined8 *)pfVar13 >> 0x20) -
                                   (float)((ulong)*(undefined8 *)pfVar1 >> 0x20)) / fVar25,
                                   ((float)*(undefined8 *)pfVar13 - (float)*(undefined8 *)pfVar1) /
                                   fVar25);
            puVar11[-2] = CONCAT44(((float)((ulong)uVar27 >> 0x20) - (float)((ulong)uVar36 >> 0x20))
                                   / fVar25,((float)uVar27 - (float)uVar36) / fVar25);
            puVar11[1] = CONCAT44(((float)((ulong)uVar35 >> 0x20) - (float)((ulong)uVar39 >> 0x20))
                                  / fVar25,((float)uVar35 - (float)uVar39) / fVar25);
            *puVar11 = CONCAT44(((float)((ulong)uVar30 >> 0x20) - (float)((ulong)uVar38 >> 0x20)) /
                                fVar25,((float)uVar30 - (float)uVar38) / fVar25);
            puVar11 = puVar11 + 4;
          } while (uVar16 != 0);
          if (uVar7 == uVar12) {
            return;
          }
        }
      }
      lVar4 = uVar14 - uVar8;
      pfVar6 = (float *)((long)puVar5 + uVar8 * 4);
      pfVar9 = pfVar9 + uVar8;
      pfVar15 = pfVar15 + uVar8;
      do {
        lVar4 = lVar4 + -1;
        *pfVar6 = (*pfVar15 - *pfVar9) / fVar25;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
        pfVar15 = pfVar15 + 1;
      } while (lVar4 != 0);
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00b86060 to 00b8608b has its CatchHandler @ 00b861c8 */
  FUN_00a45950(param_1,uVar14,1);
  if (param_1[1] != uVar14) {
    FUN_00a45950(param_1,uVar14,1);
    uVar14 = param_1[1];
  }
  puVar5 = (undefined8 *)*param_1;
  uVar7 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar7 = uVar14;
  }
  uVar7 = uVar7 & 0xfffffffffffffffc;
  if (3 < (long)uVar14) {
    lVar4 = 0;
    puVar11 = puVar5;
    pfVar6 = pfVar15;
    pfVar10 = pfVar9;
    do {
      uVar27 = *(undefined8 *)pfVar6;
      fVar25 = *pfVar10;
      fVar17 = pfVar10[1];
      lVar4 = lVar4 + 4;
      puVar11[1] = CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) - pfVar10[3],
                            (float)*(undefined8 *)(pfVar6 + 2) - pfVar10[2]);
      *puVar11 = CONCAT44((float)((ulong)uVar27 >> 0x20) - fVar17,(float)uVar27 - fVar25);
      puVar11 = puVar11 + 2;
      pfVar6 = pfVar6 + 4;
      pfVar10 = pfVar10 + 4;
    } while (lVar4 < (long)uVar7);
  }
  uVar16 = (long)uVar14 % 4;
  if (uVar16 != 0 && (long)uVar16 < 0 == SBORROW8(uVar14,uVar7)) {
    uVar8 = uVar7;
    if (7 < uVar16) {
      pfVar6 = (float *)((long)puVar5 + uVar7 * 4);
      pfVar10 = (float *)((long)puVar5 + uVar14 * 4);
      if ((pfVar15 + uVar14 <= pfVar6 || pfVar10 <= pfVar15 + uVar7) &&
         (pfVar9 + uVar14 <= pfVar6 || pfVar10 <= pfVar9 + uVar7)) {
        uVar12 = uVar16 & 0xfffffffffffffff8;
        uVar8 = uVar7 + uVar12;
        pfVar13 = (float *)((long)puVar5 + uVar7 * 4 + 0x10);
        pfVar6 = pfVar9 + uVar7 + 4;
        pfVar10 = pfVar15 + uVar7 + 4;
        uVar7 = uVar12;
        do {
          pfVar1 = pfVar10 + -2;
          uVar27 = *(undefined8 *)(pfVar10 + -4);
          fVar25 = *pfVar10;
          fVar17 = pfVar10[1];
          fVar18 = pfVar10[2];
          fVar19 = pfVar10[3];
          pfVar2 = pfVar6 + -2;
          uVar30 = *(undefined8 *)(pfVar6 + -4);
          uVar36 = *(undefined8 *)(pfVar6 + 2);
          uVar35 = *(undefined8 *)pfVar6;
          uVar7 = uVar7 - 8;
          pfVar6 = pfVar6 + 8;
          pfVar10 = pfVar10 + 8;
          *(ulong *)(pfVar13 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) -
                        (float)((ulong)*(undefined8 *)pfVar2 >> 0x20),
                        (float)*(undefined8 *)pfVar1 - (float)*(undefined8 *)pfVar2);
          *(ulong *)(pfVar13 + -4) =
               CONCAT44((float)((ulong)uVar27 >> 0x20) - (float)((ulong)uVar30 >> 0x20),
                        (float)uVar27 - (float)uVar30);
          pfVar13[4] = fVar18 - (float)uVar36;
          pfVar13[5] = fVar19 - (float)((ulong)uVar36 >> 0x20);
          *pfVar13 = fVar25 - (float)uVar35;
          pfVar13[1] = fVar17 - (float)((ulong)uVar35 >> 0x20);
          pfVar13 = pfVar13 + 8;
        } while (uVar7 != 0);
        if (uVar16 == uVar12) {
          return;
        }
      }
    }
    lVar4 = uVar14 - uVar8;
    pfVar6 = (float *)((long)puVar5 + uVar8 * 4);
    pfVar9 = pfVar9 + uVar8;
    pfVar15 = pfVar15 + uVar8;
    do {
      lVar4 = lVar4 + -1;
      *pfVar6 = *pfVar15 - *pfVar9;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
      pfVar15 = pfVar15 + 1;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 00b861e4  FUN_00b861e4  size=52

void FUN_00b861e4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_01941960;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 00b86218  FUN_00b86218  size=32

void FUN_00b86218(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_01941960;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 00b86238  FUN_00b86238  size=72

void FUN_00b86238(long param_1,ushort *param_2)

{
  long lVar1;
  
  lVar1 = (ulong)*param_2 * 4;
  *(float *)(**(long **)(param_1 + 8) + lVar1) =
       *(float *)(*(long *)(*(long *)(param_1 + 0x10) + 8) + lVar1) +
       *(float *)(**(long **)(param_1 + 8) + lVar1);
  **(double **)(param_1 + 0x18) =
       **(double **)(param_1 + 0x18) +
       (double)*(float *)(*(long *)(*(long *)(param_1 + 0x10) + 8) + (ulong)*param_2 * 4);
  return;
}


// ==== 00b86280  FUN_00b86280  size=72

long FUN_00b86280(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception39computeBoWPlaceDescriptorFromIdfWeightsERKNS_24DescriptorAndWordVisitorENS_22MutablePlaceDescriptorEN3gsl4spanIKfLm18446744073709551615EEEE3$_1"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception39computeBoWPlaceDescriptorFromIdfWeightsERKNS_24DescriptorAndWordVisitorENS_22MutablePlaceDescriptorEN3gsl4spanIKfLm18446744073709551615EEEE3$_1"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b862c8  FUN_00b862c8  size=12

undefined ** FUN_00b862c8(void)

{
  return &PTR_PTR_019419c0;
}


// ==== 00b862d4  FUN_00b862d4  size=312

void FUN_00b862d4(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[1];
  if (uVar5 >> 0x3e != 0) goto LAB_00b863e0;
  local_68 = (undefined1 *)*param_2;
  uVar7 = *param_4;
  puVar6 = local_68;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar3;
        if (local_68 != (undefined1 *)0x0) {
          uVar5 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00b8636c;
        }
      }
LAB_00b863e0:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00b8636c:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[2];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00b86390 to 00b863a3 has its CatchHandler @ 00b8640c */
  FUN_00a3510c(uVar7,param_1[1],uStack_50,&local_58,&local_68,*param_3,1);
  if ((0x20000 < uVar5 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b8642c  FUN_00b8642c  size=2336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8642c(long param_1,int *param_2,int *param_3,float *param_4,long param_5,uint param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  long lVar13;
  undefined8 *puVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  undefined1 auVar22 [16];
  float fVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar40;
  undefined1 auVar36 [16];
  float fVar41;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar42;
  float fVar43;
  float fVar48;
  double dVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar55 [16];
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  float fStack_8c;
  float local_88;
  undefined1 local_80 [8];
  undefined8 uStack_78;
  undefined8 local_70;
  float local_68;
  int aiStack_58 [2];
  
  if ((*param_2 != *param_3) || (param_2[1] != param_3[1])) {
    iVar9 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_2);
    iVar10 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_3);
    if (((param_6 & 1) != 0) &&
       (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0 + 0x90) == 1)) {
      local_80 = *(undefined1 (*) [8])param_2;
      local_a0 = *(undefined8 *)param_3;
      iVar11 = FUN_00cb8018(param_1,local_80,&local_a0);
      if (iVar11 == -1) {
        FUN_00918b28(param_2,param_1,*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0,param_4,
                     param_3);
        fVar18 = -(float)*(undefined8 *)param_4;
        fVar19 = -(float)((ulong)*(undefined8 *)param_4 >> 0x20);
        fVar21 = -param_4[2];
        fVar20 = param_4[3];
        fVar28 = param_4[4];
        fVar23 = (float)((ulong)*(undefined8 *)(param_4 + 5) >> 0x20);
        fVar33 = fVar18 * fVar18;
        fVar34 = fVar19 * fVar19;
        auVar3._4_4_ = fVar34;
        auVar3._0_4_ = fVar33;
        auVar3._8_4_ = fVar21 * fVar21;
        auVar3._12_4_ = fVar20 * fVar20;
        auVar4._4_4_ = fVar34;
        auVar4._0_4_ = fVar33;
        auVar4._8_4_ = fVar21 * fVar21;
        auVar4._12_4_ = fVar20 * fVar20;
        auVar36 = NEON_ext(auVar3,auVar4,8,1);
        fVar33 = SQRT(fVar33 + fVar34 + auVar36._0_4_ + auVar36._4_4_);
        fVar18 = fVar18 / fVar33;
        fVar19 = fVar19 / fVar33;
        fVar21 = fVar21 / fVar33;
        fVar20 = fVar20 / fVar33;
        auVar36._4_4_ = fVar19;
        auVar36._0_4_ = fVar18;
        auVar36._8_4_ = fVar21;
        auVar36._12_4_ = fVar20;
        auVar45._4_4_ = fVar19;
        auVar45._0_4_ = fVar18;
        auVar45._8_4_ = fVar21;
        auVar45._12_4_ = fVar20;
        auVar36 = NEON_ext(auVar36,auVar45,8,1);
        fVar34 = (float)*(undefined8 *)(param_4 + 5);
        auVar1._4_4_ = fVar19;
        auVar1._0_4_ = fVar18;
        auVar1._8_4_ = fVar21;
        auVar1._12_4_ = fVar20;
        auVar2._4_4_ = fVar19;
        auVar2._0_4_ = fVar18;
        auVar2._8_4_ = fVar21;
        auVar2._12_4_ = fVar20;
        auVar45 = NEON_ext(auVar1,auVar2,4,1);
        fVar29 = fVar28 * fVar19 - fVar34 * fVar18;
        fVar29 = fVar29 + fVar29;
        dVar25 = (double)CONCAT44(fVar23 * fVar18,fVar34 * auVar36._0_4_) -
                 (double)CONCAT44(fVar28 * auVar45._4_4_,fVar23 * auVar45._0_4_);
        fVar24 = SUB84(dVar25,0);
        fVar33 = (float)((ulong)dVar25 >> 0x20);
        fVar24 = fVar24 + fVar24;
        fVar33 = fVar33 + fVar33;
        uStack_78 = CONCAT44(fVar20,fVar21);
        local_80 = (undefined1  [8])CONCAT44(fVar19,fVar18);
        dVar25 = (double)CONCAT44(auVar45._4_4_ * fVar24,auVar45._0_4_ * fVar29) -
                 (double)CONCAT44(fVar18 * fVar29,auVar36._0_4_ * fVar33);
        local_68 = (fVar18 * fVar33 - fVar19 * fVar24) + (fVar29 * fVar20 - fVar23);
        local_70 = CONCAT44(-fVar34 + fVar33 * fVar20 + (float)((ulong)dVar25 >> 0x20),
                            -fVar28 + fVar24 * fVar20 + SUB84(dVar25,0));
        FUN_00918b28(param_3,param_1,*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0,local_80,
                     param_2);
      }
    }
    lVar17 = (long)iVar9;
    lVar13 = *(long *)(param_1 + 0x360);
    lVar16 = (long)iVar10;
    piVar15 = (int *)(lVar13 + lVar17 * 0xc0 + 0x80);
    piVar12 = (int *)(lVar13 + (long)iVar10 * 0xc0 + 0x80);
    if (*piVar15 == -1) {
      if (*piVar12 == -1) {
        if (*(long **)(param_5 + 0x20) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f780();
        }
        _local_80 = (**(code **)(**(long **)(param_5 + 0x20) + 0x30))();
        thunk_FUN_00cb7600(aiStack_58,param_1,local_80,
                           *(long *)(param_1 + 0x360) + lVar16 * 0xc0 + 0x10);
        local_70 = 0;
        local_68 = 0.0;
        uStack_78 = _UNK_00415c78;
        local_80 = (undefined1  [8])_DAT_00415c70;
        fVar24 = param_4[6] * 0.0;
        fVar28 = param_4[5] * 0.0;
        fVar33 = param_4[4] * 0.0;
        fVar20 = *param_4 * 0.0;
        fVar18 = fVar24 - fVar28;
        fVar24 = fVar33 - fVar24;
        fVar28 = fVar28 - fVar33;
        fVar23 = param_4[3] * 0.0;
        fVar21 = param_4[1] * 0.0;
        fVar34 = param_4[2] * 0.0;
        fVar33 = (fVar23 + *param_4 + fVar34) - fVar21;
        fVar19 = ((param_4[3] - fVar20) - fVar21) - fVar34;
        fVar34 = (fVar23 + param_4[1] + fVar20) - fVar34;
        fVar18 = fVar18 + fVar18;
        fVar24 = fVar24 + fVar24;
        fVar28 = fVar28 + fVar28;
        fVar20 = (fVar21 + fVar23 + param_4[2]) - fVar20;
        fVar29 = fVar28 * 0.0;
        fVar23 = fVar24 * 0.0;
        fVar21 = fVar18 * 0.0;
        local_90 = param_4[4] + fVar18 + (fVar29 - fVar23) + 0.0;
        fStack_8c = param_4[5] + fVar24 + (fVar21 - fVar29) + 0.0;
        local_88 = (fVar23 - fVar21) + param_4[6] + fVar28 + 0.0;
        auVar32._0_4_ = fVar33 * fVar33;
        auVar32._4_4_ = fVar34 * fVar34;
        auVar32._8_4_ = fVar20 * fVar20;
        auVar32._12_4_ = fVar19 * fVar19;
        auVar36 = NEON_ext(auVar32,auVar32,8,1);
        fVar18 = SQRT(auVar32._0_4_ + auVar32._4_4_ + auVar36._0_4_ + auVar36._4_4_);
        auVar22._0_8_ = CONCAT44(fVar34 / fVar18,fVar33 / fVar18);
        auVar22._8_4_ = fVar20 / fVar18;
        auVar22._12_4_ = fVar19 / fVar18;
        uStack_98 = auVar22._8_8_;
        local_a0 = auVar22._0_8_;
        FUN_00cb97c8(&uStack_a8,param_1,param_2,aiStack_58,&local_a0);
        puVar14 = &uStack_a8;
        piVar12 = aiStack_58;
      }
      else {
        lVar13 = lVar13 + lVar16 * 0xc0;
        fVar34 = (float)*(undefined8 *)param_4;
        fVar18 = (float)((ulong)*(undefined8 *)param_4 >> 0x20);
        fVar29 = *(float *)(lVar13 + 0x6c);
        fVar51 = *(float *)(lVar13 + 0x60);
        fVar20 = param_4[2];
        fVar19 = param_4[3];
        fVar33 = (float)*(undefined8 *)(lVar13 + 100);
        fVar30 = (float)((ulong)*(undefined8 *)(lVar13 + 100) >> 0x20);
        fVar24 = param_4[6];
        dVar31 = (double)CONCAT44(fVar18 * fVar29 + fVar33 * fVar19 + fVar30 * fVar34,
                                  fVar34 * fVar29 + fVar51 * fVar19 + fVar33 * fVar20) -
                 (double)CONCAT44(fVar51 * fVar20,fVar18 * fVar30);
        fVar28 = (float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20);
        fVar23 = (float)*(undefined8 *)(param_4 + 4);
        fVar21 = fVar51 * fVar28 - fVar33 * fVar23;
        dVar25 = (double)CONCAT44(fVar30 * fVar23,fVar33 * fVar24) -
                 (double)CONCAT44(fVar51 * fVar24,fVar30 * fVar28);
        fVar54 = ((fVar29 * fVar19 - fVar51 * fVar34) - fVar33 * fVar18) - fVar20 * fVar30;
        fVar34 = (fVar29 * fVar20 + fVar19 * fVar30 + fVar51 * fVar18) - fVar34 * fVar33;
        fVar21 = fVar21 + fVar21;
        fVar18 = SUB84(dVar25,0);
        fVar18 = fVar18 + fVar18;
        fVar19 = (float)((ulong)dVar25 >> 0x20);
        fVar19 = fVar19 + fVar19;
        dVar25 = (double)CONCAT44(fVar30 * fVar18,fVar33 * fVar21) -
                 (double)CONCAT44(fVar51 * fVar21,fVar30 * fVar19);
        fVar20 = SUB84(dVar31,0);
        auVar46._0_4_ = fVar20 * fVar20;
        fVar30 = (float)((ulong)dVar31 >> 0x20);
        auVar46._4_4_ = fVar30 * fVar30;
        auVar46._8_4_ = fVar34 * fVar34;
        auVar46._12_4_ = fVar54 * fVar54;
        auVar36 = NEON_ext(auVar46,auVar46,8,1);
        fVar34 = SQRT(auVar46._0_4_ + auVar46._4_4_ + auVar36._0_4_ + auVar36._4_4_);
        local_80._4_4_ = fVar30 / fVar34;
        local_80._0_4_ = fVar20 / fVar34;
        local_70 = CONCAT44((float)((ulong)*(undefined8 *)(lVar13 + 0x70) >> 0x20) +
                            fVar28 + fVar19 * fVar29 + (float)((ulong)dVar25 >> 0x20),
                            (float)*(undefined8 *)(lVar13 + 0x70) +
                            fVar23 + fVar18 * fVar29 + SUB84(dVar25,0));
        local_68 = *(float *)(lVar13 + 0x78) +
                   (fVar51 * fVar19 - fVar33 * fVar18) + fVar29 + fVar21 * fVar24;
        puVar14 = &local_a0;
        param_3 = param_2;
      }
    }
    else {
      if (*piVar12 != -1) {
        lVar16 = lVar13 + lVar16 * 0xc0;
        fVar33 = (float)*(undefined8 *)param_4;
        fVar18 = (float)((ulong)*(undefined8 *)param_4 >> 0x20);
        fVar50 = *(float *)(lVar16 + 0x6c);
        fVar52 = *(float *)(lVar16 + 0x60);
        fVar28 = param_4[2];
        fVar20 = param_4[3];
        lVar13 = lVar13 + lVar17 * 0xc0;
        fVar34 = (float)*(undefined8 *)(lVar16 + 100);
        fVar48 = (float)((ulong)*(undefined8 *)(lVar16 + 100) >> 0x20);
        fVar30 = param_4[6];
        dVar25 = (double)CONCAT44(fVar18 * fVar50 + fVar34 * fVar20 + fVar48 * fVar33,
                                  fVar33 * fVar50 + fVar52 * fVar20 + fVar34 * fVar28) -
                 (double)CONCAT44(fVar52 * fVar28,fVar18 * fVar48);
        fVar54 = SUB84(dVar25,0);
        fVar43 = (float)((ulong)dVar25 >> 0x20);
        fVar51 = (float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20);
        fVar29 = (float)*(undefined8 *)(param_4 + 4);
        fVar35 = -(float)*(undefined8 *)(lVar13 + 0x60);
        fVar40 = -(float)((ulong)*(undefined8 *)(lVar13 + 0x60) >> 0x20);
        fVar42 = -*(float *)(lVar13 + 0x68);
        fVar21 = fVar52 * fVar51 - fVar34 * fVar29;
        dVar25 = (double)CONCAT44(fVar48 * fVar29,fVar34 * fVar30) -
                 (double)CONCAT44(fVar52 * fVar30,fVar48 * fVar51);
        fVar19 = (fVar50 * fVar28 + fVar20 * fVar48 + fVar52 * fVar18) - fVar33 * fVar34;
        fVar58 = *(float *)(lVar13 + 0x70);
        fVar21 = fVar21 + fVar21;
        fVar24 = SUB84(dVar25,0);
        fVar24 = fVar24 + fVar24;
        fVar23 = (float)((ulong)dVar25 >> 0x20);
        fVar23 = fVar23 + fVar23;
        fVar28 = ((fVar50 * fVar20 - fVar52 * fVar33) - fVar34 * fVar18) - fVar28 * fVar48;
        fVar41 = *(float *)(lVar13 + 0x6c);
        fVar18 = (float)*(undefined8 *)(lVar13 + 0x74);
        auVar55._0_4_ = fVar54 * fVar54;
        auVar55._4_4_ = fVar43 * fVar43;
        auVar55._8_4_ = fVar19 * fVar19;
        auVar55._12_4_ = fVar28 * fVar28;
        dVar31 = (double)CONCAT44(fVar48 * fVar24,fVar34 * fVar21) -
                 (double)CONCAT44(fVar52 * fVar21,fVar48 * fVar23);
        auVar26._0_4_ = fVar35 * fVar35;
        auVar26._4_4_ = fVar40 * fVar40;
        auVar26._8_4_ = fVar42 * fVar42;
        auVar26._12_4_ = fVar41 * fVar41;
        auVar36 = NEON_ext(auVar55,auVar55,8,1);
        auVar45 = NEON_ext(auVar26,auVar26,8,1);
        fVar20 = SQRT(auVar55._0_4_ + auVar55._4_4_ + auVar36._0_4_ + auVar36._4_4_);
        fVar33 = SQRT(auVar26._0_4_ + auVar26._4_4_ + auVar45._0_4_ + auVar45._4_4_);
        auVar27._0_4_ = fVar54 / fVar20;
        auVar27._4_4_ = fVar43 / fVar20;
        auVar27._8_4_ = fVar19 / fVar20;
        auVar27._12_4_ = fVar28 / fVar20;
        fVar35 = fVar35 / fVar33;
        fVar40 = fVar40 / fVar33;
        fVar42 = fVar42 / fVar33;
        fVar41 = fVar41 / fVar33;
        fVar48 = (float)((ulong)*(undefined8 *)(lVar13 + 0x74) >> 0x20);
        auVar5._4_4_ = fVar40;
        auVar5._0_4_ = fVar35;
        auVar5._8_4_ = fVar42;
        auVar5._12_4_ = fVar41;
        auVar6._4_4_ = fVar40;
        auVar6._0_4_ = fVar35;
        auVar6._8_4_ = fVar42;
        auVar6._12_4_ = fVar41;
        auVar36 = NEON_ext(auVar5,auVar6,8,1);
        fVar20 = fVar58 * fVar40 - fVar18 * fVar35;
        fVar28 = auVar36._0_4_;
        fVar20 = fVar20 + fVar20;
        auVar7._4_4_ = fVar40;
        auVar7._0_4_ = fVar35;
        auVar7._8_4_ = fVar42;
        auVar7._12_4_ = fVar41;
        auVar8._4_4_ = fVar40;
        auVar8._0_4_ = fVar35;
        auVar8._8_4_ = fVar42;
        auVar8._12_4_ = fVar41;
        auVar36 = NEON_ext(auVar7,auVar8,4,1);
        fVar54 = auVar36._0_4_;
        fVar49 = auVar36._4_4_;
        dVar44 = (double)CONCAT44(fVar48 * fVar35,fVar18 * fVar28) -
                 (double)CONCAT44(fVar58 * fVar49,fVar48 * fVar54);
        auVar36 = NEON_ext(auVar27,auVar27,8,1);
        fVar59 = ((auVar27._12_4_ * fVar41 - auVar27._0_4_ * fVar35) - auVar27._4_4_ * fVar40) -
                 auVar27._8_4_ * fVar42;
        auVar45 = NEON_ext(auVar27,auVar27,4,1);
        fVar19 = auVar36._0_4_;
        fVar56 = auVar45._0_4_;
        fVar57 = auVar45._4_4_;
        dVar25 = (double)CONCAT44(fVar40 * auVar27._12_4_ + auVar27._4_4_ * fVar41 + fVar57 * fVar35
                                  ,fVar35 * auVar27._12_4_ + auVar27._0_4_ * fVar41 +
                                   fVar56 * fVar28) -
                 (double)CONCAT44(auVar27._0_4_ * fVar49,fVar19 * fVar54);
        fVar43 = SUB84(dVar44,0);
        fVar33 = (float)((ulong)dVar44 >> 0x20);
        fVar43 = fVar43 + fVar43;
        fVar33 = fVar33 + fVar33;
        fVar53 = (auVar27._12_4_ * fVar42 + auVar27._8_4_ * fVar41 + auVar27._0_4_ * fVar40) -
                 auVar27._4_4_ * fVar35;
        dVar44 = (double)CONCAT44(fVar49 * fVar43,fVar54 * fVar20) -
                 (double)CONCAT44(fVar35 * fVar20,fVar28 * fVar33);
        fVar28 = SUB84(dVar25,0);
        auVar37._0_4_ = fVar28 * fVar28;
        fVar54 = (float)((ulong)dVar25 >> 0x20);
        auVar37._4_4_ = fVar54 * fVar54;
        auVar37._8_4_ = fVar53 * fVar53;
        auVar37._12_4_ = fVar59 * fVar59;
        fVar20 = (fVar35 * fVar33 - fVar40 * fVar43) + (fVar20 * fVar41 - fVar48);
        fVar35 = -fVar58 + fVar43 * fVar41 + SUB84(dVar44,0);
        fVar43 = -fVar18 + fVar33 * fVar41 + (float)((ulong)dVar44 >> 0x20);
        auVar36 = NEON_ext(auVar37,auVar37,8,1);
        fVar42 = auVar27._0_4_ * fVar43 - auVar27._4_4_ * fVar35;
        fVar18 = SQRT(auVar37._0_4_ + auVar37._4_4_ + auVar36._0_4_ + auVar36._4_4_);
        dVar25 = (double)CONCAT44(fVar57 * fVar35,fVar56 * fVar20) -
                 (double)CONCAT44(auVar27._0_4_ * fVar20,fVar19 * fVar43);
        fVar42 = fVar42 + fVar42;
        fVar40 = SUB84(dVar25,0);
        fVar33 = (float)((ulong)dVar25 >> 0x20);
        fVar40 = fVar40 + fVar40;
        fVar33 = fVar33 + fVar33;
        local_80 = (undefined1  [8])CONCAT44(fVar54 / fVar18,fVar28 / fVar18);
        uStack_78 = CONCAT44(fVar59 / fVar18,fVar53 / fVar18);
        dVar25 = (double)CONCAT44(fVar57 * fVar40,fVar56 * fVar42) -
                 (double)CONCAT44(auVar27._0_4_ * fVar42,fVar19 * fVar33);
        local_68 = *(float *)(lVar16 + 0x78) +
                   (fVar52 * fVar23 - fVar34 * fVar24) + fVar50 + fVar21 * fVar30 +
                   (auVar27._0_4_ * fVar33 - auVar27._4_4_ * fVar40) +
                   fVar20 + fVar42 * auVar27._12_4_;
        local_70 = CONCAT44((float)((ulong)*(undefined8 *)(lVar16 + 0x70) >> 0x20) +
                            fVar51 + fVar23 * fVar50 + (float)((ulong)dVar31 >> 0x20) +
                            fVar43 + fVar33 * auVar27._12_4_ + (float)((ulong)dVar25 >> 0x20),
                            (float)*(undefined8 *)(lVar16 + 0x70) +
                            fVar29 + fVar24 * fVar50 + SUB84(dVar31,0) +
                            fVar35 + fVar40 * auVar27._12_4_ + SUB84(dVar25,0));
        FUN_00b8642c(param_1,piVar15,piVar12,local_80,param_5,param_6 & 1);
        return;
      }
      fVar18 = -(float)*(undefined8 *)param_4;
      fVar19 = -(float)((ulong)*(undefined8 *)param_4 >> 0x20);
      fVar33 = -param_4[2];
      fVar23 = param_4[3];
      fVar20 = param_4[5];
      fVar21 = param_4[6];
      lVar13 = lVar13 + lVar17 * 0xc0;
      fVar24 = param_4[4];
      auVar47._0_4_ = fVar18 * fVar18;
      auVar47._4_4_ = fVar19 * fVar19;
      auVar47._8_4_ = fVar33 * fVar33;
      auVar47._12_4_ = fVar23 * fVar23;
      auVar36 = NEON_ext(auVar47,auVar47,8,1);
      fVar28 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar36._0_4_ + auVar36._4_4_);
      fVar34 = *(float *)(lVar13 + 0x6c);
      auVar38._0_4_ = fVar18 / fVar28;
      auVar38._4_4_ = fVar19 / fVar28;
      auVar38._8_4_ = fVar33 / fVar28;
      auVar38._12_4_ = fVar23 / fVar28;
      fVar33 = *(float *)(lVar13 + 0x60);
      fVar28 = fVar20 * auVar38._8_4_ - fVar21 * auVar38._4_4_;
      auVar36 = NEON_ext(auVar38,auVar38,4,1);
      auVar45 = NEON_ext(auVar38,auVar38,8,1);
      fVar18 = (float)*(undefined8 *)(lVar13 + 100);
      fVar19 = (float)((ulong)*(undefined8 *)(lVar13 + 100) >> 0x20);
      fVar29 = fVar21 * auVar38._0_4_ - fVar24 * auVar38._8_4_;
      fVar28 = fVar28 + fVar28;
      fVar29 = fVar29 + fVar29;
      fVar51 = fVar24 * auVar38._4_4_ - fVar20 * auVar38._0_4_;
      fVar51 = fVar51 + fVar51;
      fVar21 = (fVar29 * auVar38._0_4_ - fVar28 * auVar38._4_4_) +
               (fVar51 * auVar38._12_4_ - fVar21);
      dVar25 = (double)CONCAT44(fVar19 * auVar38._12_4_ + auVar36._4_4_ * fVar34 +
                                auVar38._4_4_ * fVar33,
                                fVar18 * auVar38._12_4_ + auVar36._0_4_ * fVar34 +
                                auVar38._0_4_ * fVar19) -
               (double)CONCAT44(auVar38._0_4_ * fVar18,fVar33 * auVar45._0_4_);
      fVar30 = (fVar34 * auVar38._0_4_ + fVar33 * auVar38._12_4_ + auVar38._8_4_ * fVar18) -
               auVar38._4_4_ * fVar19;
      fVar54 = SUB84(dVar25,0);
      fVar23 = ((fVar34 * auVar38._12_4_ - fVar33 * auVar38._0_4_) - auVar38._4_4_ * fVar18) -
               auVar38._8_4_ * fVar19;
      fVar35 = (float)((ulong)dVar25 >> 0x20);
      auVar39._0_4_ = fVar30 * fVar30;
      auVar39._4_4_ = fVar54 * fVar54;
      auVar39._8_4_ = fVar35 * fVar35;
      auVar39._12_4_ = fVar23 * fVar23;
      auVar36 = NEON_ext(auVar39,auVar39,8,1);
      fVar23 = SQRT(auVar39._0_4_ + auVar39._4_4_ + auVar36._0_4_ + auVar36._4_4_);
      fVar24 = (fVar28 * auVar38._12_4_ - fVar24) +
               (fVar51 * auVar38._4_4_ - fVar29 * auVar38._8_4_);
      fVar20 = (fVar28 * auVar38._8_4_ - fVar51 * auVar38._0_4_) +
               (fVar29 * auVar38._12_4_ - fVar20);
      fVar29 = fVar33 * fVar20 - fVar24 * fVar18;
      local_80._4_4_ = fVar54 / fVar23;
      local_80._0_4_ = fVar30 / fVar23;
      fVar23 = fVar21 * fVar18 - fVar20 * fVar19;
      fVar28 = fVar24 * fVar19 - fVar21 * fVar33;
      fVar29 = fVar29 + fVar29;
      fVar23 = fVar23 + fVar23;
      fVar28 = fVar28 + fVar28;
      local_70 = CONCAT44(*(float *)(lVar13 + 0x74) +
                          fVar34 + fVar28 * fVar20 + (fVar23 * fVar19 - fVar29 * fVar33),
                          *(float *)(lVar13 + 0x70) +
                          fVar34 + fVar23 * fVar24 + (fVar29 * fVar18 - fVar28 * fVar19));
      local_68 = *(float *)(lVar13 + 0x78) +
                 (fVar33 * fVar28 - fVar23 * fVar18) + fVar34 + fVar29 * fVar21;
      puVar14 = &local_a0;
      piVar12 = piVar15;
    }
    FUN_00cb97c8(puVar14,param_1,param_3,piVar12,local_80);
  }
  return;
}


// ==== 00b86d4c  FUN_00b86d4c  size=2404

void FUN_00b86d4c(long param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  code *pcVar16;
  undefined **ppuVar17;
  char *pcVar18;
  uint *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  int iVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 *__ptr;
  undefined8 *puVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined8 uVar30;
  undefined8 local_1a0;
  uint local_194;
  uint local_190;
  uint uStack_18c;
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  uint local_138;
  undefined4 uStack_134;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined **local_f0;
  uint local_e8;
  long local_e0;
  undefined ***local_d0 [4];
  undefined ****local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (*param_2 != -1) {
    local_140 = 0;
    uStack_13c = 0;
    local_138 = 0;
    uStack_134 = 0;
    local_130 = 0;
    puVar12 = *(uint **)(param_1 + 0x2b8);
    puVar19 = *(uint **)(param_1 + 0x2c0);
    if (puVar12 == puVar19) {
      iVar10 = 0;
    }
    else {
      lVar20 = *(long *)(param_1 + 0x2d0);
      iVar11 = *(int *)(param_1 + 0x2e8);
      uVar22 = (ulong)((long)puVar19 + (-4 - (long)puVar12)) >> 2;
      uVar21 = *(long *)(param_1 + 0x2d8) - lVar20 >> 3;
      iVar10 = 0;
      if (uVar22 == 0) goto LAB_00b8751c;
      uVar22 = uVar22 + 1;
      uVar25 = uVar22 & 0x7ffffffffffffffe;
      iVar24 = 0;
      puVar23 = puVar12 + uVar25;
      puVar12 = puVar12 + 1;
      uVar13 = uVar25;
      do {
        puVar1 = puVar12 + -1;
        uVar4 = *puVar12;
        puVar12 = puVar12 + 2;
        iVar2 = iVar11;
        if (uVar21 != *puVar1 + 1) {
          iVar2 = 0;
        }
        uVar14 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar14 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14))))))));
        uVar14 = ~*(ulong *)(lVar20 + (ulong)uVar4 * 8);
        uVar28 = NEON_uaddlv(uVar26,1);
        uVar30 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar14 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14))))))));
        uVar29 = NEON_uaddlv(uVar30,1);
        iVar3 = iVar11;
        if (uVar21 != uVar4 + 1) {
          iVar3 = 0;
        }
        uVar13 = uVar13 - 2;
        iVar10 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar28) - iVar2) + iVar10;
        iVar24 = ((int)CONCAT62((int6)((ulong)uVar30 >> 0x10),uVar29) - iVar3) + iVar24;
      } while (uVar13 != 0);
      bVar8 = uVar22 == uVar25;
      while (iVar10 = iVar24 + iVar10, puVar12 = puVar23, !bVar8) {
LAB_00b8751c:
        puVar23 = puVar12 + 1;
        iVar24 = iVar11;
        if (uVar21 != *puVar12 + 1) {
          iVar24 = 0;
        }
        uVar22 = ~*(ulong *)(lVar20 + (ulong)*puVar12 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar22 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar22 >> 8)),POPCOUNT((char)uVar22))))))));
        uVar28 = NEON_uaddlv(uVar26,1);
        iVar24 = (int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar28) - iVar24;
        bVar8 = puVar19 == puVar23;
      }
    }
    iVar10 = *(int *)(param_1 + 0x2ec) - iVar10;
    if (iVar10 != 0) {
      if (iVar10 < 0) {
                    /* try { // try from 00b8776c to 00b87777 has its CatchHandler @ 00b877b0 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00b87568 to 00b8756b has its CatchHandler @ 00b877b0 */
      lVar20 = FUN_0068b3fc((long)iVar10 << 3);
      local_130 = lVar20 + (long)iVar10 * 8;
      local_140 = (uint)lVar20;
      uStack_13c = (undefined4)((ulong)lVar20 >> 0x20);
      local_138 = local_140;
      uStack_134 = uStack_13c;
    }
    plVar15 = (long *)(param_1 + 0x2b0);
    local_140 = local_138;
    uStack_13c = uStack_134;
                    /* try { // try from 00b87584 to 00b8758f has its CatchHandler @ 00b877ac */
    iVar10 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar15,param_2);
    if (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0 + 0x90) < 2) {
                    /* try { // try from 00b87608 to 00b87613 has its CatchHandler @ 00b877b0 */
      FUN_007d6424(&local_140,param_2);
LAB_00b87614:
      __ptr = (undefined8 *)CONCAT44(uStack_13c,local_140);
      puVar27 = (undefined8 *)CONCAT44(uStack_134,local_138);
      if (__ptr != puVar27) {
LAB_00b87620:
        puVar7 = PTR_DAT_0199ab30;
        puVar6 = PTR_DAT_0199ab28;
        do {
          local_f0 = (undefined **)*__ptr;
                    /* try { // try from 00b8765c to 00b87667 has its CatchHandler @ 00b877b4 */
          iVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_f0);
          pcVar18 = (char *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0 + 0x10);
          if (*pcVar18 != '\0') {
            *pcVar18 = '\0';
          }
                    /* try { // try from 00b87688 to 00b87693 has its CatchHandler @ 00b877b8 */
          iVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_f0);
          lVar20 = *(long *)(param_1 + 0x360);
          if (((*puVar6 & 1) == 0) && (iVar11 = FUN_0192134c(puVar6), iVar11 != 0)) {
            *(undefined8 *)puVar7 = 0xffffffffffffffff;
            FUN_01921464(puVar6);
          }
          puVar12 = (uint *)(lVar20 + (long)iVar10 * 0xc0 + 0x9c);
          while( true ) {
            if ((*puVar12 == *(uint *)puVar7) && (puVar12[1] == *(uint *)(puVar7 + 4))) break;
                    /* try { // try from 00b876e0 to 00b876eb has its CatchHandler @ 00b877bc */
            local_190 = *puVar12;
            uStack_18c = puVar12[1];
            iVar10 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))
                               ((long *)(param_1 + 0x1e0),&local_190);
            pcVar18 = (char *)(*(long *)(param_1 + 0x290) + (long)iVar10 * 0x150 + 0x10);
            if (*pcVar18 != '\0') {
              *pcVar18 = '\0';
            }
            puVar12 = (uint *)(*(long *)(param_1 + 0x238) + (long)(int)*puVar12 * 8);
          }
          __ptr = __ptr + 1;
        } while (__ptr != puVar27);
        __ptr = (undefined8 *)CONCAT44(uStack_13c,local_140);
      }
    }
    else {
      local_1a0 = *(undefined8 *)param_2;
      local_f0 = &PTR_FUN_019419e0;
                    /* try { // try from 00b875c4 to 00b875db has its CatchHandler @ 00b87778 */
      local_d0[0] = &local_f0;
      FUN_00cbfe48(param_1,&local_1a0,&local_f0,1,&local_140);
      if (&local_f0 == local_d0[0]) {
        (*(code *)(*local_d0[0])[4])();
        __ptr = (undefined8 *)CONCAT44(uStack_13c,local_140);
        puVar27 = (undefined8 *)CONCAT44(uStack_134,local_138);
        if (__ptr != puVar27) goto LAB_00b87620;
      }
      else {
        if (local_d0[0] == (undefined ***)0x0) goto LAB_00b87614;
        (*(code *)(*local_d0[0])[5])();
        __ptr = (undefined8 *)CONCAT44(uStack_13c,local_140);
        puVar27 = (undefined8 *)CONCAT44(uStack_134,local_138);
        if (__ptr != puVar27) goto LAB_00b87620;
      }
    }
    if (__ptr != (undefined8 *)0x0) {
      local_138 = (uint)__ptr;
      uStack_134 = (undefined4)((ulong)__ptr >> 0x20);
      free(__ptr);
    }
    goto LAB_00b874e8;
  }
  uVar9 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
  plVar15 = *(long **)(param_1 + 0x350);
  uVar26 = *(undefined8 *)(param_1 + 800);
  if (plVar15 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x330) == plVar15) {
    local_120[0] = &local_140;
    (**(code **)(*plVar15 + 0x18))(plVar15,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar15 + 0x10))(plVar15);
  }
  FUN_00901448(&local_f0,uVar9,uVar26,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b86f00:
    (*pcVar16)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar16 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b86f00;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (undefined4)((ulong)local_f0 >> 0x20);
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (undefined ****)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (local_d0 == local_b0) {
    local_100 = local_120;
    (*(code *)(*local_b0)[3])();
  }
  else {
                    /* try { // try from 00b86f3c to 00b86f67 has its CatchHandler @ 00b8742c */
    local_100 = (uint **)(*(code *)(*local_b0)[2])();
  }
  lVar20 = local_e0;
  uVar9 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (undefined ****)0x0) {
    local_80 = (long *)0x0;
  }
  else if (local_d0 == local_b0) {
    local_80 = local_a0;
    (*(code *)(*local_b0)[3])(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b86f90 to 00b86fbb has its CatchHandler @ 00b87428 */
    local_80 = (long *)(*(code *)(*local_b0)[2])();
  }
  FUN_00901448(&local_190,uVar9,lVar20,local_a0);
  if (local_a0 == local_80) {
    pcVar16 = *(code **)(*local_80 + 0x20);
LAB_00b86ff8:
    (*pcVar16)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar16 = *(code **)(*local_80 + 0x28);
    goto LAB_00b86ff8;
  }
  if (local_140 != local_190) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b87064 to 00b8706f has its CatchHandler @ 00b8743c */
      iVar10 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))((long *)(param_1 + 0x2b0),local_a0);
      pcVar18 = (char *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0 + 0x10);
      if (*pcVar18 != '\0') {
        *pcVar18 = '\0';
      }
                    /* try { // try from 00b87090 to 00b870cb has its CatchHandler @ 00b87444 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b87418 to 00b8741b has its CatchHandler @ 00b87434 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_194);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (uint)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190);
  }
  if (alStack_170 == local_150) {
    pcVar16 = *(code **)(*local_150 + 0x20);
LAB_00b870d8:
    (*pcVar16)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar16 = *(code **)(*local_150 + 0x28);
    goto LAB_00b870d8;
  }
  if (local_120 == local_100) {
    pcVar16 = *(code **)(*local_100 + 8);
LAB_00b87108:
    (*pcVar16)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar16 = *(code **)(*local_100 + 10);
    goto LAB_00b87108;
  }
  if (local_d0 == local_b0) {
    ppuVar17 = (*local_b0)[4];
LAB_00b87138:
    (*(code *)ppuVar17)();
  }
  else if (local_b0 != (undefined ****)0x0) {
    ppuVar17 = (*local_b0)[5];
    goto LAB_00b87138;
  }
  uVar9 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar15 = *(long **)(param_1 + 0x280);
  uVar26 = *(undefined8 *)(param_1 + 0x250);
  if (plVar15 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x260) == plVar15) {
    local_120[0] = &local_140;
    (**(code **)(*plVar15 + 0x18))(plVar15,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar15 + 0x10))(plVar15);
  }
  FUN_007291b0(&local_f0,uVar9,uVar26,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b871d8:
    (*pcVar16)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar16 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b871d8;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (undefined4)((ulong)local_f0 >> 0x20);
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (undefined ****)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (local_d0 == local_b0) {
    local_100 = local_120;
    (*(code *)(*local_b0)[3])();
  }
  else {
                    /* try { // try from 00b87214 to 00b8723f has its CatchHandler @ 00b87424 */
    local_100 = (uint **)(*(code *)(*local_b0)[2])();
  }
  uVar9 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (undefined ****)0x0) {
    local_80 = (long *)0x0;
  }
  else if (local_d0 == local_b0) {
    local_80 = local_a0;
    (*(code *)(*local_b0)[3])(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b87268 to 00b87293 has its CatchHandler @ 00b87420 */
    local_80 = (long *)(*(code *)(*local_b0)[2])();
  }
  FUN_007291b0(&local_190,uVar9,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar16 = *(code **)(*local_80 + 0x20);
LAB_00b872d0:
    (*pcVar16)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar16 = *(code **)(*local_80 + 0x28);
    goto LAB_00b872d0;
  }
  if (local_140 != local_190) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b87330 to 00b8733b has its CatchHandler @ 00b87438 */
      iVar10 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))((long *)(param_1 + 0x1e0),local_a0);
      pcVar18 = (char *)(*(long *)(param_1 + 0x290) + (long)iVar10 * 0x150 + 0x10);
      if (*pcVar18 != '\0') {
        *pcVar18 = '\0';
      }
                    /* try { // try from 00b8735c to 00b87397 has its CatchHandler @ 00b87440 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b8741c to 00b8741f has its CatchHandler @ 00b87430 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_194);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (uint)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190);
  }
  if (alStack_170 == local_150) {
    pcVar16 = *(code **)(*local_150 + 0x20);
LAB_00b873b0:
    (*pcVar16)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar16 = *(code **)(*local_150 + 0x28);
    goto LAB_00b873b0;
  }
  if (local_120 == local_100) {
    pcVar16 = *(code **)(*local_100 + 8);
LAB_00b873e0:
    (*pcVar16)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar16 = *(code **)(*local_100 + 10);
    goto LAB_00b873e0;
  }
  if (local_d0 == local_b0) {
    ppuVar17 = (*local_b0)[4];
  }
  else {
    if (local_b0 == (undefined ****)0x0) goto LAB_00b874e8;
    ppuVar17 = (*local_b0)[5];
  }
  (*(code *)ppuVar17)();
LAB_00b874e8:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b877d8  FUN_00b877d8  size=1460

void FUN_00b877d8(long param_1,long *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  ulong uVar12;
  long *plVar13;
  code *pcVar14;
  ulong uVar15;
  long *plVar16;
  uint *puVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  int iVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 *__ptr;
  undefined8 *puVar27;
  long *plVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined8 uVar31;
  uint local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  param_2[1] = *param_2;
  uVar9 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
  plVar13 = *(long **)(param_1 + 0x350);
  uVar26 = *(undefined8 *)(param_1 + 800);
  if (plVar13 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x330) == plVar13) {
    local_120[0] = &local_140;
    (**(code **)(*plVar13 + 0x18))(plVar13,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar13 + 0x10))(plVar13);
  }
  FUN_00901448(local_f0,uVar9,uVar26,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar14 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b878ac:
    (*pcVar14)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar14 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b878ac;
  }
  puVar11 = *(uint **)(param_1 + 0x2b8);
  puVar17 = *(uint **)(param_1 + 0x2c0);
  if (puVar11 == puVar17) {
    iVar10 = 0;
  }
  else {
    lVar19 = *(long *)(param_1 + 0x2d0);
    iVar6 = *(int *)(param_1 + 0x2e8);
    uVar22 = (ulong)((long)puVar17 + (-4 - (long)puVar11)) >> 2;
    uVar21 = *(long *)(param_1 + 0x2d8) - lVar19 >> 3;
    iVar10 = 0;
    if (uVar22 == 0) goto LAB_00b87980;
    uVar22 = uVar22 + 1;
    uVar25 = uVar22 & 0x7ffffffffffffffe;
    iVar24 = 0;
    puVar23 = puVar11 + uVar25;
    puVar11 = puVar11 + 1;
    uVar15 = uVar25;
    do {
      puVar1 = puVar11 + -1;
      uVar5 = *puVar11;
      puVar11 = puVar11 + 2;
      iVar3 = iVar6;
      if (uVar21 != *puVar1 + 1) {
        iVar3 = 0;
      }
      uVar12 = ~*(ulong *)(lVar19 + (ulong)*puVar1 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar12
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar12)
                                                                             )))))));
      uVar12 = ~*(ulong *)(lVar19 + (ulong)uVar5 * 8);
      uVar29 = NEON_uaddlv(uVar26,1);
      uVar31 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar12
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar12)
                                                                             )))))));
      uVar30 = NEON_uaddlv(uVar31,1);
      iVar4 = iVar6;
      if (uVar21 != uVar5 + 1) {
        iVar4 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar10 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar29) - iVar3) + iVar10;
      iVar24 = ((int)CONCAT62((int6)((ulong)uVar31 >> 0x10),uVar30) - iVar4) + iVar24;
    } while (uVar15 != 0);
    bVar8 = uVar22 == uVar25;
    while (iVar10 = iVar24 + iVar10, puVar11 = puVar23, !bVar8) {
LAB_00b87980:
      puVar23 = puVar11 + 1;
      iVar24 = iVar6;
      if (uVar21 != *puVar11 + 1) {
        iVar24 = 0;
      }
      uVar22 = ~*(ulong *)(lVar19 + (ulong)*puVar11 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar22 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar22
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar22)
                                                                             )))))));
      uVar29 = NEON_uaddlv(uVar26,1);
      iVar24 = (int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar29) - iVar24;
      bVar8 = puVar17 == puVar23;
    }
  }
  __ptr = (undefined8 *)*param_2;
  iVar10 = *(int *)(param_1 + 0x2ec) - iVar10;
  uVar22 = (ulong)iVar10;
  if ((ulong)(param_2[2] - (long)__ptr >> 3) < uVar22) {
    if (iVar10 < 0) {
                    /* try { // try from 00b87d7c to 00b87d87 has its CatchHandler @ 00b87d94 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar27 = (undefined8 *)param_2[1];
                    /* try { // try from 00b879e4 to 00b879e7 has its CatchHandler @ 00b87d94 */
    lVar19 = FUN_0068b3fc(uVar22 << 3);
    puVar2 = (undefined8 *)(lVar19 + ((long)puVar27 - (long)__ptr));
    lVar19 = lVar19 + uVar22 * 8;
    puVar20 = puVar2;
    if ((long)puVar27 - (long)__ptr == 0) {
      *param_2 = (long)puVar2;
      param_2[1] = (long)puVar2;
      param_2[2] = lVar19;
    }
    else {
      do {
        puVar27 = puVar27 + -1;
        puVar20 = puVar20 + -1;
        *puVar20 = *puVar27;
        *puVar27 = 0xffffffffffffffff;
      } while (__ptr != puVar27);
      __ptr = (undefined8 *)*param_2;
      *param_2 = (long)puVar20;
      param_2[1] = (long)puVar2;
      param_2[2] = lVar19;
    }
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00b87a64 to 00b87a8f has its CatchHandler @ 00b87d90 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar9 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b87ab8 to 00b87ae3 has its CatchHandler @ 00b87d8c */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_00901448(local_190,uVar9,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar14 = *(code **)(*local_80 + 0x20);
LAB_00b87b20:
    (*pcVar14)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar14 = *(code **)(*local_80 + 0x28);
    goto LAB_00b87b20;
  }
  if (local_140 != local_190[0]) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b87b94 to 00b87b9f has its CatchHandler @ 00b87da8 */
      iVar10 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))((long *)(param_1 + 0x2b0),local_a0);
      if (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0 + 0x90) == 1) {
        plVar13 = (long *)param_2[1];
        if (plVar13 == (long *)param_2[2]) {
          plVar28 = (long *)*param_2;
          uVar21 = (long)plVar13 - (long)plVar28 >> 3;
          uVar22 = uVar21 + 1;
          if (uVar22 >> 0x3d != 0) {
                    /* try { // try from 00b87d68 to 00b87d7b has its CatchHandler @ 00b87da0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_2);
          }
          uVar15 = (long)plVar13 - (long)plVar28 >> 2;
          if (uVar22 <= uVar15) {
            uVar22 = uVar15;
          }
          if (0xffffffffffffffe < uVar21) {
            uVar22 = 0x1fffffffffffffff;
          }
          if (uVar22 == 0) {
            lVar19 = 0;
          }
          else {
            if (uVar22 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00b87c14 to 00b87c17 has its CatchHandler @ 00b87d9c */
            lVar19 = FUN_0068b3fc(uVar22 << 3);
          }
          plVar18 = (long *)(lVar19 + uVar21 * 8);
          plVar16 = plVar18 + 1;
          *plVar18 = local_a0[0];
          if (plVar13 != plVar28) {
            do {
              plVar13 = plVar13 + -1;
              plVar18 = plVar18 + -1;
              *plVar18 = *plVar13;
              *plVar13 = -1;
            } while (plVar28 != plVar13);
            plVar13 = (long *)*param_2;
          }
          *param_2 = (long)plVar18;
          param_2[1] = (long)plVar16;
          param_2[2] = lVar19 + uVar22 * 8;
          if (plVar13 != (long *)0x0) {
            free(plVar13);
          }
        }
        else {
          *plVar13 = local_a0[0];
          param_2[1] = (long)(plVar13 + 1);
        }
      }
                    /* try { // try from 00b87c74 to 00b87caf has its CatchHandler @ 00b87dac */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b87d64 to 00b87d67 has its CatchHandler @ 00b87da4 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_194);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar14 = *(code **)(*local_150 + 0x20);
LAB_00b87cbc:
    (*pcVar14)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar14 = *(code **)(*local_150 + 0x28);
    goto LAB_00b87cbc;
  }
  if (local_120 == local_100) {
    pcVar14 = *(code **)(*local_100 + 8);
LAB_00b87cec:
    (*pcVar14)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar14 = *(code **)(*local_100 + 10);
    goto LAB_00b87cec;
  }
  if (alStack_d0 == local_b0) {
    pcVar14 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00b87d20;
    pcVar14 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar14)();
LAB_00b87d20:
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b87e48  FUN_00b87e48  size=1004

void FUN_00b87e48(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *__ptr;
  undefined8 *puVar12;
  ulong uVar13;
  uint local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  param_2[1] = *param_2;
  uVar5 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
  plVar7 = *(long **)(param_1 + 0x350);
  uVar11 = *(undefined8 *)(param_1 + 800);
  if (plVar7 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x330) == plVar7) {
    local_120[0] = &local_140;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar7 + 0x10))(plVar7);
  }
  FUN_00901448(local_f0,uVar5,uVar11,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar8 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b87f20:
    (*pcVar8)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar8 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b87f20;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00b87f5c to 00b87f87 has its CatchHandler @ 00b88238 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar5 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b87fb0 to 00b87fdb has its CatchHandler @ 00b88234 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_00901448(local_190,uVar5,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar8 = *(code **)(*local_80 + 0x20);
LAB_00b88018:
    (*pcVar8)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar8 = *(code **)(*local_80 + 0x28);
    goto LAB_00b88018;
  }
  if (local_140 != local_190[0]) {
    do {
      uVar4 = local_138;
      uVar5 = uStack_13c;
      __ptr = (undefined8 *)param_2[1];
      if (__ptr == (undefined8 *)param_2[2]) {
        puVar12 = (undefined8 *)*param_2;
        uVar13 = (long)__ptr - (long)puVar12 >> 3;
        uVar1 = uVar13 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00b8821c to 00b8822f has its CatchHandler @ 00b88244 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_2);
        }
        uVar9 = (long)__ptr - (long)puVar12 >> 2;
        if (uVar1 <= uVar9) {
          uVar1 = uVar9;
        }
        if (0xffffffffffffffe < uVar13) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar6 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00b880d8 to 00b880db has its CatchHandler @ 00b8823c */
          lVar6 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar2 = (undefined8 *)(lVar6 + uVar13 * 8);
        *(undefined4 *)puVar2 = uVar5;
        *(undefined4 *)((long)puVar2 + 4) = uVar4;
        puVar10 = puVar2;
        if (__ptr != puVar12) {
          do {
            __ptr = __ptr + -1;
            puVar10 = puVar10 + -1;
            *puVar10 = *__ptr;
            *__ptr = 0xffffffffffffffff;
          } while (puVar12 != __ptr);
          __ptr = (undefined8 *)*param_2;
        }
        *param_2 = (long)puVar10;
        param_2[1] = (long)(puVar2 + 1);
        param_2[2] = lVar6 + uVar1 * 8;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
      }
      else {
        *(undefined4 *)__ptr = uStack_13c;
        *(undefined4 *)((long)__ptr + 4) = local_138;
        param_2[1] = (long)(__ptr + 1);
      }
                    /* try { // try from 00b88138 to 00b88177 has its CatchHandler @ 00b88248 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b88218 to 00b8821b has its CatchHandler @ 00b88240 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_194);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar8 = *(code **)(*local_150 + 0x20);
LAB_00b88184:
    (*pcVar8)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar8 = *(code **)(*local_150 + 0x28);
    goto LAB_00b88184;
  }
  if (local_120 == local_100) {
    pcVar8 = *(code **)(*local_100 + 8);
LAB_00b881b4:
    (*pcVar8)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar8 = *(code **)(*local_100 + 10);
    goto LAB_00b881b4;
  }
  if (alStack_d0 == local_b0) {
    pcVar8 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00b881e8;
    pcVar8 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar8)();
LAB_00b881e8:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b882e4  FUN_00b882e4  size=440

void FUN_00b882e4(long *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  
  iVar2 = (**(code **)(*param_1 + 0x30))();
  lVar4 = param_1[0x14];
  pcVar5 = (char *)(lVar4 + (long)iVar2 * 0xd0 + 0x20);
  if (*pcVar5 != '\0') {
    *pcVar5 = '\0';
    lVar4 = param_1[0x14];
  }
  if (*(int *)(lVar4 + (long)iVar2 * 0xd0 + 0x80) != -1) {
    iVar3 = (**(code **)(param_1[0x3c] + 0x30))(param_1 + 0x3c);
    if (*(char *)(param_1[0x52] + (long)iVar3 * 0x150 + 0x10) != '\0') {
      lVar6 = param_1[0x52] + (long)iVar3 * 0x150;
      lVar4 = param_1[0x14] + (long)iVar2 * 0xd0;
      fVar8 = *(float *)(lVar6 + 0x2c);
      fVar7 = *(float *)(lVar6 + 0x20);
      fVar10 = (float)*(undefined8 *)(lVar6 + 0x24);
      fVar12 = (float)((ulong)*(undefined8 *)(lVar6 + 0x24) >> 0x20);
      fVar14 = *(float *)(lVar4 + 0x68);
      fVar15 = *(float *)(lVar4 + 0x6c);
      fVar20 = *(float *)(lVar4 + 0x78);
      fVar9 = (float)*(undefined8 *)(lVar4 + 0x60);
      fVar11 = (float)((ulong)*(undefined8 *)(lVar4 + 0x60) >> 0x20);
      dVar25 = (double)CONCAT44(fVar11 * fVar8 + fVar10 * fVar15 + fVar12 * fVar9,
                                fVar9 * fVar8 + fVar7 * fVar15 + fVar10 * fVar14) -
               (double)CONCAT44(fVar7 * fVar14,fVar11 * fVar12);
      fVar22 = (float)((ulong)*(undefined8 *)(lVar4 + 0x70) >> 0x20);
      fVar21 = (float)*(undefined8 *)(lVar4 + 0x70);
      fVar16 = fVar7 * fVar22 - fVar10 * fVar21;
      dVar19 = (double)CONCAT44(fVar12 * fVar21,fVar10 * fVar20) -
               (double)CONCAT44(fVar7 * fVar20,fVar12 * fVar22);
      fVar23 = ((fVar8 * fVar15 - fVar7 * fVar9) - fVar10 * fVar11) - fVar14 * fVar12;
      fVar15 = (fVar8 * fVar14 + fVar15 * fVar12 + fVar7 * fVar11) - fVar9 * fVar10;
      fVar16 = fVar16 + fVar16;
      fVar17 = SUB84(dVar19,0);
      fVar17 = fVar17 + fVar17;
      fVar18 = (float)((ulong)dVar19 >> 0x20);
      fVar18 = fVar18 + fVar18;
      fVar9 = *(float *)(lVar6 + 0x38);
      fVar24 = SUB84(dVar25,0);
      fVar11 = fVar24 * fVar24;
      fVar26 = (float)((ulong)dVar25 >> 0x20);
      fVar14 = fVar26 * fVar26;
      dVar19 = (double)CONCAT44(fVar12 * fVar17,fVar10 * fVar16) -
               (double)CONCAT44(fVar7 * fVar16,fVar12 * fVar18);
      auVar13._4_4_ = fVar14;
      auVar13._0_4_ = fVar11;
      auVar13._8_4_ = fVar15 * fVar15;
      auVar13._12_4_ = fVar23 * fVar23;
      auVar1._4_4_ = fVar14;
      auVar1._0_4_ = fVar11;
      auVar1._8_4_ = fVar15 * fVar15;
      auVar1._12_4_ = fVar23 * fVar23;
      auVar13 = NEON_ext(auVar13,auVar1,8,1);
      fVar11 = SQRT(fVar11 + fVar14 + auVar13._0_4_ + auVar13._4_4_);
      *(ulong *)(lVar4 + 0x40) =
           CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x30) >> 0x20) +
                    fVar22 + fVar18 * fVar8 + (float)((ulong)dVar19 >> 0x20),
                    (float)*(undefined8 *)(lVar6 + 0x30) + fVar21 + fVar17 * fVar8 + SUB84(dVar19,0)
                   );
      *(ulong *)(lVar4 + 0x38) = CONCAT44(fVar23 / fVar11,fVar15 / fVar11);
      *(ulong *)(lVar4 + 0x30) = CONCAT44(fVar26 / fVar11,fVar24 / fVar11);
      *(float *)(lVar4 + 0x48) =
           fVar9 + (fVar7 * fVar18 - fVar10 * fVar17) + fVar8 + fVar16 * fVar20;
      if (*(char *)(lVar4 + 0x20) == '\0') {
        *(char *)(lVar4 + 0x20) = '\x01';
        return;
      }
    }
  }
  return;
}


// ==== 00b8849c  FUN_00b8849c  size=48

long FUN_00b8849c(long param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0);
  return (long)*(int *)(*(long *)(param_1 + 0x668) + (long)iVar1 * 0xb0 + 0x9c);
}


// ==== 00b884cc  FUN_00b884cc  size=48

long FUN_00b884cc(long param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(param_1 + 0x2b0);
  return (long)*(int *)(*(long *)(param_1 + 0x360) + (long)iVar1 * 0xc0 + 0x44);
}


// ==== 00b884fc  FUN_00b884fc  size=144

void FUN_00b884fc(undefined8 *param_1,long param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*param_3 != -1) {
    plVar1 = (long *)(param_2 + 0x2b0);
    iVar2 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(plVar1);
    if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0 + 0x80) != -1) {
      iVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,param_3);
      uVar3 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar2 * 0xc0 + 0x80);
      goto LAB_00b88578;
    }
  }
  uVar3 = 0xffffffffffffffff;
LAB_00b88578:
  *param_1 = uVar3;
  return;
}


// ==== 00b8858c  FUN_00b8858c  size=2120

void FUN_00b8858c(long param_1,uint *param_2,undefined8 param_3)

{
  long *plVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  long lVar21;
  long lVar22;
  uint *puVar23;
  uint *puVar24;
  int *piVar25;
  int *piVar26;
  long lVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  double dVar52;
  float fVar54;
  undefined1 auVar53 [16];
  double dVar55;
  float fVar56;
  float fVar57;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  float local_d8;
  undefined1 local_c8 [16];
  int local_b8 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  float local_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  float local_78;
  uint local_68;
  uint uStack_64;
  
  lVar27 = param_1 + 0x5f0;
  iVar18 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(lVar27,param_3);
  lVar21 = *(long *)(param_1 + 0x668) + (long)iVar18 * 0xb0;
  puVar24 = (uint *)(lVar21 + 0x84);
  local_68 = *puVar24;
  piVar25 = (int *)(ulong)local_68;
  uStack_64 = *(uint *)(lVar21 + 0x88);
  uVar17 = *(undefined8 *)puVar24;
  piVar26 = (int *)(ulong)uStack_64;
  FUN_00cbc6e8(param_1,param_2,param_3);
  iVar18 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,param_2);
  lVar21 = *(long *)(param_1 + 0x290) + (long)iVar18 * 0x150 + 0xa4;
  iVar18 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(lVar27,lVar21);
  local_b0 = *(undefined8 *)param_2;
  pcVar20 = (char *)FUN_00cb7fe8(param_1,&local_b0);
  if (*pcVar20 == '\0') {
    FUN_0191138c(&local_90,"Attempted to access the value of an uninitialized optional object.");
    local_90 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b88d7c to 00b88d83 has its CatchHandler @ 00b88dd8 */
    FUN_006be334(&local_90);
LAB_00b88d84:
    FUN_0191138c(&local_90,"Attempted to access the value of an uninitialized optional object.");
    local_90 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b88da4 to 00b88dab has its CatchHandler @ 00b88dd4 */
    FUN_006be334(&local_90);
  }
  else {
    uVar39 = *(undefined8 *)(pcVar20 + 0x24);
    fVar34 = -(float)*(undefined8 *)(pcVar20 + 0x10);
    fVar35 = -(float)((ulong)*(undefined8 *)(pcVar20 + 0x10) >> 0x20);
    fVar28 = -*(float *)(pcVar20 + 0x18);
    fVar36 = *(float *)(pcVar20 + 0x1c);
    fVar29 = *(float *)(pcVar20 + 0x20);
    local_f0 = uVar17;
    pcVar20 = (char *)FUN_00cb7fe8(param_1,&local_f0);
    if (*pcVar20 == '\0') goto LAB_00b88d84;
    fVar41 = *(float *)(pcVar20 + 0x18);
    fVar37 = *(float *)(pcVar20 + 0x1c);
    fVar44 = *(float *)(pcVar20 + 0x28);
    fVar30 = fVar34 * fVar34;
    fVar32 = fVar35 * fVar35;
    auVar48._4_4_ = fVar32;
    auVar48._0_4_ = fVar30;
    auVar48._8_4_ = fVar28 * fVar28;
    auVar48._12_4_ = fVar36 * fVar36;
    auVar53._4_4_ = fVar32;
    auVar53._0_4_ = fVar30;
    auVar53._8_4_ = fVar28 * fVar28;
    auVar53._12_4_ = fVar36 * fVar36;
    auVar48 = NEON_ext(auVar48,auVar53,8,1);
    fVar30 = SQRT(fVar30 + fVar32 + auVar48._0_4_ + auVar48._4_4_);
    fVar34 = fVar34 / fVar30;
    fVar35 = fVar35 / fVar30;
    fVar28 = fVar28 / fVar30;
    fVar36 = fVar36 / fVar30;
    fVar42 = (float)*(undefined8 *)(pcVar20 + 0x10);
    fVar54 = (float)((ulong)*(undefined8 *)(pcVar20 + 0x10) >> 0x20);
    fVar56 = ((fVar36 * fVar37 - fVar34 * fVar42) - fVar35 * fVar54) - fVar41 * fVar28;
    auVar13._4_4_ = fVar35;
    auVar13._0_4_ = fVar34;
    auVar13._8_4_ = fVar28;
    auVar13._12_4_ = fVar36;
    auVar14._4_4_ = fVar35;
    auVar14._0_4_ = fVar34;
    auVar14._8_4_ = fVar28;
    auVar14._12_4_ = fVar36;
    auVar48 = NEON_ext(auVar13,auVar14,4,1);
    fVar32 = (float)*(undefined8 *)(pcVar20 + 0x20);
    fVar46 = (float)((ulong)*(undefined8 *)(pcVar20 + 0x20) >> 0x20);
    fVar38 = auVar48._0_4_;
    fVar40 = auVar48._4_4_;
    auVar15._4_4_ = fVar35;
    auVar15._0_4_ = fVar34;
    auVar15._8_4_ = fVar28;
    auVar15._12_4_ = fVar36;
    auVar16._4_4_ = fVar35;
    auVar16._0_4_ = fVar34;
    auVar16._8_4_ = fVar28;
    auVar16._12_4_ = fVar36;
    auVar48 = NEON_ext(auVar15,auVar16,8,1);
    fVar47 = auVar48._0_4_;
    dVar52 = (double)CONCAT44(fVar40 * fVar32,fVar38 * fVar44) -
             (double)CONCAT44(fVar34 * fVar44,fVar47 * fVar46);
    dVar55 = (double)CONCAT44(fVar54 * fVar36 + fVar35 * fVar37 + fVar40 * fVar42,
                              fVar42 * fVar36 + fVar34 * fVar37 + fVar38 * fVar41) -
             (double)CONCAT44(fVar34 * fVar41,fVar47 * fVar54);
    fVar43 = SUB84(dVar55,0);
    fVar45 = (float)((ulong)dVar55 >> 0x20);
    fVar57 = (float)((ulong)uVar39 >> 0x20);
    fVar50 = fVar34 * fVar46 - fVar35 * fVar32;
    fVar51 = SUB84(dVar52,0);
    fVar30 = (float)((ulong)dVar52 >> 0x20);
    fVar51 = fVar51 + fVar51;
    fVar30 = fVar30 + fVar30;
    fVar42 = (fVar28 + fVar37 * fVar36 * fVar41 + fVar34 * fVar54) - fVar35 * fVar42;
    fVar41 = (float)uVar39;
    fVar50 = fVar50 + fVar50;
    dVar55 = (double)CONCAT44(fVar57 * fVar34,fVar41 * fVar47) -
             (double)CONCAT44(fVar29 * fVar40,fVar57 * fVar38);
    fVar37 = fVar29 * fVar35 - fVar41 * fVar34;
    fVar28 = SUB84(dVar55,0);
    fVar28 = fVar28 + fVar28;
    fVar54 = (float)((ulong)dVar55 >> 0x20);
    fVar54 = fVar54 + fVar54;
    fVar37 = fVar37 + fVar37;
    dVar55 = (double)CONCAT44(fVar40 * fVar51,fVar38 * fVar50) -
             (double)CONCAT44(fVar34 * fVar50,fVar47 * fVar30);
    dVar52 = (double)CONCAT44(fVar40 * fVar28,fVar38 * fVar37) -
             (double)CONCAT44(fVar34 * fVar37,fVar47 * fVar54);
    auVar49._0_4_ = fVar43 * fVar43;
    auVar49._4_4_ = fVar45 * fVar45;
    auVar49._8_4_ = fVar42 * fVar42;
    auVar49._12_4_ = fVar56 * fVar56;
    auVar48 = NEON_ext(auVar49,auVar49,8,1);
    local_78 = (fVar34 * fVar54 - fVar35 * fVar28) + (fVar36 * fVar37 - fVar57) +
               (fVar34 * fVar30 - fVar35 * fVar51) + fVar36 + fVar50 * fVar44;
    fVar32 = -fVar29 + fVar28 * fVar36 + SUB84(dVar52,0) +
             fVar32 + fVar51 * fVar36 + SUB84(dVar55,0);
    fVar30 = -fVar41 + fVar54 * fVar36 + (float)((ulong)dVar52 >> 0x20) +
             fVar46 + fVar30 * fVar36 + (float)((ulong)dVar55 >> 0x20);
    local_80 = CONCAT44(fVar30,fVar32);
    fVar28 = SQRT(auVar49._0_4_ + auVar49._4_4_ + auVar48._0_4_ + auVar48._4_4_);
    fVar56 = fVar56 / fVar28;
    fVar29 = -(fVar43 / fVar28);
    fVar35 = -(fVar45 / fVar28);
    fVar36 = -(fVar42 / fVar28);
    uStack_88 = CONCAT44(fVar56,fVar42 / fVar28);
    local_90 = (undefined *)CONCAT44(fVar45 / fVar28,fVar43 / fVar28);
    fVar28 = fVar29 * fVar29;
    fVar34 = fVar35 * fVar35;
    auVar3._4_4_ = fVar34;
    auVar3._0_4_ = fVar28;
    auVar3._8_4_ = fVar36 * fVar36;
    auVar3._12_4_ = fVar56 * fVar56;
    auVar4._4_4_ = fVar34;
    auVar4._0_4_ = fVar28;
    auVar4._8_4_ = fVar36 * fVar36;
    auVar4._12_4_ = fVar56 * fVar56;
    auVar48 = NEON_ext(auVar3,auVar4,8,1);
    fVar28 = SQRT(fVar28 + fVar34 + auVar48._0_4_ + auVar48._4_4_);
    fVar29 = fVar29 / fVar28;
    fVar35 = fVar35 / fVar28;
    fVar36 = fVar36 / fVar28;
    fVar56 = fVar56 / fVar28;
    auVar5._4_4_ = fVar35;
    auVar5._0_4_ = fVar29;
    auVar5._8_4_ = fVar36;
    auVar5._12_4_ = fVar56;
    auVar6._4_4_ = fVar35;
    auVar6._0_4_ = fVar29;
    auVar6._8_4_ = fVar36;
    auVar6._12_4_ = fVar56;
    auVar48 = NEON_ext(auVar5,auVar6,8,1);
    auVar7._4_4_ = fVar35;
    auVar7._0_4_ = fVar29;
    auVar7._8_4_ = fVar36;
    auVar7._12_4_ = fVar56;
    auVar8._4_4_ = fVar35;
    auVar8._0_4_ = fVar29;
    auVar8._8_4_ = fVar36;
    auVar8._12_4_ = fVar56;
    auVar53 = NEON_ext(auVar7,auVar8,4,1);
    fVar28 = fVar32 * fVar35 - fVar30 * fVar29;
    fVar28 = fVar28 + fVar28;
    dVar55 = (double)CONCAT44(local_78 * fVar29,fVar30 * auVar48._0_4_) -
             (double)CONCAT44(fVar32 * auVar53._4_4_,local_78 * auVar53._0_4_);
    fVar34 = SUB84(dVar55,0);
    fVar43 = (float)((ulong)dVar55 >> 0x20);
    fVar34 = fVar34 + fVar34;
    fVar43 = fVar43 + fVar43;
    uStack_a8 = CONCAT44(fVar56,fVar36);
    local_b0 = CONCAT44(fVar35,fVar29);
    dVar55 = (double)CONCAT44(auVar53._4_4_ * fVar34,auVar53._0_4_ * fVar28) -
             (double)CONCAT44(fVar29 * fVar28,auVar48._0_4_ * fVar43);
    local_98 = (fVar29 * fVar43 - fVar35 * fVar34) + (fVar28 * fVar56 - local_78);
    local_a0 = CONCAT44(-fVar30 + fVar43 * fVar56 + (float)((ulong)dVar55 >> 0x20),
                        -fVar32 + fVar34 * fVar56 + SUB84(dVar55,0));
    lVar22 = *(long *)(param_1 + 0x668) + (long)iVar18 * 0xb0;
    *(uint *)(lVar22 + 0x84) = *param_2;
    *(uint *)(lVar22 + 0x88) = param_2[1];
    FUN_00cbc8a4(param_1,lVar21,&local_90);
    iVar18 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(lVar27,lVar21);
    piVar26 = (int *)(*(long *)(param_1 + 0x668) + (long)iVar18 * 0xb0 + 0x90);
    piVar25 = (int *)PTR_DAT_0199ada8;
    if ((*PTR_DAT_0199adb0 & 1) != 0) goto LAB_00b88914;
  }
  iVar18 = FUN_0192134c(PTR_DAT_0199adb0);
  if (iVar18 != 0) {
    *piVar25 = -1;
    FUN_01921464(PTR_DAT_0199adb0);
  }
LAB_00b88914:
  local_b8[0] = *piVar26;
  if (local_b8[0] != *piVar25) {
    plVar1 = (long *)(param_1 + 0x3f0);
    do {
      iVar18 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))((long *)(param_1 + 0x6f0),local_b8);
      lVar27 = (long)iVar18;
      if (*(int *)(*(long *)(param_1 + 0x790) + lVar27 * 0x40 + 0x34) == -1) {
LAB_00b889f8:
        puVar24 = &local_68;
        puVar23 = (uint *)((ulong)&local_68 | 4);
      }
      else {
        FUN_00cbbc50(param_1);
        lVar21 = *(long *)(param_1 + 0x790) + lVar27 * 0x40;
        if (*(int *)(lVar21 + 0x34) == -1) goto LAB_00b889f8;
        iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar21 + 0x34);
        lVar21 = *(long *)(param_1 + 0x460) + (long)iVar18 * 0x120;
        puVar24 = (uint *)(lVar21 + 0x30);
        puVar23 = (uint *)(lVar21 + 0x34);
      }
      piVar2 = (int *)(*(long *)(param_1 + 0x790) + lVar27 * 0x40 + 0x34);
      if ((*puVar24 == *param_2) && (*puVar23 == param_2[1])) {
        piVar2[0] = -1;
        piVar2[1] = -1;
      }
      else {
        if (*piVar2 == -1) {
          FUN_00cb8d1c(&local_f0,param_1,param_2,&local_68,&local_b0);
          uVar31 = (undefined4)local_f0;
          uVar33 = (undefined4)((ulong)local_f0 >> 0x20);
        }
        else {
          if (*puVar24 == 0xffffffff) {
            iVar18 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(plVar1);
            lVar22 = *(long *)(param_1 + 0x460);
            iVar19 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))
                               (plVar1,*(long *)(param_1 + 0x790) + lVar27 * 0x40 + 0x34);
            fVar29 = (float)local_b0;
            fVar34 = (float)((ulong)local_b0 >> 0x20);
            lVar21 = *(long *)(param_1 + 0x460) + (long)iVar19 * 0x120;
            fVar56 = *(float *)(lVar21 + 0x10);
            fVar42 = *(float *)(lVar21 + 0x1c);
            fVar28 = (float)*(undefined8 *)(lVar21 + 0x14);
            fVar43 = (float)((ulong)*(undefined8 *)(lVar21 + 0x14) >> 0x20);
            dVar52 = (double)CONCAT44(fVar34 * fVar42 + fVar28 * uStack_a8._4_4_ + fVar43 * fVar29,
                                      fVar29 * fVar42 + fVar56 * uStack_a8._4_4_ +
                                      fVar28 * (float)uStack_a8) -
                     (double)CONCAT44(fVar56 * (float)uStack_a8,fVar34 * fVar43);
            fVar32 = (float)((ulong)local_a0 >> 0x20);
            fVar30 = (float)local_a0;
            fVar35 = fVar56 * fVar32 - fVar28 * fVar30;
            dVar55 = (double)CONCAT44(fVar43 * fVar30,fVar28 * local_98) -
                     (double)CONCAT44(fVar56 * local_98,fVar43 * fVar32);
            fVar54 = ((fVar42 * uStack_a8._4_4_ - fVar56 * fVar29) - fVar28 * fVar34) -
                     (float)uStack_a8 * fVar43;
            fVar29 = (fVar42 * (float)uStack_a8 + uStack_a8._4_4_ * fVar43 + fVar56 * fVar34) -
                     fVar29 * fVar28;
            fVar35 = fVar35 + fVar35;
            fVar34 = SUB84(dVar55,0);
            fVar34 = fVar34 + fVar34;
            fVar36 = (float)((ulong)dVar55 >> 0x20);
            fVar36 = fVar36 + fVar36;
            dVar55 = (double)CONCAT44(fVar43 * fVar34,fVar28 * fVar35) -
                     (double)CONCAT44(fVar56 * fVar35,fVar43 * fVar36);
            fVar37 = SUB84(dVar52,0);
            fVar43 = fVar37 * fVar37;
            fVar38 = (float)((ulong)dVar52 >> 0x20);
            fVar45 = fVar38 * fVar38;
            auVar11._4_4_ = fVar45;
            auVar11._0_4_ = fVar43;
            auVar11._8_4_ = fVar29 * fVar29;
            auVar11._12_4_ = fVar54 * fVar54;
            auVar12._4_4_ = fVar45;
            auVar12._0_4_ = fVar43;
            auVar12._8_4_ = fVar29 * fVar29;
            auVar12._12_4_ = fVar54 * fVar54;
            auVar48 = NEON_ext(auVar11,auVar12,8,1);
            fVar43 = SQRT(fVar43 + fVar45 + auVar48._0_4_ + auVar48._4_4_);
            uStack_e8 = CONCAT44(fVar54 / fVar43,fVar29 / fVar43);
            local_f0 = CONCAT44(fVar38 / fVar43,fVar37 / fVar43);
            local_e0 = CONCAT44((float)((ulong)*(undefined8 *)(lVar21 + 0x20) >> 0x20) +
                                fVar32 + fVar36 * fVar42 + (float)((ulong)dVar55 >> 0x20),
                                (float)*(undefined8 *)(lVar21 + 0x20) +
                                fVar30 + fVar34 * fVar42 + SUB84(dVar55,0));
            local_d8 = *(float *)(lVar21 + 0x28) +
                       (fVar56 * fVar36 - fVar28 * fVar34) + fVar42 + fVar35 * local_98;
            FUN_00cb8f48(local_c8,param_1,param_2,lVar22 + (long)iVar18 * 0x120,&local_f0);
          }
          else {
            iVar18 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(plVar1);
            lVar21 = *(long *)(param_1 + 0x460);
            iVar19 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))
                               (plVar1,*(long *)(param_1 + 0x790) + lVar27 * 0x40 + 0x34);
            fVar29 = (float)local_b0;
            fVar34 = (float)((ulong)local_b0 >> 0x20);
            lVar22 = *(long *)(param_1 + 0x460) + (long)iVar19 * 0x120;
            fVar56 = *(float *)(lVar22 + 0x10);
            fVar42 = *(float *)(lVar22 + 0x1c);
            fVar28 = (float)*(undefined8 *)(lVar22 + 0x14);
            fVar43 = (float)((ulong)*(undefined8 *)(lVar22 + 0x14) >> 0x20);
            dVar52 = (double)CONCAT44(fVar34 * fVar42 + fVar28 * uStack_a8._4_4_ + fVar43 * fVar29,
                                      fVar29 * fVar42 + fVar56 * uStack_a8._4_4_ +
                                      fVar28 * (float)uStack_a8) -
                     (double)CONCAT44(fVar56 * (float)uStack_a8,fVar34 * fVar43);
            fVar32 = (float)((ulong)local_a0 >> 0x20);
            fVar30 = (float)local_a0;
            fVar35 = fVar56 * fVar32 - fVar28 * fVar30;
            dVar55 = (double)CONCAT44(fVar43 * fVar30,fVar28 * local_98) -
                     (double)CONCAT44(fVar56 * local_98,fVar43 * fVar32);
            fVar54 = ((fVar42 * uStack_a8._4_4_ - fVar56 * fVar29) - fVar28 * fVar34) -
                     (float)uStack_a8 * fVar43;
            fVar29 = (fVar42 * (float)uStack_a8 + uStack_a8._4_4_ * fVar43 + fVar56 * fVar34) -
                     fVar29 * fVar28;
            fVar35 = fVar35 + fVar35;
            fVar34 = SUB84(dVar55,0);
            fVar34 = fVar34 + fVar34;
            fVar36 = (float)((ulong)dVar55 >> 0x20);
            fVar36 = fVar36 + fVar36;
            dVar55 = (double)CONCAT44(fVar43 * fVar34,fVar28 * fVar35) -
                     (double)CONCAT44(fVar56 * fVar35,fVar43 * fVar36);
            fVar37 = SUB84(dVar52,0);
            fVar43 = fVar37 * fVar37;
            fVar38 = (float)((ulong)dVar52 >> 0x20);
            fVar45 = fVar38 * fVar38;
            auVar9._4_4_ = fVar45;
            auVar9._0_4_ = fVar43;
            auVar9._8_4_ = fVar29 * fVar29;
            auVar9._12_4_ = fVar54 * fVar54;
            auVar10._4_4_ = fVar45;
            auVar10._0_4_ = fVar43;
            auVar10._8_4_ = fVar29 * fVar29;
            auVar10._12_4_ = fVar54 * fVar54;
            auVar48 = NEON_ext(auVar9,auVar10,8,1);
            fVar43 = SQRT(fVar43 + fVar45 + auVar48._0_4_ + auVar48._4_4_);
            uStack_e8 = CONCAT44(fVar54 / fVar43,fVar29 / fVar43);
            local_f0 = CONCAT44(fVar38 / fVar43,fVar37 / fVar43);
            local_e0 = CONCAT44((float)((ulong)*(undefined8 *)(lVar22 + 0x20) >> 0x20) +
                                fVar32 + fVar36 * fVar42 + (float)((ulong)dVar55 >> 0x20),
                                (float)*(undefined8 *)(lVar22 + 0x20) +
                                fVar30 + fVar34 * fVar42 + SUB84(dVar55,0));
            local_d8 = *(float *)(lVar22 + 0x28) +
                       (fVar56 * fVar36 - fVar28 * fVar34) + fVar42 + fVar35 * local_98;
            FUN_00cb8d1c(local_c8,param_1,param_2,lVar21 + (long)iVar18 * 0x120 + 0x30,&local_f0);
          }
          uVar31 = (undefined4)local_c8._0_8_;
          uVar33 = SUB84(local_c8._0_8_,4);
        }
        *(ulong *)(*(long *)(param_1 + 0x790) + lVar27 * 0x40 + 0x34) = CONCAT44(uVar33,uVar31);
        FUN_00cb8780(param_1,*(long *)(param_1 + 0x790) + lVar27 * 0x40 + 0x34);
      }
      piVar26 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar26 * 4);
      local_b8[0] = *piVar26;
    } while (local_b8[0] != *piVar25);
  }
  return;
}


// ==== 00b88dec  FUN_00b88dec  size=1608

undefined4
FUN_00b88dec(long param_1,uint *param_2,int *param_3,undefined1 param_4,undefined1 param_5)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined2 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int iVar14;
  char *pcVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  float fVar23;
  char cVar24;
  char cVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar40;
  double dVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  double dVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined8 local_98;
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  float local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  lVar17 = param_1 + 0x5f0;
  iVar14 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(lVar17);
  lVar19 = *(long *)(param_1 + 0x668);
  lVar22 = (long)iVar14;
  iVar14 = *(int *)(lVar19 + (long)iVar14 * 0xb0 + 0x84);
  if (*param_3 == iVar14) {
    iVar16 = param_3[1];
    iVar18 = *(int *)(lVar19 + lVar22 * 0xb0 + 0x88);
    if (iVar16 == iVar18) {
      iVar14 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(lVar17,param_2);
      lVar17 = *(long *)(param_1 + 0x6f8);
      if (lVar17 != *(long *)(param_1 + 0x700)) {
        uVar5 = *(uint *)(*(long *)(param_1 + 0x700) + -4);
        lVar22 = *(long *)(param_1 + 0x708);
        lVar19 = *(long *)(param_1 + 0x668);
        uVar21 = *(ulong *)(*(long *)(param_1 + 0x710) + (ulong)uVar5 * 8);
        uVar20 = ~uVar21;
        uVar20 = (uVar20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar20 & 0x5555555555555555) << 1;
        uVar20 = (uVar20 & 0xcccccccccccccccc) >> 2 | (uVar20 & 0x3333333333333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00ff00ff00) >> 8 | (uVar20 & 0xff00ff00ff00ff) << 8;
        uVar20 = (uVar20 & 0xffff0000ffff0000) >> 0x10 | (uVar20 & 0xffff0000ffff) << 0x10;
        uVar20 = LZCOUNT(uVar20 >> 0x20 | uVar20 << 0x20);
        uVar21 = 1L << (uVar20 & 0x3f) | uVar21;
        cVar24 = POPCOUNT((char)(uVar21 >> 0x10));
        cVar25 = POPCOUNT((char)(uVar21 >> 0x18));
        iVar16 = 0x40 - *(int *)(param_1 + 0x728);
        uVar11 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar21 >> 0x38)),
                                      CONCAT16(POPCOUNT((char)(uVar21 >> 0x30)),
                                               CONCAT15(POPCOUNT((char)(uVar21 >> 0x28)),
                                                        CONCAT14(POPCOUNT((char)(uVar21 >> 0x20)),
                                                                 CONCAT13(cVar25,CONCAT12(cVar24,
                                                  CONCAT11(POPCOUNT((char)(uVar21 >> 8)),
                                                           POPCOUNT((char)uVar21)))))))),1);
        *(ulong *)(*(long *)(param_1 + 0x710) + (ulong)uVar5 * 8) = uVar21;
        if ((ulong)(uVar5 + 1) != lVar22 - lVar17 >> 2) {
          iVar16 = 0x40;
        }
        puVar1 = (uint *)(lVar19 + (long)iVar14 * 0xb0 + 0x90);
        if (iVar16 == CONCAT13(cVar25,CONCAT12(cVar24,uVar11))) {
          *(long *)(param_1 + 0x700) = *(long *)(param_1 + 0x700) + -4;
        }
        uVar5 = (int)uVar20 + uVar5 * 0x40;
        uVar20 = (ulong)uVar5;
        uVar3 = *param_2;
        lVar17 = *(long *)(param_1 + 0x790) + uVar20 * 0x40;
        *(undefined8 *)(lVar17 + 0x34) = 0xffffffffffffffff;
        *(undefined1 *)(lVar17 + 0x3c) = param_4;
        *(undefined1 *)(lVar17 + 0x3d) = param_5;
        *(uint *)(lVar17 + 0x30) = *(uint *)(lVar17 + 0x30) & 0x80000000 | uVar3 & 0x7fffffff;
        *(undefined8 *)(*(long *)(param_1 + 0x7a8) + uVar20 * 8) = 0xffffffffffffffff;
        *(undefined4 *)(*(long *)(param_1 + 0x730) + uVar20 * 4) = 0xffffffff;
        *(uint *)(*(long *)(param_1 + 0x730) + (long)(int)uVar5 * 4) = *puVar1;
        *puVar1 = uVar5;
        lVar17 = *(long *)(param_1 + 0x668) + (long)iVar14 * 0xb0;
        *(int *)(lVar17 + 0x9c) = *(int *)(lVar17 + 0x9c) + 1;
        return *(undefined4 *)(*(long *)(param_1 + 0x668) + (long)iVar14 * 0xb0 + 0x90);
      }
      goto LAB_00b893ac;
    }
  }
  else {
    iVar18 = *(int *)(lVar19 + lVar22 * 0xb0 + 0x88);
    iVar16 = param_3[1];
  }
  local_90._4_4_ = iVar16;
  local_90._0_4_ = *param_3;
  local_80 = (undefined *)CONCAT44(iVar18,iVar14);
  FUN_00cb8aec(&local_60,param_1,&local_80,local_90);
  if ((int)local_60 == -1) {
    local_90._0_8_ = *(undefined8 *)param_3;
    pcVar15 = (char *)FUN_00cb7fe8(param_1,local_90);
    if (*pcVar15 == '\0') {
      FUN_0191138c(&local_80,"Attempted to access the value of an uninitialized optional object.");
      local_80 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b893ec to 00b893f3 has its CatchHandler @ 00b89420 */
      FUN_006be334(&local_80);
LAB_00b893f4:
      FUN_0191138c(&local_80,"Attempted to access the value of an uninitialized optional object.");
      local_80 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b89414 to 00b8941b has its CatchHandler @ 00b8941c */
      uVar38 = FUN_006be334(&local_80);
                    /* catch() { ... } // from try @ 00b89414 with catch @ 00b8941c */
                    /* catch() { ... } // from try @ 00b893ec with catch @ 00b89420 */
      FUN_01923760(&local_80);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar38);
    }
    fVar32 = -(float)*(undefined8 *)(pcVar15 + 0x10);
    fVar34 = -(float)((ulong)*(undefined8 *)(pcVar15 + 0x10) >> 0x20);
    fVar30 = -*(float *)(pcVar15 + 0x18);
    uVar38 = *(undefined8 *)(pcVar15 + 0x24);
    local_58 = *(undefined8 *)(*(long *)(param_1 + 0x668) + lVar22 * 0xb0 + 0x84);
    fVar35 = *(float *)(pcVar15 + 0x1c);
    fVar31 = *(float *)(pcVar15 + 0x20);
    pcVar15 = (char *)FUN_00cb7fe8(param_1,&local_58);
    if (*pcVar15 == '\0') goto LAB_00b893f4;
    fVar41 = *(float *)(pcVar15 + 0x18);
    fVar36 = *(float *)(pcVar15 + 0x1c);
    fVar43 = *(float *)(pcVar15 + 0x28);
    fVar33 = fVar32 * fVar32;
    fVar23 = fVar34 * fVar34;
    uVar26 = (undefined1)((uint)fVar23 >> 8);
    uVar27 = (undefined1)((uint)fVar23 >> 0x10);
    uVar28 = (undefined1)((uint)fVar23 >> 0x18);
    auVar46[4] = SUB41(fVar23,0);
    auVar46._0_4_ = fVar33;
    auVar46[5] = uVar26;
    auVar46[6] = uVar27;
    auVar46[7] = uVar28;
    auVar46._8_4_ = fVar30 * fVar30;
    auVar46._12_4_ = fVar35 * fVar35;
    auVar6[4] = SUB41(fVar23,0);
    auVar6._0_4_ = fVar33;
    auVar6[5] = uVar26;
    auVar6[6] = uVar27;
    auVar6[7] = uVar28;
    auVar6._8_4_ = fVar30 * fVar30;
    auVar6._12_4_ = fVar35 * fVar35;
    auVar46 = NEON_ext(auVar46,auVar6,8,1);
    fVar33 = SQRT(fVar33 + fVar23 + auVar46._0_4_ + auVar46._4_4_);
    fVar32 = fVar32 / fVar33;
    fVar34 = fVar34 / fVar33;
    uVar26 = SUB41(fVar34,0);
    uVar27 = (undefined1)((uint)fVar34 >> 8);
    uVar28 = (undefined1)((uint)fVar34 >> 0x10);
    uVar29 = (undefined1)((uint)fVar34 >> 0x18);
    fVar30 = fVar30 / fVar33;
    fVar35 = fVar35 / fVar33;
    fVar33 = (float)*(undefined8 *)(pcVar15 + 0x10);
    fVar42 = (float)((ulong)*(undefined8 *)(pcVar15 + 0x10) >> 0x20);
    fVar53 = ((fVar35 * fVar36 - fVar32 * fVar33) - fVar34 * fVar42) - fVar41 * fVar30;
    auVar7[4] = uVar26;
    auVar7._0_4_ = fVar32;
    auVar7[5] = uVar27;
    auVar7[6] = uVar28;
    auVar7[7] = uVar29;
    auVar7._8_4_ = fVar30;
    auVar7._12_4_ = fVar35;
    auVar8[4] = uVar26;
    auVar8._0_4_ = fVar32;
    auVar8[5] = uVar27;
    auVar8[6] = uVar28;
    auVar8[7] = uVar29;
    auVar8._8_4_ = fVar30;
    auVar8._12_4_ = fVar35;
    auVar46 = NEON_ext(auVar7,auVar8,4,1);
    fVar23 = (float)*(undefined8 *)(pcVar15 + 0x20);
    fVar44 = (float)((ulong)*(undefined8 *)(pcVar15 + 0x20) >> 0x20);
    fVar37 = auVar46._0_4_;
    fVar40 = auVar46._4_4_;
    auVar9[4] = uVar26;
    auVar9._0_4_ = fVar32;
    auVar9[5] = uVar27;
    auVar9[6] = uVar28;
    auVar9[7] = uVar29;
    auVar9._8_4_ = fVar30;
    auVar9._12_4_ = fVar35;
    auVar10[4] = uVar26;
    auVar10._0_4_ = fVar32;
    auVar10[5] = uVar27;
    auVar10[6] = uVar28;
    auVar10[7] = uVar29;
    auVar10._8_4_ = fVar30;
    auVar10._12_4_ = fVar35;
    auVar46 = NEON_ext(auVar9,auVar10,8,1);
    fVar45 = auVar46._0_4_;
    dVar49 = (double)CONCAT44(fVar40 * fVar23,fVar37 * fVar43) -
             (double)CONCAT44(fVar32 * fVar43,fVar45 * fVar44);
    dVar52 = (double)CONCAT44(fVar42 * fVar35 + fVar34 * fVar36 + fVar40 * fVar33,
                              fVar33 * fVar35 + fVar32 * fVar36 + fVar37 * fVar41) -
             (double)CONCAT44(fVar32 * fVar41,fVar45 * fVar42);
    fVar56 = (float)((ulong)uVar38 >> 0x20);
    fVar47 = fVar32 * fVar44 - fVar34 * fVar23;
    fVar48 = SUB84(dVar49,0);
    fVar50 = (float)((ulong)dVar49 >> 0x20);
    fVar48 = fVar48 + fVar48;
    fVar50 = fVar50 + fVar50;
    fVar42 = (fVar30 + fVar36 * fVar35 * fVar41 + fVar32 * fVar42) - fVar34 * fVar33;
    fVar55 = (float)uVar38;
    fVar47 = fVar47 + fVar47;
    dVar49 = (double)CONCAT44(fVar56 * fVar32,fVar55 * fVar45) -
             (double)CONCAT44(fVar31 * fVar40,fVar56 * fVar37);
    fVar54 = fVar31 * fVar34 - fVar55 * fVar32;
    fVar41 = SUB84(dVar49,0);
    fVar41 = fVar41 + fVar41;
    fVar51 = (float)((ulong)dVar49 >> 0x20);
    fVar51 = fVar51 + fVar51;
    fVar54 = fVar54 + fVar54;
    dVar49 = (double)CONCAT44(fVar40 * fVar48,fVar37 * fVar47) -
             (double)CONCAT44(fVar32 * fVar47,fVar45 * fVar50);
    dVar39 = (double)CONCAT44(fVar40 * fVar41,fVar37 * fVar54) -
             (double)CONCAT44(fVar32 * fVar54,fVar45 * fVar51);
    fVar37 = SUB84(dVar52,0);
    fVar30 = fVar37 * fVar37;
    fVar33 = (float)((ulong)dVar52 >> 0x20);
    fVar36 = fVar33 * fVar33;
    auVar12._4_4_ = fVar36;
    auVar12._0_4_ = fVar30;
    auVar12._8_4_ = fVar42 * fVar42;
    auVar12._12_4_ = fVar53 * fVar53;
    auVar13._4_4_ = fVar36;
    auVar13._0_4_ = fVar30;
    auVar13._8_4_ = fVar42 * fVar42;
    auVar13._12_4_ = fVar53 * fVar53;
    auVar46 = NEON_ext(auVar12,auVar13,8,1);
    local_68 = (fVar32 * fVar51 - fVar34 * fVar41) + (fVar35 * fVar54 - fVar56) +
               (fVar32 * fVar50 - fVar34 * fVar48) + fVar35 + fVar47 * fVar43;
    fVar30 = SQRT(fVar30 + fVar36 + auVar46._0_4_ + auVar46._4_4_);
    fVar33 = fVar33 / fVar30;
    local_70 = CONCAT44(-fVar55 + fVar51 * fVar35 + (float)((ulong)dVar39 >> 0x20) +
                        fVar44 + fVar50 * fVar35 + (float)((ulong)dVar49 >> 0x20),
                        -fVar31 + fVar41 * fVar35 + SUB84(dVar39,0) +
                        fVar23 + fVar48 * fVar35 + SUB84(dVar49,0));
    uStack_78 = CONCAT44(fVar53 / fVar30,fVar42 / fVar30);
    local_80 = (undefined *)
               CONCAT17((char)((uint)fVar33 >> 0x18),
                        CONCAT16((char)((uint)fVar33 >> 0x10),
                                 CONCAT15((char)((uint)fVar33 >> 8),
                                          CONCAT14(SUB41(fVar33,0),fVar37 / fVar30))));
    lVar19 = *(long *)(param_1 + 0x668);
    local_98 = *(undefined8 *)param_3;
    local_90 = FUN_00cb7fb8(param_1,&local_98);
    iVar14 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))
                       (param_1 + 0x1e0,lVar19 + lVar22 * 0xb0 + 0x84);
    lVar19 = *(long *)(param_1 + 0x290) + (long)iVar14 * 0x150;
    FUN_00b8b9b8(&local_58,param_1 + 0x3f0,local_90,&local_80,param_3);
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x448) + (long)(int)local_58 * 8);
    *puVar2 = 0xffffffffffffffff;
    *(undefined4 *)puVar2 = *(undefined4 *)(lVar19 + 0x110);
    *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)(lVar19 + 0x114);
    *(undefined8 *)(lVar19 + 0x110) = 0xffffffffffffffff;
    *(undefined8 *)(lVar19 + 0x110) = local_58;
    lVar19 = *(long *)(param_1 + 0x290) + (long)iVar14 * 0x150;
    *(int *)(lVar19 + 0x118) = *(int *)(lVar19 + 0x118) + 1;
    local_60 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar14 * 0x150 + 0x110);
  }
  iVar14 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(lVar17,param_2);
  lVar17 = *(long *)(param_1 + 0x6f8);
  if (lVar17 != *(long *)(param_1 + 0x700)) {
    uVar5 = *(uint *)(*(long *)(param_1 + 0x700) + -4);
    lVar22 = *(long *)(param_1 + 0x708);
    lVar19 = *(long *)(param_1 + 0x668);
    uVar21 = *(ulong *)(*(long *)(param_1 + 0x710) + (ulong)uVar5 * 8);
    uVar20 = ~uVar21;
    uVar20 = (uVar20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar20 & 0x5555555555555555) << 1;
    uVar20 = (uVar20 & 0xcccccccccccccccc) >> 2 | (uVar20 & 0x3333333333333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00ff00ff00) >> 8 | (uVar20 & 0xff00ff00ff00ff) << 8;
    uVar20 = (uVar20 & 0xffff0000ffff0000) >> 0x10 | (uVar20 & 0xffff0000ffff) << 0x10;
    uVar20 = LZCOUNT(uVar20 >> 0x20 | uVar20 << 0x20);
    uVar21 = 1L << (uVar20 & 0x3f) | uVar21;
    cVar24 = POPCOUNT((char)(uVar21 >> 0x10));
    cVar25 = POPCOUNT((char)(uVar21 >> 0x18));
    iVar16 = 0x40 - *(int *)(param_1 + 0x728);
    uVar11 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar21 >> 0x38)),
                                  CONCAT16(POPCOUNT((char)(uVar21 >> 0x30)),
                                           CONCAT15(POPCOUNT((char)(uVar21 >> 0x28)),
                                                    CONCAT14(POPCOUNT((char)(uVar21 >> 0x20)),
                                                             CONCAT13(cVar25,CONCAT12(cVar24,
                                                  CONCAT11(POPCOUNT((char)(uVar21 >> 8)),
                                                           POPCOUNT((char)uVar21)))))))),1);
    *(ulong *)(*(long *)(param_1 + 0x710) + (ulong)uVar5 * 8) = uVar21;
    if ((ulong)(uVar5 + 1) != lVar22 - lVar17 >> 2) {
      iVar16 = 0x40;
    }
    puVar1 = (uint *)(lVar19 + (long)iVar14 * 0xb0 + 0x90);
    if (iVar16 == CONCAT13(cVar25,CONCAT12(cVar24,uVar11))) {
      *(long *)(param_1 + 0x700) = *(long *)(param_1 + 0x700) + -4;
    }
    uVar5 = (int)uVar20 + uVar5 * 0x40;
    uVar20 = (ulong)uVar5;
    uVar3 = *param_2;
    lVar17 = *(long *)(param_1 + 0x790) + uVar20 * 0x40;
    *(undefined1 *)(lVar17 + 0x3c) = param_4;
    *(undefined8 *)(lVar17 + 0x34) = local_60;
    *(undefined1 *)(lVar17 + 0x3d) = param_5;
    *(uint *)(lVar17 + 0x30) = *(uint *)(lVar17 + 0x30) & 0x80000000 | uVar3 & 0x7fffffff;
    *(undefined8 *)(*(long *)(param_1 + 0x7a8) + uVar20 * 8) = 0xffffffffffffffff;
    *(undefined4 *)(*(long *)(param_1 + 0x730) + uVar20 * 4) = 0xffffffff;
    *(uint *)(*(long *)(param_1 + 0x730) + (long)(int)uVar5 * 4) = *puVar1;
    *puVar1 = uVar5;
    lVar17 = *(long *)(param_1 + 0x668) + (long)iVar14 * 0xb0;
    *(int *)(lVar17 + 0x9c) = *(int *)(lVar17 + 0x9c) + 1;
    uVar4 = *(undefined4 *)(*(long *)(param_1 + 0x668) + (long)iVar14 * 0xb0 + 0x90);
    FUN_00cb8780(param_1,&local_60);
    return uVar4;
  }
LAB_00b893ac:
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,
               *(undefined4 *)(param_1 + 0x72c));
}


// ==== 00b89434  FUN_00b89434  size=92

void FUN_00b89434(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_18;
  
  local_18 = *param_2;
  local_28 = *param_4;
  FUN_00b89490(param_1,&local_18,param_3,&local_28);
  local_38 = *param_4;
  uStack_30 = 0xffffffffffffffff;
  FUN_00b89ff0(param_1,&uStack_30,&local_38);
  return;
}


// ==== 00b89490  FUN_00b89490  size=2520

void FUN_00b89490(long *param_1,undefined8 *param_2,undefined8 *param_3,int *param_4)

{
  uint *puVar1;
  long *plVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  undefined *puVar13;
  float *pfVar14;
  bool bVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint *puVar19;
  long *plVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  code *pcVar24;
  uint *puVar25;
  long lVar26;
  undefined8 uVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  uint *puVar31;
  int iVar32;
  ulong uVar33;
  int *piVar34;
  float *pfVar35;
  undefined2 uVar36;
  undefined2 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  double dVar42;
  double dVar43;
  float fVar44;
  float fVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  float *local_1f0;
  float *local_1e8;
  float *local_1e0;
  undefined8 local_1d8;
  uint local_1d0 [8];
  long alStack_1b0 [4];
  long *local_190;
  uint local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  long local_170;
  uint *local_160 [4];
  uint **local_140;
  undefined8 local_130;
  undefined4 local_128;
  long local_120;
  long alStack_110 [4];
  long *local_f0;
  long local_e0 [4];
  long *local_c0;
  long local_a8;
  
  lVar7 = tpidr_el0;
  local_a8 = *(long *)(lVar7 + 0x28);
  local_1d8 = *(undefined8 *)param_4;
  FUN_00b86d4c(param_1,&local_1d8);
  local_1f0 = (float *)0x0;
  local_1e8 = (float *)0x0;
  local_1e0 = (float *)0x0;
  puVar19 = (uint *)param_1[0x57];
  puVar25 = (uint *)param_1[0x58];
  if (puVar19 == puVar25) {
    iVar16 = 0;
  }
  else {
    lVar26 = param_1[0x5a];
    iVar17 = (int)param_1[0x5d];
    uVar30 = (ulong)((long)puVar25 + (-4 - (long)puVar19)) >> 2;
    uVar29 = param_1[0x5b] - lVar26 >> 3;
    iVar16 = 0;
    if (uVar30 == 0) goto LAB_00b895c0;
    uVar30 = uVar30 + 1;
    uVar33 = uVar30 & 0x7ffffffffffffffe;
    iVar32 = 0;
    puVar31 = puVar19 + uVar33;
    puVar19 = puVar19 + 1;
    uVar21 = uVar33;
    do {
      puVar1 = puVar19 + -1;
      uVar6 = *puVar19;
      puVar19 = puVar19 + 2;
      iVar4 = iVar17;
      if (uVar29 != *puVar1 + 1) {
        iVar4 = 0;
      }
      uVar22 = ~*(ulong *)(lVar26 + (ulong)*puVar1 * 8);
      uVar27 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar22 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar22
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar22)
                                                                             )))))));
      uVar22 = ~*(ulong *)(lVar26 + (ulong)uVar6 * 8);
      uVar36 = NEON_uaddlv(uVar27,1);
      uVar41 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar22 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar22
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar22)
                                                                             )))))));
      uVar37 = NEON_uaddlv(uVar41,1);
      iVar5 = iVar17;
      if (uVar29 != uVar6 + 1) {
        iVar5 = 0;
      }
      uVar21 = uVar21 - 2;
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar36) - iVar4) + iVar16;
      iVar32 = ((int)CONCAT62((int6)((ulong)uVar41 >> 0x10),uVar37) - iVar5) + iVar32;
    } while (uVar21 != 0);
    bVar15 = uVar30 == uVar33;
    while (iVar16 = iVar32 + iVar16, puVar19 = puVar31, !bVar15) {
LAB_00b895c0:
      puVar31 = puVar19 + 1;
      iVar32 = iVar17;
      if (uVar29 != *puVar19 + 1) {
        iVar32 = 0;
      }
      uVar30 = ~*(ulong *)(lVar26 + (ulong)*puVar19 * 8);
      uVar27 = CONCAT17(POPCOUNT((char)(uVar30 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar30 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar30 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar30 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar30 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar30 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar30
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar30)
                                                                             )))))));
      uVar36 = NEON_uaddlv(uVar27,1);
      iVar32 = (int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar36) - iVar32;
      bVar15 = puVar25 == puVar31;
    }
  }
  iVar16 = *(int *)((long)param_1 + 0x2ec) - iVar16;
  if (iVar16 != 0) {
    if (iVar16 < 0) {
                    /* try { // try from 00b89e58 to 00b89e63 has its CatchHandler @ 00b89e80 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b8960c to 00b8960f has its CatchHandler @ 00b89e80 */
    local_1e8 = (float *)FUN_0068b3fc((long)iVar16 << 6);
    local_1e0 = local_1e8 + (long)iVar16 * 0x10;
  }
  local_130 = (ulong)local_130._4_4_ << 0x20;
  plVar20 = param_1 + 0x56;
  local_1f0 = local_1e8;
                    /* try { // try from 00b89630 to 00b896a3 has its CatchHandler @ 00b89e90 */
  iVar16 = (**(code **)(param_1[0x56] + 0x30))(plVar20,param_2);
  puVar23 = (undefined8 *)(param_1[0x6c] + (long)iVar16 * 0xc0);
  if (local_1e8 < local_1e0) {
    *local_1e8 = (float)local_130;
    *(undefined8 *)(local_1e8 + 1) = *param_2;
    uVar27 = *puVar23;
    *(undefined8 *)(local_1e8 + 6) = puVar23[1];
    *(undefined8 *)(local_1e8 + 4) = uVar27;
    uVar27 = *param_3;
    *(undefined8 *)(local_1e8 + 10) = param_3[1];
    *(undefined8 *)(local_1e8 + 8) = uVar27;
    uVar27 = param_3[2];
    local_1e8[0xe] = *(float *)(param_3 + 3);
    *(undefined8 *)(local_1e8 + 0xc) = uVar27;
    local_1e8 = local_1e8 + 0x10;
  }
  else {
    FUN_00952134(&local_1f0,&local_130,param_2,puVar23,param_3);
  }
                    /* try { // try from 00b896a4 to 00b896bf has its CatchHandler @ 00b89e70 */
  FUN_00c3f364(param_1,&local_1f0,1,0,0);
  pfVar14 = local_1e8;
  puVar13 = PTR_DAT_0199ab30;
  if (local_1f0 != local_1e8) {
    plVar2 = param_1 + 0x3c;
    pfVar35 = local_1f0;
    do {
      pfVar3 = pfVar35 + 1;
                    /* try { // try from 00b89700 to 00b8970b has its CatchHandler @ 00b89ec4 */
      iVar16 = (**(code **)(*plVar20 + 0x30))(plVar20,pfVar3);
      lVar26 = param_1[0x6c];
      lVar28 = lVar26 + (long)iVar16 * 0xc0;
      if (*(char *)(lVar28 + 0x10) == '\0') {
        uVar27 = *(undefined8 *)(pfVar35 + 8);
        lVar26 = lVar26 + (long)iVar16 * 0xc0;
        *(undefined8 *)(lVar28 + 0x28) = *(undefined8 *)(pfVar35 + 10);
        *(undefined8 *)(lVar28 + 0x20) = uVar27;
        uVar27 = *(undefined8 *)(pfVar35 + 0xc);
        *(float *)(lVar26 + 0x38) = pfVar35[0xe];
        *(undefined8 *)(lVar26 + 0x30) = uVar27;
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      else {
        uVar27 = *(undefined8 *)(pfVar35 + 8);
        lVar26 = lVar26 + (long)iVar16 * 0xc0;
        *(undefined8 *)(lVar28 + 0x28) = *(undefined8 *)(pfVar35 + 10);
        *(undefined8 *)(lVar28 + 0x20) = uVar27;
        *(float *)(lVar26 + 0x30) = pfVar35[0xc];
        *(float *)(lVar26 + 0x34) = pfVar35[0xd];
        *(float *)(lVar26 + 0x38) = pfVar35[0xe];
      }
      fVar52 = *pfVar35;
                    /* try { // try from 00b89784 to 00b8978f has its CatchHandler @ 00b89ed4 */
      iVar16 = (**(code **)(*plVar20 + 0x30))(plVar20,pfVar3);
      *(float *)(param_1[0x6c] + (long)iVar16 * 0xc0 + 0xb0) = fVar52;
      local_130 = *(long *)pfVar3;
                    /* try { // try from 00b897b0 to 00b897bb has its CatchHandler @ 00b89ee4 */
      iVar16 = (**(code **)(*plVar20 + 0x38))(plVar20,&local_130);
      lVar26 = param_1[0x6c];
      if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar17 = FUN_0192134c(PTR_DAT_0199ab28), iVar17 != 0))
      {
        *(undefined8 *)puVar13 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199ab28);
      }
      lVar26 = lVar26 + (long)iVar16 * 0xc0;
      piVar34 = (int *)(lVar26 + 0x9c);
      iVar16 = *piVar34;
      iVar17 = *(int *)(lVar26 + 0xa0);
      if (iVar16 != *(int *)puVar13) goto LAB_00b897f8;
      while (iVar17 != *(int *)(puVar13 + 4)) {
LAB_00b897f8:
        do {
          local_130 = CONCAT44(iVar17,iVar16);
          fVar44 = pfVar35[0xc];
          fVar52 = pfVar35[0xd];
          fVar53 = pfVar35[8];
          fVar54 = pfVar35[9];
          fVar59 = pfVar35[10];
          fVar60 = pfVar35[0xb];
          fVar38 = pfVar35[0xe];
                    /* try { // try from 00b89820 to 00b8982b has its CatchHandler @ 00b89fa4 */
          iVar16 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_130);
          lVar26 = param_1[0x52] + (long)iVar16 * 0x150;
          fVar45 = *(float *)(lVar26 + 0x60);
          fVar39 = *(float *)(lVar26 + 100);
          fVar58 = *(float *)(lVar26 + 0x50);
          fVar57 = *(float *)(lVar26 + 0x54);
          fVar56 = *(float *)(lVar26 + 0x58);
          fVar55 = *(float *)(lVar26 + 0x5c);
          fVar40 = *(float *)(lVar26 + 0x68);
                    /* try { // try from 00b89858 to 00b89863 has its CatchHandler @ 00b89fb4 */
          iVar16 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_130);
          dVar9 = (double)fVar59;
          dVar12 = (double)fVar60;
          dVar42 = (double)fVar53;
          dVar43 = (double)fVar54;
          dVar49 = (double)fVar56;
          dVar62 = (double)fVar55;
          dVar47 = (double)fVar58;
          dVar51 = (double)fVar57;
          dVar63 = (double)fVar39;
          dVar11 = SQRT(dVar9 * dVar9 + dVar42 * dVar42 + dVar12 * dVar12 + dVar43 * dVar43);
          dVar46 = (double)fVar45;
          dVar61 = (double)fVar40;
          dVar48 = SQRT(dVar49 * dVar49 + dVar47 * dVar47 + dVar62 * dVar62 + dVar51 * dVar51);
          dVar42 = dVar42 / dVar11;
          dVar43 = dVar43 / dVar11;
          dVar9 = dVar9 / dVar11;
          dVar12 = dVar12 / dVar11;
          dVar47 = dVar47 / dVar48;
          dVar51 = dVar51 / dVar48;
          dVar49 = dVar49 / dVar48;
          dVar62 = dVar62 / dVar48;
          dVar64 = dVar61 * dVar43 - dVar63 * dVar9;
          dVar65 = dVar46 * dVar9 - dVar61 * dVar42;
          dVar67 = dVar63 * dVar42 - dVar46 * dVar43;
          dVar67 = dVar67 + dVar67;
          dVar64 = dVar64 + dVar64;
          dVar65 = dVar65 + dVar65;
          dVar50 = ((dVar12 * dVar62 - dVar42 * dVar47) - dVar43 * dVar51) - dVar9 * dVar49;
          dVar48 = (dVar12 * dVar49 + dVar9 * dVar62 + dVar42 * dVar51) - dVar43 * dVar47;
          dVar66 = (dVar12 * dVar47 + dVar42 * dVar62 + dVar43 * dVar49) - dVar9 * dVar51;
          dVar11 = (dVar9 * dVar47 + dVar12 * dVar51 + dVar43 * dVar62) - dVar42 * dVar49;
          dVar47 = SQRT(dVar48 * dVar48 + dVar66 * dVar66 + dVar50 * dVar50 + dVar11 * dVar11);
          lVar26 = param_1[0x52] + (long)iVar16 * 0x150;
          auVar10._8_4_ = SUB84(dVar11 / dVar47,0);
          auVar10._0_8_ = dVar66 / dVar47;
          auVar10._12_4_ = (int)((ulong)(dVar11 / dVar47) >> 0x20);
          fVar39 = (float)(dVar66 / dVar47);
          fVar40 = (float)auVar10._8_8_;
          fVar45 = (float)(dVar48 / dVar47);
          fVar53 = (float)(dVar50 / dVar47);
          dVar11 = (double)fVar44 + dVar46 + dVar64 * dVar12 + (dVar43 * dVar67 - dVar9 * dVar65);
          dVar9 = (double)fVar52 + dVar63 + dVar65 * dVar12 + (dVar9 * dVar64 - dVar67 * dVar42);
          auVar8._8_4_ = SUB84(dVar9,0);
          auVar8._0_8_ = dVar11;
          auVar8._12_4_ = (int)((ulong)dVar9 >> 0x20);
          *(ulong *)(lVar26 + 0x30) = CONCAT44((float)auVar8._8_8_,(float)dVar11);
          fVar52 = SQRT(fVar39 * fVar39 + fVar40 * fVar40 + fVar45 * fVar45 + fVar53 * fVar53);
          *(ulong *)(lVar26 + 0x28) =
               CONCAT44((float)(dVar50 / dVar47) / fVar52,(float)(dVar48 / dVar47) / fVar52);
          *(ulong *)(lVar26 + 0x20) = CONCAT44(fVar40 / fVar52,fVar39 / fVar52);
          *(float *)(lVar26 + 0x38) =
               (float)(dVar61 + dVar67 * dVar12 + (dVar42 * dVar65 - dVar43 * dVar64) +
                      (double)fVar38);
          if (*(char *)(lVar26 + 0x10) == '\0') {
            *(char *)(lVar26 + 0x10) = '\x01';
          }
          fVar52 = *pfVar35;
                    /* try { // try from 00b89a2c to 00b89a37 has its CatchHandler @ 00b89fc4 */
          iVar16 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_130);
          lVar26 = param_1[0x52] + (long)iVar16 * 0x150;
          fVar38 = *(float *)(lVar26 + 0x60);
          fVar39 = *(float *)(lVar26 + 100);
          fVar40 = *(float *)(lVar26 + 0x68);
                    /* try { // try from 00b89a54 to 00b89a5f has its CatchHandler @ 00b89fd4 */
          iVar16 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_130);
          *(float *)(param_1[0x52] + (long)iVar16 * 0x150 + 0x140) =
               fVar52 + fVar38 + fVar38 * (fVar39 + fVar39 * fVar40 * fVar40);
          piVar34 = (int *)(param_1[0x47] + (long)*piVar34 * 8);
          iVar16 = *piVar34;
          iVar17 = piVar34[1];
        } while (iVar16 != *(int *)puVar13);
      }
      pfVar35 = pfVar35 + 0x10;
    } while (pfVar35 != pfVar14);
  }
                    /* try { // try from 00b89ac8 to 00b89b1b has its CatchHandler @ 00b89ea0 */
  uVar18 = FUN_016deb68(param_1[0xc]);
  plVar20 = (long *)param_1[0x12];
  lVar26 = param_1[0xc];
  if (plVar20 == (long *)0x0) {
    local_160[0] = (uint *)0x0;
  }
  else if (param_1 + 0xe == plVar20) {
    local_160[0] = &local_180;
    (**(code **)(*plVar20 + 0x18))(plVar20,&local_180);
  }
  else {
    local_160[0] = (uint *)(**(code **)(*plVar20 + 0x10))();
  }
  FUN_007da144(&local_130,uVar18,lVar26,&local_180);
  if (&local_180 == local_160[0]) {
    pcVar24 = *(code **)(*(long *)local_160[0] + 0x20);
LAB_00b89b58:
    (*pcVar24)();
  }
  else if (local_160[0] != (uint *)0x0) {
    pcVar24 = *(code **)(*(long *)local_160[0] + 0x28);
    goto LAB_00b89b58;
  }
  local_180 = (uint)local_130;
  uStack_17c = (undefined4)((ulong)local_130 >> 0x20);
  local_178 = local_128;
  local_170 = local_120;
  if (local_f0 == (long *)0x0) {
    local_140 = (uint **)0x0;
  }
  else if (alStack_110 == local_f0) {
    local_140 = local_160;
    (**(code **)(*local_f0 + 0x18))();
  }
  else {
                    /* try { // try from 00b89b98 to 00b89bc3 has its CatchHandler @ 00b89e6c */
    local_140 = (uint **)(**(code **)(*local_f0 + 0x10))();
  }
  uVar18 = *(undefined4 *)(local_120 + 0x34);
  if (local_f0 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_110 == local_f0) {
    local_c0 = local_e0;
    (**(code **)(*local_f0 + 0x18))(local_f0,local_e0);
  }
  else {
                    /* try { // try from 00b89bec to 00b89c17 has its CatchHandler @ 00b89e68 */
    local_c0 = (long *)(**(code **)(*local_f0 + 0x10))();
  }
  FUN_007da144(local_1d0,uVar18,local_120,local_e0);
  if (local_e0 == local_c0) {
    pcVar24 = *(code **)(*local_c0 + 0x20);
LAB_00b89c54:
    (*pcVar24)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar24 = *(code **)(*local_c0 + 0x28);
    goto LAB_00b89c54;
  }
  if (local_180 != local_1d0[0]) {
    do {
      local_e0[0] = CONCAT44(local_178,uStack_17c);
                    /* try { // try from 00b89cd0 to 00b89cdb has its CatchHandler @ 00b89ec0 */
      iVar16 = (**(code **)(*param_1 + 0x30))(param_1,local_e0);
      if (*param_4 == -1) {
LAB_00b89d40:
                    /* try { // try from 00b89d40 to 00b89d4b has its CatchHandler @ 00b89ebc */
        FUN_00b882e4(param_1,local_e0);
      }
      else {
        local_200 = *(undefined8 *)(param_1[0x14] + (long)iVar16 * 0xd0 + 0x80);
                    /* try { // try from 00b89d04 to 00b89d0f has its CatchHandler @ 00b89eb4 */
        iVar16 = (**(code **)(param_1[0x3c] + 0x38))(param_1 + 0x3c,&local_200);
        local_1f8 = *(undefined8 *)(param_1[0x52] + (long)iVar16 * 0x150 + 0x70);
        local_208 = *(undefined8 *)param_4;
                    /* try { // try from 00b89d2c to 00b89d3b has its CatchHandler @ 00b89eb8 */
        uVar30 = FUN_00cbad20(param_1,&local_1f8,&local_208);
        if ((uVar30 & 1) != 0) goto LAB_00b89d40;
      }
                    /* try { // try from 00b89d54 to 00b89d8f has its CatchHandler @ 00b89ef4 */
      local_180 = FUN_016debec(local_170,local_180);
      if (local_180 < *(uint *)(local_170 + 0x34)) {
        local_1f8 = CONCAT44(local_1f8._4_4_,local_180);
        if (local_140 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b89e54 to 00b89e57 has its CatchHandler @ 00b89eb0 */
          FUN_0069f780();
        }
        (**(code **)(*local_140 + 0xc))(local_e0,local_140,&local_1f8);
        uStack_17c = (undefined4)local_e0[0];
        local_178 = (undefined4)((ulong)local_e0[0] >> 0x20);
      }
    } while (local_180 != local_1d0[0]);
  }
  if (alStack_1b0 == local_190) {
    (**(code **)(*local_190 + 0x20))();
  }
  else if (local_190 != (long *)0x0) {
    (**(code **)(*local_190 + 0x28))();
  }
  if (local_160 == local_140) {
    pcVar24 = *(code **)(*local_140 + 8);
LAB_00b89dd0:
    (*pcVar24)();
  }
  else if (local_140 != (uint **)0x0) {
    pcVar24 = *(code **)(*local_140 + 10);
    goto LAB_00b89dd0;
  }
  if (alStack_110 == local_f0) {
    pcVar24 = *(code **)(*local_f0 + 0x20);
  }
  else {
    if (local_f0 == (long *)0x0) goto LAB_00b89e04;
    pcVar24 = *(code **)(*local_f0 + 0x28);
  }
  (*pcVar24)();
LAB_00b89e04:
  if (local_1f0 != (float *)0x0) {
    local_1e8 = local_1f0;
    free(local_1f0);
  }
  if (*(long *)(lVar7 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


