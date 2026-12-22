// module-slam part 17 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007553d8  FUN_007553d8  [none]
//   00755948  FUN_00755948  [none]
//   00755a80  FUN_00755a80  [none]
//   00755bb0  FUN_00755bb0  [none]
//   00756120  FUN_00756120  [none]
//   0075648c  FUN_0075648c  [none]
//   007568a0  FUN_007568a0  [none]
//   00756c9c  FUN_00756c9c  [none]
//   00756e30  FUN_00756e30  [none]
//   007571f4  FUN_007571f4  [none]
//   007573a0  FUN_007573a0  [none]
//   00757a90  FUN_00757a90  [none]
//   00757e84  FUN_00757e84  [none]
//   00758014  FUN_00758014  [none]
//   007581c0  FUN_007581c0  [none]
//   0075883c  FUN_0075883c  [none]
//   00758de0  FUN_00758de0  [none]
//   00758f3c  FUN_00758f3c  [none]
//   00759054  FUN_00759054  [none]
//   0075916c  FUN_0075916c  [none]
//   007592c4  FUN_007592c4  [none]
//   00759400  FUN_00759400  [none]
//   00759630  FUN_00759630  [none]
//   007596cc  FUN_007596cc  [none]
//   00759ab8  FUN_00759ab8  [none]
//   00759bac  FUN_00759bac  [none]
//   00759da8  FUN_00759da8  [none]
//   0075a1bc  FUN_0075a1bc  [none]
//   0075a620  FUN_0075a620  [none]
//   0075a96c  FUN_0075a96c  [none]
//   0075aa6c  FUN_0075aa6c  [none]
//   0075acd0  FUN_0075acd0  [none]
//   0075ae28  FUN_0075ae28  [none]
//   0075b068  FUN_0075b068  [none]
//   0075b114  FUN_0075b114  [none]
//   0075b1c4  FUN_0075b1c4  [none]
//   0075b240  FUN_0075b240  [none]
//   0075b9f4  FUN_0075b9f4  [none]
//   0075ba70  FUN_0075ba70  [none]
//   0075bbbc  FUN_0075bbbc  [none]
//   0075bc60  FUN_0075bc60  [none]
//   0075ebb4  FUN_0075ebb4  [none]
//   0075ee3c  FUN_0075ee3c  [none]
//   0075efcc  FUN_0075efcc  [none]
//   0075f6e4  FUN_0075f6e4  [none]
//   0075fd04  FUN_0075fd04  [none]

// ==== 007553d8  FUN_007553d8  size=1392

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_007553d8(long param_1,double *param_2,uint param_3)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  bool bVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  
  uVar30 = _UNK_00413cb8;
  uVar29 = _DAT_00413cb0;
  if ((((*(char *)(param_1 + 0x81) == '\0') || (*(long *)(param_1 + 0x98) != 2)) ||
      (*(long *)(param_1 + 0xa0) != 3)) || (*(uint *)(param_1 + 0x88) != param_3)) {
    uVar7 = param_3 & 0xff;
    *(undefined2 *)(param_1 + 0x80) = 0x100;
    *(byte *)(param_1 + 0x83) = (byte)(uVar7 >> 2) & 1;
    *(byte *)(param_1 + 0x84) = (byte)(uVar7 >> 3) & 1;
    *(byte *)(param_1 + 0x85) = (byte)(uVar7 >> 4) & 1;
    *(uint *)(param_1 + 0x88) = param_3;
    *(byte *)(param_1 + 0x86) = (byte)(uVar7 >> 5) & 1;
    *(undefined8 *)(param_1 + 0xa0) = uVar30;
    *(undefined8 *)(param_1 + 0x98) = uVar29;
    *(undefined8 *)(param_1 + 0xa8) = 2;
  }
  dVar32 = *param_2;
  auVar27._0_8_ = ABS(param_2[2]);
  auVar27._8_8_ = ABS(param_2[3]);
  auVar28._8_8_ = ABS(param_2[5]);
  auVar28._0_8_ = ABS(param_2[4]);
  auVar28 = NEON_fmax(auVar27,auVar28,8);
  auVar8._8_8_ = ABS(param_2[1]);
  auVar8._0_8_ = ABS(dVar32);
  auVar28 = NEON_fmax(auVar8,auVar28,8);
  auVar28 = NEON_fmaxp(auVar28,auVar28,8);
  dVar26 = 1.0;
  if (auVar28._0_8_ != 0.0) {
    dVar26 = auVar28._0_8_;
  }
  *(double *)(param_1 + 0x208) = param_2[1] / dVar26;
  *(double *)(param_1 + 0x200) = dVar32 / dVar26;
  dVar32 = param_2[2];
  *(double *)(param_1 + 0x218) = param_2[3] / dVar26;
  *(double *)(param_1 + 0x210) = dVar32 / dVar26;
  dVar32 = param_2[4];
  *(double *)(param_1 + 0x228) = param_2[5] / dVar26;
  *(double *)(param_1 + 0x220) = dVar32 / dVar26;
  FUN_00755948(param_1 + 0xe0,param_1,param_1 + 0x200);
  lVar11 = *(long *)(param_1 + 0xa8);
  dVar24 = ABS(*(double *)(param_1 + 0xc0));
  dVar32 = ABS(*(double *)(param_1 + 0xd8));
  if (ABS(*(double *)(param_1 + 0xd8)) <= dVar24) {
    dVar32 = dVar24;
  }
  do {
    if (lVar11 < 2) break;
    bVar9 = true;
    lVar22 = 200;
    lVar18 = 0xd0;
    lVar14 = 1;
    do {
      lVar11 = param_1 + 0xc0;
      pdVar1 = (double *)(param_1 + lVar14 * 0x10);
      pdVar2 = (double *)(lVar11 + lVar14 * 0x10);
      lVar3 = param_1 + lVar14 * 0x18;
      lVar20 = 0;
      lVar21 = 0;
      lVar15 = 0;
      lVar17 = 0xc0;
      pdVar4 = (double *)(lVar11 + lVar14 * 8);
      lVar16 = 0x20;
      lVar19 = lVar18;
      lVar23 = lVar22;
      dVar24 = dVar32;
      do {
        dVar25 = dVar24 * 4.440892098500626e-16;
        if (dVar25 <= 2.2250738585072014e-308) {
          dVar25 = 2.2250738585072014e-308;
        }
        if ((dVar25 < ABS(*(double *)(param_1 + lVar23))) ||
           (dVar32 = dVar24, dVar25 < ABS(*(double *)(param_1 + lVar19)))) {
          FUN_00755a80((double *)(param_1 + 0xc0),lVar14,lVar15,&local_80,&local_90);
          if (local_80 != 1.0 || dStack_78 != 0.0) {
            dVar32 = *pdVar4;
            pdVar5 = (double *)(param_1 + lVar17);
            dVar25 = *pdVar5;
            *pdVar4 = dStack_78 * dVar25 + dVar32 * local_80;
            *pdVar5 = local_80 * dVar25 - dStack_78 * dVar32;
            dVar32 = pdVar5[2];
            dVar25 = pdVar4[2];
            pdVar4[2] = dStack_78 * dVar32 + dVar25 * local_80;
            pdVar5[2] = local_80 * dVar32 - dStack_78 * dVar25;
          }
          if (((*(char *)(param_1 + 0x83) != '\0') || (*(char *)(param_1 + 0x84) != '\0')) &&
             (local_80 != 1.0 || dStack_78 != 0.0)) {
            dVar25 = ((double *)(param_1 + lVar20))[1];
            dVar32 = *(double *)(param_1 + lVar20);
            dVar34 = pdVar1[1];
            dVar33 = *pdVar1;
            pdVar1[1] = dVar25 * dStack_78 + dVar34 * local_80;
            *pdVar1 = dVar32 * dStack_78 + dVar33 * local_80;
            ((double *)(param_1 + lVar20))[1] = dVar25 * local_80 - dVar34 * dStack_78;
            *(double *)(param_1 + lVar20) = dVar32 * local_80 - dVar33 * dStack_78;
          }
          if (dStack_88 != 0.0 || local_90 != 1.0) {
            lVar10 = param_1 + lVar20;
            dVar34 = *(double *)(lVar10 + 200);
            dVar33 = *(double *)(lVar10 + 0xc0);
            dVar25 = pdVar2[1];
            dVar32 = *pdVar2;
            pdVar2[1] = dVar25 * local_90 - dVar34 * dStack_88;
            *pdVar2 = dVar32 * local_90 - dVar33 * dStack_88;
            *(double *)(lVar10 + 200) = dVar34 * local_90 + dVar25 * dStack_88;
            *(double *)(lVar10 + 0xc0) = dVar33 * local_90 + dVar32 * dStack_88;
          }
          if (((*(char *)(param_1 + 0x85) != '\0') ||
              (lVar10 = lVar21, *(char *)(param_1 + 0x86) != '\0')) &&
             (lVar10 = lVar15 * 3, dStack_88 != 0.0 || local_90 != 1.0)) {
            dVar25 = *(double *)(lVar3 + 0x28);
            dVar32 = *(double *)(lVar3 + 0x20);
            dVar34 = ((double *)(param_1 + lVar16))[1];
            dVar33 = *(double *)(param_1 + lVar16);
            lVar6 = param_1 + lVar21 * 8;
            *(double *)(lVar3 + 0x28) = dVar25 * local_90 - dVar34 * dStack_88;
            *(double *)(lVar3 + 0x20) = dVar32 * local_90 - dVar33 * dStack_88;
            ((double *)(param_1 + lVar16))[1] = dVar34 * local_90 + dVar25 * dStack_88;
            *(double *)(param_1 + lVar16) = dVar33 * local_90 + dVar32 * dStack_88;
            dVar32 = *(double *)(lVar6 + 0x30);
            dVar25 = *(double *)(lVar3 + 0x30);
            *(double *)(lVar3 + 0x30) = local_90 * dVar25 - dStack_88 * dVar32;
            *(double *)(lVar6 + 0x30) = local_90 * dVar32 + dVar25 * dStack_88;
          }
          bVar9 = false;
          dVar32 = ABS(*(double *)(param_1 + lVar10 * 8 + 0xc0));
          dVar25 = ABS(*(double *)(lVar11 + lVar14 * 0x18));
          if (dVar32 <= dVar25) {
            dVar32 = dVar25;
          }
          if (dVar32 <= dVar24) {
            dVar32 = dVar24;
          }
        }
        lVar15 = lVar15 + 1;
        lVar21 = lVar21 + 3;
        lVar16 = lVar16 + 0x18;
        lVar19 = lVar19 + 8;
        lVar17 = lVar17 + 8;
        lVar20 = lVar20 + 0x10;
        lVar23 = lVar23 + 0x10;
        dVar24 = dVar32;
      } while (lVar14 != lVar15);
      lVar11 = *(long *)(param_1 + 0xa8);
      lVar14 = lVar14 + 1;
      lVar18 = lVar18 + 0x10;
      lVar22 = lVar22 + 8;
    } while (lVar14 < lVar11);
  } while (!bVar9);
  if (0 < lVar11) {
    lVar14 = 0;
    lVar18 = 0xc0;
    do {
      dVar32 = *(double *)(param_1 + lVar18);
      *(double *)(param_1 + lVar14 * 8 + 0x70) = ABS(dVar32);
      if (*(char *)(param_1 + 0x83) == '\0') {
        bVar9 = *(char *)(param_1 + 0x84) != '\0';
      }
      else {
        bVar9 = true;
      }
      if ((dVar32 < 0.0) && (bVar9)) {
        pdVar1 = (double *)(param_1 + lVar14 * 0x10);
        dVar32 = *pdVar1;
        pdVar2 = (double *)(param_1 + lVar14 * 0x10);
        pdVar2[1] = -pdVar1[1];
        *pdVar2 = -dVar32;
      }
      lVar11 = *(long *)(param_1 + 0xa8);
      lVar14 = lVar14 + 1;
      lVar18 = lVar18 + 0x18;
    } while (lVar14 < lVar11);
  }
  *(long *)(param_1 + 0x90) = lVar11;
  *(double *)(param_1 + 0x78) = *(double *)(param_1 + 0x78) * dVar26;
  *(double *)(param_1 + 0x70) = *(double *)(param_1 + 0x70) * dVar26;
  if (0 < lVar11) {
    lVar18 = 0;
    lVar14 = param_1 + 0x88;
    lVar22 = -1;
    do {
      lVar15 = lVar11 - lVar18;
      if (lVar15 == 0) {
LAB_00755914:
        *(long *)(param_1 + 0x90) = lVar18;
        break;
      }
      dVar26 = *(double *)(param_1 + (2 - lVar15) * 8 + 0x70);
      if (lVar15 < 2) {
        if (dVar26 == 0.0) goto LAB_00755914;
      }
      else {
        lVar15 = 0;
        lVar21 = 0;
        dVar32 = dVar26;
        do {
          dVar24 = *(double *)(lVar14 + lVar11 * -8 + lVar15 * 8);
          if (dVar32 < dVar24) {
            lVar21 = lVar15 + 1;
          }
          lVar15 = lVar15 + 1;
          dVar25 = dVar24;
          if (dVar24 <= dVar32) {
            dVar24 = dVar32;
            dVar25 = dVar26;
          }
          dVar26 = dVar25;
          dVar32 = dVar24;
        } while (lVar11 + lVar22 != lVar15);
        if (dVar26 == 0.0) goto LAB_00755914;
        if (lVar21 != 0) {
          lVar21 = lVar21 + lVar18;
          lVar11 = param_1 + 0x70;
          uVar29 = *(undefined8 *)(lVar11 + lVar18 * 8);
          *(undefined8 *)(lVar11 + lVar18 * 8) = *(undefined8 *)(lVar11 + lVar21 * 8);
          *(undefined8 *)(lVar11 + lVar21 * 8) = uVar29;
          if ((*(char *)(param_1 + 0x83) != '\0') || (*(char *)(param_1 + 0x84) != '\0')) {
            puVar12 = (undefined8 *)(param_1 + lVar21 * 0x10);
            uVar29 = *puVar12;
            puVar13 = (undefined8 *)(param_1 + lVar18 * 0x10);
            uVar31 = puVar13[1];
            uVar30 = *puVar13;
            puVar13 = (undefined8 *)(param_1 + lVar18 * 0x10);
            puVar13[1] = puVar12[1];
            *puVar13 = uVar29;
            puVar12 = (undefined8 *)(param_1 + lVar21 * 0x10);
            puVar12[1] = uVar31;
            *puVar12 = uVar30;
          }
          if ((*(char *)(param_1 + 0x85) != '\0') || (*(char *)(param_1 + 0x86) != '\0')) {
            puVar12 = (undefined8 *)(param_1 + 0x20 + lVar21 * 0x18);
            puVar13 = (undefined8 *)(param_1 + 0x20 + lVar18 * 0x18);
            uVar29 = *puVar12;
            uVar31 = puVar13[1];
            uVar30 = *puVar13;
            puVar13[1] = puVar12[1];
            *puVar13 = uVar29;
            puVar12[1] = uVar31;
            *puVar12 = uVar30;
            uVar29 = puVar12[2];
            puVar12[2] = puVar13[2];
            puVar13[2] = uVar29;
          }
        }
      }
      lVar11 = *(long *)(param_1 + 0xa8);
      lVar18 = lVar18 + 1;
      lVar22 = lVar22 + -1;
      lVar14 = lVar14 + 8;
    } while (lVar18 < lVar11);
  }
  *(undefined1 *)(param_1 + 0x80) = 1;
  return param_1;
}


// ==== 00755948  FUN_00755948  size=312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00755948(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined1 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  param_1[0x18] = *param_3;
  param_1[0x19] = param_3[2];
  param_1[0x1a] = param_3[4];
  param_1[0x1b] = param_3[1];
  param_1[0x1c] = param_3[3];
  param_1[0x1d] = param_3[5];
  param_1[1] = param_1[0x19];
  *param_1 = param_1[0x18];
  param_1[3] = param_1[0x1b];
  param_1[2] = param_1[0x1a];
  param_1[5] = param_1[0x1d];
  param_1[4] = param_1[0x1c];
  FUN_0075648c();
  param_2[0x18] = *param_1;
  uVar1 = param_1[3];
  param_2[0x1a] = 0;
  param_2[0x19] = uVar1;
  param_2[0x1b] = param_1[4];
  uStack_28 = _UNK_0040f3a8;
  local_30 = _DAT_0040f3a0;
  local_48 = param_1;
  if (*(char *)((long)param_2 + 0x85) == '\0') {
    if (*(char *)((long)param_2 + 0x86) != '\0') {
      param_2[4] = 0x3ff0000000000000;
      param_2[7] = 0;
      param_2[8] = 0x3ff0000000000000;
      param_2[0xb] = 0;
      param_2[0xc] = 0x3ff0000000000000;
      puStack_40 = param_1 + 6;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      local_38 = 0;
      FUN_00756120(&local_48,param_2 + 4,param_1 + 0x1e,0);
    }
  }
  else {
    puStack_40 = param_1 + 6;
    local_38 = 0;
    FUN_00755bb0(&local_48,param_2 + 4,param_1 + 0x1e);
  }
  if ((*(char *)((long)param_2 + 0x83) != '\0') || (*(char *)((long)param_2 + 0x84) != '\0')) {
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[*(int *)(param_1 + 8)] = 0x3ff0000000000000;
    param_2[(long)*(int *)((long)param_1 + 0x44) + 2] = 0x3ff0000000000000;
  }
  return 1;
}


// ==== 00755a80  FUN_00755a80  size=304

/* WARNING: Removing unreachable block (ram,0x00755ac8) */

void FUN_00755a80(long param_1,long param_2,long param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar3 = *(double *)(param_1 + (param_2 + param_3 * 2) * 8);
  dVar6 = *(double *)(param_1 + (param_3 + param_2 * 2) * 8);
  dVar4 = *(double *)(param_1 + param_2 * 0x18);
  dVar5 = *(double *)(param_1 + param_3 * 0x18);
  if (2.2250738585072014e-308 <= ABS(dVar6 - dVar3)) {
    dVar2 = (dVar5 + dVar4) / (dVar6 - dVar3);
    dVar7 = SQRT(dVar2 * dVar2 + 1.0);
    dVar1 = 1.0 / dVar7;
    dVar2 = dVar2 / dVar7;
    if (dVar1 == 0.0) goto LAB_00755af4;
  }
  else {
    dVar2 = 1.0;
    dVar1 = 0.0;
LAB_00755af4:
    if (dVar2 == 1.0) goto LAB_00755b18;
  }
  dVar7 = dVar1 * dVar3;
  dVar4 = dVar1 * dVar6 + dVar4 * dVar2;
  dVar3 = dVar1 * dVar5 + dVar3 * dVar2;
  dVar5 = dVar2 * dVar5 - dVar7;
LAB_00755b18:
  dVar6 = ABS(dVar3);
  if (2.2250738585072014e-308 <= dVar6 + dVar6) {
    dVar5 = (dVar4 - dVar5) / (dVar6 + dVar6);
    dVar4 = SQRT(dVar5 * dVar5 + 1.0);
    if (dVar5 <= 0.0) {
      dVar4 = -dVar4;
    }
    dVar4 = 1.0 / (dVar5 + dVar4);
    dVar5 = 1.0;
    if (dVar4 <= 0.0) {
      dVar5 = -1.0;
    }
    dVar7 = 1.0 / SQRT(dVar4 * dVar4 + 1.0);
    dVar3 = ABS(dVar4) * (dVar3 / dVar6) * -dVar5 * dVar7;
  }
  else {
    dVar3 = 0.0;
    dVar7 = 1.0;
  }
  *param_5 = dVar7;
  param_5[1] = dVar3;
  *param_4 = dVar1 * dVar3 + dVar7 * dVar2;
  param_4[1] = dVar1 * dVar7 - dVar2 * dVar3;
  return;
}


