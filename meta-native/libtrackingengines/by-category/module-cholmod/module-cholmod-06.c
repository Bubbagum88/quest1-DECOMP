// module-cholmod part 6 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018bb154  FUN_018bb154  [none]
//   018bdad4  FUN_018bdad4  [none]
//   018bdb00  FUN_018bdb00  [none]
//   018bdee4  FUN_018bdee4  [none]
//   018bfb28  FUN_018bfb28  [none]
//   018bfb88  FUN_018bfb88  [none]
//   018c12d0  FUN_018c12d0  [none]
//   018c1518  FUN_018c1518  [none]
//   018c159c  FUN_018c159c  [none]
//   018c1a90  FUN_018c1a90  [none]
//   018c1c50  FUN_018c1c50  [none]
//   018c1da4  FUN_018c1da4  [none]
//   018c1ef0  FUN_018c1ef0  [none]
//   018c236c  FUN_018c236c  [none]
//   018c2658  FUN_018c2658  [none]

// ==== 018bb154  FUN_018bb154  size=10624

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_018bb154(uint param_1,uint param_2,int param_3,uint *param_4,uint *param_5,double *param_6,
            int *param_7,uint *param_8,uint *param_9,uint *param_10,uint *param_11,uint *param_12,
            undefined4 *param_13,uint *param_14,uint *param_15)