// ==== 00755bb0  FUN_00755bb0  size=1392

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00755bb0(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long local_d0;
  long lStack_c8;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  long lStack_90;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  
  uVar7 = _UNK_004144f8;
  uVar6 = _DAT_004144f0;
  lVar10 = param_1[3];
  if (param_2 == (undefined8 *)*param_1) {
    *param_2 = 0x3ff0000000000000;
    param_2[7] = 0;
    param_2[8] = 0x3ff0000000000000;
    param_2[4] = uVar7;
    param_2[3] = uVar6;
    param_2[6] = 0;
    if (0 < lVar10) {
      lVar18 = lVar10 * 3;
      lVar23 = lVar10 * 8;
      lVar14 = 0;
      uVar22 = 3 - lVar10;
      lVar21 = lVar10 * 0x18 + -0x18;
      puVar17 = param_2 + lVar10;
      lVar16 = lVar10;
      lVar9 = lVar10;
      do {
        lVar20 = lVar9 + -1;
        lVar23 = lVar23 + -8;
        lVar18 = lVar18 + -3;
        lVar11 = param_1[4];
        lVar16 = lVar16 + -1;
        lStack_c8 = uVar22 - lVar11;
        lStack_90 = lStack_c8 + 1;
        local_a8 = lVar20;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar20 + lVar11;
          local_98 = param_2 + local_78 * 4;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar11 * 8 + lVar21 + lVar23 + lVar14 + 8;
          lVar11 = lVar16 * 3;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_00757a90(&local_98,&local_d0,param_1[1] + lVar23,param_3);
        }
        else {
          local_78 = lVar20 + lVar11;
          local_98 = param_2 + local_78 * 4;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar11 * 8 + lVar21 + lVar23 + lVar14 + 8;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_007573a0(&local_98,&local_d0,param_1[1] + lVar23,param_3);
          lVar11 = lVar18;
        }
        iVar5 = (int)lVar11 * 8;
        iVar19 = (int)puVar17;
        uVar8 = (ulong)((int)param_2 + (int)lVar23 + iVar5 + 8U >> 3) & 1;
        uVar12 = (ulong)((uint)(iVar19 + iVar5) >> 3) & 1;
        if ((long)uVar22 <= (long)uVar8) {
          uVar8 = uVar22;
        }
        uVar15 = uVar22;
        if ((long)uVar12 <= (long)uVar22) {
          uVar15 = uVar12;
        }
        uVar15 = uVar22 - uVar15;
        uVar12 = uVar15;
        if ((long)uVar15 < 0) {
          uVar12 = uVar15 + 1;
        }
        if (0 < (long)uVar8) {
          memset((void *)((long)param_2 + lVar23 + lVar11 * 8 + 8),0,uVar8 << 3);
        }
        lVar2 = (uVar12 & 0xfffffffffffffffe) + uVar8;
        if (1 < (long)uVar15) {
          uVar13 = (ulong)((uint)(iVar19 + (int)(lVar11 * 8)) >> 3) & 1;
          uVar15 = uVar22;
          if ((long)uVar13 <= (long)uVar22) {
            uVar15 = uVar13;
          }
          lVar4 = lVar2;
          if (lVar2 <= (long)(uVar8 + 2)) {
            lVar4 = uVar8 + 2;
          }
          memset((void *)((long)param_2 + lVar23 + lVar11 * 8 + uVar15 * 8 + 8),0,
                 (lVar4 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar22) {
          uVar15 = (ulong)((uint)(iVar19 + (int)(lVar11 * 8)) >> 3) & 1;
          uVar8 = uVar22;
          if ((long)uVar15 <= (long)uVar22) {
            uVar8 = uVar15;
          }
          memset((void *)((long)param_2 +
                         lVar23 + lVar11 * 8 + ((long)uVar12 >> 1) * 0x10 + uVar8 * 8 + 8),0,
                 (uVar22 - (uVar8 + (uVar12 & 0xfffffffffffffffe))) * 8);
        }
        lVar14 = lVar14 + -0x18;
        uVar22 = uVar22 + 1;
        puVar17 = puVar17 + -1;
        bVar1 = 1 < lVar9;
        lVar9 = lVar20;
      } while (bVar1);
      if (2 < lVar10) {
        return;
      }
    }
    param_2 = param_2 + 1;
    lVar23 = 0;
    lVar18 = 0;
    uVar22 = 2;
    puVar17 = param_2;
    do {
      uVar12 = (ulong)puVar17 >> 3 & 1;
      uVar8 = uVar22;
      if ((long)uVar12 <= (long)uVar22) {
        uVar8 = uVar12;
      }
      uVar15 = lVar23 + 2;
      uVar13 = lVar23 + (2 - uVar8);
      if ((long)uVar15 <= (long)uVar12) {
        uVar12 = uVar15;
      }
      uVar3 = uVar13;
      if ((long)uVar13 < 0) {
        uVar3 = uVar13 + 1;
      }
      if (0 < (long)uVar12) {
        memset(param_2,0,uVar12 << 3);
      }
      lVar9 = (uVar3 & 0xfffffffffffffffe) + uVar12;
      if (1 < (long)uVar13) {
        lVar16 = lVar9;
        if (lVar9 <= (long)(uVar12 + 2)) {
          lVar16 = uVar12 + 2;
        }
        memset(param_2 + uVar8,0,(lVar16 + ~uVar12) * 8 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar9 < (long)uVar15) {
        memset(param_2 + ((long)uVar3 >> 1) * 2 + uVar8,0,
               (lVar23 + ((long)uVar3 >> 1) * -2 + (2 - uVar8)) * 8);
      }
      lVar18 = lVar18 + 1;
      param_2 = param_2 + 4;
      uVar22 = uVar22 - 1;
      puVar17 = puVar17 + 4;
      lVar23 = lVar23 + -1;
    } while (lVar18 < 3 - lVar10);
  }
  else {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    *param_2 = 0x3ff0000000000000;
    param_2[1] = 0;
    param_2[4] = 0x3ff0000000000000;
    param_2[5] = 0;
    param_2[8] = 0x3ff0000000000000;
    if (0x30 < lVar10) {
      FUN_00756120(param_1,param_2,param_3,1);
      return;
    }
    if (0 < lVar10) {
      lVar18 = lVar10 + 1;
      lVar9 = lVar10 * 8;
      lVar16 = 0;
      lVar21 = lVar10 * 0x18 + -0x18;
      lVar23 = 3 - lVar10;
      do {
        lVar9 = lVar9 + -8;
        lVar14 = param_1[4];
        lStack_c8 = lVar23 - lVar14;
        local_a8 = lVar18 + -2;
        lStack_90 = lStack_c8 + 1;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar18 + lVar14 + -2;
          local_98 = param_2 + local_78 * 4;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = lVar18 + lVar14 + -1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar14 * 8 + lVar21 + lVar9 + lVar16 + 8;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_00757a90(&local_98,&local_d0,param_1[1] + lVar9,param_3);
        }
        else {
          local_78 = lVar18 + lVar14 + -2;
          local_98 = param_2 + local_78 * 4;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = lVar18 + lVar14 + -1;
          uStack_a0 = 3;
          local_d0 = local_b8 + (lVar14 + lVar10) * 8 + lVar21 + lVar16;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_007573a0(&local_98,&local_d0,param_1[1] + lVar9,param_3);
        }
        lVar18 = lVar18 + -1;
        lVar16 = lVar16 + -0x18;
        lVar23 = lVar23 + 1;
        lVar10 = lVar10 + -1;
      } while (1 < lVar18);
    }
  }
  return;
}


// ==== 00756120  FUN_00756120  size=876

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00756120(long *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_f8;
  long lStack_f0;
  long local_e0;
  ulong uStack_d8;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 uStack_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  ulong local_60;
  undefined8 uStack_58;
  
  uVar3 = _UNK_0040fbe8;
  uVar2 = _DAT_0040fbe0;
  if ((param_4 & 1) == 0) {
    bVar4 = false;
    lVar5 = param_1[3];
  }
  else {
    bVar4 = (char)param_1[2] == '\0';
    lVar5 = param_1[3];
  }
  if (lVar5 < 0x30) {
    if (0 < lVar5) {
      lVar8 = 0;
      lVar9 = -1;
      if (bVar4) {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_88 = param_2 + local_68 * 0x20;
          local_80 = 3 - local_68;
          uStack_58 = 3;
          uStack_90 = 3;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x18;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_00757a90(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
      else {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_80 = 3 - local_68;
          local_88 = param_2 + local_68 * 8;
          local_78 = 3;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          uStack_90 = 3;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x18;
          local_70 = param_2;
          FUN_00757a90(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
    }
  }
  else {
    if (lVar5 < 0x60) {
      uVar1 = (int)lVar5 + 1;
      lVar8 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar8 = 0x30;
    }
    if (bVar4) {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        uStack_58 = 3;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x20;
        local_b8 = 3 - local_a0;
        uStack_90 = 3;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x18;
        local_c8 = 2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_007581c0(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
    else {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        local_a0 = param_1[4] + uStack_d8;
        local_b8 = 3 - local_a0;
        local_c0 = param_2 + local_a0 * 8;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x18;
        uStack_58 = 3;
        local_b0 = 3;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_c8 = 2;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_007581c0(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 0075648c  FUN_0075648c  size=1044

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0075648c(double *param_1)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  double dVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  double *local_170;
  ulong uStack_168;
  ulong local_160;
  double *local_158;
  double local_150;
  double *local_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 local_130;
  double dStack_128;
  undefined8 local_118;
  double *local_110;
  ulong local_108;
  double *local_f8;
  ulong uStack_f0;
  double *local_e8;
  double *local_e0;
  double local_d8;
  double *local_d0;
  long lStack_c8;
  double dStack_c0;
  undefined8 local_b8;
  double local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  double local_78;
  
  dVar16 = SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  dVar17 = SQRT(param_1[3] * param_1[3] + param_1[4] * param_1[4] + param_1[5] * param_1[5]);
  param_1[0xe] = dVar16;
  param_1[0x10] = dVar16;
  param_1[0x11] = dVar17;
  param_1[0xf] = dVar17;
  uVar6 = _UNK_00414dd8;
  uVar5 = _DAT_00414dd0;
  pauVar1 = (undefined1 (*) [16])(param_1 + 0xe);
  dVar16 = *(double *)*pauVar1;
  auVar21 = NEON_fmaxp(*pauVar1,*pauVar1,8);
  dVar18 = auVar21._0_8_ * 2.220446049250313e-16;
  dVar17 = 0.0;
  bVar3 = true;
  bVar4 = false;
  param_1[0x14] = 0.0;
  param_1[0x15] = 9.88131291682493e-324;
  while( true ) {
    if (bVar3) {
      lVar13 = 0;
      lVar10 = 0;
      dVar8 = dVar16;
      do {
        dVar20 = (param_1 + 0xf)[(long)dVar17 + lVar13];
        if (dVar8 < dVar20) {
          lVar10 = lVar13 + 1;
        }
        lVar13 = lVar13 + 1;
        dVar19 = dVar20;
        if (dVar20 <= dVar8) {
          dVar20 = dVar8;
          dVar19 = dVar16;
        }
        dVar16 = dVar19;
        dVar8 = dVar20;
      } while (1 - (long)dVar17 != lVar13);
      dVar8 = param_1[0x15];
    }
    else {
      lVar10 = 0;
      dVar8 = param_1[0x15];
    }
    if ((dVar8 == 9.88131291682493e-324) &&
       (dVar16 * dVar16 < ((dVar18 * dVar18) / 3.0) * (double)((ulong)dVar17 ^ 3))) {
      param_1[0x15] = dVar17;
    }
    dVar16 = (double)(lVar10 + (long)dVar17);
    param_1[(long)dVar17 + 10] = dVar16;
    if (lVar10 != 0) {
      pdVar9 = param_1 + (long)dVar17 * 3;
      pdVar12 = param_1 + (long)dVar16 * 3;
      dVar8 = *pdVar9;
      dVar19 = pdVar12[1];
      dVar20 = *pdVar12;
      pdVar12[1] = pdVar9[1];
      *pdVar12 = dVar8;
      pdVar9[1] = dVar19;
      *pdVar9 = dVar20;
      dVar8 = pdVar9[2];
      pdVar9[2] = pdVar12[2];
      pdVar12[2] = dVar8;
      dVar8 = param_1[(long)dVar17 + 0xe];
      param_1[(long)dVar17 + 0xe] = param_1[(long)dVar16 + 0xe];
      param_1[(long)dVar16 + 0xe] = dVar8;
      dVar8 = param_1[(long)dVar17 + 0x10];
      bVar4 = (bool)(bVar4 ^ 1);
      param_1[(long)dVar17 + 0x10] = param_1[(long)dVar16 + 0x10];
      param_1[(long)dVar16 + 0x10] = dVar8;
    }
    pdVar9 = param_1 + (long)dVar17 * 3;
    uVar15 = (ulong)dVar17 ^ 3;
    local_170 = pdVar9 + (long)dVar17;
    uVar14 = 2 - (long)dVar17;
    local_108 = 2 - (long)dVar17;
    local_110 = local_170 + 1;
    local_118 = 3;
    uStack_140 = 0;
    local_130 = 3;
    lStack_c8 = 0;
    local_b8 = 3;
    uStack_98 = uVar6;
    local_a0 = uVar5;
    local_88 = 3;
    uStack_168 = uVar15;
    local_158 = pdVar9;
    local_148 = param_1;
    dStack_138 = dVar17;
    dStack_128 = dVar17;
    local_f8 = local_170;
    local_e0 = pdVar9;
    local_d0 = param_1;
    local_b0 = dVar17;
    uStack_f0 = uVar15;
    dStack_c0 = dVar17;
    FUN_0070922c(&local_170,&local_110,param_1 + (long)dVar17 + 6,&local_78);
    param_1[(long)dVar17 * 4] = local_78;
    if (param_1[0x14] < ABS(local_78)) {
      param_1[0x14] = ABS(local_78);
    }
    lVar10 = (long)dVar17 + 1;
    local_160 = (ulong)dVar17 ^ 1;
    local_170 = param_1 + (long)dVar17 + lVar10 * 3;
    local_110 = pdVar9 + lVar10;
    uStack_140 = 3;
    local_e0 = (double *)0x0;
    local_d0 = (double *)0x3;
    local_b8 = 3;
    uStack_168 = uVar15;
    local_158 = param_1;
    local_150 = dVar17;
    local_148 = (double *)lVar10;
    local_108 = uVar14;
    local_f8 = pdVar9;
    local_e8 = param_1;
    local_d8 = dVar17;
    lStack_c8 = lVar10;
    FUN_007568a0(&local_170,&local_110,param_1 + (long)dVar17 + 6,param_1 + (long)dVar17 + 0xd);
    if (!bVar3) break;
    pdVar9 = param_1 + (long)dVar17 + 0xf;
    dVar16 = *pdVar9;
    if (dVar16 != 0.0) {
      pdVar12 = param_1 + lVar10 * 3;
      pdVar11 = param_1 + (long)dVar17 + 0x11;
      dVar8 = (ABS(*pdVar12) / dVar16 + 1.0) * (1.0 - ABS(*pdVar12) / dVar16);
      if (dVar8 <= 0.0) {
        dVar8 = 0.0;
      }
      if (1.4901161193847656e-08 < (dVar16 / *pdVar11) * (dVar16 / *pdVar11) * dVar8) {
        dVar16 = dVar16 * SQRT(dVar8);
      }
      else {
        dVar8 = (pdVar12 + lVar10)[1];
        dVar16 = pdVar12[lVar10];
        dVar16 = dVar16 * dVar16 + dVar8 * dVar8;
        if ((uVar14 & 2) < uVar14) {
          pdVar12 = param_1 + (long)dVar17 * 4 + 6;
          dVar8 = dVar17;
          do {
            bVar7 = dVar8 != -NAN;
            dVar8 = (double)((long)dVar8 + 1);
            dVar16 = dVar16 + *pdVar12 * *pdVar12;
            pdVar12 = pdVar12 + 1;
          } while (bVar7);
          *pdVar11 = SQRT(dVar16);
          *pdVar9 = SQRT(dVar16);
          if (bVar3) goto LAB_00756574;
          break;
        }
        dVar16 = SQRT(dVar16);
        *pdVar11 = dVar16;
      }
      *pdVar9 = dVar16;
    }
LAB_00756574:
    dVar16 = param_1[(long)dVar17 + 0xf];
    bVar3 = false;
    dVar17 = 4.94065645841247e-324;
  }
  pdVar9 = param_1 + 8;
  *pdVar9 = DAT_00418020;
  uVar14 = -((ulong)param_1[10] >> 0x1f & 1) & 0xfffffffc00000000 |
           ((ulong)param_1[10] & 0xffffffff) << 2;
  *(undefined4 *)pdVar9 = *(undefined4 *)((long)pdVar9 + uVar14);
  *(undefined4 *)((long)pdVar9 + uVar14) = 0;
  uVar2 = *(undefined4 *)((long)param_1 + 0x44);
  uVar14 = -((ulong)param_1[0xb] >> 0x1f & 1) & 0xfffffffc00000000 |
           ((ulong)param_1[0xb] & 0xffffffff) << 2;
  *(undefined4 *)((long)param_1 + 0x44) = *(undefined4 *)((long)pdVar9 + uVar14);
  dVar16 = -NAN;
  if (!bVar4) {
    dVar16 = 4.94065645841247e-324;
  }
  *(undefined4 *)((long)pdVar9 + uVar14) = uVar2;
  param_1[0x16] = dVar16;
  *(undefined1 *)(param_1 + 0x12) = 1;
  return;
}


// ==== 007568a0  FUN_007568a0  size=1020

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007568a0(ulong *param_1,ulong *param_2,double *param_3,double *param_4)

{
  ulong uVar1;
  double *pdVar2;
  ulong uVar3;
  ulong uVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  ulong uVar8;
  double ***pppdVar9;
  long lVar10;
  ulong uVar11;
  double ***pppdVar12;
  ulong uVar13;
  double *pdVar14;
  ulong uVar15;
  double ***pppdVar16;
  double dVar17;
  double **ppdVar18;
  double **ppdVar19;
  double **ppdVar20;
  double dVar21;
  double dVar22;
  double **local_1c0;
  double *pdStack_1b8;
  double **local_1b0;
  ulong *local_1a8;
  double *local_1a0;
  ulong local_198;
  ulong uStack_190;
  ulong local_188;
  undefined1 *puStack_180;
  double *local_178;
  ulong local_168;
  double local_160;
  long lStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  ulong uStack_130;
  ulong uStack_128;
  ulong local_120;
  ulong uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  ulong local_100;
  double local_f0;
  long lStack_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  double *local_88 [2];
  ulong local_78;
  undefined1 auStack_68 [8];
  double *local_60;
  undefined1 *puStack_58;
  undefined1 *local_50;
  double *local_48;
  double adStack_40 [2];
  
  lStack_158 = param_1[1] - 1;
  pdStack_1b8 = &local_f0;
  if (lStack_158 == 0) {
    local_f0 = 1.0 - *param_3;
    local_60 = (double *)*param_1;
    local_1c0 = &local_60;
    local_1b0 = local_88;
    local_1a8 = param_1;
    FUN_00756c9c(&local_1c0);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  uStack_150 = param_1[2];
  local_160 = (double)(*param_1 + 8);
  uStack_130 = param_1[3];
  uStack_138 = param_1[2];
  local_120 = param_1[5];
  uStack_128 = param_1[4];
  uStack_118 = param_1[6];
  local_140 = param_1[1];
  uStack_148 = *param_1;
  uStack_98 = _UNK_004114e8;
  local_a0 = _DAT_004114e0;
  local_1a8 = (ulong *)param_2[3];
  pdStack_1b8 = (double *)param_2[1];
  local_1c0 = (double **)*param_2;
  local_178 = (double *)param_2[9];
  local_168 = param_2[0xb];
  uStack_190 = param_2[6];
  local_198 = param_2[5];
  puStack_180 = (undefined1 *)param_2[8];
  local_188 = param_2[7];
  uStack_108 = _UNK_004114e8;
  uStack_110 = _DAT_004114e0;
  local_100 = uStack_118;
  local_f0 = local_160;
  lStack_e8 = lStack_158;
  uStack_e0 = uStack_150;
  local_d8 = uStack_148;
  uStack_d0 = local_140;
  local_c8 = uStack_138;
  uStack_c0 = uStack_130;
  local_b8 = uStack_128;
  uStack_b0 = local_120;
  local_a8 = uStack_118;
  local_90 = uStack_118;
  local_88[0] = param_4;
  local_78 = uStack_150;
  FUN_00756e30(local_88,&local_1c0,&local_60);
  uVar3 = local_78;
  pdVar2 = local_88[0];
  pdVar6 = (double *)*param_1;
  if (0 < (long)local_78) {
    if ((local_78 < 5) ||
       ((local_88[0] < pdVar6 + local_78 * 3 + -2 && (pdVar6 < local_88[0] + local_78)))) {
      lVar10 = 0;
    }
    else {
      uVar8 = 4;
      if ((local_78 & 3) != 0) {
        uVar8 = local_78 & 3;
      }
      lVar10 = local_78 - uVar8;
      pdVar5 = local_88[0] + 2;
      lVar7 = lVar10;
      pdVar14 = pdVar6;
      do {
        dVar17 = *pdVar14;
        lVar7 = lVar7 + -4;
        dVar21 = pdVar14[6];
        dVar22 = pdVar14[9];
        pdVar5[-1] = pdVar14[3] + pdVar5[-1];
        pdVar5[-2] = dVar17 + pdVar5[-2];
        pdVar5[1] = dVar22 + pdVar5[1];
        *pdVar5 = dVar21 + *pdVar5;
        pdVar5 = pdVar5 + 4;
        pdVar14 = pdVar14 + 0xc;
      } while (lVar7 != 0);
    }
    lVar7 = local_78 - lVar10;
    pdVar5 = local_88[0] + lVar10;
    pdVar6 = pdVar6 + lVar10 * 3;
    do {
      lVar7 = lVar7 + -1;
      *pdVar5 = *pdVar6 + *pdVar5;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 3;
    } while (lVar7 != 0);
    pdVar6 = (double *)*param_1;
  }
  uVar8 = param_1[2];
  dVar17 = *param_3;
  pdVar5 = local_88[0];
  if (0 < (long)uVar8) {
    do {
      uVar8 = uVar8 - 1;
      *pdVar6 = *pdVar6 - *pdVar5 * dVar17;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 3;
    } while (uVar8 != 0);
    dVar17 = *param_3;
  }
  pppdVar9 = (double ***)*param_2;
  uVar1 = param_2[1];
  uVar8 = 0;
  if ((long)uVar1 < 1) {
    uVar8 = uVar1;
  }
  uVar13 = uVar1 - uVar8;
  uVar11 = uVar13;
  if ((long)uVar13 < 0) {
    uVar11 = uVar13 + 1;
  }
  local_1a8 = (ulong *)uVar1;
  if (0 < (long)uVar8) {
    if ((uVar8 < 4) || ((&local_1c0 < pppdVar9 + uVar8 && (pppdVar9 < &local_1c0 + uVar8)))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar8 & 0xfffffffffffffffc;
      pdVar6 = (double *)&local_1b0;
      pppdVar12 = pppdVar9 + 2;
      uVar4 = uVar15;
      do {
        pppdVar16 = pppdVar12 + -1;
        ppdVar18 = pppdVar12[-2];
        ppdVar20 = pppdVar12[1];
        ppdVar19 = *pppdVar12;
        uVar4 = uVar4 - 4;
        pppdVar12 = pppdVar12 + 4;
        pdVar6[-1] = dVar17 * (double)*pppdVar16;
        pdVar6[-2] = dVar17 * (double)ppdVar18;
        pdVar6[1] = dVar17 * (double)ppdVar20;
        *pdVar6 = dVar17 * (double)ppdVar19;
        pdVar6 = pdVar6 + 4;
      } while (uVar4 != 0);
      if (uVar8 == uVar15) goto LAB_00756b20;
    }
    lVar10 = uVar8 - uVar15;
    pppdVar12 = pppdVar9 + uVar15;
    pppdVar16 = &local_1c0 + uVar15;
    do {
      lVar10 = lVar10 + -1;
      *pppdVar16 = (double **)(dVar17 * (double)*pppdVar12);
      pppdVar12 = pppdVar12 + 1;
      pppdVar16 = pppdVar16 + 1;
    } while (lVar10 != 0);
  }
LAB_00756b20:
  lVar10 = (uVar11 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar13) {
    uVar15 = uVar8;
    pppdVar12 = pppdVar9 + uVar8;
    pppdVar16 = &local_1c0 + uVar8;
    do {
      ppdVar18 = *pppdVar12;
      uVar15 = uVar15 + 2;
      pppdVar16[1] = (double **)(dVar17 * (double)pppdVar12[1]);
      *pppdVar16 = (double **)(dVar17 * (double)ppdVar18);
      pppdVar12 = pppdVar12 + 2;
      pppdVar16 = pppdVar16 + 2;
    } while ((long)uVar15 < lVar10);
  }
  if (lVar10 < (long)uVar1) {
    uVar13 = (long)uVar13 % 2;
    if ((3 < uVar13) &&
       ((lVar7 = uVar8 + (uVar11 & 0xfffffffffffffffe), pppdVar9 + uVar1 <= &local_1c0 + lVar7 ||
        (&local_1c0 + uVar1 <= pppdVar9 + lVar7)))) {
      uVar11 = uVar13 & 0xfffffffffffffffc;
      lVar10 = lVar10 + uVar11;
      pdVar6 = (double *)(&local_1b0 + lVar7);
      pppdVar12 = pppdVar9 + lVar7 + 2;
      uVar8 = uVar11;
      do {
        pppdVar16 = pppdVar12 + -1;
        ppdVar18 = pppdVar12[-2];
        ppdVar20 = pppdVar12[1];
        ppdVar19 = *pppdVar12;
        uVar8 = uVar8 - 4;
        pppdVar12 = pppdVar12 + 4;
        pdVar6[-1] = dVar17 * (double)*pppdVar16;
        pdVar6[-2] = dVar17 * (double)ppdVar18;
        pdVar6[1] = dVar17 * (double)ppdVar20;
        *pdVar6 = dVar17 * (double)ppdVar19;
        pdVar6 = pdVar6 + 4;
      } while (uVar8 != 0);
      if (uVar13 == uVar11) goto LAB_00756c0c;
    }
    lVar7 = uVar1 - lVar10;
    pppdVar9 = pppdVar9 + lVar10;
    pppdVar12 = &local_1c0 + lVar10;
    do {
      lVar7 = lVar7 + -1;
      *pppdVar12 = (double **)(dVar17 * (double)*pppdVar9);
      pppdVar9 = pppdVar9 + 1;
      pppdVar12 = pppdVar12 + 1;
    } while (lVar7 != 0);
  }
LAB_00756c0c:
  local_1a0 = pdVar2;
  local_178 = pdVar2;
  local_60 = adStack_40;
  uStack_190 = uVar3;
  local_168 = uVar3;
  local_160 = 4.94065645841247e-324;
  local_50 = auStack_68;
  local_48 = &local_f0;
  adStack_40[0] = local_f0;
  puStack_180 = (undefined1 *)&local_1c0;
  puStack_58 = (undefined1 *)&local_1c0;
  FUN_007571f4(&local_60);
  return;
}


// ==== 00756c9c  FUN_00756c9c  size=404

void FUN_00756c9c(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 7) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar11 = puVar8[6];
      uVar9 = puVar8[1];
      uVar12 = *puVar8 >> 3 & 1;
      lVar3 = 0;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar12) {
        uVar12 = uVar9;
      }
      do {
        if (0 < (long)uVar12) {
          *(double *)(*(long *)*param_1 + uVar7 * 0x18) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + uVar7 * 0x18);
        }
        uVar13 = uVar9 - uVar12 & 0xfffffffffffffffe;
        lVar6 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar10 = (uVar12 + lVar5) * 8;
          uVar13 = uVar12;
          do {
            uVar13 = uVar13 + 2;
            dVar14 = *(double *)param_1[1];
            pdVar1 = (double *)(*(long *)*param_1 + lVar10);
            dVar15 = *pdVar1;
            pdVar2 = (double *)(*(long *)*param_1 + lVar10);
            pdVar2[1] = pdVar1[1] * dVar14;
            *pdVar2 = dVar15 * dVar14;
            lVar10 = lVar10 + 0x10;
          } while ((long)uVar13 < lVar6);
        }
        for (; lVar6 < (long)uVar9; lVar6 = lVar6 + 1) {
          *(double *)(*(long *)*param_1 + lVar3 + lVar6 * 8) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + lVar3 + lVar6 * 8);
        }
        uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar7 = uVar7 + 1;
        lVar5 = lVar5 + 3;
        uVar12 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar12 = uVar13;
        }
        lVar3 = lVar3 + 0x18;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 * 8;
          lVar6 = lVar6 + 1;
          *(double *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + lVar3 + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x18;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 00756e30  FUN_00756e30  size=964

void FUN_00756e30(undefined8 *param_1,undefined8 *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  double *pdVar16;
  ulong uVar17;
  ulong uVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  uVar10 = param_1[2];
  if (0 < (long)uVar10) {
    uVar14 = param_2[0xd];
    pdVar5 = (double *)*param_1;
    uVar15 = uVar14;
    uVar18 = uVar14;
    if ((long)uVar14 < 0) {
      uVar15 = uVar14 + 1;
      uVar18 = uVar14 + 3;
    }
    if (uVar14 == 0) {
      memset(pdVar5,0,uVar10 << 3);
      return;
    }
    pdVar9 = (double *)*param_2;
    pdVar12 = (double *)param_2[0xc];
    lVar13 = param_2[0x18];
    if (uVar14 + 1 < 3) {
      uVar15 = 0;
      if ((3 < uVar10) && (lVar13 == 1)) {
        uVar15 = 0;
        if (((double *)((long)pdVar9 + 1U) <= pdVar5 || pdVar5 + uVar10 <= pdVar9) &&
           (pdVar12 + uVar10 <= pdVar5 || pdVar5 + uVar10 <= pdVar12)) {
          dVar22 = *pdVar9;
          uVar15 = uVar10 & 0xfffffffffffffffc;
          pdVar16 = pdVar12 + 2;
          pdVar6 = pdVar5 + 2;
          uVar18 = uVar15;
          do {
            pdVar7 = pdVar16 + -1;
            dVar20 = pdVar16[-2];
            dVar23 = pdVar16[1];
            dVar21 = *pdVar16;
            pdVar16 = pdVar16 + 4;
            uVar18 = uVar18 - 4;
            pdVar6[-1] = dVar22 * *pdVar7;
            pdVar6[-2] = dVar22 * dVar20;
            pdVar6[1] = dVar22 * dVar23;
            *pdVar6 = dVar22 * dVar21;
            pdVar6 = pdVar6 + 4;
          } while (uVar18 != 0);
          if (uVar10 == uVar15) {
            return;
          }
        }
      }
      lVar11 = uVar10 - uVar15;
      pdVar12 = pdVar12 + uVar15 * lVar13;
      pdVar5 = pdVar5 + uVar15;
      do {
        dVar22 = *pdVar12;
        lVar11 = lVar11 + -1;
        pdVar12 = pdVar12 + lVar13;
        *pdVar5 = *pdVar9 * dVar22;
        pdVar5 = pdVar5 + 1;
      } while (lVar11 != 0);
    }
    else {
      uVar15 = uVar15 & 0xfffffffffffffffe;
      if ((long)uVar14 < 4) {
        if ((long)uVar15 < (long)uVar14) {
          uVar18 = 0;
          pdVar16 = pdVar12 + uVar15;
          do {
            dVar22 = *pdVar9 * pdVar12[uVar18 * lVar13] + pdVar9[1] * (pdVar12 + uVar18 * lVar13)[1]
            ;
            pdVar6 = pdVar16;
            lVar11 = (long)uVar14 % 2;
            pdVar7 = pdVar9 + uVar15;
            do {
              lVar11 = lVar11 + -1;
              dVar22 = dVar22 + *pdVar6 * *pdVar7;
              pdVar6 = pdVar6 + 1;
              pdVar7 = pdVar7 + 1;
            } while (lVar11 != 0);
            pdVar5[uVar18] = dVar22;
            uVar18 = uVar18 + 1;
            pdVar16 = pdVar16 + lVar13;
          } while (uVar18 != uVar10);
        }
        else {
          do {
            pdVar16 = pdVar12 + 1;
            dVar22 = *pdVar12;
            uVar10 = uVar10 - 1;
            pdVar12 = pdVar12 + lVar13;
            *pdVar5 = *pdVar9 * dVar22 + pdVar9[1] * *pdVar16;
            pdVar5 = pdVar5 + 1;
          } while (uVar10 != 0);
        }
      }
      else {
        uVar17 = uVar18 & 0xfffffffffffffffc;
        pdVar16 = pdVar9 + (uVar18 & 0x1ffffffffffffffc);
        if ((long)uVar14 < 8) {
          if ((long)uVar17 < (long)uVar15) {
            uVar18 = 0;
            pdVar6 = pdVar12 + uVar15;
            do {
              pdVar7 = pdVar12 + uVar18 * lVar13;
              dVar22 = *pdVar9 * *pdVar7 + pdVar9[2] * pdVar7[2] + *pdVar16 * pdVar7[uVar17] +
                       pdVar9[1] * pdVar7[1] + pdVar9[3] * pdVar7[3] +
                       pdVar16[1] * (pdVar7 + uVar17)[1];
              pdVar7 = pdVar9 + uVar15;
              pdVar8 = pdVar6;
              lVar11 = (long)uVar14 % 2;
              if ((long)uVar15 < (long)uVar14) {
                do {
                  lVar11 = lVar11 + -1;
                  dVar22 = dVar22 + *pdVar8 * *pdVar7;
                  pdVar7 = pdVar7 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar11 != 0);
              }
              pdVar5[uVar18] = dVar22;
              uVar18 = uVar18 + 1;
              pdVar6 = pdVar6 + lVar13;
            } while (uVar18 != uVar10);
          }
          else {
            uVar18 = 0;
            pdVar16 = pdVar12 + uVar15;
            do {
              pdVar6 = pdVar12 + uVar18 * lVar13;
              dVar22 = *pdVar9 * *pdVar6 + pdVar9[2] * pdVar6[2] +
                       pdVar9[1] * pdVar6[1] + pdVar9[3] * pdVar6[3];
              pdVar6 = pdVar9 + uVar15;
              pdVar7 = pdVar16;
              lVar11 = (long)uVar14 % 2;
              if ((long)uVar15 < (long)uVar14) {
                do {
                  lVar11 = lVar11 + -1;
                  dVar22 = dVar22 + *pdVar7 * *pdVar6;
                  pdVar6 = pdVar6 + 1;
                  pdVar7 = pdVar7 + 1;
                } while (lVar11 != 0);
              }
              pdVar5[uVar18] = dVar22;
              uVar18 = uVar18 + 1;
              pdVar16 = pdVar16 + lVar13;
            } while (uVar18 != uVar10);
          }
        }
        else {
          uVar18 = 0;
          pdVar6 = pdVar12 + 6;
          pdVar7 = pdVar12 + uVar15;
          do {
            pdVar2 = pdVar12 + uVar18 * lVar13;
            lVar11 = 4;
            dVar20 = *pdVar9 * *pdVar2;
            dVar21 = pdVar9[1] * pdVar2[1];
            dVar22 = pdVar9[2] * pdVar2[2];
            dVar23 = pdVar9[3] * pdVar2[3];
            pdVar19 = pdVar9 + 6;
            pdVar8 = pdVar6;
            do {
              pdVar1 = pdVar8 + -2;
              pdVar3 = pdVar8 + -1;
              pdVar4 = pdVar8 + 1;
              dVar24 = *pdVar8;
              lVar11 = lVar11 + 4;
              pdVar8 = pdVar8 + 4;
              dVar20 = dVar20 + pdVar19[-2] * *pdVar1;
              dVar21 = dVar21 + pdVar19[-1] * *pdVar3;
              dVar22 = dVar22 + *pdVar19 * dVar24;
              dVar23 = dVar23 + pdVar19[1] * *pdVar4;
              pdVar19 = pdVar19 + 4;
            } while (lVar11 < (long)uVar17);
            dVar22 = dVar22 + dVar20;
            dVar23 = dVar23 + dVar21;
            if ((long)uVar17 < (long)uVar15) {
              dVar22 = dVar22 + *pdVar16 * pdVar2[uVar17];
              dVar23 = dVar23 + pdVar16[1] * (pdVar2 + uVar17)[1];
            }
            dVar22 = dVar22 + dVar23;
            pdVar8 = pdVar9 + uVar15;
            pdVar19 = pdVar7;
            lVar11 = (long)uVar14 % 2;
            if ((long)uVar15 < (long)uVar14) {
              do {
                lVar11 = lVar11 + -1;
                dVar22 = dVar22 + *pdVar19 * *pdVar8;
                pdVar8 = pdVar8 + 1;
                pdVar19 = pdVar19 + 1;
              } while (lVar11 != 0);
            }
            pdVar5[uVar18] = dVar22;
            uVar18 = uVar18 + 1;
            pdVar6 = pdVar6 + lVar13;
            pdVar7 = pdVar7 + lVar13;
          } while (uVar18 != uVar10);
        }
      }
    }
  }
  return;
}


// ==== 007571f4  FUN_007571f4  size=428

void FUN_007571f4(undefined8 *param_1)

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
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[0xc];
      uVar10 = puVar9[1];
      uVar13 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar13) {
        uVar13 = uVar10;
      }
      do {
        if (0 < (long)uVar13) {
          *(double *)(*(long *)*param_1 + uVar8 * 0x18) =
               *(double *)(*(long *)*param_1 + uVar8 * 0x18) -
               *(double *)((long)((double *)param_1[1])[4] + uVar8 * 8) * *(double *)param_1[1];
        }
        uVar14 = uVar10 - uVar13 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar7 = uVar13 << 3;
          uVar14 = uVar13;
          do {
            uVar14 = uVar14 + 2;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0x48) + uVar8 * 8);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0x40) + lVar7);
            dVar15 = *pdVar1;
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
               *(double *)(*(long *)(param_1[1] + 0x20) + uVar8 * 8) *
               *(double *)(param_1[1] + lVar7);
        }
        uVar14 = (long)(uVar13 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar13 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar13 = uVar14;
        }
        lVar6 = lVar6 + 0x18;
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
          lVar12 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar12) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar12) -
               *(double *)(*(long *)(param_1[1] + 0x20) + lVar6 * 8) *
               *(double *)(param_1[1] + lVar12);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 007573a0  FUN_007573a0  size=1776

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007573a0(ulong *****param_1,undefined8 *param_2,double *param_3,ulong *****param_4)

{
  long lVar1;
  ulong *****pppppuVar2;
  ulong *****pppppuVar3;
  long lVar4;
  ulong uVar5;
  ulong *****pppppuVar6;
  ulong uVar7;
  ulong ****ppppuVar8;
  ulong *****pppppuVar9;
  ulong *****pppppuVar10;
  ulong ****ppppuVar11;
  long lVar12;
  ulong uVar13;
  ulong *****pppppuVar14;
  ulong *****pppppuVar15;
  ulong ****ppppuVar16;
  double dVar17;
  ulong ****ppppuVar18;
  ulong ****local_218;
  undefined8 ****ppppuStack_210;
  undefined8 ****ppppuStack_208;
  undefined8 ***local_200;
  undefined8 ***pppuStack_1f8;
  undefined8 ***local_1f0;
  undefined8 ***pppuStack_1e8;
  undefined8 ***local_1e0;
  undefined8 ***pppuStack_1d8;
  undefined8 ***local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 ***local_1b8;
  ulong ****local_1b0;
  undefined8 ****ppppuStack_1a8;
  undefined1 auStack_198 [8];
  ulong ****local_190;
  ulong ****ppppuStack_188;
  undefined8 ****local_180;
  undefined8 ****local_178;
  ulong ****appppuStack_170 [2];
  ulong ****local_160 [7];
  undefined8 ***local_128;
  undefined8 ***pppuStack_120;
  undefined8 ***local_118;
  undefined8 uStack_110;
  ulong ****local_108;
  undefined8 ***pppuStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulong ****local_c0;
  undefined8 local_b0;
  undefined8 ****local_a0;
  undefined8 ****local_90;
  ulong ****local_88;
  undefined1 *puStack_80;
  undefined8 ****local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pppppuVar6 = (ulong *****)((long)param_1[2] - 1);
  if (pppppuVar6 == (ulong *****)0x0) {
    local_218 = (ulong ****)(1.0 - *param_3);
    local_90 = *param_1;
    local_160[0] = (ulong ****)&local_90;
    local_160[1] = (ulong ****)&local_218;
    local_160[2] = (ulong ****)&local_190;
    local_160[3] = (ulong ****)param_1;
    FUN_00756c9c(local_160);
    goto LAB_007579a0;
  }
  if (*param_3 == 0.0) goto LAB_007579a0;
  ppppuStack_210 = param_1[1];
  puStack_80 = auStack_68;
  local_218 = *param_1 + (long)param_1[6];
  local_1d0 = param_1[6];
  pppuStack_1e8 = param_1[3];
  local_1f0 = param_1[2];
  pppuStack_1d8 = param_1[5];
  local_1e0 = param_1[4];
  pppuStack_1f8 = param_1[1];
  local_200 = *param_1;
  uStack_1c0 = _UNK_0040ef18;
  uStack_1c8 = _DAT_0040ef10;
  uStack_110 = _DAT_0040ef10;
  local_108 = (ulong ****)_UNK_0040ef18;
  uStack_f0 = param_2[1];
  local_f8 = *param_2;
  local_90 = &local_190;
  local_88 = (ulong ****)local_160;
  uStack_c8 = param_2[6];
  uStack_d0 = param_2[5];
  uStack_d8 = param_2[4];
  local_e0 = param_2[3];
  local_78 = &local_1b0;
  ppppuStack_208 = pppppuVar6;
  local_1b8 = local_1d0;
  local_1b0 = (ulong ****)param_4;
  ppppuStack_1a8 = ppppuStack_210;
  local_190 = (ulong ****)param_4;
  local_180 = ppppuStack_210;
  local_160[0] = local_218;
  local_160[1] = ppppuStack_210;
  local_160[2] = (ulong ****)pppppuVar6;
  local_160[3] = (ulong ****)local_200;
  local_160[4] = (ulong ****)pppuStack_1f8;
  local_160[5] = (ulong ****)local_1f0;
  local_160[6] = (ulong ****)pppuStack_1e8;
  local_128 = local_1e0;
  pppuStack_120 = pppuStack_1d8;
  local_118 = local_1d0;
  pppuStack_100 = local_1d0;
  local_c0 = local_218;
  local_b0 = local_f8;
  local_a0 = pppppuVar6;
  FUN_00757e84(&local_90);
  pppppuVar3 = (ulong *****)*param_1;
  pppppuVar6 = (ulong *****)((ulong)local_1b0 >> 3 & 1);
  if ((long)ppppuStack_1a8 <= (long)pppppuVar6 || ((ulong)local_1b0 & 7) != 0) {
    pppppuVar6 = (ulong *****)ppppuStack_1a8;
  }
  uVar7 = (long)ppppuStack_1a8 - (long)pppppuVar6;
  uVar13 = uVar7;
  if ((long)uVar7 < 0) {
    uVar13 = uVar7 + 1;
  }
  if (0 < (long)pppppuVar6) {
    if ((pppppuVar6 < (ulong *****)0x4) ||
       ((local_1b0 < pppppuVar3 + (long)pppppuVar6 && (pppppuVar3 < local_1b0 + (long)pppppuVar6))))
    {
      pppppuVar9 = (ulong *****)0x0;
    }
    else {
      pppppuVar9 = (ulong *****)((ulong)pppppuVar6 & 0xfffffffffffffffc);
      pppppuVar10 = (ulong *****)(local_1b0 + 2);
      pppppuVar14 = pppppuVar3 + 2;
      pppppuVar15 = pppppuVar9;
      do {
        pppppuVar2 = pppppuVar14 + -1;
        ppppuVar8 = pppppuVar14[-2];
        ppppuVar11 = pppppuVar14[1];
        ppppuVar18 = *pppppuVar14;
        pppppuVar15 = (ulong *****)((long)pppppuVar15 + -4);
        pppppuVar14 = pppppuVar14 + 4;
        pppppuVar10[-1] = (ulong ****)((double)*pppppuVar2 + (double)pppppuVar10[-1]);
        pppppuVar10[-2] = (ulong ****)((double)ppppuVar8 + (double)pppppuVar10[-2]);
        pppppuVar10[1] = (ulong ****)((double)ppppuVar11 + (double)pppppuVar10[1]);
        *pppppuVar10 = (ulong ****)((double)ppppuVar18 + (double)*pppppuVar10);
        pppppuVar10 = pppppuVar10 + 4;
      } while (pppppuVar15 != (ulong *****)0x0);
      if (pppppuVar6 == pppppuVar9) goto LAB_0075755c;
    }
    lVar12 = (long)pppppuVar6 - (long)pppppuVar9;
    pppppuVar10 = pppppuVar3 + (long)pppppuVar9;
    pppppuVar9 = (ulong *****)(local_1b0 + (long)pppppuVar9);
    do {
      lVar12 = lVar12 + -1;
      *pppppuVar9 = (ulong ****)((double)*pppppuVar10 + (double)*pppppuVar9);
      pppppuVar10 = pppppuVar10 + 1;
      pppppuVar9 = pppppuVar9 + 1;
    } while (lVar12 != 0);
  }
LAB_0075755c:
  lVar12 = (uVar13 & 0xfffffffffffffffe) + (long)pppppuVar6;
  if (1 < (long)uVar7) {
    pppppuVar10 = pppppuVar3 + (long)pppppuVar6;
    pppppuVar14 = (ulong *****)(local_1b0 + (long)pppppuVar6);
    pppppuVar9 = pppppuVar6;
    do {
      ppppuVar8 = *pppppuVar10;
      pppppuVar9 = (ulong *****)((long)pppppuVar9 + 2);
      pppppuVar14[1] = (ulong ****)((double)pppppuVar10[1] + (double)pppppuVar14[1]);
      *pppppuVar14 = (ulong ****)((double)ppppuVar8 + (double)*pppppuVar14);
      pppppuVar10 = pppppuVar10 + 2;
      pppppuVar14 = pppppuVar14 + 2;
    } while ((long)pppppuVar9 < lVar12);
  }
  if (lVar12 < (long)ppppuStack_1a8) {
    uVar7 = (long)uVar7 % 2;
    if ((3 < uVar7) &&
       ((lVar4 = (long)pppppuVar6 + (uVar13 & 0xfffffffffffffffe),
        pppppuVar3 + (long)ppppuStack_1a8 <= local_1b0 + lVar4 ||
        (local_1b0 + (long)ppppuStack_1a8 <= pppppuVar3 + lVar4)))) {
      uVar5 = uVar7 & 0xfffffffffffffffc;
      lVar12 = lVar12 + uVar5;
      pppppuVar9 = (ulong *****)(local_1b0 + lVar4 + 2);
      pppppuVar6 = pppppuVar3 + lVar4 + 2;
      uVar13 = uVar5;
      do {
        pppppuVar10 = pppppuVar6 + -1;
        ppppuVar8 = pppppuVar6[-2];
        ppppuVar11 = pppppuVar6[1];
        ppppuVar18 = *pppppuVar6;
        uVar13 = uVar13 - 4;
        pppppuVar6 = pppppuVar6 + 4;
        pppppuVar9[-1] = (ulong ****)((double)*pppppuVar10 + (double)pppppuVar9[-1]);
        pppppuVar9[-2] = (ulong ****)((double)ppppuVar8 + (double)pppppuVar9[-2]);
        pppppuVar9[1] = (ulong ****)((double)ppppuVar11 + (double)pppppuVar9[1]);
        *pppppuVar9 = (ulong ****)((double)ppppuVar18 + (double)*pppppuVar9);
        pppppuVar9 = pppppuVar9 + 4;
      } while (uVar13 != 0);
      if (uVar7 == uVar5) goto LAB_00757640;
    }
    lVar4 = (long)ppppuStack_1a8 - lVar12;
    pppppuVar6 = (ulong *****)(local_1b0 + lVar12);
    pppppuVar3 = pppppuVar3 + lVar12;
    do {
      lVar4 = lVar4 + -1;
      *pppppuVar6 = (ulong ****)((double)*pppppuVar3 + (double)*pppppuVar6);
      pppppuVar6 = pppppuVar6 + 1;
      pppppuVar3 = pppppuVar3 + 1;
    } while (lVar4 != 0);
  }
LAB_00757640:
  pppppuVar6 = (ulong *****)*param_1;
  ppppuVar18 = param_1[1];
  dVar17 = *param_3;
  ppppuVar8 = (ulong ****)((ulong)pppppuVar6 >> 3 & 1);
  if ((long)ppppuVar18 <= (long)ppppuVar8 || ((ulong)pppppuVar6 & 7) != 0) {
    ppppuVar8 = ppppuVar18;
  }
  uVar7 = (long)ppppuVar18 - (long)ppppuVar8;
  uVar13 = uVar7;
  if ((long)uVar7 < 0) {
    uVar13 = uVar7 + 1;
  }
  if (0 < (long)ppppuVar8) {
    if ((ppppuVar8 < (ulong ****)0x4) ||
       ((pppppuVar6 < local_1b0 + (long)ppppuVar8 && (local_1b0 < pppppuVar6 + (long)ppppuVar8)))) {
      ppppuVar11 = (ulong ****)0x0;
    }
    else {
      ppppuVar11 = (ulong ****)((ulong)ppppuVar8 & 0xfffffffffffffffc);
      pppppuVar3 = pppppuVar6 + 2;
      ppppuVar16 = ppppuVar11;
      do {
        ppppuVar16 = (ulong ****)((long)ppppuVar16 + -4);
        pppppuVar3[-1] = (ulong ****)((double)pppppuVar3[-1] - dVar17 * (double)pppppuVar3[-1]);
        pppppuVar3[-2] = (ulong ****)((double)pppppuVar3[-2] - dVar17 * (double)pppppuVar3[-2]);
        pppppuVar3[1] = (ulong ****)((double)pppppuVar3[1] - dVar17 * (double)pppppuVar3[1]);
        *pppppuVar3 = (ulong ****)((double)*pppppuVar3 - dVar17 * (double)*pppppuVar3);
        pppppuVar3 = pppppuVar3 + 4;
      } while (ppppuVar16 != (ulong ****)0x0);
      if (ppppuVar8 == ppppuVar11) goto LAB_007576c8;
    }
    lVar12 = (long)ppppuVar8 - (long)ppppuVar11;
    pppppuVar3 = (ulong *****)(local_1b0 + (long)ppppuVar11);
    pppppuVar9 = pppppuVar6 + (long)ppppuVar11;
    do {
      lVar12 = lVar12 + -1;
      *pppppuVar9 = (ulong ****)((double)*pppppuVar9 - (double)*pppppuVar3 * dVar17);
      pppppuVar3 = pppppuVar3 + 1;
      pppppuVar9 = pppppuVar9 + 1;
    } while (lVar12 != 0);
  }
LAB_007576c8:
  lVar12 = (uVar13 & 0xfffffffffffffffe) + (long)ppppuVar8;
  if (1 < (long)uVar7) {
    pppppuVar3 = pppppuVar6 + (long)ppppuVar8;
    ppppuVar11 = ppppuVar8;
    do {
      ppppuVar11 = (ulong ****)((long)ppppuVar11 + 2);
      pppppuVar3[1] = (ulong ****)((double)pppppuVar3[1] - dVar17 * (double)pppppuVar3[1]);
      *pppppuVar3 = (ulong ****)((double)*pppppuVar3 - dVar17 * (double)*pppppuVar3);
      pppppuVar3 = pppppuVar3 + 2;
    } while ((long)ppppuVar11 < lVar12);
  }
  if (lVar12 < (long)ppppuVar18) {
    uVar7 = (long)uVar7 % 2;
    if ((3 < uVar7) &&
       ((lVar4 = (long)ppppuVar8 + (uVar13 & 0xfffffffffffffffe),
        local_1b0 + (long)ppppuVar18 <= pppppuVar6 + lVar4 ||
        (pppppuVar6 + (long)ppppuVar18 <= local_1b0 + lVar4)))) {
      uVar5 = uVar7 & 0xfffffffffffffffc;
      lVar12 = lVar12 + uVar5;
      pppppuVar3 = pppppuVar6 + lVar4 + 2;
      uVar13 = uVar5;
      do {
        uVar13 = uVar13 - 4;
        pppppuVar3[-1] = (ulong ****)((double)pppppuVar3[-1] - dVar17 * (double)pppppuVar3[-1]);
        pppppuVar3[-2] = (ulong ****)((double)pppppuVar3[-2] - dVar17 * (double)pppppuVar3[-2]);
        pppppuVar3[1] = (ulong ****)((double)pppppuVar3[1] - dVar17 * (double)pppppuVar3[1]);
        *pppppuVar3 = (ulong ****)((double)*pppppuVar3 - dVar17 * (double)*pppppuVar3);
        pppppuVar3 = pppppuVar3 + 4;
      } while (uVar13 != 0);
      if (uVar7 == uVar5) goto LAB_007577b8;
    }
    lVar4 = (long)ppppuVar18 - lVar12;
    pppppuVar6 = pppppuVar6 + lVar12;
    pppppuVar3 = (ulong *****)(local_1b0 + lVar12);
    do {
      lVar4 = lVar4 + -1;
      *pppppuVar6 = (ulong ****)((double)*pppppuVar6 - (double)*pppppuVar3 * dVar17);
      pppppuVar6 = pppppuVar6 + 1;
      pppppuVar3 = pppppuVar3 + 1;
    } while (lVar4 != 0);
  }
LAB_007577b8:
  uStack_50 = param_2[1];
  local_58 = *param_2;
  dVar17 = *param_3;
  pppppuVar6 = (ulong *****)0x0;
  if ((long)ppppuStack_1a8 < 1) {
    pppppuVar6 = (ulong *****)ppppuStack_1a8;
  }
  puStack_80 = (undefined1 *)param_2[4];
  local_88 = (ulong ****)param_2[3];
  uStack_70 = param_2[6];
  local_78 = (undefined8 ****)param_2[5];
  uVar7 = (long)ppppuStack_1a8 - (long)pppppuVar6;
  uVar13 = uVar7;
  if ((long)uVar7 < 0) {
    uVar13 = uVar7 + 1;
  }
  local_160[3] = ppppuStack_1a8;
  if (0 < (long)pppppuVar6) {
    if ((pppppuVar6 < (ulong *****)0x4) ||
       ((local_160 < local_1b0 + (long)pppppuVar6 && (local_1b0 < local_160 + (long)pppppuVar6)))) {
      pppppuVar3 = (ulong *****)0x0;
    }
    else {
      pppppuVar3 = (ulong *****)((ulong)pppppuVar6 & 0xfffffffffffffffc);
      pppppuVar9 = local_160 + 2;
      pppppuVar10 = (ulong *****)(local_1b0 + 2);
      pppppuVar14 = pppppuVar3;
      do {
        pppppuVar15 = pppppuVar10 + -1;
        ppppuVar8 = pppppuVar10[-2];
        ppppuVar11 = pppppuVar10[1];
        ppppuVar18 = *pppppuVar10;
        pppppuVar14 = (ulong *****)((long)pppppuVar14 + -4);
        pppppuVar10 = pppppuVar10 + 4;
        pppppuVar9[-1] = (ulong ****)(dVar17 * (double)*pppppuVar15);
        pppppuVar9[-2] = (ulong ****)(dVar17 * (double)ppppuVar8);
        pppppuVar9[1] = (ulong ****)(dVar17 * (double)ppppuVar11);
        *pppppuVar9 = (ulong ****)(dVar17 * (double)ppppuVar18);
        pppppuVar9 = pppppuVar9 + 4;
      } while (pppppuVar14 != (ulong *****)0x0);
      if (pppppuVar6 == pppppuVar3) goto LAB_00757858;
    }
    lVar12 = (long)pppppuVar6 - (long)pppppuVar3;
    pppppuVar9 = (ulong *****)(local_1b0 + (long)pppppuVar3);
    pppppuVar3 = local_160 + (long)pppppuVar3;
    do {
      lVar12 = lVar12 + -1;
      *pppppuVar3 = (ulong ****)(dVar17 * (double)*pppppuVar9);
      pppppuVar9 = pppppuVar9 + 1;
      pppppuVar3 = pppppuVar3 + 1;
    } while (lVar12 != 0);
  }
LAB_00757858:
  lVar12 = (uVar13 & 0xfffffffffffffffe) + (long)pppppuVar6;
  if (1 < (long)uVar7) {
    pppppuVar3 = pppppuVar6;
    pppppuVar9 = (ulong *****)(local_1b0 + (long)pppppuVar6);
    pppppuVar10 = local_160 + (long)pppppuVar6;
    do {
      ppppuVar8 = *pppppuVar9;
      pppppuVar3 = (ulong *****)((long)pppppuVar3 + 2);
      pppppuVar10[1] = (ulong ****)(dVar17 * (double)pppppuVar9[1]);
      *pppppuVar10 = (ulong ****)(dVar17 * (double)ppppuVar8);
      pppppuVar9 = pppppuVar9 + 2;
      pppppuVar10 = pppppuVar10 + 2;
    } while ((long)pppppuVar3 < lVar12);
  }
  if (lVar12 < (long)ppppuStack_1a8) {
    uVar7 = (long)uVar7 % 2;
    if (3 < uVar7) {
      lVar4 = (long)pppppuVar6 + (uVar13 & 0xfffffffffffffffe);
      if ((local_1b0 + (long)ppppuStack_1a8 <= local_160 + lVar4) ||
         (local_160 + (long)ppppuStack_1a8 <= local_1b0 + lVar4)) {
        uVar5 = uVar7 & 0xfffffffffffffffc;
        lVar12 = lVar12 + uVar5;
        pppppuVar3 = local_160 + lVar4 + 2;
        pppppuVar6 = (ulong *****)(local_1b0 + lVar4 + 2);
        uVar13 = uVar5;
        do {
          pppppuVar9 = pppppuVar6 + -1;
          ppppuVar8 = pppppuVar6[-2];
          ppppuVar11 = pppppuVar6[1];
          ppppuVar18 = *pppppuVar6;
          uVar13 = uVar13 - 4;
          pppppuVar6 = pppppuVar6 + 4;
          pppppuVar3[-1] = (ulong ****)(dVar17 * (double)*pppppuVar9);
          pppppuVar3[-2] = (ulong ****)(dVar17 * (double)ppppuVar8);
          pppppuVar3[1] = (ulong ****)(dVar17 * (double)ppppuVar11);
          *pppppuVar3 = (ulong ****)(dVar17 * (double)ppppuVar18);
          pppppuVar3 = pppppuVar3 + 4;
        } while (uVar13 != 0);
        if (uVar7 == uVar5) goto LAB_00757954;
      }
    }
    lVar4 = (long)ppppuStack_1a8 - lVar12;
    pppppuVar6 = (ulong *****)(local_1b0 + lVar12);
    pppppuVar3 = local_160 + lVar12;
    do {
      lVar4 = lVar4 + -1;
      *pppppuVar3 = (ulong ****)(dVar17 * (double)*pppppuVar6);
      pppppuVar6 = pppppuVar6 + 1;
      pppppuVar3 = pppppuVar3 + 1;
    } while (lVar4 != 0);
  }
LAB_00757954:
  ppppuStack_188 = (ulong ****)local_160;
  local_160[5] = (ulong ****)uStack_50;
  local_160[4] = (ulong ****)local_58;
  local_190 = (ulong ****)appppuStack_170;
  local_180 = (undefined8 ****)auStack_198;
  uStack_110 = uStack_70;
  local_118 = local_78;
  pppuStack_120 = (undefined8 ***)puStack_80;
  local_128 = local_88;
  uStack_f0 = 1;
  local_178 = &local_218;
  appppuStack_170[0] = local_218;
  pppuStack_100 = (undefined8 ***)local_58;
  local_108 = ppppuStack_188;
  FUN_00758014(&local_190);
LAB_007579a0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00757a90  FUN_00757a90  size=1012

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00757a90(ulong *param_1,ulong *param_2,double *param_3,double *param_4)

{
  ulong uVar1;
  double *pdVar2;
  ulong uVar3;
  ulong uVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  ulong uVar8;
  double ***pppdVar9;
  long lVar10;
  ulong uVar11;
  double ***pppdVar12;
  ulong uVar13;
  double *pdVar14;
  ulong uVar15;
  double ***pppdVar16;
  double dVar17;
  double **ppdVar18;
  double **ppdVar19;
  double **ppdVar20;
  double dVar21;
  double dVar22;
  double **local_190;
  double *pdStack_188;
  double **local_180;
  ulong *local_178;
  double *pdStack_170;
  ulong local_168;
  ulong uStack_160;
  double local_158;
  undefined1 *puStack_150;
  double *local_148;
  ulong uStack_140;
  ulong local_138;
  ulong uStack_130;
  ulong local_128;
  ulong uStack_120;
  ulong local_118;
  ulong uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  ulong local_f8;
  double local_f0;
  long lStack_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  double *local_88 [2];
  ulong local_78;
  undefined1 auStack_68 [8];
  double *local_60;
  undefined1 *puStack_58;
  undefined1 *local_50;
  double *local_48;
  double adStack_40 [2];
  
  puStack_150 = (undefined1 *)(param_1[1] - 1);
  if (puStack_150 == (undefined1 *)0x0) {
    local_f0 = 1.0 - *param_3;
    local_60 = (double *)*param_1;
    local_190 = &local_60;
    pdStack_188 = &local_f0;
    local_180 = local_88;
    local_178 = param_1;
    FUN_00756c9c(&local_190);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  local_148 = (double *)param_1[2];
  local_158 = (double)(*param_1 + 8);
  local_128 = param_1[3];
  uStack_130 = param_1[2];
  local_118 = param_1[5];
  uStack_120 = param_1[4];
  uStack_110 = param_1[6];
  local_138 = param_1[1];
  uStack_140 = *param_1;
  uStack_98 = _UNK_004114e8;
  local_a0 = _DAT_004114e0;
  pdStack_188 = (double *)param_2[1];
  local_190 = (double **)*param_2;
  pdStack_170 = (double *)param_2[4];
  local_178 = (ulong *)param_2[3];
  uStack_160 = param_2[6];
  local_168 = param_2[5];
  uStack_100 = _UNK_004114e8;
  local_108 = _DAT_004114e0;
  local_f8 = uStack_110;
  local_f0 = local_158;
  lStack_e8 = (long)puStack_150;
  uStack_e0 = (ulong)local_148;
  local_d8 = uStack_140;
  uStack_d0 = local_138;
  local_c8 = uStack_130;
  uStack_c0 = local_128;
  local_b8 = uStack_120;
  uStack_b0 = local_118;
  local_a8 = uStack_110;
  local_90 = uStack_110;
  local_88[0] = param_4;
  local_78 = (ulong)local_148;
  FUN_0070b218(local_88,&local_190,&local_60);
  uVar3 = local_78;
  pdVar2 = local_88[0];
  pdVar6 = (double *)*param_1;
  if (0 < (long)local_78) {
    if ((local_78 < 5) ||
       ((local_88[0] < pdVar6 + local_78 * 3 + -2 && (pdVar6 < local_88[0] + local_78)))) {
      lVar10 = 0;
    }
    else {
      uVar8 = 4;
      if ((local_78 & 3) != 0) {
        uVar8 = local_78 & 3;
      }
      lVar10 = local_78 - uVar8;
      pdVar5 = local_88[0] + 2;
      lVar7 = lVar10;
      pdVar14 = pdVar6;
      do {
        dVar17 = *pdVar14;
        lVar7 = lVar7 + -4;
        dVar21 = pdVar14[6];
        dVar22 = pdVar14[9];
        pdVar5[-1] = pdVar14[3] + pdVar5[-1];
        pdVar5[-2] = dVar17 + pdVar5[-2];
        pdVar5[1] = dVar22 + pdVar5[1];
        *pdVar5 = dVar21 + *pdVar5;
        pdVar5 = pdVar5 + 4;
        pdVar14 = pdVar14 + 0xc;
      } while (lVar7 != 0);
    }
    lVar7 = local_78 - lVar10;
    pdVar5 = local_88[0] + lVar10;
    pdVar6 = pdVar6 + lVar10 * 3;
    do {
      lVar7 = lVar7 + -1;
      *pdVar5 = *pdVar6 + *pdVar5;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 3;
    } while (lVar7 != 0);
    pdVar6 = (double *)*param_1;
  }
  uVar8 = param_1[2];
  dVar17 = *param_3;
  pdVar5 = local_88[0];
  if (0 < (long)uVar8) {
    do {
      uVar8 = uVar8 - 1;
      *pdVar6 = *pdVar6 - *pdVar5 * dVar17;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 3;
    } while (uVar8 != 0);
    dVar17 = *param_3;
  }
  pppdVar9 = (double ***)*param_2;
  uVar1 = param_2[1];
  uVar8 = 0;
  if ((long)uVar1 < 1) {
    uVar8 = uVar1;
  }
  uVar13 = uVar1 - uVar8;
  uVar11 = uVar13;
  if ((long)uVar13 < 0) {
    uVar11 = uVar13 + 1;
  }
  local_178 = (ulong *)uVar1;
  if (0 < (long)uVar8) {
    if ((uVar8 < 4) || ((&local_190 < pppdVar9 + uVar8 && (pppdVar9 < &local_190 + uVar8)))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar8 & 0xfffffffffffffffc;
      pdVar6 = (double *)&local_180;
      pppdVar12 = pppdVar9 + 2;
      uVar4 = uVar15;
      do {
        pppdVar16 = pppdVar12 + -1;
        ppdVar18 = pppdVar12[-2];
        ppdVar20 = pppdVar12[1];
        ppdVar19 = *pppdVar12;
        uVar4 = uVar4 - 4;
        pppdVar12 = pppdVar12 + 4;
        pdVar6[-1] = dVar17 * (double)*pppdVar16;
        pdVar6[-2] = dVar17 * (double)ppdVar18;
        pdVar6[1] = dVar17 * (double)ppdVar20;
        *pdVar6 = dVar17 * (double)ppdVar19;
        pdVar6 = pdVar6 + 4;
      } while (uVar4 != 0);
      if (uVar8 == uVar15) goto LAB_00757d08;
    }
    lVar10 = uVar8 - uVar15;
    pppdVar12 = pppdVar9 + uVar15;
    pppdVar16 = &local_190 + uVar15;
    do {
      lVar10 = lVar10 + -1;
      *pppdVar16 = (double **)(dVar17 * (double)*pppdVar12);
      pppdVar12 = pppdVar12 + 1;
      pppdVar16 = pppdVar16 + 1;
    } while (lVar10 != 0);
  }
LAB_00757d08:
  lVar10 = (uVar11 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar13) {
    uVar15 = uVar8;
    pppdVar12 = pppdVar9 + uVar8;
    pppdVar16 = &local_190 + uVar8;
    do {
      ppdVar18 = *pppdVar12;
      uVar15 = uVar15 + 2;
      pppdVar16[1] = (double **)(dVar17 * (double)pppdVar12[1]);
      *pppdVar16 = (double **)(dVar17 * (double)ppdVar18);
      pppdVar12 = pppdVar12 + 2;
      pppdVar16 = pppdVar16 + 2;
    } while ((long)uVar15 < lVar10);
  }
  if (lVar10 < (long)uVar1) {
    uVar13 = (long)uVar13 % 2;
    if ((3 < uVar13) &&
       ((lVar7 = uVar8 + (uVar11 & 0xfffffffffffffffe), pppdVar9 + uVar1 <= &local_190 + lVar7 ||
        (&local_190 + uVar1 <= pppdVar9 + lVar7)))) {
      uVar11 = uVar13 & 0xfffffffffffffffc;
      lVar10 = lVar10 + uVar11;
      pdVar6 = (double *)(&local_180 + lVar7);
      pppdVar12 = pppdVar9 + lVar7 + 2;
      uVar8 = uVar11;
      do {
        pppdVar16 = pppdVar12 + -1;
        ppdVar18 = pppdVar12[-2];
        ppdVar20 = pppdVar12[1];
        ppdVar19 = *pppdVar12;
        uVar8 = uVar8 - 4;
        pppdVar12 = pppdVar12 + 4;
        pdVar6[-1] = dVar17 * (double)*pppdVar16;
        pdVar6[-2] = dVar17 * (double)ppdVar18;
        pdVar6[1] = dVar17 * (double)ppdVar20;
        *pdVar6 = dVar17 * (double)ppdVar19;
        pdVar6 = pdVar6 + 4;
      } while (uVar8 != 0);
      if (uVar13 == uVar11) goto LAB_00757df4;
    }
    lVar7 = uVar1 - lVar10;
    pppdVar9 = pppdVar9 + lVar10;
    pppdVar12 = &local_190 + lVar10;
    do {
      lVar7 = lVar7 + -1;
      *pppdVar12 = (double **)(dVar17 * (double)*pppdVar9);
      pppdVar9 = pppdVar9 + 1;
      pppdVar12 = pppdVar12 + 1;
    } while (lVar7 != 0);
  }
LAB_00757df4:
  pdStack_170 = pdVar2;
  local_148 = pdVar2;
  local_60 = adStack_40;
  uStack_160 = uVar3;
  local_138 = uVar3;
  uStack_130 = 1;
  local_50 = auStack_68;
  local_48 = &local_f0;
  adStack_40[0] = local_f0;
  puStack_150 = (undefined1 *)&local_190;
  puStack_58 = (undefined1 *)&local_190;
  FUN_007571f4(&local_60);
  return;
}


// ==== 00757e84  FUN_00757e84  size=400

void FUN_00757e84(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  double dVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  double dVar13;
  double dVar14;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar5 = uVar1 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar5 || (uVar1 & 7) != 0) {
    uVar5 = uVar2;
  }
  uVar6 = uVar2 - uVar5;
  uVar1 = uVar6;
  if ((long)uVar6 < 0) {
    uVar1 = uVar6 + 1;
  }
  if (0 < (long)uVar5) {
    uVar7 = 0;
    lVar9 = 3;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xe];
      if (lVar10 == 0) {
        dVar13 = 0.0;
      }
      else {
        pdVar12 = (double *)plVar3[0xd];
        dVar13 = *(double *)(*plVar3 + uVar7 * 8) * *pdVar12;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pdVar11 = (double *)(*plVar3 + lVar9 * 8);
          do {
            pdVar12 = pdVar12 + 1;
            lVar10 = lVar10 + -1;
            dVar13 = dVar13 + *pdVar12 * *pdVar11;
            pdVar11 = pdVar11 + 3;
          } while (lVar10 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar7 * 8) = dVar13;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 1;
    } while (uVar7 != uVar5);
  }
  uVar7 = (uVar1 & 0xfffffffffffffffe) + uVar5;
  uVar8 = uVar5;
  if (1 < (long)uVar6) {
    do {
      lVar9 = param_1[1];
      lVar10 = *(long *)(lVar9 + 0xc0);
      if (lVar10 < 1) {
        dVar13 = 0.0;
        dVar14 = 0.0;
      }
      else {
        pdVar11 = *(double **)(lVar9 + 0xb0);
        dVar13 = 0.0;
        dVar14 = 0.0;
        pdVar12 = (double *)(*(long *)(lVar9 + 0xa0) + uVar8 * 8);
        do {
          dVar4 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          lVar10 = lVar10 + -1;
          dVar13 = dVar13 + dVar4 * *pdVar12;
          dVar14 = dVar14 + dVar4 * pdVar12[1];
          pdVar12 = pdVar12 + 3;
        } while (lVar10 != 0);
      }
      uVar6 = uVar8 + 2;
      pdVar12 = (double *)(*(long *)*param_1 + uVar8 * 8);
      pdVar12[1] = dVar14;
      *pdVar12 = dVar13;
      uVar8 = uVar6;
    } while ((long)uVar6 < (long)uVar7);
  }
  if ((long)uVar7 < (long)uVar2) {
    lVar9 = uVar5 + (uVar1 & 0xfffffffffffffffe) + 3;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xe];
      if (lVar10 == 0) {
        dVar13 = 0.0;
      }
      else {
        pdVar12 = (double *)plVar3[0xd];
        dVar13 = *(double *)(*plVar3 + uVar7 * 8) * *pdVar12;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pdVar11 = (double *)(*plVar3 + lVar9 * 8);
          do {
            pdVar12 = pdVar12 + 1;
            lVar10 = lVar10 + -1;
            dVar13 = dVar13 + *pdVar12 * *pdVar11;
            pdVar11 = pdVar11 + 3;
          } while (lVar10 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar7 * 8) = dVar13;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 1;
    } while (uVar7 != uVar2);
  }
  return;
}


// ==== 00758014  FUN_00758014  size=428

void FUN_00758014(undefined8 *param_1)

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
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[0xc];
      uVar10 = puVar9[1];
      uVar13 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar13) {
        uVar13 = uVar10;
      }
      do {
        if (0 < (long)uVar13) {
          *(double *)(*(long *)*param_1 + uVar8 * 0x18) =
               *(double *)(*(long *)*param_1 + uVar8 * 0x18) -
               *(double *)((long)((double *)param_1[1])[4] + uVar8 * 8) * *(double *)param_1[1];
        }
        uVar14 = uVar10 - uVar13 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar7 = uVar13 << 3;
          uVar14 = uVar13;
          do {
            uVar14 = uVar14 + 2;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0x60) + uVar8 * 8);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0x58) + lVar7);
            dVar15 = *pdVar1;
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
               *(double *)(*(long *)(param_1[1] + 0x20) + uVar8 * 8) *
               *(double *)(param_1[1] + lVar7);
        }
        uVar14 = (long)(uVar13 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar13 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar13 = uVar14;
        }
        lVar6 = lVar6 + 0x18;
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
          lVar12 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar12) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar12) -
               *(double *)(*(long *)(param_1[1] + 0x20) + lVar6 * 8) *
               *(double *)(param_1[1] + lVar12);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 007581c0  FUN_007581c0  size=1580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007581c0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  ulong *local_190;
  undefined8 *local_188;
  undefined8 auStack_180 [6];
  long local_150;
  long local_148;
  ulong local_140;
  long local_138;
  long local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined1 *local_118;
  long local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 auStack_f0 [6];
  undefined1 auStack_c0 [88];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar14 = param_2[2];
  local_140 = 0;
  local_138 = 0;
  local_130 = 0;
  if (lVar14 != 0) {
    lVar16 = 0;
    if (lVar14 != 0) {
      lVar16 = 0x7fffffffffffffff / lVar14;
    }
    if (lVar16 < lVar14) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 007587a8 to 007587bf has its CatchHandler @ 0075882c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar6 = lVar14 * lVar14;
  uVar8 = local_140;
  if (uVar6 != 0) {
    if (uVar6 >> 0x3d != 0) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 007587d0 to 007587e7 has its CatchHandler @ 0075882c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar4 = malloc(uVar6 * 8 + 0x10);
    if (pvVar4 == (void *)0x0) {
LAB_00758770:
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00758780 to 00758797 has its CatchHandler @ 0075882c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar8 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar8 - 8) = pvVar4;
    if (uVar8 == 0) goto LAB_00758770;
  }
  local_140 = uVar8;
  local_138 = lVar14;
  local_130 = lVar14;
  if ((param_4 & 1) == 0) {
    FUN_0075883c(&local_140,param_2,param_3);
  }
  else {
                    /* try { // try from 00758258 to 0075827b has its CatchHandler @ 00758810 */
    FUN_0075883c(&local_140,param_2,param_3);
  }
  lVar16 = param_2[2];
  lVar19 = param_1[2];
  uVar5 = *param_2;
  lVar14 = param_2[1];
  uVar15 = param_2[6];
  uVar17 = *param_1;
  uVar18 = param_1[6];
  uVar6 = lVar19 * lVar16;
  uVar8 = uVar6;
  if ((long)uVar6 < 0) {
    uVar8 = uVar6 + 1;
  }
  uVar13 = uVar8 & 0xfffffffffffffffe;
  local_150 = lVar16;
  local_148 = lVar19;
  if (1 < (long)uVar6) {
    uVar10 = uVar13;
    if ((long)uVar13 < 3) {
      uVar10 = 2;
    }
    memset(auStack_180,0,uVar10 << 3);
  }
  if ((long)uVar13 < (long)uVar6) {
    memset(auStack_180 + ((long)uVar8 >> 1) * 2,0,uVar6 * 8 + ((long)uVar8 >> 1) * -0x10);
  }
  local_190 = (ulong *)0x3ff0000000000000;
  lVar1 = lVar14;
  if (lVar16 <= lVar14) {
    lVar1 = lVar16;
  }
  local_120 = auStack_f0;
  local_118 = auStack_c0;
  local_100 = 3;
  uStack_108 = _UNK_00413cb8;
  local_110 = _DAT_00413cb0;
                    /* try { // try from 00758334 to 00758363 has its CatchHandler @ 0075880c */
  FUN_0070cf7c(lVar1,lVar19,lVar14,uVar5,uVar15,uVar17,uVar18,auStack_180,local_150,&local_190,
               &local_120);
  if ((param_4 & 1) == 0) {
    local_190 = &local_140;
    local_188 = auStack_180;
    local_120 = (undefined8 *)0x0;
    local_118 = (undefined1 *)0x0;
    local_110 = 0;
    if (local_148 != 0 || local_130 != 0) {
                    /* try { // try from 007583b8 to 007583bf has its CatchHandler @ 007587ec */
      FUN_0070f3e4(&local_120);
    }
    puVar9 = local_120;
    puVar7 = local_188;
    uVar6 = (long)local_118 * local_110;
    uVar8 = uVar6;
    if ((long)uVar6 < 0) {
      uVar8 = uVar6 + 1;
    }
    uVar13 = uVar8 & 0xfffffffffffffffe;
    if (1 < (long)uVar6) {
      uVar10 = uVar13;
      if ((long)uVar13 < 3) {
        uVar10 = 2;
      }
      memset(local_120,0,uVar10 << 3);
    }
    if ((long)uVar13 < (long)uVar6) {
      memset(puVar9 + uVar13,0,uVar6 * 8 + ((long)uVar8 >> 1) * -0x10);
    }
    local_128 = 0x3ff0000000000000;
                    /* try { // try from 007585b0 to 007585c3 has its CatchHandler @ 007587ec */
    FUN_00759054(&local_120,&local_190,puVar7,&local_128);
    puVar7 = local_120;
    if (((undefined1 *)local_150 != local_118) || (local_148 != local_110)) {
      local_150 = (long)local_118;
      local_148 = local_110;
    }
    uVar6 = local_110 * (long)local_118;
    uVar8 = uVar6;
    if ((long)uVar6 < 0) {
      uVar8 = uVar6 + 1;
    }
    uVar8 = uVar8 & 0xfffffffffffffffe;
    if (1 < (long)uVar6) {
      lVar16 = 0;
      puVar9 = auStack_180;
      puVar11 = local_120;
      do {
        uVar17 = *puVar11;
        lVar16 = lVar16 + 2;
        puVar9[1] = puVar11[1];
        *puVar9 = uVar17;
        puVar9 = puVar9 + 2;
        puVar11 = puVar11 + 2;
      } while (lVar16 < (long)uVar8);
    }
    if ((long)uVar6 <= (long)uVar8) goto LAB_007586c0;
    uVar10 = (long)uVar6 % 2;
    uVar13 = uVar8;
    if (3 < uVar10) {
      if ((puVar7 + uVar6 <= auStack_180 + uVar8) || (auStack_180 + uVar6 <= puVar7 + uVar8)) {
        uVar12 = uVar10 & 0xfffffffffffffffc;
        uVar13 = uVar8 + uVar12;
        puVar11 = auStack_180 + uVar8 + 2;
        puVar9 = puVar7 + uVar8 + 2;
        uVar8 = uVar12;
        do {
          puVar3 = puVar9 + -1;
          uVar17 = puVar9[-2];
          uVar20 = puVar9[1];
          uVar18 = *puVar9;
          uVar8 = uVar8 - 4;
          puVar9 = puVar9 + 4;
          puVar11[-1] = *puVar3;
          puVar11[-2] = uVar17;
          puVar11[1] = uVar20;
          *puVar11 = uVar18;
          puVar11 = puVar11 + 4;
        } while (uVar8 != 0);
        if (uVar10 == uVar12) goto LAB_007586c4;
      }
    }
    lVar16 = uVar6 - uVar13;
    puVar9 = puVar7 + uVar13;
    puVar11 = auStack_180 + uVar13;
    do {
      lVar16 = lVar16 + -1;
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar16 != 0);
  }
  else {
    local_120 = (undefined8 *)0x0;
    local_118 = (undefined1 *)0x0;
    local_110 = 0;
    if (local_148 != 0 || local_138 != 0) {
                    /* try { // try from 00758380 to 00758387 has its CatchHandler @ 007587f0 */
      FUN_0070f3e4(&local_120);
    }
    puVar7 = local_120;
    uVar6 = (long)local_118 * local_110;
    uVar8 = uVar6;
    if ((long)uVar6 < 0) {
      uVar8 = uVar6 + 1;
    }
    uVar13 = uVar8 & 0xfffffffffffffffe;
    if (1 < (long)uVar6) {
      uVar10 = uVar13;
      if ((long)uVar13 < 3) {
        uVar10 = 2;
      }
      memset(local_120,0,uVar10 << 3);
    }
    if ((long)uVar13 < (long)uVar6) {
      memset(puVar7 + uVar13,0,uVar6 * 8 + ((long)uVar8 >> 1) * -0x10);
    }
    local_190 = (ulong *)&DAT_3ff0000000000000;
                    /* try { // try from 00758438 to 0075844b has its CatchHandler @ 007587f0 */
    FUN_00758f3c(&local_120,&local_140,auStack_180,&local_190);
    puVar7 = local_120;
    if (((undefined1 *)local_150 != local_118) || (local_148 != local_110)) {
      local_150 = (long)local_118;
      local_148 = local_110;
    }
    uVar6 = local_110 * (long)local_118;
    uVar8 = uVar6;
    if ((long)uVar6 < 0) {
      uVar8 = uVar6 + 1;
    }
    uVar8 = uVar8 & 0xfffffffffffffffe;
    if (1 < (long)uVar6) {
      lVar16 = 0;
      puVar9 = auStack_180;
      puVar11 = local_120;
      do {
        uVar17 = *puVar11;
        lVar16 = lVar16 + 2;
        puVar9[1] = puVar11[1];
        *puVar9 = uVar17;
        puVar9 = puVar9 + 2;
        puVar11 = puVar11 + 2;
      } while (lVar16 < (long)uVar8);
    }
    if ((long)uVar8 < (long)uVar6) {
      uVar10 = (long)uVar6 % 2;
      uVar13 = uVar8;
      if (3 < uVar10) {
        if ((puVar7 + uVar6 <= auStack_180 + uVar8) || (auStack_180 + uVar6 <= puVar7 + uVar8)) {
          uVar12 = uVar10 & 0xfffffffffffffffc;
          uVar13 = uVar8 + uVar12;
          puVar11 = auStack_180 + uVar8 + 2;
          puVar9 = puVar7 + uVar8 + 2;
          uVar8 = uVar12;
          do {
            puVar3 = puVar9 + -1;
            uVar17 = puVar9[-2];
            uVar20 = puVar9[1];
            uVar18 = *puVar9;
            uVar8 = uVar8 - 4;
            puVar9 = puVar9 + 4;
            puVar11[-1] = *puVar3;
            puVar11[-2] = uVar17;
            puVar11[1] = uVar20;
            *puVar11 = uVar18;
            puVar11 = puVar11 + 4;
          } while (uVar8 != 0);
          if (uVar10 == uVar12) goto LAB_007586c4;
        }
      }
      lVar16 = uVar6 - uVar13;
      puVar9 = puVar7 + uVar13;
      puVar11 = auStack_180 + uVar13;
      do {
        lVar16 = lVar16 + -1;
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      } while (lVar16 != 0);
    }
    else {
LAB_007586c0:
      if (puVar7 == (undefined8 *)0x0) goto LAB_007586cc;
    }
  }
LAB_007586c4:
  free((void *)puVar7[-1]);
LAB_007586cc:
  local_190 = (ulong *)0xbff0000000000000;
  local_120 = auStack_f0;
  local_118 = auStack_c0;
  local_100 = 2;
  uStack_108 = 3;
  local_110 = 3;
                    /* try { // try from 00758708 to 0075872b has its CatchHandler @ 00758808 */
  FUN_00710c18(lVar14,local_148,lVar1,uVar5,uVar15,auStack_180,local_150,*param_1,param_1[6],
               &local_190,&local_120);
  if (local_140 != 0) {
    free(*(void **)(local_140 - 8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0075883c  FUN_0075883c  size=1444

void FUN_0075883c(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  double dVar33;
  long lVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 local_280;
  long local_278;
  long local_270;
  ulong uStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  void *local_210 [2];
  ulong local_200;
  long lStack_1f8;
  long local_1e8;
  long *plStack_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  long local_1c8;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined1 auStack_138 [16];
  long local_128;
  double local_120;
  long local_118;
  long local_110;
  long local_100;
  long local_f8;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  undefined8 local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_88;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  lVar22 = param_2[2];
  uVar4 = lVar22 - 1;
  if (0 < lVar22) {
    lVar25 = lVar22 * 8;
    lVar28 = lVar25 + -8;
    lVar23 = 0;
    lVar20 = lVar28;
    uVar26 = uVar4;
    do {
      uVar18 = lVar22 + ~uVar26;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar14 = param_2[1];
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lVar29 = param_2[6];
        dVar37 = *(double *)(*param_3 + uVar26 * 8);
        lVar7 = param_2[3];
        lVar19 = param_2[2];
        lVar31 = param_2[5];
        lVar12 = param_2[4];
        lVar30 = param_2[2];
        lVar34 = param_2[1];
        lVar32 = *param_2;
        lVar27 = param_1[2];
        lVar16 = *param_1 + lVar27 * uVar26 * 8;
        __s = (void *)(lVar16 + (lVar27 - uVar18) * 8);
        uVar15 = (ulong)__s >> 3 & 1;
        if ((long)uVar18 <= (long)uVar15 || ((ulong)__s & 7) != 0) {
          uVar15 = uVar18;
        }
        uVar24 = uVar18 - uVar15;
        uVar11 = uVar24;
        if ((long)uVar24 < 0) {
          uVar11 = uVar24 + 1;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar15) {
          memset(__s,0,uVar15 << 3);
        }
        lVar2 = (uVar11 & 0xfffffffffffffffe) + uVar15;
        if (1 < (long)uVar24) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar15 + 2)) {
            lVar3 = uVar15 + 2;
          }
          memset((void *)((long)__s + uVar15 * 8),0,
                 (lVar3 + ~uVar15) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 8),0,((long)uVar24 % 2) * 8);
        }
        local_280 = 0x3ff0000000000000;
        lStack_228 = uVar26 + 1;
        local_100 = lVar17 + lVar29 * uVar26 * 8;
        local_278 = lVar17 + lStack_228 * 8 + (lVar30 - uVar18) * lVar29 * 8;
        local_270 = lVar14 + ~uVar26;
        local_120 = -dVar37;
        local_118 = local_100 + lStack_228 * 8;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar29;
        local_220 = lVar30 - uVar18;
        lStack_218 = lVar29;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar16;
        local_1e8 = lVar27;
        plStack_1e0 = param_1;
        local_1d8 = uVar26;
        local_1c8 = lVar27;
        local_1b8 = lVar27 - uVar18;
        lStack_1b0 = lVar27;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar14;
        local_b8 = lVar29;
        local_a8 = uVar26;
        local_a0 = lVar29;
        local_98 = lStack_228;
        local_88 = lVar29;
        local_260 = lVar32;
        lStack_258 = lVar34;
        local_250 = lVar19;
        lStack_248 = lVar7;
        lStack_240 = lVar12;
        lStack_238 = lVar31;
        FUN_00758de0(&local_278,auStack_138,local_210,&local_280);
        if ((long)uVar26 < (long)uVar4) {
          lVar14 = 0;
          lVar16 = 0;
          lVar27 = lVar28 + lVar23 * -8;
          lVar17 = lVar28;
          uVar18 = uVar4;
          do {
            lVar29 = *param_1;
            lVar30 = (uVar18 + param_1[2] * uVar26) * 8;
            dVar37 = *(double *)(lVar29 + lVar30);
            uVar15 = lVar22 + ~uVar18;
            *(double *)(lVar29 + lVar30) =
                 dVar37 * *(double *)(lVar29 + (uVar18 + param_1[2] * uVar18) * 8);
            if (0 < (long)uVar15) {
              lVar19 = param_1[2];
              lVar29 = *param_1;
              lVar30 = (lVar19 - uVar15) * 8;
              uVar11 = lVar29 + lVar19 * uVar26 * 8 + lVar30;
              uVar24 = uVar11 >> 3 & 1;
              if ((long)uVar15 <= (long)uVar24 || (uVar11 & 7) != 0) {
                uVar24 = uVar15;
              }
              uVar21 = uVar15 - uVar24;
              uVar10 = uVar21;
              if ((long)uVar21 < 0) {
                uVar10 = uVar21 + 1;
              }
              lVar7 = lVar28 + lVar16 * -8;
              if (0 < (long)uVar24) {
                if ((uVar24 < 4) ||
                   ((lVar12 = lVar29 + ((uVar24 + lVar19) - lVar16) * 8,
                    uVar11 < (ulong)(lVar12 + lVar19 * lVar7) &&
                    (lVar29 + lVar19 * uVar18 * 8 + lVar30 < (ulong)(lVar12 + lVar27 * lVar19))))) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = uVar24 & 0xfffffffffffffffc;
                  lVar30 = lVar29 + (lVar19 + lVar14) * 8 + 0x10;
                  pdVar8 = (double *)(lVar30 + lVar20 * lVar19);
                  pdVar9 = (double *)(lVar30 + lVar19 * lVar17);
                  uVar13 = uVar11;
                  do {
                    pdVar6 = pdVar9 + -1;
                    dVar33 = pdVar9[-2];
                    dVar36 = pdVar9[1];
                    dVar35 = *pdVar9;
                    uVar13 = uVar13 - 4;
                    pdVar9 = pdVar9 + 4;
                    pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                    pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                    pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                    *pdVar8 = *pdVar8 + dVar37 * dVar35;
                    pdVar8 = pdVar8 + 4;
                  } while (uVar13 != 0);
                  if (uVar24 == uVar11) goto LAB_00758c38;
                }
                lVar12 = uVar24 - uVar11;
                lVar30 = lVar29 + (uVar11 + lVar19 + lVar14) * 8;
                pdVar9 = (double *)(lVar30 + lVar19 * lVar17);
                pdVar8 = (double *)(lVar30 + lVar20 * lVar19);
                do {
                  lVar12 = lVar12 + -1;
                  *pdVar8 = *pdVar8 + *pdVar9 * dVar37;
                  pdVar9 = pdVar9 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar12 != 0);
              }
LAB_00758c38:
              uVar10 = uVar10 & 0xfffffffffffffffe;
              lVar30 = uVar10 + uVar24;
              if (1 < (long)uVar21) {
                lVar12 = lVar29 + (uVar24 + lVar19 + lVar14) * 8;
                pdVar9 = (double *)(lVar12 + lVar19 * lVar17);
                pdVar8 = (double *)(lVar12 + lVar20 * lVar19);
                uVar11 = uVar24;
                do {
                  dVar33 = *pdVar9;
                  uVar11 = uVar11 + 2;
                  pdVar8[1] = pdVar8[1] + dVar37 * pdVar9[1];
                  *pdVar8 = *pdVar8 + dVar37 * dVar33;
                  pdVar9 = pdVar9 + 2;
                  pdVar8 = pdVar8 + 2;
                } while ((long)uVar11 < lVar30);
              }
              if (lVar30 < (long)uVar15) {
                uVar15 = (lVar16 - uVar24) - uVar10;
                if (3 < uVar15) {
                  lVar12 = lVar29 + (((uVar24 + lVar19) - lVar16) + uVar10) * 8;
                  if (((ulong)(lVar29 + lVar19 * (lVar25 + lVar16 * -8)) <=
                       (ulong)(lVar12 + lVar27 * lVar19)) ||
                     ((ulong)(lVar29 + (lVar25 + lVar23 * -8) * lVar19) <=
                      (ulong)(lVar12 + lVar19 * lVar7))) {
                    uVar21 = uVar15 & 0xfffffffffffffffc;
                    lVar7 = lVar29 + (uVar24 + lVar19 + lVar14 + uVar10) * 8 + 0x10;
                    lVar30 = lVar30 + uVar21;
                    pdVar8 = (double *)(lVar7 + lVar20 * lVar19);
                    pdVar9 = (double *)(lVar7 + lVar19 * lVar17);
                    uVar11 = uVar21;
                    do {
                      pdVar6 = pdVar9 + -1;
                      dVar33 = pdVar9[-2];
                      dVar36 = pdVar9[1];
                      dVar35 = *pdVar9;
                      uVar11 = uVar11 - 4;
                      pdVar9 = pdVar9 + 4;
                      pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                      pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                      pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                      *pdVar8 = *pdVar8 + dVar37 * dVar35;
                      pdVar8 = pdVar8 + 4;
                    } while (uVar11 != 0);
                    if (uVar15 == uVar21) goto LAB_00758b30;
                  }
                }
                lVar29 = lVar29 + (lVar19 + lVar14) * 8;
                lVar7 = lVar29 + lVar20 * lVar19;
                do {
                  lVar12 = lVar30 * 8;
                  lVar30 = lVar30 + 1;
                  *(double *)(lVar7 + lVar12) =
                       *(double *)(lVar7 + lVar12) +
                       *(double *)(lVar29 + lVar19 * lVar17 + lVar12) * dVar37;
                } while (lVar16 != lVar30);
              }
            }
LAB_00758b30:
            uVar18 = uVar18 - 1;
            lVar16 = lVar16 + 1;
            lVar14 = lVar14 + -1;
            lVar17 = lVar17 + -8;
          } while ((long)uVar26 < (long)uVar18);
        }
      }
      lVar23 = lVar23 + 1;
      lVar20 = lVar20 + -8;
      *(undefined8 *)(*param_1 + (uVar26 + param_1[2] * uVar26) * 8) =
           *(undefined8 *)(*param_3 + uVar26 * 8);
      bVar1 = 0 < (long)uVar26;
      uVar26 = uVar26 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00758de0  FUN_00758de0  size=316

void FUN_00758de0(undefined8 *param_1,long param_2,undefined8 *param_3,double *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  double *pdVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  double local_60;
  long local_58;
  
  pdVar4 = &local_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar9 = param_1[0xc];
  local_60 = *(double *)(param_2 + 0x18) * *param_4;
  if (uVar1 >> 0x3d != 0) goto LAB_00758ef0;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x4000 < uVar1) {
      pvVar5 = malloc(uVar1 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_00758e84;
      }
LAB_00758ef0:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pdVar4 = (double *)((long)&local_60 - (uVar1 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar7 = (undefined1 *)pdVar4;
    puVar11 = (undefined1 *)pdVar4;
  }
  else {
    pdVar4 = &local_60;
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    puVar11 = (undefined1 *)0x0;
  }
LAB_00758e84:
  uVar8 = *param_3;
                    /* try { // try from 00758e88 to 00758eaf has its CatchHandler @ 00758f1c */
  *(double **)((long)pdVar4 + -0x10) = &local_60;
  FUN_0070c4f8(uVar10,uVar2,uVar6,uVar9,puVar7,1,uVar8,1);
  if ((0x4000 < uVar1) && (puVar11 != (undefined1 *)0x0)) {
    free(*(void **)(puVar11 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00758f3c  FUN_00758f3c  size=220

void FUN_00758f3c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined8 local_50;
  long local_48;
  
  local_50 = *param_4;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x38);
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar1;
  local_70 = lVar3;
  lStack_68 = lVar2;
  local_48 = lVar3;
  FUN_0070fdc0(&lStack_68,&local_78,&local_48,1);
  local_60 = lStack_68 * local_78;
  lStack_58 = local_70 * lStack_68;
                    /* try { // try from 00758fc0 to 00758fdf has its CatchHandler @ 00759018 */
  FUN_0070f5c4(lVar1,lVar3,lVar2,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x30),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00759054  FUN_00759054  size=220

void FUN_00759054(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined8 local_50;
  long local_48;
  
  local_50 = *param_4;
  param_2 = (undefined8 *)*param_2;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x38);
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar2;
  local_70 = lVar3;
  local_68 = lVar1;
  local_48 = lVar3;
  FUN_0070fdc0(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 007590d8 to 007590f7 has its CatchHandler @ 00759130 */
  FUN_00710278(lVar2,lVar3,lVar1,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x30),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 0075916c  FUN_0075916c  size=344

void FUN_0075916c(long param_1,undefined2 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 1);
  *(undefined2 *)(param_1 + 8) = uVar2;
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 2);
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (*(char *)(param_2 + 4) != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_1 + 0x14) = uVar3;
      uVar4 = *(undefined8 *)(param_2 + 0x22);
      uVar3 = *(undefined8 *)(param_2 + 0x1e);
      uVar6 = *(undefined8 *)(param_2 + 0x1a);
      uVar5 = *(undefined8 *)(param_2 + 0x16);
      uVar8 = *(undefined8 *)(param_2 + 0x12);
      uVar7 = *(undefined8 *)(param_2 + 0xe);
      *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 0x26);
      *(undefined8 *)(param_1 + 0x4c) = uVar4;
      *(undefined8 *)(param_1 + 0x44) = uVar3;
      *(undefined8 *)(param_1 + 0x3c) = uVar6;
      *(undefined8 *)(param_1 + 0x34) = uVar5;
      *(undefined8 *)(param_1 + 0x2c) = uVar8;
      *(undefined8 *)(param_1 + 0x24) = uVar7;
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
    cVar1 = *(char *)(param_2 + 4);
  }
  else if (*(char *)(param_2 + 4) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    cVar1 = *(char *)(param_2 + 4);
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 0x14) = uVar3;
    uVar4 = *(undefined8 *)(param_2 + 0x22);
    uVar3 = *(undefined8 *)(param_2 + 0x1e);
    uVar6 = *(undefined8 *)(param_2 + 0x1a);
    uVar5 = *(undefined8 *)(param_2 + 0x16);
    uVar8 = *(undefined8 *)(param_2 + 0x12);
    uVar7 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 0x26);
    *(undefined8 *)(param_1 + 0x4c) = uVar4;
    *(undefined8 *)(param_1 + 0x44) = uVar3;
    *(undefined8 *)(param_1 + 0x3c) = uVar6;
    *(undefined8 *)(param_1 + 0x34) = uVar5;
    *(undefined8 *)(param_1 + 0x2c) = uVar8;
    *(undefined8 *)(param_1 + 0x24) = uVar7;
    cVar1 = *(char *)(param_2 + 4);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_2 + 4) = 0;
  }
  *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x2c);
  FUN_00759400(param_1 + 0x68,param_2 + 0x30,param_2 + 0x30 + *(long *)(param_2 + 0x170) * 0x20);
  *(undefined8 *)(param_2 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_2 + 0x174);
  *(undefined2 *)(param_1 + 0x2f8) = param_2[0x178];
  *(undefined1 *)(param_2 + 0x178) = 0;
  *(undefined1 *)(param_1 + 0x2fa) = *(undefined1 *)(param_2 + 0x179);
  if (*(char *)(param_1 + 0x2fb) == '\0') {
    if (*(char *)((long)param_2 + 0x2f3) != '\0') {
      uVar2 = param_2[0x17a];
      *(undefined1 *)(param_1 + 0x2fb) = 1;
      *(undefined2 *)(param_1 + 0x2fc) = uVar2;
    }
    cVar1 = *(char *)((long)param_2 + 0x2f3);
  }
  else if (*(char *)((long)param_2 + 0x2f3) == '\0') {
    *(undefined1 *)(param_1 + 0x2fb) = 0;
    cVar1 = *(char *)((long)param_2 + 0x2f3);
  }
  else {
    *(undefined2 *)(param_1 + 0x2fc) = param_2[0x17a];
    cVar1 = *(char *)((long)param_2 + 0x2f3);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)((long)param_2 + 0x2f3) = 0;
  }
  return;
}


// ==== 007592c4  FUN_007592c4  size=316

void FUN_007592c4(undefined1 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar3 = *param_2;
  param_1[10] = *(undefined1 *)(param_2 + 1);
  *(undefined2 *)(param_1 + 8) = uVar3;
  uVar2 = *(undefined1 *)(param_2 + 2);
  param_1[0x10] = 0;
  param_1[0xc] = uVar2;
  if (*(char *)(param_2 + 4) != '\0') {
    uVar7 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 0x14) = uVar7;
    uVar8 = *(undefined8 *)(param_2 + 0x22);
    uVar7 = *(undefined8 *)(param_2 + 0x1e);
    uVar10 = *(undefined8 *)(param_2 + 0x1a);
    uVar9 = *(undefined8 *)(param_2 + 0x16);
    uVar12 = *(undefined8 *)(param_2 + 0x12);
    uVar11 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 0x26);
    *(undefined8 *)(param_1 + 0x4c) = uVar8;
    *(undefined8 *)(param_1 + 0x44) = uVar7;
    *(undefined8 *)(param_1 + 0x3c) = uVar10;
    *(undefined8 *)(param_1 + 0x34) = uVar9;
    *(undefined8 *)(param_1 + 0x2c) = uVar12;
    *(undefined8 *)(param_1 + 0x24) = uVar11;
    param_1[0x10] = 1;
    if (*(char *)(param_2 + 4) != '\0') {
      *(undefined1 *)(param_2 + 4) = 0;
    }
  }
  uVar2 = *(undefined1 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  param_1[0x60] = uVar2;
  *(undefined8 *)(param_1 + 0x2e8) = *(undefined8 *)(param_2 + 0x170);
  if (*(long *)(param_2 + 0x170) != 0) {
    uVar4 = 0;
    puVar5 = (undefined8 *)(param_2 + 0x38);
    puVar6 = (undefined8 *)(param_1 + 0x78);
    do {
      uVar1 = *(undefined4 *)((long)puVar5 + -9);
      uVar7 = puVar5[-2];
      *(undefined1 *)((long)puVar6 + -4) = 0;
      *(undefined4 *)((long)puVar6 + -9) = uVar1;
      puVar6[-2] = uVar7;
      if (*(char *)((long)puVar5 + -4) != '\0') {
        uVar10 = puVar5[3];
        uVar9 = puVar5[2];
        uVar8 = puVar5[5];
        uVar7 = puVar5[4];
        uVar12 = puVar5[1];
        uVar11 = *puVar5;
        *(undefined1 *)((long)puVar6 + -4) = 1;
        puVar6[3] = uVar10;
        puVar6[2] = uVar9;
        puVar6[5] = uVar8;
        puVar6[4] = uVar7;
        puVar6[1] = uVar12;
        *puVar6 = uVar11;
        if (*(char *)((long)puVar5 + -4) != '\0') {
          *(undefined1 *)((long)puVar5 + -4) = 0;
        }
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 8;
      puVar6 = puVar6 + 8;
    } while (uVar4 < *(ulong *)(param_2 + 0x170));
  }
  *(undefined8 *)(param_2 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_2 + 0x174);
  *(undefined2 *)(param_1 + 0x2f8) = param_2[0x178];
  uVar2 = *(undefined1 *)(param_2 + 0x179);
  *(undefined1 *)(param_2 + 0x178) = 0;
  param_1[0x2fb] = 0;
  param_1[0x2fa] = uVar2;
  if (*(char *)((long)param_2 + 0x2f3) != '\0') {
    uVar3 = param_2[0x17a];
    param_1[0x2fb] = 1;
    *(undefined2 *)(param_1 + 0x2fc) = uVar3;
    if (*(char *)((long)param_2 + 0x2f3) != '\0') {
      *(undefined1 *)((long)param_2 + 0x2f3) = 0;
    }
  }
  *param_1 = 1;
  return;
}


// ==== 00759400  FUN_00759400  size=560

void FUN_00759400(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar7 = *(ulong *)(param_1 + 0x280);
  uVar5 = param_3 - param_2;
  uVar9 = (long)uVar5 >> 6;
  uVar1 = uVar9;
  if (uVar7 <= uVar9) {
    uVar1 = uVar7;
  }
  if (uVar1 == 0) {
    uVar11 = uVar7;
    uVar14 = uVar7;
    if (uVar7 == 0) goto LAB_00759584;
  }
  else {
    lVar10 = -uVar1;
    pcVar6 = (char *)(param_1 + 0xc);
    pcVar13 = (char *)(param_2 + 0xc);
    do {
      uVar16 = *(undefined8 *)(pcVar13 + -0xc);
      *(undefined4 *)(pcVar6 + -5) = *(undefined4 *)(pcVar13 + -5);
      *(undefined8 *)(pcVar6 + -0xc) = uVar16;
      if (*pcVar6 == '\0') {
        if (*pcVar13 != '\0') {
          uVar17 = *(undefined8 *)(pcVar13 + 0x2c);
          uVar16 = *(undefined8 *)(pcVar13 + 0x24);
          uVar19 = *(undefined8 *)(pcVar13 + 0x1c);
          uVar18 = *(undefined8 *)(pcVar13 + 0x14);
          uVar21 = *(undefined8 *)(pcVar13 + 0xc);
          uVar20 = *(undefined8 *)(pcVar13 + 4);
          *pcVar6 = '\x01';
          *(undefined8 *)(pcVar6 + 0x2c) = uVar17;
          *(undefined8 *)(pcVar6 + 0x24) = uVar16;
          *(undefined8 *)(pcVar6 + 0x1c) = uVar19;
          *(undefined8 *)(pcVar6 + 0x14) = uVar18;
          *(undefined8 *)(pcVar6 + 0xc) = uVar21;
          *(undefined8 *)(pcVar6 + 4) = uVar20;
        }
        cVar3 = *pcVar13;
      }
      else if (*pcVar13 == '\0') {
        *pcVar6 = '\0';
        cVar3 = *pcVar13;
      }
      else {
        uVar16 = *(undefined8 *)(pcVar13 + 0x24);
        uVar18 = *(undefined8 *)(pcVar13 + 0x1c);
        uVar17 = *(undefined8 *)(pcVar13 + 0x14);
        uVar20 = *(undefined8 *)(pcVar13 + 0xc);
        uVar19 = *(undefined8 *)(pcVar13 + 4);
        *(undefined8 *)(pcVar6 + 0x2c) = *(undefined8 *)(pcVar13 + 0x2c);
        *(undefined8 *)(pcVar6 + 0x24) = uVar16;
        *(undefined8 *)(pcVar6 + 0x1c) = uVar18;
        *(undefined8 *)(pcVar6 + 0x14) = uVar17;
        *(undefined8 *)(pcVar6 + 0xc) = uVar20;
        *(undefined8 *)(pcVar6 + 4) = uVar19;
        cVar3 = *pcVar13;
      }
      if (cVar3 != '\0') {
        *pcVar13 = '\0';
      }
      bVar4 = lVar10 != -1;
      lVar10 = lVar10 + 1;
      pcVar6 = pcVar6 + 0x40;
      pcVar13 = pcVar13 + 0x40;
    } while (bVar4);
    uVar11 = *(ulong *)(param_1 + 0x280);
    uVar14 = uVar11 - uVar1;
    if (uVar11 < uVar1 || uVar11 - uVar1 == 0) goto LAB_00759584;
  }
  uVar12 = uVar1;
  if (((1 < uVar14) && (!CARRY8(param_1 + uVar1 * 0x40 + 0xc,(uVar11 + ~uVar1) * 0x40))) &&
     (uVar11 + ~uVar1 >> 0x3a == 0)) {
    uVar15 = uVar14 & 0xfffffffffffffffe;
    pcVar6 = (char *)(param_1 + uVar1 * 0x40 + 0x4c);
    uVar12 = uVar15;
    do {
      if (pcVar6[-0x40] != '\0') {
        pcVar6[-0x40] = '\0';
      }
      if (*pcVar6 != '\0') {
        *pcVar6 = '\0';
      }
      uVar12 = uVar12 - 2;
      pcVar6 = pcVar6 + 0x80;
    } while (uVar12 != 0);
    uVar12 = uVar1 + uVar15;
    if (uVar14 == uVar15) goto LAB_00759584;
  }
  pcVar6 = (char *)(param_1 + uVar12 * 0x40 + 0xc);
  do {
    if (*pcVar6 != '\0') {
      *pcVar6 = '\0';
    }
    uVar12 = uVar12 + 1;
    pcVar6 = pcVar6 + 0x40;
  } while (uVar12 < uVar11);
LAB_00759584:
  *(ulong *)(param_1 + 0x280) = uVar9;
  if (uVar7 < uVar9) {
    uVar7 = uVar5;
    if ((long)uVar5 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    pcVar6 = (char *)(param_2 + uVar1 * 0x40 + 0xc);
    puVar8 = (undefined1 *)(param_1 + uVar1 * 0x40 + 0xc);
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    uVar9 = param_2 - param_3;
    if (param_2 - param_3 <= (long)uVar5) {
      uVar9 = uVar5;
    }
    lVar10 = uVar7 * (uVar9 >> 6) - uVar1;
    do {
      uVar2 = *(undefined4 *)(pcVar6 + -5);
      uVar16 = *(undefined8 *)(pcVar6 + -0xc);
      *puVar8 = 0;
      *(undefined4 *)(puVar8 + -5) = uVar2;
      *(undefined8 *)(puVar8 + -0xc) = uVar16;
      if (*pcVar6 != '\0') {
        uVar17 = *(undefined8 *)(pcVar6 + 0x2c);
        uVar16 = *(undefined8 *)(pcVar6 + 0x24);
        uVar19 = *(undefined8 *)(pcVar6 + 0x1c);
        uVar18 = *(undefined8 *)(pcVar6 + 0x14);
        uVar21 = *(undefined8 *)(pcVar6 + 0xc);
        uVar20 = *(undefined8 *)(pcVar6 + 4);
        *puVar8 = 1;
        *(undefined8 *)(puVar8 + 0x2c) = uVar17;
        *(undefined8 *)(puVar8 + 0x24) = uVar16;
        *(undefined8 *)(puVar8 + 0x1c) = uVar19;
        *(undefined8 *)(puVar8 + 0x14) = uVar18;
        *(undefined8 *)(puVar8 + 0xc) = uVar21;
        *(undefined8 *)(puVar8 + 4) = uVar20;
        if (*pcVar6 != '\0') {
          *pcVar6 = '\0';
        }
      }
      lVar10 = lVar10 + -1;
      pcVar6 = pcVar6 + 0x40;
      puVar8 = puVar8 + 0x40;
    } while (lVar10 != 0);
  }
  return;
}


// ==== 00759630  FUN_00759630  size=92

void FUN_00759630(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 00759650 to 0075965f has its CatchHandler @ 0075968c */
  FUN_007596cc(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 007596cc  FUN_007596cc  size=1004

void FUN_007596cc(undefined8 param_1,long *param_2,int *param_3,int *param_4,ulong param_5)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  ulong uVar16;
  ulong unaff_x21;
  ulong uVar17;
  undefined4 local_68 [2];
  undefined8 local_60;
  long *local_58;
  int *local_50;
  ulong uStack_48;
  
  lVar8 = (long)param_4 - (long)param_3;
  if (7 < lVar8) {
    if (lVar8 < 0x80) {
      piVar11 = param_3 + 1;
      if (param_3 + 1 != param_4) {
        iVar2 = *param_3;
        iVar7 = param_3[1];
        if (iVar7 < iVar2) {
          piVar11 = param_3 + 2;
          uVar13 = 1;
          do {
            uVar17 = uVar13;
            piVar6 = piVar11;
            if (param_4 <= piVar6) break;
            bVar4 = *piVar6 < iVar7;
            piVar11 = piVar6 + 1;
            uVar13 = uVar17 + 1;
            iVar7 = *piVar6;
          } while (bVar4);
          *param_3 = piVar6[-1];
          piVar6[-1] = iVar2;
          if (2 < uVar17) {
            piVar11 = param_3 + 2;
            piVar9 = piVar6 + -2;
            do {
              iVar2 = piVar11[-1];
              piVar11[-1] = *piVar9;
              *piVar9 = iVar2;
              bVar4 = piVar11 < piVar9 + -1;
              piVar11 = piVar11 + 1;
              piVar9 = piVar9 + -1;
            } while (bVar4);
          }
        }
        else {
          piVar11 = param_3 + 2;
          do {
            piVar6 = piVar11;
            if (param_4 <= piVar6) break;
            bVar4 = iVar7 <= *piVar6;
            piVar11 = piVar6 + 1;
            iVar7 = *piVar6;
          } while (bVar4);
        }
        piVar11 = piVar6 + 1;
        if (piVar6 != param_3) {
          piVar11 = piVar6;
        }
      }
      for (; piVar11 < param_4; piVar11 = piVar11 + 1) {
        iVar2 = *piVar11;
        piVar6 = param_3;
        if ((long)piVar11 - (long)param_3 == 0) {
          piVar9 = piVar11;
          if (param_3 < piVar11) goto LAB_00759a9c;
        }
        else {
          uVar13 = (long)piVar11 - (long)param_3 >> 2;
          do {
            uVar14 = uVar13 >> 1;
            uVar17 = uVar13 + ~uVar14;
            uVar13 = uVar14;
            if (piVar6[uVar14] <= iVar2) {
              piVar6 = piVar6 + uVar14 + 1;
              uVar13 = uVar17;
            }
          } while (uVar13 != 0);
          piVar9 = piVar11;
          if (piVar6 < piVar11) {
LAB_00759a9c:
            do {
              piVar15 = piVar9 + -1;
              *piVar9 = *piVar15;
              piVar9 = piVar15;
            } while (piVar6 < piVar15);
          }
        }
        *piVar6 = iVar2;
      }
    }
    else {
      uVar17 = lVar8 >> 2;
      uVar13 = 0;
      local_68[0] = 7;
      uVar14 = uVar17;
      do {
        uVar10 = uVar14 >> 1;
        uVar13 = uVar14 & 1 | uVar13;
        bVar4 = 0x3f < uVar14;
        uVar14 = uVar10;
      } while (bVar4);
      uVar13 = uVar13 + uVar10;
      local_60 = param_1;
      local_58 = param_2;
      do {
        if (param_3 + 1 == param_4) {
          uVar14 = 1;
          uVar10 = uVar14;
          if (1 < (long)uVar13) goto LAB_007598c0;
        }
        else {
          iVar2 = *param_3;
          iVar7 = param_3[1];
          piVar11 = param_3 + 2;
          if (iVar7 < iVar2) {
            piVar9 = piVar11;
            uVar14 = 1;
            do {
              uVar10 = uVar14;
              piVar6 = piVar9;
              if (param_4 <= piVar6) break;
              bVar4 = *piVar6 < iVar7;
              piVar9 = piVar6 + 1;
              uVar14 = uVar10 + 1;
              iVar7 = *piVar6;
            } while (bVar4);
            *param_3 = piVar6[-1];
            piVar6[-1] = iVar2;
            if (2 < uVar10) {
              piVar9 = piVar6 + -2;
              do {
                iVar2 = piVar11[-1];
                piVar11[-1] = *piVar9;
                *piVar9 = iVar2;
                bVar4 = piVar11 < piVar9 + -1;
                piVar11 = piVar11 + 1;
                piVar9 = piVar9 + -1;
              } while (bVar4);
            }
          }
          else {
            do {
              piVar6 = piVar11;
              if (param_4 <= piVar6) break;
              bVar4 = iVar7 <= *piVar6;
              piVar11 = piVar6 + 1;
              iVar7 = *piVar6;
            } while (bVar4);
          }
          uVar14 = (long)piVar6 - (long)param_3 >> 2;
          uVar10 = uVar14;
          if ((long)uVar14 < (long)uVar13) {
LAB_007598c0:
            uVar14 = uVar13;
            if ((long)uVar17 <= (long)uVar13) {
              uVar14 = uVar17;
            }
            piVar11 = param_3 + uVar10 + 1;
            if (uVar10 != 0) {
              piVar11 = param_3 + uVar10;
            }
            for (; piVar11 < param_3 + uVar14; piVar11 = piVar11 + 1) {
              iVar2 = *piVar11;
              piVar9 = piVar11;
              piVar6 = param_3;
              if ((long)piVar11 - (long)param_3 != 0) {
                uVar10 = (long)piVar11 - (long)param_3 >> 2;
                do {
                  uVar16 = uVar10 >> 1;
                  uVar1 = uVar10 + ~uVar16;
                  uVar10 = uVar16;
                  if (piVar6[uVar16] <= iVar2) {
                    piVar6 = piVar6 + uVar16 + 1;
                    uVar10 = uVar1;
                  }
                } while (uVar10 != 0);
              }
              while (piVar6 < piVar9) {
                *piVar9 = piVar9[-1];
                piVar9 = piVar9 + -1;
              }
              *piVar6 = iVar2;
            }
          }
        }
        puVar3 = (undefined8 *)local_58[1];
        local_50 = param_3;
        uStack_48 = uVar14;
        if (puVar3 < (undefined8 *)local_58[2]) {
          puVar3[1] = uVar14;
          *puVar3 = param_3;
          local_58[1] = (long)(puVar3 + 2);
        }
        else {
          FUN_00732258(local_58,&local_50);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_00759ab8(local_68,unaff_x21);
        uVar17 = uVar17 - uVar14;
        param_3 = param_3 + uVar14;
      } while (uVar17 != 0);
      lVar8 = *local_58;
      lVar12 = local_58[1] - lVar8;
      while (uVar13 = lVar12 >> 4, 1 < uVar13) {
        lVar5 = uVar13 - 2;
        if ((0x20 < lVar12) &&
           (lVar5 = uVar13 - 3,
           *(long *)(lVar8 + uVar13 * 0x10 + -8) <= *(long *)(lVar8 + (uVar13 - 3) * 0x10 + 8))) {
          lVar5 = uVar13 - 2;
        }
        param_4 = (int *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_00759bac(local_68,lVar5,param_4);
        lVar8 = *local_58;
        lVar12 = local_58[1] - lVar8;
      }
    }
  }
  return;
}


// ==== 00759ab8  FUN_00759ab8  size=244

void FUN_00759ab8(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_00759b80:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_00759b80;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_00759bac(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 00759bac  FUN_00759bac  size=508

void FUN_00759bac(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  
  lVar3 = **(long **)(param_1 + 0x10);
  lVar9 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar3 + param_2 * 0x10);
  plVar2 = (long *)(lVar3 + (param_2 + 1) * 0x10);
  piVar11 = (int *)*plVar1;
  uVar8 = plVar1[1];
  piVar4 = (int *)*plVar2;
  uVar14 = plVar2[1];
  plVar1[1] = uVar14 + uVar8;
  if ((lVar9 - lVar3 >> 4) + -3 == param_2) {
    lVar3 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar16 = *(undefined8 *)(lVar3 + 0x20);
    puVar6 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar6[1] = *(undefined8 *)(lVar3 + 0x28);
    *puVar6 = uVar16;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  iVar5 = *piVar4;
  if (iVar5 < *piVar11) {
    uVar12 = 0xffffffffffffffff;
    uVar15 = 0;
  }
  else {
    if (((long)uVar8 < 2) || (iVar5 < piVar11[1])) {
      uVar12 = 0;
      uVar13 = 1;
    }
    else {
      uVar13 = 1;
      do {
        uVar12 = uVar13;
        uVar15 = uVar12 << 1 | 1;
        uVar13 = uVar8;
        if (0 < (long)uVar15) {
          uVar13 = uVar15;
        }
      } while (((long)uVar13 < (long)uVar8) && (piVar11[uVar13] <= iVar5));
    }
    uVar15 = uVar8;
    if ((long)uVar13 <= (long)uVar8) {
      uVar15 = uVar13;
    }
  }
  piVar7 = piVar11 + uVar12 + 1;
  lVar3 = (long)piVar11 + (uVar15 * 4 - (long)piVar7);
  if (lVar3 != 0) {
    uVar13 = lVar3 >> 2;
    do {
      uVar15 = uVar13 >> 1;
      uVar12 = uVar13 + ~uVar15;
      uVar13 = uVar15;
      if (piVar7[uVar15] <= iVar5) {
        piVar7 = piVar7 + uVar15 + 1;
        uVar13 = uVar12;
      }
    } while (uVar13 != 0);
  }
  lVar3 = uVar8 - ((long)piVar7 - (long)piVar11 >> 2);
  if (lVar3 != 0) {
    lVar9 = uVar14 - 1;
    iVar5 = piVar7[lVar3 + -1];
    if (iVar5 <= piVar4[lVar9]) {
      if (((long)uVar14 < 2) || (piVar4[uVar14 - 2] < iVar5)) {
        uVar13 = 0;
        uVar8 = 1;
      }
      else {
        uVar8 = 1;
        do {
          uVar13 = uVar8;
          uVar12 = uVar13 << 1 | 1;
          uVar8 = uVar14;
          if (0 < (long)uVar12) {
            uVar8 = uVar12;
          }
        } while (((long)uVar8 < (long)uVar14) && (iVar5 <= piVar4[lVar9 - uVar8]));
      }
      uVar12 = uVar14;
      if ((long)uVar8 <= (long)uVar14) {
        uVar12 = uVar8;
      }
      uVar14 = lVar9 - uVar13;
      lVar9 = lVar9 - uVar12;
    }
    piVar11 = piVar4 + lVar9 + 1;
    lVar9 = (long)piVar4 + (uVar14 * 4 - (long)piVar11);
    if (lVar9 != 0) {
      uVar8 = lVar9 >> 2;
      piVar10 = piVar11;
      do {
        uVar14 = uVar8 >> 1;
        piVar11 = piVar10 + uVar14 + 1;
        uVar8 = uVar8 + ~uVar14;
        if (iVar5 <= piVar10[uVar14]) {
          piVar11 = piVar10;
          uVar8 = uVar14;
        }
        piVar10 = piVar11;
      } while (uVar8 != 0);
    }
    if ((long)piVar11 - (long)piVar4 != 0) {
      lVar9 = (long)piVar11 - (long)piVar4 >> 2;
      if (lVar9 < lVar3) {
        FUN_0075a1bc();
        return;
      }
      FUN_00759da8(param_1,piVar7,lVar3,piVar4,lVar9,param_3);
      return;
    }
  }
  return;
}


// ==== 00759da8  FUN_00759da8  size=1044

void FUN_00759da8(int *param_1,undefined4 *param_2,ulong param_3,undefined4 *param_4,long param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t __n;
  int *__src;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int *__dest;
  int *piVar13;
  int *__src_00;
  long lVar14;
  
  if (param_3 == 1) {
    uVar2 = *param_2;
    sVar3 = (long)param_4 + (param_5 * 4 - (long)(param_2 + 1));
    if (sVar3 != 0) {
      memmove(param_2,param_2 + 1,sVar3);
    }
    *(undefined4 *)((long)param_2 + sVar3) = uVar2;
    return;
  }
  uVar10 = param_5 - 1;
  if (uVar10 == 0) {
    uVar2 = *param_4;
    sVar3 = (long)param_4 - (long)param_2;
    if (sVar3 != 0) {
      memmove((void *)((long)param_4 + (4 - sVar3)),param_2,sVar3);
    }
    *param_2 = uVar2;
    return;
  }
  FUN_0075a620(*(undefined8 *)(param_1 + 2),param_2,param_2 + param_3);
  piVar13 = (int *)**(long **)(param_1 + 2);
  piVar6 = param_4 + 1;
  piVar8 = param_2 + 1;
  *param_2 = *param_4;
  iVar7 = *param_1;
  do {
    iVar4 = iVar7;
    lVar9 = 0;
    lVar14 = 0;
    __src_00 = piVar13;
    __src = piVar6;
    do {
      while( true ) {
        piVar6 = piVar8;
        if (*__src_00 <= *__src) break;
        lVar14 = 0;
        __dest = piVar6 + 1;
        *piVar6 = *__src;
        uVar10 = uVar10 - 1;
        __src = __src + 1;
        if (uVar10 == 0) goto LAB_0075a138;
        lVar9 = lVar9 + 1;
        piVar8 = __dest;
        piVar13 = __src_00;
        if (iVar4 <= lVar9) goto LAB_00759ec0;
      }
      param_3 = param_3 - 1;
      piVar8 = piVar6 + 1;
      *piVar6 = *__src_00;
      piVar13 = __src_00 + 1;
      uVar11 = uVar10;
      if (param_3 == 1) goto LAB_0075a108;
      lVar9 = 0;
      lVar14 = lVar14 + 1;
      __src_00 = piVar13;
    } while (lVar14 < iVar4);
LAB_00759ec0:
    piVar8 = piVar6 + 1;
    uVar11 = uVar10;
    iVar7 = iVar4;
    do {
      iVar4 = iVar7;
      iVar7 = *__src;
      if (iVar7 < *piVar13) {
        uVar5 = 0xffffffffffffffff;
        uVar12 = 0;
      }
      else {
        if (((long)param_3 < 2) || (iVar7 < piVar13[1])) {
          uVar5 = 0;
          uVar10 = 1;
        }
        else {
          uVar10 = 1;
          do {
            uVar5 = uVar10;
            uVar12 = uVar5 << 1 | 1;
            uVar10 = param_3;
            if (0 < (long)uVar12) {
              uVar10 = uVar12;
            }
          } while (((long)uVar10 < (long)param_3) && (piVar13[uVar10] <= iVar7));
        }
        uVar12 = param_3;
        if ((long)uVar10 <= (long)param_3) {
          uVar12 = uVar10;
        }
      }
      piVar6 = piVar13 + uVar5 + 1;
      lVar9 = (long)piVar13 + (uVar12 * 4 - (long)piVar6);
      if (lVar9 != 0) {
        uVar10 = lVar9 >> 2;
        do {
          uVar12 = uVar10 >> 1;
          uVar5 = uVar10 + ~uVar12;
          uVar10 = uVar12;
          if (piVar6[uVar12] <= iVar7) {
            piVar6 = piVar6 + uVar12 + 1;
            uVar10 = uVar5;
          }
        } while (uVar10 != 0);
      }
      sVar3 = (long)piVar6 - (long)piVar13;
      __src_00 = piVar13;
      if (sVar3 != 0) {
        lVar9 = (long)sVar3 >> 2;
        __src_00 = piVar13 + lVar9;
        __dest = piVar8 + lVar9;
        memmove(piVar8,piVar13,sVar3);
        param_3 = param_3 - lVar9;
        if ((long)param_3 < 2) goto LAB_0075a13c;
        iVar7 = *__src;
        piVar8 = __dest;
      }
      __dest = piVar8 + 1;
      *piVar8 = iVar7;
      uVar10 = uVar11 - 1;
      piVar6 = __src + 1;
      if (uVar10 == 0) {
        uVar11 = 0;
        __src = piVar6;
        goto LAB_0075a13c;
      }
      iVar7 = *__src_00;
      if (*piVar6 < iVar7) {
        if (((long)uVar11 < 3) || (iVar7 <= __src[2])) {
          uVar12 = 0;
          uVar5 = 1;
        }
        else {
          uVar5 = 1;
          do {
            uVar12 = uVar5;
            uVar1 = uVar12 << 1 | 1;
            uVar5 = uVar10;
            if (0 < (long)uVar1) {
              uVar5 = uVar1;
            }
          } while (((long)uVar5 < (long)uVar10) && (piVar6[uVar5] < iVar7));
        }
        if ((long)uVar11 <= (long)uVar5) {
          uVar5 = uVar10;
        }
      }
      else {
        uVar12 = 0xffffffffffffffff;
        uVar5 = 0;
      }
      piVar13 = piVar6 + uVar12 + 1;
      lVar9 = (long)piVar6 + (uVar5 * 4 - (long)piVar13);
      if (lVar9 != 0) {
        uVar11 = lVar9 >> 2;
        piVar8 = piVar13;
        do {
          uVar5 = uVar11 >> 1;
          piVar13 = piVar8 + uVar5 + 1;
          uVar11 = uVar11 + ~uVar5;
          if (iVar7 <= piVar8[uVar5]) {
            piVar13 = piVar8;
            uVar11 = uVar5;
          }
          piVar8 = piVar13;
        } while (uVar11 != 0);
      }
      __n = (long)piVar13 - (long)piVar6;
      if (__n != 0) {
        lVar9 = (long)__n >> 2;
        __src = piVar6 + lVar9;
        memmove(__dest,piVar6,__n);
        uVar10 = uVar10 - lVar9;
        __dest = __dest + lVar9;
        if (uVar10 == 0) goto LAB_0075a138;
        iVar7 = *__src_00;
        piVar6 = __src;
      }
      param_3 = param_3 - 1;
      piVar8 = __dest + 1;
      *__dest = iVar7;
      piVar13 = __src_00 + 1;
      __src = piVar6;
      uVar11 = uVar10;
      if (param_3 == 1) goto LAB_0075a108;
      iVar7 = iVar4 + -1;
    } while ((0x18 < (long)sVar3) || (0x18 < (long)__n));
    iVar7 = 2;
    if (0 < iVar4) {
      iVar7 = iVar4 + 1;
    }
  } while( true );
LAB_0075a108:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
  __dest = piVar8;
  __src_00 = piVar13;
  goto LAB_0075a158;
LAB_0075a138:
  uVar11 = 0;
LAB_0075a13c:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
  if (param_3 == 0) {
    return;
  }
  if (param_3 != 1) {
    memmove(__dest,__src_00,param_3 << 2);
    return;
  }
LAB_0075a158:
  if (uVar11 != 0) {
    memmove(__dest,__src,uVar11 << 2);
  }
  __dest[uVar11] = *__src_00;
  return;
}


// ==== 0075a1bc  FUN_0075a1bc  size=1124

void FUN_0075a1bc(int *param_1,undefined4 *param_2,long param_3,undefined4 *param_4,ulong param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  ulong uVar15;
  int *__src;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  ulong uVar19;
  
  uVar19 = param_3 - 1;
  if (uVar19 == 0) {
    uVar2 = *param_2;
    sVar3 = (long)param_4 + (param_5 * 4 - (long)(param_2 + 1));
    if (sVar3 != 0) {
      memmove(param_2,param_2 + 1,sVar3);
    }
    *(undefined4 *)((long)param_2 + sVar3) = uVar2;
    return;
  }
  if (param_5 == 1) {
    uVar2 = *param_4;
    sVar3 = (long)param_4 - (long)param_2;
    if (sVar3 != 0) {
      memmove((void *)((long)param_4 + (4 - sVar3)),param_2,sVar3);
    }
    *param_2 = uVar2;
    return;
  }
  FUN_0075a620(*(undefined8 *)(param_1 + 2),param_4,param_4 + param_5);
  __src = param_2 + param_3;
  lVar9 = **(long **)(param_1 + 2);
  piVar16 = param_4 + (param_5 - 1) + -1;
  param_4[param_5 - 1] = __src[-1];
  piVar18 = (int *)(lVar9 + param_5 * 4 + -4);
  iVar6 = *param_1;
LAB_0075a280:
  iVar4 = iVar6;
  lVar7 = 0;
  lVar9 = 0;
  __src = __src + -2;
  do {
    while( true ) {
      piVar5 = piVar16;
      if (*__src <= *piVar18) break;
      uVar19 = uVar19 - 1;
      piVar16 = piVar5 + -1;
      *piVar5 = *__src;
      if (uVar19 == 0) goto LAB_0075a58c;
      lVar7 = 0;
      lVar9 = lVar9 + 1;
      __src = __src + -1;
      if (iVar4 <= lVar9) goto LAB_0075a2f0;
    }
    param_5 = param_5 - 1;
    piVar17 = piVar5 + -1;
    *piVar5 = *piVar18;
    piVar18 = piVar18 + -1;
    if (param_5 == 1) {
      __src = __src + 1;
      goto LAB_0075a564;
    }
    lVar9 = 0;
    lVar7 = lVar7 + 1;
    piVar16 = piVar17;
  } while (lVar7 < iVar4);
LAB_0075a2f0:
  piVar16 = piVar5 + -1;
  piVar5 = __src + 1;
  iVar6 = iVar4;
LAB_0075a2f8:
  iVar4 = iVar6;
  __src = piVar5;
  lVar7 = uVar19 - 1;
  iVar6 = *piVar18;
  lVar9 = lVar7;
  uVar10 = uVar19;
  if (iVar6 < (int)param_2[lVar7]) {
    if (((long)uVar19 < 2) || ((int)param_2[uVar19 - 2] <= iVar6)) {
      uVar10 = 0;
      uVar15 = 1;
    }
    else {
      uVar15 = 1;
      do {
        uVar10 = uVar15;
        uVar11 = uVar10 << 1 | 1;
        uVar15 = uVar19;
        if (0 < (long)uVar11) {
          uVar15 = uVar11;
        }
      } while (((long)uVar15 < (long)uVar19) && (iVar6 < (int)param_2[lVar7 - uVar15]));
    }
    uVar11 = uVar19;
    if ((long)uVar15 <= (long)uVar19) {
      uVar11 = uVar15;
    }
    lVar9 = lVar7 - uVar11;
    uVar10 = lVar7 - uVar10;
  }
  piVar5 = param_2 + lVar9 + 1;
  lVar9 = (long)param_2 + (uVar10 * 4 - (long)piVar5);
  if (lVar9 != 0) {
    uVar10 = lVar9 >> 2;
    do {
      uVar11 = uVar10 >> 1;
      uVar15 = uVar10 + ~uVar11;
      uVar10 = uVar11;
      if (piVar5[uVar11] <= iVar6) {
        piVar5 = piVar5 + uVar11 + 1;
        uVar10 = uVar15;
      }
    } while (uVar10 != 0);
  }
  uVar10 = (long)piVar5 - (long)param_2 >> 2;
  lVar9 = uVar19 - uVar10;
  if (lVar9 != 0) {
    piVar16 = piVar16 + -lVar9;
    __src = __src + -lVar9;
    if (lVar9 * 4 != 0) {
      memmove(piVar16 + 1,__src,lVar9 * 4);
    }
    if ((long)piVar5 - (long)param_2 == 0) {
      uVar19 = 0;
LAB_0075a58c:
      if (0 < iVar4) {
        iVar4 = 1;
      }
      *param_1 = iVar4;
      if (param_5 == 0) {
        return;
      }
      piVar17 = piVar16;
      if (param_5 != 1) {
        memmove(piVar16 + (1 - param_5),(void *)**(undefined8 **)(param_1 + 2),param_5 << 2);
        return;
      }
LAB_0075a5a4:
      if (uVar19 * 4 != 0) {
        memmove(piVar17 + (1 - uVar19),__src + -uVar19,uVar19 * 4);
      }
      piVar17[-uVar19] = *piVar18;
      return;
    }
    iVar6 = *piVar18;
    uVar19 = uVar10;
  }
  piVar17 = piVar16 + -1;
  *piVar16 = iVar6;
  uVar10 = param_5 - 1;
  piVar18 = piVar18 + -1;
  if (uVar10 == 1) goto LAB_0075a564;
  piVar5 = __src + -1;
  iVar6 = *piVar5;
  lVar12 = param_5 - 2;
  lVar8 = **(long **)(param_1 + 2);
  uVar15 = uVar10;
  lVar7 = lVar12;
  if (iVar6 <= *(int *)(lVar8 + lVar12 * 4)) {
    if (((long)param_5 < 3) || (*(int *)(lVar8 + param_5 * 4 + -0xc) < iVar6)) {
      uVar15 = 0;
      uVar11 = 1;
    }
    else {
      uVar11 = 1;
      do {
        uVar15 = uVar11;
        uVar1 = uVar15 << 1 | 1;
        uVar11 = uVar10;
        if (0 < (long)uVar1) {
          uVar11 = uVar1;
        }
      } while (((long)uVar11 <= lVar12) && (iVar6 <= *(int *)(lVar8 + (lVar12 - uVar11) * 4)));
    }
    if ((long)param_5 <= (long)uVar11) {
      uVar11 = uVar10;
    }
    lVar7 = lVar12 - uVar11;
    uVar15 = lVar12 - uVar15;
  }
  piVar14 = (int *)(lVar8 + lVar7 * 4 + 4);
  lVar7 = (lVar8 + uVar15 * 4) - (long)piVar14;
  if (lVar7 != 0) {
    uVar15 = lVar7 >> 2;
    piVar13 = piVar14;
    do {
      uVar11 = uVar15 >> 1;
      piVar14 = piVar13 + uVar11 + 1;
      uVar15 = uVar15 + ~uVar11;
      if (iVar6 <= piVar13[uVar11]) {
        piVar14 = piVar13;
        uVar15 = uVar11;
      }
      piVar13 = piVar14;
    } while (uVar15 != 0);
  }
  param_5 = (long)piVar14 - lVar8 >> 2;
  lVar7 = uVar10 - param_5;
  if (lVar7 == 0) {
    piVar16 = piVar16 + -2;
    *piVar17 = iVar6;
    param_5 = uVar10;
  }
  else {
    piVar16 = piVar17 + -lVar7;
    piVar18 = piVar18 + -lVar7;
    if (lVar7 * 4 != 0) {
      memmove(piVar16 + 1,piVar18 + 1,lVar7 * 4);
    }
    if ((long)piVar14 - lVar8 < 8) goto LAB_0075a58c;
    *piVar16 = *piVar5;
    piVar16 = piVar16 + -1;
  }
  if (uVar19 == 1) {
    uVar19 = 0;
    __src = piVar5;
    goto LAB_0075a58c;
  }
  uVar19 = uVar19 - 1;
  iVar6 = iVar4 + -1;
  if ((6 < lVar9) || (6 < lVar7)) goto LAB_0075a2f8;
  iVar6 = 2;
  if (0 < iVar4) {
    iVar6 = iVar4 + 1;
  }
  goto LAB_0075a280;
LAB_0075a564:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
  goto LAB_0075a5a4;
}


// ==== 0075a620  FUN_0075a620  size=844

void FUN_0075a620(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 *puVar7;
  undefined4 *puVar14;
  
  lVar5 = param_1[2];
  puVar8 = (undefined4 *)*param_1;
  uVar18 = (long)param_3 - (long)param_2;
  uVar17 = (long)uVar18 >> 2;
  if ((ulong)(lVar5 - (long)puVar8 >> 2) < uVar17) {
    if (puVar8 != (undefined4 *)0x0) {
      param_1[1] = puVar8;
      free(puVar8);
      lVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar18) {
      if (uVar17 <= (ulong)(lVar5 >> 1)) {
        uVar17 = lVar5 >> 1;
      }
      if (0x1ffffffffffffffe < (ulong)(lVar5 >> 2)) {
        uVar17 = 0x3fffffffffffffff;
      }
      if (uVar17 >> 0x3e == 0) {
        puVar8 = (undefined4 *)FUN_0068b3fc(uVar17 * 4);
        *param_1 = puVar8;
        param_1[1] = puVar8;
        param_1[2] = puVar8 + uVar17;
        if (param_2 != param_3) {
          uVar17 = uVar18 - 4;
          if ((0x1b < uVar17) &&
             (((undefined4 *)((long)param_2 + (uVar17 & 0xfffffffffffffffc) + 4) <= puVar8 ||
              ((undefined4 *)((long)puVar8 + (uVar18 & 0xfffffffffffffffc)) <= param_2)))) {
            uVar17 = (uVar17 >> 2) + 1;
            uVar10 = uVar17 & 0x7ffffffffffffff8;
            puVar9 = (undefined8 *)(param_2 + 4);
            puVar6 = puVar8 + uVar10;
            param_2 = param_2 + uVar10;
            puVar4 = (undefined8 *)(puVar8 + 4);
            uVar18 = uVar10;
            do {
              puVar2 = puVar9 + -1;
              uVar19 = puVar9[-2];
              uVar21 = puVar9[1];
              uVar20 = *puVar9;
              puVar9 = puVar9 + 4;
              uVar18 = uVar18 - 8;
              puVar4[-1] = *puVar2;
              puVar4[-2] = uVar19;
              puVar4[1] = uVar21;
              *puVar4 = uVar20;
              puVar4 = puVar4 + 4;
            } while (uVar18 != 0);
            puVar8 = puVar6;
            if (uVar17 == uVar10) goto LAB_0075a950;
          }
          do {
            puVar7 = param_2 + 1;
            puVar6 = puVar8 + 1;
            *puVar8 = *param_2;
            puVar8 = puVar6;
            param_2 = puVar7;
          } while (param_3 != puVar7);
        }
LAB_0075a950:
        param_1[1] = puVar8;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[1];
  uVar18 = lVar5 - (long)puVar8;
  puVar6 = (undefined4 *)((long)param_2 + uVar18);
  puVar7 = puVar6;
  if (uVar17 <= (ulong)((long)uVar18 >> 2)) {
    puVar7 = param_3;
  }
  puVar12 = puVar8;
  if ((long)puVar7 - (long)param_2 != 0) {
    uVar10 = ((long)puVar7 - (long)param_2) - 4;
    puVar3 = puVar8;
    puVar13 = param_2;
    if ((0x1b < uVar10) &&
       ((lVar1 = (uVar10 & 0xfffffffffffffffc) + 4, (undefined4 *)((long)param_2 + lVar1) <= puVar8
        || ((undefined4 *)((long)puVar8 + lVar1) <= param_2)))) {
      uVar10 = (uVar10 >> 2) + 1;
      uVar16 = uVar10 & 0x7ffffffffffffff8;
      puVar9 = (undefined8 *)(param_2 + 4);
      puVar12 = puVar8 + uVar16;
      puVar4 = (undefined8 *)(puVar8 + 4);
      uVar11 = uVar16;
      do {
        puVar2 = puVar9 + -1;
        uVar19 = puVar9[-2];
        uVar21 = puVar9[1];
        uVar20 = *puVar9;
        puVar9 = puVar9 + 4;
        uVar11 = uVar11 - 8;
        puVar4[-1] = *puVar2;
        puVar4[-2] = uVar19;
        puVar4[1] = uVar21;
        *puVar4 = uVar20;
        puVar4 = puVar4 + 4;
      } while (uVar11 != 0);
      puVar3 = puVar12;
      puVar13 = param_2 + uVar16;
      if (uVar10 == uVar16) goto LAB_0075a780;
    }
    do {
      puVar14 = puVar13 + 1;
      puVar12 = puVar3 + 1;
      *puVar3 = *puVar13;
      puVar3 = puVar12;
      puVar13 = puVar14;
    } while (puVar7 != puVar14);
  }
LAB_0075a780:
  if (uVar17 <= (ulong)((long)uVar18 >> 2)) {
    param_1[1] = puVar12;
    return;
  }
  puVar12 = (undefined4 *)param_1[1];
  if (puVar7 == param_3) {
    param_1[1] = puVar12;
    return;
  }
  uVar17 = (long)puVar8 - lVar5;
  uVar10 = uVar18;
  if ((long)uVar18 < 0) {
    uVar10 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar10) {
    uVar10 = 1;
  }
  uVar11 = uVar17;
  if ((long)uVar17 <= (long)uVar18) {
    uVar11 = uVar18;
  }
  uVar11 = (long)param_3 + (~(uVar10 * (uVar11 >> 2)) * 4 - (long)param_2);
  if (0x1b < uVar11) {
    uVar16 = uVar18;
    if ((long)uVar18 < 0) {
      uVar16 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar16) {
      uVar16 = 1;
    }
    uVar15 = uVar17;
    if ((long)uVar17 <= (long)uVar18) {
      uVar15 = uVar18;
    }
    uVar16 = uVar16 * (uVar15 >> 2);
    uVar15 = (long)param_3 + (~uVar16 * 4 - (long)param_2) >> 2;
    if ((param_2 + uVar15 + uVar16 + 1 <= puVar12) || (puVar12 + uVar15 + 1 <= puVar6)) {
      if ((long)uVar17 <= (long)uVar18) {
        uVar17 = uVar18;
      }
      uVar18 = (uVar11 >> 2) + 1;
      uVar11 = uVar18 & 0x7ffffffffffffff8;
      puVar8 = puVar12 + uVar11;
      puVar6 = puVar6 + uVar11;
      puVar9 = (undefined8 *)(param_2 + uVar10 * (uVar17 >> 2) + 4);
      puVar4 = (undefined8 *)(puVar12 + 4);
      uVar17 = uVar11;
      do {
        puVar2 = puVar9 + -1;
        uVar19 = puVar9[-2];
        uVar21 = puVar9[1];
        uVar20 = *puVar9;
        puVar9 = puVar9 + 4;
        uVar17 = uVar17 - 8;
        puVar4[-1] = *puVar2;
        puVar4[-2] = uVar19;
        puVar4[1] = uVar21;
        *puVar4 = uVar20;
        puVar4 = puVar4 + 4;
      } while (uVar17 != 0);
      puVar12 = puVar8;
      if (uVar18 == uVar11) goto LAB_0075a890;
    }
  }
  do {
    puVar7 = puVar6 + 1;
    puVar8 = puVar12 + 1;
    *puVar12 = *puVar6;
    puVar6 = puVar7;
    puVar12 = puVar8;
  } while (param_3 != puVar7);
LAB_0075a890:
  param_1[1] = puVar8;
  return;
}


// ==== 0075a96c  FUN_0075a96c  size=256

void FUN_0075a96c(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2) < param_2) {
    pvVar5 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar5;
    uVar1 = __n + param_2;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar3 = param_1[2] - (long)pvVar5;
    uVar4 = uVar3 * 2;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)FUN_0068b3fc(uVar1);
    }
    memset((void *)((long)pvVar2 + __n),0,param_2);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar5,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (long)((long)pvVar2 + __n) + param_2;
    param_1[2] = (long)pvVar2 + uVar1;
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_2 != 0) {
      pvVar5 = (void *)((long)pvVar2 + param_2);
      memset(pvVar2,0,param_2);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 0075aa6c  FUN_0075aa6c  size=612

void FUN_0075aa6c(long *param_1,ulong param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  long lVar2;
  size_t __n;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  void *__src;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  
  puVar9 = (undefined1 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)puVar9)) {
    puVar10 = puVar9;
    if (param_2 == 0) goto LAB_0075acac;
    puVar10 = puVar9 + param_2;
    if ((7 < param_2) && ((param_3 + 1 <= puVar9 || (puVar10 <= param_3)))) {
      if (param_2 < 0x20) {
        uVar6 = 0;
      }
      else {
        uVar1 = *param_3;
        uVar6 = param_2 & 0xffffffffffffffe0;
        puVar4 = (undefined8 *)(puVar9 + 0x10);
        uVar3 = uVar6;
        do {
          puVar4[-1] = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
          puVar4[-2] = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
          puVar4[1] = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
          *puVar4 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
          uVar3 = uVar3 - 0x20;
          puVar4 = puVar4 + 4;
        } while (uVar3 != 0);
        if (uVar6 == param_2) goto LAB_0075acac;
        if ((param_2 & 0x18) == 0) {
          puVar9 = puVar9 + uVar6;
          goto LAB_0075ac98;
        }
      }
      uVar3 = param_2 & 0xfffffffffffffff8;
      lVar11 = uVar6 - uVar3;
      puVar4 = (undefined8 *)(puVar9 + uVar6);
      do {
        uVar1 = *param_3;
        lVar11 = lVar11 + 8;
        *puVar4 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
        puVar4 = puVar4 + 1;
      } while (lVar11 != 0);
      puVar9 = puVar9 + uVar3;
      if (uVar3 == param_2) goto LAB_0075acac;
    }
LAB_0075ac98:
    do {
      puVar12 = puVar9 + 1;
      *puVar9 = *param_3;
      puVar9 = puVar12;
    } while (puVar10 != puVar12);
LAB_0075acac:
    param_1[1] = (long)puVar10;
    return;
  }
  lVar11 = *param_1;
  puVar12 = puVar9 + -lVar11;
  puVar10 = puVar12 + param_2;
  if ((long)puVar10 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - lVar11;
  puVar8 = (undefined1 *)(uVar3 * 2);
  if (puVar10 <= puVar8) {
    puVar10 = puVar8;
  }
  if (0x3ffffffffffffffe < uVar3) {
    puVar10 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar10 == (undefined1 *)0x0) {
    lVar2 = 0;
    puVar8 = puVar12;
  }
  else {
    lVar2 = FUN_0068b3fc(puVar10);
    puVar8 = puVar12 + lVar2;
  }
  puVar5 = puVar8;
  if ((7 < param_2) && ((param_3 + 1 <= puVar8 || (puVar8 + param_2 <= param_3)))) {
    if (param_2 < 0x20) {
      uVar6 = 0;
    }
    else {
      uVar1 = *param_3;
      uVar6 = param_2 & 0xffffffffffffffe0;
      puVar4 = (undefined8 *)(puVar12 + lVar2 + 0x10);
      uVar3 = uVar6;
      do {
        puVar4[-1] = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
        puVar4[-2] = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
        puVar4[1] = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
        *puVar4 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,
                                                  CONCAT12(uVar1,CONCAT11(uVar1,uVar1)))))));
        uVar3 = uVar3 - 0x20;
        puVar4 = puVar4 + 4;
      } while (uVar3 != 0);
      if (uVar6 == param_2) goto LAB_0075ac48;
      if ((param_2 & 0x18) == 0) {
        puVar5 = puVar8 + uVar6;
        goto LAB_0075ac28;
      }
    }
    uVar1 = *param_3;
    uVar3 = param_2 & 0xfffffffffffffff8;
    lVar7 = uVar6 - uVar3;
    puVar4 = (undefined8 *)(puVar9 + lVar2 + (uVar6 - lVar11));
    do {
      lVar7 = lVar7 + 8;
      *puVar4 = CONCAT17(uVar1,CONCAT16(uVar1,CONCAT15(uVar1,CONCAT14(uVar1,CONCAT13(uVar1,CONCAT12(
                                                  uVar1,CONCAT11(uVar1,uVar1)))))));
      puVar4 = puVar4 + 1;
    } while (lVar7 != 0);
    puVar5 = puVar8 + uVar3;
    if (uVar3 == param_2) goto LAB_0075ac48;
  }
LAB_0075ac28:
  puVar12 = puVar9 + lVar2 + ((param_2 - (long)puVar5) - lVar11);
  do {
    puVar12 = puVar12 + -1;
    *puVar5 = *param_3;
    puVar5 = puVar5 + 1;
  } while (puVar12 != (undefined1 *)0x0);
LAB_0075ac48:
  __src = (void *)*param_1;
  __n = (long)puVar9 - (long)__src;
  if (0 < (long)__n) {
    memcpy(puVar8 + -__n,__src,__n);
  }
  *param_1 = (long)(puVar8 + -__n);
  param_1[1] = (long)(puVar8 + param_2);
  param_1[2] = (long)(puVar10 + lVar2);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0075acd0  FUN_0075acd0  size=344

void FUN_0075acd0(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar3 >> 6) < param_2) {
    lVar8 = (long)puVar3 - *param_1 >> 6;
    uVar1 = lVar8 + param_2;
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1;
    uVar6 = lVar5 >> 5;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x1fffffffffffffe < (ulong)(lVar5 >> 6)) {
      uVar1 = 0x3ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 << 6);
    }
    puVar4 = (undefined8 *)(lVar5 + lVar8 * 0x40);
    puVar2 = puVar4 + param_2 * 8;
    puVar3 = puVar4;
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0x3ff0000000000000;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[4] = 0;
      puVar3 = puVar3 + 8;
    } while (puVar3 != puVar2);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    if (pvVar7 != __ptr) {
      do {
        uVar11 = *(undefined8 *)((long)pvVar7 + -0x40);
        uVar10 = *(undefined8 *)((long)pvVar7 + -0x28);
        uVar9 = *(undefined8 *)((long)pvVar7 + -0x30);
        puVar4[-7] = *(undefined8 *)((long)pvVar7 + -0x38);
        puVar4[-8] = uVar11;
        puVar4[-5] = uVar10;
        puVar4[-6] = uVar9;
        puVar3 = (undefined8 *)((long)pvVar7 + -0x10);
        uVar10 = *(undefined8 *)((long)pvVar7 + -0x18);
        uVar9 = *(undefined8 *)((long)pvVar7 + -0x20);
        pvVar7 = (void *)((long)pvVar7 + -0x40);
        puVar4[-2] = *puVar3;
        puVar4[-3] = uVar10;
        puVar4[-4] = uVar9;
        puVar4 = puVar4 + -8;
      } while (__ptr != pvVar7);
      __ptr = (void *)*param_1;
    }
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar5 + uVar1 * 0x40;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar4 = puVar3;
    if (param_2 != 0) {
      puVar4 = puVar3 + param_2 * 8;
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0x3ff0000000000000;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[4] = 0;
        puVar3 = puVar3 + 8;
      } while (puVar3 != puVar4);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 0075ae28  FUN_0075ae28  size=576

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075ae28(long *param_1,ulong param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  void *__ptr;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  
  uVar6 = _UNK_00415c78;
  uVar14 = _DAT_00415c70;
  puVar13 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)puVar13 >> 5)) {
    puVar8 = puVar13;
    if (param_2 != 0) {
      puVar8 = puVar13 + param_2 * 4;
      uVar2 = param_2 * 0x20 - 0x20;
      if (uVar2 != 0) {
        uVar2 = (uVar2 >> 5) + 1;
        uVar10 = uVar2 & 0xffffffffffffffe;
        puVar9 = puVar13 + 4;
        puVar13 = puVar13 + uVar10 * 4;
        uVar15 = uVar10;
        do {
          puVar9[-3] = uVar6;
          puVar9[-4] = uVar14;
          puVar9[1] = uVar6;
          *puVar9 = uVar14;
          puVar9[-2] = 0;
          puVar9[2] = 0;
          *(undefined4 *)(puVar9 + -1) = 0;
          *(undefined4 *)(puVar9 + 3) = 0;
          uVar15 = uVar15 - 2;
          puVar9 = puVar9 + 8;
        } while (uVar15 != 0);
        uVar6 = _UNK_00415c78;
        uVar14 = _DAT_00415c70;
        if (uVar2 == uVar10) goto LAB_0075af24;
      }
      do {
        puVar13[1] = uVar6;
        *puVar13 = uVar14;
        puVar13[2] = 0;
        *(undefined4 *)(puVar13 + 3) = 0;
        puVar13 = puVar13 + 4;
      } while (puVar13 != puVar8);
    }
LAB_0075af24:
    param_1[1] = (long)puVar8;
    return;
  }
  lVar16 = *param_1;
  uVar15 = (long)puVar13 - lVar16;
  uVar2 = ((long)uVar15 >> 5) + param_2;
  if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - lVar16;
  uVar10 = lVar7 >> 4;
  if (uVar2 <= uVar10) {
    uVar2 = uVar10;
  }
  if (0x3fffffffffffffe < (ulong)(lVar7 >> 5)) {
    uVar2 = 0x7ffffffffffffff;
  }
  if (uVar2 == 0) {
    lVar7 = 0;
  }
  else {
    if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar2 << 5);
  }
  uVar14 = _UNK_00415c78;
  uVar6 = _DAT_00415c70;
  puVar9 = (undefined8 *)(lVar7 + ((long)uVar15 >> 5) * 0x20);
  uVar10 = param_2 * 0x20 - 0x20;
  puVar3 = puVar9 + param_2 * 4;
  puVar8 = puVar9;
  if (uVar10 != 0) {
    uVar5 = uVar15;
    if ((long)uVar15 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar5) {
      uVar5 = 1;
    }
    uVar4 = lVar16 - (long)puVar13;
    if (lVar16 - (long)puVar13 <= (long)uVar15) {
      uVar4 = uVar15;
    }
    uVar15 = (uVar10 >> 5) + 1;
    uVar11 = uVar15 & 0xffffffffffffffe;
    puVar8 = puVar9 + uVar11 * 4;
    puVar13 = (undefined8 *)(lVar7 + uVar5 * (uVar4 >> 5) * 0x20 + 0x20);
    uVar10 = uVar11;
    do {
      puVar13[-3] = uVar14;
      puVar13[-4] = uVar6;
      puVar13[1] = uVar14;
      *puVar13 = uVar6;
      puVar13[-2] = 0;
      puVar13[2] = 0;
      *(undefined4 *)(puVar13 + -1) = 0;
      *(undefined4 *)(puVar13 + 3) = 0;
      uVar10 = uVar10 - 2;
      puVar13 = puVar13 + 8;
    } while (uVar10 != 0);
    uVar14 = _UNK_00415c78;
    uVar6 = _DAT_00415c70;
    if (uVar15 == uVar11) goto LAB_0075afe0;
  }
  do {
    puVar8[1] = uVar14;
    *puVar8 = uVar6;
    puVar8[2] = 0;
    *(undefined4 *)(puVar8 + 3) = 0;
    puVar8 = puVar8 + 4;
  } while (puVar8 != puVar3);