{
  long lVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  uint *puVar25;
  long lVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  long lVar33;
  uint *puVar34;
  uint *puVar35;
  uint uVar36;
  ulong uVar37;
  long lVar38;
  uint uVar39;
  uint uVar40;
  uint *puVar41;
  uint *puVar42;
  uint uVar43;
  size_t __n;
  int iVar44;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  double dVar50;
  int iVar52;
  int iVar53;
  undefined1 auVar51 [16];
  int iVar54;
  int iVar55;
  int iVar58;
  undefined8 uVar56;
  undefined8 uVar57;
  int iVar59;
  int iVar61;
  undefined8 uVar60;
  double dVar62;
  double dVar63;
  int local_20c;
  uint local_204;
  uint local_1e4;
  uint *local_1d8;
  uint *local_1d0;
  uint local_1a4;
  uint local_18c;
  ulong local_168;
  ulong local_158;
  uint local_12c;
  uint local_128;
  uint local_114;
  double local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if (param_7 == (int *)0x0) {
    return 0;
  }
  param_7[0xe] = 0;
  param_7[0xf] = 0;
  param_7[0xc] = 0;
  param_7[0xd] = 0;
  param_7[0x12] = 0;
  param_7[0x13] = 0;
  param_7[0x10] = 0;
  param_7[0x11] = 0;
  param_7[6] = 0;
  param_7[7] = 0;
  param_7[4] = 0;
  param_7[5] = 0;
  param_7[10] = 0;
  param_7[0xb] = 0;
  param_7[8] = 0;
  param_7[9] = 0;
  param_7[2] = 0;
  param_7[3] = 0;
  param_7[0] = 0;
  param_7[1] = 0;
  param_7[4] = -1;
  param_7[5] = -1;
  if (param_4 == (uint *)0x0) {
    param_7[3] = -1;
    return 0;
  }
  if (param_5 == (uint *)0x0) {
    param_7[3] = -2;
    return 0;
  }
  if ((int)param_1 < 0) {
    param_7[3] = -3;
    param_7[4] = param_1;
    return 0;
  }
  if ((int)param_2 < 0) {
    param_7[3] = -4;
    param_7[4] = param_2;
    return 0;
  }
  uVar49 = param_5[param_2];
  if ((int)uVar49 < 0) {
    param_7[3] = -5;
    param_7[4] = uVar49;
    return 0;
  }
  if (*param_5 != 0) {
    param_7[3] = -6;
    param_7[4] = *param_5;
    return 0;
  }
  uVar46 = (ulong)param_2;
  if (param_6 == (double *)0x0) {
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    param_6 = &local_110;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    auVar51 = NEON_fmov(0x4024000000000000,8);
    uStack_108 = auVar51._8_8_;
    local_110 = auVar51._0_8_;
    uStack_f8 = _UNK_0040ffd8;
    local_100 = _DAT_0040ffd0;
  }
  dVar62 = param_6[2];
  dVar63 = param_6[3];
  uVar23 = (uVar46 + 1) * 2;
  iVar20 = (int)(uVar46 + 1) * 8;
  bVar4 = uVar46 <= uVar23;
  bVar5 = uVar23 - uVar46 != 0;
  if (!bVar4 || !bVar5) {
    iVar20 = 0;
  }
  iVar52 = (int)((ulong)param_1 * 0x18 + 0x18 >> 2);
  local_114 = (uint)(bVar4 && bVar5);
  if (!bVar4 || !bVar5) {
    iVar52 = 0;
  }
  uVar23 = FUN_018ba26c(uVar49,(ulong)param_1,param_2,&local_114);
  if (((local_114 == 0) || ((ulong)(long)param_3 < uVar23)) || (uVar23 >> 0x1f != 0)) {
    param_7[3] = -7;
    param_7[4] = (int)uVar23;
    param_7[5] = param_3;
    return 0;
  }
  uVar23 = (long)(int)param_2 + 1;
  uVar36 = (uint)uVar23;
  iVar52 = (param_2 * -3 + ~param_1 + param_3 + uVar36 * -5) - (iVar52 + iVar20);
  if ((((param_8 == (uint *)0x0) || (local_1d0 = param_9, param_9 == (uint *)0x0)) ||
      ((param_10 == (uint *)0x0 || ((param_11 == (uint *)0x0 || (param_12 == (uint *)0x0)))))) ||
     (local_1d8 = param_14, iVar28 = iVar52, param_14 == (uint *)0x0)) {
    local_1d0 = param_4 + (int)(iVar52 + uVar36);
    iVar28 = iVar52 + uVar36 + uVar36;
    param_10 = param_4 + iVar28;
    iVar28 = iVar28 + uVar36;
    param_11 = param_4 + iVar28;
    iVar28 = iVar28 + uVar36;
    param_12 = param_4 + iVar28;
    iVar28 = iVar28 + uVar36;
    param_8 = param_4 + iVar52;
    local_1d8 = param_4 + iVar28;
    iVar28 = iVar28 + param_1;
  }
  lVar21 = (long)iVar28;
  lVar1 = lVar21 + uVar23;
  iVar53 = (int)lVar1 + param_2;
  lVar26 = (long)(int)param_2 + (long)iVar53;
  puVar10 = param_4 + iVar28;
  puVar19 = param_4 + lVar1;
  puVar2 = param_4 + lVar26;
  if ((int)param_2 < 1) {
    uVar22 = 0;
    *puVar2 = 0;
    *puVar10 = 0;
LAB_018bb520:
    bVar4 = param_15 == (uint *)0x0;
    if (param_15 != (uint *)0x0) goto LAB_018bb530;
    if (0 < (int)param_2) {
      iVar28 = param_2 + 1;
      do {
        uVar31 = *puVar2;
        uVar30 = iVar28 - 2;
        iVar28 = iVar28 + -1;
        *puVar2 = uVar31 + 1;
        param_4[(long)iVar53 + (long)(int)uVar31] = uVar30;
      } while (1 < iVar28);
      goto LAB_018bb598;
    }
    bVar4 = true;
  }
  else {
    uVar32 = uVar23 & 0xffffffff;
    puVar35 = puVar2 + (uVar23 & 0xffffffff);
    if ((param_2 < 8) ||
       ((puVar35 < param_4 + lVar1 + uVar46 && (puVar19 < param_4 + lVar26 + uVar46 + uVar32)))) {
      uVar23 = 0;
LAB_018bb3ec:
      lVar24 = uVar46 - uVar23;
      puVar8 = param_4 + uVar23 + lVar1;
      puVar13 = param_4 + uVar23 + lVar26 + uVar32;
      do {
        *puVar13 = 0;
        lVar24 = lVar24 + -1;
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      } while (lVar24 != 0);
    }
    else {
      uVar23 = uVar46 & 0xfffffff8;
      puVar8 = param_4 + lVar1 + 4;
      puVar13 = param_4 + lVar26 + uVar32 + 4;
      uVar37 = uVar23;
      do {
        puVar13[-2] = 0;
        puVar13[-1] = 0;
        puVar13[-4] = 0;
        puVar13[-3] = 0;
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[0] = 0;
        puVar13[1] = 0;
        puVar8[-2] = 0;
        puVar8[-1] = 0;
        puVar8[-4] = 0;
        puVar8[-3] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[0] = 0;
        puVar8[1] = 0;
        puVar13 = puVar13 + 8;
        uVar37 = uVar37 - 8;
        puVar8 = puVar8 + 8;
      } while (uVar37 != 0);
      if (uVar23 != uVar46) goto LAB_018bb3ec;
    }
    if (param_15 == (uint *)0x0) {
      *puVar35 = param_2;
LAB_018bb4c4:
      *puVar2 = 0;
      *puVar10 = 0;
      uVar22 = 1;
LAB_018bb4d4:
      uVar31 = *puVar35;
      puVar10[1] = uVar31;
      puVar2[1] = uVar31;
      if (uVar22 + 1 != 2) {
        lVar24 = (ulong)(uVar22 + 1) - 2;
        puVar35 = param_4 + lVar26 + 1;
        puVar8 = param_4 + lVar21 + 2;
        do {
          uVar31 = puVar35[uVar32];
          lVar24 = lVar24 + -1;
          *puVar8 = uVar31 + puVar8[-1];
          puVar35 = puVar35 + 1;
          *puVar35 = uVar31 + puVar8[-1];
          puVar8 = puVar8 + 1;
        } while (lVar24 != 0);
      }
      goto LAB_018bb520;
    }
    if ((int)param_2 < 1) goto LAB_018bb4c4;
    uVar31 = 0;
    uVar23 = uVar46;
    puVar8 = param_15;
    do {
      uVar22 = *puVar8;
      if (((int)uVar22 < 0) || ((int)param_2 < (int)uVar22)) {
        param_7[3] = -0xb;
        return 0;
      }
      if ((int)uVar31 <= (int)uVar22) {
        uVar31 = uVar22;
      }
      uVar23 = uVar23 - 1;
      puVar8 = puVar8 + 1;
      puVar35[uVar22] = puVar35[uVar22] + 1;
    } while (uVar23 != 0);
    uVar22 = uVar31 + 1;
    *puVar2 = 0;
    *puVar10 = 0;
    if (-1 < (int)uVar31) goto LAB_018bb4d4;
LAB_018bb530:
    uVar23 = uVar46;
    if ((int)param_2 < 1) {
      bVar4 = false;
    }
    else {
      do {
        uVar32 = uVar23 - 1;
        uVar31 = puVar2[(int)param_15[uVar23 - 1]];
        puVar2[(int)param_15[uVar23 - 1]] = uVar31 + 1;
        param_4[(long)iVar53 + (long)(int)uVar31] = (uint)uVar32;
        bVar4 = 0 < (long)uVar23;
        uVar23 = uVar32;
      } while (uVar32 != 0 && bVar4);
      bVar4 = false;
LAB_018bb598:
      uVar56 = _UNK_00410c68;
      uVar57 = _DAT_00410c60;
      if (0 < (int)param_2) {
        uVar23 = 0;
        puVar8 = puVar2;
        puVar35 = param_5;
        do {
          *puVar8 = *puVar35;
          uVar31 = *puVar35;
          uVar30 = puVar35[1];
          puVar8[1] = uVar30 - uVar31;
          if ((int)(uVar30 - uVar31) < 0) {
            param_7[3] = -8;
            param_7[4] = (uint)uVar23;
            param_7[5] = puVar8[1];
            return 0;
          }
          puVar8[6] = 0xffffffff;
          puVar8[7] = (uint)uVar23;
          uVar23 = uVar23 + 1;
          *(undefined8 *)(puVar8 + 4) = uVar56;
          *(undefined8 *)(puVar8 + 2) = uVar57;
          puVar35 = puVar35 + 1;
          puVar8 = puVar8 + 8;
        } while (uVar46 != uVar23);
      }
    }
  }
  uVar23 = (ulong)param_1;
  iVar20 = (int)lVar26 + iVar20;
  lVar24 = (long)iVar20;
  param_7[6] = 0;
  uVar57 = DAT_00418fc8;
  if (0 < (int)param_1) {
    if (param_1 == 1) {
      uVar37 = 0;
    }
    else {
      puVar35 = param_4 + lVar24 + 7;
      uVar37 = uVar23 & 0xfffffffe;
      uVar32 = uVar37;
      do {
        puVar35[-6] = 0;
        *puVar35 = 0;
        *(undefined8 *)(puVar35 + -4) = uVar57;
        *(undefined8 *)(puVar35 + 2) = uVar57;
        puVar35[-2] = 0xffffffff;
        puVar35[4] = 0xffffffff;
        uVar32 = uVar32 - 2;
        puVar35 = puVar35 + 0xc;
      } while (uVar32 != 0);
      if (uVar37 == uVar23) goto LAB_018bb718;
    }
    uVar57 = DAT_00418fc8;
    lVar38 = uVar23 - uVar37;
    puVar35 = param_4 + lVar24 + uVar37 * 6 + 5;
    do {
      puVar35[-4] = 0;
      *(undefined8 *)(puVar35 + -2) = uVar57;
      *puVar35 = 0xffffffff;
      lVar38 = lVar38 + -1;
      puVar35 = puVar35 + 6;
    } while (lVar38 != 0);
  }
LAB_018bb718:
  puVar35 = param_4 + iVar20;
  if (0 < (int)param_2) {
    uVar32 = 0;
    do {
      uVar37 = uVar32 + 1;
      uVar31 = param_5[uVar37];
      if ((int)param_5[uVar32] < (int)uVar31) {
        uVar14 = 0xffffffff;
        puVar8 = param_4 + (int)param_5[uVar32];
        do {
          puVar13 = puVar8 + 1;
          uVar30 = *puVar8;
          uVar12 = (ulong)uVar30;
          uVar27 = (uint)uVar32;
          if (((int)uVar30 < 0) || ((int)param_1 <= (int)uVar30)) {
            param_7[3] = -9;
            param_7[4] = uVar27;
            param_7[5] = uVar30;
            param_7[6] = param_1;
            return 0;
          }
          if (((int)uVar30 <= (int)uVar14) ||
             (uVar14 = (ulong)puVar35[uVar12 * 6 + 3], uVar32 == uVar14)) {
            param_7[3] = 1;
            param_7[4] = uVar27;
            param_7[5] = uVar30;
            param_7[6] = param_7[6] + 1;
            uVar14 = (ulong)puVar35[uVar12 * 6 + 3];
          }
          puVar8 = puVar2 + uVar32 * 8;
          if (uVar14 != uVar32) {
            puVar8 = puVar35 + uVar12 * 6;
          }
          iVar20 = 1;
          if (uVar14 == uVar32) {
            iVar20 = -1;
          }
          puVar8[1] = puVar8[1] + iVar20;
          (puVar35 + uVar12 * 6)[3] = uVar27;
          uVar14 = uVar12;
          puVar8 = puVar13;
        } while (puVar13 < param_4 + (int)uVar31);
      }
      uVar32 = uVar37;
    } while (uVar37 != uVar46);
  }
  uVar31 = param_5[uVar46];
  *puVar35 = uVar31;
  puVar35[2] = uVar31;
  puVar35[3] = 0xffffffff;
  if (1 < (int)param_1) {
    puVar8 = param_4 + lVar24 + 9;
    lVar38 = uVar23 - 1;
    do {
      lVar38 = lVar38 + -1;
      uVar31 = puVar8[-8] + uVar31;
      puVar8[-3] = uVar31;
      puVar8[-1] = uVar31;
      *puVar8 = 0xffffffff;
      puVar8 = puVar8 + 6;
    } while (lVar38 != 0);
  }
  if (param_7[3] == 1) {
    if (0 < (int)param_2) {
      uVar32 = 0;
      do {
        uVar37 = uVar32 + 1;
        uVar31 = param_5[uVar37];
        if ((int)param_5[uVar32] < (int)uVar31) {
          puVar8 = param_4 + (int)param_5[uVar32];
          do {
            puVar13 = puVar8 + 1;
            lVar38 = (long)(int)*puVar8;
            if (uVar32 != puVar35[lVar38 * 6 + 3]) {
              uVar30 = puVar35[lVar38 * 6 + 2];
              puVar35[lVar38 * 6 + 2] = uVar30 + 1;
              param_4[(int)uVar30] = (uint)uVar32;
              puVar35[lVar38 * 6 + 3] = (uint)uVar32;
            }
            puVar8 = puVar13;
          } while (puVar13 < param_4 + (int)uVar31);
        }
        uVar32 = uVar37;
      } while (uVar37 != uVar46);
    }
  }
  else if (0 < (int)param_2) {
    uVar32 = 0;
    do {
      uVar37 = uVar32 + 1;
      uVar31 = param_5[uVar37];
      if ((int)param_5[uVar32] < (int)uVar31) {
        puVar8 = param_4 + (int)param_5[uVar32];
        do {
          puVar13 = puVar8 + 1;
          uVar30 = puVar35[(long)(int)*puVar8 * 6 + 2];
          puVar35[(long)(int)*puVar8 * 6 + 2] = uVar30 + 1;
          param_4[(int)uVar30] = (uint)uVar32;
          puVar8 = puVar13;
        } while (puVar13 < param_4 + (int)uVar31);
      }
      uVar32 = uVar37;
    } while (uVar37 != uVar46);
  }
  iVar20 = param_1 - 1;
  if (0 < (int)param_1) {
    if (param_1 < 3) {
      uVar37 = 0;
    }
    else {
      puVar8 = param_4 + lVar24 + 9;
      uVar37 = uVar23 & 0xfffffffe;
      uVar32 = uVar37;
      do {
        uVar32 = uVar32 - 2;
        puVar8[-7] = puVar8[-8];
        puVar8[-6] = 0;
        puVar8[-1] = puVar8[-2];
        *puVar8 = 0;
        puVar8 = puVar8 + 0xc;
      } while (uVar32 != 0);
      if (uVar37 == uVar23) goto LAB_018bb9b8;
    }
    lVar38 = uVar23 - uVar37;
    puVar8 = param_4 + lVar24 + uVar37 * 6 + 3;
    do {
      lVar38 = lVar38 + -1;
      puVar8[-1] = puVar8[-2];
      *puVar8 = 0;
      puVar8 = puVar8 + 6;
    } while (lVar38 != 0);
  }
LAB_018bb9b8:
  if (param_7[3] == 1) {
    *puVar2 = 0;
    *param_5 = 0;
    if (1 < (int)param_2) {
      lVar38 = uVar46 - 1;
      puVar8 = param_5 + 1;
      puVar13 = puVar2;
      do {
        uVar31 = *puVar13;
        puVar9 = puVar13 + 1;
        lVar38 = lVar38 + -1;
        puVar13 = puVar13 + 8;
        *puVar13 = *puVar9 + uVar31;
        *puVar8 = *puVar9 + uVar31;
        puVar8 = puVar8 + 1;
      } while (lVar38 != 0);
    }
    if (0 < (int)param_1) {
      uVar32 = 0;
      do {
        uVar31 = (puVar35 + uVar32 * 6)[1];
        if (0 < (int)uVar31) {
          uVar30 = puVar35[uVar32 * 6];
          puVar8 = param_4 + (int)uVar30;
          do {
            puVar13 = puVar8 + 1;
            uVar27 = param_5[(int)*puVar8];
            param_5[(int)*puVar8] = uVar27 + 1;
            param_4[(int)uVar27] = (uint)uVar32;
            puVar8 = puVar13;
          } while (puVar13 < param_4 + (int)uVar30 + (int)uVar31);
        }
        uVar32 = uVar32 + 1;
      } while (uVar32 != uVar23);
    }
  }
  iVar28 = param_2 - 1;
  puVar8 = param_11;
  puVar13 = param_12;
  uVar32 = uVar46;
  puVar9 = param_8;
  puVar15 = local_1d0;
  puVar25 = param_10;
  if (0 < (int)param_2) {
    do {
      *puVar9 = 0;
      *puVar15 = 0;
      *puVar25 = 0;
      *puVar8 = 0xffffffff;
      uVar32 = uVar32 - 1;
      *puVar13 = 0xffffffff;
      puVar8 = puVar8 + 1;
      puVar13 = puVar13 + 1;
      puVar9 = puVar9 + 1;
      puVar15 = puVar15 + 1;
      puVar25 = puVar25 + 1;
    } while (uVar32 != 0);
  }
  if (0.0 <= *param_6) {
    dVar50 = SQRT((double)(int)param_2) * *param_6;
    if (dVar50 <= 16.0) {
      dVar50 = 16.0;
    }
    iVar28 = (int)dVar50;
    dVar50 = param_6[1];
  }
  else {
    dVar50 = param_6[1];
  }
  if (0.0 <= dVar50) {
    uVar31 = param_1;
    if ((int)param_2 <= (int)param_1) {
      uVar31 = param_2;
    }
    dVar50 = SQRT((double)(int)uVar31) * dVar50;
    if (dVar50 <= 16.0) {
      dVar50 = 16.0;
    }
    iVar20 = (int)dVar50;
  }
  if (0 < (int)uVar22) {
    uVar32 = (ulong)uVar22;
    if ((uVar22 < 8) ||
       ((param_5 < param_4 + lVar21 + uVar32 + 1 && (param_4 + lVar21 + 1 < param_5 + uVar32)))) {
      uVar37 = 0;
    }
    else {
      uVar37 = uVar32 & 0xfffffff8;
      puVar8 = param_4 + lVar21 + 5;
      puVar13 = param_5 + 4;
      uVar14 = uVar37;
      do {
        uVar57 = *(undefined8 *)(puVar8 + -4);
        puVar9 = puVar8 + -2;
        uVar60 = *(undefined8 *)(puVar8 + 2);
        uVar56 = *(undefined8 *)puVar8;
        puVar8 = puVar8 + 8;
        uVar14 = uVar14 - 8;
        *(undefined8 *)(puVar13 + -2) = *(undefined8 *)puVar9;
        *(undefined8 *)(puVar13 + -4) = uVar57;
        *(undefined8 *)(puVar13 + 2) = uVar60;
        *(undefined8 *)puVar13 = uVar56;
        puVar13 = puVar13 + 8;
      } while (uVar14 != 0);
      if (uVar37 == uVar32) goto LAB_018bbb68;
    }
    puVar8 = param_4 + uVar37 + lVar21;
    lVar21 = uVar32 - uVar37;
    puVar13 = param_5 + uVar37;
    do {
      puVar8 = puVar8 + 1;
      lVar21 = lVar21 + -1;
      *puVar13 = *puVar8;
      puVar13 = puVar13 + 1;
    } while (lVar21 != 0);
  }
LAB_018bbb68:
  iVar44 = 0;
  uVar32 = (ulong)(param_2 - 1);
  uVar22 = param_2;
  if ((int)param_2 < 1) {
    iVar11 = 0;
  }
  else {
    if (bVar4) {
      lVar21 = uVar32 + 1;
      puVar8 = param_4 + lVar26 + uVar32 * 8;
      do {
        if (puVar8[1] == 0) {
          uVar31 = *param_5;
          uVar22 = uVar22 - 1;
          iVar44 = iVar44 + 1;
          *param_5 = uVar31 - 1;
          puVar8[3] = uVar31 - 1;
          *puVar19 = *puVar19 + 1;
          *puVar8 = 0xffffffff;
        }
        lVar21 = lVar21 + -1;
        puVar8 = puVar8 + -8;
      } while (0 < lVar21);
    }
    else {
      puVar8 = param_4 + lVar26 + uVar32 * 8;
      uVar37 = uVar32;
      do {
        if (puVar8[1] == 0) {
          uVar22 = uVar22 - 1;
          iVar44 = iVar44 + 1;
          uVar31 = param_5[(int)param_15[uVar37]];
          param_5[(int)param_15[uVar37]] = uVar31 - 1;
          puVar8[3] = uVar31 - 1;
          puVar19[(int)param_15[uVar37]] = puVar19[(int)param_15[uVar37]] + 1;
          *puVar8 = 0xffffffff;
        }
        puVar8 = puVar8 + -8;
        bVar5 = 0 < (long)uVar37;
        uVar37 = uVar37 - 1;
      } while (bVar5);
    }
    iVar11 = 0;
    if (bVar4) {
      do {
        puVar8 = puVar2 + uVar32 * 8;
        if ((-1 < (int)*puVar8) && (iVar20 < (int)puVar8[1])) {
          uVar31 = *param_5;
          uVar22 = uVar22 - 1;
          *param_5 = uVar31 - 1;
          puVar2[uVar32 * 8 + 3] = uVar31 - 1;
          *puVar19 = *puVar19 + 1;
          uVar31 = puVar8[1];
          if (0 < (int)uVar31) {
            uVar30 = *puVar8;
            puVar13 = param_4 + (int)uVar30;
            do {
              puVar9 = puVar13 + 1;
              puVar35[(long)(int)*puVar13 * 6 + 2] = puVar35[(long)(int)*puVar13 * 6 + 2] - 1;
              puVar13 = puVar9;
            } while (puVar9 < param_4 + (int)uVar30 + (int)uVar31);
          }
          iVar11 = iVar11 + 1;
          *puVar8 = 0xffffffff;
        }
        bVar5 = 0 < (long)uVar32;
        uVar32 = uVar32 - 1;
      } while (bVar5);
    }
    else {
      do {
        puVar8 = puVar2 + uVar32 * 8;
        if ((-1 < (int)*puVar8) && (iVar20 < (int)puVar8[1])) {
          uVar22 = uVar22 - 1;
          uVar31 = param_5[(int)param_15[uVar32]];
          param_5[(int)param_15[uVar32]] = uVar31 - 1;
          puVar2[uVar32 * 8 + 3] = uVar31 - 1;
          puVar19[(int)param_15[uVar32]] = puVar19[(int)param_15[uVar32]] + 1;
          uVar31 = puVar8[1];
          if (0 < (int)uVar31) {
            uVar30 = *puVar8;
            puVar13 = param_4 + (int)uVar30;
            do {
              puVar9 = puVar13 + 1;
              puVar35[(long)(int)*puVar13 * 6 + 2] = puVar35[(long)(int)*puVar13 * 6 + 2] - 1;
              puVar13 = puVar9;
            } while (puVar9 < param_4 + (int)uVar30 + (int)uVar31);
          }
          iVar11 = iVar11 + 1;
          *puVar8 = 0xffffffff;
        }
        bVar5 = 0 < (long)uVar32;
        uVar32 = uVar32 - 1;
      } while (bVar5);
    }
  }
  if ((int)param_1 < 1) {
    local_1e4 = 0;
    iVar20 = 0;
    iVar16 = 0;
  }
  else {
    if (param_1 < 3) {
      uVar37 = 0;
      iVar16 = 0;
      iVar20 = 0;
      local_1e4 = 0;
    }
    else {
      iVar55 = 0;
      iVar16 = 0;
      uVar37 = uVar23 & 0xfffffffe;
      iVar54 = 0;
      iVar20 = 0;
      local_1e4 = 0;
      uVar31 = 0;
      puVar8 = param_4 + lVar24 + 10;
      uVar32 = uVar37;
      do {
        uVar30 = puVar8[-8];
        uVar27 = puVar8[-2];
        if (iVar28 < (int)uVar30) {
          iVar54 = iVar54 + 1;
        }
        bVar5 = iVar28 < (int)uVar27;
        if (iVar28 < (int)uVar27) {
          iVar20 = iVar20 + 1;
        }
        bVar6 = uVar30 == 0;
        if (bVar6) {
          iVar55 = iVar55 + 1;
        }
        bVar7 = uVar27 == 0;
        if (bVar7) {
          iVar16 = iVar16 + 1;
        }
        if (iVar28 < (int)uVar30 || bVar6) {
          puVar8[-7] = 0xffffffff;
          if (bVar5 || bVar7) goto LAB_018bbeb0;
LAB_018bbe98:
          bVar3 = iVar28 < (int)uVar30;
        }
        else {
          if (!bVar5 && !bVar7) goto LAB_018bbe98;
LAB_018bbeb0:
          puVar8[-1] = 0xffffffff;
          bVar3 = (int)uVar30 > iVar28;
        }
        if (bVar3 || bVar6) {
          puVar8[-6] = 0;
        }
        if (bVar5 || bVar7) {
          *puVar8 = 0;
        }
        if (((int)uVar30 <= iVar28 && !bVar6) && (int)local_1e4 <= (int)uVar30) {
          local_1e4 = uVar30;
        }
        if ((!bVar5 && !bVar7) && (int)uVar31 <= (int)uVar27) {
          uVar31 = uVar27;
        }
        uVar32 = uVar32 - 2;
        puVar8 = puVar8 + 0xc;
      } while (uVar32 != 0);
      iVar20 = iVar20 + iVar54;
      if ((int)local_1e4 <= (int)uVar31) {
        local_1e4 = uVar31;
      }
      iVar16 = iVar16 + iVar55;
      if (uVar37 == uVar23) goto LAB_018bbf40;
    }
    lVar21 = uVar23 - uVar37;
    puVar8 = param_4 + lVar24 + uVar37 * 6 + 3;
    do {
      while( true ) {
        uVar31 = puVar8[-1];
        if (uVar31 == 0) {
          iVar16 = iVar16 + 1;
        }
        if ((int)uVar31 <= iVar28) break;
        iVar20 = iVar20 + 1;
LAB_018bbf04:
        puVar8[0] = 0xffffffff;
        puVar8[1] = 0;
        lVar21 = lVar21 + -1;
        puVar8 = puVar8 + 6;
        if (lVar21 == 0) goto LAB_018bbf40;
      }
      if (uVar31 == 0) goto LAB_018bbf04;
      if ((int)local_1e4 <= (int)uVar31) {
        local_1e4 = uVar31;
      }
      lVar21 = lVar21 + -1;
      puVar8 = puVar8 + 6;
    } while (lVar21 != 0);
  }
LAB_018bbf40:
  uVar32 = (ulong)(param_2 - 1);
  iVar28 = 0;
  if (0 < (int)param_2) {
    if (bVar4) {
      do {
        puVar8 = puVar2 + uVar32 * 8;
        if (-1 < (int)*puVar8) {
          uVar31 = puVar8[1];
          puVar13 = param_4 + *puVar8;
          puVar9 = puVar13;
          puVar15 = puVar13;
          uVar30 = 0;
          while (puVar15 < puVar13 + (int)uVar31) {
            puVar25 = puVar15 + 1;
            uVar27 = *puVar15;
            puVar15 = puVar25;
            if (-1 < (int)puVar35[(long)(int)uVar27 * 6 + 3]) {
              puVar25 = puVar9 + 1;
              *puVar9 = uVar27;
              uVar30 = (uVar30 + puVar35[(long)(int)uVar27 * 6 + 2]) - 1;
              puVar9 = puVar25;
              if ((int)param_2 <= (int)uVar30) {
                uVar30 = param_2;
              }
            }
          }
          uVar31 = (uint)((ulong)((long)puVar9 - (long)(param_4 + *puVar8)) >> 2);
          if (uVar31 == 0) {
            uVar31 = *param_5;
            uVar22 = uVar22 - 1;
            iVar28 = iVar28 + 1;
            *param_5 = uVar31 - 1;
            puVar2[uVar32 * 8 + 3] = uVar31 - 1;
            *puVar19 = *puVar19 + 1;
            *puVar8 = 0xffffffff;
          }
          else {
            puVar8[1] = uVar31;
            puVar2[uVar32 * 8 + 3] = uVar30;
          }
        }
        bVar5 = 0 < (long)uVar32;
        uVar32 = uVar32 - 1;
      } while (bVar5);
    }
    else {
      do {
        puVar8 = puVar2 + uVar32 * 8;
        if (-1 < (int)*puVar8) {
          uVar31 = puVar8[1];
          puVar13 = param_4 + *puVar8;
          puVar9 = puVar13;
          puVar15 = puVar13;
          uVar30 = 0;
          while (puVar9 < puVar13 + (int)uVar31) {
            puVar25 = puVar9 + 1;
            uVar27 = *puVar9;
            puVar9 = puVar25;
            if (-1 < (int)puVar35[(long)(int)uVar27 * 6 + 3]) {
              puVar25 = puVar15 + 1;
              *puVar15 = uVar27;
              uVar30 = (uVar30 + puVar35[(long)(int)uVar27 * 6 + 2]) - 1;
              puVar15 = puVar25;
              if ((int)param_2 <= (int)uVar30) {
                uVar30 = param_2;
              }
            }
          }
          uVar31 = (uint)((ulong)((long)puVar15 - (long)(param_4 + *puVar8)) >> 2);
          if (uVar31 == 0) {
            uVar22 = uVar22 - 1;
            iVar28 = iVar28 + 1;
            uVar31 = param_5[(int)param_15[uVar32]];
            param_5[(int)param_15[uVar32]] = uVar31 - 1;
            puVar2[uVar32 * 8 + 3] = uVar31 - 1;
            puVar19[(int)param_15[uVar32]] = puVar19[(int)param_15[uVar32]] + 1;
            *puVar8 = 0xffffffff;
          }
          else {
            puVar8[1] = uVar31;
            puVar2[uVar32 * 8 + 3] = uVar30;
          }
        }
        bVar5 = 0 < (long)uVar32;
        uVar32 = uVar32 - 1;
      } while (bVar5);
    }
  }
  memset(param_5,0xff,uVar46 * 4 + 4);
  if (0 < (int)param_1) {
    if (param_1 < 3) {
      uVar37 = 0;
LAB_018bd440:
      lVar21 = uVar23 - uVar37;
      puVar19 = param_4 + lVar24 + uVar37 * 6 + 3;
      do {
        if (-1 < (int)*puVar19) {
          *puVar19 = 0;
        }
        lVar21 = lVar21 + -1;
        puVar19 = puVar19 + 6;
      } while (lVar21 != 0);
    }
    else {
      uVar37 = uVar23 & 0xfffffffe;
      puVar19 = param_4 + lVar24 + 9;
      uVar32 = uVar37;
      do {
        if (-1 < (int)puVar19[-6]) {
          puVar19[-6] = 0;
        }
        if (-1 < (int)*puVar19) {
          *puVar19 = 0;
        }
        uVar32 = uVar32 - 2;
        puVar19 = puVar19 + 0xc;
      } while (uVar32 != 0);
      if (uVar37 != uVar23) goto LAB_018bd440;
    }
    memset(local_1d8,0xff,uVar23 << 2);
  }
  if ((int)param_2 < 1) {
    local_168 = 0;
    local_20c = 0;
    puVar10 = param_4;
    puVar19 = param_4;
    puVar8 = param_4;
    puVar35 = param_4;
LAB_018bd744:
    FUN_018bdb00(local_168,param_11,param_8,puVar8,puVar35,param_4,puVar10,puVar19,param_12,param_15
                );
  }
  else {
    uVar32 = (ulong)(uVar49 << 1);
    uVar37 = uVar23 & 0xfffffffe;
    puVar19 = param_4 + lVar24 + 3;
    iVar54 = 0;
    local_1a4 = 0;
    iVar55 = 1;
    local_168 = 0;
    local_20c = 0;
    local_158._0_4_ = 0;
    local_128 = 0xffffffff;
    do {
      if (local_1a4 + iVar54 == puVar10[(int)(local_128 + 1)]) {
        lVar21 = (long)(int)(local_128 + 1);
        uVar49 = local_1a4 + iVar54;
        do {
          local_1a4 = uVar49;
          if (local_1a4 == param_2) goto LAB_018bd354;
          uVar49 = puVar10[(int)(local_128 + 2)];
          if ((int)local_1a4 < (int)uVar49) {
            iVar54 = 0;
            uVar30 = local_1a4;
            local_158 = (ulong)param_2;
            do {
              lVar38 = (long)(int)uVar30;
              while( true ) {
                uVar30 = uVar30 + 1;
                uVar27 = param_4[iVar53 + lVar38];
                lVar33 = (long)(int)uVar27;
                uVar31 = (uint)local_158;
                if (-1 < *(int *)((long)puVar2 +
                                 (-(ulong)(uVar27 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar27 << 5
                                 ))) break;
                lVar38 = lVar38 + 1;
                if (puVar2[lVar33 * 8 + 3] != 0xffffffff) {
                  iVar54 = iVar54 + 1;
                }
                if ((int)uVar49 <= lVar38) goto LAB_018bc290;
              }
              uVar39 = puVar2[lVar33 * 8 + 3];
              uVar43 = param_5[(int)uVar39];
              puVar2[lVar33 * 8 + 4] = 0xffffffff;
              puVar2[lVar33 * 8 + 5] = uVar43;
              if (uVar43 != 0xffffffff) {
                puVar2[(long)(int)uVar43 * 8 + 4] = uVar27;
              }
              param_5[(int)uVar39] = uVar27;
              if ((int)uVar39 <= (int)(uint)local_158) {
                uVar31 = uVar39;
              }
              local_158 = (ulong)uVar31;
            } while ((int)uVar30 < (int)uVar49);
          }
          else {
            iVar54 = 0;
            uVar31 = param_2;
          }
LAB_018bc290:
          local_158._0_4_ = uVar31;
          lVar38 = lVar21 + 1;
          local_128 = (uint)lVar21;
          lVar21 = lVar38;
          uVar49 = iVar54 + local_1a4;
        } while (iVar54 + local_1a4 == puVar10[lVar38]);
      }
      lVar21 = (long)(int)(uint)local_158;
      local_158._0_4_ = (uint)local_158 - 1;
      do {
        lVar38 = lVar21;
        uVar49 = param_5[lVar38];
        local_158._0_4_ = (uint)local_158 + 1;
        if ((long)uVar46 <= lVar38) break;
        lVar21 = lVar38 + 1;
      } while (uVar49 == 0xffffffff);
      lVar21 = (long)(int)uVar49;
      uVar31 = puVar2[lVar21 * 8 + 5];
      param_5[lVar38] = uVar31;
      if (uVar31 != 0xffffffff) {
        puVar2[(long)(int)uVar31 * 8 + 4] = 0xffffffff;
      }
      puVar8 = puVar2 + lVar21 * 8 + 2;
      local_18c = *puVar8;
      uVar31 = puVar2[lVar21 * 8 + 3];
      puVar2[lVar21 * 8 + 3] = local_1a4;
      local_1a4 = local_18c + local_1a4;
      if ((int)(param_2 - local_1a4) <= (int)uVar31) {
        uVar31 = param_2 - local_1a4;
      }
      if (iVar52 <= (int)(uVar31 + (int)uVar32)) {
        uVar14 = 0;
        puVar13 = param_4;
        do {
          puVar9 = puVar2 + uVar14 * 8;
          uVar31 = *puVar9;
          if (-1 < (int)uVar31) {
            uVar12 = (ulong)((long)puVar13 - (long)param_4) >> 2;
            *puVar9 = (uint)uVar12;
            uVar30 = puVar9[1];
            if (0 < (int)uVar30) {
              puVar15 = param_4 + uVar31;
              puVar25 = puVar13;
              do {
                puVar13 = puVar25;
                if (-1 < (int)puVar35[(long)(int)*puVar15 * 6 + 3]) {
                  puVar13 = puVar25 + 1;
                  *puVar25 = *puVar15;
                }
                uVar30 = uVar30 - 1;
                puVar15 = puVar15 + 1;
                puVar25 = puVar13;
              } while (uVar30 != 0);
              uVar12 = (ulong)*puVar9;
            }
            puVar9[1] = (uint)((ulong)((long)puVar13 - (long)(param_4 + (uVar12 & 0xffffffff))) >> 2
                              );
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar46);
        if (0 < (int)param_1) {
          uVar31 = 0xffffffff;
          puVar9 = puVar19;
          uVar14 = uVar23;
          do {
            while (((int)*puVar9 < 0 || (puVar9[-2] == 0))) {
              *puVar9 = 0xffffffff;
              uVar14 = uVar14 - 1;
              uVar31 = uVar31 - 1;
              puVar9 = puVar9 + 6;
              if (uVar14 == 0) goto LAB_018bc4fc;
            }
            *puVar9 = param_4[(int)puVar9[-3]];
            param_4[(int)puVar9[-3]] = uVar31;
            uVar14 = uVar14 - 1;
            uVar31 = uVar31 - 1;
            puVar9 = puVar9 + 6;
          } while (uVar14 != 0);
        }
LAB_018bc4fc:
        puVar9 = puVar13;
        while (puVar15 = puVar9, puVar15 < param_4 + (int)uVar32) {
          while( true ) {
            puVar9 = puVar15 + 1;
            if (-1 < (int)*puVar15) break;
            puVar41 = puVar35 + (long)(int)~*puVar15 * 6;
            uVar14 = (ulong)((long)puVar13 - (long)param_4) >> 2;
            *puVar15 = puVar41[3];
            *puVar41 = (uint)uVar14;
            uVar31 = puVar41[1];
            puVar9 = puVar13;
            puVar25 = puVar15;
            if (0 < (int)uVar31) {
              do {
                puVar15 = puVar25 + 1;
                puVar13 = puVar9;
                if (-1 < (int)puVar2[(long)(int)*puVar25 * 8]) {
                  puVar13 = puVar9 + 1;
                  *puVar9 = *puVar25;
                }
                uVar31 = uVar31 - 1;
                puVar9 = puVar13;
                puVar25 = puVar15;
              } while (uVar31 != 0);
              uVar14 = (ulong)*puVar41;
            }
            puVar41[1] = (uint)((ulong)((long)puVar13 - (long)(param_4 + (uVar14 & 0xffffffff))) >>
                               2);
            if (param_4 + (int)uVar32 <= puVar15) goto LAB_018bc594;
          }
        }
LAB_018bc594:
        uVar32 = (ulong)((long)puVar13 - (long)param_4) >> 2;
        local_20c = local_20c + 1;
        if (0 < (int)param_1) {
          uVar14 = uVar37;
          puVar13 = param_4 + lVar24 + 9;
          if (param_1 < 3) {
            uVar14 = 0;
          }
          else {
            do {
              if (-1 < (int)puVar13[-6]) {
                puVar13[-6] = 0;
              }
              if (-1 < (int)*puVar13) {
                *puVar13 = 0;
              }
              uVar14 = uVar14 - 2;
              puVar13 = puVar13 + 0xc;
            } while (uVar14 != 0);
            uVar14 = uVar37;
            if (uVar37 == uVar23) goto LAB_018bc604;
          }
          lVar38 = uVar23 - uVar14;
          puVar13 = puVar19 + uVar14 * 6;
          do {
            if (-1 < (int)*puVar13) {
              *puVar13 = 0;
            }
            lVar38 = lVar38 + -1;
            puVar13 = puVar13 + 6;
          } while (lVar38 != 0);
        }
LAB_018bc604:
        iVar55 = 1;
      }
      *puVar8 = -local_18c;
      puVar13 = puVar2 + lVar21 * 8;
      uVar30 = *puVar13;
      uVar31 = puVar13[1];
      uVar27 = (uint)uVar32;
      uVar39 = (uint)local_168;
      if ((int)uVar31 < 1) {
        *puVar8 = local_18c;
        local_12c = 0;
        uVar43 = 0;
        local_1e4 = local_1e4 & ((int)local_1e4 >> 0x1f ^ 0xffffffffU);
      }
      else {
        uVar43 = 0;
        local_12c = 0;
        puVar9 = param_4 + (int)uVar30;
        do {
          puVar15 = puVar9 + 1;
          if (-1 < (int)puVar35[(long)(int)*puVar9 * 6 + 3]) {
            puVar9 = puVar35 + (long)(int)*puVar9 * 6;
            uVar40 = puVar9[1];
            local_12c = puVar9[4] + local_12c;
            if (0 < (int)uVar40) {
              uVar29 = *puVar9;
              puVar9 = param_4 + (int)uVar29;
              do {
                puVar25 = puVar9 + 1;
                uVar48 = *puVar9;
                uVar45 = puVar2[(long)(int)uVar48 * 8 + 2];
                if ((0 < (int)uVar45) && (-1 < (int)puVar2[(long)(int)uVar48 * 8])) {
                  puVar2[(long)(int)uVar48 * 8 + 2] = -uVar45;
                  param_4[(int)uVar32] = uVar48;
                  uVar43 = uVar45 + uVar43;
                  uVar32 = (ulong)((int)uVar32 + 1);
                }
                puVar9 = puVar25;
              } while (puVar25 < param_4 + (int)uVar29 + (int)uVar40);
            }
          }
          puVar9 = puVar15;
        } while (puVar15 < param_4 + (int)uVar30 + (int)uVar31);
        uVar31 = puVar13[1];
        if ((int)local_1e4 <= (int)uVar43) {
          local_1e4 = uVar43;
        }
        uVar30 = *puVar13;
        *puVar8 = local_18c;
        if (0 < (int)uVar31) {
          puVar8 = param_4 + (int)uVar30;
          do {
            puVar9 = puVar8 + 1;
            lVar38 = (long)(int)*puVar8;
            puVar8 = puVar35 + lVar38 * 6 + 3;
            if (-1 < (int)*puVar8) {
              puVar15 = local_1d8 + lVar38;
              if (puVar35[lVar38 * 6 + 5] != 0xffffffff) {
                puVar15 = param_11 + (int)puVar35[lVar38 * 6 + 5];
              }
              *puVar15 = uVar39;
            }
            puVar8[0] = 0xffffffff;
            puVar8[1] = 0;
            puVar8 = puVar9;
          } while (puVar9 < param_4 + (int)uVar30 + (int)uVar31);
        }
      }
      uVar31 = (int)uVar32 - uVar27;
      puVar8 = param_4 + (int)uVar27;
      if ((int)uVar31 < 1) {
        puVar9 = puVar8 + (int)uVar31;
        local_204 = 0xffffffff;
      }
      else {
        puVar9 = puVar8 + uVar31;
        local_204 = param_4[(int)*puVar13];
        puVar15 = puVar8;
        do {
          puVar25 = puVar15 + 1;
          lVar38 = (long)(int)*puVar15;
          uVar30 = 0;
          uVar31 = puVar2[lVar38 * 8 + 2];
          puVar2[lVar38 * 8 + 2] = -uVar31;
          if (!bVar4) {
            uVar30 = param_15[lVar38];
          }
          if (uVar30 == local_128) {
            uVar30 = puVar2[lVar38 * 8 + 4];
            if (uVar30 == 0xffffffff) {
              puVar15 = param_5 + (int)puVar2[lVar38 * 8 + 3];
            }
            else {
              puVar15 = puVar2 + (long)(int)uVar30 * 8 + 5;
            }
            uVar40 = puVar2[lVar38 * 8 + 5];
            *puVar15 = uVar40;
            if (uVar40 != 0xffffffff) {
              puVar2[(long)(int)uVar40 * 8 + 4] = uVar30;
            }
          }
          uVar30 = (puVar2 + lVar38 * 8)[2];
          puVar15 = param_4 + (int)puVar2[lVar38 * 8];
          puVar41 = puVar15;
          if (dVar62 == 0.0) {
            while (puVar41 < puVar15 + (int)uVar30) {
              puVar42 = puVar41 + 1;
              uVar29 = *puVar41;
              uVar40 = puVar35[(long)(int)uVar29 * 6 + 3];
              puVar41 = puVar42;
              if (-1 < (int)uVar40) {
                uVar40 = uVar40 - iVar55;
                if ((int)uVar40 < 0) {
                  uVar40 = puVar35[(long)(int)uVar29 * 6 + 2];
                }
                puVar35[(long)(int)uVar29 * 6 + 3] = uVar31 + iVar55 + uVar40;
              }
            }
          }
          else {
            while (puVar42 = puVar41, puVar42 < puVar15 + (int)uVar30) {
              lVar38 = (long)(int)*puVar42;
              puVar17 = puVar35 + lVar38 * 6 + 3;
              puVar41 = puVar42 + 1;
              if (-1 < (int)*puVar17) {
                uVar40 = *puVar17 - iVar55;
                if ((int)uVar40 < 0) {
                  uVar40 = puVar35[lVar38 * 6 + 2];
                }
                if (uVar40 + uVar31 == 0) {
                  puVar41 = local_1d8 + lVar38;
                  if (puVar35[lVar38 * 6 + 5] != 0xffffffff) {
                    puVar41 = param_11 + (int)puVar35[lVar38 * 6 + 5];
                  }
                  *puVar41 = uVar39;
                  uVar40 = puVar35[lVar38 * 6 + 4];
                  puVar17[0] = 0xffffffff;
                  puVar17[1] = 0;
                  local_12c = uVar40 + local_12c;
                  puVar41 = puVar42 + 1;
                }
                else {
                  *puVar17 = uVar40 + uVar31 + iVar55;
                }
              }
            }
          }
          puVar15 = puVar25;
        } while (puVar25 < puVar9);
        puVar15 = puVar8;
        puVar25 = puVar8;
        if (bVar4) {
          do {
            while( true ) {
              uVar40 = *puVar15;
              uVar31 = 0;
              lVar38 = (long)(int)uVar40;
              puVar41 = puVar2 + lVar38 * 8;
              uVar29 = puVar41[1];
              puVar42 = param_4 + (int)*puVar41;
              puVar17 = puVar42;
              puVar18 = puVar42;
              uVar30 = 0;
              while (puVar18 < puVar42 + (int)uVar29) {
                puVar34 = puVar18 + 1;
                uVar45 = *puVar18;
                uVar48 = puVar35[(long)(int)uVar45 * 6 + 3];
                puVar18 = puVar34;
                if (-1 < (int)uVar48) {
                  puVar34 = puVar17 + 1;
                  *puVar17 = uVar45;
                  uVar31 = uVar45 + uVar31;
                  uVar30 = (uVar48 - iVar55) + uVar30;
                  puVar17 = puVar34;
                  if ((int)param_2 <= (int)uVar30) {
                    uVar30 = param_2;
                  }
                }
              }
              uVar29 = (uint)((ulong)((long)puVar17 - (long)(param_4 + *puVar41)) >> 2);
              puVar41[1] = uVar29;
              if (local_128 == 0 && uVar29 == 0) break;
              puVar2[lVar38 * 8 + 3] = uVar30;
              uVar30 = 0;
              if (uVar36 != 0) {
                uVar30 = uVar31 / uVar36;
              }
              uVar31 = uVar31 - uVar30 * uVar36;
              uVar30 = param_5[uVar31];
              if ((int)uVar30 < 0) {
                uVar29 = -uVar30 - 2;
                param_5[uVar31] = -uVar40 - 2;
              }
              else {
                uVar29 = puVar2[(ulong)uVar30 * 8 + 4];
                puVar2[(ulong)uVar30 * 8 + 4] = uVar40;
              }
              puVar2[lVar38 * 8 + 4] = uVar31;
              puVar2[lVar38 * 8 + 5] = uVar29;
              puVar15 = puVar15 + 1;
              if (puVar9 <= puVar15) goto LAB_018bcaa4;
            }
            *puVar41 = 0xffffffff;
            uVar31 = puVar2[lVar38 * 8 + 2];
            uVar43 = uVar43 - uVar31;
            puVar2[lVar38 * 8 + 3] = local_1a4;
            local_1a4 = uVar31 + local_1a4;
            local_18c = uVar31 + local_18c;
            puVar2[(long)(int)puVar2[lVar38 * 8 + 7] * 8 + 6] = param_12[local_168];
            param_12[local_168] = uVar40;
            puVar15 = puVar15 + 1;
          } while (puVar15 < puVar9);
        }
        else {
          do {
            while( true ) {
              uVar40 = *puVar15;
              uVar31 = 0;
              lVar38 = (long)(int)uVar40;
              puVar41 = puVar2 + lVar38 * 8;
              uVar29 = puVar41[1];
              puVar42 = param_4 + (int)*puVar41;
              puVar17 = puVar42;
              puVar18 = puVar42;
              uVar30 = 0;
              while (puVar18 < puVar42 + (int)uVar29) {
                puVar34 = puVar18 + 1;
                uVar45 = *puVar18;
                uVar48 = puVar35[(long)(int)uVar45 * 6 + 3];
                puVar18 = puVar34;
                if (-1 < (int)uVar48) {
                  puVar34 = puVar17 + 1;
                  *puVar17 = uVar45;
                  uVar31 = uVar45 + uVar31;
                  uVar30 = (uVar48 - iVar55) + uVar30;
                  puVar17 = puVar34;
                  if ((int)param_2 <= (int)uVar30) {
                    uVar30 = param_2;
                  }
                }
              }
              uVar29 = (uint)((ulong)((long)puVar17 - (long)(param_4 + *puVar41)) >> 2);
              puVar41[1] = uVar29;
              if ((uVar29 != 0) || (param_15[lVar38] != local_128)) break;
              *puVar41 = 0xffffffff;
              uVar31 = puVar2[lVar38 * 8 + 2];
              uVar43 = uVar43 - uVar31;
              puVar2[lVar38 * 8 + 3] = local_1a4;
              local_1a4 = uVar31 + local_1a4;
              local_18c = uVar31 + local_18c;
              puVar2[(long)(int)puVar2[lVar38 * 8 + 7] * 8 + 6] = param_12[local_168];
              param_12[local_168] = uVar40;
              puVar15 = puVar15 + 1;
              if (puVar9 <= puVar15) goto LAB_018bcaa4;
            }
            puVar2[lVar38 * 8 + 3] = uVar30;
            uVar30 = 0;
            if (uVar36 != 0) {
              uVar30 = uVar31 / uVar36;
            }
            uVar31 = uVar31 - uVar30 * uVar36;
            uVar30 = param_5[uVar31];
            if ((int)uVar30 < 0) {
              uVar29 = -uVar30 - 2;
              param_5[uVar31] = -uVar40 - 2;
            }
            else {
              uVar29 = puVar2[(ulong)uVar30 * 8 + 4];
              puVar2[(ulong)uVar30 * 8 + 4] = uVar40;
            }
            puVar2[lVar38 * 8 + 4] = uVar31;
            puVar2[lVar38 * 8 + 5] = uVar29;
            puVar15 = puVar15 + 1;
          } while (puVar15 < puVar9);
        }
LAB_018bcaa4:
        do {
          puVar15 = puVar25 + 1;
          if (-1 < (int)puVar2[(long)(int)*puVar25 * 8]) {
            uVar30 = puVar2[(long)(int)*puVar25 * 8 + 4];
            uVar31 = param_5[(int)uVar30];
            if ((int)uVar31 < 0) {
              uVar40 = -uVar31 - 2;
            }
            else {
              uVar40 = puVar2[(ulong)uVar31 * 8 + 4];
            }
            while (uVar40 != 0xffffffff) {
              lVar38 = (long)(int)uVar40;
              puVar25 = puVar2 + lVar38 * 8;
              uVar29 = puVar25[5];
              if (uVar29 == 0xffffffff) break;
              uVar48 = puVar25[1];
              puVar41 = puVar25 + 3;
              puVar42 = puVar25 + 2;
              puVar17 = puVar25 + 7;
              if (bVar4) {
                uVar45 = uVar40;
                if ((int)uVar48 < 1) {
                  if (uVar48 == 0) {
                    do {
                      while ((uVar48 = uVar29, lVar38 = (long)(int)uVar48,
                             puVar2[lVar38 * 8 + 1] == 0 && (puVar2[lVar38 * 8 + 3] == *puVar41))) {
                        puVar18 = puVar2 + lVar38 * 8;
                        *puVar42 = *puVar42 + puVar18[2];
                        puVar18[2] = uVar40;
                        *puVar18 = 0xfffffffe;
                        puVar2[lVar38 * 8 + 3] = 0xffffffff;
                        puVar2[(long)(int)uVar45 * 8 + 5] = puVar18[5];
                        puVar2[(long)(int)*puVar17 * 8 + 6] = uVar48;
                        *puVar17 = puVar18[7];
                        uVar29 = puVar2[lVar38 * 8 + 5];
                        if (puVar2[lVar38 * 8 + 5] == 0xffffffff) goto LAB_018bcaf8;
                      }
                      uVar29 = puVar2[lVar38 * 8 + 5];
                      uVar45 = uVar48;
                    } while (puVar2[lVar38 * 8 + 5] != 0xffffffff);
                  }
                }
                else {
                  do {
                    while ((uVar47 = uVar29, lVar38 = (long)(int)uVar47,
                           puVar2[lVar38 * 8 + 1] == uVar48 && (puVar2[lVar38 * 8 + 3] == *puVar41))
                          ) {
                      puVar18 = param_4 + (int)puVar2[lVar38 * 8];
                      puVar34 = param_4 + (int)*puVar25;
                      uVar29 = uVar48;
                      do {
                        if (*puVar34 != *puVar18) {
                          if (uVar29 != 0) goto LAB_018bcb48;
                          break;
                        }
                        puVar18 = puVar18 + 1;
                        uVar29 = uVar29 - 1;
                        puVar34 = puVar34 + 1;
                      } while (uVar29 != 0);
                      *puVar42 = *puVar42 + puVar2[lVar38 * 8 + 2];
                      puVar2[lVar38 * 8 + 2] = uVar40;
                      puVar2[lVar38 * 8] = 0xfffffffe;
                      puVar2[lVar38 * 8 + 3] = 0xffffffff;
                      puVar2[(long)(int)uVar45 * 8 + 5] = puVar2[lVar38 * 8 + 5];
                      puVar2[(long)(int)*puVar17 * 8 + 6] = uVar47;
                      *puVar17 = puVar2[lVar38 * 8 + 7];
                      uVar29 = puVar2[lVar38 * 8 + 5];
                      if (puVar2[lVar38 * 8 + 5] == 0xffffffff) goto LAB_018bcaf8;
                    }
LAB_018bcb48:
                    uVar29 = puVar2[lVar38 * 8 + 5];
                    uVar45 = uVar47;
                  } while (puVar2[lVar38 * 8 + 5] != 0xffffffff);
                }
              }
              else {
                uVar45 = uVar40;
                if ((int)uVar48 < 1) {
                  if (uVar48 == 0) {
                    do {
                      while (((uVar48 = uVar29, lVar33 = (long)(int)uVar48,
                              puVar2[lVar33 * 8 + 1] == 0 && (puVar2[lVar33 * 8 + 3] == *puVar41))
                             && (param_15[lVar33] == param_15[lVar38]))) {
                        puVar18 = puVar2 + lVar33 * 8;
                        *puVar42 = *puVar42 + puVar18[2];
                        puVar18[2] = uVar40;
                        *puVar18 = 0xfffffffe;
                        puVar2[lVar33 * 8 + 3] = 0xffffffff;
                        puVar2[(long)(int)uVar45 * 8 + 5] = puVar18[5];
                        puVar2[(long)(int)*puVar17 * 8 + 6] = uVar48;
                        *puVar17 = puVar18[7];
                        uVar29 = puVar2[lVar33 * 8 + 5];
                        if (puVar2[lVar33 * 8 + 5] == 0xffffffff) goto LAB_018bcaf8;
                      }
                      uVar29 = puVar2[lVar33 * 8 + 5];
                      uVar45 = uVar48;
                    } while (puVar2[lVar33 * 8 + 5] != 0xffffffff);
                  }
                }
                else {
                  do {
                    while (((uVar47 = uVar29, lVar33 = (long)(int)uVar47,
                            puVar2[lVar33 * 8 + 1] == uVar48 && (puVar2[lVar33 * 8 + 3] == *puVar41)
                            ) && (param_15[lVar33] == param_15[lVar38]))) {
                      puVar18 = param_4 + (int)puVar2[lVar33 * 8];
                      puVar34 = param_4 + (int)*puVar25;
                      uVar29 = uVar48;
                      do {
                        if (*puVar34 != *puVar18) {
                          if (uVar29 != 0) goto LAB_018bcc94;
                          break;
                        }
                        puVar18 = puVar18 + 1;
                        uVar29 = uVar29 - 1;
                        puVar34 = puVar34 + 1;
                      } while (uVar29 != 0);
                      *puVar42 = *puVar42 + puVar2[lVar33 * 8 + 2];
                      puVar2[lVar33 * 8 + 2] = uVar40;
                      puVar2[lVar33 * 8] = 0xfffffffe;
                      puVar2[lVar33 * 8 + 3] = 0xffffffff;
                      puVar2[(long)(int)uVar45 * 8 + 5] = puVar2[lVar33 * 8 + 5];
                      puVar2[(long)(int)*puVar17 * 8 + 6] = uVar47;
                      *puVar17 = puVar2[lVar33 * 8 + 7];
                      uVar29 = puVar2[lVar33 * 8 + 5];
                      if (puVar2[lVar33 * 8 + 5] == 0xffffffff) goto LAB_018bcaf8;
                    }
LAB_018bcc94:
                    uVar29 = puVar2[lVar33 * 8 + 5];
                    uVar45 = uVar47;
                  } while (puVar2[lVar33 * 8 + 5] != 0xffffffff);
                }
              }
LAB_018bcaf8:
              uVar40 = puVar25[5];
            }
            puVar25 = puVar2 + (ulong)uVar31 * 8 + 4;
            if ((int)uVar31 < 0) {
              puVar25 = param_5 + (int)uVar30;
            }
            *puVar25 = 0xffffffff;
          }
          puVar25 = puVar15;
        } while (puVar15 < puVar9);
      }
      *puVar13 = 0xffffffff;
      iVar58 = local_1e4 + iVar55;
      puVar2[(long)(int)puVar2[lVar21 * 8 + 7] * 8 + 6] = param_12[local_168];
      bVar5 = iVar58 + 1 < (int)(0x7fffffff - param_2);
      param_12[local_168] = uVar49;
      iVar55 = 1;
      if (-1 < iVar58 && bVar5) {
        iVar55 = iVar58 + 1;
      }
      if ((-1 >= iVar58 || !bVar5) && 0 < (int)param_1) {
        uVar14 = uVar37;
        puVar13 = param_4 + lVar24 + 9;
        if (param_1 < 3) {
          uVar14 = 0;
LAB_018bd25c:
          lVar21 = uVar23 - uVar14;
          puVar13 = puVar19 + uVar14 * 6;
          do {
            if (-1 < (int)*puVar13) {
              *puVar13 = 0;
            }
            lVar21 = lVar21 + -1;
            puVar13 = puVar13 + 6;
          } while (lVar21 != 0);
        }
        else {
          do {
            if (-1 < (int)puVar13[-6]) {
              puVar13[-6] = 0;
            }
            if (-1 < (int)*puVar13) {
              *puVar13 = 0;
            }
            uVar14 = uVar14 - 2;
            puVar13 = puVar13 + 0xc;
          } while (uVar14 != 0);
          uVar14 = uVar37;
          if (uVar37 != uVar23) goto LAB_018bd25c;
        }
        iVar55 = 1;
      }
      iVar58 = param_2 - local_1a4;
      puVar13 = puVar8;
      puVar15 = puVar8;
      if (bVar4) {
        if (local_128 == 0) {
          while (puVar13 < puVar9) {
            puVar41 = puVar13 + 1;
            uVar49 = *puVar13;
            puVar25 = puVar2 + (long)(int)uVar49 * 8;
            puVar13 = puVar41;
            if (-1 < (int)*puVar25) {
              puVar41 = puVar15 + 1;
              *puVar15 = uVar49;
              uVar31 = puVar25[1];
              puVar25[1] = uVar31 + 1;
              param_4[(int)(uVar31 + *puVar25)] = local_204;
              iVar59 = puVar25[3] + uVar43;
              if (iVar58 <= (int)(puVar25[3] + uVar43)) {
                iVar59 = iVar58;
              }
              lVar21 = (long)iVar59 - (long)(int)puVar25[2];
              uVar30 = (uint)lVar21;
              puVar25[3] = uVar30;
              uVar31 = param_5[lVar21];
              puVar25[4] = 0xffffffff;
              puVar25[5] = uVar31;
              if (uVar31 != 0xffffffff) {
                puVar2[(long)(int)uVar31 * 8 + 4] = uVar49;
              }
              param_5[lVar21] = uVar49;
              puVar15 = puVar41;
              if ((int)uVar30 <= (int)(uint)local_158) {
                local_158._0_4_ = uVar30;
              }
            }
          }
        }
        else {
          while (puVar13 < puVar9) {
            puVar41 = puVar13 + 1;
            uVar49 = *puVar13;
            puVar25 = puVar2 + (long)(int)uVar49 * 8;
            puVar13 = puVar41;
            if (-1 < (int)*puVar25) {
              *puVar15 = uVar49;
              uVar49 = puVar25[1];
              puVar25[1] = uVar49 + 1;
              param_4[(int)(uVar49 + *puVar25)] = local_204;
              puVar25[4] = 0xffffffff;
              puVar25[5] = 0xffffffff;
              iVar59 = puVar25[3] + uVar43;
              if (iVar58 <= (int)(puVar25[3] + uVar43)) {
                iVar59 = iVar58;
              }
              puVar25[3] = iVar59 - puVar25[2];
              puVar15 = puVar15 + 1;
            }
          }
        }
      }
      else {
        while (puVar13 < puVar9) {
          puVar41 = puVar13 + 1;
          uVar49 = *puVar13;
          lVar21 = (long)(int)uVar49;
          puVar25 = puVar2 + lVar21 * 8;
          puVar13 = puVar41;
          if (-1 < (int)*puVar25) {
            puVar41 = puVar15 + 1;
            *puVar15 = uVar49;
            uVar31 = puVar25[1];
            puVar25[1] = uVar31 + 1;
            param_4[(int)(uVar31 + *puVar25)] = local_204;
            iVar59 = puVar25[3] + uVar43;
            if (iVar58 <= (int)(puVar25[3] + uVar43)) {
              iVar59 = iVar58;
            }
            lVar38 = (long)iVar59 - (long)(int)puVar25[2];
            uVar31 = (uint)lVar38;
            puVar25[3] = uVar31;
            puVar15 = puVar41;
            if (param_15[lVar21] == local_128) {
              uVar30 = param_5[lVar38];
              puVar2[lVar21 * 8 + 4] = 0xffffffff;
              puVar2[lVar21 * 8 + 5] = uVar30;
              if (uVar30 != 0xffffffff) {
                puVar2[(long)(int)uVar30 * 8 + 4] = uVar49;
              }
              param_5[lVar38] = uVar49;
              if ((int)uVar31 <= (int)(uint)local_158) {
                local_158._0_4_ = uVar31;
              }
            }
            else {
              (puVar2 + lVar21 * 8 + 4)[0] = 0xffffffff;
              (puVar2 + lVar21 * 8 + 4)[1] = 0xffffffff;
            }
          }
        }
      }
      param_8[local_168] = local_18c;
      local_1d0[local_168] = local_12c;
      local_12c = local_12c - local_18c;
      param_10[local_168] = uVar43 + local_18c;
      param_11[local_168] = 0xffffffff;
      if ((dVar63 != 0.0 || (int)uVar43 < 1) ==
          (dVar63 != 0.0 && (0 < (int)uVar43 && 0 < (int)local_12c))) {
        puVar13 = puVar35 + (long)(int)local_204 * 6;
        puVar13[2] = uVar43;
        puVar13[3] = 0;
        *puVar13 = uVar27;
        puVar13[1] = (uint)((ulong)((long)puVar15 - (long)puVar8) >> 2);
        puVar13[4] = local_12c & ((int)local_12c >> 0x1f ^ 0xffffffffU);
        puVar13[5] = uVar39;
      }
      local_168 = local_168 + 1;
    } while ((int)local_1a4 < (int)param_2);
LAB_018bd354:
    uVar32 = -(local_168 >> 0x1f & 1) & 0xfffffffc00000000 | (local_168 & 0xffffffff) << 2;
    puVar10 = (uint *)((long)param_4 + uVar32);
    puVar19 = (uint *)((long)puVar10 + uVar32);
    puVar35 = (uint *)((long)puVar19 + uVar32);
    iVar52 = (int)local_168;
    puVar8 = (uint *)((long)puVar35 + uVar32);
    if (iVar52 < 1) goto LAB_018bd744;
    uVar32 = local_168 & 0xffffffff;
    __n = uVar32 * 4;
    memset(puVar8,0xff,__n);
    dVar62 = DAT_00418000;
    lVar21 = 0;
    do {
      if (0 < *(int *)((long)param_8 + lVar21)) {
        iVar53 = *(int *)((long)param_11 + lVar21);
        uVar49 = 0x7fffffff;
        if ((double)*(int *)((long)local_1d0 + lVar21) * (double)*(int *)((long)param_10 + lVar21) *
            dVar62 <= 2147483647.0) {
          uVar49 = *(int *)((long)param_10 + lVar21) * *(int *)((long)local_1d0 + lVar21);
        }
        uVar36 = *(uint *)((long)puVar8 + lVar21);
        if ((int)*(uint *)((long)puVar8 + lVar21) <= (int)uVar49) {
          uVar36 = uVar49;
        }
        *(uint *)((long)puVar8 + lVar21) = uVar36;
        if (iVar53 != -1) {
          uVar49 = puVar8[iVar53];
          if ((int)puVar8[iVar53] <= (int)uVar36) {
            uVar49 = uVar36;
          }
          puVar8[iVar53] = uVar49;
        }
      }
      lVar21 = lVar21 + 4;
    } while (__n - lVar21 != 0);
    FUN_018bdb00(local_168,param_11,param_8,puVar8,puVar35,param_4,puVar10,puVar19,param_12,param_15
                );
    lVar21 = 0;
    do {
      if (*(int *)((long)puVar35 + lVar21) != -1) {
        param_4[*(int *)((long)puVar35 + lVar21)] = *(uint *)((long)param_8 + lVar21);
      }
      lVar21 = lVar21 + 4;
    } while (__n - lVar21 != 0);
    if ((uVar32 < 8) || ((param_8 < param_4 + uVar32 && (param_4 < param_8 + uVar32)))) {
      lVar21 = 0;
LAB_018bd500:
      lVar24 = uVar32 - lVar21;
      puVar10 = param_8 + lVar21;
      puVar19 = param_4 + lVar21;
      do {
        lVar24 = lVar24 + -1;
        *puVar10 = *puVar19;
        puVar10 = puVar10 + 1;
        puVar19 = puVar19 + 1;
      } while (lVar24 != 0);
    }
    else {
      lVar21 = uVar32 - (local_168 & 7);
      puVar10 = param_4 + 4;
      puVar19 = param_8 + 4;
      lVar24 = lVar21;
      do {
        auVar51 = *(undefined1 (*) [16])(puVar10 + -4);
        uVar56 = *(undefined8 *)(puVar10 + 2);
        uVar57 = *(undefined8 *)puVar10;
        puVar10 = puVar10 + 8;
        lVar24 = lVar24 + -8;
        *(long *)(puVar19 + -2) = auVar51._8_8_;
        *(long *)(puVar19 + -4) = auVar51._0_8_;
        *(undefined8 *)(puVar19 + 2) = uVar56;
        *(undefined8 *)puVar19 = uVar57;
        puVar19 = puVar19 + 8;
      } while (lVar24 != 0);
      if ((local_168 & 7) != 0) goto LAB_018bd500;
    }
    uVar37 = 0;
    do {
      if (puVar35[uVar37] != 0xffffffff) {
        param_4[(int)puVar35[uVar37]] = local_1d0[uVar37];
      }
      uVar37 = uVar37 + 1;
    } while (uVar32 != uVar37);
    if ((uVar32 < 8) || ((local_1d0 < param_4 + uVar32 && (param_4 < local_1d0 + uVar32)))) {
      lVar21 = 0;
LAB_018bd570:
      lVar24 = uVar32 - lVar21;
      puVar10 = local_1d0 + lVar21;
      puVar19 = param_4 + lVar21;
      do {
        lVar24 = lVar24 + -1;
        *puVar10 = *puVar19;
        puVar10 = puVar10 + 1;
        puVar19 = puVar19 + 1;
      } while (lVar24 != 0);
    }
    else {
      lVar21 = uVar32 - (local_168 & 7);
      puVar10 = param_4 + 4;
      puVar19 = local_1d0 + 4;
      lVar24 = lVar21;
      do {
        auVar51 = *(undefined1 (*) [16])(puVar10 + -4);
        uVar56 = *(undefined8 *)(puVar10 + 2);
        uVar57 = *(undefined8 *)puVar10;
        puVar10 = puVar10 + 8;
        lVar24 = lVar24 + -8;
        *(long *)(puVar19 + -2) = auVar51._8_8_;
        *(long *)(puVar19 + -4) = auVar51._0_8_;
        *(undefined8 *)(puVar19 + 2) = uVar56;
        *(undefined8 *)puVar19 = uVar57;
        puVar19 = puVar19 + 8;
      } while (lVar24 != 0);
      if ((local_168 & 7) != 0) goto LAB_018bd570;
    }
    uVar37 = 0;
    do {
      if (puVar35[uVar37] != 0xffffffff) {
        param_4[(int)puVar35[uVar37]] = param_10[uVar37];
      }
      uVar37 = uVar37 + 1;
    } while (uVar32 != uVar37);
    if ((uVar32 < 8) || ((param_10 < param_4 + uVar32 && (param_4 < param_10 + uVar32)))) {
      lVar21 = 0;
LAB_018bd5e0:
      lVar24 = uVar32 - lVar21;
      puVar10 = param_10 + lVar21;
      puVar19 = param_4 + lVar21;
      do {
        lVar24 = lVar24 + -1;
        *puVar10 = *puVar19;
        puVar10 = puVar10 + 1;
        puVar19 = puVar19 + 1;
      } while (lVar24 != 0);
    }
    else {
      lVar21 = uVar32 - (local_168 & 7);
      puVar10 = param_4 + 4;
      puVar19 = param_10 + 4;
      lVar24 = lVar21;
      do {
        auVar51 = *(undefined1 (*) [16])(puVar10 + -4);
        uVar56 = *(undefined8 *)(puVar10 + 2);
        uVar57 = *(undefined8 *)puVar10;
        puVar10 = puVar10 + 8;
        lVar24 = lVar24 + -8;
        *(long *)(puVar19 + -2) = auVar51._8_8_;
        *(long *)(puVar19 + -4) = auVar51._0_8_;
        *(undefined8 *)(puVar19 + 2) = uVar56;
        *(undefined8 *)puVar19 = uVar57;
        puVar19 = puVar19 + 8;
      } while (lVar24 != 0);
      if ((local_168 & 7) != 0) goto LAB_018bd5e0;
    }
    uVar37 = 0;
    do {
      if (puVar35[uVar37] != 0xffffffff) {
        param_4[(int)puVar35[uVar37]] = param_11[uVar37];
      }
      uVar37 = uVar37 + 1;
    } while (uVar32 != uVar37);
    if ((uVar32 < 8) || ((param_11 < param_4 + uVar32 && (param_4 < param_11 + uVar32)))) {
      lVar21 = 0;
LAB_018bd654:
      lVar24 = uVar32 - lVar21;
      puVar10 = param_11 + lVar21;
      puVar19 = param_4 + lVar21;
      do {
        lVar24 = lVar24 + -1;
        *puVar10 = *puVar19;
        puVar10 = puVar10 + 1;
        puVar19 = puVar19 + 1;
      } while (lVar24 != 0);
    }
    else {
      lVar21 = uVar32 - (local_168 & 7);
      puVar10 = param_4 + 4;
      puVar19 = param_11 + 4;
      lVar24 = lVar21;
      do {
        auVar51 = *(undefined1 (*) [16])(puVar10 + -4);
        uVar56 = *(undefined8 *)(puVar10 + 2);
        uVar57 = *(undefined8 *)puVar10;
        puVar10 = puVar10 + 8;
        lVar24 = lVar24 + -8;
        *(long *)(puVar19 + -2) = auVar51._8_8_;
        *(long *)(puVar19 + -4) = auVar51._0_8_;
        *(undefined8 *)(puVar19 + 2) = uVar56;
        *(undefined8 *)puVar19 = uVar57;
        puVar19 = puVar19 + 8;
      } while (lVar24 != 0);
      if ((local_168 & 7) != 0) goto LAB_018bd654;
    }
    uVar37 = 0;
    do {
      if (puVar35[uVar37] != 0xffffffff) {
        param_4[(int)puVar35[uVar37]] = param_12[uVar37];
      }
      uVar37 = uVar37 + 1;
    } while (uVar32 != uVar37);
    if ((uVar32 < 8) || ((param_12 < param_4 + uVar32 && (param_4 < param_12 + uVar32)))) {
      lVar21 = 0;
LAB_018bd6c4:
      lVar24 = uVar32 - lVar21;
      puVar10 = param_12 + lVar21;
      puVar19 = param_4 + lVar21;
      do {
        lVar24 = lVar24 + -1;
        *puVar10 = *puVar19;
        puVar10 = puVar10 + 1;
        puVar19 = puVar19 + 1;
      } while (lVar24 != 0);
    }
    else {
      lVar21 = uVar32 - (local_168 & 7);
      puVar10 = param_4 + 4;
      puVar19 = param_12 + 4;
      lVar24 = lVar21;
      do {
        auVar51 = *(undefined1 (*) [16])(puVar10 + -4);
        uVar56 = *(undefined8 *)(puVar10 + 2);
        uVar57 = *(undefined8 *)puVar10;
        puVar10 = puVar10 + 8;
        lVar24 = lVar24 + -8;
        *(long *)(puVar19 + -2) = auVar51._8_8_;
        *(long *)(puVar19 + -4) = auVar51._0_8_;
        *(undefined8 *)(puVar19 + 2) = uVar56;
        *(undefined8 *)puVar19 = uVar57;
        puVar19 = puVar19 + 8;
      } while (lVar24 != 0);
      if ((local_168 & 7) != 0) goto LAB_018bd6c4;
    }
    bVar5 = 0 < iVar52;
    if (0 < iVar52) {
      uVar32 = local_168 & 0xffffffff;
      do {
        if (*param_11 != 0xffffffff) {
          *param_11 = puVar35[(int)*param_11];
        }
        uVar32 = uVar32 - 1;
        param_11 = param_11 + 1;
      } while (uVar32 != 0);
      goto LAB_018bd780;
    }
  }
  bVar5 = false;
LAB_018bd780:
  if (0 < (int)param_1) {
    do {
      if (*local_1d8 != 0xffffffff) {
        *local_1d8 = puVar35[(int)*local_1d8];
      }
      uVar23 = uVar23 - 1;
      local_1d8 = local_1d8 + 1;
    } while (uVar23 != 0);
  }
  if (0 < (int)param_2) {
    memset(param_4,0xff,uVar46 * 4);
  }
  if (bVar5) {
    if (bVar4) {
      uVar23 = 0;
      uVar49 = 0;
      do {
        uVar36 = param_12[uVar23];
        if (uVar36 != 0xffffffff) {
          puVar10 = param_5 + (int)uVar49;
          do {
            *puVar10 = uVar36;
            param_4[(int)uVar36] = uVar49;
            uVar36 = puVar2[(long)(int)uVar36 * 8 + 6];
            uVar49 = uVar49 + 1;
            puVar10 = puVar10 + 1;
          } while (uVar36 != 0xffffffff);
        }
        uVar23 = uVar23 + 1;
      } while (uVar23 != (local_168 & 0xffffffff));
    }
    else {
      uVar23 = 0;
      uVar49 = 0;
      uVar36 = 0;
      do {
        uVar32 = (ulong)(int)param_12[uVar23];
        uVar31 = param_15[uVar32];
        if ((int)uVar36 < (int)uVar31) {
          lVar21 = (long)(int)uVar36;
          uVar37 = (int)uVar31 - lVar21;
          if (7 < uVar37) {
            uVar12 = uVar37 & 0xfffffffffffffff8;
            puVar10 = param_4 + lVar1 + lVar21 + 4;
            lVar21 = uVar12 + lVar21;
            iVar52 = 0;
            iVar53 = 0;
            iVar54 = 0;
            iVar55 = 0;
            iVar58 = 0;
            iVar59 = 0;
            iVar61 = 0;
            uVar14 = uVar12;
            do {
              puVar19 = puVar10 + -4;
              puVar35 = puVar10 + -2;
              puVar8 = puVar10 + 2;
              uVar57 = *(undefined8 *)puVar10;
              uVar14 = uVar14 - 8;
              puVar10 = puVar10 + 8;
              uVar49 = (int)*(undefined8 *)puVar19 + uVar49;
              iVar52 = (int)((ulong)*(undefined8 *)puVar19 >> 0x20) + iVar52;
              iVar53 = (int)*(undefined8 *)puVar35 + iVar53;
              iVar54 = (int)((ulong)*(undefined8 *)puVar35 >> 0x20) + iVar54;
              iVar55 = (int)uVar57 + iVar55;
              iVar58 = (int)((ulong)uVar57 >> 0x20) + iVar58;
              iVar59 = (int)*(undefined8 *)puVar8 + iVar59;
              iVar61 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) + iVar61;
            } while (uVar14 != 0);
            uVar49 = iVar55 + uVar49 + iVar58 + iVar52 + iVar59 + iVar53 + iVar61 + iVar54;
            if (uVar37 == uVar12) goto LAB_018bd8e4;
          }
          lVar24 = (int)uVar31 - lVar21;
          puVar10 = param_4 + lVar1 + lVar21;
          do {
            lVar24 = lVar24 + -1;
            uVar49 = *puVar10 + uVar49;
            puVar10 = puVar10 + 1;
          } while (lVar24 != 0);
        }
LAB_018bd8e4:
        if (param_12[uVar23] != 0xffffffff) {
          puVar10 = param_5 + (int)uVar49;
          do {
            uVar36 = (uint)uVar32;
            *puVar10 = uVar36;
            param_4[(int)uVar36] = uVar49;
            uVar32 = (ulong)puVar2[(long)(int)uVar36 * 8 + 6];
            uVar49 = uVar49 + 1;
            puVar10 = puVar10 + 1;
          } while (puVar2[(long)(int)uVar36 * 8 + 6] != 0xffffffff);
        }
        uVar23 = uVar23 + 1;
        uVar36 = uVar31;
      } while (uVar23 != (local_168 & 0xffffffff));
    }
  }
  if (((int)uVar22 < (int)param_2) && (0 < (int)param_2)) {
    uVar23 = 0;
    lVar26 = lVar26 * 4 + 0xc;
    do {
      if (param_4[uVar23] == 0xffffffff) {
        uVar49 = *(uint *)((long)param_4 + lVar26);
        param_5[(int)uVar49] = (uint)uVar23;
        param_4[uVar23] = uVar49;
      }
      uVar23 = uVar23 + 1;
      lVar26 = lVar26 + 0x20;
    } while (uVar46 != uVar23);
  }
  param_7[7] = 0;
  param_7[8] = iVar44;
  param_7[9] = iVar16;
  param_7[10] = iVar28;
  *param_7 = iVar20;
  param_7[1] = iVar11;
  if (param_13 != (undefined4 *)0x0) {
    *param_13 = (int)local_168;
  }
  param_7[2] = local_20c;
  return 1;
}


// ==== 018bdad4  FUN_018bdad4  size=44

void FUN_018bdad4(void)

{
  FUN_018bb154();
  return;
}


// ==== 018bdb00  FUN_018bdb00  size=996

void FUN_018bdb00(uint param_1,long param_2,long param_3,long param_4,void *param_5,ulong param_6,
                 ulong param_7,int *param_8,long param_9,long param_10)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  
  if ((int)param_1 < 1) {
    return;
  }
  uVar19 = (ulong)param_1;
  if ((param_1 < 8) || ((param_6 < param_7 + uVar19 * 4 && (param_7 < param_6 + uVar19 * 4)))) {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar19 & 0xfffffff8;
    puVar7 = (undefined8 *)(param_6 + 0x10);
    puVar9 = (undefined8 *)(param_7 + 0x10);
    uVar18 = uVar4;
    do {
      puVar7[-1] = 0xffffffffffffffff;
      puVar7[-2] = 0xffffffffffffffff;
      puVar7[1] = 0xffffffffffffffff;
      *puVar7 = 0xffffffffffffffff;
      puVar9[-1] = 0xffffffffffffffff;
      puVar9[-2] = 0xffffffffffffffff;
      puVar9[1] = 0xffffffffffffffff;
      *puVar9 = 0xffffffffffffffff;
      puVar7 = puVar7 + 4;
      uVar18 = uVar18 - 8;
      puVar9 = puVar9 + 4;
    } while (uVar18 != 0);
    if (uVar4 == uVar19) goto LAB_018bdb84;
  }
  lVar5 = uVar19 - uVar4;
  puVar6 = (undefined4 *)(param_7 + uVar4 * 4);
  puVar8 = (undefined4 *)(param_6 + uVar4 * 4);
  do {
    *puVar8 = 0xffffffff;
    lVar5 = lVar5 + -1;
    *puVar6 = 0xffffffff;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  } while (lVar5 != 0);
LAB_018bdb84:
  if (0 < (int)param_1) {
    if (param_10 == 0) {
      uVar4 = uVar19;
      do {
        if ((0 < *(int *)(param_3 + -4 + uVar4 * 4)) &&
           (iVar15 = *(int *)(param_2 + -4 + uVar4 * 4), iVar15 != -1)) {
          lVar5 = (long)iVar15 * 4;
          *(undefined4 *)((param_7 - 4) + uVar4 * 4) = *(undefined4 *)(param_6 + lVar5);
          *(int *)(param_6 + lVar5) = (int)uVar4 + -1;
        }
        bVar1 = 1 < (long)uVar4;
        uVar4 = uVar4 - 1;
      } while (bVar1);
    }
    else {
      uVar4 = uVar19;
      do {
        if (((0 < *(int *)(param_3 + -4 + uVar4 * 4)) &&
            (iVar15 = *(int *)(param_2 + -4 + uVar4 * 4), iVar15 != -1)) &&
           (lVar5 = (long)iVar15 * 4,
           *(undefined4 *)((param_7 - 4) + uVar4 * 4) = *(undefined4 *)(param_6 + lVar5),
           *(int *)(param_10 + (long)*(int *)(param_9 + lVar5) * 4) ==
           *(int *)(param_10 + (long)*(int *)(param_9 + -4 + uVar4 * 4) * 4))) {
          *(int *)(param_6 + (long)iVar15 * 4) = (int)uVar4 + -1;
        }
        bVar1 = 1 < (long)uVar4;
        uVar4 = uVar4 - 1;
      } while (bVar1);
    }
    if (0 < (int)param_1) {
      uVar4 = 0;
      do {
        if (0 < *(int *)(param_3 + uVar4 * 4)) {
          puVar2 = (uint *)(param_6 + uVar4 * 4);
          uVar11 = *puVar2;
          if (uVar11 != 0xffffffff) {
            uVar10 = 0xffffffff;
            uVar12 = 0xffffffff;
            iVar15 = -1;
            uVar17 = 0xffffffff;
            do {
              uVar13 = uVar11;
              uVar18 = -(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2;
              iVar3 = *(int *)(param_4 + uVar18);
              uVar11 = *(uint *)(param_7 + uVar18);
              if (iVar15 <= iVar3) {
                uVar12 = uVar17;
                uVar10 = uVar13;
                iVar15 = iVar3;
              }
              uVar17 = uVar13;
            } while (uVar11 != 0xffffffff);
            uVar11 = *(uint *)(param_7 + (long)(int)uVar10 * 4);
            if (uVar11 != 0xffffffff) {
              if (uVar12 != 0xffffffff) {
                puVar2 = (uint *)(param_7 + (long)(int)uVar12 * 4);
              }
              *puVar2 = uVar11;
              *(undefined4 *)(param_7 + (long)(int)uVar10 * 4) = 0xffffffff;
              *(uint *)(param_7 + (long)(int)uVar13 * 4) = uVar10;
            }
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar19);
      if (0 < (int)param_1) {
        memset(param_5,0xff,uVar19 << 2);
        uVar4 = 0;
        iVar15 = 0;
        if (param_10 == 0) {
          do {
            if ((*(int *)(param_2 + uVar4 * 4) == -1) && (0 < *(int *)(param_3 + uVar4 * 4))) {
              uVar11 = 0;
              iVar14 = (int)uVar4;
              *param_8 = iVar14;
              iVar3 = *(int *)(param_6 + (long)iVar14 * 4);
              lVar5 = (long)iVar14;
              iVar14 = iVar3;
              if (iVar3 == -1) goto LAB_018bdea4;
              do {
                do {
                  iVar3 = *(int *)(param_7 + (long)iVar3 * 4);
                  uVar11 = uVar11 + 1;
                } while (iVar3 != -1);
                lVar16 = (long)(int)uVar11;
                do {
                  param_8[lVar16] = iVar14;
                  iVar14 = *(int *)(param_7 + (long)iVar14 * 4);
                  lVar16 = lVar16 + -1;
                } while (iVar14 != -1);
                *(undefined4 *)(param_6 + lVar5 * 4) = 0xffffffff;
                while( true ) {
                  if ((int)uVar11 < 0) goto LAB_018bde2c;
                  iVar3 = *(int *)(param_6 + (long)param_8[uVar11] * 4);
                  lVar5 = (long)param_8[uVar11];
                  iVar14 = iVar3;
                  if (iVar3 != -1) break;
LAB_018bdea4:
                  *(int *)((long)param_5 + lVar5 * 4) = iVar15;
                  iVar15 = iVar15 + 1;
                  uVar11 = uVar11 - 1;
                }
              } while( true );
            }
LAB_018bde2c:
            uVar4 = uVar4 + 1;
          } while (uVar4 != uVar19);
        }
        else {
          do {
            iVar3 = *(int *)(param_2 + uVar4 * 4);
            if (((iVar3 == -1) ||
                (*(int *)(param_10 + (long)*(int *)(param_9 + (long)iVar3 * 4) * 4) !=
                 *(int *)(param_10 + (long)*(int *)(param_9 + uVar4 * 4) * 4))) &&
               (0 < *(int *)(param_3 + uVar4 * 4))) {
              uVar11 = 0;
              iVar14 = (int)uVar4;
              *param_8 = iVar14;
              iVar3 = *(int *)(param_6 + (long)iVar14 * 4);
              lVar5 = (long)iVar14;
              iVar14 = iVar3;
              if (iVar3 == -1) goto LAB_018bde04;
              do {
                do {
                  iVar3 = *(int *)(param_7 + (long)iVar3 * 4);
                  uVar11 = uVar11 + 1;
                } while (iVar3 != -1);
                lVar16 = (long)(int)uVar11;
                do {
                  param_8[lVar16] = iVar14;
                  iVar14 = *(int *)(param_7 + (long)iVar14 * 4);
                  lVar16 = lVar16 + -1;
                } while (iVar14 != -1);
                *(undefined4 *)(param_6 + lVar5 * 4) = 0xffffffff;
                while( true ) {
                  if ((int)uVar11 < 0) goto LAB_018bdd74;
                  iVar3 = *(int *)(param_6 + (long)param_8[uVar11] * 4);
                  lVar5 = (long)param_8[uVar11];
                  iVar14 = iVar3;
                  if (iVar3 != -1) break;
LAB_018bde04:
                  *(int *)((long)param_5 + lVar5 * 4) = iVar15;
                  iVar15 = iVar15 + 1;
                  uVar11 = uVar11 - 1;
                }
              } while( true );
            }
LAB_018bdd74:
            uVar4 = uVar4 + 1;
          } while (uVar4 != uVar19);
        }
      }
    }
  }
  return;
}


// ==== 018bdee4  FUN_018bdee4  size=7236

/* WARNING: Removing unreachable block (ram,0x018beed4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_018bdee4(uint param_1,uint *param_2,long param_3,undefined4 *param_4,int param_5,
                   ulong param_6,int *param_7,undefined4 *param_8,undefined4 *param_9,
                   undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,int *param_13,
                   double *param_14,undefined8 *param_15,uint *param_16,int *param_17)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  void *pvVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  ulong uVar25;
  int *piVar26;
  uint *puVar27;
  ulong uVar28;
  ulong uVar29;
  uint *puVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  undefined8 *puVar37;
  int iVar38;
  int iVar39;
  long lVar40;
  int *piVar41;
  int iVar42;
  uint uVar43;
  undefined4 *puVar44;
  long lVar45;
  long lVar46;
  int iVar47;
  undefined4 *puVar48;
  undefined4 *puVar49;
  int iVar50;
  long lVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  uint uVar55;
  uint uVar56;
  ulong uVar57;
  ulong uVar58;
  byte bVar60;
  double dVar59;
  int iVar61;
  double dVar62;
  double dVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  double dVar66;
  double dVar67;
  undefined8 uVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  ulong local_168;
  int local_130;
  int local_12c;
  long local_120;
  int local_e8;
  int local_e4;
  int local_6c;
  uint local_64;
  
  param_6 = param_6 & 0xffffffff;
  uVar18 = (ulong)param_1;
  if (param_16 == (uint *)0x0) {
    if (0 < (int)param_1) {
      uVar57 = (ulong)param_1;
      if (param_1 < 8) {
        uVar34 = 0;
      }
      else {
        uVar34 = uVar57 & 0xfffffff8;
        piVar26 = param_17 + 4;
        uVar28 = uVar34;
        uVar68 = _DAT_00414930;
        uVar64 = _UNK_00414938;
        do {
          iVar61 = (int)((ulong)uVar68 >> 0x20);
          iVar11 = (int)((ulong)uVar64 >> 0x20);
          *(undefined8 *)(piVar26 + -2) = uVar64;
          *(undefined8 *)(piVar26 + -4) = uVar68;
          *(ulong *)(piVar26 + 2) = CONCAT44(iVar11 + 4,(int)uVar64 + 4);
          *(ulong *)piVar26 = CONCAT44(iVar61 + 4,(int)uVar68 + 4);
          uVar68 = CONCAT44(iVar61 + 8,(int)uVar68 + 8);
          uVar64 = CONCAT44(iVar11 + 8,(int)uVar64 + 8);
          uVar28 = uVar28 - 8;
          piVar26 = piVar26 + 8;
        } while (uVar28 != 0);
        if (uVar34 == uVar57) goto LAB_018be0b4;
      }
      do {
        param_17[uVar34] = (int)uVar34;
        uVar34 = uVar34 + 1;
      } while (uVar57 != uVar34);
    }
LAB_018be0b4:
    local_168 = 0;
    if (param_14 != (double *)0x0) goto LAB_018be048;
LAB_018be0bc:
    dVar59 = 10.0;
    bVar9 = true;
LAB_018be0c8:
    uVar12 = (uint)(SQRT((double)(int)param_1) * dVar59);
  }
  else {
    if ((int)param_1 < 1) {
      local_168 = (ulong)*param_16;
    }
    else {
      uVar57 = (ulong)param_1;
      memset(param_7,0,uVar57 << 2);
      local_168 = (ulong)(int)*param_16;
      param_7[local_168] = param_7[local_168] + 1;
      if (param_1 != 1) {
        lVar24 = uVar57 - 1;
        puVar30 = param_16;
        do {
          puVar30 = puVar30 + 1;
          uVar13 = *puVar30;
          uVar12 = (uint)local_168;
          if ((int)(uint)local_168 <= (int)uVar13) {
            uVar12 = uVar13;
          }
          local_168 = (ulong)uVar12;
          lVar24 = lVar24 + -1;
          param_7[(int)uVar13] = param_7[(int)uVar13] + 1;
        } while (lVar24 != 0);
      }
      if (1 < (int)param_1) {
        iVar61 = *param_7;
        lVar24 = uVar57 - 1;
        piVar26 = param_7 + 1;
        do {
          lVar24 = lVar24 + -1;
          iVar61 = *piVar26 + iVar61;
          *piVar26 = iVar61;
          piVar26 = piVar26 + 1;
        } while (lVar24 != 0);
      }
      if (0 < (int)param_1) {
        do {
          uVar34 = uVar57 - 1;
          iVar61 = param_7[(int)param_16[uVar57 - 1]];
          param_7[(int)param_16[uVar57 - 1]] = (int)((long)iVar61 + -1);
          param_17[(long)iVar61 + -1] = (int)uVar34;
          bVar9 = 0 < (long)uVar57;
          uVar57 = uVar34;
        } while (uVar34 != 0 && bVar9);
      }
    }
    if (param_14 == (double *)0x0) goto LAB_018be0bc;
LAB_018be048:
    dVar59 = *param_14;
    bVar9 = param_14[1] != 0.0;
    if (0.0 <= dVar59) goto LAB_018be0c8;
    uVar12 = param_1 - 2;
  }
  if ((int)uVar12 < 0x11) {
    uVar12 = 0x10;
  }
  uVar13 = param_1;
  if ((int)uVar12 <= (int)param_1) {
    uVar13 = uVar12;
  }
  puVar30 = param_10 + (int)param_1;
  puVar14 = param_11;
  puVar16 = param_4;
  puVar19 = param_12;
  uVar57 = uVar18;
  puVar44 = param_9;
  puVar48 = param_10;
  puVar49 = param_8;
  piVar26 = param_7;
  piVar41 = param_13;
  if ((int)param_1 < 1) {
    *puVar30 = 0xffffffff;
    local_e8 = 0;
    iVar11 = 0;
    iVar61 = 0;
    local_12c = 0x7fffffff;
  }
  else {
    do {
      *puVar44 = 0xffffffff;
      *puVar48 = 0xffffffff;
      *puVar49 = 0xffffffff;
      *piVar26 = 1;
      *piVar41 = 1;
      *puVar14 = 0;
      uVar57 = uVar57 - 1;
      *puVar19 = *puVar16;
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
      puVar44 = puVar44 + 1;
      puVar48 = puVar48 + 1;
      puVar49 = puVar49 + 1;
      piVar26 = piVar26 + 1;
      piVar41 = piVar41 + 1;
    } while (uVar57 != 0);
    *puVar30 = 0xffffffff;
    local_12c = 0x7fffffff - param_1;
    if (0 < (int)param_1) {
      if (param_1 < 4) {
        uVar34 = 0;
LAB_018bf6d8:
        lVar24 = uVar18 - uVar34;
        piVar26 = param_13 + uVar34;
        do {
          if (*piVar26 != 0) {
            *piVar26 = 1;
          }
          lVar24 = lVar24 + -1;
          piVar26 = piVar26 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar34 = uVar18 & 0xfffffffc;
        piVar26 = param_13 + 2;
        uVar57 = uVar34;
        do {
          uVar68 = *(undefined8 *)(piVar26 + -2);
          if ((bool)(~((int)uVar68 == 0) & 1)) {
            piVar26[-2] = 1;
          }
          if ((bool)(~((int)((ulong)uVar68 >> 0x20) == 0) & 1)) {
            piVar26[-1] = 1;
          }
          bVar60 = ~((int)((ulong)*(undefined8 *)piVar26 >> 0x20) == 0);
          if ((bool)(~((int)*(undefined8 *)piVar26 == 0) & 1)) {
            *piVar26 = 1;
            if ((bool)(bVar60 & 1)) {
LAB_018be244:
              piVar26[1] = 1;
            }
          }
          else if (bVar60 != 0) goto LAB_018be244;
          uVar57 = uVar57 - 4;
          piVar26 = piVar26 + 4;
        } while (uVar57 != 0);
        if (uVar34 != uVar18) goto LAB_018bf6d8;
      }
      if (0 < (int)param_1) {
        iVar61 = 0;
        iVar11 = 0;
        local_e8 = 0;
        uVar57 = uVar18;
        piVar26 = param_17;
        do {
          iVar31 = *piVar26;
          iVar23 = param_12[iVar31];
          if ((int)uVar13 < iVar23 || iVar23 == 0) {
            if ((int)uVar13 < iVar23) {
              iVar11 = iVar11 + 1;
            }
            else {
              iVar61 = iVar61 + 1;
            }
            local_e8 = local_e8 + 1;
            param_2[iVar31] = -param_1 - 2;
            param_7[iVar31] = 0;
            param_11[iVar31] = 0xffffffff;
          }
          uVar57 = uVar57 - 1;
          piVar26 = piVar26 + 1;
        } while (uVar57 != 0);
        goto LAB_018be2cc;
      }
    }
    local_e8 = 0;
    iVar11 = 0;
    iVar61 = 0;
  }
LAB_018be2cc:
  local_120 = (long)(int)param_1;
  if (local_e8 < (int)param_1) {
    lVar24 = param_3 + 0x10;
    uVar57 = 0;
    iVar23 = 0;
    uVar13 = 0;
    uVar12 = 0;
    lVar40 = param_3 + 4;
    dVar59 = 0.0;
    dVar62 = 0.0;
    dVar63 = 0.0;
    dVar66 = 1.0;
    dVar67 = 0.0;
    iVar31 = 2;
    local_130 = 0;
    uVar34 = uVar18 & 0xfffffffc;
    iVar52 = -1;
    local_64 = 0;
    local_6c = 0;
    do {
      uVar55 = (uint)param_6;
      if (iVar23 == 0) {
        if (param_16 == (uint *)0x0) {
          do {
            do {
            } while ((int)param_1 <= (int)uVar13);
            iVar23 = 0;
            puVar27 = (uint *)(param_17 + (int)uVar13);
            lVar35 = local_120 - (int)uVar13;
            uVar12 = param_1;
            do {
              uVar13 = *puVar27;
              uVar28 = -(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2;
              if (-1 < *(int *)((long)param_2 + uVar28)) {
                uVar21 = *(uint *)((long)param_12 + uVar28);
                iVar2 = param_10[(int)uVar21];
                if (iVar2 != -1) {
                  param_9[iVar2] = uVar13;
                }
                iVar23 = iVar23 + 1;
                param_8[(int)uVar13] = iVar2;
                param_10[(int)uVar21] = uVar13;
                if ((int)uVar21 <= (int)uVar12) {
                  uVar12 = uVar21;
                }
                param_9[(int)uVar13] = 0xffffffff;
              }
              lVar35 = lVar35 + -1;
              puVar27 = puVar27 + 1;
            } while (lVar35 != 0);
            uVar13 = param_1;
          } while (iVar23 == 0);
          local_64 = 0;
        }
        else {
          do {
            do {
              uVar28 = (ulong)param_17[(int)uVar13];
              local_64 = param_16[uVar28];
            } while ((int)param_1 <= (int)uVar13);
            iVar23 = 0;
            lVar35 = (local_120 + -1) - (long)(int)uVar13;
            piVar26 = param_17 + (long)(int)uVar13 + 1;
            uVar12 = param_1;
            do {
              uVar29 = -(uVar28 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar28 & 0xffffffff) << 2;
              if (-1 < *(int *)((long)param_2 + uVar29)) {
                uVar21 = *(uint *)((long)param_12 + uVar29);
                iVar2 = param_10[(int)uVar21];
                iVar20 = (int)uVar28;
                if (iVar2 != -1) {
                  param_9[iVar2] = iVar20;
                }
                iVar23 = iVar23 + 1;
                param_8[iVar20] = iVar2;
                param_10[(int)uVar21] = iVar20;
                if ((int)uVar21 <= (int)uVar12) {
                  uVar12 = uVar21;
                }
                param_9[iVar20] = 0xffffffff;
              }
              uVar21 = param_1;
              if (lVar35 == 0) break;
              uVar28 = (ulong)*piVar26;
              uVar13 = uVar13 + 1;
              lVar35 = lVar35 + -1;
              piVar26 = piVar26 + 1;
              uVar21 = uVar13;
            } while (param_16[uVar28] == local_64);
            uVar13 = uVar21;
          } while (iVar23 == 0);
        }
      }
      if ((int)uVar12 < (int)param_1) {
        piVar26 = param_10 + (int)uVar12;
        lVar35 = local_120 - (int)uVar12;
        do {
          iVar52 = *piVar26;
          if (iVar52 != -1) goto LAB_018be3c8;
          uVar12 = uVar12 + 1;
          lVar35 = lVar35 + -1;
          piVar26 = piVar26 + 1;
        } while (lVar35 != 0);
        iVar52 = -1;
        uVar12 = param_1;
      }
LAB_018be3c8:
      iVar2 = param_8[iVar52];
      if (iVar2 != -1) {
        param_9[iVar2] = 0xffffffff;
      }
      param_10[(int)uVar12] = iVar2;
      local_e4 = param_7[iVar52];
      iVar2 = param_11[iVar52];
      iVar23 = iVar23 + -1;
      param_7[iVar52] = -local_e4;
      if (iVar2 == 0) {
        iVar39 = param_4[iVar52];
        uVar21 = param_2[iVar52];
        uVar28 = (ulong)uVar21;
        iVar20 = uVar21 - 1;
        if (iVar39 < 1) {
          iVar50 = 0;
        }
        else {
          lVar35 = (long)(int)uVar21;
          iVar50 = 0;
          lVar51 = lVar35;
          if (param_16 == (uint *)0x0) {
            do {
              iVar32 = *(int *)(param_3 + lVar35 * 4);
              iVar42 = param_7[iVar32];
              if (0 < iVar42) {
                iVar20 = iVar20 + 1;
                param_7[iVar32] = -iVar42;
                *(int *)(param_3 + (long)iVar20 * 4) = iVar32;
                iVar39 = param_8[iVar32];
                iVar47 = param_9[iVar32];
                if (iVar39 != -1) {
                  param_9[iVar39] = iVar47;
                }
                puVar14 = param_8;
                if (iVar47 == -1) {
                  iVar47 = param_12[iVar32];
                  puVar14 = param_10;
                }
                puVar14[iVar47] = iVar39;
                iVar50 = iVar42 + iVar50;
                iVar23 = iVar23 + -1;
                iVar39 = param_4[iVar52];
              }
              lVar35 = lVar35 + 1;
            } while (lVar35 < (int)(iVar39 + uVar21));
          }
          else {
            do {
              iVar39 = *(int *)(param_3 + lVar51 * 4);
              iVar32 = param_7[iVar39];
              if (0 < iVar32) {
                iVar20 = iVar20 + 1;
                param_7[iVar39] = -iVar32;
                *(int *)(param_3 + (long)iVar20 * 4) = iVar39;
                iVar50 = iVar32 + iVar50;
                if (param_16[iVar39] == local_64) {
                  iVar32 = param_8[iVar39];
                  iVar42 = param_9[iVar39];
                  if (iVar32 != -1) {
                    param_9[iVar32] = iVar42;
                  }
                  puVar14 = param_8;
                  if (iVar42 == -1) {
                    iVar42 = param_12[iVar39];
                    puVar14 = param_10;
                  }
                  iVar23 = iVar23 + -1;
                  puVar14[iVar42] = iVar32;
                }
              }
              lVar51 = lVar51 + 1;
            } while (lVar51 < (int)param_4[iVar52] + lVar35);
          }
        }
      }
      else {
        uVar28 = param_6;
        if (iVar2 < 0) {
          iVar50 = 0;
        }
        else {
          iVar50 = 0;
          iVar20 = 1;
          iVar39 = param_4[iVar52];
          uVar21 = param_2[iVar52];
          do {
            iVar32 = iVar52;
            uVar55 = uVar21;
            iVar42 = iVar39 - iVar2;
            if (iVar20 <= iVar2) {
              iVar32 = *(int *)(param_3 + (long)(int)uVar21 * 4);
              uVar21 = uVar21 + 1;
              uVar55 = param_2[iVar32];
              iVar42 = param_4[iVar32];
            }
            if (0 < iVar42) {
              iVar47 = 1;
              uVar29 = uVar28;
              do {
                iVar54 = (int)param_6;
                uVar28 = uVar29 & 0xffffffff;
                iVar5 = *(int *)(param_3 + (long)(int)uVar55 * 4);
                uVar55 = uVar55 + 1;
                iVar33 = param_7[iVar5];
                if (0 < iVar33) {
                  if (param_5 <= iVar54) {
                    param_2[iVar52] = uVar21;
                    iVar53 = param_4[iVar52];
                    param_4[iVar52] = iVar53 - iVar20;
                    if (iVar53 - iVar20 == 0) {
                      param_2[iVar52] = 0xffffffff;
                    }
                    param_2[iVar32] = uVar55;
                    param_4[iVar32] = iVar42 - iVar47;
                    if (iVar42 - iVar47 == 0) {
                      param_2[iVar32] = 0xffffffff;
                    }
                    if (0 < (int)param_1) {
                      iVar53 = -2;
                      uVar28 = uVar18;
                      puVar27 = param_2;
                      do {
                        if (-1 < (int)*puVar27) {
                          lVar35 = (ulong)*puVar27 * 4;
                          *puVar27 = *(uint *)(param_3 + lVar35);
                          *(int *)(param_3 + lVar35) = iVar53;
                        }
                        iVar53 = iVar53 + -1;
                        uVar28 = uVar28 - 1;
                        puVar27 = puVar27 + 1;
                      } while (uVar28 != 0);
                    }
                    iVar53 = (int)uVar29;
                    if (iVar53 < 1) {
                      uVar28 = 0;
                    }
                    else {
                      uVar29 = 0;
                      uVar28 = 0;
                      do {
                        iVar38 = (int)uVar29;
                        uVar29 = (long)iVar38 + 1;
                        uVar55 = -*(int *)(param_3 + (long)iVar38 * 4) - 2;
                        if (-1 < (int)uVar55) {
                          uVar21 = (uint)uVar28;
                          *(uint *)(param_3 + (long)(int)uVar21 * 4) = param_2[uVar55];
                          param_2[uVar55] = uVar21;
                          iVar38 = param_4[uVar55];
                          uVar28 = (ulong)(uVar21 + 1);
                          uVar36 = (ulong)(iVar38 - 2U);
                          if (1 < iVar38) {
                            uVar28 = (ulong)(int)(uVar21 + 1);
                            if ((iVar38 - 2U < 7) ||
                               ((param_3 + uVar28 * 4 < lVar40 + (uVar29 + uVar36) * 4 &&
                                (param_3 + uVar29 * 4 < lVar40 + (uVar28 + uVar36) * 4)))) {
                              uVar25 = 0;
                              uVar58 = uVar29;
LAB_018be778:
                              iVar38 = ~(uint)uVar25 + iVar38;
                              do {
                                lVar35 = uVar58 * 4;
                                uVar58 = uVar58 + 1;
                                iVar38 = iVar38 + -1;
                                *(undefined4 *)(param_3 + uVar28 * 4) =
                                     *(undefined4 *)(param_3 + lVar35);
                                uVar28 = uVar28 + 1;
                              } while (iVar38 != 0);
                            }
                            else {
                              uVar25 = uVar36 + 1 & 0x1fffffff8;
                              uVar58 = uVar25 + uVar29;
                              puVar17 = (undefined8 *)(lVar24 + uVar28 * 4);
                              uVar28 = uVar25 + uVar28;
                              puVar37 = (undefined8 *)(lVar24 + uVar29 * 4);
                              uVar29 = uVar25;
                              do {
                                puVar7 = puVar37 + -1;
                                uVar68 = puVar37[-2];
                                uVar65 = puVar37[1];
                                uVar64 = *puVar37;
                                uVar29 = uVar29 - 8;
                                puVar37 = puVar37 + 4;
                                puVar17[-1] = *puVar7;
                                puVar17[-2] = uVar68;
                                puVar17[1] = uVar65;
                                *puVar17 = uVar64;
                                puVar17 = puVar17 + 4;
                              } while (uVar29 != 0);
                              if (uVar36 + 1 != uVar25) goto LAB_018be778;
                            }
                            uVar29 = uVar58 & 0xffffffff;
                          }
                        }
                      } while ((int)uVar29 < iVar53);
                    }
                    uVar29 = uVar28 & 0xffffffff;
                    if (iVar53 < iVar54) {
                      lVar35 = (long)iVar53;
                      lVar51 = (long)iVar54;
                      uVar58 = lVar51 - lVar35;
                      uVar36 = (ulong)(int)uVar28;
                      if ((7 < uVar58) &&
                         (((ulong)(param_3 + lVar51 * 4) <= param_3 + uVar36 * 4 ||
                          (param_3 + ((lVar51 + uVar36) - lVar35) * 4 <=
                           (ulong)(param_3 + lVar35 * 4))))) {
                        uVar25 = uVar58 & 0xfffffffffffffff8;
                        uVar29 = uVar25 + uVar36;
                        puVar37 = (undefined8 *)(lVar24 + lVar35 * 4);
                        lVar35 = uVar25 + lVar35;
                        puVar17 = (undefined8 *)(lVar24 + uVar36 * 4);
                        uVar36 = uVar25;
                        do {
                          puVar7 = puVar37 + -1;
                          uVar68 = puVar37[-2];
                          uVar65 = puVar37[1];
                          uVar64 = *puVar37;
                          puVar37 = puVar37 + 4;
                          uVar36 = uVar36 - 8;
                          puVar17[-1] = *puVar7;
                          puVar17[-2] = uVar68;
                          puVar17[1] = uVar65;
                          *puVar17 = uVar64;
                          puVar17 = puVar17 + 4;
                        } while (uVar36 != 0);
                        uVar36 = uVar29;
                        if (uVar58 == uVar25) goto LAB_018be660;
                      }
                      do {
                        lVar45 = lVar35 * 4;
                        uVar29 = uVar36 + 1;
                        lVar35 = lVar35 + 1;
                        *(undefined4 *)(param_3 + uVar36 * 4) = *(undefined4 *)(param_3 + lVar45);
                        uVar36 = uVar29;
                      } while (lVar51 != lVar35);
                    }
LAB_018be660:
                    uVar55 = param_2[iVar32];
                    iVar54 = (int)uVar29;
                    uVar21 = param_2[iVar52];
                    local_6c = local_6c + 1;
                  }
                  iVar50 = iVar33 + iVar50;
                  param_7[iVar5] = -iVar33;
                  *(int *)(param_3 + (long)iVar54 * 4) = iVar5;
                  param_6 = (ulong)(iVar54 + 1);
                  if ((param_16 == (uint *)0x0) || (param_16[iVar5] == local_64)) {
                    iVar33 = param_8[iVar5];
                    iVar54 = param_9[iVar5];
                    if (iVar33 != -1) {
                      param_9[iVar33] = iVar54;
                    }
                    puVar14 = param_8;
                    if (iVar54 == -1) {
                      iVar54 = param_12[iVar5];
                      puVar14 = param_10;
                    }
                    iVar23 = iVar23 + -1;
                    puVar14[iVar54] = iVar33;
                  }
                }
                bVar10 = iVar42 != iVar47;
                iVar47 = iVar47 + 1;
                uVar29 = uVar28;
              } while (bVar10);
            }
            uVar55 = (uint)param_6;
            if (iVar32 != iVar52) {
              uVar22 = -iVar52 - 2;
              if ((param_16 != (uint *)0x0) && (param_16[iVar32] != local_64)) {
                uVar22 = 0xffffffff;
              }
              param_2[iVar32] = uVar22;
              param_13[iVar32] = 0;
            }
            bVar10 = iVar20 != iVar2 + 1;
            iVar20 = iVar20 + 1;
          } while (bVar10);
        }
        iVar20 = uVar55 - 1;
        uVar28 = uVar28 & 0xffffffff;
      }
      param_12[iVar52] = iVar50;
      uVar21 = (uint)uVar28;
      param_2[iVar52] = uVar21;
      param_4[iVar52] = (iVar20 - uVar21) + 1;
      param_11[iVar52] = -2 - (local_e4 + iVar50);
      bVar1 = iVar31 < 2;
      bVar10 = local_12c <= iVar31;
      if (bVar1 || bVar10) {
        iVar31 = 2;
      }
      if ((bVar1 || bVar10) && 0 < (int)param_1) {
        uVar29 = uVar34;
        piVar26 = param_13 + 2;
        if (param_1 < 4) {
          uVar29 = 0;
LAB_018befe8:
          lVar35 = uVar18 - uVar29;
          piVar26 = param_13 + uVar29;
          do {
            if (*piVar26 != 0) {
              *piVar26 = 1;
            }
            lVar35 = lVar35 + -1;
            piVar26 = piVar26 + 1;
          } while (lVar35 != 0);
        }
        else {
          do {
            uVar68 = *(undefined8 *)(piVar26 + -2);
            if ((bool)(~((int)uVar68 == 0) & 1)) {
              piVar26[-2] = 1;
            }
            if ((bool)(~((int)((ulong)uVar68 >> 0x20) == 0) & 1)) {
              piVar26[-1] = 1;
            }
            bVar60 = ~((int)((ulong)*(undefined8 *)piVar26 >> 0x20) == 0);
            if ((bool)(~((int)*(undefined8 *)piVar26 == 0) & 1)) {
              *piVar26 = 1;
              if ((bool)(bVar60 & 1)) {
LAB_018bebc4:
                piVar26[1] = 1;
              }
            }
            else if (bVar60 != 0) goto LAB_018bebc4;
            uVar29 = uVar29 - 4;
            piVar26 = piVar26 + 4;
          } while (uVar29 != 0);
          uVar29 = uVar34;
          if (uVar34 != uVar18) goto LAB_018befe8;
        }
        iVar31 = 2;
      }
      local_e8 = local_e4 + local_e8;
      if ((int)uVar21 <= iVar20) {
        lVar35 = (long)(int)uVar21;
        do {
          iVar39 = *(int *)(param_3 + lVar35 * 4);
          iVar32 = param_11[iVar39];
          if (0 < iVar32) {
            iVar42 = param_7[iVar39];
            lVar51 = (long)(int)param_2[iVar39];
            do {
              iVar5 = *(int *)(param_3 + lVar51 * 4);
              iVar47 = param_13[iVar5];
              if (iVar47 < iVar31) {
                if (iVar47 != 0) {
                  iVar47 = iVar42 + iVar31 + param_12[iVar5];
                }
              }
              else {
                iVar47 = iVar47 + iVar42;
              }
              param_13[iVar5] = iVar47;
              lVar51 = lVar51 + 1;
            } while (lVar51 < (long)(int)param_2[iVar39] + (long)iVar32);
          }
          lVar35 = lVar35 + 1;
        } while (iVar20 + 1 != (int)lVar35);
        if ((int)uVar21 <= iVar20) {
          lVar35 = (long)(int)uVar21;
          uVar22 = -iVar52 - 2;
          lVar51 = lVar35;
          if (lVar35 <= iVar20) {
            lVar51 = (long)iVar20;
          }
LAB_018becfc:
          do {
            uVar3 = *(uint *)(param_3 + lVar35 * 4);
            uVar29 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
            uVar4 = *(uint *)((long)param_2 + uVar29);
            iVar32 = *(int *)((long)param_11 + uVar29);
            lVar45 = (long)(int)uVar4;
            iVar39 = iVar32 + uVar4;
            if (bVar9) {
              if (iVar32 < 1) {
LAB_018bee4c:
                uVar56 = 0;
                iVar42 = 0;
                uVar29 = (ulong)uVar4;
              }
              else {
                iVar42 = 0;
                uVar56 = 0;
                uVar29 = (ulong)uVar4;
                lVar46 = lVar45;
                if (param_16 == (uint *)0x0) {
                  do {
                    iVar47 = *(int *)(param_3 + lVar46 * 4);
                    if (param_13[iVar47] != 0) {
                      iVar5 = param_13[iVar47] - iVar31;
                      if (iVar5 < 1) {
                        param_2[iVar47] = uVar22;
                        param_13[iVar47] = 0;
                      }
                      else {
                        iVar42 = iVar5 + iVar42;
                        *(int *)(param_3 + (long)(int)uVar29 * 4) = iVar47;
                        uVar56 = iVar47 + uVar56;
                        uVar29 = (ulong)((int)uVar29 + 1);
                      }
                    }
                    lVar46 = lVar46 + 1;
                  } while (lVar46 < iVar39);
                }
                else {
                  do {
                    iVar47 = *(int *)(param_3 + lVar46 * 4);
                    if (param_13[iVar47] != 0) {
                      iVar5 = param_13[iVar47] - iVar31;
                      if (iVar5 < 1) {
                        uVar43 = uVar22;
                        if (param_16[iVar47] != local_64) {
                          uVar43 = 0xffffffff;
                        }
                        param_2[iVar47] = uVar43;
                        param_13[iVar47] = 0;
                      }
                      else {
                        iVar42 = iVar5 + iVar42;
                        *(int *)(param_3 + (long)(int)uVar29 * 4) = iVar47;
                        uVar56 = iVar47 + uVar56;
                        uVar29 = (ulong)((int)uVar29 + 1);
                      }
                    }
                    lVar46 = lVar46 + 1;
                  } while (lVar46 < iVar39);
                }
              }
            }
            else {
              if (iVar32 < 1) goto LAB_018bee4c;
              iVar42 = 0;
              uVar56 = 0;
              uVar29 = (ulong)uVar4;
              lVar46 = lVar45;
              do {
                iVar5 = *(int *)(param_3 + lVar46 * 4);
                iVar47 = param_13[iVar5];
                if (iVar47 != 0) {
                  *(int *)(param_3 + (long)(int)uVar29 * 4) = iVar5;
                  iVar42 = (iVar42 - iVar31) + iVar47;
                  uVar56 = iVar5 + uVar56;
                  uVar29 = (ulong)((int)uVar29 + 1);
                }
                lVar46 = lVar46 + 1;
              } while (lVar46 < iVar39);
            }
            iVar47 = (1 - uVar4) + (int)uVar29;
            param_11[(int)uVar3] = iVar47;
            iVar5 = param_4[(int)uVar3];
            uVar36 = uVar29;
            if (iVar32 < iVar5) {
              lVar46 = (long)iVar39;
              do {
                iVar39 = *(int *)(param_3 + lVar46 * 4);
                if (0 < param_7[iVar39]) {
                  iVar42 = param_7[iVar39] + iVar42;
                  *(int *)(param_3 + (long)(int)uVar36 * 4) = iVar39;
                  uVar36 = (ulong)((int)uVar36 + 1);
                  uVar56 = iVar39 + uVar56;
                }
                iVar39 = (int)uVar36;
                lVar46 = lVar46 + 1;
              } while (lVar46 < (int)(iVar5 + uVar4));
              iVar47 = param_11[(int)uVar3];
              if ((int)uVar29 == iVar39) goto LAB_018beee4;
            }
            else {
LAB_018beee4:
              iVar39 = (int)uVar36;
              if ((iVar47 == 1) && ((param_16 == (uint *)0x0 || (param_16[(int)uVar3] == local_64)))
                 ) {
                param_2[(int)uVar3] = uVar22;
                iVar39 = param_7[(int)uVar3];
                param_7[(int)uVar3] = 0;
                param_11[(int)uVar3] = 0xffffffff;
                iVar50 = iVar39 + iVar50;
                local_e4 = local_e4 - iVar39;
                local_e8 = local_e8 - iVar39;
                bVar10 = lVar35 == lVar51;
                lVar35 = lVar35 + 1;
                if (bVar10) break;
                goto LAB_018becfc;
              }
            }
            uVar29 = -(uVar29 >> 0x1f) & 0xfffffffc00000000 | uVar29 << 2;
            iVar32 = param_12[(int)uVar3];
            if (iVar42 <= (int)param_12[(int)uVar3]) {
              iVar32 = iVar42;
            }
            param_12[(int)uVar3] = iVar32;
            uVar43 = 0;
            if (param_1 != 0) {
              uVar43 = uVar56 / param_1;
            }
            *(undefined4 *)(param_3 + (long)iVar39 * 4) = *(undefined4 *)(param_3 + uVar29);
            *(undefined4 *)(param_3 + uVar29) = *(undefined4 *)(param_3 + lVar45 * 4);
            *(int *)(param_3 + lVar45 * 4) = iVar52;
            param_4[(int)uVar3] = (1 - uVar4) + iVar39;
            uVar56 = uVar56 - uVar43 * param_1;
            uVar4 = param_10[uVar56];
            if ((int)uVar4 < 0) {
              param_8[(int)uVar3] = -2 - uVar4;
              param_10[uVar56] = -2 - uVar3;
            }
            else {
              param_8[(int)uVar3] = param_9[uVar4];
              param_9[uVar4] = uVar3;
            }
            param_9[(int)uVar3] = uVar56;
            bVar10 = lVar35 != lVar51;
            lVar35 = lVar35 + 1;
          } while (bVar10);
        }
      }
      param_12[iVar52] = iVar50;
      if (local_130 <= iVar50) {
        local_130 = iVar50;
      }
      iVar31 = local_130 + iVar31;
      bVar1 = iVar31 < 2;
      bVar10 = local_12c <= iVar31;
      if (bVar1 || bVar10) {
        iVar31 = 2;
      }
      if ((bVar1 || bVar10) && 0 < (int)param_1) {
        uVar29 = uVar34;
        piVar26 = param_13 + 2;
        if (param_1 < 4) {
          uVar29 = 0;
LAB_018bf338:
          lVar35 = uVar18 - uVar29;
          piVar26 = param_13 + uVar29;
          do {
            if (*piVar26 != 0) {
              *piVar26 = 1;
            }
            lVar35 = lVar35 + -1;
            piVar26 = piVar26 + 1;
          } while (lVar35 != 0);
        }
        else {
          do {
            uVar68 = *(undefined8 *)(piVar26 + -2);
            if ((bool)(~((int)uVar68 == 0) & 1)) {
              piVar26[-2] = 1;
            }
            if ((bool)(~((int)((ulong)uVar68 >> 0x20) == 0) & 1)) {
              piVar26[-1] = 1;
            }
            bVar60 = ~((int)((ulong)*(undefined8 *)piVar26 >> 0x20) == 0);
            if ((bool)(~((int)*(undefined8 *)piVar26 == 0) & 1)) {
              *piVar26 = 1;
              if ((bool)(bVar60 & 1)) {
LAB_018bf08c:
                piVar26[1] = 1;
              }
            }
            else if (bVar60 != 0) goto LAB_018bf08c;
            uVar29 = uVar29 - 4;
            piVar26 = piVar26 + 4;
          } while (uVar29 != 0);
          uVar29 = uVar34;
          if (uVar34 != uVar18) goto LAB_018bf338;
        }
        iVar31 = 2;
      }
      uVar22 = uVar21;
      if ((int)uVar21 <= iVar20) {
        lVar51 = (long)(int)uVar21;
        lVar35 = lVar51;
        do {
          iVar39 = *(int *)(param_3 + lVar35 * 4);
          if (param_7[iVar39] < 0) {
            uVar3 = param_10[(uint)param_9[iVar39]];
            if (uVar3 != 0xffffffff) {
              if (uVar3 == 0xfffffffe || (int)(uVar3 + 2) < 0 != SCARRY4(uVar3,2)) {
                iVar32 = -2 - uVar3;
                param_10[(uint)param_9[iVar39]] = 0xffffffff;
              }
              else {
                iVar32 = param_9[uVar3];
                param_9[uVar3] = 0xffffffff;
                if (iVar32 == -1) goto LAB_018bf0d8;
              }
              do {
                iVar39 = param_8[iVar32];
                if (iVar39 == -1) break;
                iVar42 = param_4[iVar32];
                uVar3 = param_2[iVar32];
                lVar45 = (long)(int)uVar3;
                iVar47 = param_11[iVar32];
                iVar5 = iVar42 + -1;
                if ((int)uVar3 < (int)(iVar5 + uVar3)) {
                  do {
                    lVar46 = lVar45 * 4;
                    lVar45 = lVar45 + 1;
                    param_13[*(int *)(lVar40 + lVar46)] = iVar31;
                  } while (lVar45 < (int)(iVar5 + param_2[iVar32]));
                  iVar39 = param_8[iVar32];
                  if (iVar39 == -1) {
                    iVar31 = iVar31 + 1;
                    break;
                  }
                }
                iVar33 = iVar32;
                if (param_16 == (uint *)0x0) {
                  do {
                    if ((param_4[iVar39] == iVar42) && (param_11[iVar39] == iVar47)) {
                      uVar4 = param_2[iVar39];
                      uVar3 = uVar4;
                      if ((int)uVar4 <= (int)(iVar5 + uVar4)) {
                        uVar3 = iVar5 + uVar4;
                      }
                      lVar45 = (long)(int)uVar3 - (long)(int)uVar4;
                      piVar26 = (int *)(lVar40 + (long)(int)uVar4 * 4);
                      do {
                        if (lVar45 == 0) {
                          param_2[iVar39] = -iVar32 - 2U;
                          param_7[iVar32] = param_7[iVar32] + param_7[iVar39];
                          param_7[iVar39] = 0;
                          param_11[iVar39] = 0xffffffff;
                          iVar54 = param_8[iVar39];
                          param_8[iVar33] = iVar54;
                          goto joined_r0x018bf31c;
                        }
                        iVar54 = *piVar26;
                        lVar45 = lVar45 + -1;
                        piVar26 = piVar26 + 1;
                      } while (param_13[iVar54] == iVar31);
                    }
                    iVar54 = param_8[iVar39];
                    iVar33 = iVar39;
joined_r0x018bf31c:
                    iVar39 = iVar54;
                  } while (iVar39 != -1);
                }
                else {
                  do {
                    if (((param_4[iVar39] == iVar42) && (param_11[iVar39] == iVar47)) &&
                       (param_16[iVar32] == param_16[iVar39])) {
                      uVar4 = param_2[iVar39];
                      uVar3 = uVar4;
                      if ((int)uVar4 <= (int)(iVar5 + uVar4)) {
                        uVar3 = iVar5 + uVar4;
                      }
                      lVar45 = (long)(int)uVar3 - (long)(int)uVar4;
                      piVar26 = (int *)(lVar40 + (long)(int)uVar4 * 4);
                      do {
                        if (lVar45 == 0) {
                          param_2[iVar39] = -iVar32 - 2U;
                          param_7[iVar32] = param_7[iVar32] + param_7[iVar39];
                          param_7[iVar39] = 0;
                          param_11[iVar39] = 0xffffffff;
                          iVar54 = param_8[iVar39];
                          param_8[iVar33] = iVar54;
                          goto joined_r0x018bf270;
                        }
                        iVar54 = *piVar26;
                        lVar45 = lVar45 + -1;
                        piVar26 = piVar26 + 1;
                      } while (param_13[iVar54] == iVar31);
                    }
                    iVar54 = param_8[iVar39];
                    iVar33 = iVar39;
joined_r0x018bf270:
                    iVar39 = iVar54;
                  } while (iVar39 != -1);
                }
                iVar32 = param_8[iVar32];
                iVar31 = iVar31 + 1;
              } while (iVar32 != -1);
            }
          }
LAB_018bf0d8:
          lVar35 = lVar35 + 1;
        } while (iVar20 + 1 != (int)lVar35);
        if ((int)uVar21 <= iVar20) {
          iVar39 = param_1 - local_e8;
          lVar35 = (long)(int)uVar21;
          if ((long)(int)uVar21 <= (long)iVar20) {
            lVar35 = (long)iVar20;
          }
          if (param_16 == (uint *)0x0) {
            lVar35 = (lVar35 - lVar51) + 1;
            piVar26 = (int *)(param_3 + lVar51 * 4);
            do {
              iVar20 = *piVar26;
              iVar32 = param_7[iVar20];
              if (iVar32 < 0) {
                param_7[iVar20] = -iVar32;
                iVar42 = param_12[iVar20] + iVar50;
                if (iVar39 <= param_12[iVar20] + iVar50) {
                  iVar42 = iVar39;
                }
                uVar22 = iVar42 + iVar32;
                iVar32 = param_10[(int)uVar22];
                if (iVar32 != -1) {
                  param_9[iVar32] = iVar20;
                }
                param_8[iVar20] = iVar32;
                param_9[iVar20] = 0xffffffff;
                iVar23 = iVar23 + 1;
                param_10[(int)uVar22] = iVar20;
                param_12[iVar20] = uVar22;
                *(int *)(param_3 + (long)(int)uVar28 * 4) = iVar20;
                uVar28 = (ulong)((int)uVar28 + 1);
                if ((int)uVar22 <= (int)uVar12) {
                  uVar12 = uVar22;
                }
              }
              lVar35 = lVar35 + -1;
              piVar26 = piVar26 + 1;
              uVar22 = (uint)uVar28;
            } while (lVar35 != 0);
          }
          else {
            lVar35 = (lVar35 - lVar51) + 1;
            piVar26 = (int *)(param_3 + lVar51 * 4);
            do {
              iVar20 = *piVar26;
              iVar32 = param_7[iVar20];
              if (iVar32 < 0) {
                param_7[iVar20] = -iVar32;
                iVar42 = param_12[iVar20] + iVar50;
                if (iVar39 <= param_12[iVar20] + iVar50) {
                  iVar42 = iVar39;
                }
                uVar22 = iVar42 + iVar32;
                if (param_16[iVar20] == local_64) {
                  iVar32 = param_10[(int)uVar22];
                  if (iVar32 != -1) {
                    param_9[iVar32] = iVar20;
                  }
                  param_8[iVar20] = iVar32;
                  param_9[iVar20] = 0xffffffff;
                  iVar23 = iVar23 + 1;
                  param_10[(int)uVar22] = iVar20;
                }
                param_12[iVar20] = uVar22;
                *(int *)(param_3 + (long)(int)uVar28 * 4) = iVar20;
                uVar28 = (ulong)((int)uVar28 + 1);
                if ((int)uVar22 <= (int)uVar12) {
                  uVar12 = uVar22;
                }
              }
              lVar35 = lVar35 + -1;
              piVar26 = piVar26 + 1;
              uVar22 = (uint)uVar28;
            } while (lVar35 != 0);
          }
        }
      }
      param_7[iVar52] = local_e4;
      param_4[iVar52] = uVar22 - uVar21;
      if (uVar22 - uVar21 == 0) {
        param_2[iVar52] = 0xffffffff;
        param_13[iVar52] = 0;
      }
      if (iVar2 != 0) {
        uVar55 = uVar22;
      }
      param_6 = (ulong)uVar55;
      param_17[uVar57] = iVar52;
      if (param_15 != (undefined8 *)0x0) {
        dVar69 = (double)local_e4;
        dVar72 = (dVar69 + -1.0) * dVar69;
        dVar70 = (double)(iVar50 + iVar11);
        dVar71 = dVar69 * dVar70 + dVar72 * 0.5;
        dVar72 = (dVar72 * (dVar69 + dVar69 + -1.0)) / 6.0 +
                 dVar69 * dVar70 * dVar70 + (dVar69 + -1.0) * dVar70 * dVar69;
        dVar67 = dVar67 + dVar72;
        if (dVar66 <= dVar69 + dVar70) {
          dVar66 = dVar69 + dVar70;
        }
        dVar59 = dVar59 + dVar71;
        dVar62 = dVar62 + dVar71;
        dVar63 = dVar63 + (dVar71 + dVar72) * 0.5;
      }
      uVar57 = uVar57 + 1;
    } while (local_e8 < (int)param_1);
  }
  else {
    local_6c = 0;
    uVar57 = 0;
    dVar59 = 0.0;
    dVar62 = 0.0;
    dVar66 = 1.0;
    dVar67 = 0.0;
    dVar63 = 0.0;
  }
  if (param_15 != (undefined8 *)0x0) {
    dVar69 = (double)iVar11;
    param_15[8] = (double)local_6c;
    param_15[6] = dVar69;
    if (dVar66 <= dVar69) {
      dVar66 = dVar69;
    }
    dVar72 = (dVar69 + -1.0) * dVar69;
    dVar70 = dVar72 * 0.5;
    param_15[0xd] = dVar66;
    dVar66 = (dVar72 * (dVar69 + dVar69 + -1.0)) / 6.0;
    param_15[10] = dVar70 + dVar62;
    param_15[9] = dVar70 + dVar59;
    param_15[0xb] = (dVar70 + dVar66) * 0.5 + dVar63;
    param_15[0xc] = dVar66 + dVar67;
    *param_15 = 0;
  }
  iVar61 = iVar61 + iVar11;
  if (0 < (int)param_1) {
    if (param_1 < 8) {
      uVar28 = 0;
LAB_018bf6a0:
      lVar24 = uVar18 - uVar28;
      puVar27 = param_2 + uVar28;
      do {
        lVar24 = lVar24 + -1;
        *puVar27 = -*puVar27 - 2;
        puVar27 = puVar27 + 1;
      } while (lVar24 != 0);
    }
    else {
      uVar28 = uVar18 & 0xfffffff8;
      puVar27 = param_2 + 4;
      uVar34 = uVar28;
      do {
        uVar34 = uVar34 - 8;
        *(ulong *)(puVar27 + -2) =
             CONCAT44(-2 - (int)((ulong)*(undefined8 *)(puVar27 + -2) >> 0x20),
                      -2 - (int)*(undefined8 *)(puVar27 + -2));
        *(ulong *)(puVar27 + -4) =
             CONCAT44(-2 - (int)((ulong)*(undefined8 *)(puVar27 + -4) >> 0x20),
                      -2 - (int)*(undefined8 *)(puVar27 + -4));
        *(ulong *)(puVar27 + 2) =
             CONCAT44(-2 - (int)((ulong)*(undefined8 *)(puVar27 + 2) >> 0x20),
                      -2 - (int)*(undefined8 *)(puVar27 + 2));
        *(ulong *)puVar27 =
             CONCAT44(-2 - (int)((ulong)*(undefined8 *)puVar27 >> 0x20),
                      -2 - (int)*(undefined8 *)puVar27);
        puVar27 = puVar27 + 8;
      } while (uVar34 != 0);
      if (uVar28 != uVar18) goto LAB_018bf6a0;
    }
    if (0 < (int)param_1) {
      if (param_1 < 8) {
        uVar28 = 0;
LAB_018bf738:
        lVar24 = uVar18 - uVar28;
        piVar26 = param_11 + uVar28;
        do {
          lVar24 = lVar24 + -1;
          *piVar26 = -2 - *piVar26;
          piVar26 = piVar26 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar28 = uVar18 & 0xfffffff8;
        puVar37 = (undefined8 *)(param_11 + 4);
        uVar34 = uVar28;
        do {
          uVar34 = uVar34 - 8;
          puVar37[-1] = CONCAT44(-2 - (int)((ulong)puVar37[-1] >> 0x20),-2 - (int)puVar37[-1]);
          puVar37[-2] = CONCAT44(-2 - (int)((ulong)puVar37[-2] >> 0x20),-2 - (int)puVar37[-2]);
          puVar37[1] = CONCAT44(-2 - (int)((ulong)puVar37[1] >> 0x20),-2 - (int)puVar37[1]);
          *puVar37 = CONCAT44(-2 - (int)((ulong)*puVar37 >> 0x20),-2 - (int)*puVar37);
          puVar37 = puVar37 + 4;
        } while (uVar34 != 0);
        if (uVar28 != uVar18) goto LAB_018bf738;
      }
      uVar34 = (ulong)(param_1 - 1);
      if (0 < (int)param_1) {
        do {
          if (param_7[uVar34] < 1) {
            param_8[uVar34] = param_10[(int)param_2[uVar34]];
            param_10[(int)param_2[uVar34]] = (int)uVar34;
          }
          bVar9 = 0 < (long)uVar34;
          uVar34 = uVar34 - 1;
        } while (bVar9);
        uVar34 = (ulong)(param_1 - 1);
        if (0 < (int)param_1) {
          do {
            if ((0 < param_7[uVar34]) && (param_2[uVar34] != 0xffffffff)) {
              param_8[uVar34] = param_10[(int)param_2[uVar34]];
              param_10[(int)param_2[uVar34]] = (int)uVar34;
            }
            bVar9 = 0 < (long)uVar34;
            uVar34 = uVar34 - 1;
          } while (bVar9);
        }
      }
    }
  }
  if (iVar61 < 1 || param_16 == (uint *)0x0) {
    param_12 = param_9;
  }
  iVar11 = 0;
  if ((int)uVar57 != 0) {
    uVar57 = uVar57 & 0xffffffff;
    piVar26 = param_17;
    do {
      if (param_2[*piVar26] == 0xffffffff) {
        iVar11 = FUN_018bfb28((long)*piVar26,iVar11,uVar18,param_10,param_8,param_12,param_13);
      }
      uVar57 = uVar57 - 1;
      piVar26 = piVar26 + 1;
    } while (uVar57 != 0);
  }
  puVar8 = PTR_stdout_019a9688;
  uVar12 = fflush(*(FILE **)PTR_stdout_019a9688);
  pvVar15 = (void *)(ulong)uVar12;
  if (iVar61 < 1) {
    return pvVar15;
  }
  if (param_16 == (uint *)0x0) {
    pvVar15 = (void *)FUN_018bfb28(uVar18,iVar11,uVar18,param_10,param_8,param_12,param_13);
    return pvVar15;
  }
  iVar23 = (int)local_168;
  if (-1 < iVar23) {
    pvVar15 = memset(param_13,0,(local_168 & 0xffffffff) * 4 + 4);
  }
  uVar12 = *puVar30;
  while (uVar12 != 0xffffffff) {
    uVar13 = fflush(*(FILE **)puVar8);
    pvVar15 = (void *)(ulong)uVar13;
    uVar18 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
    iVar31 = *(int *)((long)param_16 + uVar18);
    param_13[iVar31] = param_13[iVar31] + 1;
    uVar12 = *(uint *)((long)param_8 + uVar18);
  }
  if (-1 < iVar23) {
    iVar31 = 0;
    uVar18 = (ulong)(iVar23 + 1);
    piVar26 = param_13;
    do {
      iVar23 = *piVar26;
      *piVar26 = iVar31;
      uVar18 = uVar18 - 1;
      iVar31 = iVar23 + iVar31;
      piVar26 = piVar26 + 1;
    } while (uVar18 != 0);
  }
  uVar12 = *puVar30;
  while (uVar12 != 0xffffffff) {
    uVar18 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
    iVar23 = *(int *)((long)param_16 + uVar18);
    iVar31 = param_13[iVar23];
    param_13[iVar23] = iVar31 + 1;
    param_17[iVar31] = uVar12;
    uVar12 = *(uint *)((long)param_8 + uVar18);
  }
  if (iVar11 < 1) {
    uVar12 = 0;
    uVar13 = 0;
    uVar18 = 0;
    if (iVar11 < 1) goto joined_r0x018bfa70;
  }
  else {
    uVar18 = 0;
    uVar13 = 0;
    uVar12 = 0;
    do {
      uVar57 = (ulong)uVar12;
      iVar23 = param_17[uVar13];
      if ((int)param_16[iVar23] < (int)param_16[(int)param_12[uVar57]]) {
        uVar13 = uVar13 + 1;
      }
      else {
        uVar12 = uVar12 + 1;
        iVar23 = param_12[uVar57];
      }
      param_9[uVar18] = iVar23;
      uVar18 = uVar18 + 1;
    } while (((int)uVar12 < iVar11) && ((int)uVar13 < iVar61));
    if (iVar11 <= (int)uVar12) goto joined_r0x018bfa70;
  }
  lVar24 = (long)(int)uVar12;
  lVar40 = (long)iVar11;
  uVar57 = lVar40 - lVar24;
  uVar18 = uVar18 & 0xffffffff;
  if (7 < uVar57) {
    puVar14 = param_12 + lVar24;
    if ((param_12 + lVar40 <= param_9 + uVar18) ||
       (param_9 + ((lVar40 + uVar18) - lVar24) <= puVar14)) {
      uVar28 = uVar57 & 0xfffffffffffffff8;
      puVar37 = (undefined8 *)(param_9 + uVar18 + 4);
      lVar24 = uVar28 + lVar24;
      uVar18 = uVar28 + uVar18;
      puVar17 = (undefined8 *)(puVar14 + 4);
      uVar34 = uVar28;
      do {
        puVar7 = puVar17 + -1;
        uVar68 = puVar17[-2];
        uVar65 = puVar17[1];
        uVar64 = *puVar17;
        uVar34 = uVar34 - 8;
        puVar17 = puVar17 + 4;
        puVar37[-1] = *puVar7;
        puVar37[-2] = uVar68;
        puVar37[1] = uVar65;
        *puVar37 = uVar64;
        puVar37 = puVar37 + 4;
      } while (uVar34 != 0);
      if (uVar57 == uVar28) goto joined_r0x018bfa70;
    }
  }
  lVar40 = lVar40 - lVar24;
  uVar57 = uVar18;
  puVar14 = param_12 + lVar24;
  do {
    uVar18 = uVar57 + 1;
    lVar40 = lVar40 + -1;
    param_9[uVar57] = *puVar14;
    uVar57 = uVar18;
    puVar14 = puVar14 + 1;
  } while (lVar40 != 0);
joined_r0x018bfa70:
  if ((int)uVar13 < iVar61) {
    lVar24 = (long)(int)uVar13;
    lVar40 = (long)iVar61;
    uVar57 = lVar40 - lVar24;
    uVar18 = uVar18 & 0xffffffff;
    if (7 < uVar57) {
      piVar26 = param_17 + lVar24;
      if ((param_17 + lVar40 <= param_9 + uVar18) ||
         (param_9 + ((lVar40 + uVar18) - lVar24) <= piVar26)) {
        uVar28 = uVar57 & 0xfffffffffffffff8;
        piVar41 = param_9 + uVar18 + 4;
        lVar24 = uVar28 + lVar24;
        uVar18 = uVar28 + uVar18;
        piVar26 = piVar26 + 4;
        uVar34 = uVar28;
        do {
          piVar6 = piVar26 + -2;
          uVar68 = *(undefined8 *)(piVar26 + -4);
          uVar65 = *(undefined8 *)(piVar26 + 2);
          uVar64 = *(undefined8 *)piVar26;
          uVar34 = uVar34 - 8;
          piVar26 = piVar26 + 8;
          *(undefined8 *)(piVar41 + -2) = *(undefined8 *)piVar6;
          *(undefined8 *)(piVar41 + -4) = uVar68;
          *(undefined8 *)(piVar41 + 2) = uVar65;
          *(undefined8 *)piVar41 = uVar64;
          piVar41 = piVar41 + 8;
        } while (uVar34 != 0);
        if (uVar57 == uVar28) {
          return pvVar15;
        }
      }
    }
    lVar40 = lVar40 - lVar24;
    piVar26 = param_9 + uVar18;
    piVar41 = param_17 + lVar24;
    do {
      lVar40 = lVar40 + -1;
      *piVar26 = *piVar41;
      piVar26 = piVar26 + 1;
      piVar41 = piVar41 + 1;
    } while (lVar40 != 0);
  }
  return pvVar15;
}


// ==== 018bfb28  FUN_018bfb28  size=96

int FUN_018bfb28(int param_1,int param_2,int param_3,long param_4,long param_5,long param_6,
                int *param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  *param_7 = param_1;
  do {
    iVar2 = *(int *)(param_4 + (long)param_1 * 4);
    if (iVar2 == -1) {
      iVar2 = param_2;
      if (param_1 != param_3) {
        iVar2 = param_2 + 1;
        *(int *)(param_6 + (long)param_2 * 4) = param_1;
      }
      bVar1 = (int)uVar3 < 1;
      uVar3 = uVar3 - 1;
      param_2 = iVar2;
      if (bVar1) {
        return iVar2;
      }
    }
    else {
      uVar3 = uVar3 + 1;
      *(undefined4 *)(param_4 + (long)param_1 * 4) = *(undefined4 *)(param_5 + (long)iVar2 * 4);
      param_7[(int)uVar3] = iVar2;
    }
    param_1 = param_7[uVar3];
  } while( true );
}


// ==== 018bfb88  FUN_018bfb88  size=5960

/* WARNING: Removing unreachable block (ram,0x018c0c5c) */

void FUN_018bfb88(ulong param_1,uint *param_2,long param_3,undefined4 *param_4,int param_5,
                 uint param_6,int *param_7,int *param_8,undefined4 *param_9,int *param_10,
                 undefined4 *param_11,undefined4 *param_12,undefined4 *param_13,double *param_14,
                 undefined8 *param_15)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  long lVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  uint *puVar25;
  long lVar26;
  undefined8 *puVar27;
  ulong uVar28;
  long lVar29;
  int *piVar30;
  uint uVar31;
  ulong uVar32;
  ulong uVar33;
  int iVar34;
  ulong uVar35;
  ulong uVar36;
  int iVar37;
  int iVar38;
  ulong uVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined4 *puVar43;
  ulong uVar44;
  int iVar45;
  int *piVar46;
  uint uVar47;
  ulong uVar48;
  int iVar49;
  byte bVar52;
  double dVar50;
  double dVar51;
  double dVar53;
  double dVar54;
  double dVar55;
  undefined8 uVar56;
  double dVar57;
  undefined8 uVar58;
  double dVar59;
  undefined8 uVar60;
  double dVar61;
  double dVar62;
  int local_f4;
  int local_dc;
  int local_d8;
  uint local_c8;
  int local_c0;
  int local_bc;
  int local_6c;
  
  uVar9 = (uint)param_1;
  if (param_14 == (double *)0x0) {
    dVar50 = 10.0;
    bVar7 = true;
LAB_018bfc00:
    uVar23 = (uint)(SQRT((double)(int)uVar9) * dVar50);
  }
  else {
    dVar50 = *param_14;
    bVar7 = param_14[1] != 0.0;
    if (0.0 <= dVar50) goto LAB_018bfc00;
    uVar23 = uVar9 - 2;
  }
  if ((int)uVar23 < 0x11) {
    uVar23 = 0x10;
  }
  uVar31 = uVar9;
  if ((int)uVar23 <= (int)uVar9) {
    uVar31 = uVar23;
  }
  if ((int)uVar9 < 1) {
    local_c0 = 0;
    local_f4 = 0;
    local_d8 = 0x7fffffff;
    if (0 < (int)uVar9) goto LAB_018c00c0;
LAB_018bfcd0:
    local_6c = 0;
    dVar51 = 0.0;
    dVar53 = 0.0;
    dVar50 = 1.0;
    dVar55 = 0.0;
    dVar54 = 0.0;
  }
  else {
    uVar32 = param_1 & 0xffffffff;
    piVar11 = param_7;
    puVar12 = param_13;
    puVar13 = param_11;
    puVar15 = param_4;
    puVar18 = param_12;
    uVar36 = uVar32;
    puVar43 = param_9;
    piVar30 = param_10;
    piVar46 = param_8;
    do {
      *puVar43 = 0xffffffff;
      *piVar30 = -1;
      *piVar46 = -1;
      *piVar11 = 1;
      *puVar12 = 1;
      *puVar13 = 0;
      uVar36 = uVar36 - 1;
      *puVar18 = *puVar15;
      piVar11 = piVar11 + 1;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
      puVar15 = puVar15 + 1;
      puVar18 = puVar18 + 1;
      puVar43 = puVar43 + 1;
      piVar30 = piVar30 + 1;
      piVar46 = piVar46 + 1;
    } while (uVar36 != 0);
    local_d8 = 0x7fffffff - uVar9;
    if (0 < (int)uVar9) {
      if (uVar9 < 4) {
        uVar35 = 0;
LAB_018c1178:
        lVar29 = uVar32 - uVar35;
        piVar11 = param_13 + uVar35;
        do {
          if (*piVar11 != 0) {
            *piVar11 = 1;
          }
          lVar29 = lVar29 + -1;
          piVar11 = piVar11 + 1;
        } while (lVar29 != 0);
      }
      else {
        uVar35 = param_1 & 0xfffffffc;
        puVar21 = (undefined8 *)(param_13 + 2);
        uVar36 = uVar35;
        do {
          uVar56 = puVar21[-1];
          if ((bool)(~((int)uVar56 == 0) & 1)) {
            *(undefined4 *)(puVar21 + -1) = 1;
          }
          if ((bool)(~((int)((ulong)uVar56 >> 0x20) == 0) & 1)) {
            *(undefined4 *)((long)puVar21 + -4) = 1;
          }
          bVar52 = ~((int)((ulong)*puVar21 >> 0x20) == 0);
          if ((bool)(~((int)*puVar21 == 0) & 1)) {
            *(undefined4 *)puVar21 = 1;
            if ((bool)(bVar52 & 1)) {
LAB_018bfe50:
              *(undefined4 *)((long)puVar21 + 4) = 1;
            }
          }
          else if (bVar52 != 0) goto LAB_018bfe50;
          uVar36 = uVar36 - 4;
          puVar21 = puVar21 + 2;
        } while (uVar36 != 0);
        if (uVar35 != uVar32) goto LAB_018c1178;
      }
      if (0 < (int)uVar9) {
        uVar36 = 0;
        local_c0 = 0;
        local_f4 = 0;
        do {
          iVar38 = param_12[uVar36];
          if (iVar38 == 0) {
            local_c0 = local_c0 + 1;
            param_11[uVar36] = 0xfffffffd;
            param_2[uVar36] = 0xffffffff;
            param_13[uVar36] = 0;
          }
          else if ((int)uVar31 < iVar38) {
            local_c0 = local_c0 + 1;
            local_f4 = local_f4 + 1;
            param_7[uVar36] = 0;
            param_11[uVar36] = 0xffffffff;
            param_2[uVar36] = 0xffffffff;
          }
          else {
            iVar2 = param_10[iVar38];
            if (iVar2 != -1) {
              param_9[iVar2] = (int)uVar36;
            }
            param_8[uVar36] = iVar2;
            param_10[iVar38] = (int)uVar36;
          }
          uVar36 = uVar36 + 1;
        } while (uVar32 != uVar36);
        if (local_c0 < (int)uVar9) goto LAB_018c00c0;
        goto LAB_018bfcd0;
      }
    }
    local_c0 = 0;
    local_f4 = 0;
    if ((int)uVar9 < 1) goto LAB_018bfcd0;
LAB_018c00c0:
    uVar36 = param_1 & 0xffffffff;
    lVar29 = param_3 + 0x10;
    local_c8 = 0;
    lVar24 = param_3 + 4;
    dVar51 = 0.0;
    dVar53 = 0.0;
    dVar54 = 0.0;
    dVar50 = 1.0;
    dVar55 = 0.0;
    iVar38 = 2;
    uVar32 = param_1 & 0xfffffffc;
    uVar35 = 0xffffffff;
    local_dc = 0;
    local_6c = 0;
    do {
      if ((int)local_c8 < (int)uVar9) {
        puVar25 = (uint *)(param_10 + (int)local_c8);
        lVar26 = (long)(int)uVar9 - (long)(int)local_c8;
        do {
          uVar35 = (ulong)*puVar25;
          if (*puVar25 != 0xffffffff) goto LAB_018c0174;
          local_c8 = local_c8 + 1;
          lVar26 = lVar26 + -1;
          puVar25 = puVar25 + 1;
        } while (lVar26 != 0);
        uVar35 = 0xffffffff;
        local_c8 = uVar9;
      }
LAB_018c0174:
      iVar37 = (int)uVar35;
      iVar2 = param_8[iVar37];
      if (iVar2 != -1) {
        param_9[iVar2] = 0xffffffff;
      }
      param_10[(int)local_c8] = iVar2;
      local_bc = param_7[iVar37];
      iVar2 = param_11[iVar37];
      param_7[iVar37] = -local_bc;
      if (iVar2 == 0) {
        uVar23 = param_2[iVar37];
        iVar34 = 0;
        iVar40 = uVar23 - 1;
        if (0 < (int)param_4[iVar37]) {
          lVar26 = (long)(int)uVar23;
          do {
            iVar20 = *(int *)(param_3 + lVar26 * 4);
            iVar41 = param_7[iVar20];
            if (0 < iVar41) {
              iVar40 = iVar40 + 1;
              param_7[iVar20] = -iVar41;
              *(int *)(param_3 + (long)iVar40 * 4) = iVar20;
              iVar49 = param_8[iVar20];
              iVar45 = param_9[iVar20];
              if (iVar49 != -1) {
                param_9[iVar49] = iVar45;
              }
              piVar11 = param_8;
              if (iVar45 == -1) {
                iVar45 = param_12[iVar20];
                piVar11 = param_10;
              }
              iVar34 = iVar41 + iVar34;
              piVar11[iVar45] = iVar49;
            }
            lVar26 = lVar26 + 1;
          } while (lVar26 < (long)(int)param_4[iVar37] + (long)(int)uVar23);
        }
      }
      else {
        iVar34 = 0;
        uVar23 = param_6;
        if (-1 < iVar2) {
          iVar20 = param_4[iVar37];
          uVar31 = param_2[iVar37];
          iVar40 = 1;
          uVar33 = (ulong)param_6;
          do {
            uVar28 = uVar35;
            uVar23 = uVar31;
            iVar41 = iVar20 - iVar2;
            if (iVar40 <= iVar2) {
              uVar28 = (ulong)*(int *)(param_3 + (long)(int)uVar31 * 4);
              uVar31 = uVar31 + 1;
              uVar23 = param_2[uVar28];
              iVar41 = param_4[uVar28];
            }
            iVar49 = (int)uVar28;
            if (0 < iVar41) {
              iVar45 = 1;
              if ((int)uVar9 < 1) {
                uVar33 = uVar33 & 0xffffffff;
                do {
                  iVar4 = *(int *)(param_3 + (long)(int)uVar23 * 4);
                  uVar23 = uVar23 + 1;
                  iVar42 = param_7[iVar4];
                  if (0 < iVar42) {
                    if (param_5 <= (int)param_6) {
                      param_2[iVar37] = uVar31;
                      iVar14 = param_4[iVar37];
                      param_4[iVar37] = iVar14 - iVar40;
                      iVar19 = (int)uVar33;
                      if (iVar14 - iVar40 == 0) {
                        param_2[iVar37] = 0xffffffff;
                        param_2[iVar49] = uVar23;
                        param_4[iVar49] = iVar41 - iVar45;
                        if (iVar41 - iVar45 != 0) goto LAB_018c05e4;
LAB_018c0698:
                        param_2[iVar49] = 0xffffffff;
                        if (iVar19 < 1) goto LAB_018c05ec;
LAB_018c06a8:
                        uVar16 = 0;
                        uVar33 = 0;
                        do {
                          iVar14 = (int)uVar16;
                          uVar16 = (long)iVar14 + 1;
                          uVar23 = -*(int *)(param_3 + (long)iVar14 * 4) - 2;
                          if (-1 < (int)uVar23) {
                            uVar31 = (uint)uVar33;
                            *(uint *)(param_3 + (long)(int)uVar31 * 4) = param_2[uVar23];
                            param_2[uVar23] = uVar31;
                            iVar14 = param_4[uVar23];
                            uVar33 = (ulong)(uVar31 + 1);
                            uVar39 = (ulong)(iVar14 - 2U);
                            if (1 < iVar14) {
                              uVar33 = (ulong)(int)(uVar31 + 1);
                              if ((iVar14 - 2U < 7) ||
                                 ((param_3 + uVar33 * 4 < lVar24 + (uVar16 + uVar39) * 4 &&
                                  (param_3 + uVar16 * 4 < lVar24 + (uVar33 + uVar39) * 4)))) {
                                uVar44 = 0;
                                uVar48 = uVar16;
LAB_018c0738:
                                iVar14 = ~(uint)uVar44 + iVar14;
                                do {
                                  lVar26 = uVar48 * 4;
                                  uVar48 = uVar48 + 1;
                                  iVar14 = iVar14 + -1;
                                  *(undefined4 *)(param_3 + uVar33 * 4) =
                                       *(undefined4 *)(param_3 + lVar26);
                                  uVar33 = uVar33 + 1;
                                } while (iVar14 != 0);
                              }
                              else {
                                uVar44 = uVar39 + 1 & 0x1fffffff8;
                                uVar48 = uVar44 + uVar16;
                                puVar27 = (undefined8 *)(lVar29 + uVar33 * 4);
                                uVar33 = uVar44 + uVar33;
                                puVar21 = (undefined8 *)(lVar29 + uVar16 * 4);
                                uVar16 = uVar44;
                                do {
                                  puVar6 = puVar21 + -1;
                                  uVar56 = puVar21[-2];
                                  uVar60 = puVar21[1];
                                  uVar58 = *puVar21;
                                  uVar16 = uVar16 - 8;
                                  puVar21 = puVar21 + 4;
                                  puVar27[-1] = *puVar6;
                                  puVar27[-2] = uVar56;
                                  puVar27[1] = uVar60;
                                  *puVar27 = uVar58;
                                  puVar27 = puVar27 + 4;
                                } while (uVar16 != 0);
                                if (uVar39 + 1 != uVar44) goto LAB_018c0738;
                              }
                              uVar33 = uVar33 & 0xffffffff;
                              uVar16 = uVar48 & 0xffffffff;
                            }
                          }
                        } while ((int)uVar16 < iVar19);
                      }
                      else {
                        param_2[iVar49] = uVar23;
                        param_4[iVar49] = iVar41 - iVar45;
                        if (iVar41 - iVar45 == 0) goto LAB_018c0698;
LAB_018c05e4:
                        if (0 < iVar19) goto LAB_018c06a8;
LAB_018c05ec:
                        uVar33 = 0;
                      }
                      uVar16 = uVar33;
                      if (iVar19 < (int)param_6) {
                        lVar26 = (long)iVar19;
                        lVar17 = (long)(int)param_6;
                        uVar48 = lVar17 - lVar26;
                        uVar39 = (ulong)(int)uVar33;
                        if (uVar48 < 8) goto LAB_018c07a8;
                        if ((param_3 + uVar39 * 4 < (ulong)(param_3 + lVar17 * 4)) &&
                           ((ulong)(param_3 + lVar26 * 4) <
                            param_3 + ((lVar17 + uVar39) - lVar26) * 4)) goto LAB_018c07a8;
                        uVar44 = uVar48 & 0xfffffffffffffff8;
                        uVar16 = uVar44 + uVar39;
                        puVar21 = (undefined8 *)(lVar29 + lVar26 * 4);
                        lVar26 = uVar44 + lVar26;
                        puVar27 = (undefined8 *)(lVar29 + uVar39 * 4);
                        uVar39 = uVar44;
                        do {
                          puVar6 = puVar21 + -1;
                          uVar56 = puVar21[-2];
                          uVar60 = puVar21[1];
                          uVar58 = *puVar21;
                          puVar21 = puVar21 + 4;
                          uVar39 = uVar39 - 8;
                          puVar27[-1] = *puVar6;
                          puVar27[-2] = uVar56;
                          puVar27[1] = uVar60;
                          *puVar27 = uVar58;
                          puVar27 = puVar27 + 4;
                        } while (uVar39 != 0);
                        bVar8 = uVar48 == uVar44;
                        while (uVar39 = uVar16, !bVar8) {
LAB_018c07a8:
                          lVar22 = lVar26 * 4;
                          lVar26 = lVar26 + 1;
                          uVar16 = uVar39 + 1;
                          *(undefined4 *)(param_3 + uVar39 * 4) = *(undefined4 *)(param_3 + lVar22);
                          bVar8 = lVar17 == lVar26;
                        }
                      }
                      uVar23 = param_2[iVar49];
                      param_6 = (uint)uVar16;
                      uVar31 = param_2[iVar37];
                      local_6c = local_6c + 1;
                    }
                    param_7[iVar4] = -iVar42;
                    *(int *)(param_3 + (long)(int)param_6 * 4) = iVar4;
                    iVar14 = param_8[iVar4];
                    iVar19 = param_9[iVar4];
                    if (iVar14 != -1) {
                      param_9[iVar14] = iVar19;
                    }
                    piVar11 = param_8;
                    if (iVar19 == -1) {
                      iVar19 = param_12[iVar4];
                      piVar11 = param_10;
                    }
                    iVar34 = iVar42 + iVar34;
                    param_6 = param_6 + 1;
                    piVar11[iVar19] = iVar14;
                  }
                  bVar8 = iVar41 != iVar45;
                  iVar45 = iVar45 + 1;
                } while (bVar8);
              }
              else {
                uVar16 = uVar33 & 0xffffffff;
                do {
                  while( true ) {
                    iVar4 = *(int *)(param_3 + (long)(int)uVar23 * 4);
                    uVar23 = uVar23 + 1;
                    iVar42 = param_7[iVar4];
                    uVar33 = uVar16;
                    if (iVar42 < 1) break;
                    if (param_5 <= (int)param_6) {
                      param_2[iVar37] = uVar31;
                      iVar14 = param_4[iVar37];
                      param_4[iVar37] = iVar14 - iVar40;
                      if (iVar14 - iVar40 == 0) {
                        param_2[iVar37] = 0xffffffff;
                        iVar14 = iVar41 - iVar45;
                        param_2[iVar49] = uVar23;
                        param_4[iVar49] = iVar14;
                      }
                      else {
                        iVar14 = iVar41 - iVar45;
                        param_2[iVar49] = uVar23;
                        param_4[iVar49] = iVar14;
                      }
                      if (iVar14 == 0) {
                        param_2[iVar49] = 0xffffffff;
                      }
                      iVar14 = -2;
                      uVar33 = uVar36;
                      puVar25 = param_2;
                      do {
                        if (-1 < (int)*puVar25) {
                          lVar26 = (ulong)*puVar25 * 4;
                          *puVar25 = *(uint *)(param_3 + lVar26);
                          *(int *)(param_3 + lVar26) = iVar14;
                        }
                        iVar14 = iVar14 + -1;
                        uVar33 = uVar33 - 1;
                        puVar25 = puVar25 + 1;
                      } while (uVar33 != 0);
                      iVar14 = (int)uVar16;
                      if (iVar14 < 1) {
                        uVar33 = 0;
                      }
                      else {
                        uVar16 = 0;
                        uVar33 = 0;
                        do {
                          iVar19 = (int)uVar16;
                          uVar16 = (long)iVar19 + 1;
                          uVar23 = -*(int *)(param_3 + (long)iVar19 * 4) - 2;
                          if (-1 < (int)uVar23) {
                            uVar31 = (uint)uVar33;
                            *(uint *)(param_3 + (long)(int)uVar31 * 4) = param_2[uVar23];
                            param_2[uVar23] = uVar31;
                            iVar19 = param_4[uVar23];
                            uVar33 = (ulong)(uVar31 + 1);
                            uVar39 = (ulong)(iVar19 - 2U);
                            if (1 < iVar19) {
                              uVar33 = (ulong)(int)(uVar31 + 1);
                              if ((iVar19 - 2U < 7) ||
                                 ((param_3 + uVar33 * 4 < lVar24 + (uVar16 + uVar39) * 4 &&
                                  (param_3 + uVar16 * 4 < lVar24 + (uVar33 + uVar39) * 4)))) {
                                uVar44 = 0;
                                uVar48 = uVar16;
LAB_018c0478:
                                iVar19 = ~(uint)uVar44 + iVar19;
                                do {
                                  lVar26 = uVar48 * 4;
                                  uVar48 = uVar48 + 1;
                                  iVar19 = iVar19 + -1;
                                  *(undefined4 *)(param_3 + uVar33 * 4) =
                                       *(undefined4 *)(param_3 + lVar26);
                                  uVar33 = uVar33 + 1;
                                } while (iVar19 != 0);
                              }
                              else {
                                uVar44 = uVar39 + 1 & 0x1fffffff8;
                                uVar48 = uVar44 + uVar16;
                                puVar27 = (undefined8 *)(lVar29 + uVar33 * 4);
                                uVar33 = uVar44 + uVar33;
                                puVar21 = (undefined8 *)(lVar29 + uVar16 * 4);
                                uVar16 = uVar44;
                                do {
                                  puVar6 = puVar21 + -1;
                                  uVar56 = puVar21[-2];
                                  uVar60 = puVar21[1];
                                  uVar58 = *puVar21;
                                  uVar16 = uVar16 - 8;
                                  puVar21 = puVar21 + 4;
                                  puVar27[-1] = *puVar6;
                                  puVar27[-2] = uVar56;
                                  puVar27[1] = uVar60;
                                  *puVar27 = uVar58;
                                  puVar27 = puVar27 + 4;
                                } while (uVar16 != 0);
                                if (uVar39 + 1 != uVar44) goto LAB_018c0478;
                              }
                              uVar16 = uVar48 & 0xffffffff;
                            }
                          }
                        } while ((int)uVar16 < iVar14);
                      }
                      uVar16 = uVar33 & 0xffffffff;
                      if (iVar14 < (int)param_6) {
                        lVar26 = (long)iVar14;
                        lVar17 = (long)(int)param_6;
                        uVar48 = lVar17 - lVar26;
                        uVar39 = (ulong)(int)uVar33;
                        if (uVar48 < 8) goto LAB_018c04e8;
                        if ((param_3 + uVar39 * 4 < (ulong)(param_3 + lVar17 * 4)) &&
                           ((ulong)(param_3 + lVar26 * 4) <
                            param_3 + ((lVar17 + uVar39) - lVar26) * 4)) goto LAB_018c04e8;
                        uVar44 = uVar48 & 0xfffffffffffffff8;
                        uVar16 = uVar44 + uVar39;
                        puVar21 = (undefined8 *)(lVar29 + lVar26 * 4);
                        lVar26 = uVar44 + lVar26;
                        puVar27 = (undefined8 *)(lVar29 + uVar39 * 4);
                        uVar39 = uVar44;
                        do {
                          puVar6 = puVar21 + -1;
                          uVar56 = puVar21[-2];
                          uVar60 = puVar21[1];
                          uVar58 = *puVar21;
                          puVar21 = puVar21 + 4;
                          uVar39 = uVar39 - 8;
                          puVar27[-1] = *puVar6;
                          puVar27[-2] = uVar56;
                          puVar27[1] = uVar60;
                          *puVar27 = uVar58;
                          puVar27 = puVar27 + 4;
                        } while (uVar39 != 0);
                        bVar8 = uVar48 == uVar44;
                        while (uVar39 = uVar16, !bVar8) {
LAB_018c04e8:
                          lVar22 = lVar26 * 4;
                          lVar26 = lVar26 + 1;
                          uVar16 = uVar39 + 1;
                          *(undefined4 *)(param_3 + uVar39 * 4) = *(undefined4 *)(param_3 + lVar22);
                          bVar8 = lVar17 == lVar26;
                        }
                      }
                      uVar23 = param_2[iVar49];
                      param_6 = (uint)uVar16;
                      uVar31 = param_2[iVar37];
                      local_6c = local_6c + 1;
                    }
                    param_7[iVar4] = -iVar42;
                    *(int *)(param_3 + (long)(int)param_6 * 4) = iVar4;
                    iVar14 = param_8[iVar4];
                    iVar19 = param_9[iVar4];
                    if (iVar14 != -1) {
                      param_9[iVar14] = iVar19;
                    }
                    piVar11 = param_8;
                    if (iVar19 == -1) {
                      iVar19 = param_12[iVar4];
                      piVar11 = param_10;
                    }
                    iVar34 = iVar42 + iVar34;
                    param_6 = param_6 + 1;
                    piVar11[iVar19] = iVar14;
                    bVar8 = iVar41 == iVar45;
                    iVar45 = iVar45 + 1;
                    uVar16 = uVar33 & 0xffffffff;
                    if (bVar8) goto LAB_018c0828;
                  }
                  bVar8 = iVar41 != iVar45;
                  iVar45 = iVar45 + 1;
                } while (bVar8);
              }
            }
LAB_018c0828:
            if (iVar49 != iVar37) {
              uVar28 = -(uVar28 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar28 & 0xffffffff) << 2;
              *(int *)((long)param_2 + uVar28) = -2 - iVar37;
              *(undefined4 *)((long)param_13 + uVar28) = 0;
            }
            bVar8 = iVar40 != iVar2 + 1;
            iVar40 = iVar40 + 1;
            uVar23 = (uint)uVar33;
          } while (bVar8);
        }
        iVar40 = param_6 - 1;
      }
      param_12[iVar37] = iVar34;
      param_2[iVar37] = uVar23;
      param_4[iVar37] = (iVar40 - uVar23) + 1;
      param_11[iVar37] = -2 - (local_bc + iVar34);
      bVar1 = iVar38 < 2;
      bVar8 = local_d8 <= iVar38;
      if (bVar1 || bVar8) {
        iVar38 = 2;
      }
      if ((bVar1 || bVar8) && 0 < (int)uVar9) {
        uVar33 = uVar32;
        puVar21 = (undefined8 *)(param_13 + 2);
        if (uVar9 < 4) {
          uVar33 = 0;
LAB_018c0d64:
          lVar26 = uVar36 - uVar33;
          piVar11 = param_13 + uVar33;
          do {
            if (*piVar11 != 0) {
              *piVar11 = 1;
            }
            lVar26 = lVar26 + -1;
            piVar11 = piVar11 + 1;
          } while (lVar26 != 0);
        }
        else {
          do {
            uVar56 = puVar21[-1];
            if ((bool)(~((int)uVar56 == 0) & 1)) {
              *(undefined4 *)(puVar21 + -1) = 1;
            }
            if ((bool)(~((int)((ulong)uVar56 >> 0x20) == 0) & 1)) {
              *(undefined4 *)((long)puVar21 + -4) = 1;
            }
            bVar52 = ~((int)((ulong)*puVar21 >> 0x20) == 0);
            if ((bool)(~((int)*puVar21 == 0) & 1)) {
              *(undefined4 *)puVar21 = 1;
              if ((bool)(bVar52 & 1)) {
LAB_018c09d8:
                *(undefined4 *)((long)puVar21 + 4) = 1;
              }
            }
            else if (bVar52 != 0) goto LAB_018c09d8;
            uVar33 = uVar33 - 4;
            puVar21 = puVar21 + 2;
          } while (uVar33 != 0);
          uVar33 = uVar32;
          if (uVar32 != uVar36) goto LAB_018c0d64;
        }
        iVar38 = 2;
      }
      local_c0 = local_bc + local_c0;
      if ((int)uVar23 <= iVar40) {
        lVar26 = (long)(int)uVar23;
        do {
          iVar20 = *(int *)(param_3 + lVar26 * 4);
          iVar41 = param_11[iVar20];
          if (0 < iVar41) {
            iVar49 = param_7[iVar20];
            lVar17 = (long)(int)param_2[iVar20];
            do {
              iVar4 = *(int *)(param_3 + lVar17 * 4);
              iVar45 = param_13[iVar4];
              if (iVar45 < iVar38) {
                if (iVar45 != 0) {
                  iVar45 = iVar49 + iVar38 + param_12[iVar4];
                }
              }
              else {
                iVar45 = iVar45 + iVar49;
              }
              param_13[iVar4] = iVar45;
              lVar17 = lVar17 + 1;
            } while (lVar17 < (long)(int)param_2[iVar20] + (long)iVar41);
          }
          lVar26 = lVar26 + 1;
        } while (iVar40 + 1 != (int)lVar26);
        if ((int)uVar23 <= iVar40) {
          lVar26 = (long)(int)uVar23;
          lVar17 = lVar26;
          if (lVar26 <= iVar40) {
            lVar17 = (long)iVar40;
          }
LAB_018c0b00:
          do {
            uVar31 = *(uint *)(param_3 + lVar26 * 4);
            uVar33 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
            uVar3 = *(uint *)((long)param_2 + uVar33);
            iVar41 = *(int *)((long)param_11 + uVar33);
            lVar22 = (long)(int)uVar3;
            iVar20 = iVar41 + uVar3;
            if (bVar7) {
              if (iVar41 < 1) {
LAB_018c0bdc:
                uVar47 = 0;
                iVar49 = 0;
                uVar33 = (ulong)uVar3;
              }
              else {
                iVar49 = 0;
                uVar47 = 0;
                uVar33 = (ulong)uVar3;
                lVar10 = lVar22;
                do {
                  iVar45 = *(int *)(param_3 + lVar10 * 4);
                  if (param_13[iVar45] != 0) {
                    iVar4 = param_13[iVar45] - iVar38;
                    if (iVar4 < 1) {
                      param_2[iVar45] = -iVar37 - 2U;
                      param_13[iVar45] = 0;
                    }
                    else {
                      iVar49 = iVar4 + iVar49;
                      *(int *)(param_3 + (long)(int)uVar33 * 4) = iVar45;
                      uVar47 = iVar45 + uVar47;
                      uVar33 = (ulong)((int)uVar33 + 1);
                    }
                  }
                  lVar10 = lVar10 + 1;
                } while (lVar10 < iVar20);
              }
            }
            else {
              if (iVar41 < 1) goto LAB_018c0bdc;
              iVar49 = 0;
              uVar47 = 0;
              uVar33 = (ulong)uVar3;
              lVar10 = lVar22;
              do {
                iVar4 = *(int *)(param_3 + lVar10 * 4);
                iVar45 = param_13[iVar4];
                if (iVar45 != 0) {
                  *(int *)(param_3 + (long)(int)uVar33 * 4) = iVar4;
                  iVar49 = (iVar49 - iVar38) + iVar45;
                  uVar47 = iVar4 + uVar47;
                  uVar33 = (ulong)((int)uVar33 + 1);
                }
                lVar10 = lVar10 + 1;
              } while (lVar10 < iVar20);
            }
            iVar45 = (1 - uVar3) + (int)uVar33;
            param_11[(int)uVar31] = iVar45;
            iVar4 = param_4[(int)uVar31];
            uVar28 = uVar33;
            if (iVar41 < iVar4) {
              lVar10 = (long)iVar20;
              do {
                iVar20 = *(int *)(param_3 + lVar10 * 4);
                if (0 < param_7[iVar20]) {
                  iVar49 = param_7[iVar20] + iVar49;
                  *(int *)(param_3 + (long)(int)uVar28 * 4) = iVar20;
                  uVar28 = (ulong)((int)uVar28 + 1);
                  uVar47 = iVar20 + uVar47;
                }
                iVar20 = (int)uVar28;
                lVar10 = lVar10 + 1;
              } while (lVar10 < (int)(iVar4 + uVar3));
              iVar45 = param_11[(int)uVar31];
              if ((int)uVar33 == iVar20) goto LAB_018c0c6c;
            }
            else {
LAB_018c0c6c:
              iVar20 = (int)uVar28;
              if (iVar45 == 1) {
                param_2[(int)uVar31] = -iVar37 - 2U;
                iVar20 = param_7[(int)uVar31];
                param_7[(int)uVar31] = 0;
                param_11[(int)uVar31] = 0xffffffff;
                iVar34 = iVar20 + iVar34;
                local_bc = local_bc - iVar20;
                local_c0 = local_c0 - iVar20;
                bVar8 = lVar26 == lVar17;
                lVar26 = lVar26 + 1;
                if (bVar8) break;
                goto LAB_018c0b00;
              }
            }
            uVar33 = -(uVar33 >> 0x1f) & 0xfffffffc00000000 | uVar33 << 2;
            iVar41 = param_12[(int)uVar31];
            if (iVar49 <= (int)param_12[(int)uVar31]) {
              iVar41 = iVar49;
            }
            param_12[(int)uVar31] = iVar41;
            *(undefined4 *)(param_3 + (long)iVar20 * 4) = *(undefined4 *)(param_3 + uVar33);
            *(undefined4 *)(param_3 + uVar33) = *(undefined4 *)(param_3 + lVar22 * 4);
            uVar5 = 0;
            if (uVar9 != 0) {
              uVar5 = uVar47 / uVar9;
            }
            *(int *)(param_3 + lVar22 * 4) = iVar37;
            param_4[(int)uVar31] = (1 - uVar3) + iVar20;
            uVar47 = uVar47 - uVar5 * uVar9;
            uVar3 = param_10[uVar47];
            if ((int)uVar3 < 0) {
              param_8[(int)uVar31] = -2 - uVar3;
              param_10[uVar47] = -2 - uVar31;
            }
            else {
              param_8[(int)uVar31] = param_9[uVar3];
              param_9[uVar3] = uVar31;
            }
            param_9[(int)uVar31] = uVar47;
            bVar8 = lVar26 != lVar17;
            lVar26 = lVar26 + 1;
          } while (bVar8);
        }
      }
      param_12[iVar37] = iVar34;
      if (local_dc <= iVar34) {
        local_dc = iVar34;
      }
      iVar38 = local_dc + iVar38;
      bVar1 = iVar38 < 2;
      bVar8 = local_d8 <= iVar38;
      if (bVar1 || bVar8) {
        iVar38 = 2;
      }
      if ((bVar1 || bVar8) && 0 < (int)uVar9) {
        uVar33 = uVar32;
        puVar21 = (undefined8 *)(param_13 + 2);
        if (uVar9 < 4) {
          uVar33 = 0;
LAB_018c107c:
          lVar26 = uVar36 - uVar33;
          piVar11 = param_13 + uVar33;
          do {
            if (*piVar11 != 0) {
              *piVar11 = 1;
            }
            lVar26 = lVar26 + -1;
            piVar11 = piVar11 + 1;
          } while (lVar26 != 0);
        }
        else {
          do {
            uVar56 = puVar21[-1];
            if ((bool)(~((int)uVar56 == 0) & 1)) {
              *(undefined4 *)(puVar21 + -1) = 1;
            }
            if ((bool)(~((int)((ulong)uVar56 >> 0x20) == 0) & 1)) {
              *(undefined4 *)((long)puVar21 + -4) = 1;
            }
            bVar52 = ~((int)((ulong)*puVar21 >> 0x20) == 0);
            if ((bool)(~((int)*puVar21 == 0) & 1)) {
              *(undefined4 *)puVar21 = 1;
              if ((bool)(bVar52 & 1)) {
LAB_018c0dfc:
                *(undefined4 *)((long)puVar21 + 4) = 1;
              }
            }
            else if (bVar52 != 0) goto LAB_018c0dfc;
            uVar33 = uVar33 - 4;
            puVar21 = puVar21 + 2;
          } while (uVar33 != 0);
          uVar33 = uVar32;
          if (uVar32 != uVar36) goto LAB_018c107c;
        }
        iVar38 = 2;
      }
      uVar31 = uVar23;
      if ((int)uVar23 <= iVar40) {
        lVar17 = (long)(int)uVar23;
        lVar26 = lVar17;
        do {
          iVar20 = *(int *)(param_3 + lVar26 * 4);
          if (param_7[iVar20] < 0) {
            uVar3 = param_10[(uint)param_9[iVar20]];
            if (uVar3 != 0xffffffff) {
              if (uVar3 == 0xfffffffe || (int)(uVar3 + 2) < 0 != SCARRY4(uVar3,2)) {
                iVar41 = -2 - uVar3;
                param_10[(uint)param_9[iVar20]] = -1;
              }
              else {
                iVar41 = param_9[uVar3];
                param_9[uVar3] = 0xffffffff;
                if (iVar41 == -1) goto LAB_018c0e3c;
              }
              do {
                iVar20 = param_8[iVar41];
                if (iVar20 == -1) break;
                iVar49 = param_4[iVar41];
                uVar3 = param_2[iVar41];
                lVar22 = (long)(int)uVar3;
                iVar45 = param_11[iVar41];
                iVar4 = iVar49 + -1;
                if ((int)uVar3 < (int)(iVar4 + uVar3)) {
                  do {
                    lVar10 = lVar22 * 4;
                    lVar22 = lVar22 + 1;
                    param_13[*(int *)(lVar24 + lVar10)] = iVar38;
                  } while (lVar22 < (int)(iVar4 + param_2[iVar41]));
                  iVar20 = param_8[iVar41];
                  if (iVar20 == -1) {
                    iVar38 = iVar38 + 1;
                    break;
                  }
                }
                iVar42 = iVar41;
                do {
                  if ((param_4[iVar20] == iVar49) && (param_11[iVar20] == iVar45)) {
                    uVar47 = param_2[iVar20];
                    uVar3 = uVar47;
                    if ((int)uVar47 <= (int)(iVar4 + uVar47)) {
                      uVar3 = iVar4 + uVar47;
                    }
                    lVar22 = (long)(int)uVar3 - (long)(int)uVar47;
                    piVar11 = (int *)(lVar24 + (long)(int)uVar47 * 4);
                    do {
                      if (lVar22 == 0) {
                        param_2[iVar20] = -iVar41 - 2;
                        param_7[iVar41] = param_7[iVar41] + param_7[iVar20];
                        param_7[iVar20] = 0;
                        param_11[iVar20] = 0xffffffff;
                        iVar14 = param_8[iVar20];
                        param_8[iVar42] = iVar14;
                        goto joined_r0x018c0fb4;
                      }
                      iVar14 = *piVar11;
                      lVar22 = lVar22 + -1;
                      piVar11 = piVar11 + 1;
                    } while (param_13[iVar14] == iVar38);
                  }
                  iVar14 = param_8[iVar20];
                  iVar42 = iVar20;
joined_r0x018c0fb4:
                  iVar20 = iVar14;
                } while (iVar20 != -1);
                iVar41 = param_8[iVar41];
                iVar38 = iVar38 + 1;
              } while (iVar41 != -1);
            }
          }
LAB_018c0e3c:
          lVar26 = lVar26 + 1;
        } while (iVar40 + 1 != (int)lVar26);
        if ((int)uVar23 <= iVar40) {
          lVar26 = (long)(int)uVar23;
          if ((long)(int)uVar23 <= (long)iVar40) {
            lVar26 = (long)iVar40;
          }
          lVar26 = (lVar26 - lVar17) + 1;
          piVar11 = (int *)(param_3 + lVar17 * 4);
          do {
            iVar40 = *piVar11;
            iVar20 = param_7[iVar40];
            if (iVar20 < 0) {
              param_7[iVar40] = -iVar20;
              iVar41 = param_12[iVar40] + iVar34;
              if ((int)(uVar9 - local_c0) <= param_12[iVar40] + iVar34) {
                iVar41 = uVar9 - local_c0;
              }
              uVar3 = iVar41 + iVar20;
              iVar20 = param_10[(int)uVar3];
              if (iVar20 != -1) {
                param_9[iVar20] = iVar40;
              }
              param_8[iVar40] = iVar20;
              param_9[iVar40] = 0xffffffff;
              param_10[(int)uVar3] = iVar40;
              if ((int)uVar3 <= (int)local_c8) {
                local_c8 = uVar3;
              }
              param_12[iVar40] = uVar3;
              *(int *)(param_3 + (long)(int)uVar31 * 4) = iVar40;
              uVar31 = uVar31 + 1;
            }
            lVar26 = lVar26 + -1;
            piVar11 = piVar11 + 1;
          } while (lVar26 != 0);
        }
      }
      param_7[iVar37] = local_bc;
      param_4[iVar37] = uVar31 - uVar23;
      if (uVar31 - uVar23 == 0) {
        param_2[iVar37] = 0xffffffff;
        param_13[iVar37] = 0;
      }
      if (iVar2 != 0) {
        param_6 = uVar31;
      }
      if (param_15 != (undefined8 *)0x0) {
        dVar57 = (double)local_bc;
        dVar62 = (dVar57 + -1.0) * dVar57;
        dVar59 = (double)(iVar34 + local_f4);
        dVar61 = dVar57 * dVar59 + dVar62 * 0.5;
        dVar62 = (dVar62 * (dVar57 + dVar57 + -1.0)) / 6.0 +
                 dVar57 * dVar59 * dVar59 + (dVar57 + -1.0) * dVar59 * dVar57;
        dVar55 = dVar55 + dVar62;
        if (dVar50 <= dVar57 + dVar59) {
          dVar50 = dVar57 + dVar59;
        }
        dVar51 = dVar51 + dVar61;
        dVar53 = dVar53 + dVar61;
        dVar54 = dVar54 + (dVar61 + dVar62) * 0.5;
      }
    } while (local_c0 < (int)uVar9);
  }
  if (param_15 != (undefined8 *)0x0) {
    dVar57 = (double)local_f4;
    param_15[6] = dVar57;
    param_15[8] = (double)local_6c;
    if (dVar50 <= dVar57) {
      dVar50 = dVar57;
    }
    dVar62 = (dVar57 + -1.0) * dVar57;
    dVar59 = dVar62 * 0.5;
    param_15[0xd] = dVar50;
    dVar50 = (dVar62 * (dVar57 + dVar57 + -1.0)) / 6.0;
    param_15[10] = dVar59 + dVar53;
    param_15[9] = dVar59 + dVar51;
    param_15[0xb] = (dVar59 + dVar50) * 0.5 + dVar54;
    param_15[0xc] = dVar50 + dVar55;
    *param_15 = 0;
  }
  if ((int)uVar9 < 1) goto LAB_018bff24;
  uVar36 = param_1 & 0xffffffff;
  if (uVar9 < 8) {
    uVar35 = 0;
LAB_018bfda8:
    lVar29 = uVar36 - uVar35;
    puVar25 = param_2 + uVar35;
    do {
      lVar29 = lVar29 + -1;
      *puVar25 = -*puVar25 - 2;
      puVar25 = puVar25 + 1;
    } while (lVar29 != 0);
  }
  else {
    uVar35 = param_1 & 0xfffffff8;
    puVar25 = param_2 + 4;
    uVar32 = uVar35;
    do {
      uVar32 = uVar32 - 8;
      *(ulong *)(puVar25 + -2) =
           CONCAT44(-2 - (int)((ulong)*(undefined8 *)(puVar25 + -2) >> 0x20),
                    -2 - (int)*(undefined8 *)(puVar25 + -2));
      *(ulong *)(puVar25 + -4) =
           CONCAT44(-2 - (int)((ulong)*(undefined8 *)(puVar25 + -4) >> 0x20),
                    -2 - (int)*(undefined8 *)(puVar25 + -4));
      *(ulong *)(puVar25 + 2) =
           CONCAT44(-2 - (int)((ulong)*(undefined8 *)(puVar25 + 2) >> 0x20),
                    -2 - (int)*(undefined8 *)(puVar25 + 2));
      *(ulong *)puVar25 =
           CONCAT44(-2 - (int)((ulong)*(undefined8 *)puVar25 >> 0x20),
                    -2 - (int)*(undefined8 *)puVar25);
      puVar25 = puVar25 + 8;
    } while (uVar32 != 0);
    if (uVar35 != uVar36) goto LAB_018bfda8;
  }
  if ((int)uVar9 < 1) goto LAB_018bff24;
  if (uVar9 < 8) {
    uVar35 = 0;
LAB_018bfe8c:
    lVar29 = uVar36 - uVar35;
    piVar11 = param_11 + uVar35;
    do {
      lVar29 = lVar29 + -1;
      *piVar11 = -2 - *piVar11;
      piVar11 = piVar11 + 1;
    } while (lVar29 != 0);
  }
  else {
    uVar35 = param_1 & 0xfffffff8;
    puVar21 = (undefined8 *)(param_11 + 4);
    uVar32 = uVar35;
    do {
      uVar32 = uVar32 - 8;
      puVar21[-1] = CONCAT44(-2 - (int)((ulong)puVar21[-1] >> 0x20),-2 - (int)puVar21[-1]);
      puVar21[-2] = CONCAT44(-2 - (int)((ulong)puVar21[-2] >> 0x20),-2 - (int)puVar21[-2]);
      puVar21[1] = CONCAT44(-2 - (int)((ulong)puVar21[1] >> 0x20),-2 - (int)puVar21[1]);
      *puVar21 = CONCAT44(-2 - (int)((ulong)*puVar21 >> 0x20),-2 - (int)*puVar21);
      puVar21 = puVar21 + 4;
    } while (uVar32 != 0);
    if (uVar35 != uVar36) goto LAB_018bfe8c;
  }
  if ((int)uVar9 < 1) {
LAB_018bff24:
    FUN_018c12d0(param_1,param_2,param_7,param_11,param_13,param_10,param_8,param_9);
    return;
  }
  uVar32 = 0;
  do {
    if ((param_7[uVar32] == 0) && (uVar23 = param_2[uVar32], uVar23 != 0xffffffff)) {
      lVar24 = (long)(int)uVar23;
      lVar29 = lVar24;
      if (param_7[lVar24] == 0) {
        do {
          uVar23 = param_2[lVar29];
          lVar29 = (long)(int)uVar23;
        } while (param_7[(int)uVar23] == 0);
        param_2[uVar32] = uVar23;
      }
      else {
        param_2[uVar32] = uVar23;
      }
      while (param_7[lVar24] == 0) {
        uVar31 = param_2[lVar24];
        param_2[lVar24] = uVar23;
        lVar24 = (long)(int)uVar31;
      }
    }
    uVar32 = uVar32 + 1;
  } while (uVar32 != uVar36);
  FUN_018c12d0(param_1,param_2,param_7,param_11,param_13,param_10,param_8,param_9);
  if ((int)uVar9 < 1) {
    return;
  }
  if ((uVar9 < 8) || ((param_10 < param_8 + uVar36 && (param_8 < param_10 + uVar36)))) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 & 0xfffffff8;
    piVar11 = param_10 + 4;
    piVar30 = param_8 + 4;
    uVar32 = param_1;
    do {
      piVar11[-2] = -1;
      piVar11[-1] = -1;
      piVar11[-4] = -1;
      piVar11[-3] = -1;
      piVar11[2] = -1;
      piVar11[3] = -1;
      piVar11[0] = -1;
      piVar11[1] = -1;
      piVar30[-2] = -1;
      piVar30[-1] = -1;
      piVar30[-4] = -1;
      piVar30[-3] = -1;
      piVar30[2] = -1;
      piVar30[3] = -1;
      piVar30[0] = -1;
      piVar30[1] = -1;
      piVar11 = piVar11 + 8;
      uVar32 = uVar32 - 8;
      piVar30 = piVar30 + 8;
    } while (uVar32 != 0);
    if (param_1 == uVar36) goto LAB_018bffcc;
  }
  lVar29 = uVar36 - param_1;
  piVar11 = param_8 + param_1;
  piVar30 = param_10 + param_1;
  do {
    *piVar30 = -1;
    lVar29 = lVar29 + -1;
    *piVar11 = -1;
    piVar11 = piVar11 + 1;
    piVar30 = piVar30 + 1;
  } while (lVar29 != 0);
LAB_018bffcc:
  if (0 < (int)uVar9) {
    uVar32 = 0;
    do {
      if (param_13[uVar32] != -1) {
        param_10[(int)param_13[uVar32]] = (int)uVar32;
      }
      uVar32 = uVar32 + 1;
    } while (uVar36 != uVar32);
    if (0 < (int)uVar9) {
      iVar38 = 0;
      uVar32 = uVar36;
      do {
        iVar2 = *param_10;
        if (iVar2 == -1) break;
        param_8[iVar2] = iVar38;
        uVar32 = uVar32 - 1;
        param_10 = param_10 + 1;
        iVar38 = param_7[iVar2] + iVar38;
      } while (uVar32 != 0);
      uVar32 = uVar36;
      piVar11 = param_8;
      if (0 < (int)uVar9) {
        do {
          if (*param_7 == 0) {
            uVar23 = *param_2;
            if (uVar23 == 0xffffffff) {
              *piVar11 = iVar38;
              iVar38 = iVar38 + 1;
            }
            else {
              *piVar11 = param_8[(int)uVar23];
              param_8[(int)uVar23] = param_8[(int)uVar23] + 1;
            }
          }
          param_2 = param_2 + 1;
          uVar32 = uVar32 - 1;
          param_7 = param_7 + 1;
          piVar11 = piVar11 + 1;
        } while (uVar32 != 0);
        if (0 < (int)uVar9) {
          uVar32 = 0;
          do {
            param_9[param_8[uVar32]] = (int)uVar32;
            uVar32 = uVar32 + 1;
          } while (uVar36 != uVar32);
        }
      }
    }
  }
  return;
}


// ==== 018c12d0  FUN_018c12d0  size=584

void FUN_018c12d0(uint param_1,long param_2,long param_3,long param_4,void *param_5,ulong param_6,
                 ulong param_7,undefined8 param_8)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  
  if ((int)param_1 < 1) {
    return;
  }
  uVar18 = (ulong)param_1;
  if ((param_1 < 8) || ((param_6 < param_7 + uVar18 * 4 && (param_7 < param_6 + uVar18 * 4)))) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar18 & 0xfffffff8;
    puVar9 = (undefined8 *)(param_6 + 0x10);
    puVar11 = (undefined8 *)(param_7 + 0x10);
    uVar17 = uVar6;
    do {
      puVar9[-1] = 0xffffffffffffffff;
      puVar9[-2] = 0xffffffffffffffff;
      puVar9[1] = 0xffffffffffffffff;
      *puVar9 = 0xffffffffffffffff;
      puVar11[-1] = 0xffffffffffffffff;
      puVar11[-2] = 0xffffffffffffffff;
      puVar11[1] = 0xffffffffffffffff;
      *puVar11 = 0xffffffffffffffff;
      puVar9 = puVar9 + 4;
      uVar17 = uVar17 - 8;
      puVar11 = puVar11 + 4;
    } while (uVar17 != 0);
    if (uVar6 == uVar18) goto LAB_018c1354;
  }
  lVar7 = uVar18 - uVar6;
  puVar8 = (undefined4 *)(param_7 + uVar6 * 4);
  puVar10 = (undefined4 *)(param_6 + uVar6 * 4);
  do {
    *puVar10 = 0xffffffff;
    lVar7 = lVar7 + -1;
    *puVar8 = 0xffffffff;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  } while (lVar7 != 0);