LAB_0075afe0:
  __ptr = (void *)*param_1;
  pvVar12 = (void *)param_1[1];
  if (pvVar12 != __ptr) {
    do {
      uVar14 = *(undefined8 *)((long)pvVar12 + -0x20);
      puVar9[-3] = *(undefined8 *)((long)pvVar12 + -0x18);
      puVar9[-4] = uVar14;
      puVar1 = (undefined4 *)((long)pvVar12 + -8);
      uVar14 = *(undefined8 *)((long)pvVar12 + -0x10);
      pvVar12 = (void *)((long)pvVar12 + -0x20);
      *(undefined4 *)(puVar9 + -1) = *puVar1;
      puVar9[-2] = uVar14;
      puVar9 = puVar9 + -4;
    } while (__ptr != pvVar12);
    __ptr = (void *)*param_1;
  }
  *param_1 = (long)puVar9;
  param_1[1] = (long)puVar3;
  param_1[2] = lVar7 + uVar2 * 0x20;
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0075b068  FUN_0075b068  size=172

void FUN_0075b068(undefined8 *param_1,undefined4 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5)

{
  char *pcVar1;
  long lVar2;
  size_t sVar3;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar1 = "SUCCESS";
  if ((int)param_4 != 0) {
    pcVar1 = "FAILURE";
  }
  FUN_006e8ef4(acStack_838,0x800,0x800,"%s: result: %s, numFrames: %d, numInliers: %d",
               "Initialization",pcVar1,param_4 >> 0x20,param_5);
  local_39 = 0;
  sVar3 = strlen(acStack_838);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_838,sVar3);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0075b114  FUN_0075b114  size=176

void FUN_0075b114(undefined8 *param_1,undefined4 param_2,undefined8 param_3,int *param_4)

{
  char *pcVar1;
  long lVar2;
  size_t sVar3;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar1 = "SUCCESS";
  if (*param_4 != 0) {
    pcVar1 = "FAILURE";
  }
  FUN_006e8ef4(*(undefined8 *)(param_4 + 4),acStack_838,0x800,0x800,
               "%s: result: %s, height: %f, numInliers: %d","PlaneEstimation",pcVar1,param_4[6]);
  local_39 = 0;
  sVar3 = strlen(acStack_838);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_838,sVar3);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0075b1c4  FUN_0075b1c4  size=124

void FUN_0075b1c4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  size_t sVar2;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0075b240(param_4,acStack_838,0x800);
  local_39 = 0;
  sVar2 = strlen(acStack_838);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_838,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0075b240  FUN_0075b240  size=1972

/* WARNING: Type propagation algorithm not settling */

void FUN_0075b240(long *param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar14 = *(float *)((long)param_1 + 0x54);
  fVar12 = *(float *)(param_1 + 0xb);
  fVar11 = *(float *)(param_1 + 10);
  fVar5 = *(float *)((long)param_1 + 0x5c);
  fVar7 = fVar11 + fVar11 * (fVar14 + fVar14 * fVar12 * fVar12);
  if (9.9999994e-11 <= fVar7) {
    if (1e-05 <= ABS(fVar5)) {
      fVar5 = atanf(SQRT(fVar7) / fVar5);
      fVar5 = fVar5 + fVar5;
    }
    else if (fVar5 <= 0.0) {
      fVar5 = -3.1415927;
    }
    else {
      fVar5 = 3.1415927;
    }
    fVar5 = fVar5 / SQRT(fVar7);
  }
  else {
    fVar5 = 2.0 / fVar5 + (fVar7 * -0.6666667) / (fVar5 * fVar5 * fVar5);
  }
  fVar13 = *(float *)((long)param_1 + 0x74);
  fVar15 = *(float *)(param_1 + 0xf);
  fVar18 = *(float *)(param_1 + 0xe);
  fVar7 = *(float *)((long)param_1 + 0x7c);
  fVar8 = fVar18 + fVar18 * (fVar13 + fVar13 * fVar15 * fVar15);
  if (9.9999994e-11 <= fVar8) {
    if (1e-05 <= ABS(fVar7)) {
      fVar7 = atanf(SQRT(fVar8) / fVar7);
      fVar7 = fVar7 + fVar7;
    }
    else if (fVar7 <= 0.0) {
      fVar7 = -3.1415927;
    }
    else {
      fVar7 = 3.1415927;
    }
    fVar7 = fVar7 / SQRT(fVar8);
  }
  else {
    fVar7 = 2.0 / fVar7 + (fVar8 * -0.6666667) / (fVar7 * fVar7 * fVar7);
  }
  fVar23 = *(float *)((long)param_1 + 0x94);
  fVar22 = *(float *)(param_1 + 0x13);
  fVar24 = *(float *)(param_1 + 0x12);
  fVar8 = *(float *)((long)param_1 + 0x9c);
  fVar9 = fVar24 + fVar24 * (fVar23 + fVar23 * fVar22 * fVar22);
  if (9.9999994e-11 <= fVar9) {
    if (1e-05 <= ABS(fVar8)) {
      fVar8 = atanf(SQRT(fVar9) / fVar8);
      fVar8 = fVar8 + fVar8;
    }
    else if (fVar8 <= 0.0) {
      fVar8 = -3.1415927;
    }
    else {
      fVar8 = 3.1415927;
    }
    fVar8 = fVar8 / SQRT(fVar9);
  }
  else {
    fVar8 = 2.0 / fVar8 + (fVar9 * -0.6666667) / (fVar8 * fVar8 * fVar8);
  }
  fVar20 = *(float *)((long)param_1 + 0xb4);
  fVar25 = *(float *)(param_1 + 0x17);
  fVar21 = *(float *)(param_1 + 0x16);
  fVar9 = *(float *)((long)param_1 + 0xbc);
  fVar10 = fVar21 + fVar21 * (fVar20 + fVar20 * fVar25 * fVar25);
  if (9.9999994e-11 <= fVar10) {
    if (1e-05 <= ABS(fVar9)) {
      fVar9 = atanf(SQRT(fVar10) / fVar9);
      fVar9 = fVar9 + fVar9;
    }
    else if (fVar9 <= 0.0) {
      fVar9 = -3.1415927;
    }
    else {
      fVar9 = 3.1415927;
    }
    fVar9 = fVar9 / SQRT(fVar10);
  }
  else {
    fVar9 = 2.0 / fVar9 + (fVar10 * -0.6666667) / (fVar9 * fVar9 * fVar9);
  }
  fVar17 = *(float *)((long)param_1 + 0xd4);
  fVar19 = *(float *)(param_1 + 0x1b);
  fVar16 = *(float *)(param_1 + 0x1a);
  fVar6 = *(float *)((long)param_1 + 0xdc);
  fVar10 = fVar16 + fVar16 * (fVar17 + fVar17 * fVar19 * fVar19);
  if (9.9999994e-11 <= fVar10) {
    fVar10 = SQRT(fVar10);
    if (1e-05 <= ABS(fVar6)) {
      fVar6 = atanf(fVar10 / fVar6);
      fVar10 = (fVar6 + fVar6) / fVar10;
      cVar1 = *(char *)((long)param_1 + 0x31);
    }
    else if (0.0 < fVar6) {
      fVar10 = 3.1415927 / fVar10;
      cVar1 = *(char *)((long)param_1 + 0x31);
    }
    else {
      fVar10 = -3.1415927 / fVar10;
      cVar1 = *(char *)((long)param_1 + 0x31);
    }
  }
  else {
    fVar10 = 2.0 / fVar6 + (fVar10 * -0.6666667) / (fVar6 * fVar6 * fVar6);
    cVar1 = *(char *)((long)param_1 + 0x31);
  }
  if (cVar1 == '\0') {
    if (*(byte *)(param_1 + 6) - 1 < 3) {
      pcVar3 = (&PTR_DAT_01931408)[(char)(*(byte *)(param_1 + 6) - 1)];
    }
    else {
      pcVar3 = "n/a";
    }
  }
  else {
    pcVar3 = "MEDIA";
  }
  uVar2 = *(int *)((long)param_1 + 0x34) - 1;
  pcVar4 = "UNKNOWN";
  if (uVar2 < 4) {
    pcVar4 = (&PTR_s_INITIALIZING_01931420)[(int)uVar2];
  }
  FUN_006e8ef4((double)*param_1 / 1000000000.0,(double)param_1[1] / 1000000000.0,
               (double)param_1[2] / 1000000000.0,(double)(fVar11 * fVar5),(double)(fVar14 * fVar5),
               (double)(fVar12 * fVar5),(double)*(float *)(param_1 + 0xc),
               (double)*(float *)((long)param_1 + 100),param_2,0xffffffffffffffff,(long)param_3,
               "%s: v%d, %s,%s,%s, stamps: {%.4f, %.4f, %.4f}, active: %d\n  T_OI: {%.3e, %.3e, %.3e}, {%.3e, %.3e, %.3e}\n  T_WO: {%.3e, %.3e, %.3e}, {%.3e, %.3e, %.3e}\n  T_OM: {%.3e, %.3e, %.3e}, {%.3e, %.3e, %.3e}\n  T_PV: {%.3e, %.3e, %.3e}, {%.3e, %.3e, %.3e}\n  R_IW: {%.3e, %.3e, %.3e}\n  linVel: {%.3e, %.3e, %.3e}, angVel: {%.3e, %.3e, %.3e}\n  accBias: {%.3e, %.3e, %.3e}, gyrBias: {%.3e, %.3e, %.3e}\n  inliers: %d, queue: %d, reprojErr: %.3e, jitter: %.3e, extrap. jitter: %.3e\n  frameDt: %.3e, imuDt: %.3e, camImuLtcy: %.3e\n  mem: %d"
               ,"Frame",6,pcVar3,pcVar4,"UNKNOWN",*(undefined1 *)((long)param_1 + 0x3c),
               (double)*(float *)(param_1 + 0xd),(double)(fVar18 * fVar7),(double)(fVar13 * fVar7),
               (double)(fVar15 * fVar7),(double)*(float *)(param_1 + 0x10),
               (double)*(float *)((long)param_1 + 0x84),(double)*(float *)(param_1 + 0x11),
               (double)(fVar24 * fVar8),(double)(fVar23 * fVar8),(double)(fVar22 * fVar8),
               (double)*(float *)(param_1 + 0x14),(double)*(float *)((long)param_1 + 0xa4),
               (double)*(float *)(param_1 + 0x15),(double)(fVar21 * fVar9),(double)(fVar20 * fVar9),
               (double)(fVar25 * fVar9),(double)*(float *)(param_1 + 0x18),
               (double)*(float *)((long)param_1 + 0xc4),(double)*(float *)(param_1 + 0x19),
               (double)(fVar16 * fVar10),(double)(fVar17 * fVar10),(double)(fVar19 * fVar10),
               (double)*(float *)(param_1 + 0x1c),(double)*(float *)((long)param_1 + 0xe4),
               (double)*(float *)(param_1 + 0x1d),(double)*(float *)((long)param_1 + 0xec),
               (double)*(float *)(param_1 + 0x1e),(double)*(float *)((long)param_1 + 0xf4),
               (double)*(float *)(param_1 + 0x1f),(double)*(float *)((long)param_1 + 0xfc),
               (double)*(float *)(param_1 + 0x20),(double)*(float *)((long)param_1 + 0x104),
               (double)*(float *)(param_1 + 0x21),(double)*(float *)((long)param_1 + 0x10c),
               (int)param_1[0x25],*(undefined4 *)((long)param_1 + 300),
               (double)*(float *)(param_1 + 0x26),(double)*(float *)((long)param_1 + 0x13c),
               (double)*(float *)(param_1 + 0x28),(double)(param_1[3] - param_1[2]) / 1000000000.0,
               (double)*(float *)(param_1 + 0x29),(double)param_1[4] / 1000000000.0,
               *(undefined4 *)((long)param_1 + 0x14c));
  return;
}