LAB_018c1354:
  if (0 < (int)param_1) {
    uVar6 = uVar18;
    do {
      if ((0 < *(int *)(param_3 + -4 + uVar6 * 4)) &&
         (iVar15 = *(int *)(param_2 + -4 + uVar6 * 4), iVar15 != -1)) {
        lVar7 = (long)iVar15 * 4;
        *(undefined4 *)((param_7 - 4) + uVar6 * 4) = *(undefined4 *)(param_6 + lVar7);
        *(int *)(param_6 + lVar7) = (int)uVar6 + -1;
      }
      bVar1 = 1 < (long)uVar6;
      uVar6 = uVar6 - 1;
    } while (bVar1);
    if (0 < (int)param_1) {
      uVar6 = 0;
      do {
        if (0 < *(int *)(param_3 + uVar6 * 4)) {
          puVar2 = (uint *)(param_6 + uVar6 * 4);
          uVar3 = *puVar2;
          if (uVar3 != 0xffffffff) {
            uVar12 = 0xffffffff;
            uVar13 = 0xffffffff;
            iVar15 = -1;
            uVar16 = 0xffffffff;
            do {
              uVar14 = uVar3;
              uVar17 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
              iVar4 = *(int *)(param_4 + uVar17);
              uVar3 = *(uint *)(param_7 + uVar17);
              if (iVar15 <= iVar4) {
                uVar13 = uVar16;
                uVar12 = uVar14;
                iVar15 = iVar4;
              }
              uVar16 = uVar14;
            } while (uVar3 != 0xffffffff);
            uVar3 = *(uint *)(param_7 + (long)(int)uVar12 * 4);
            if (uVar3 != 0xffffffff) {
              if (uVar13 != 0xffffffff) {
                puVar2 = (uint *)(param_7 + (long)(int)uVar13 * 4);
              }
              *puVar2 = uVar3;
              *(undefined4 *)(param_7 + (long)(int)uVar12 * 4) = 0xffffffff;
              *(uint *)(param_7 + (long)(int)uVar14 * 4) = uVar12;
            }
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar18);
      if (0 < (int)param_1) {
        memset(param_5,0xff,uVar18 << 2);
        uVar6 = 0;
        uVar5 = 0;
        do {
          if ((*(int *)(param_2 + uVar6 * 4) == -1) && (0 < *(int *)(param_3 + uVar6 * 4))) {
            uVar5 = FUN_018c1518(uVar6 & 0xffffffff,uVar5,param_6,param_7,param_5,param_8);
          }
          uVar6 = uVar6 + 1;
        } while (uVar18 != uVar6);
      }
    }
  }
  return;
}


// ==== 018c1518  FUN_018c1518  size=132

int FUN_018c1518(int param_1,int param_2,long param_3,long param_4,long param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  uVar2 = 0;
  *param_6 = param_1;
  iVar1 = *(int *)(param_3 + (long)param_1 * 4);
  lVar3 = (long)param_1;
  iVar4 = iVar1;
  if (iVar1 == -1) goto LAB_018c156c;
  do {
    do {
      iVar1 = *(int *)(param_4 + (long)iVar1 * 4);
      uVar2 = uVar2 + 1;
    } while (iVar1 != -1);
    lVar5 = (long)(int)uVar2;
    do {
      param_6[lVar5] = iVar4;
      iVar4 = *(int *)(param_4 + (long)iVar4 * 4);
      lVar5 = lVar5 + -1;
    } while (iVar4 != -1);
    *(undefined4 *)(param_3 + lVar3 * 4) = 0xffffffff;
    while( true ) {
      if ((int)uVar2 < 0) {
        return param_2;
      }
      iVar1 = *(int *)(param_3 + (long)param_6[uVar2] * 4);
      lVar3 = (long)param_6[uVar2];
      iVar4 = iVar1;
      if (iVar1 != -1) break;
LAB_018c156c:
      *(int *)(param_5 + lVar3 * 4) = param_2;
      param_2 = param_2 + 1;
      uVar2 = uVar2 - 1;
    }
  } while( true );
}


// ==== 018c159c  FUN_018c159c  size=1268

undefined8
FUN_018c159c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 *param_6,long param_7)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  float fVar13;
  double dVar14;
  long *local_78;
  long local_70;
  long local_68;
  long local_58;
  
  iVar3 = FUN_018ecfe4();
  if (iVar3 == 0) {
    return 0xfffffffd;
  }
  FUN_018ec360();
  piVar4 = (int *)FUN_0192a04c(PTR_DAT_019a9ff0);
  iVar3 = *piVar4;
  lVar5 = FUN_0192a04c(PTR_DAT_019a9ff8);
  iVar3 = setjmp((__jmp_buf_tag *)(lVar5 + (long)iVar3 * 0x100));
  if (iVar3 != 0) goto LAB_018c160c;
  local_58 = FUN_018cbfd0(2,param_5,1,3,0,0);
  if (local_58 == 0) {
    FUN_018ec448();
    return 0xfffffffe;
  }
  lVar5 = *(long *)(local_58 + 0x78);
  if (lVar5 == 1) {
    FUN_018c6984(*param_1,param_2,param_3);
  }
  if (((*(byte *)(local_58 + 8) >> 1 & 1) != 0) &&
     (FUN_018cf114(), (*(byte *)(local_58 + 8) >> 1 & 1) != 0)) {
    dVar14 = (double)FUN_018ed0c8();
    *(double *)(local_58 + 0xc0) = *(double *)(local_58 + 0xc0) - dVar14;
  }
  if (*(float *)(local_58 + 0x98) <= 0.0) {
    lVar9 = *(long *)(local_58 + 0x50);
joined_r0x018c1750:
    plVar7 = (long *)0x0;
    lVar10 = 0;
    if (lVar9 == 0) goto LAB_018c17e4;
LAB_018c1754:
    local_68 = FUN_018c5710(*param_1 + 1,"OMETIS: cptr");
    local_70 = FUN_018c5710(*param_1,"OMETIS: cind");
    plVar7 = (long *)FUN_018c6bbc(local_58,*param_1,param_2,param_3,param_4,local_68,local_70);
    if (plVar7 != (long *)0x0) {
      lVar10 = *plVar7;
      lVar9 = *param_1;
      *(float *)(local_58 + 0xb8) = (float)((double)lVar9 / (double)lVar10);
      if ((1.5 < (float)((double)lVar9 / (double)lVar10)) && (*(long *)(local_58 + 0x40) == 1)) {
        *(undefined8 *)(local_58 + 0x40) = 2;
      }
      goto LAB_018c17e4;
    }
    FUN_018ecedc(&local_68,&local_70,0);
    plVar7 = (long *)0x0;
    *(undefined8 *)(local_58 + 0x50) = 0;
    fVar13 = *(float *)(local_58 + 0x98);
  }
  else {
    local_78 = (long *)FUN_018c5710(*param_1,"OMETIS: piperm");
    plVar7 = (long *)FUN_018c719c(*(undefined4 *)(local_58 + 0x98),local_58,*param_1,param_2,param_3
                                  ,param_4);
    if (plVar7 == (long *)0x0) {
      FUN_018ecedc(&local_78,0);
      *(undefined4 *)(local_58 + 0x98) = 0;
      lVar9 = *(long *)(local_58 + 0x50);
      goto joined_r0x018c1750;
    }
    lVar10 = *plVar7;
    *(undefined8 *)(local_58 + 0x50) = 0;
    if (*(long *)(local_58 + 0x50) != 0) goto LAB_018c1754;
LAB_018c17e4:
    fVar13 = *(float *)(local_58 + 0x98);
  }
  if ((fVar13 == 0.0) && (*(long *)(local_58 + 0x50) == 0)) {
    plVar7 = (long *)FUN_018c61cc(local_58,*param_1,1,param_2,param_3,param_4,0,0);
  }
  lVar9 = local_58;
  FUN_018cf2fc(local_58,plVar7);
  if (*(long *)(lVar9 + 0x58) == 0) {
    uVar6 = FUN_018c1c50(lVar9,plVar7,param_7,*plVar7);
    if (*(float *)(local_58 + 0x98) <= 0.0) goto LAB_018c192c;
LAB_018c18a8:
    FUN_018c57f4(lVar10,param_7,param_6);
    lVar9 = lVar10;
    puVar11 = param_6;
    plVar7 = local_78;
    if (0 < lVar10) {
      do {
        lVar9 = lVar9 + -1;
        *(undefined8 *)(param_7 + *plVar7 * 8) = *puVar11;
        puVar11 = puVar11 + 1;
        plVar7 = plVar7 + 1;
      } while (lVar9 != 0);
    }
    if (lVar10 < *param_1) {
      do {
        *(long *)(param_7 + local_78[lVar10] * 8) = lVar10;
        lVar10 = lVar10 + 1;
      } while (lVar10 < *param_1);
    }
    uVar6 = FUN_018ecedc(&local_78,0);
  }
  else {
    uVar6 = FUN_018c1a90();
    if (0.0 < *(float *)(local_58 + 0x98)) goto LAB_018c18a8;
LAB_018c192c:
    if (*(long *)(local_58 + 0x50) != 0) {
      if (0 < lVar10) {
        lVar9 = 0;
        do {
          lVar8 = lVar9 + 1;
          param_6[*(long *)(param_7 + lVar9 * 8)] = lVar9;
          lVar9 = lVar8;
        } while (lVar10 != lVar8);
        if (0 < lVar10) {
          lVar8 = 0;
          lVar9 = 0;
          do {
            lVar12 = *(long *)(local_68 + param_6[lVar9] * 8);
            lVar2 = param_6[lVar9] + 1;
            if (lVar12 < *(long *)(local_68 + lVar2 * 8)) {
              do {
                lVar1 = lVar12 * 8;
                lVar12 = lVar12 + 1;
                *(long *)(param_7 + *(long *)(local_70 + lVar1) * 8) = lVar8;
                lVar8 = lVar8 + 1;
              } while (lVar12 < *(long *)(local_68 + lVar2 * 8));
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 != lVar10);
        }
      }
      uVar6 = FUN_018ecedc(&local_68,&local_70,0);
    }
  }
  if (0 < *param_1) {
    lVar9 = 0;
    uVar6 = 0;
    do {
      param_6[*(long *)(param_7 + lVar9 * 8)] = lVar9;
      lVar9 = lVar9 + 1;
    } while (lVar9 < *param_1);
  }
  if ((*(byte *)(local_58 + 8) >> 1 & 1) != 0) {
    dVar14 = (double)FUN_018ed0c8(uVar6);
    *(double *)(local_58 + 0xc0) = dVar14 + *(double *)(local_58 + 0xc0);
    if ((*(byte *)(local_58 + 8) >> 1 & 1) != 0) {
      FUN_018cf128();
    }
  }
  FUN_018ccdd0(&local_58);
  if (lVar5 == 1) {
    FUN_018c6a24(*param_1,param_2,param_3,param_6,param_7);
  }
LAB_018c160c:
  FUN_018ec448();
  FUN_018ed038(0);
  uVar6 = FUN_018cf2e4(iVar3);
  return uVar6;
}