// ==== 0075b9f4  FUN_0075b9f4  size=124

void FUN_0075b9f4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  size_t sVar2;
  char acStack_838 [2047];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0075ba70(param_4,acStack_838,0x800);
  local_39 = 0;
  sVar2 = strlen(acStack_838);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_838,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0075ba70  FUN_0075ba70  size=304

void FUN_0075ba70(long param_1,char *param_2,int param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  float fVar5;
  float fVar6;
  byte local_58 [16];
  void *local_48;
  
  FUN_0075b240();
  sVar3 = strlen(param_2);
  fVar5 = *(float *)(param_1 + 0x178);
  fVar6 = *(float *)(param_1 + 0x17c);
  uVar2 = *(undefined4 *)(param_1 + 0x174);
  FUN_006bdd64(local_58,param_1 + 0x1b0);
  pvVar1 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    pvVar1 = local_48;
  }
  if (*(uint *)(param_1 + 0x1a8) < 3) {
    pcVar4 = (&PTR_s_GOOD_BRIGHTNESS_01931440)[(int)*(uint *)(param_1 + 0x1a8)];
  }
  else {
    pcVar4 = "UNKNOWN_BRIGHTNESS";
  }
                    /* try { // try from 0075bb28 to 0075bb77 has its CatchHandler @ 0075bba0 */
  FUN_006e8ef4((double)fVar5,(double)fVar6,param_2 + (int)sVar3,0xffffffffffffffff,
               (long)(param_3 - (int)sVar3),
               "\n%s: pyramidUsage: %d\n  cornerRatioAboveThrAvg %.3f, featureDistP50: %.3f\n  mapUuid: %s\n  imuDrops) sys: %d, proc: %d\n  magDrops) sys: %d, proc: %d\n  camDrops) sys: %d, proc: %d\n  env) %s, insufText: %d, flicker: %d, trendingToDark: %d"
               ,"ExtendedFrame",uVar2,pvVar1,*(undefined4 *)(param_1 + 0x180),
               *(undefined4 *)(param_1 + 0x184),*(undefined4 *)(param_1 + 0x18c),
               *(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x198),
               *(undefined4 *)(param_1 + 0x19c),pcVar4,*(undefined1 *)(param_1 + 0x1ac),
               *(undefined1 *)(param_1 + 0x1ad),*(undefined1 *)(param_1 + 0x1ae));
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 0075bbbc  FUN_0075bbbc  size=132

void FUN_0075bbbc(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 0075bc38 to 0075bc3f has its CatchHandler @ 0075bc40 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0075bbe8 to 0075bbef has its CatchHandler @ 0075bc40 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 0075bc60  FUN_0075bc60  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075bc60(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined *puStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 *local_130;
  undefined *puStack_128;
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
  local_160 = &uStack_168;
  puStack_140 = &local_170;
  local_130 = &local_178;
  puStack_158 = PTR_FUN_01997438;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_148 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_128 = PTR_FUN_01997c58;
  local_138 = PTR_FUN_01997c58;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0075bd04 to 0075bd33 has its CatchHandler @ 0075bd78 */
  local_178 = param_9;
  local_170 = param_8;
  uStack_168 = param_7;
  local_150 = param_1;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xaffaf,&local_160,0);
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


// ==== 0075ebb4  FUN_0075ebb4  size=644

void FUN_0075ebb4(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  void *__ptr;
  long lVar4;
  void *unaff_x19;
  long *unaff_x21;
  
  switch(*(undefined1 *)(param_2 + 0x82)) {
  case 0:
    *(undefined4 *)(param_2 + 0x120) = 5;
    *(undefined8 *)(param_2 + 0xa0) = 0xb0000000b;
    *(undefined4 *)(param_2 + 0xa8) = 0xb;
    plVar2 = (long *)FUN_0068b3fc(8);
    *plVar2 = (long)(PTR_DAT_01998ce0 + 0x10);
    break;
  case 1:
    *(undefined4 *)(param_2 + 0x120) = 8;
    *(undefined8 *)(param_2 + 0xa0) = 0x1100000011;
    *(undefined4 *)(param_2 + 0xa8) = 0x11;
    plVar2 = (long *)FUN_0068b3fc(0xc0);
    puVar1 = PTR_DAT_01998ce8 + 0x10;
    plVar2[0x11] = 0;
    plVar2[0x10] = 0;
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    *plVar2 = (long)puVar1;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[9] = 0;
    plVar2[8] = 0;
    plVar2[0xb] = 0;
    plVar2[10] = 0;
    plVar2[0xd] = 0;
    plVar2[0xc] = 0;
    plVar2[0xf] = 0;
    plVar2[0xe] = 0;
    plVar2[0x13] = 0;
    plVar2[0x12] = 0;
    plVar2[0x15] = 0;
    plVar2[0x14] = 0;
    plVar2[0x17] = 0;
    plVar2[0x16] = 0;
    plVar2[2] = 0;
    plVar2[1] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
                    /* try { // try from 0075ec8c to 0075ec8f has its CatchHandler @ 0075ede8 */
    FUN_0171e5a8();
    break;
  case 2:
    *(undefined4 *)(param_2 + 0x120) = 10;
    *(undefined8 *)(param_2 + 0xa0) = 0x1500000015;
    *(undefined4 *)(param_2 + 0xa8) = 0x15;
    plVar2 = (long *)FUN_0068b3fc(0x310);
    memset(plVar2,0,0x310);
    *plVar2 = (long)(PTR_DAT_01998cf0 + 0x10);
    plVar2[2] = 0;
    plVar2[1] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
                    /* try { // try from 0075ecec to 0075ecef has its CatchHandler @ 0075ede4 */
    FUN_0171fc54(plVar2 + 0x10);
    break;
  case 3:
    *(undefined4 *)(param_2 + 0x120) = 8;
    *(undefined8 *)(param_2 + 0xa0) = 0x1100000011;
    *(undefined4 *)(param_2 + 0xa8) = 0x11;
    plVar2 = (long *)FUN_0068b3fc(0x80);
    puVar1 = PTR_DAT_01998cf8;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    plVar2[9] = 0;
    plVar2[8] = 0;
    plVar2[0xb] = 0;
    plVar2[10] = 0;
    plVar2[0xd] = 0;
    plVar2[0xc] = 0;
    plVar2[0xf] = 0;
    plVar2[0xe] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
    *plVar2 = (long)(puVar1 + 0x10);
    plVar2[2] = 0;
    plVar2[1] = 0;
    *param_1 = plVar2;
    return;
  case 4:
    *(undefined4 *)(param_2 + 0x120) = 10;
    *(undefined8 *)(param_2 + 0xa0) = 0x1500000015;
    *(undefined4 *)(param_2 + 0xa8) = 0x15;
    plVar2 = (long *)FUN_0068b3fc(0xc0);
    puVar1 = PTR_DAT_01998d00 + 0x10;
    plVar2[0x11] = 0;
    plVar2[0x10] = 0;
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    *plVar2 = (long)puVar1;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[9] = 0;
    plVar2[8] = 0;
    plVar2[0xb] = 0;
    plVar2[10] = 0;
    plVar2[0xd] = 0;
    plVar2[0xc] = 0;
    plVar2[0xf] = 0;
    plVar2[0xe] = 0;
    plVar2[0x13] = 0;
    plVar2[0x12] = 0;
    plVar2[0x15] = 0;
    plVar2[0x14] = 0;
    plVar2[0x17] = 0;
    plVar2[0x16] = 0;
    plVar2[2] = 0;
    plVar2[1] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
                    /* try { // try from 0075edbc to 0075edbf has its CatchHandler @ 0075ede0 */
    FUN_0171e5a8();
    break;
  default:
    uVar3 = FUN_00764530(0,"Fatal error","Invalid line search type: {}.",0x1d);
                    /* catch() { ... } // from try @ 0075edbc with catch @ 0075ede0 */
                    /* catch() { ... } // from try @ 0075ec8c with catch @ 0075ede8 */
    __ptr = *(void **)((long)unaff_x19 + 0x20);
    if (__ptr == (void *)0x0) {
      lVar4 = *unaff_x21;
    }
    else {
      *(void **)((long)unaff_x19 + 0x28) = __ptr;
      free(__ptr);
      lVar4 = *unaff_x21;
    }
    if (lVar4 != 0) {
      *(long *)((long)unaff_x19 + 0x10) = lVar4;
      free(*(void **)(lVar4 + -8));
      free(unaff_x19);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
    free(unaff_x19);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar3);
  }
  *param_1 = plVar2;
  return;
}


// ==== 0075ee3c  FUN_0075ee3c  size=396

void FUN_0075ee3c(undefined8 *param_1,undefined1 param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  void *unaff_x20;
  
  switch(param_2) {
  case 0:
    *param_1 = 0;
    return;
  case 1:
    plVar2 = (long *)FUN_0068b3fc(0x90);
    puVar1 = PTR_DAT_01998d08;
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[9] = 0;
    plVar2[8] = 0;
    plVar2[0xd] = 0;
    plVar2[0xc] = 0;
    plVar2[0xf] = 0;
    plVar2[0xe] = 0;
    plVar2[0x11] = 0;
    plVar2[0x10] = 0;
    plVar2[0xb] = 0;
    plVar2[10] = 0;
    *plVar2 = (long)(puVar1 + 0x10);
                    /* try { // try from 0075eebc to 0075eebf has its CatchHandler @ 0075efb8 */
    FUN_0171e5a8();
    *param_1 = plVar2;
    return;
  case 2:
    plVar2 = (long *)FUN_0068b3fc(0x2e0);
    memset(plVar2,0,0x2e0);
    *plVar2 = (long)(PTR_DAT_01998d10 + 0x10);
                    /* try { // try from 0075eefc to 0075eeff has its CatchHandler @ 0075efb4 */
    FUN_0171fc54(plVar2 + 10);
    *param_1 = plVar2;
    return;
  case 3:
    plVar2 = (long *)FUN_0068b3fc(0x50);
    puVar1 = PTR_DAT_01998d18;
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[9] = 0;
    plVar2[8] = 0;
    *plVar2 = (long)(puVar1 + 0x10);
    *param_1 = plVar2;
    return;
  case 4:
    plVar2 = (long *)FUN_0068b3fc(0x90);
    puVar1 = PTR_DAT_01998d20;
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[9] = 0;
    plVar2[8] = 0;
    plVar2[0xd] = 0;
    plVar2[0xc] = 0;
    plVar2[0xf] = 0;
    plVar2[0xe] = 0;
    plVar2[0x11] = 0;
    plVar2[0x10] = 0;
    plVar2[0xb] = 0;
    plVar2[10] = 0;
    *plVar2 = (long)(puVar1 + 0x10);
                    /* try { // try from 0075ef80 to 0075ef83 has its CatchHandler @ 0075efb0 */
    FUN_0171e5a8();
    *param_1 = plVar2;
    return;
  default:
    uVar3 = FUN_00764530(0,"Fatal error","Unknown line search type: {}.",0x1d);
                    /* catch() { ... } // from try @ 0075ef80 with catch @ 0075efb0 */
                    /* catch() { ... } // from try @ 0075eebc with catch @ 0075efb8 */
    free(unaff_x20);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar3);
  }
}