// ==== 018c1a90  FUN_018c1a90  size=448

void FUN_018c1a90(long param_1,long *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *local_58;
  long *plStack_48;
  
  lVar7 = *param_2;
  plStack_48 = param_2;
  FUN_018c1da4();
  if ((*(byte *)(param_1 + 8) >> 6 & 1) != 0) {
    puVar4 = (undefined8 *)param_2[0x12];
    printf("Nvtxs: %6ld, [%6ld %6ld %6ld]\n",*param_2,*puVar4,puVar4[1],puVar4[2]);
  }
  lVar5 = param_2[0x13];
  if (0 < lVar5) {
    lVar6 = param_2[0xd];
    plVar3 = (long *)param_2[0x15];
    do {
      param_4 = param_4 + -1;
      lVar5 = lVar5 + -1;
      *(long *)(param_3 + *(long *)(lVar6 + *plVar3 * 8) * 8) = param_4;
      plVar3 = plVar3 + 1;
    } while (lVar5 != 0);
  }
  FUN_018cf414(param_1);
  uVar1 = FUN_018cf424(param_1,lVar7 + 1);
  uVar2 = FUN_018cf424(param_1,lVar7);
  lVar7 = FUN_018c74d0(param_1,param_2,uVar1,uVar2);
  if ((2 < lVar7) && ((*(uint *)(param_1 + 8) & 1) != 0)) {
    printf("  Bisection resulted in %ld connected components\n",lVar7);
  }
  plVar3 = (long *)FUN_018c2658(param_1,param_2,lVar7,uVar1,uVar2);
  local_58 = plVar3;
  FUN_018cf41c(param_1);
  FUN_018c689c(&plStack_48);
  lVar5 = lVar7 + -1;
  if (lVar7 < 1) {
LAB_018c1c28:
    FUN_018ecedc(&local_58,0);
    return;
  }
  lVar7 = 0;
  lVar6 = 0;
  plVar3 = (long *)*plVar3;
  lVar8 = *plVar3;
  if (lVar8 < 0x79) goto LAB_018c1be4;
  do {
    if (plVar3[1] < 1) goto LAB_018c1be4;
    FUN_018c1a90(param_1,plVar3,param_3,param_4 - lVar6);
    while( true ) {
      if (lVar5 == 0) goto LAB_018c1c28;
      lVar6 = lVar8 + lVar6;
      lVar7 = lVar7 + 8;
      lVar5 = lVar5 + -1;
      plVar3 = *(long **)((long)local_58 + lVar7);
      lVar8 = *plVar3;
      if (0x78 < lVar8) break;
LAB_018c1be4:
      FUN_018c236c(param_1,plVar3,param_3,param_4 - lVar6);
      FUN_018c689c((long)local_58 + lVar7);
    }
  } while( true );
}


// ==== 018c1c50  FUN_018c1c50  size=340

void FUN_018c1c50(long param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *local_40;
  long *local_38;
  undefined8 *puStack_28;
  
  puStack_28 = param_2;
  FUN_018c1da4();
  if ((*(byte *)(param_1 + 8) >> 6 & 1) != 0) {
    puVar1 = (undefined8 *)param_2[0x12];
    printf("Nvtxs: %6ld, [%6ld %6ld %6ld]\n",*param_2,*puVar1,puVar1[1],puVar1[2]);
  }
  lVar2 = param_2[0x13];
  if (0 < lVar2) {
    lVar4 = param_2[0xd];
    plVar3 = (long *)param_2[0x15];
    do {
      param_4 = param_4 + -1;
      lVar2 = lVar2 + -1;
      *(long *)(param_3 + *(long *)(lVar4 + *plVar3 * 8) * 8) = param_4;
      plVar3 = plVar3 + 1;
    } while (lVar2 != 0);
  }
  FUN_018c1ef0(param_1,param_2,&local_38,&local_40);
  FUN_018c689c(&puStack_28);
  if ((*local_38 < 0x79) || (local_38[1] < 1)) {
    FUN_018c236c(param_1,local_38,param_3,param_4 - *local_40);
    FUN_018c689c(&local_38);
    lVar2 = *local_40;
  }
  else {
    FUN_018c1c50(param_1,local_38,param_3,param_4 - *local_40);
    lVar2 = *local_40;
  }
  if ((lVar2 < 0x79) || (local_40[1] < 1)) {
    FUN_018c236c(param_1,local_40,param_3,param_4);
    FUN_018c689c(&local_40);
  }
  else {
    FUN_018c1c50(param_1,local_40,param_3,param_4);
  }
  return;
}