// ==== 0075efcc  FUN_0075efcc  size=816

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffa8 : 0x0075f1d0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0075efcc(long param_1,uint param_2,long param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  long *plVar11;
  ulong uVar12;
  undefined1 local_58 [8];
  ulong local_50;
  undefined1 local_48 [8];
  ulong local_40;
  undefined1 auStack_38 [8];
  
  local_40 = 0;
  local_50 = 0;
  if ((int)param_2 < 1) {
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  else {
    uVar3 = 0;
    pcVar5 = (char *)(param_3 + 0x58);
    do {
      uVar6 = local_40;
      if (*pcVar5 == -1) {
        puVar10 = local_58 + local_50;
        local_50 = local_50 + 1;
      }
      else {
        local_40 = local_40 + 1;
        puVar10 = local_48 + uVar6;
      }
      *puVar10 = (char)uVar3;
      uVar3 = uVar3 + 1;
      pcVar5 = pcVar5 + 0x80;
    } while (param_2 != uVar3);
    *(ulong *)(param_1 + 0x30) = 0;
    if (local_40 != 0) {
      iVar4 = (int)local_40;
      uVar3 = (ulong)iVar4;
      *(ulong *)(param_1 + 0x30) = uVar3;
      if (local_40 << 0x20 != 0) {
        if (uVar3 < 2) {
          lVar7 = 0;
        }
        else {
          uVar6 = local_40 & 1;
          lVar7 = uVar3 - uVar6;
          lVar8 = (long)iVar4 - uVar6;
          puVar9 = (undefined8 *)(param_1 + 0x18);
          do {
            puVar9[-2] = 0;
            *puVar9 = 0;
            lVar8 = lVar8 + -2;
            puVar9 = puVar9 + 4;
          } while (lVar8 != 0);
          if (uVar6 == 0) goto LAB_0075f150;
        }
        lVar8 = iVar4 - lVar7;
        puVar9 = (undefined8 *)(param_1 + lVar7 * 0x10 + 8);
        do {
          lVar8 = lVar8 + -1;
          *puVar9 = 0;
          puVar9 = puVar9 + 2;
        } while (lVar8 != 0);
      }
LAB_0075f150:
      puVar2 = PTR_DAT_01998cd0;
      if (0 < iVar4) {
        if (local_50 == 1) {
          uVar6 = local_40 & 0xffffffff;
          puVar10 = local_48;
          lVar8 = param_1;
          do {
            lVar7 = *(long *)(lVar8 + 8);
            uVar1 = *puVar10;
            *(long *)(lVar8 + 8) = lVar7 + 1;
            *(undefined1 *)(lVar8 + lVar7) = uVar1;
            lVar7 = *(long *)(lVar8 + 8);
            *(long *)(lVar8 + 8) = lVar7 + 1;
            *(undefined1 *)(lVar8 + lVar7) = local_58[0];
            if ((uVar3 == 0) && ((puVar2[0x10] & 1) == 0)) {
              lVar7 = *(long *)(lVar8 + 8);
              *(long *)(lVar8 + 8) = lVar7 + 1;
              *(undefined1 *)(lVar8 + lVar7) = local_58[0];
              if (local_40 << 0x20 == -0x100000000) {
                lVar7 = *(long *)(lVar8 + 8);
                *(long *)(lVar8 + 8) = lVar7 + 1;
                *(undefined1 *)(lVar8 + lVar7) = local_58[0];
              }
            }
            lVar8 = lVar8 + 0x10;
            uVar6 = uVar6 - 1;
            puVar10 = puVar10 + 1;
          } while (uVar6 != 0);
        }
        else if (uVar3 < local_50) {
          uVar6 = 0;
          do {
            lVar8 = param_1 + uVar6 * 0x10;
            plVar11 = (long *)(lVar8 + 8);
            lVar7 = *plVar11;
            uVar1 = local_48[uVar6];
            *plVar11 = lVar7 + 1;
            *(undefined1 *)(lVar8 + lVar7) = uVar1;
            if (uVar6 < local_50) {
              lVar7 = *plVar11;
              uVar1 = local_58[uVar6];
              *plVar11 = lVar7 + 1;
              *(undefined1 *)(lVar8 + lVar7) = uVar1;
            }
            uVar12 = uVar3;
            if ((puVar2[0x10] & 1) == 0) {
              do {
                lVar7 = *plVar11;
                uVar1 = local_58[uVar12];
                uVar12 = uVar12 + 1;
                *plVar11 = lVar7 + 1;
                *(undefined1 *)(lVar8 + lVar7) = uVar1;
              } while (uVar12 < local_50);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != (local_40 & 0xffffffff));
        }
        else {
          uVar3 = 0;
          lVar8 = param_1;
          do {
            lVar7 = *(long *)(lVar8 + 8);
            uVar1 = local_48[uVar3];
            *(long *)(lVar8 + 8) = lVar7 + 1;
            *(undefined1 *)(lVar8 + lVar7) = uVar1;
            if (uVar3 < local_50) {
              lVar7 = *(long *)(lVar8 + 8);
              uVar1 = local_58[uVar3];
              *(long *)(lVar8 + 8) = lVar7 + 1;
              *(undefined1 *)(lVar8 + lVar7) = uVar1;
            }
            uVar3 = uVar3 + 1;
            lVar8 = lVar8 + 0x10;
          } while ((local_40 & 0xffffffff) != uVar3);
        }
      }
      goto LAB_0075f0a8;
    }
  }
  *(undefined8 *)(param_1 + 0x30) = 1;
  *(ulong *)(param_1 + 8) = local_50;
  __memcpy_chk(param_1,local_58,local_50,0x38);
LAB_0075f0a8:
  for (lVar8 = *(long *)(param_1 + 0x30) << 4; lVar8 != 0; lVar8 = lVar8 + -0x10) {
    lVar7 = *(long *)(param_1 + 8);
    uVar3 = FUN_016ec6a0();
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 0075f0bc to 0075f0eb has its CatchHandler @ 0075f2fc */
      FUN_0076661c(param_1,param_1 + lVar7,auStack_38);
    }
    else {
      FUN_007654c0(param_1);
    }
    param_1 = param_1 + 0x10;
  }
  return;
}


// ==== 0075f6e4  FUN_0075f6e4  size=1376

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075f6e4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined4 uVar2;
  byte bVar3;
  double *pdVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  void *pvVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  void *pvVar12;
  void *__ptr;
  undefined8 uVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  undefined8 uStack_c8;
  long *local_c0;
  long *local_b8;
  void *local_b0;
  double *local_a8;
  byte local_a0 [16];
  void *local_90;
  long *local_88;
  byte local_80 [16];
  void *local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = param_8;
  uStack_48 = param_7;
  plVar10 = (long *)FUN_0068b3fc(0xd0);
  puVar1 = PTR_DAT_019980e8 + 0x10;
  plVar10[3] = (long)(PTR_DAT_019980e0 + 0x10);
  plVar10[1] = (long)(plVar10 + 3);
  plVar10[2] = (long)(plVar10 + 0x10);
  *(undefined2 *)(plVar10 + 4) = 0;
  *plVar10 = (long)puVar1;
  plVar10[5] = 0;
  plVar10[6] = 0;
  lVar11 = FUN_0192a880(1,PTR_DAT_019980f0);
  plVar10[7] = lVar11;
  plVar10[0xc] = 0;
  puVar1 = PTR_DAT_019980f8;
  plVar10[9] = 0;
  plVar10[8] = 0;
  plVar10[0xb] = 0;
  plVar10[10] = 0;
  plVar10[0xe] = 0;
  plVar10[0xd] = (long)(plVar10 + 0xe);
  plVar10[0xf] = 0;
  plVar10[0x10] = (long)(puVar1 + 0x10);
  lVar11 = FUN_0192a880(1,PTR_DAT_01998100);
  plVar10[0x11] = lVar11;
  plVar10[0x13] = 0;
  plVar10[0x12] = 0;
  plVar10[0x15] = 0;
  plVar10[0x14] = 0;
  plVar10[0x18] = 0;
  plVar10[0x19] = 0;
  plVar10[0x16] = 0;
  plVar10[0x17] = (long)(plVar10 + 0x18);
                    /* try { // try from 0075f7c8 to 0075f7cf has its CatchHandler @ 0075fce0 */
  local_58 = plVar10;
  FUN_0075f36c(&local_60,*(undefined4 *)(param_4 + 0x1b0),plVar10[2]);
                    /* try { // try from 0075f7d0 to 0075f7db has its CatchHandler @ 0075fca0 */
  FUN_01911874(local_80,param_2);
                    /* try { // try from 0075f7dc to 0075f7eb has its CatchHandler @ 0075fc88 */
  FUN_00e105b4(&local_68,local_80,0);
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
                    /* try { // try from 0075f7fc to 0075f807 has its CatchHandler @ 0075fc68 */
  FUN_01911874(local_a0,param_3);
                    /* try { // try from 0075f808 to 0075f817 has its CatchHandler @ 0075fc50 */
  FUN_00e105b4(&local_88,local_a0,0);
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
                    /* try { // try from 0075f828 to 0075f82f has its CatchHandler @ 0075fc30 */
  local_a8 = (double *)FUN_0068b3fc(0x10);
  fVar15 = *(float *)(param_4 + 0x19c);
  fVar16 = *(float *)(param_4 + 0x198);
  *(undefined1 *)((long)local_a8 + 0xc) = 0;
  local_b0 = (void *)0x0;
  *local_a8 = (double)fVar15;
  *(int *)(local_a8 + 1) = (int)fVar16;
  if ((PTR_DAT_01998bf0[0x10] & 1) != 0) {
                    /* try { // try from 0075f860 to 0075f867 has its CatchHandler @ 0075fb7c */
    pvVar12 = (void *)FUN_0068b3fc(0x4d0);
                    /* try { // try from 0075f86c to 0075f86f has its CatchHandler @ 0075fb60 */
    FUN_00de3d98();
    pvVar8 = local_b0;
    *(undefined4 *)((long)pvVar12 + 0x264) = 1000;
    *(undefined8 *)((long)pvVar12 + 0x278) = 0x3f80000000002710;
    *(undefined8 *)((long)pvVar12 + 0x270) = 0x7fffffff7fffffff;
    uVar5 = _UNK_004103a8;
    uVar13 = _DAT_004103a0;
    *(undefined8 *)((long)pvVar12 + 0x268) = 0x51ba43b751ba43b7;
    uVar6 = DAT_00418990;
    *(undefined2 *)((long)pvVar12 + 0x260) = 0;
    *(undefined1 *)((long)pvVar12 + 0x262) = 0;
    *(undefined8 *)((long)pvVar12 + 0x280) = 0x4040000000000003;
    *(undefined8 *)((long)pvVar12 + 0x290) = uVar5;
    *(undefined8 *)((long)pvVar12 + 0x288) = uVar13;
    *(undefined8 *)((long)pvVar12 + 0x298) = uVar6;
    *(undefined1 *)((long)pvVar12 + 0x2a0) = 0;
    *(undefined8 *)((long)pvVar12 + 0x4a0) = 0;
    *(undefined8 *)((long)pvVar12 + 0x2a4) = 0;
    *(undefined8 *)((long)pvVar12 + 0x2b4) = 0;
    *(undefined8 *)((long)pvVar12 + 0x2ac) = 0;
    *(undefined4 *)((long)pvVar12 + 700) = 0;
    *(undefined8 *)((long)pvVar12 + 0x4b0) = 0xbff0000000000000;
    *(undefined8 *)((long)pvVar12 + 0x4c0) = 0;
    *(undefined8 *)((long)pvVar12 + 0x4b8) = 0;
    *(undefined8 *)((long)pvVar12 + 0x4c8) = 0;
    if (local_b0 != (void *)0x0) {
      __ptr = *(void **)((long)local_b0 + 0x4b8);
      if (__ptr != (void *)0x0) {
        *(void **)((long)local_b0 + 0x4c0) = __ptr;
        local_b0 = pvVar12;
        free(__ptr);
        pvVar12 = local_b0;
      }
      local_b0 = pvVar12;
      pvVar12 = *(void **)((long)pvVar8 + 0x2a8);
      if (pvVar12 != (void *)0x0) {
        *(void **)((long)pvVar8 + 0x2b0) = pvVar12;
        free(pvVar12);
      }
      FUN_00de3dd4(pvVar8);
      free(pvVar8);
      pvVar12 = local_b0;
    }
    local_b0 = pvVar12;
    if (*(int *)(PTR_DAT_01998cb0 + 0x10) == 1) {
      *(undefined4 *)((long)local_b0 + 0x29c) = 1;
      *(undefined4 *)((long)local_b0 + 0x278) = *(undefined4 *)(PTR_DAT_01998cb8 + 0x10);
    }
    else {
      if (*(int *)(PTR_DAT_01998cb0 + 0x10) != 0) {
                    /* try { // try from 0075fb2c to 0075fb47 has its CatchHandler @ 0075fb48 */
        uVar13 = FUN_00767230(0,"Fatal error",
                              "Unsupported patch score type for stereo epipolar patch matching: {}",
                              0x43,*(undefined4 *)(PTR_DAT_01998cb0 + 0x10));
        pvVar8 = local_b0;
                    /* catch() { ... } // from try @ 0075fb2c with catch @ 0075fb48 */
        local_b0 = (void *)0x0;
        pdVar4 = local_a8;
        if (pvVar8 != (void *)0x0) {
          pvVar12 = *(void **)((long)pvVar8 + 0x4b8);
          if (pvVar12 != (void *)0x0) {
            *(void **)((long)pvVar8 + 0x4c0) = pvVar12;
            free(pvVar12);
          }
          pvVar12 = *(void **)((long)pvVar8 + 0x2a8);
          if (pvVar12 != (void *)0x0) {
            *(void **)((long)pvVar8 + 0x2b0) = pvVar12;
            free(pvVar12);
          }
          FUN_00de3dd4(pvVar8);
          free(pvVar8);
          pdVar4 = local_a8;
        }
        if (pdVar4 == (double *)0x0) {
          local_a8 = (double *)0x0;
          plVar10 = local_88;
        }
        else {
          local_a8 = (double *)0x0;
          free(pdVar4);
          plVar10 = local_88;
        }
        local_88 = (long *)0x0;
        if (plVar10 != (long *)0x0) {
          local_88 = (long *)0x0;
          (**(code **)(*plVar10 + 0x20))();
        }
        plVar10 = local_68;
        local_68 = (long *)0x0;
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 0x20))();
        }
        plVar9 = local_60;
        local_60 = (long *)0x0;
        plVar10 = local_58;
        if (plVar9 != (long *)0x0) {
          (**(code **)(*plVar9 + 8))();
          plVar10 = local_58;
        }
        if (plVar10 == (long *)0x0) {
          local_58 = (long *)0x0;
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar13);
        }
        local_58 = (long *)0x0;
        (**(code **)(*plVar10 + 8))();
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar13);
      }
      *(undefined4 *)((long)local_b0 + 0x29c) = 0;
      uVar2 = *(undefined4 *)(PTR_DAT_01998cb8 + 0x10);
      *(undefined4 *)((long)local_b0 + 0x270) = uVar2;
      *(undefined4 *)((long)local_b0 + 0x274) = uVar2;
    }
    puVar1 = PTR_DAT_01998cc0;
    *(int *)((long)local_b0 + 0x264) = (int)*(float *)(param_4 + 0x1c);
    puVar7 = PTR_DAT_01998cc8;
    dVar14 = *(double *)(puVar1 + 0x10);
    *(float *)((long)local_b0 + 0x268) = (float)dVar14;
    *(float *)((long)local_b0 + 0x26c) = (float)dVar14;
    bVar3 = puVar7[0x10];
    *(undefined1 *)((long)local_b0 + 0x2a0) = 0;
    *(byte *)((long)local_b0 + 0x261) = bVar3 & 1;
  }
  local_b8 = (long *)0x0;
  if ((PTR_DAT_01998bf8[0x10] & 1) != 0) {
                    /* try { // try from 0075f9e0 to 0075f9e7 has its CatchHandler @ 0075fb5c */
    FUN_0075ee3c(&local_c0,*(undefined1 *)(param_4 + 0x82));
    plVar10 = local_b8;
    local_b8 = local_c0;
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 8))();
    }
  }
                    /* try { // try from 0075fa00 to 0075fa47 has its CatchHandler @ 0075fb90 */
  uStack_c8 = 0;
  FUN_0075fd04(&local_c0,param_4,&local_58,param_6,param_5,&local_60,&local_68,&local_88,&local_a8,
               &local_b0,&local_b8,&uStack_48,&uStack_c8,&local_50);
  plVar10 = local_b8;
  local_b8 = (long *)0x0;
  *param_1 = local_c0;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 8))();
  }
  pvVar8 = local_b0;
  local_b0 = (void *)0x0;
  if (pvVar8 != (void *)0x0) {
    pvVar12 = *(void **)((long)pvVar8 + 0x4b8);
    if (pvVar12 != (void *)0x0) {
      *(void **)((long)pvVar8 + 0x4c0) = pvVar12;
      free(pvVar12);
    }
    pvVar12 = *(void **)((long)pvVar8 + 0x2a8);
    if (pvVar12 != (void *)0x0) {
      *(void **)((long)pvVar8 + 0x2b0) = pvVar12;
      free(pvVar12);
    }
    FUN_00de3dd4(pvVar8);
    free(pvVar8);
  }
  pdVar4 = local_a8;
  local_a8 = (double *)0x0;
  if (pdVar4 != (double *)0x0) {
    free(pdVar4);
  }
  plVar10 = local_88;
  local_88 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 0x20))();
  }
  plVar10 = local_68;
  local_68 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 0x20))();
  }
  plVar10 = local_60;
  local_60 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 8))();
  }
  plVar10 = local_58;
  local_58 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 8))();
  }
  return;
}


// ==== 0075fd04  FUN_0075fd04  size=492

void FUN_0075fd04(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                 undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12,
                 undefined8 param_13,undefined8 *param_14)

{
  long *plVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *pvVar4;
  long *local_a0;
  void *local_98;
  void *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  
  uVar3 = FUN_0068b3fc(0xe40);
  local_68 = (long *)*param_3;
  *param_3 = 0;
  local_70 = (long *)*param_5;
  *param_5 = 0;
  local_78 = (long *)*param_6;
  *param_6 = 0;
  local_80 = (long *)*param_7;
  *param_7 = 0;
  local_88 = (long *)*param_8;
  *param_8 = 0;
  local_90 = (void *)*param_9;
  *param_9 = 0;
  local_98 = (void *)*param_10;
  *param_10 = 0;
  local_a0 = (long *)*param_11;
  *param_11 = 0;
                    /* try { // try from 0075fdb0 to 0075fdeb has its CatchHandler @ 0075fef0 */
  FUN_007a6840(uVar3,param_2,&local_68,param_4,&local_70,&local_78,&local_80,&local_88,&local_90,
               &local_98,&local_a0,*param_12,0,*param_14);
  plVar1 = local_a0;
  local_a0 = (long *)0x0;
  *param_1 = uVar3;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  pvVar2 = local_98;
  local_98 = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    pvVar4 = *(void **)((long)pvVar2 + 0x4b8);
    if (pvVar4 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x4c0) = pvVar4;
      free(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar2 + 0x2a8);
    if (pvVar4 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x2b0) = pvVar4;
      free(pvVar4);
    }
    FUN_00de3dd4(pvVar2);
    free(pvVar2);
  }
  pvVar2 = local_90;
  local_90 = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  plVar1 = local_88;
  local_88 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))();
  }
  plVar1 = local_80;
  local_80 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))();
  }
  plVar1 = local_78;
  local_78 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_70;
  local_70 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_68;
  local_68 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