// ==== 018c1da4  FUN_018c1da4  size=332

void FUN_018c1da4(long param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x40) != 1) {
    lVar3 = 2000;
    if (*(long *)(param_1 + 0x50) != 0) {
      lVar3 = 1000;
    }
    if (lVar3 <= *param_2) {
      FUN_018cf414(param_1);
      uVar1 = FUN_018cf424(param_1,*param_2);
      lVar3 = *(long *)param_2[8];
      if (0 < *(long *)(param_1 + 0x40)) {
        lVar2 = 0;
        do {
          FUN_018c2a1c(param_1,param_2,7);
          lVar4 = param_2[0xf];
          if (((lVar2 == 0) || (lVar4 < lVar3)) &&
             (lVar3 = lVar4, lVar2 < *(long *)(param_1 + 0x40) + -1)) {
            FUN_018c57f4(*param_2,param_2[0x11],uVar1);
          }
          if (lVar3 == 0) break;
          lVar4 = *(long *)(param_1 + 0x40);
          if (lVar2 < lVar4 + -1) {
            FUN_018c6844(param_2);
            lVar4 = *(long *)(param_1 + 0x40);
          }
          lVar2 = lVar2 + 1;
        } while (lVar2 < lVar4);
      }
      if (lVar3 != param_2[0xf]) {
        FUN_018c57f4(*param_2,uVar1,param_2[0x11]);
        FUN_018ceea8(param_1,param_2);
      }
      FUN_018cf41c(param_1);
      return;
    }
  }
  FUN_018c2a1c(param_1,param_2,7);
  return;
}


// ==== 018c1ef0  FUN_018c1ef0  size=1148

void FUN_018c1ef0(long param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long *plVar29;
  ulong uVar30;
  double dVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long local_d0 [3];
  long *local_b8;
  long local_b0 [2];
  undefined8 *local_a0 [2];
  long local_90 [6];
  
  FUN_018cf414();
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar31 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0x100) = *(double *)(param_1 + 0x100) - dVar31;
  }
  lVar27 = *param_2;
  plVar1 = (long *)param_2[3];
  lVar18 = param_2[4];
  lVar16 = param_2[0xd];
  lVar26 = param_2[6];
  plVar25 = (long *)param_2[0x11];
  lVar28 = param_2[0x14];
  lVar12 = param_2[0x15];
  plVar6 = (long *)FUN_018cf424(param_1,lVar27);
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[0] = 0;
  local_90[4] = 0;
  local_90[5] = 0;
  local_90[3] = 0;
  plVar11 = plVar25;
  plVar19 = plVar6;
  lVar21 = lVar27;
  plVar29 = plVar1;
  if (0 < lVar27) {
    do {
      lVar23 = *plVar11;
      lVar21 = lVar21 + -1;
      lVar24 = local_90[lVar23 + 3];
      local_90[lVar23 + 3] = lVar24 + 1;
      *plVar19 = lVar24;
      local_90[lVar23] = (plVar29[1] - *plVar29) + local_90[lVar23];
      plVar11 = plVar11 + 1;
      plVar19 = plVar19 + 1;
      plVar29 = plVar29 + 1;
    } while (lVar21 != 0);
  }
  lVar24 = local_90[4];
  lVar23 = local_90[1];
  puVar7 = (undefined8 *)FUN_018c6700(param_2,local_90[3],local_90[0]);
  puVar17 = (undefined8 *)puVar7[3];
  local_b0[0] = puVar7[4];
  lVar21 = puVar7[6];
  uVar2 = puVar7[7];
  local_d0[0] = puVar7[0xd];
  local_d0[2] = lVar21;
  local_a0[0] = puVar17;
  puVar8 = (undefined8 *)FUN_018c6700(param_2,lVar24,lVar23);
  local_a0[1] = (undefined8 *)puVar8[3];
  local_b0[1] = puVar8[4];
  plVar29 = (long *)puVar8[6];
  uVar3 = puVar8[7];
  local_b8 = plVar29;
  local_d0[1] = puVar8[0xd];
  lVar23 = param_2[0x13];
  if (0 < lVar23) {
    lVar24 = 0;
    do {
      lVar22 = *(long *)(lVar12 + lVar24 * 8);
      lVar20 = plVar1[lVar22];
      lVar22 = lVar22 + 1;
      if (lVar20 < plVar1[lVar22]) {
        do {
          lVar23 = lVar20 * 8;
          lVar20 = lVar20 + 1;
          *(undefined8 *)(lVar28 + *(long *)(lVar26 + lVar23) * 8) = 1;
        } while (lVar20 < plVar1[lVar22]);
        lVar23 = param_2[0x13];
      }
      lVar24 = lVar24 + 1;
    } while (lVar24 < lVar23);
  }
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[3] = 0;
  local_90[4] = 0;
  *local_a0[1] = 0;
  *puVar17 = 0;
  if (lVar27 < 1) {
    FUN_018c579c(0,1,uVar2);
    lVar28 = 0;
  }
  else {
    lVar12 = 0;
    do {
      while (lVar23 = plVar25[lVar12], lVar23 != 2) {
        lVar20 = lVar12 * 8;
        lVar24 = lVar12 + 1;
        lVar22 = plVar1[lVar12];
        lVar12 = plVar1[lVar24];
        if (*(long *)(lVar28 + lVar20) == -1) {
          lVar9 = local_90[lVar23];
          uVar4 = lVar12 - lVar22;
          if (uVar4 != 0 && lVar22 <= lVar12) {
            lVar13 = local_d0[lVar23 + 2];
            lVar10 = lVar22;
            if ((3 < uVar4) &&
               (((ulong)(lVar26 + lVar12 * 8) <= (ulong)(lVar13 + lVar9 * 8) ||
                ((ulong)(lVar13 + ((lVar9 + lVar12) - lVar22) * 8) <= (ulong)(lVar26 + lVar22 * 8)))
               )) {
              uVar15 = uVar4 & 0xfffffffffffffffc;
              puVar14 = (undefined8 *)(lVar26 + 0x10 + lVar22 * 8);
              puVar17 = (undefined8 *)(lVar13 + lVar9 * 8 + 0x10);
              uVar30 = uVar15;
              do {
                puVar5 = puVar14 + -1;
                uVar32 = puVar14[-2];
                uVar34 = puVar14[1];
                uVar33 = *puVar14;
                puVar14 = puVar14 + 4;
                uVar30 = uVar30 - 4;
                puVar17[-1] = *puVar5;
                puVar17[-2] = uVar32;
                puVar17[1] = uVar34;
                *puVar17 = uVar33;
                puVar17 = puVar17 + 4;
              } while (uVar30 != 0);
              lVar10 = lVar22 + uVar15;
              if (uVar4 == uVar15) goto LAB_018c221c;
            }
            lVar12 = lVar12 - lVar10;
            puVar17 = (undefined8 *)(lVar13 + ((lVar10 + lVar9) - lVar22) * 8);
            puVar14 = (undefined8 *)(lVar26 + lVar10 * 8);
            do {
              lVar12 = lVar12 + -1;
              *puVar17 = *puVar14;
              puVar17 = puVar17 + 1;
              puVar14 = puVar14 + 1;
            } while (lVar12 != 0);
          }
LAB_018c221c:
          lVar9 = uVar4 + lVar9;
        }
        else {
          lVar9 = local_90[lVar23];
          lVar10 = lVar12 - lVar22;
          if (lVar10 != 0 && lVar22 <= lVar12) {
            lVar13 = local_d0[lVar23 + 2];
            plVar11 = (long *)(lVar26 + lVar22 * 8);
            lVar12 = lVar9;
            do {
              lVar9 = lVar12;
              if (plVar25[*plVar11] == lVar23) {
                lVar9 = lVar12 + 1;
                *(long *)(lVar13 + lVar12 * 8) = *plVar11;
              }
              lVar10 = lVar10 + -1;
              plVar11 = plVar11 + 1;
              lVar12 = lVar9;
            } while (lVar10 != 0);
          }
        }
        local_90[lVar23] = lVar9;
        lVar12 = local_90[lVar23 + 3];
        lVar22 = lVar12 * 8;
        *(undefined8 *)(local_b0[lVar23] + lVar22) = *(undefined8 *)(lVar18 + lVar20);
        *(undefined8 *)(local_d0[lVar23] + lVar22) = *(undefined8 *)(lVar16 + lVar20);
        puVar17 = local_a0[lVar23];
        lVar12 = lVar12 + 1;
        local_90[lVar23 + 3] = lVar12;
        puVar17[lVar12] = lVar9;
        lVar12 = lVar24;
        if (lVar24 == lVar27) goto LAB_018c225c;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != lVar27);
LAB_018c225c:
    lVar28 = local_90[0];
    FUN_018c579c(local_90[0],1,uVar2);
    if (0 < lVar28) {
      lVar18 = 0;
      do {
        lVar12 = lVar18 * 8;
        lVar18 = lVar18 + 1;
        *(long *)(lVar21 + lVar12) = plVar6[*(long *)(lVar21 + lVar12)];
      } while (lVar28 != lVar18);
    }
  }
  lVar12 = local_90[1];
  FUN_018c579c(local_90[1],1,uVar3);
  lVar18 = lVar12;
  if (0 < lVar12) {
    do {
      lVar18 = lVar18 + -1;
      *plVar29 = plVar6[*plVar29];
      plVar29 = plVar29 + 1;
    } while (lVar18 != 0);
  }
  *puVar7 = local_90[3];
  puVar7[1] = lVar28;
  *puVar8 = local_90[4];
  puVar8[1] = lVar12;
  FUN_018c65c4(puVar7);
  FUN_018c65c4(puVar8);
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar31 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0x100) = dVar31 + *(double *)(param_1 + 0x100);
  }
  *param_3 = (long)puVar7;
  *param_4 = (long)puVar8;
  FUN_018cf41c(param_1);
  return;
}


// ==== 018c236c  FUN_018c236c  size=748

void FUN_018c236c(undefined8 param_1,ulong *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auStack_68 [8];
  
  FUN_018cf414();
  uVar13 = *param_2;
  uVar14 = param_2[3];
  uVar12 = param_2[6];
  uVar7 = *(ulong *)(uVar14 + uVar13 * 8);
  if (0 < (long)uVar7) {
    if (uVar7 < 4) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar7 & 0xfffffffffffffffc;
      plVar2 = (long *)(uVar12 + 0x10);
      uVar11 = uVar10;
      do {
        uVar11 = uVar11 - 4;
        plVar2[-1] = plVar2[-1] + 1;
        plVar2[-2] = plVar2[-2] + 1;
        plVar2[1] = plVar2[1] + 1;
        *plVar2 = *plVar2 + 1;
        plVar2 = plVar2 + 4;
      } while (uVar11 != 0);
      if (uVar7 == uVar10) goto LAB_018c2418;
    }
    lVar8 = uVar7 - uVar10;
    plVar2 = (long *)(uVar12 + uVar10 * 8);
    do {
      lVar8 = lVar8 + -1;
      *plVar2 = *plVar2 + 1;
      plVar2 = plVar2 + 1;
    } while (lVar8 != 0);
  }
LAB_018c2418:
  if (-1 < (long)uVar13) {
    uVar7 = uVar13 + 1;
    if (uVar7 < 4) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar7 & 0xfffffffffffffffc;
      plVar2 = (long *)(uVar14 + 0x10);
      uVar11 = uVar10;
      do {
        uVar11 = uVar11 - 4;
        plVar2[-1] = plVar2[-1] + 1;
        plVar2[-2] = plVar2[-2] + 1;
        plVar2[1] = plVar2[1] + 1;
        *plVar2 = *plVar2 + 1;
        plVar2 = plVar2 + 4;
      } while (uVar11 != 0);
      if (uVar7 == uVar10) goto LAB_018c248c;
    }
    lVar8 = (uVar13 - uVar10) + 1;
    plVar2 = (long *)(uVar14 + uVar10 * 8);
    do {
      lVar8 = lVar8 + -1;
      *plVar2 = *plVar2 + 1;
      plVar2 = plVar2 + 1;
    } while (lVar8 != 0);
  }
LAB_018c248c:
  lVar8 = uVar13 + 5;
  uVar1 = FUN_018cf424(param_1,lVar8);
  plVar2 = (long *)FUN_018cf424(param_1,lVar8);
  uVar3 = FUN_018cf424(param_1,lVar8);
  uVar4 = FUN_018cf424(param_1,lVar8);
  uVar5 = FUN_018cf424(param_1,lVar8);
  uVar6 = FUN_018cf424(param_1,lVar8);
  FUN_018cb278(uVar13,uVar14,uVar12,plVar2,uVar1,1,uVar3,uVar4,uVar5,uVar6,0x7fffffffffffffff,
               auStack_68);
  if (0 < (long)uVar13) {
    plVar9 = (long *)param_2[0xd];
    uVar7 = uVar13;
    do {
      uVar7 = uVar7 - 1;
      *(ulong *)(param_3 + *plVar9 * 8) = ~uVar13 + param_4 + *plVar2;
      plVar9 = plVar9 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar7 != 0);
  }
  if (-1 < (long)uVar13) {
    uVar7 = uVar13 + 1;
    if (uVar7 < 4) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar7 & 0xfffffffffffffffc;
      plVar2 = (long *)(uVar14 + 0x10);
      uVar11 = uVar10;
      do {
        uVar11 = uVar11 - 4;
        plVar2[-1] = plVar2[-1] + -1;
        plVar2[-2] = plVar2[-2] + -1;
        plVar2[1] = plVar2[1] + -1;
        *plVar2 = *plVar2 + -1;
        plVar2 = plVar2 + 4;
      } while (uVar11 != 0);
      if (uVar7 == uVar10) goto LAB_018c25c4;
    }
    lVar8 = (uVar13 - uVar10) + 1;
    plVar2 = (long *)(uVar14 + uVar10 * 8);
    do {
      lVar8 = lVar8 + -1;
      *plVar2 = *plVar2 + -1;
      plVar2 = plVar2 + 1;
    } while (lVar8 != 0);
  }
LAB_018c25c4:
  uVar7 = *(ulong *)(uVar14 + uVar13 * 8);
  if (0 < (long)uVar7) {
    if (uVar7 < 4) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar7 & 0xfffffffffffffffc;
      plVar2 = (long *)(uVar12 + 0x10);
      uVar13 = uVar14;
      do {
        uVar13 = uVar13 - 4;
        plVar2[-1] = plVar2[-1] + -1;
        plVar2[-2] = plVar2[-2] + -1;
        plVar2[1] = plVar2[1] + -1;
        *plVar2 = *plVar2 + -1;
        plVar2 = plVar2 + 4;
      } while (uVar13 != 0);
      if (uVar7 == uVar14) goto LAB_018c2630;
    }
    lVar8 = uVar7 - uVar14;
    plVar2 = (long *)(uVar12 + uVar14 * 8);
    do {
      lVar8 = lVar8 + -1;
      *plVar2 = *plVar2 + -1;
      plVar2 = plVar2 + 1;
    } while (lVar8 != 0);
  }
LAB_018c2630:
  FUN_018cf41c(param_1);
  return;
}


// ==== 018c2658  FUN_018c2658  size=964

long FUN_018c2658(long param_1,undefined8 *param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  double dVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  
  FUN_018cf414();
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar31 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0x100) = *(double *)(param_1 + 0x100) - dVar31;
  }
  lVar18 = param_2[0x13];
  lVar3 = param_2[0x14];
  uVar10 = *param_2;
  lVar1 = param_2[3];
  lVar4 = param_2[4];
  lVar30 = param_2[6];
  lVar26 = param_2[0xd];
  lVar28 = param_2[0x11];
  if (0 < lVar18) {
    lVar15 = 0;
    lVar16 = param_2[0x15];
    do {
      lVar21 = *(long *)(lVar16 + lVar15 * 8);
      lVar20 = *(long *)(lVar1 + lVar21 * 8);
      lVar21 = lVar21 + 1;
      if (lVar20 < *(long *)(lVar1 + lVar21 * 8)) {
        do {
          lVar18 = lVar20 * 8;
          lVar20 = lVar20 + 1;
          *(undefined8 *)(lVar3 + *(long *)(lVar30 + lVar18) * 8) = 1;
        } while (lVar20 < *(long *)(lVar1 + lVar21 * 8));
        lVar18 = param_2[0x13];
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 < lVar18);
  }
  lVar18 = FUN_018cf424(param_1,uVar10);
  lVar15 = FUN_018eccdc(param_3 << 3,"SplitGraphOrderCC: sgraphs");
  if (0 < param_3) {
    lVar16 = 0;
    do {
      lVar20 = lVar16 * 8;
      lVar16 = lVar16 + 1;
      lVar21 = *(long *)(param_4 + lVar16 * 8) - *(long *)(param_4 + lVar20);
      FUN_018c5dd8(lVar21,param_5 + *(long *)(param_4 + lVar20) * 8,lVar21,0);
      lVar21 = *(long *)(param_4 + lVar20);
      if (lVar21 < *(long *)(param_4 + lVar16 * 8)) {
        lVar12 = 0;
        lVar17 = 0;
        do {
          lVar11 = lVar17 + 1;
          lVar19 = *(long *)(param_5 + lVar21 * 8 + lVar17 * 8) * 8;
          *(long *)(lVar18 + lVar19) = lVar17;
          plVar23 = (long *)(lVar1 + lVar19);
          lVar12 = (plVar23[1] + lVar12) - *plVar23;
          lVar17 = lVar11;
        } while (lVar21 + lVar11 < *(long *)(param_4 + lVar16 * 8));
      }
      else {
        lVar12 = 0;
        lVar11 = 0;
      }
      lVar21 = FUN_018c6700(param_2,lVar11,lVar12);
      *(long *)(lVar15 + lVar20) = lVar21;
      puVar2 = *(undefined8 **)(lVar21 + 0x18);
      lVar12 = *(long *)(lVar21 + 0x20);
      lVar11 = *(long *)(lVar21 + 0x30);
      uVar10 = *(undefined8 *)(lVar21 + 0x38);
      lVar17 = *(long *)(lVar21 + 0x68);
      *puVar2 = 0;
      lVar21 = *(long *)(param_4 + lVar20);
      if (lVar21 < *(long *)(param_4 + lVar16 * 8)) {
        lVar19 = 0;
        lVar29 = 0;
        do {
          lVar22 = *(long *)(param_5 + lVar21 * 8) * 8;
          lVar24 = *(long *)(lVar1 + lVar22);
          lVar5 = ((long *)(lVar1 + lVar22))[1];
          if (*(long *)(lVar3 + lVar22) == -1) {
            uVar6 = lVar5 - lVar24;
            if (uVar6 != 0 && lVar24 <= lVar5) {
              lVar25 = lVar24;
              if ((3 < uVar6) &&
                 (((ulong)(lVar30 + lVar5 * 8) <= (ulong)(lVar11 + lVar29 * 8) ||
                  ((ulong)(lVar11 + ((lVar29 + lVar5) - lVar24) * 8) <= (ulong)(lVar30 + lVar24 * 8)
                  )))) {
                uVar8 = uVar6 & 0xfffffffffffffffc;
                puVar13 = (undefined8 *)(lVar11 + 0x10 + lVar29 * 8);
                puVar9 = (undefined8 *)(lVar30 + 0x10 + lVar24 * 8);
                uVar14 = uVar8;
                do {
                  puVar7 = puVar9 + -1;
                  uVar32 = puVar9[-2];
                  uVar34 = puVar9[1];
                  uVar33 = *puVar9;
                  puVar9 = puVar9 + 4;
                  uVar14 = uVar14 - 4;
                  puVar13[-1] = *puVar7;
                  puVar13[-2] = uVar32;
                  puVar13[1] = uVar34;
                  *puVar13 = uVar33;
                  puVar13 = puVar13 + 4;
                } while (uVar14 != 0);
                lVar25 = lVar24 + uVar8;
                if (uVar6 == uVar8) goto LAB_018c286c;
              }
              lVar27 = lVar5 - lVar25;
              puVar9 = (undefined8 *)(lVar11 + ((lVar25 + lVar29) - lVar24) * 8);
              puVar13 = (undefined8 *)(lVar30 + lVar25 * 8);
              do {
                lVar27 = lVar27 + -1;
                *puVar9 = *puVar13;
                puVar9 = puVar9 + 1;
                puVar13 = puVar13 + 1;
              } while (lVar27 != 0);
            }
LAB_018c286c:
            lVar29 = (lVar29 - lVar24) + lVar5;
          }
          else {
            lVar25 = lVar5 - lVar24;
            if (lVar25 != 0 && lVar24 <= lVar5) {
              plVar23 = (long *)(lVar30 + lVar24 * 8);
              lVar24 = lVar29;
              do {
                lVar29 = lVar24;
                if (*(long *)(lVar28 + *plVar23 * 8) != 2) {
                  lVar29 = lVar24 + 1;
                  *(long *)(lVar11 + lVar24 * 8) = *plVar23;
                }
                lVar25 = lVar25 + -1;
                plVar23 = plVar23 + 1;
                lVar24 = lVar29;
              } while (lVar25 != 0);
            }
          }
          lVar24 = lVar19 * 8;
          lVar19 = lVar19 + 1;
          lVar21 = lVar21 + 1;
          *(undefined8 *)(lVar12 + lVar24) = *(undefined8 *)(lVar4 + lVar22);
          *(undefined8 *)(lVar17 + lVar24) = *(undefined8 *)(lVar26 + lVar22);
          puVar2[lVar19] = lVar29;
        } while (lVar21 < *(long *)(param_4 + lVar16 * 8));
        FUN_018c579c(lVar29,1,uVar10);
        if (0 < lVar29) {
          lVar21 = 0;
          do {
            lVar12 = lVar21 * 8;
            lVar21 = lVar21 + 1;
            *(undefined8 *)(lVar11 + lVar12) =
                 *(undefined8 *)(lVar18 + *(long *)(lVar11 + lVar12) * 8);
          } while (lVar29 != lVar21);
        }
      }
      else {
        FUN_018c579c(0,1,uVar10);
        lVar19 = 0;
        lVar29 = 0;
      }
      **(long **)(lVar15 + lVar20) = lVar19;
      *(long *)(*(long *)(lVar15 + lVar20) + 8) = lVar29;
      FUN_018c65c4(*(undefined8 *)(lVar15 + lVar20));
    } while (lVar16 != param_3);
  }
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar31 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0x100) = dVar31 + *(double *)(param_1 + 0x100);
  }
  FUN_018cf41c(param_1);
  return lVar15;
}


