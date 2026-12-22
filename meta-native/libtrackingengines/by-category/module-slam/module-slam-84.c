// module-slam part 84 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a948ac  FUN_00a948ac  [none]
//   00a94f5c  FUN_00a94f5c  [none]
//   00a95218  FUN_00a95218  [none]
//   00a95a08  FUN_00a95a08  [none]
//   00a95ca0  FUN_00a95ca0  [none]
//   00a95f2c  FUN_00a95f2c  [none]
//   00a960c0  FUN_00a960c0  [none]
//   00a96238  FUN_00a96238  [none]
//   00a96348  FUN_00a96348  [none]
//   00a963d8  FUN_00a963d8  [none]
//   00a96670  FUN_00a96670  [none]
//   00a96844  FUN_00a96844  [none]
//   00a96c90  FUN_00a96c90  [none]
//   00a97310  FUN_00a97310  [none]
//   00a97500  FUN_00a97500  [none]
//   00a9763c  FUN_00a9763c  [none]
//   00a9788c  FUN_00a9788c  [none]
//   00a97b48  FUN_00a97b48  [none]
//   00a982b8  FUN_00a982b8  [none]
//   00a98398  FUN_00a98398  [none]
//   00a98640  FUN_00a98640  [none]
//   00a988ac  FUN_00a988ac  [none]
//   00a98af4  FUN_00a98af4  [none]
//   00a98c2c  FUN_00a98c2c  [none]
//   00a98d44  FUN_00a98d44  [none]
//   00a98e24  FUN_00a98e24  [none]
//   00a991c4  FUN_00a991c4  [none]
//   00a993b0  FUN_00a993b0  [none]
//   00a99654  FUN_00a99654  [none]
//   00a99684  FUN_00a99684  [none]
//   00a996a0  FUN_00a996a0  [none]
//   00a996a8  FUN_00a996a8  [none]
//   00a996f0  FUN_00a996f0  [none]
//   00a996fc  FUN_00a996fc  [none]
//   00a99828  FUN_00a99828  [none]
//   00a99978  FUN_00a99978  [none]
//   00a99ac0  FUN_00a99ac0  [none]
//   00a99c50  FUN_00a99c50  [none]
//   00a99e98  FUN_00a99e98  [none]
//   00a9a1b4  FUN_00a9a1b4  [none]
//   00a9a3b8  FUN_00a9a3b8  [none]
//   00a9a540  FUN_00a9a540  [none]
//   00a9af10  FUN_00a9af10  [none]
//   00a9b174  FUN_00a9b174  [none]
//   00a9b30c  FUN_00a9b30c  [none]
//   00a9ba3c  FUN_00a9ba3c  [none]
//   00a9bdd4  FUN_00a9bdd4  [none]

// ==== 00a948ac  FUN_00a948ac  size=1712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a948ac(double *param_1,double *param_2,double *param_3,ulong param_4)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  ulong uVar6;
  double **ppdVar7;
  ulong uVar8;
  ulong uVar9;
  double **ppdVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  double **ppdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double *local_148;
  double **ppdStack_140;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  double local_e8;
  undefined1 auStack_e0 [8];
  double **local_d8;
  double ****ppppdStack_d0;
  undefined1 *local_c8;
  double **local_c0;
  double *apdStack_b8 [2];
  double ***local_a8;
  double **local_a0;
  double **local_98;
  double *local_90;
  ulong local_88;
  double **ppdStack_80;
  double *local_68;
  double *local_60;
  ulong local_50;
  double **local_40;
  double *pdStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1[2] == 4.94065645841247e-324) {
    local_148 = (double *)(1.0 - *param_3);
    local_d8 = (double **)*param_1;
    local_98 = apdStack_b8;
    local_a8 = &local_d8;
    local_a0 = &local_148;
    local_90 = param_1;
    FUN_00756c9c(&local_a8);
    goto LAB_00a94d38;
  }
  if (*param_3 == 0.0) goto LAB_00a94d38;
  dVar11 = *param_1;
  ppdStack_140 = (double **)param_1[1];
  dVar12 = param_1[6];
  ppdVar7 = (double **)(param_4 >> 3 & 1);
  local_148 = (double *)((long)dVar11 + (long)dVar12 * 8);
  local_100 = param_1[6];
  if ((long)ppdStack_140 <= (long)ppdVar7 || (param_4 & 7) != 0) {
    ppdVar7 = ppdStack_140;
  }
  dStack_128 = param_1[1];
  local_130 = *param_1;
  dStack_118 = param_1[3];
  local_120 = param_1[2];
  dStack_108 = param_1[5];
  dStack_110 = param_1[4];
  uVar8 = (long)ppdStack_140 - (long)ppdVar7;
  uVar9 = uVar8;
  if ((long)uVar8 < 0) {
    uVar9 = uVar8 + 1;
  }
  uVar9 = uVar9 & 0xfffffffffffffffe;
  uStack_f0 = _UNK_0040ef18;
  local_f8 = _DAT_0040ef10;
  dVar22 = local_130;
  dVar23 = local_120;
  dVar24 = dStack_110;
  if (0 < (long)ppdVar7) {
    if (ppdVar7 < (double **)0x4) {
      ppdVar10 = (double **)0x0;
    }
    else {
      pdVar4 = (double *)(param_4 + (long)ppdVar7 * 8);
      ppdVar10 = (double **)0x0;
      if (((long)dVar11 + ((long)ppdVar7 + (long)dVar12) * 8 + 0x18U <= param_4 ||
           pdVar4 <= local_148) && ((long)param_2 + 9U <= param_4 || pdVar4 <= param_2 + 1)) {
        dVar20 = *param_2;
        ppdVar10 = (double **)((ulong)ppdVar7 & 0xfffffffffffffffc);
        pdVar4 = (double *)((long)dVar11 + (long)dVar12 * 8 + 0x18);
        dVar22 = param_2[1];
        pdVar5 = (double *)(param_4 + 0x10);
        ppdVar19 = ppdVar10;
        do {
          dVar13 = pdVar4[3];
          dVar21 = pdVar4[2];
          dVar23 = pdVar4[-3];
          dVar26 = *pdVar4;
          dVar25 = pdVar4[-1];
          ppdVar19 = (double **)((long)ppdVar19 + -4);
          dVar24 = *pdVar4 * dVar22 + dVar23 * dVar20;
          pdVar5[-1] = pdVar4[1] * dVar22 + pdVar4[-2] * dVar20;
          pdVar5[-2] = dVar24;
          pdVar5[1] = dVar13 * dVar22 + dVar26 * dVar20;
          *pdVar5 = dVar21 * dVar22 + dVar25 * dVar20;
          pdVar5 = pdVar5 + 4;
          pdVar4 = pdVar4 + 4;
        } while (ppdVar19 != (double **)0x0);
        if (ppdVar7 == ppdVar10) goto LAB_00a949b0;
      }
    }
    lVar14 = (long)ppdVar7 - (long)ppdVar10;
    pdVar4 = (double *)((long)dVar11 + ((long)ppdVar10 + (long)dVar12) * 8);
    pdVar5 = (double *)(param_4 + (long)ppdVar10 * 8);
    do {
      dVar22 = *param_2;
      dVar23 = param_2[1];
      dVar24 = *pdVar4;
      lVar14 = lVar14 + -1;
      *pdVar5 = pdVar4[3] * dVar23 + dVar22 * dVar24;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 1;
    } while (lVar14 != 0);
  }
LAB_00a949b0:
  lVar14 = uVar9 + (long)ppdVar7;
  if (1 < (long)uVar8) {
    pdVar4 = (double *)((long)dVar11 + ((long)ppdVar7 + (long)dVar12) * 8);
    pdVar5 = (double *)(param_4 + (long)ppdVar7 * 8);
    ppdVar10 = ppdVar7;
    do {
      pdVar2 = pdVar4 + 1;
      dVar20 = *pdVar4;
      dVar23 = *param_2;
      dVar24 = param_2[1];
      pdVar3 = pdVar4 + 4;
      dVar22 = pdVar4[3];
      ppdVar10 = (double **)((long)ppdVar10 + 2);
      pdVar4 = pdVar4 + 2;
      pdVar5[1] = *pdVar2 * dVar23 + *pdVar3 * dVar24;
      *pdVar5 = dVar20 * dVar23 + dVar22 * dVar24;
      pdVar5 = pdVar5 + 2;
    } while ((long)ppdVar10 < lVar14);
  }
  if (lVar14 < (long)ppdStack_140) {
    uVar15 = (long)uVar8 % 2;
    lVar17 = lVar14;
    if (3 < uVar15) {
      uVar6 = param_4 + ((long)ppdVar7 + uVar9) * 8;
      pdVar4 = (double *)(param_4 + (long)ppdStack_140 * 8);
      if (((long)dVar11 + ((long)dVar12 + (long)ppdStack_140) * 8 + 0x18U <= uVar6 ||
           pdVar4 <= (double *)((long)dVar11 + ((long)ppdVar7 + uVar9 + (long)dVar12) * 8)) &&
         ((long)param_2 + 9U <= uVar6 || pdVar4 <= param_2 + 1)) {
        dVar20 = *param_2;
        uVar18 = uVar15 & 0xfffffffffffffffc;
        dVar22 = param_2[1];
        lVar17 = lVar14 + uVar18;
        pdVar4 = (double *)(param_4 + ((long)ppdVar7 + uVar9) * 8 + 0x10);
        pdVar5 = (double *)((long)dVar11 + ((long)ppdVar7 + uVar9 + (long)dVar12) * 8 + 0x18);
        uVar6 = uVar18;
        do {
          dVar13 = pdVar5[3];
          dVar21 = pdVar5[2];
          dVar23 = pdVar5[-3];
          dVar26 = *pdVar5;
          dVar25 = pdVar5[-1];
          uVar6 = uVar6 - 4;
          dVar24 = *pdVar5 * dVar22 + dVar23 * dVar20;
          pdVar4[-1] = pdVar5[1] * dVar22 + pdVar5[-2] * dVar20;
          pdVar4[-2] = dVar24;
          pdVar4[1] = dVar13 * dVar22 + dVar26 * dVar20;
          *pdVar4 = dVar21 * dVar22 + dVar25 * dVar20;
          pdVar4 = pdVar4 + 4;
          pdVar5 = pdVar5 + 4;
        } while (uVar6 != 0);
        if (uVar15 == uVar18) goto LAB_00a94a3c;
      }
    }
    lVar16 = (long)ppdStack_140 - lVar17;
    pdVar4 = (double *)((long)dVar11 + (lVar17 + (long)dVar12) * 8);
    pdVar5 = (double *)(param_4 + lVar17 * 8);
    do {
      dVar22 = *param_2;
      dVar23 = param_2[1];
      dVar24 = *pdVar4;
      lVar16 = lVar16 + -1;
      *pdVar5 = pdVar4[3] * dVar23 + dVar22 * dVar24;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 1;
    } while (lVar16 != 0);
  }
LAB_00a94a3c:
  dVar11 = *param_1;
  if (0 < (long)ppdVar7) {
    if ((ppdVar7 < (double **)0x4) ||
       ((param_4 < (ulong)((long)dVar11 + (long)ppdVar7 * 8) &&
        ((ulong)dVar11 < param_4 + (long)ppdVar7 * 8)))) {
      ppdVar10 = (double **)0x0;
    }
    else {
      ppdVar10 = (double **)((ulong)ppdVar7 & 0xfffffffffffffffc);
      pdVar4 = (double *)(param_4 + 0x10);
      pdVar5 = (double *)((long)dVar11 + 0x10);
      ppdVar19 = ppdVar10;
      do {
        pdVar2 = pdVar5 + -1;
        dVar12 = pdVar5[-2];
        dVar20 = pdVar5[1];
        dVar22 = *pdVar5;
        dVar23 = pdVar4[-2];
        dVar24 = *pdVar4;
        ppdVar19 = (double **)((long)ppdVar19 + -4);
        pdVar5 = pdVar5 + 4;
        dVar22 = dVar22 + dVar24;
        pdVar4[-1] = *pdVar2 + pdVar4[-1];
        pdVar4[-2] = dVar12 + dVar23;
        pdVar4[1] = dVar20 + pdVar4[1];
        *pdVar4 = dVar22;
        pdVar4 = pdVar4 + 4;
      } while (ppdVar19 != (double **)0x0);
      if (ppdVar7 == ppdVar10) goto LAB_00a94a98;
    }
    lVar17 = (long)ppdVar7 - (long)ppdVar10;
    pdVar4 = (double *)((long)dVar11 + (long)ppdVar10 * 8);
    pdVar5 = (double *)(param_4 + (long)ppdVar10 * 8);
    do {
      dVar22 = *pdVar5;
      lVar17 = lVar17 + -1;
      *pdVar5 = *pdVar4 + dVar22;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 1;
    } while (lVar17 != 0);
  }
LAB_00a94a98:
  if (1 < (long)uVar8) {
    pdVar4 = (double *)((long)dVar11 + (long)ppdVar7 * 8);
    pdVar5 = (double *)(param_4 + (long)ppdVar7 * 8);
    ppdVar10 = ppdVar7;
    do {
      dVar12 = *pdVar4;
      dVar22 = *pdVar5;
      ppdVar10 = (double **)((long)ppdVar10 + 2);
      pdVar5[1] = pdVar4[1] + pdVar5[1];
      *pdVar5 = dVar12 + dVar22;
      pdVar4 = pdVar4 + 2;
      pdVar5 = pdVar5 + 2;
    } while ((long)ppdVar10 < lVar14);
  }
  if (lVar14 < (long)ppdStack_140) {
    uVar8 = (long)uVar8 % 2;
    if (3 < uVar8) {
      lVar17 = ((long)ppdVar7 + uVar9) * 8;
      if (((ulong)((long)dVar11 + (long)ppdStack_140 * 8) <= param_4 + lVar17) ||
         (param_4 + (long)ppdStack_140 * 8 <= (ulong)((long)dVar11 + lVar17))) {
        uVar15 = uVar8 & 0xfffffffffffffffc;
        lVar14 = lVar14 + uVar15;
        pdVar5 = (double *)(param_4 + lVar17 + 0x10);
        pdVar4 = (double *)((long)dVar11 + lVar17 + 0x10);
        uVar9 = uVar15;
        do {
          pdVar2 = pdVar4 + -1;
          dVar12 = pdVar4[-2];
          dVar20 = pdVar4[1];
          dVar22 = *pdVar4;
          dVar23 = pdVar5[-2];
          dVar24 = *pdVar5;
          uVar9 = uVar9 - 4;
          pdVar4 = pdVar4 + 4;
          dVar22 = dVar22 + dVar24;
          pdVar5[-1] = *pdVar2 + pdVar5[-1];
          pdVar5[-2] = dVar12 + dVar23;
          pdVar5[1] = dVar20 + pdVar5[1];
          *pdVar5 = dVar22;
          pdVar5 = pdVar5 + 4;
        } while (uVar9 != 0);
        if (uVar8 == uVar15) goto LAB_00a94b78;
      }
    }
    lVar17 = (long)ppdStack_140 - lVar14;
    pdVar4 = (double *)((long)dVar11 + lVar14 * 8);
    pdVar5 = (double *)(param_4 + lVar14 * 8);
    do {
      dVar22 = *pdVar5;
      lVar17 = lVar17 + -1;
      *pdVar5 = *pdVar4 + dVar22;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 1;
    } while (lVar17 != 0);
  }
LAB_00a94b78:
  dVar12 = *param_1;
  dVar20 = param_1[1];
  dVar21 = *param_3;
  dVar11 = (double)((ulong)dVar12 >> 3 & 1);
  if ((long)dVar20 <= (long)dVar11 || ((ulong)dVar12 & 7) != 0) {
    dVar11 = dVar20;
  }
  uVar8 = (long)dVar20 - (long)dVar11;
  uVar9 = uVar8;
  if ((long)uVar8 < 0) {
    uVar9 = uVar8 + 1;
  }
  if (0 < (long)dVar11) {
    if (((ulong)dVar11 < 4) ||
       (((ulong)dVar12 < param_4 + (long)dVar11 * 8 &&
        (param_4 < (ulong)((long)dVar12 + (long)dVar11 * 8))))) {
      dVar13 = 0.0;
    }
    else {
      dVar13 = (double)((ulong)dVar11 & 0xfffffffffffffffc);
      pdVar4 = (double *)((long)dVar12 + 0x10);
      pdVar5 = (double *)(param_4 + 0x10);
      dVar22 = dVar13;
      do {
        dVar23 = pdVar5[-2];
        dVar24 = *pdVar5;
        dVar22 = (double)((long)dVar22 + -4);
        pdVar5 = pdVar5 + 4;
        pdVar4[-1] = pdVar4[-1] - dVar21 * pdVar4[-1];
        pdVar4[-2] = pdVar4[-2] - dVar21 * pdVar4[-2];
        pdVar4[1] = pdVar4[1] - dVar21 * pdVar4[1];
        *pdVar4 = *pdVar4 - dVar21 * *pdVar4;
        pdVar4 = pdVar4 + 4;
      } while (dVar22 != 0.0);
      dVar22 = dVar21;
      if (dVar11 == dVar13) goto LAB_00a94bfc;
    }
    lVar14 = (long)dVar11 - (long)dVar13;
    pdVar4 = (double *)(param_4 + (long)dVar13 * 8);
    pdVar5 = (double *)((long)dVar12 + (long)dVar13 * 8);
    do {
      dVar23 = *pdVar5;
      lVar14 = lVar14 + -1;
      dVar22 = dVar23 - *pdVar4 * dVar21;
      *pdVar5 = dVar22;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 1;
    } while (lVar14 != 0);
  }
LAB_00a94bfc:
  lVar14 = (uVar9 & 0xfffffffffffffffe) + (long)dVar11;
  if (1 < (long)uVar8) {
    pdVar4 = (double *)(param_4 + (long)dVar11 * 8);
    pdVar5 = (double *)((long)dVar12 + (long)dVar11 * 8);
    dVar13 = dVar11;
    do {
      dVar23 = *pdVar4;
      dVar13 = (double)((long)dVar13 + 2);
      dVar24 = *pdVar5 - dVar21 * *pdVar5;
      pdVar5[1] = pdVar5[1] - dVar21 * pdVar5[1];
      *pdVar5 = dVar24;
      pdVar4 = pdVar4 + 2;
      pdVar5 = pdVar5 + 2;
      dVar22 = dVar21;
    } while ((long)dVar13 < lVar14);
  }
  if (lVar14 < (long)dVar20) {
    uVar8 = (long)uVar8 % 2;
    if (3 < uVar8) {
      lVar17 = ((long)dVar11 + (uVar9 & 0xfffffffffffffffe)) * 8;
      if ((param_4 + (long)dVar20 * 8 <= (ulong)((long)dVar12 + lVar17)) ||
         ((ulong)((long)dVar12 + (long)dVar20 * 8) <= param_4 + lVar17)) {
        uVar15 = uVar8 & 0xfffffffffffffffc;
        lVar14 = lVar14 + uVar15;
        pdVar5 = (double *)((long)dVar12 + lVar17 + 0x10);
        pdVar4 = (double *)(param_4 + lVar17 + 0x10);
        uVar9 = uVar15;
        do {
          dVar23 = pdVar4[-2];
          dVar24 = *pdVar4;
          uVar9 = uVar9 - 4;
          pdVar4 = pdVar4 + 4;
          pdVar5[-1] = pdVar5[-1] - dVar21 * pdVar5[-1];
          pdVar5[-2] = pdVar5[-2] - dVar21 * pdVar5[-2];
          pdVar5[1] = pdVar5[1] - dVar21 * pdVar5[1];
          *pdVar5 = *pdVar5 - dVar21 * *pdVar5;
          pdVar5 = pdVar5 + 4;
        } while (uVar9 != 0);
        dVar22 = dVar21;
        if (uVar8 == uVar15) goto LAB_00a94ce8;
      }
    }
    lVar17 = (long)dVar20 - lVar14;
    pdVar4 = (double *)((long)dVar12 + lVar14 * 8);
    pdVar5 = (double *)(param_4 + lVar14 * 8);
    do {
      dVar23 = *pdVar4;
      lVar17 = lVar17 + -1;
      dVar22 = dVar23 - *pdVar5 * dVar21;
      *pdVar4 = dVar22;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 1;
    } while (lVar17 != 0);
  }
LAB_00a94ce8:
  local_90 = (double *)*param_3;
  local_d8 = apdStack_b8;
  ppppdStack_d0 = &local_a8;
  local_c8 = auStack_e0;
  local_30 = 1;
  local_c0 = &local_148;
  local_e8 = local_100;
  apdStack_b8[0] = local_148;
  local_a0 = ppdStack_140;
  local_88 = param_4;
  ppdStack_80 = ppdStack_140;
  local_68 = param_2;
  local_60 = local_90;
  local_50 = param_4;
  local_40 = ppdStack_140;
  pdStack_38 = param_2;
  FUN_00a95a08(local_90,dVar22,dVar23,dVar24,&local_d8);
LAB_00a94d38:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a94f5c  FUN_00a94f5c  size=700

void FUN_00a94f5c(ulong *param_1,double *param_2,double *param_3,double *param_4)

{
  ulong uVar1;
  double *pdVar2;
  double *pdVar3;
  ulong uVar4;
  double *pdVar5;
  ulong uVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  ulong *local_80;
  double *local_78;
  undefined1 *local_70;
  ulong *local_68;
  ulong local_30 [2];
  double local_20 [2];
  undefined1 auStack_8 [8];
  
  if (param_1[1] == 1) {
    local_20[0] = 1.0 - *param_3;
    local_30[0] = *param_1;
    local_70 = auStack_8;
    local_80 = local_30;
    local_78 = local_20;
    local_68 = param_1;
    FUN_00756c9c(&local_80);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  uVar1 = param_1[2];
  pdVar2 = (double *)*param_1;
  pdVar3 = pdVar2 + 1;
  pdVar5 = pdVar2;
  if ((long)uVar1 < 1) goto LAB_00a95150;
  uVar4 = param_1[6];
  uVar6 = 0;
  if ((uVar1 < 4) || (uVar4 != 1)) {
LAB_00a95068:
    lVar8 = uVar1 - uVar6;
    pdVar5 = pdVar2 + uVar6 * uVar4 + 1;
    pdVar7 = param_4 + uVar6;
    do {
      dVar12 = *pdVar5;
      lVar8 = lVar8 + -1;
      pdVar5 = pdVar5 + uVar4;
      *pdVar7 = *param_2 * dVar12;
      pdVar7 = pdVar7 + 1;
    } while (lVar8 != 0);
  }
  else {
    uVar6 = 0;
    if ((param_4 < (double *)((long)param_2 + 1U) && param_2 < param_4 + uVar1) ||
       (param_4 < pdVar2 + uVar1 + 1 && pdVar3 < param_4 + uVar1)) goto LAB_00a95068;
    dVar12 = *param_2;
    uVar6 = uVar1 & 0xfffffffffffffffc;
    pdVar5 = param_4 + 2;
    pdVar7 = pdVar2 + 3;
    uVar11 = uVar6;
    do {
      pdVar10 = pdVar7 + -1;
      dVar14 = pdVar7[-2];
      dVar13 = pdVar7[1];
      dVar15 = *pdVar7;
      uVar11 = uVar11 - 4;
      pdVar7 = pdVar7 + 4;
      pdVar5[-1] = dVar12 * *pdVar10;
      pdVar5[-2] = dVar12 * dVar14;
      pdVar5[1] = dVar12 * dVar13;
      *pdVar5 = dVar12 * dVar15;
      pdVar5 = pdVar5 + 4;
    } while (uVar11 != 0);
    if (uVar1 != uVar6) goto LAB_00a95068;
  }
  pdVar5 = (double *)*param_1;
  if (0 < (long)uVar1) {
    if ((uVar1 < 5) || ((param_4 < pdVar5 + uVar1 * 3 + -2 && (pdVar5 < param_4 + uVar1)))) {
      lVar8 = 0;
    }
    else {
      uVar4 = 4;
      if ((uVar1 & 3) != 0) {
        uVar4 = uVar1 & 3;
      }
      lVar8 = uVar1 - uVar4;
      pdVar7 = param_4 + 2;
      lVar9 = lVar8;
      pdVar10 = pdVar5;
      do {
        dVar12 = *pdVar10;
        lVar9 = lVar9 + -4;
        dVar14 = pdVar10[6];
        dVar15 = pdVar10[9];
        pdVar7[-1] = pdVar10[3] + pdVar7[-1];
        pdVar7[-2] = dVar12 + pdVar7[-2];
        pdVar7[1] = dVar15 + pdVar7[1];
        *pdVar7 = dVar14 + *pdVar7;
        pdVar7 = pdVar7 + 4;
        pdVar10 = pdVar10 + 0xc;
      } while (lVar9 != 0);
    }
    lVar9 = uVar1 - lVar8;
    pdVar5 = pdVar5 + lVar8 * 3;
    pdVar7 = param_4 + lVar8;
    do {
      lVar9 = lVar9 + -1;
      *pdVar7 = *pdVar5 + *pdVar7;
      pdVar5 = pdVar5 + 3;
      pdVar7 = pdVar7 + 1;
    } while (lVar9 != 0);
    pdVar5 = (double *)*param_1;
  }
LAB_00a95150:
  uVar4 = param_1[2];
  dVar12 = *param_3;
  pdVar7 = param_4;
  if (0 < (long)uVar4) {
    do {
      uVar4 = uVar4 - 1;
      *pdVar5 = *pdVar5 - *pdVar7 * dVar12;
      pdVar5 = pdVar5 + 3;
      pdVar7 = pdVar7 + 1;
    } while (uVar4 != 0);
    dVar12 = *param_3;
  }
  dVar12 = dVar12 * *param_2;
  if (((0 < (long)uVar1) && (*pdVar3 = *pdVar3 - *param_4 * dVar12, uVar1 != 1)) &&
     (pdVar2[4] = pdVar2[4] - param_4[1] * dVar12, uVar1 != 2)) {
    uVar4 = 2;
    pdVar3 = pdVar2 + 7;
    do {
      pdVar5 = param_4 + uVar4;
      uVar4 = uVar4 + 1;
      *pdVar3 = *pdVar3 - *pdVar5 * dVar12;
      pdVar3 = pdVar3 + 3;
    } while (uVar1 != uVar4);
  }
  return;
}


// ==== 00a95218  FUN_00a95218  size=2032

void FUN_00a95218(ulong *param_1,double *param_2,double *param_3,double *param_4)

{
  ulong uVar1;
  ulong uVar2;
  double *pdVar3;
  double *pdVar4;
  ulong uVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  double *pdVar16;
  ulong uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  ulong *local_50;
  double *pdStack_48;
  undefined1 *local_40;
  ulong *local_38;
  ulong auStack_30 [2];
  double local_20 [2];
  undefined1 auStack_8 [8];
  
  if (param_1[2] == 1) {
    local_20[0] = 1.0 - *param_3;
    auStack_30[0] = *param_1;
    local_50 = auStack_30;
    pdStack_48 = local_20;
    local_40 = auStack_8;
    local_38 = param_1;
    FUN_00756c9c(&local_50);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar10 = (ulong)param_4 >> 3 & 1;
  uVar9 = param_1[6];
  if ((long)uVar2 <= (long)uVar10 || ((ulong)param_4 & 7) != 0) {
    uVar10 = uVar2;
  }
  uVar11 = uVar2 - uVar10;
  uVar12 = uVar11;
  if ((long)uVar11 < 0) {
    uVar12 = uVar11 + 1;
  }
  pdVar8 = (double *)(uVar1 + uVar9 * 8);
  uVar12 = uVar12 & 0xfffffffffffffffe;
  if (0 < (long)uVar10) {
    if (uVar10 < 4) {
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
      if (((double *)(uVar1 + (uVar10 + uVar9) * 8) <= param_4 || param_4 + uVar10 <= pdVar8) &&
         ((double *)((long)param_2 + 1U) <= param_4 || param_4 + uVar10 <= param_2)) {
        dVar18 = *param_2;
        uVar13 = uVar10 & 0xfffffffffffffffc;
        pdVar16 = param_4 + 2;
        pdVar4 = (double *)(uVar1 + uVar9 * 8 + 0x10);
        uVar17 = uVar13;
        do {
          pdVar7 = pdVar4 + -1;
          dVar19 = pdVar4[-2];
          dVar20 = pdVar4[1];
          dVar21 = *pdVar4;
          uVar17 = uVar17 - 4;
          pdVar4 = pdVar4 + 4;
          pdVar16[-1] = *pdVar7 * dVar18;
          pdVar16[-2] = dVar19 * dVar18;
          pdVar16[1] = dVar20 * dVar18;
          *pdVar16 = dVar21 * dVar18;
          pdVar16 = pdVar16 + 4;
        } while (uVar17 != 0);
        if (uVar10 == uVar13) goto LAB_00a952d8;
      }
    }
    lVar14 = uVar10 - uVar13;
    pdVar16 = param_4 + uVar13;
    pdVar4 = (double *)(uVar1 + (uVar13 + uVar9) * 8);
    do {
      lVar14 = lVar14 + -1;
      *pdVar16 = *pdVar4 * *param_2;
      pdVar16 = pdVar16 + 1;
      pdVar4 = pdVar4 + 1;
    } while (lVar14 != 0);
  }
LAB_00a952d8:
  lVar14 = uVar12 + uVar10;
  if (1 < (long)uVar11) {
    uVar13 = uVar10;
    pdVar16 = (double *)(uVar1 + (uVar10 + uVar9) * 8);
    pdVar4 = param_4 + uVar10;
    do {
      dVar18 = *pdVar16;
      dVar19 = *param_2;
      uVar13 = uVar13 + 2;
      pdVar4[1] = pdVar16[1] * dVar19;
      *pdVar4 = dVar18 * dVar19;
      pdVar16 = pdVar16 + 2;
      pdVar4 = pdVar4 + 2;
    } while ((long)uVar13 < lVar14);
  }
  if (lVar14 < (long)uVar2) {
    uVar13 = (long)uVar11 % 2;
    lVar6 = lVar14;
    if (3 < uVar13) {
      if (((double *)(uVar1 + (uVar9 + uVar2) * 8) <= param_4 + uVar10 + uVar12 ||
           param_4 + uVar2 <= (double *)(uVar1 + (uVar10 + uVar9 + uVar12) * 8)) &&
         ((double *)((long)param_2 + 1U) <= param_4 + uVar10 + uVar12 || param_4 + uVar2 <= param_2)
         ) {
        dVar18 = *param_2;
        uVar5 = uVar13 & 0xfffffffffffffffc;
        lVar6 = lVar14 + uVar5;
        pdVar16 = param_4 + uVar10 + uVar12 + 2;
        pdVar4 = (double *)(uVar1 + (uVar10 + uVar9 + uVar12) * 8 + 0x10);
        uVar17 = uVar5;
        do {
          pdVar7 = pdVar4 + -1;
          dVar19 = pdVar4[-2];
          dVar20 = pdVar4[1];
          dVar21 = *pdVar4;
          uVar17 = uVar17 - 4;
          pdVar4 = pdVar4 + 4;
          pdVar16[-1] = *pdVar7 * dVar18;
          pdVar16[-2] = dVar19 * dVar18;
          pdVar16[1] = dVar20 * dVar18;
          *pdVar16 = dVar21 * dVar18;
          pdVar16 = pdVar16 + 4;
        } while (uVar17 != 0);
        if (uVar13 == uVar5) goto LAB_00a95400;
      }
    }
    lVar15 = uVar2 - lVar6;
    pdVar16 = (double *)(uVar1 + (lVar6 + uVar9) * 8);
    pdVar4 = param_4 + lVar6;
    do {
      lVar15 = lVar15 + -1;
      *pdVar4 = *pdVar16 * *param_2;
      pdVar16 = pdVar16 + 1;
      pdVar4 = pdVar4 + 1;
    } while (lVar15 != 0);
  }
LAB_00a95400:
  pdVar16 = (double *)*param_1;
  if (0 < (long)uVar10) {
    if ((uVar10 < 4) || ((param_4 < pdVar16 + uVar10 && (pdVar16 < param_4 + uVar10)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar10 & 0xfffffffffffffffc;
      pdVar4 = param_4 + 2;
      pdVar7 = pdVar16 + 2;
      uVar17 = uVar13;
      do {
        pdVar3 = pdVar7 + -1;
        dVar18 = pdVar7[-2];
        dVar21 = pdVar7[1];
        dVar19 = *pdVar7;
        uVar17 = uVar17 - 4;
        pdVar7 = pdVar7 + 4;
        pdVar4[-1] = *pdVar3 + pdVar4[-1];
        pdVar4[-2] = dVar18 + pdVar4[-2];
        pdVar4[1] = dVar21 + pdVar4[1];
        *pdVar4 = dVar19 + *pdVar4;
        pdVar4 = pdVar4 + 4;
      } while (uVar17 != 0);
      if (uVar10 == uVar13) goto LAB_00a9545c;
    }
    lVar6 = uVar10 - uVar13;
    pdVar4 = param_4 + uVar13;
    pdVar7 = pdVar16 + uVar13;
    do {
      lVar6 = lVar6 + -1;
      *pdVar4 = *pdVar7 + *pdVar4;
      pdVar4 = pdVar4 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar6 != 0);
  }
LAB_00a9545c:
  if (1 < (long)uVar11) {
    pdVar4 = param_4 + uVar10;
    uVar13 = uVar10;
    pdVar7 = pdVar16 + uVar10;
    do {
      dVar18 = *pdVar7;
      uVar13 = uVar13 + 2;
      pdVar4[1] = pdVar7[1] + pdVar4[1];
      *pdVar4 = dVar18 + *pdVar4;
      pdVar4 = pdVar4 + 2;
      pdVar7 = pdVar7 + 2;
    } while ((long)uVar13 < lVar14);
  }
  if (lVar14 < (long)uVar2) {
    uVar11 = (long)uVar11 % 2;
    if ((3 < uVar11) &&
       ((lVar6 = uVar10 + uVar12, pdVar16 + uVar2 <= param_4 + lVar6 ||
        (param_4 + uVar2 <= pdVar16 + lVar6)))) {
      uVar12 = uVar11 & 0xfffffffffffffffc;
      lVar14 = lVar14 + uVar12;
      pdVar7 = param_4 + lVar6 + 2;
      pdVar4 = pdVar16 + lVar6 + 2;
      uVar10 = uVar12;
      do {
        pdVar3 = pdVar4 + -1;
        dVar18 = pdVar4[-2];
        dVar21 = pdVar4[1];
        dVar19 = *pdVar4;
        uVar10 = uVar10 - 4;
        pdVar4 = pdVar4 + 4;
        pdVar7[-1] = *pdVar3 + pdVar7[-1];
        pdVar7[-2] = dVar18 + pdVar7[-2];
        pdVar7[1] = dVar21 + pdVar7[1];
        *pdVar7 = dVar19 + *pdVar7;
        pdVar7 = pdVar7 + 4;
      } while (uVar10 != 0);
      if (uVar11 == uVar12) goto LAB_00a9553c;
    }
    lVar6 = uVar2 - lVar14;
    pdVar16 = pdVar16 + lVar14;
    pdVar4 = param_4 + lVar14;
    do {
      lVar6 = lVar6 + -1;
      *pdVar4 = *pdVar16 + *pdVar4;
      pdVar16 = pdVar16 + 1;
      pdVar4 = pdVar4 + 1;
    } while (lVar6 != 0);
  }
LAB_00a9553c:
  pdVar16 = (double *)*param_1;
  uVar12 = param_1[1];
  dVar18 = *param_3;
  uVar10 = (ulong)pdVar16 >> 3 & 1;
  if ((long)uVar12 <= (long)uVar10 || ((ulong)pdVar16 & 7) != 0) {
    uVar10 = uVar12;
  }
  uVar13 = uVar12 - uVar10;
  uVar11 = uVar13;
  if ((long)uVar13 < 0) {
    uVar11 = uVar13 + 1;
  }
  if (0 < (long)uVar10) {
    if ((uVar10 < 4) || ((pdVar16 < param_4 + uVar10 && (param_4 < pdVar16 + uVar10)))) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar10 & 0xfffffffffffffffc;
      pdVar4 = pdVar16 + 2;
      uVar5 = uVar17;
      do {
        uVar5 = uVar5 - 4;
        pdVar4[-1] = pdVar4[-1] - dVar18 * pdVar4[-1];
        pdVar4[-2] = pdVar4[-2] - dVar18 * pdVar4[-2];
        pdVar4[1] = pdVar4[1] - dVar18 * pdVar4[1];
        *pdVar4 = *pdVar4 - dVar18 * *pdVar4;
        pdVar4 = pdVar4 + 4;
      } while (uVar5 != 0);
      if (uVar10 == uVar17) goto LAB_00a955c0;
    }
    lVar14 = uVar10 - uVar17;
    pdVar4 = pdVar16 + uVar17;
    pdVar7 = param_4 + uVar17;
    do {
      lVar14 = lVar14 + -1;
      *pdVar4 = *pdVar4 - *pdVar7 * dVar18;
      pdVar4 = pdVar4 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar14 != 0);
  }
LAB_00a955c0:
  lVar14 = (uVar11 & 0xfffffffffffffffe) + uVar10;
  if (1 < (long)uVar13) {
    pdVar4 = pdVar16 + uVar10;
    uVar17 = uVar10;
    do {
      uVar17 = uVar17 + 2;
      pdVar4[1] = pdVar4[1] - dVar18 * pdVar4[1];
      *pdVar4 = *pdVar4 - dVar18 * *pdVar4;
      pdVar4 = pdVar4 + 2;
    } while ((long)uVar17 < lVar14);
  }
  if (lVar14 < (long)uVar12) {
    uVar13 = (long)uVar13 % 2;
    if ((3 < uVar13) &&
       ((lVar6 = uVar10 + (uVar11 & 0xfffffffffffffffe), param_4 + uVar12 <= pdVar16 + lVar6 ||
        (pdVar16 + uVar12 <= param_4 + lVar6)))) {
      uVar11 = uVar13 & 0xfffffffffffffffc;
      lVar14 = lVar14 + uVar11;
      pdVar4 = pdVar16 + lVar6 + 2;
      uVar10 = uVar11;
      do {
        uVar10 = uVar10 - 4;
        pdVar4[-1] = pdVar4[-1] - dVar18 * pdVar4[-1];
        pdVar4[-2] = pdVar4[-2] - dVar18 * pdVar4[-2];
        pdVar4[1] = pdVar4[1] - dVar18 * pdVar4[1];
        *pdVar4 = *pdVar4 - dVar18 * *pdVar4;
        pdVar4 = pdVar4 + 4;
      } while (uVar10 != 0);
      if (uVar13 == uVar11) goto LAB_00a956ac;
    }
    lVar6 = uVar12 - lVar14;
    pdVar16 = pdVar16 + lVar14;
    pdVar4 = param_4 + lVar14;
    do {
      lVar6 = lVar6 + -1;
      *pdVar16 = *pdVar16 - *pdVar4 * dVar18;
      pdVar16 = pdVar16 + 1;
      pdVar4 = pdVar4 + 1;
    } while (lVar6 != 0);
  }
LAB_00a956ac:
  uVar10 = (ulong)pdVar8 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar10 || ((ulong)pdVar8 & 7) != 0) {
    uVar10 = uVar2;
  }
  dVar18 = *param_3;
  uVar11 = uVar2 - uVar10;
  uVar12 = uVar11;
  if ((long)uVar11 < 0) {
    uVar12 = uVar11 + 1;
  }
  uVar12 = uVar12 & 0xfffffffffffffffe;
  if (0 < (long)uVar10) {
    if (uVar10 < 4) {
      uVar13 = 0;
    }
    else {
      pdVar16 = (double *)(uVar1 + (uVar10 + uVar9) * 8);
      uVar13 = 0;
      if ((param_4 + uVar10 <= pdVar8 || pdVar16 <= param_4) &&
         ((double *)((long)param_2 + 1U) <= pdVar8 || pdVar16 <= param_2)) {
        uVar13 = uVar10 & 0xfffffffffffffffc;
        pdVar8 = (double *)(uVar1 + uVar9 * 8 + 0x10);
        pdVar16 = param_4 + 2;
        uVar17 = uVar13;
        do {
          pdVar4 = pdVar16 + -1;
          dVar19 = pdVar16[-2];
          dVar20 = pdVar16[1];
          dVar21 = *pdVar16;
          uVar17 = uVar17 - 4;
          pdVar16 = pdVar16 + 4;
          pdVar8[-1] = pdVar8[-1] - dVar18 * *pdVar4 * pdVar8[-1];
          pdVar8[-2] = pdVar8[-2] - dVar18 * dVar19 * pdVar8[-2];
          pdVar8[1] = pdVar8[1] - dVar18 * dVar20 * pdVar8[1];
          *pdVar8 = *pdVar8 - dVar18 * dVar21 * *pdVar8;
          pdVar8 = pdVar8 + 4;
        } while (uVar17 != 0);
        if (uVar10 == uVar13) goto LAB_00a95718;
      }
    }
    lVar14 = uVar10 - uVar13;
    pdVar8 = (double *)(uVar1 + (uVar13 + uVar9) * 8);
    pdVar16 = param_4 + uVar13;
    do {
      lVar14 = lVar14 + -1;
      *pdVar8 = *pdVar8 - *param_2 * dVar18 * *pdVar16;
      pdVar8 = pdVar8 + 1;
      pdVar16 = pdVar16 + 1;
    } while (lVar14 != 0);
  }
LAB_00a95718:
  lVar14 = uVar12 + uVar10;
  if (1 < (long)uVar11) {
    pdVar8 = param_4 + uVar10;
    pdVar16 = (double *)(uVar1 + (uVar10 + uVar9) * 8);
    uVar13 = uVar10;
    do {
      dVar19 = *pdVar8;
      dVar21 = *param_2;
      uVar13 = uVar13 + 2;
      pdVar16[1] = pdVar16[1] - dVar18 * pdVar8[1] * dVar21;
      *pdVar16 = *pdVar16 - dVar18 * dVar19 * dVar21;
      pdVar8 = pdVar8 + 2;
      pdVar16 = pdVar16 + 2;
    } while ((long)uVar13 < lVar14);
  }
  if (lVar14 < (long)uVar2) {
    uVar11 = (long)uVar11 % 2;
    if (3 < uVar11) {
      pdVar8 = (double *)(uVar1 + (uVar10 + uVar9 + uVar12) * 8);
      pdVar16 = (double *)(uVar1 + (uVar9 + uVar2) * 8);
      if ((param_4 + uVar2 <= pdVar8 || pdVar16 <= param_4 + uVar10 + uVar12) &&
         ((double *)((long)param_2 + 1U) <= pdVar8 || pdVar16 <= param_2)) {
        uVar13 = uVar11 & 0xfffffffffffffffc;
        lVar14 = lVar14 + uVar13;
        pdVar8 = (double *)(uVar1 + (uVar10 + uVar9 + uVar12) * 8 + 0x10);
        pdVar16 = param_4 + uVar10 + uVar12 + 2;
        uVar10 = uVar13;
        do {
          pdVar4 = pdVar16 + -1;
          dVar19 = pdVar16[-2];
          dVar20 = pdVar16[1];
          dVar21 = *pdVar16;
          uVar10 = uVar10 - 4;
          pdVar16 = pdVar16 + 4;
          pdVar8[-1] = pdVar8[-1] - dVar18 * *pdVar4 * pdVar8[-1];
          pdVar8[-2] = pdVar8[-2] - dVar18 * dVar19 * pdVar8[-2];
          pdVar8[1] = pdVar8[1] - dVar18 * dVar20 * pdVar8[1];
          *pdVar8 = *pdVar8 - dVar18 * dVar21 * *pdVar8;
          pdVar8 = pdVar8 + 4;
        } while (uVar10 != 0);
        if (uVar11 == uVar13) {
          return;
        }
      }
    }
    lVar6 = uVar2 - lVar14;
    pdVar8 = (double *)(uVar1 + (lVar14 + uVar9) * 8);
    pdVar16 = param_4 + lVar14;
    do {
      lVar6 = lVar6 + -1;
      *pdVar8 = *pdVar8 - *param_2 * dVar18 * *pdVar16;
      pdVar8 = pdVar8 + 1;
      pdVar16 = pdVar16 + 1;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 00a95a08  FUN_00a95a08  size=664

void FUN_00a95a08(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  puVar6 = (ulong *)param_1[3];
  if ((*puVar6 & 7) == 0) {
    uVar5 = puVar6[1];
    uVar10 = puVar6[0xc];
    uVar7 = *puVar6 >> 3 & 1;
    if ((long)uVar5 <= (long)uVar7) {
      uVar7 = uVar5;
    }
    uVar9 = uVar5 - uVar7 & 0xfffffffffffffffe;
    if (0 < (long)uVar7) {
      lVar4 = param_1[1];
      **(double **)*param_1 =
           **(double **)*param_1 -
           **(double **)(lVar4 + 0x40) * *(double *)(lVar4 + 0x18) * **(double **)(lVar4 + 0x20);
    }
    lVar4 = uVar9 + uVar7;
    if (0 < (long)uVar9) {
      lVar12 = uVar7 << 3;
      uVar9 = uVar7;
      do {
        lVar8 = param_1[1];
        uVar9 = uVar9 + 2;
        dVar13 = *(double *)(lVar8 + 0x48);
        pdVar1 = (double *)(*(long *)(lVar8 + 0x58) + lVar12);
        dVar14 = *pdVar1;
        dVar15 = **(double **)(lVar8 + 0x70);
        pdVar2 = (double *)(*(long *)*param_1 + lVar12);
        dVar16 = *pdVar2;
        pdVar3 = (double *)(*(long *)*param_1 + lVar12);
        pdVar3[1] = pdVar2[1] - pdVar1[1] * dVar13 * dVar15;
        *pdVar3 = dVar16 - dVar14 * dVar13 * dVar15;
        lVar12 = lVar12 + 0x10;
      } while ((long)uVar9 < lVar4);
    }
    for (; lVar4 < (long)uVar5; lVar4 = lVar4 + 1) {
      lVar12 = param_1[1];
      lVar8 = lVar4 * 8;
      *(double *)(*(long *)*param_1 + lVar8) =
           *(double *)(*(long *)*param_1 + lVar8) -
           **(double **)(lVar12 + 0x40) *
           *(double *)(lVar12 + 0x18) * *(double *)(*(long *)(lVar12 + 0x20) + lVar8);
    }
    uVar10 = (long)(uVar7 + (uVar10 & 1)) % 2;
    uVar7 = uVar5;
    if ((long)uVar10 <= (long)uVar5) {
      uVar7 = uVar10;
    }
    uVar10 = uVar5 - uVar7 & 0xfffffffffffffffe;
    if (0 < (long)uVar7) {
      lVar4 = param_1[1];
      *(double *)(*(long *)*param_1 + 0x18) =
           *(double *)(*(long *)*param_1 + 0x18) -
           *(double *)(*(long *)(lVar4 + 0x40) + 8) *
           *(double *)(lVar4 + 0x18) * **(double **)(lVar4 + 0x20);
    }
    lVar4 = uVar10 + uVar7;
    if (0 < (long)uVar10) {
      lVar12 = uVar7 << 3;
      do {
        lVar11 = param_1[1];
        uVar7 = uVar7 + 2;
        dVar13 = *(double *)(lVar11 + 0x48);
        pdVar1 = (double *)(*(long *)(lVar11 + 0x58) + lVar12);
        dVar14 = *pdVar1;
        lVar8 = *(long *)*param_1 + lVar12;
        dVar15 = *(double *)(*(long *)(lVar11 + 0x70) + 8);
        lVar12 = lVar12 + 0x10;
        *(double *)(lVar8 + 0x20) = *(double *)(lVar8 + 0x20) - pdVar1[1] * dVar13 * dVar15;
        *(double *)(lVar8 + 0x18) = *(double *)(lVar8 + 0x18) - dVar14 * dVar13 * dVar15;
      } while ((long)uVar7 < lVar4);
    }
    for (; lVar4 < (long)uVar5; lVar4 = lVar4 + 1) {
      lVar8 = param_1[1];
      lVar12 = *(long *)*param_1 + lVar4 * 8;
      *(double *)(lVar12 + 0x18) =
           *(double *)(lVar12 + 0x18) -
           *(double *)(*(long *)(lVar8 + 0x40) + 8) *
           *(double *)(lVar8 + 0x18) * *(double *)(*(long *)(lVar8 + 0x20) + lVar4 * 8);
    }
  }
  else if (0 < (long)puVar6[1]) {
    lVar4 = 0;
    do {
      lVar12 = param_1[1];
      lVar8 = lVar4 * 8;
      lVar4 = lVar4 + 1;
      *(double *)(*(long *)*param_1 + lVar8) =
           *(double *)(*(long *)*param_1 + lVar8) -
           **(double **)(lVar12 + 0x40) *
           *(double *)(lVar12 + 0x18) * *(double *)(*(long *)(lVar12 + 0x20) + lVar8);
    } while (lVar4 < *(long *)(param_1[3] + 8));
    if (0 < *(long *)(param_1[3] + 8)) {
      lVar4 = 0;
      do {
        lVar8 = param_1[1];
        lVar11 = lVar4 * 8;
        lVar4 = lVar4 + 1;
        lVar12 = *(long *)*param_1 + lVar11;
        *(double *)(lVar12 + 0x18) =
             *(double *)(lVar12 + 0x18) -
             *(double *)(*(long *)(lVar8 + 0x40) + 8) *
             *(double *)(lVar8 + 0x18) * *(double *)(*(long *)(lVar8 + 0x20) + lVar11);
      } while (lVar4 < *(long *)(param_1[3] + 8));
    }
  }
  return;
}


// ==== 00a95ca0  FUN_00a95ca0  size=652

undefined1  [32] FUN_00a95ca0(double *param_1,double *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  ulong uVar6;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  ulong uVar10;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [32];
  double local_60;
  double local_50;
  
  local_50 = *param_2;
  local_60 = param_2[1];
  dVar8 = *param_1;
  dVar2 = param_1[1];
  dVar3 = ABS(local_50);
  if (ABS(local_50) <= ABS(local_60)) {
    dVar3 = ABS(local_60);
  }
  dVar3 = logb(dVar3);
  dVar13 = ABS(dVar3);
  iVar1 = 0;
  if ((dVar13 != INFINITY) && (!NAN(dVar13))) {
    iVar1 = (int)dVar3;
    local_50 = scalbn(local_50,-iVar1);
    local_60 = scalbn(local_60,-iVar1);
  }
  dVar14 = local_60 * local_60 + local_50 * local_50;
  dVar4 = scalbn((dVar2 * local_60 + local_50 * dVar8) / dVar14,-iVar1);
  uVar12 = extraout_var;
  dVar5 = scalbn((dVar2 * local_50 - dVar8 * local_60) / dVar14,-iVar1);
  auVar7._8_8_ = extraout_var_00;
  auVar7._0_8_ = dVar5;
  if ((NAN(dVar4)) && (NAN(dVar5))) {
    if ((dVar14 != 0.0) || ((NAN(dVar8) && (NAN(dVar2))))) {
      dVar9 = ABS(dVar8);
      dVar14 = ABS(local_50);
      dVar11 = ABS(dVar2);
      dVar5 = ABS(local_60);
      if ((dVar9 != INFINITY && dVar11 != INFINITY) ||
         ((((dVar14 == INFINITY || (NAN(dVar14))) || (dVar5 == INFINITY)) || (NAN(dVar5))))) {
        if ((((dVar11 != INFINITY) && (!NAN(dVar11))) &&
            ((dVar9 != INFINITY && ((!NAN(dVar9) && (0.0 < dVar3)))))) && (dVar13 == INFINITY)) {
          uVar10 = 0x3ff0000000000000;
          if (dVar14 != INFINITY) {
            uVar10 = 0;
          }
          uVar6 = 0x3ff0000000000000;
          if (dVar5 != INFINITY) {
            uVar6 = 0;
          }
          dVar3 = (double)(uVar6 ^ (ulong)local_60 & 0x8000000000000000);
          dVar13 = (double)(uVar10 ^ (ulong)local_50 & 0x8000000000000000);
          dVar4 = (dVar2 * dVar3 + dVar13 * dVar8) * 0.0;
          uVar12 = 0;
          auVar7._0_8_ = (dVar2 * dVar13 - dVar8 * dVar3) * 0.0;
          auVar7._8_8_ = 0;
        }
      }
      else {
        uVar10 = 0x3ff0000000000000;
        if (dVar9 != INFINITY) {
          uVar10 = 0;
        }
        uVar6 = 0x3ff0000000000000;
        if (dVar11 != INFINITY) {
          uVar6 = 0;
        }
        dVar8 = (double)(uVar10 ^ (ulong)dVar8 & 0x8000000000000000);
        dVar3 = (double)(uVar6 ^ (ulong)dVar2 & 0x8000000000000000);
        dVar4 = (dVar3 * local_60 + local_50 * dVar8) * INFINITY;
        uVar12 = 0;
        auVar7._0_8_ = (dVar3 * local_50 - dVar8 * local_60) * INFINITY;
        auVar7._8_8_ = 0;
      }
    }
    else {
      dVar3 = (double)((ulong)local_50 & 0x8000000000000000 ^ 0x7ff0000000000000);
      dVar4 = dVar8 * dVar3;
      uVar12 = 0;
      auVar7._0_8_ = dVar2 * dVar3;
      auVar7._8_8_ = 0;
    }
  }
  auVar15._8_8_ = uVar12;
  auVar15._0_8_ = dVar4;
  auVar15._16_16_ = auVar7;
  return auVar15;
}


// ==== 00a95f2c  FUN_00a95f2c  size=404

void FUN_00a95f2c(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar12 = puVar9[6];
      uVar10 = puVar9[1];
      uVar13 = *puVar9 >> 3 & 1;
      lVar4 = 0;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar13) {
        uVar13 = uVar10;
      }
      do {
        if (0 < (long)uVar13) {
          *(double *)(*(long *)*param_1 + uVar8 * 0x18) =
               *(double *)(*(long *)*param_1 + uVar8 * 0x18) / *(double *)param_1[1];
        }
        uVar14 = uVar10 - uVar13 & 0xfffffffffffffffe;
        lVar7 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar11 = (uVar13 + lVar6) * 8;
          uVar14 = uVar13;
          do {
            uVar14 = uVar14 + 2;
            dVar3 = *(double *)param_1[1];
            pdVar1 = (double *)(*(long *)*param_1 + lVar11);
            dVar15 = *pdVar1;
            pdVar2 = (double *)(*(long *)*param_1 + lVar11);
            pdVar2[1] = pdVar1[1] / dVar3;
            *pdVar2 = dVar15 / dVar3;
            lVar11 = lVar11 + 0x10;
          } while ((long)uVar14 < lVar7);
        }
        for (; lVar7 < (long)uVar10; lVar7 = lVar7 + 1) {
          *(double *)(*(long *)*param_1 + lVar4 + lVar7 * 8) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar7 * 8) / *(double *)param_1[1];
        }
        uVar14 = (long)(uVar13 + (uVar12 & 1)) % 2;
        uVar8 = uVar8 + 1;
        lVar6 = lVar6 + 3;
        uVar13 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar13 = uVar14;
        }
        lVar4 = lVar4 + 0x18;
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
          lVar11 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar11) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar11) / *(double *)param_1[1];
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 00a960c0  FUN_00a960c0  size=376

void FUN_00a960c0(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  double dVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  
  uVar4 = (ulong)param_1[3] >> 3 & 1;
  if ((param_1[3] & 7) != 0) {
    uVar4 = 3;
  }
  uVar5 = (ulong)~(uint)uVar4 & 2;
  if (uVar4 != 0) {
    uVar6 = 0;
    lVar7 = 3;
    do {
      plVar2 = (long *)param_1[1];
      lVar9 = plVar2[8];
      if (lVar9 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar10 = (double *)plVar2[7];
        dVar12 = *(double *)(*plVar2 + uVar6 * 8) * *pdVar10;
        if (1 < lVar9) {
          lVar9 = lVar9 + -1;
          pdVar11 = (double *)(*plVar2 + lVar7 * 8);
          do {
            pdVar10 = pdVar10 + 1;
            lVar9 = lVar9 + -1;
            dVar12 = dVar12 + *pdVar10 * *pdVar11;
            pdVar11 = pdVar11 + 3;
          } while (lVar9 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar6 * 8) = dVar12;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (uVar6 != uVar4);
  }
  uVar6 = uVar5 + uVar4;
  uVar8 = uVar4;
  if ((~(uint)uVar4 & 2) != 0) {
    do {
      lVar7 = param_1[1];
      lVar9 = *(long *)(lVar7 + 0xb8);
      if (lVar9 < 1) {
        dVar12 = 0.0;
        dVar13 = 0.0;
      }
      else {
        pdVar11 = *(double **)(lVar7 + 0xa8);
        dVar12 = 0.0;
        dVar13 = 0.0;
        pdVar10 = (double *)(*(long *)(lVar7 + 0x98) + uVar8 * 8);
        do {
          dVar3 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          lVar9 = lVar9 + -1;
          dVar12 = dVar12 + dVar3 * *pdVar10;
          dVar13 = dVar13 + dVar3 * pdVar10[1];
          pdVar10 = pdVar10 + 3;
        } while (lVar9 != 0);
      }
      uVar1 = uVar8 + 2;
      pdVar10 = (double *)(*(long *)*param_1 + uVar8 * 8);
      pdVar10[1] = dVar13;
      *pdVar10 = dVar12;
      uVar8 = uVar1;
    } while (uVar1 < uVar6);
  }
  if (uVar6 < 3) {
    lVar7 = uVar4 + uVar5 + 3;
    do {
      plVar2 = (long *)param_1[1];
      lVar9 = plVar2[8];
      if (lVar9 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar10 = (double *)plVar2[7];
        dVar12 = *(double *)(*plVar2 + uVar6 * 8) * *pdVar10;
        if (1 < lVar9) {
          lVar9 = lVar9 + -1;
          pdVar11 = (double *)(*plVar2 + lVar7 * 8);
          do {
            pdVar10 = pdVar10 + 1;
            lVar9 = lVar9 + -1;
            dVar12 = dVar12 + *pdVar10 * *pdVar11;
            pdVar11 = pdVar11 + 3;
          } while (lVar9 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar6 * 8) = dVar12;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (uVar6 != 3);
  }
  return;
}


// ==== 00a96238  FUN_00a96238  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a96238(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130 [2];
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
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
  local_120 = (undefined1 *)local_130;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_130[0] = *param_5;
  local_f0 = &local_e8;
  puStack_118 = PTR_FUN_0199c010;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_100 = 0;
  uStack_f8 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
                    /* try { // try from 00a962b8 to 00a962e3 has its CatchHandler @ 00a96328 */
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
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


// ==== 00a96348  FUN_00a96348  size=144

void FUN_00a96348(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00a963d8(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a963d8  FUN_00a963d8  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a963d8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00a9642c to 00a96433 has its CatchHandler @ 00a96648 */
  local_290 = auStack_278;
  FUN_00a96670(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a965d8;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00a964b0 to 00a96643 has its CatchHandler @ 00a9664c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a96518:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00a96518;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a965b4:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00a965b4;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a965d8:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00a96670  FUN_00a96670  size=388

void FUN_00a96670(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00a966c8 to 00a966d3 has its CatchHandler @ 00a96818 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a966ec to 00a966f7 has its CatchHandler @ 00a967fc */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a96700 to 00a9670b has its CatchHandler @ 00a967f4 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a9670c to 00a9673f has its CatchHandler @ 00a96800 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00a96774 to 00a967bf has its CatchHandler @ 00a96828 */
  FUN_00a96844(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00a96844  FUN_00a96844  size=760

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00a96844(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  float *pfVar2;
  float fVar3;
  ushort local_1b0 [8];
  void *local_1a0;
  ushort local_198 [8];
  void *local_188;
  ushort local_180 [8];
  void *local_170;
  ushort local_168 [8];
  void *local_158;
  ushort local_150;
  undefined1 local_14e;
  void *local_140;
  ushort local_138;
  undefined1 local_136;
  void *local_128;
  float *local_120;
  float local_118;
  float local_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  void *local_f8;
  byte local_f0;
  void *local_e0;
  byte local_d8;
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  double local_68;
  double dStack_60;
  double local_58;
  double dStack_50;
  double local_48;
  double dStack_40;
  double local_38;
  double dStack_30;
  double local_28;
  
  local_120 = &local_118;
  pfVar2 = (float *)*param_2;
  local_118 = pfVar2[4] * pfVar2[8] - pfVar2[7] * pfVar2[5];
  fStack_10c = pfVar2[5] * pfVar2[6] - pfVar2[8] * pfVar2[3];
  local_100 = pfVar2[7] * pfVar2[3] - pfVar2[4] * pfVar2[6];
  fVar3 = 1.0 / (local_118 + *pfVar2 * (pfVar2[1] + fStack_10c * local_100 * pfVar2[2]));
  local_118 = local_118 * fVar3;
  fStack_10c = fStack_10c * fVar3;
  local_100 = local_100 * fVar3;
  local_68 = (double)local_118;
  dStack_50 = (double)fStack_10c;
  local_38 = (double)local_100;
  local_114 = fVar3 * (pfVar2[7] * pfVar2[2] - pfVar2[1] * pfVar2[8]);
  dStack_60 = (double)local_114;
  local_108 = fVar3 * (pfVar2[8] * *pfVar2 - pfVar2[2] * pfVar2[6]);
  local_48 = (double)local_108;
  local_fc = fVar3 * (pfVar2[6] * pfVar2[1] - pfVar2[7] * *pfVar2);
  dStack_30 = (double)local_fc;
  local_110 = fVar3 * (pfVar2[1] * pfVar2[5] - pfVar2[4] * pfVar2[2]);
  local_58 = (double)local_110;
  local_104 = fVar3 * (pfVar2[2] * pfVar2[3] - pfVar2[5] * *pfVar2);
  dStack_40 = (double)local_104;
  local_28 = (double)(fVar3 * (*pfVar2 * pfVar2[4] - pfVar2[3] * pfVar2[1]));
  local_138 = 0x2002;
  local_136 = 0;
  local_150 = 0xa02;
  local_14e = 0;
  local_168[0] = 0;
  local_180[0] = 0;
  local_198[0] = 0;
  local_1b0[0] = 0;
                    /* try { // try from 00a969ac to 00a969df has its CatchHandler @ 00a96c24 */
  FUN_0092109c(&local_120,0xffffffff,0,&local_138,&local_150,local_168,local_180,local_198,local_1b0
               ,0x20);
                    /* try { // try from 00a969e0 to 00a969ef has its CatchHandler @ 00a96b3c */
  uVar1 = FUN_00a96c90(param_1,&local_68,&local_120);
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if (((uint)local_108 & 1) != 0) {
    free(local_f8);
  }
  if (((ulong)local_120 & 1) != 0) {
    free((void *)CONCAT44(fStack_10c,local_110));
  }
  if ((local_1b0[0] & 1) != 0) {
    free(local_1a0);
  }
  if ((local_198[0] & 1) != 0) {
    free(local_188);
  }
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150 & 1) != 0) {
    free(local_140);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  return uVar1;
}


// ==== 00a96c90  FUN_00a96c90  size=1544

long * FUN_00a96c90(long *param_1,long param_2,byte *param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 local_1c0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar12 = *(int *)(param_3 + 0xac);
  if (iVar12 == -2) {
    lVar10 = 0xf;
  }
  else if ((iVar12 == -1) || (lVar10 = (long)iVar12, iVar12 == 0)) {
    local_1c0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x00a97014;
  }
  bVar7 = false;
  local_1c0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x00a97014:
  if ((bVar6 & 1) == 0) {
    lVar10 = 0;
    uVar16 = 0;
    lVar15 = *(long *)PTR_PTR_01997930;
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar5 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    plVar9 = local_178 + 2;
    puVar1 = PTR_DAT_01997938 + 0x10;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a970a8 to 00a970bb has its CatchHandler @ 00a972b0 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)(param_2 + lVar10),plVar9);
                    /* try { // try from 00a970bc to 00a970c7 has its CatchHandler @ 00a972ac */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar13 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar16) {
          uVar13 = uVar16;
        }
      }
      else {
        uVar13 = local_188;
        if ((long)local_188 <= (long)uVar16) {
          uVar13 = uVar16;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      local_178[2] = lVar5;
      apuStack_160[0] = puVar1;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a9715c to 00a97173 has its CatchHandler @ 00a972b0 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)(param_2 + lVar10 + 8),plVar9);
                    /* try { // try from 00a97174 to 00a9717f has its CatchHandler @ 00a972ac */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar17 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
          uVar17 = uVar13;
        }
      }
      else {
        uVar17 = local_188;
        if ((long)local_188 <= (long)uVar13) {
          uVar17 = uVar13;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      apuStack_160[0] = PTR_DAT_01997938 + 0x10;
      local_178[2] = lVar5;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a9721c to 00a97233 has its CatchHandler @ 00a972b0 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)(param_2 + lVar10 + 0x10),plVar9);
                    /* try { // try from 00a97234 to 00a9723f has its CatchHandler @ 00a972ac */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar16 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar17) {
          uVar16 = uVar17;
        }
      }
      else {
        uVar16 = local_188;
        if ((long)local_188 <= (long)uVar17) {
          uVar16 = uVar17;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      apuStack_160[0] = PTR_DAT_01997938 + 0x10;
      local_178[2] = lVar5;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar10 = lVar10 + 0x18;
    } while (lVar10 != 0x48);
  }
  else {
    uVar16 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar12 = *(int *)(lVar10 + 0x90);
  uVar11 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar12 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 00a96d18 to 00a96d37 has its CatchHandler @ 00a97298 */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar12 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar12;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  uVar13 = 0;
  pbVar4 = param_3 + 0x91;
  puVar14 = (undefined8 *)(param_2 + 0x18);
  do {
    if (uVar13 != 0) {
      uVar17 = (ulong)(param_3[0x78] >> 1);
      pbVar2 = param_3 + 0x79;
      if ((param_3[0x78] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x80);
        pbVar2 = *(byte **)(param_3 + 0x88);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
    }
    uVar17 = (ulong)(param_3[0x30] >> 1);
    pbVar2 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar17 = *(ulong *)(param_3 + 0x38);
      pbVar2 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar2,uVar17);
    if (uVar16 == 0) {
      FUN_018f9628(puVar14[-3],param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar4;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
      FUN_018f9628(*puVar14,param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar4;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
      FUN_018f9628(puVar14[-3],param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar4;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
      FUN_018f9628(*puVar14,param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar4;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
    }
    FUN_018f9628(puVar14[3],param_1);
    uVar17 = (ulong)(param_3[0x48] >> 1);
    pbVar2 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar17 = *(ulong *)(param_3 + 0x50);
      pbVar2 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar2,uVar17);
    if (uVar13 < 2) {
      pbVar2 = param_3 + 0x61;
      uVar17 = (ulong)(param_3[0x60] >> 1);
      if ((param_3[0x60] & 1) != 0) {
        pbVar2 = *(byte **)(param_3 + 0x70);
        uVar17 = *(ulong *)(param_3 + 0x68);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
    }
    uVar13 = uVar13 + 1;
    puVar14 = puVar14 + 1;
  } while (uVar13 != 3);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1c0;
  }
  if (uVar16 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar12;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  return param_1;
}


// ==== 00a97310  FUN_00a97310  size=496

void FUN_00a97310(long *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  float *pfVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *__ptr;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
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
  float fVar26;
  
  pvVar4 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar10 = (long)__ptr - (long)pvVar4 >> 6;
  uVar2 = lVar10 + 1;
  if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar8 = param_1[2] - (long)pvVar4 >> 5;
  if (uVar2 <= uVar8) {
    uVar2 = uVar8;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)pvVar4 >> 6)) {
    uVar2 = 0x3ffffffffffffff;
  }
  if (uVar2 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar2 << 6);
  }
  pfVar6 = (float *)*param_4;
  uVar9 = param_2[1];
  fVar17 = pfVar6[7];
  fVar16 = pfVar6[8];
  fVar11 = pfVar6[4];
  fVar13 = pfVar6[5];
  fVar18 = pfVar6[6];
  fVar23 = pfVar6[2];
  fVar22 = pfVar6[3];
  fVar19 = *pfVar6;
  fVar21 = pfVar6[1];
  fVar24 = fVar11 * fVar16 - fVar17 * fVar13;
  fVar26 = fVar17 * fVar22 - fVar11 * fVar18;
  fVar25 = fVar13 * fVar18 - fVar16 * fVar22;
  fVar20 = 1.0 / (fVar24 + fVar19 * (fVar21 + fVar25 * fVar26 * fVar23));
  puVar7 = (undefined8 *)(lVar5 + lVar10 * 0x40);
  *puVar7 = *param_2;
  puVar7[1] = uVar9;
  *(float *)(puVar7 + 6) = (fVar11 * fVar19 - fVar22 * fVar21) * fVar20;
  puVar7[3] = CONCAT44(fVar25 * fVar20,(fVar13 * fVar21 - fVar11 * fVar23) * fVar20);
  puVar7[2] = CONCAT44((fVar17 * fVar23 - fVar16 * fVar21) * fVar20,fVar24 * fVar20);
  puVar7[5] = CONCAT44((fVar18 * fVar21 - fVar17 * fVar19) * fVar20,fVar26 * fVar20);
  puVar7[4] = CONCAT44((fVar22 * fVar23 - fVar13 * fVar19) * fVar20,
                       (fVar16 * fVar19 - fVar18 * fVar23) * fVar20);
  puVar3 = puVar7 + 8;
  *(undefined8 *)((long)puVar7 + 0x34) = *param_3;
  *(undefined4 *)((long)puVar7 + 0x3c) = *(undefined4 *)(param_3 + 1);
  if (__ptr != pvVar4) {
    do {
      uVar9 = *(undefined8 *)((long)__ptr + -0x40);
      puVar7[-7] = *(undefined8 *)((long)__ptr + -0x38);
      puVar7[-8] = uVar9;
      uVar15 = *(undefined8 *)((long)__ptr + -0x28);
      uVar14 = *(undefined8 *)((long)__ptr + -0x30);
      uVar12 = *(undefined8 *)((long)__ptr + -0x18);
      uVar9 = *(undefined8 *)((long)__ptr + -0x20);
      *(undefined4 *)(puVar7 + -2) = *(undefined4 *)((long)__ptr + -0x10);
      puVar7[-5] = uVar15;
      puVar7[-6] = uVar14;
      puVar7[-3] = uVar12;
      puVar7[-4] = uVar9;
      puVar1 = (undefined4 *)((long)__ptr + -4);
      uVar9 = *(undefined8 *)((long)__ptr + -0xc);
      __ptr = (void *)((long)__ptr + -0x40);
      *(undefined4 *)((long)puVar7 + -4) = *puVar1;
      *(undefined8 *)((long)puVar7 + -0xc) = uVar9;
      puVar7 = puVar7 + -8;
    } while (pvVar4 != __ptr);
    __ptr = (void *)*param_1;
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)puVar3;
  param_1[2] = lVar5 + uVar2 * 0x40;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00a97500  FUN_00a97500  size=316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a97500(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pvVar4 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar9 = (long)__ptr - (long)pvVar4 >> 6;
  uVar2 = lVar9 + 1;
  if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)pvVar4 >> 5;
  if (uVar2 <= uVar7) {
    uVar2 = uVar7;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)pvVar4 >> 6)) {
    uVar2 = 0x3ffffffffffffff;
  }
  if (uVar2 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar2 << 6);
  }
  uVar12 = _UNK_004137b8;
  uVar11 = _DAT_004137b0;
  uVar8 = *param_2;
  uVar10 = param_2[1];
  puVar6 = (undefined8 *)(lVar5 + lVar9 * 0x40);
  *(undefined4 *)(puVar6 + 6) = 0x3f800000;
  *puVar6 = uVar8;
  puVar6[1] = uVar10;
  puVar6[3] = uVar12;
  puVar6[2] = uVar11;
  puVar6[5] = uVar12;
  puVar6[4] = uVar11;
  puVar3 = puVar6 + 8;
  *(undefined8 *)((long)puVar6 + 0x34) = *param_3;
  *(undefined4 *)((long)puVar6 + 0x3c) = *(undefined4 *)(param_3 + 1);
  if (__ptr != pvVar4) {
    do {
      uVar8 = *(undefined8 *)((long)__ptr + -0x40);
      puVar6[-7] = *(undefined8 *)((long)__ptr + -0x38);
      puVar6[-8] = uVar8;
      uVar12 = *(undefined8 *)((long)__ptr + -0x28);
      uVar11 = *(undefined8 *)((long)__ptr + -0x30);
      uVar10 = *(undefined8 *)((long)__ptr + -0x18);
      uVar8 = *(undefined8 *)((long)__ptr + -0x20);
      *(undefined4 *)(puVar6 + -2) = *(undefined4 *)((long)__ptr + -0x10);
      puVar6[-5] = uVar12;
      puVar6[-6] = uVar11;
      puVar6[-3] = uVar10;
      puVar6[-4] = uVar8;
      puVar1 = (undefined4 *)((long)__ptr + -4);
      uVar8 = *(undefined8 *)((long)__ptr + -0xc);
      __ptr = (void *)((long)__ptr + -0x40);
      *(undefined4 *)((long)puVar6 + -4) = *puVar1;
      *(undefined8 *)((long)puVar6 + -0xc) = uVar8;
      puVar6 = puVar6 + -8;
    } while (pvVar4 != __ptr);
    __ptr = (void *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar3;
  param_1[2] = lVar5 + uVar2 * 0x40;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00a9763c  FUN_00a9763c  size=592

void FUN_00a9763c(long param_1,ulong *param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  void *__src;
  size_t __n;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong **local_58;
  undefined4 local_50;
  ulong *local_48;
  undefined1 auStack_38 [8];
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  local_48 = param_2;
  if (puVar1 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar1 = param_2;
    *(undefined8 **)(param_1 + 0x10) = puVar1 + 1;
    if (*(char *)((long)param_2 + 0xc) == '\0') goto LAB_00a97720;
LAB_00a97678:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 8);
    __n = (long)puVar1 - (long)__src;
    lVar4 = (long)__n >> 3;
    uVar12 = lVar4 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00a97888;
    lVar9 = (long)*(undefined8 **)(param_1 + 0x18) - (long)__src;
    uVar8 = lVar9 >> 2;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar3 = 0;
      lVar9 = lVar4;
    }
    else {
      lVar3 = FUN_009b1504(*(undefined8 *)(param_1 + 0x20),uVar12 << 3,8);
      __src = *(void **)(param_1 + 8);
      __n = *(long *)(param_1 + 0x10) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar1 = (undefined8 *)(lVar3 + lVar4 * 8);
    *puVar1 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar1 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 8) = puVar1 + -lVar9;
    *(undefined8 **)(param_1 + 0x10) = puVar1 + 1;
    *(ulong *)(param_1 + 0x18) = lVar3 + uVar12 * 8;
    if (*(char *)((long)param_2 + 0xc) != '\0') goto LAB_00a97678;
LAB_00a97720:
    uVar12 = (ulong)*(uint *)(param_1 + 0xa0) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) + 1;
  }
  local_50 = (undefined4)param_2[1];
  local_58 = (ulong **)*param_2;
  puVar5 = *(ulong **)(param_1 + 0x30);
  if (puVar5 < *(ulong **)(param_1 + 0x38)) {
    *puVar5 = uVar12;
    *(undefined4 *)(puVar5 + 2) = local_50;
    puVar5[1] = (ulong)local_58;
    *(long *)(param_1 + 0x30) = (long)puVar5 + 0x14;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0x28);
    lVar4 = (long)puVar5 - (long)puVar6 >> 2;
    uVar8 = lVar4 * -0x3333333333333333 + 1;
    if (0xccccccccccccccc < uVar8) {
LAB_00a97888:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0x38) - (long)puVar6 >> 2;
    uVar10 = lVar9 * -0x6666666666666666;
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    if (0x666666666666665 < (ulong)(lVar9 * -0x3333333333333333)) {
      uVar8 = 0xccccccccccccccc;
    }
    if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x40),uVar8 * 0x14,4);
      puVar6 = *(ulong **)(param_1 + 0x28);
      puVar5 = *(ulong **)(param_1 + 0x30);
    }
    puVar7 = (ulong *)(lVar9 + lVar4 * 4);
    *(undefined4 *)(puVar7 + 2) = local_50;
    *puVar7 = uVar12;
    puVar7[1] = (ulong)local_58;
    puVar2 = puVar7;
    while (puVar5 != puVar6) {
      *(ulong *)((long)puVar2 + -0x14) = *(ulong *)((long)puVar5 + -0x14);
      uVar11 = *(undefined8 *)((long)puVar5 + -0xc);
      *(undefined4 *)((long)puVar2 + -4) = *(undefined4 *)((long)puVar5 + -4);
      *(undefined8 *)((long)puVar2 + -0xc) = uVar11;
      puVar2 = (ulong *)((long)puVar2 + -0x14);
      puVar5 = (ulong *)((long)puVar5 + -0x14);
    }
    *(ulong **)(param_1 + 0x28) = puVar2;
    *(long *)(param_1 + 0x30) = (long)puVar7 + 0x14;
    *(ulong *)(param_1 + 0x38) = lVar9 + uVar8 * 0x14;
  }
  local_58 = &local_48;
  lVar4 = FUN_009bbd04(param_1 + 0x68,&local_48,&DAT_0044c11e,&local_58,auStack_38);
  *(undefined4 *)(lVar4 + 0x18) = 0xfffffffe;
  return;
}


// ==== 00a9788c  FUN_00a9788c  size=700

void FUN_00a9788c(long param_1,ulong *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *__src;
  size_t __n;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong local_80;
  undefined4 local_78;
  ulong *local_68;
  ulong **local_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(param_1 + 0xb8);
  local_68 = param_2;
  if (puVar1 < *(undefined8 **)(param_1 + 0xc0)) {
    *puVar1 = param_2;
    *(undefined8 **)(param_1 + 0xb8) = puVar1 + 1;
    if ((char)param_2[4] == '\0') goto LAB_00a97980;
LAB_00a978d8:
    uVar13 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0xb0);
    __n = (long)puVar1 - (long)__src;
    lVar3 = (long)__n >> 3;
    uVar13 = lVar3 + 1;
    if (uVar13 >> 0x3d != 0) goto LAB_00a97b40;
    lVar9 = (long)*(undefined8 **)(param_1 + 0xc0) - (long)__src;
    uVar8 = lVar9 >> 2;
    if (uVar13 <= uVar8) {
      uVar13 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 == 0) {
      lVar10 = 0;
      lVar9 = lVar3;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 200),uVar13 << 3,8);
      __src = *(void **)(param_1 + 0xb0);
      __n = *(long *)(param_1 + 0xb8) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar1 = (undefined8 *)(lVar10 + lVar3 * 8);
    *puVar1 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar1 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 0xb0) = puVar1 + -lVar9;
    *(undefined8 **)(param_1 + 0xb8) = puVar1 + 1;
    *(ulong *)(param_1 + 0xc0) = lVar10 + uVar13 * 8;
    if ((char)param_2[4] != '\0') goto LAB_00a978d8;
LAB_00a97980:
    uVar13 = (ulong)*(uint *)(param_1 + 0x148) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) + 1;
  }
  uStack_50 = param_2[1];
  local_58 = *param_2;
  local_78 = (undefined4)param_2[3];
  local_80 = param_2[2];
  puVar4 = *(ulong **)(param_1 + 0xd8);
  if (puVar4 < *(ulong **)(param_1 + 0xe0)) {
    *puVar4 = uVar13;
    puVar4[3] = uStack_50;
    puVar4[2] = local_58;
    *(undefined4 *)(puVar4 + 5) = local_78;
    puVar4[4] = local_80;
    *(ulong **)(param_1 + 0xd8) = puVar4 + 6;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0xd0);
    lVar3 = (long)puVar4 - (long)puVar6 >> 4;
    uVar8 = lVar3 * -0x5555555555555555 + 1;
    if (0x555555555555555 < uVar8) {
LAB_00a97b40:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0xe0) - (long)puVar6 >> 4;
    uVar11 = lVar9 * 0x5555555555555556;
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar8 = 0x555555555555555;
    }
    if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),uVar8 * 0x30,0x10);
      puVar6 = *(ulong **)(param_1 + 0xd0);
      puVar4 = *(ulong **)(param_1 + 0xd8);
    }
    puVar7 = (ulong *)(lVar9 + lVar3 * 0x10);
    *puVar7 = uVar13;
    puVar7[3] = uStack_50;
    puVar7[2] = local_58;
    *(undefined4 *)(puVar7 + 5) = local_78;
    puVar7[4] = local_80;
    puVar5 = puVar7;
    if (puVar4 != puVar6) {
      lVar3 = 0;
      do {
        lVar10 = lVar3 + -0x30;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x30) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x30);
        uVar12 = *(undefined8 *)((long)puVar4 + lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar12;
        uVar12 = *(undefined8 *)((long)puVar4 + lVar3 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar3 + -8) = *(undefined4 *)((long)puVar4 + lVar3 + -8);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x10) = uVar12;
        lVar3 = lVar10;
      } while ((long)puVar6 - (long)puVar4 != lVar10);
      puVar5 = (ulong *)((long)puVar7 + lVar10);
    }
    *(ulong **)(param_1 + 0xd0) = puVar5;
    *(ulong **)(param_1 + 0xd8) = puVar7 + 6;
    *(ulong *)(param_1 + 0xe0) = lVar9 + uVar8 * 0x30;
  }
  local_60 = &local_68;
  lVar3 = FUN_009bbd04(param_1 + 0x110,&local_68,&DAT_0044c11e,&local_60,&local_80);
  *(undefined4 *)(lVar3 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a97b48  FUN_00a97b48  size=1660

void FUN_00a97b48(long param_1)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  void *__s;
  long lVar14;
  ulong __n;
  void *__s_00;
  void *pvVar15;
  char *local_a0;
  long local_98;
  double local_90;
  char local_88;
  double local_80;
  long local_78;
  long local_70;
  int local_64;
  undefined8 local_58;
  
  local_64 = 0;
  FUN_00a98af4(param_1 + 0x58,&local_64,0);
  if (local_64 < 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xf8);
  iVar4 = *(int *)(param_1 + 0x1a0);
  uVar10 = (ulong)(iVar3 * 3 + iVar4 * 6);
  uVar12 = *(long *)(param_1 + 0x210) - *(long *)(param_1 + 0x208) >> 2;
  if (uVar12 < uVar10) {
    FUN_00a33b44(param_1 + 0x208,uVar10 - uVar12);
  }
  else if (uVar10 < uVar12) {
    *(ulong *)(param_1 + 0x210) = *(long *)(param_1 + 0x208) + uVar10 * 4;
  }
  *(int *)(param_1 + 0x250) = iVar4;
  *(int *)(param_1 + 0x254) = iVar3;
  *(int *)(param_1 + 600) = iVar4;
  *(int *)(param_1 + 0x25c) = iVar3;
  (**(code **)(**(long **)(param_1 + 0x230) + 0x78))(*(long **)(param_1 + 0x230),iVar4,iVar4);
  if (*(char *)(param_1 + 0x228) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x238) + 0x78))
              (*(long **)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x250),
               *(undefined4 *)(param_1 + 0x25c));
  }
  (**(code **)(**(long **)(param_1 + 0x240) + 0x78))
            (*(long **)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x254),
             *(undefined4 *)(param_1 + 600));
  (**(code **)(**(long **)(param_1 + 0x248) + 0x78))
            (*(long **)(param_1 + 0x248),*(undefined4 *)(param_1 + 0x254),
             *(undefined4 *)(param_1 + 0x25c));
  local_98 = *(long *)(param_1 + 0x550);
  local_78 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "computing indices";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
LAB_00a97cc4:
    lVar6 = *(long *)(param_1 + 0x1b8);
    lVar8 = *(long *)(param_1 + 0x1c0);
    if (lVar6 != lVar8) {
LAB_00a97cd4:
      do {
        local_58 = *(undefined8 *)(lVar6 + 0x20);
                    /* try { // try from 00a97cf8 to 00a97d43 has its CatchHandler @ 00a98268 */
        lVar7 = FUN_009bdf20(param_1 + 0x168,&local_58);
        iVar3 = *(int *)(lVar7 + 0x18);
        *(int *)(lVar6 + 0x2c) = iVar3;
        if (-1 < iVar3) {
          *(int *)(lVar6 + 0x30) =
               *(int *)(param_1 + 0x1a4) + (iVar3 - *(int *)(param_1 + 0x1a8)) * 6;
          *(int *)(lVar6 + 0x28) = iVar3 - *(int *)(param_1 + 0x1a8);
        }
        local_58 = *(undefined8 *)(lVar6 + 0x40);
        lVar7 = FUN_009bdf20(param_1 + 0xc0,&local_58);
        iVar3 = *(int *)(lVar7 + 0x18);
        *(int *)(lVar6 + 0x4c) = iVar3;
        if (-1 < iVar3) {
          *(int *)(lVar6 + 0x50) =
               (iVar3 - *(int *)(param_1 + 0x100)) * 3 + *(int *)(param_1 + 0xfc);
          *(int *)(lVar6 + 0x48) = iVar3 - *(int *)(param_1 + 0x100);
        }
        lVar6 = lVar6 + 0xa0;
      } while (lVar8 != lVar6);
    }
  }
  else {
    lVar6 = FUN_018f5418();
    local_80 = (double)lVar6 / 1000000000.0;
    if (local_78 == 0) {
      local_70 = 0;
      lVar6 = *(long *)(param_1 + 0x1b8);
      lVar8 = *(long *)(param_1 + 0x1c0);
      if (lVar6 != lVar8) goto LAB_00a97cd4;
    }
    else {
      local_70 = *(long *)(local_78 + 0x10);
      if (local_70 == 0) goto LAB_00a97cc4;
      local_70 = (*(long *)(local_78 + 0x30) - *(long *)(local_78 + 0x18)) +
                 *(long *)(local_78 + 0x20);
      lVar6 = *(long *)(param_1 + 0x1b8);
      lVar8 = *(long *)(param_1 + 0x1c0);
      if (lVar6 != lVar8) goto LAB_00a97cd4;
    }
  }
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar6 = FUN_018f5418();
                    /* try { // try from 00a97dc0 to 00a97dc7 has its CatchHandler @ 00a98218 */
    FUN_009c5bf8(((double)lVar6 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  local_98 = *(long *)(param_1 + 0x550);
  lVar6 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "binding storage";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
LAB_00a97e40:
    lVar8 = *(long *)(param_1 + 0x1b8);
    lVar7 = *(long *)(param_1 + 0x1c0);
    local_78 = lVar6;
    if (lVar8 == lVar7) goto LAB_00a97f14;
  }
  else {
    lVar8 = FUN_018f5418();
    local_80 = (double)lVar8 / 1000000000.0;
    if (lVar6 == 0) {
      local_70 = 0;
      lVar8 = *(long *)(param_1 + 0x1b8);
      lVar7 = *(long *)(param_1 + 0x1c0);
      local_78 = lVar6;
      if (lVar8 == lVar7) goto LAB_00a97f14;
    }
    else {
      local_70 = *(long *)(lVar6 + 0x10);
      if (local_70 == 0) goto LAB_00a97e40;
      local_70 = (*(long *)(lVar6 + 0x30) - *(long *)(lVar6 + 0x18)) + *(long *)(lVar6 + 0x20);
      lVar8 = *(long *)(param_1 + 0x1b8);
      lVar7 = *(long *)(param_1 + 0x1c0);
      local_78 = lVar6;
      if (lVar8 == lVar7) goto LAB_00a97f14;
    }
  }
  lVar14 = *(long *)(param_1 + 0x208);
  local_78 = lVar6;
  do {
    if (*(char *)(*(long *)(lVar8 + 0x20) + 0x20) == '\0') {
                    /* try { // try from 00a97e8c to 00a97eeb has its CatchHandler @ 00a9821c */
      uVar9 = (**(code **)(**(long **)(param_1 + 0x230) + 0xb0))
                        (*(long **)(param_1 + 0x230),*(undefined4 *)(lVar8 + 0x28),
                         *(undefined4 *)(lVar8 + 0x28));
      *(undefined8 *)(lVar8 + 0x88) = uVar9;
      *(long *)(lVar8 + 0x90) = lVar14 + (long)*(int *)(lVar8 + 0x30) * 4;
      if (*(char *)(*(long *)(lVar8 + 0x40) + 0xc) != '\0') goto LAB_00a97eac;
      uVar9 = (**(code **)(**(long **)(param_1 + 0x240) + 0xb0))
                        (*(long **)(param_1 + 0x240),*(undefined4 *)(lVar8 + 0x48),
                         *(undefined4 *)(lVar8 + 0x28));
      *(undefined8 *)(lVar8 + 0x78) = uVar9;
      cVar5 = *(char *)(*(long *)(lVar8 + 0x40) + 0xc);
    }
    else {
LAB_00a97eac:
      cVar5 = *(char *)(*(long *)(lVar8 + 0x40) + 0xc);
    }
    if (cVar5 == '\0') {
      uVar9 = (**(code **)(**(long **)(param_1 + 0x248) + 0xb0))
                        (*(long **)(param_1 + 0x248),*(undefined4 *)(lVar8 + 0x48),
                         *(undefined4 *)(lVar8 + 0x48));
      *(undefined8 *)(lVar8 + 0x68) = uVar9;
      *(long *)(lVar8 + 0x70) = lVar14 + (long)*(int *)(lVar8 + 0x50) * 4;
    }
    lVar8 = lVar8 + 0xa0;
  } while (lVar7 != lVar8);
LAB_00a97f14:
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar6 = FUN_018f5418();
                    /* try { // try from 00a97f4c to 00a97f53 has its CatchHandler @ 00a98214 */
    FUN_009c5bf8(((double)lVar6 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  if ((*(int **)(param_1 + 0x4d8) != (int *)0x0) && (1 < **(int **)(param_1 + 0x4d8))) {
    local_98 = *(long *)(param_1 + 0x550);
    lVar6 = *(long *)(param_1 + 0x50);
    local_90 = 1.0;
    local_a0 = "Creating and binding locks";
    local_88 = '\0';
    if (local_98 == 0) {
      local_80 = 0.0;
      local_70 = 0;
    }
    else {
      lVar8 = FUN_018f5418();
      local_80 = (double)lVar8 / 1000000000.0;
      if (lVar6 == 0) {
        local_70 = 0;
      }
      else {
        local_70 = *(long *)(lVar6 + 0x10);
        if (local_70 != 0) {
          local_70 = (*(long *)(lVar6 + 0x30) - *(long *)(lVar6 + 0x18)) + *(long *)(lVar6 + 0x20);
        }
      }
    }
    __s = *(void **)(param_1 + 0x338);
    pvVar15 = *(void **)(param_1 + 0x330);
    uVar12 = (ulong)local_64;
    plVar1 = (long *)(param_1 + 0x330);
    uVar10 = (long)__s - (long)pvVar15;
    local_78 = lVar6;
    if (uVar10 < uVar12) {
      __n = uVar12 - uVar10;
      if ((ulong)(*(long *)(param_1 + 0x340) - (long)__s) < __n) {
        if (local_64 < 0) {
                    /* try { // try from 00a981bc to 00a981c3 has its CatchHandler @ 00a981c4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar1);
        }
        uVar11 = *(long *)(param_1 + 0x340) - (long)pvVar15;
        uVar13 = uVar11 * 2;
        uVar2 = uVar12;
        if (uVar12 <= uVar13) {
          uVar2 = uVar13;
        }
        if (0x3ffffffffffffffe < uVar11) {
          uVar2 = 0x7fffffffffffffff;
        }
        if (uVar2 == 0) {
          lVar6 = 0;
        }
        else {
                    /* try { // try from 00a98038 to 00a98043 has its CatchHandler @ 00a981c4 */
          lVar6 = FUN_009b1504(*(undefined8 *)(param_1 + 0x348),uVar2,1);
          pvVar15 = *(void **)(param_1 + 0x330);
          __s = *(void **)(param_1 + 0x338);
        }
        __s_00 = (void *)(lVar6 + uVar10);
        memset(__s_00,0,__n);
        if (__s != pvVar15) {
          __s_00 = (void *)((long)pvVar15 + lVar6 + (uVar10 - (long)__s));
          memset(__s_00,0,(long)__s - (long)pvVar15);
        }
        *(void **)(param_1 + 0x330) = __s_00;
        *(ulong *)(param_1 + 0x338) = lVar6 + uVar12;
        *(ulong *)(param_1 + 0x340) = lVar6 + uVar2;
      }
      else {
        pvVar15 = __s;
        if (__n != 0) {
          pvVar15 = (void *)((long)__s + __n);
          memset(__s,0,__n);
        }
        *(void **)(param_1 + 0x338) = pvVar15;
      }
    }
    else if (uVar12 < uVar10) {
      *(ulong *)(param_1 + 0x338) = (long)pvVar15 + uVar12;
    }
    lVar8 = *(long *)(param_1 + 0x1c0);
    for (lVar6 = *(long *)(param_1 + 0x1b8); lVar6 != lVar8; lVar6 = lVar6 + 0xa0) {
      if (-1 < (int)*(uint *)(lVar6 + 0x2c)) {
        *(ulong *)(lVar6 + 0x80) = *plVar1 + (ulong)*(uint *)(lVar6 + 0x2c);
      }
      if (-1 < (int)*(uint *)(lVar6 + 0x4c)) {
        *(ulong *)(lVar6 + 0x60) = *plVar1 + (ulong)*(uint *)(lVar6 + 0x4c);
      }
    }
    if ((local_88 == '\0') && (local_98 != 0)) {
      lVar6 = FUN_018f5418();
                    /* try { // try from 00a9811c to 00a98123 has its CatchHandler @ 00a98210 */
      FUN_009c5bf8(((double)lVar6 / 1000000000.0 - local_80) / local_90,&local_a0);
    }
  }
  (**(code **)(**(long **)(param_1 + 0x230) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x238) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x240) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x248) + 0x40))();
  return;
}


// ==== 00a982b8  FUN_00a982b8  size=224

float FUN_00a982b8(long param_1)

{
  long *plVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  
  (**(code **)(**(long **)(param_1 + 0x230) + 0x70))();
  if (*(char *)(param_1 + 0x228) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x238) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x240) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x248) + 0x70))();
  uVar2 = *(long *)(param_1 + 0x210) - (long)*(void **)(param_1 + 0x208);
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 2;
    memset(*(void **)(param_1 + 0x208),0,(uVar2 - (uVar2 != 0)) * 4 + 4);
  }
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x550);
  FUN_00a98e24(param_1 + 0x1b0);
  fVar3 = (float)FUN_00a991c4(param_1 + 0x1b0);
  plVar1 = *(long **)(param_1 + 0x4b0);
  if (plVar1 != (long *)0x0) {
    fVar4 = (float)(**(code **)(*plVar1 + 0x10))(plVar1,1);
    fVar3 = fVar3 + fVar4;
  }
  return fVar3 + 0.0;
}


// ==== 00a98398  FUN_00a98398  size=680

void FUN_00a98398(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  undefined8 *puVar11;
  
  uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x48))();
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x50))(*(long **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x38) + 0x48))(*(long **)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x38) + 0x50))(*(long **)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x48))(*(long **)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x50))(*(long **)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(undefined1 *)(param_1 + 0x60) = 0;
  iVar3 = *(int *)(param_1 + 0x28);
  plVar4 = *(long **)(*(long *)(param_1 + 0x50) + 0x20);
  iVar1 = iVar3 * 6;
  iVar10 = (int)((ulong)(plVar4[1] - *plVar4) >> 5);
  *(bool *)(param_1 + 0x120) = 0 < iVar10;
  *(int *)(param_1 + 100) = iVar10;
  *(int *)(param_1 + 0x68) = iVar1;
  *(bool *)(param_1 + 0x121) = 0 < iVar3;
  if ((iVar3 < 1) || (iVar10 < 1)) {
    if (iVar10 < 1) {
      if (iVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Empty problem",0xd);
      }
      plVar4 = (long *)(param_1 + 0xc0);
      uVar7 = (ulong)(uint)(iVar1 * iVar1);
      uVar9 = *(long *)(param_1 + 200) - *plVar4 >> 2;
      if (uVar9 < uVar7) goto LAB_00a985fc;
      if (uVar7 < uVar9) {
        *(ulong *)(param_1 + 200) = *plVar4 + uVar7 * 4;
        return;
      }
    }
  }
  else {
    puVar11 = (undefined8 *)(param_1 + 0x70);
    piVar5 = (int *)*puVar11;
    lVar6 = *(long *)(param_1 + 0x78) - (long)piVar5;
    uVar7 = lVar6 >> 2;
    if (lVar6 == 0) {
      FUN_006f596c(puVar11,1 - uVar7);
      piVar5 = (int *)*puVar11;
    }
    else if (1 < uVar7) {
      *(int **)(param_1 + 0x78) = piVar5 + 1;
    }
    plVar4 = *(long **)(*(long *)(param_1 + 0x20) + 0x20);
    *piVar5 = (int)((ulong)(plVar4[1] - *plVar4) >> 5) * 6;
    **(undefined4 **)(param_1 + 0x70) = 0;
    lVar6 = *(long *)(param_1 + 0x88);
    uVar7 = (ulong)*(int *)(param_1 + 100);
    lVar8 = *(long *)(param_1 + 0x90) - lVar6 >> 2;
    uVar9 = lVar8 * -0x71c71c71c71c71c7;
    if (uVar7 <= uVar9) {
      if (uVar7 <= uVar9 && uVar9 - uVar7 != 0) {
        *(ulong *)(param_1 + 0x90) = lVar6 + uVar7 * 0x24;
      }
    }
    else {
      FUN_00a21280((long *)(param_1 + 0x88),uVar7 + lVar8 * 0x71c71c71c71c71c7);
      uVar7 = (ulong)*(int *)(param_1 + 100);
    }
    FUN_00865250(param_1 + 0xa8,uVar7,0);
    lVar6 = *(long *)(param_1 + 0xc0);
    iVar3 = *(int *)(param_1 + 0x68);
    uVar7 = (ulong)(uint)(iVar3 * iVar3);
    uVar9 = *(long *)(param_1 + 200) - lVar6 >> 2;
    if (uVar9 < uVar7) {
      FUN_00a33b44((long *)(param_1 + 0xc0),uVar7 - uVar9);
      iVar3 = *(int *)(param_1 + 0x68);
    }
    else if (uVar7 < uVar9) {
      *(ulong *)(param_1 + 200) = lVar6 + uVar7 * 4;
    }
    plVar4 = (long *)(param_1 + 0xe0);
    uVar7 = (ulong)iVar3;
    uVar9 = *(long *)(param_1 + 0xe8) - *plVar4 >> 2;
    if (uVar9 < uVar7) {
LAB_00a985fc:
      FUN_00a33b44(plVar4,uVar7 - uVar9);
      return;
    }
    if (uVar7 < uVar9) {
      *(ulong *)(param_1 + 0xe8) = *plVar4 + uVar7 * 4;
      return;
    }
  }
  return;
}


// ==== 00a98640  FUN_00a98640  size=620

void FUN_00a98640(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float local_98;
  float fStack_94;
  
  lVar4 = *(long *)(param_1 + 0xb0);
  lVar3 = *(long *)(param_1 + 0xb8);
  if (lVar3 != lVar4) {
    uVar6 = 0;
    lVar7 = 4;
    do {
      pfVar8 = *(float **)(lVar4 + uVar6 * 8);
      if (*(char *)(pfVar8 + 8) == '\0') {
        puVar5 = (undefined8 *)
                 (*param_2 +
                 (long)(*(int *)(param_1 + 0x14c) + *(int *)(*(long *)(param_1 + 0xd0) + lVar7) * 6)
                 * 4);
        fVar21 = *(float *)(puVar5 + 2);
        fVar20 = *(float *)((long)puVar5 + 0x14);
        uVar22 = puVar5[1];
        uVar13 = *puVar5;
        fVar11 = (float)((ulong)uVar22 >> 0x20);
        fVar9 = fVar21 + fVar21 * fVar20 * fVar20 + fVar11 * fVar11;
        if (9.9999994e-11 <= fVar9) {
          sincosf(SQRT(fVar9) * 0.5,&fStack_94,&local_98);
          fVar10 = fStack_94 / SQRT(fVar9);
          fVar9 = local_98;
        }
        else {
          fVar10 = fVar9 * fVar9 + (fVar9 + -0.010416667) * 0.00026041668;
          fVar9 = fVar9 * fVar9 + (fVar9 + -0.125) * 0.0026041667;
        }
        fVar15 = *pfVar8;
        fVar16 = pfVar8[1];
        fVar19 = pfVar8[2];
        fVar17 = pfVar8[3];
        fVar11 = fVar11 * fVar10;
        fVar21 = fVar21 * fVar10;
        fVar20 = fVar20 * fVar10;
        *(ulong *)(pfVar8 + 4) =
             CONCAT44((float)((ulong)uVar13 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20),
                      (float)uVar13 + (float)*(undefined8 *)(pfVar8 + 4));
        pfVar8[6] = (float)uVar22 + pfVar8[6];
        fVar18 = ((fVar9 * fVar17 - fVar11 * fVar15) - fVar16 * fVar21) - fVar19 * fVar20;
        fVar10 = (fVar21 + fVar19 * (fVar11 + fVar17 * fVar9 * fVar15)) - fVar16 * fVar20;
        fVar12 = (fVar20 + fVar15 * (fVar21 + fVar17 * fVar9 * fVar16)) - fVar19 * fVar11;
        fVar9 = (fVar11 + fVar16 * (fVar20 + fVar17 * fVar9 * fVar19)) - fVar15 * fVar21;
        fVar20 = fVar10 * fVar10;
        fVar11 = fVar12 * fVar12;
        auVar14._4_4_ = fVar11;
        auVar14._0_4_ = fVar20;
        auVar14._8_4_ = fVar9 * fVar9;
        auVar14._12_4_ = fVar18 * fVar18;
        auVar2._4_4_ = fVar11;
        auVar2._0_4_ = fVar20;
        auVar2._8_4_ = fVar9 * fVar9;
        auVar2._12_4_ = fVar18 * fVar18;
        auVar14 = NEON_ext(auVar14,auVar2,8,1);
        fVar20 = SQRT(fVar20 + fVar11 + auVar14._0_4_ + auVar14._4_4_);
        *(ulong *)(pfVar8 + 2) = CONCAT44(fVar18 / fVar20,fVar9 / fVar20);
        *(ulong *)pfVar8 = CONCAT44(fVar12 / fVar20,fVar10 / fVar20);
        lVar4 = *(long *)(param_1 + 0xb0);
        lVar3 = *(long *)(param_1 + 0xb8);
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x30;
    } while (uVar6 < (ulong)(lVar3 - lVar4 >> 3));
  }
  lVar4 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != lVar4) {
    uVar6 = 0;
    lVar7 = 4;
    do {
      puVar5 = *(undefined8 **)(lVar4 + uVar6 * 8);
      if (*(char *)((long)puVar5 + 0xc) == '\0') {
        puVar1 = (undefined8 *)
                 (*param_2 +
                 (long)(*(int *)(*(long *)(param_1 + 0x28) + lVar7) * 3 + *(int *)(param_1 + 0xa4))
                 * 4);
        uVar13 = *puVar1;
        fVar9 = *(float *)(puVar1 + 1);
        *puVar5 = CONCAT44((float)((ulong)uVar13 >> 0x20) + (float)((ulong)*puVar5 >> 0x20),
                           (float)uVar13 + (float)*puVar5);
        *(float *)(puVar5 + 1) = fVar9 + *(float *)(puVar5 + 1);
        lVar4 = *(long *)(param_1 + 8);
        lVar3 = *(long *)(param_1 + 0x10);
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x14;
    } while (uVar6 < (ulong)(lVar3 - lVar4 >> 3));
  }
  return;
}


// ==== 00a988ac  FUN_00a988ac  size=584

void FUN_00a988ac(undefined8 *param_1)

{
  long lVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  
  lVar1 = param_1[3];
  if ((*(double *)param_1[1] <= *(double *)*param_1) ||
     (*(double *)param_1[2] <= *(double *)*param_1)) {
    lVar6 = *(long *)(lVar1 + 0x108);
    lVar3 = *(long *)(lVar1 + 0x110);
    if (*(double *)param_1[2] < *(double *)param_1[1]) {
      if (lVar3 != lVar6) {
        lVar7 = 0;
        uVar9 = 0;
        do {
          puVar10 = *(undefined8 **)(lVar6 + uVar9 * 8);
          if (*(char *)(puVar10 + 4) == '\0') {
            uVar12 = *puVar10;
            lVar6 = *(long *)(lVar1 + 0x128) + lVar7;
            *(undefined8 *)(lVar6 + 0x18) = puVar10[1];
            *(undefined8 *)(lVar6 + 0x10) = uVar12;
            *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(puVar10 + 2);
            *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)((long)puVar10 + 0x14);
            *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(puVar10 + 3);
            lVar6 = *(long *)(lVar1 + 0x108);
            lVar3 = *(long *)(lVar1 + 0x110);
          }
          uVar9 = uVar9 + 1;
          lVar7 = lVar7 + 0x30;
        } while (uVar9 < (ulong)(lVar3 - lVar6 >> 3));
      }
      lVar6 = *(long *)(lVar1 + 0x60);
      lVar3 = *(long *)(lVar1 + 0x68);
      if (lVar3 != lVar6) {
        lVar7 = 0;
        uVar9 = 0;
        do {
          puVar11 = *(undefined4 **)(lVar6 + uVar9 * 8);
          if (*(char *)(puVar11 + 3) == '\0') {
            lVar6 = *(long *)(lVar1 + 0x80) + lVar7;
            *(undefined4 *)(lVar6 + 8) = *puVar11;
            *(undefined4 *)(lVar6 + 0xc) = puVar11[1];
            *(undefined4 *)(lVar6 + 0x10) = puVar11[2];
            lVar6 = *(long *)(lVar1 + 0x60);
            lVar3 = *(long *)(lVar1 + 0x68);
          }
          uVar9 = uVar9 + 1;
          lVar7 = lVar7 + 0x14;
        } while (uVar9 < (ulong)(lVar3 - lVar6 >> 3));
      }
      uVar4 = 0;
      puVar10 = param_1 + 4;
      puVar8 = param_1 + 8;
      uVar2 = 1;
      *(undefined8 *)param_1[1] = *(undefined8 *)param_1[2];
      goto LAB_00a98acc;
    }
    if (lVar3 != lVar6) {
      lVar7 = 0;
      uVar9 = 0;
      do {
        puVar10 = *(undefined8 **)(lVar6 + uVar9 * 8);
        if (*(char *)(puVar10 + 4) == '\0') {
          lVar6 = *(long *)(lVar1 + 0x128) + lVar7;
          uVar12 = *(undefined8 *)(lVar6 + 0x10);
          puVar10[1] = *(undefined8 *)(lVar6 + 0x18);
          *puVar10 = uVar12;
          *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(lVar6 + 0x20);
          *(undefined4 *)((long)puVar10 + 0x14) = *(undefined4 *)(lVar6 + 0x24);
          *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(lVar6 + 0x28);
          lVar6 = *(long *)(lVar1 + 0x108);
          lVar3 = *(long *)(lVar1 + 0x110);
        }
        uVar9 = uVar9 + 1;
        lVar7 = lVar7 + 0x30;
      } while (uVar9 < (ulong)(lVar3 - lVar6 >> 3));
    }
    lVar6 = *(long *)(lVar1 + 0x60);
    lVar3 = *(long *)(lVar1 + 0x68);
    if (lVar3 != lVar6) {
      lVar7 = 0;
      uVar9 = 0;
      do {
        puVar11 = *(undefined4 **)(lVar6 + uVar9 * 8);
        if (*(char *)(puVar11 + 3) == '\0') {
          lVar6 = *(long *)(lVar1 + 0x80) + lVar7;
          *puVar11 = *(undefined4 *)(lVar6 + 8);
          puVar11[1] = *(undefined4 *)(lVar6 + 0xc);
          puVar11[2] = *(undefined4 *)(lVar6 + 0x10);
          lVar6 = *(long *)(lVar1 + 0x60);
          lVar3 = *(long *)(lVar1 + 0x68);
        }
        uVar9 = uVar9 + 1;
        lVar7 = lVar7 + 0x14;
      } while (uVar9 < (ulong)(lVar3 - lVar6 >> 3));
    }
    puVar5 = (undefined8 *)param_1[2];
    uVar2 = 0;
    uVar12 = *(undefined8 *)param_1[1];
    puVar10 = param_1 + 8;
  }
  else {
    FUN_00a9c888(lVar1 + 0x58);
    puVar5 = (undefined8 *)param_1[2];
    puVar10 = param_1 + 5;
    uVar12 = *(undefined8 *)*param_1;
    uVar2 = 1;
  }
  puVar8 = param_1 + 4;
  *puVar5 = uVar12;
  uVar4 = 1;
LAB_00a98acc:
  *(undefined8 *)*puVar8 = *(undefined8 *)*puVar10;
  *(undefined1 *)param_1[6] = uVar2;
  *(undefined1 *)param_1[7] = uVar4;
  return;
}


// ==== 00a98af4  FUN_00a98af4  size=312

void FUN_00a98af4(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0xd0);
  *(int *)(param_1 + 0x150) = *param_2;
  *(int *)(param_1 + 0x14c) = param_3;
  if (*(long *)(param_1 + 0xd8) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,&DAT_0044c11e,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,&DAT_0044c11e,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0xd0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x30;
      uVar3 = (*(long *)(param_1 + 0xd8) - lVar2 >> 4) * -0x5555555555555555;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x14c);
  }
  FUN_00a98c2c(param_1,param_2,param_3 + *(int *)(param_1 + 0x148) * 6);
  return;
}


// ==== 00a98c2c  FUN_00a98c2c  size=280

void FUN_00a98c2c(long param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x28);
  iVar1 = *param_2;
  *(undefined4 *)(param_1 + 0xa4) = param_3;
  *(int *)(param_1 + 0xa8) = iVar1;
  if (*(long *)(param_1 + 0x30) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_70,&DAT_0044c11e,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_70,&DAT_0044c11e,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x28);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x14;
      uVar3 = (*(long *)(param_1 + 0x30) - lVar2 >> 2) * -0x3333333333333333;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
  }
  return;
}


// ==== 00a98d44  FUN_00a98d44  size=224

void FUN_00a98d44(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  plVar3 = (long *)*param_1;
  pfVar1 = (float *)*plVar3;
  pfVar2 = (float *)plVar3[1];
  fVar6 = pfVar2[1];
  fVar4 = pfVar2[2];
  fVar7 = pfVar1[1];
  fVar5 = pfVar1[2];
  fVar8 = *pfVar1;
  fVar9 = *pfVar2;
  fVar10 = pfVar1[3];
  fVar11 = fVar7 * fVar4 - fVar5 * fVar6;
  fVar12 = fVar5 * fVar9 - fVar4 * fVar8;
  fVar13 = fVar6 * fVar8 - fVar7 * fVar9;
  fVar11 = fVar11 + fVar11;
  fVar12 = fVar12 + fVar12;
  fVar13 = fVar13 + fVar13;
  fVar6 = (pfVar1[5] + fVar10 + fVar12 * fVar6 + (fVar5 * fVar11 - fVar8 * fVar13)) -
          *(float *)(plVar3 + 7);
  fVar4 = (pfVar1[6] + (fVar8 * fVar12 - fVar7 * fVar11) + fVar10 + fVar13 * fVar4) -
          *(float *)((long)plVar3 + 0x3c);
  fVar5 = (pfVar1[4] + fVar10 + fVar11 * fVar9 + (fVar7 * fVar13 - fVar5 * fVar12)) -
          *(float *)((long)plVar3 + 0x34);
  *(float *)(param_1 + 2) =
       fVar5 + *(float *)(plVar3 + 2) *
               (fVar6 + *(float *)((long)plVar3 + 0x14) * fVar4 * *(float *)(plVar3 + 3)) +
       fVar5 * (fVar5 + *(float *)((long)plVar3 + 0x1c) *
                        (fVar6 + *(float *)(plVar3 + 4) * fVar4 * *(float *)((long)plVar3 + 0x24)) +
               fVar6 * fVar4 * (fVar5 + *(float *)(plVar3 + 5) *
                                        (fVar6 + *(float *)((long)plVar3 + 0x2c) *
                                                 fVar4 * *(float *)(plVar3 + 6))));
  return;
}


// ==== 00a98e24  FUN_00a98e24  size=896

void FUN_00a98e24(long *param_1)

{
  long *plVar1;
  double dVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  long *local_78;
  long *local_70;
  undefined1 auStack_58 [8];
  
  dVar2 = DAT_00418348;
  plVar1 = param_1 + 6;
  plVar9 = (long *)param_1[5];
  while (plVar9 != plVar1) {
    plVar8 = (long *)plVar9[4];
    lVar4 = *plVar8;
    lVar10 = plVar8[1];
    if (lVar4 == lVar10) {
      dVar11 = 0.0;
      dVar12 = 1.0;
    }
    else {
      FUN_00753960(lVar4,lVar4 + (lVar10 - lVar4 >> 1 & 0xfffffffffffffff8U),lVar10,&local_78);
      uVar7 = plVar8[1] - *plVar8;
      iVar6 = (int)(uVar7 >> 3);
      if (iVar6 < 8) {
        iVar6 = 7;
      }
      dVar11 = *(double *)(*plVar8 + ((long)uVar7 >> 1 & 0xfffffffffffffff8U)) * dVar2;
      dVar12 = (double)(iVar6 + -6);
    }
    dVar12 = 5.0 / dVar12 + 1.0;
    dVar11 = dVar11 * dVar12 * dVar12;
    dVar12 = (double)plVar8[7];
    if (dVar11 <= (double)plVar8[7]) {
      dVar12 = dVar11;
    }
    if (dVar12 <= (double)plVar8[6]) {
      dVar12 = (double)plVar8[6];
    }
    plVar8[4] = (long)dVar11;
    plVar8[5] = (long)dVar12;
    plVar8 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar8 = plVar9 + 2;
      bVar3 = *(long **)*plVar8 != plVar9;
      plVar9 = (long *)*plVar8;
      if (bVar3) {
        do {
          lVar4 = *plVar8;
          plVar8 = (long *)(lVar4 + 0x10);
          plVar9 = (long *)*plVar8;
        } while (*plVar9 != lVar4);
      }
    }
    else {
      do {
        plVar9 = plVar8;
        plVar8 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  lVar4 = *param_1;
  if (lVar4 != 0) {
    if ((ulong)param_1[8] < 5) {
      plVar9 = (long *)param_1[5];
      if (plVar9 != plVar1) {
        while( true ) {
          lVar10 = plVar9[4];
          FUN_01910e40(lVar4,&DAT_00409a09,9);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x20));
          FUN_01910e40(uVar5,&DAT_004099ed,4);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x28));
          FUN_01910e40(uVar5,")",1);
          FUN_018f7564();
          plVar8 = (long *)plVar9[1];
          if ((long *)plVar9[1] == (long *)0x0) {
            plVar8 = plVar9 + 2;
            bVar3 = *(long **)*plVar8 != plVar9;
            plVar9 = (long *)*plVar8;
            if (bVar3) {
              do {
                lVar4 = *plVar8;
                plVar8 = (long *)(lVar4 + 0x10);
                plVar9 = (long *)*plVar8;
              } while (*plVar9 != lVar4);
            }
          }
          else {
            do {
              plVar9 = plVar8;
              plVar8 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (plVar9 == plVar1) break;
          lVar4 = *param_1;
        }
      }
    }
    else {
      FUN_009c684c(&local_78,param_1[5],plVar1);
                    /* try { // try from 00a98f70 to 00a990af has its CatchHandler @ 00a991a4 */
      FUN_009c699c(local_78,local_70,auStack_58);
      FUN_01910e40(*param_1," min:",5);
      lVar4 = *local_78;
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," med:",5);
      lVar4 = *(long *)((long)local_78 +
                       ((long)local_70 - (long)local_78 >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," max:",5);
      lVar4 = *(long *)((long)local_70 + -8);
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      if (local_78 != (long *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
    }
  }
  return;
}


// ==== 00a991c4  FUN_00a991c4  size=488

float FUN_00a991c4(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x3333333333333333) <
      0x41)) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xa0) {
      fVar11 = (float)FUN_00a993b0(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199c018 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_a0 = puVar1;
      lStack_98 = param_1;
      local_80 = &local_a0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a992a8:
        local_90 = (undefined1 *)afStack_e0;
        (*pcVar5)();
      }
      else {
        local_90 = (undefined1 *)afStack_e0;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a992a8;
        }
      }
      if (local_80 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_a0 == local_80) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a992e4 to 00a992e7 has its CatchHandler @ 00a993ac */
        (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_80;
        local_80 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_a0 == local_80) {
        pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a99250:
        (*pcVar5)();
      }
      else if (local_80 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_80 + 0x28);
        goto LAB_00a99250;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return fVar12 + 0.0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a993b0  FUN_00a993b0  size=676

undefined1  [16] FUN_00a993b0(long *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  undefined8 uVar12;
  float fVar13;
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  char local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 uStack_3c;
  float local_34;
  char local_30;
  
  local_58 = *(char *)(param_1[4] + 0x20) == '\0';
  if ((bool)local_58) {
    puVar3 = &local_a0;
    cVar2 = *(char *)(param_1[8] + 0xc);
  }
  else {
    puVar3 = (undefined8 *)0x0;
    cVar2 = *(char *)(param_1[8] + 0xc);
  }
  local_30 = cVar2 == '\0';
  if ((bool)local_30) {
    puVar4 = &local_54;
  }
  else {
    puVar4 = (undefined8 *)0x0;
  }
  FUN_00a99978(&local_b0,param_1[0xb],puVar3,puVar4);
  lVar1 = *param_1;
  fVar10 = local_b0 +
           *(float *)(lVar1 + 0x10) *
           (fStack_ac + *(float *)(lVar1 + 0x14) * local_a8 * *(float *)(lVar1 + 0x18)) +
           local_b0 *
           (local_b0 +
            *(float *)(lVar1 + 0x1c) *
            (fStack_ac + *(float *)(lVar1 + 0x20) * local_a8 * *(float *)(lVar1 + 0x24)) +
           fStack_ac *
           local_a8 *
           (local_b0 +
           *(float *)(lVar1 + 0x28) *
           (fStack_ac + *(float *)(lVar1 + 0x2c) * local_a8 * *(float *)(lVar1 + 0x30))));
  if (param_1[1] == 0) {
    FUN_00a99828(param_1 + 3,&local_b0,&local_a0);
    uVar11 = (ulong)(uint)(fVar10 * 0.5);
    uVar12 = 0;
  }
  else {
    dVar6 = *(double *)(param_1[1] + 0x28);
    dVar7 = (double)fVar10;
    dVar8 = dVar7 / dVar6;
    if (dVar7 <= dVar6 * 9.0) {
      if (DAT_004183f8 <= (double)(float)dVar8) {
        dVar8 = 0.0;
        dVar7 = DAT_00418ce0;
      }
      else {
        fVar9 = (1.0 / (float)dVar6) / -21.950163;
        fVar10 = (float)((double)(float)dVar8 / DAT_00418b90) + 1.0;
        fVar13 = fVar9 * fVar10;
        dVar8 = (double)(float)((double)-(fVar9 + fVar10 * fVar10 * fVar10 * (fVar13 + fVar13)) *
                               DAT_00418e88);
        dVar7 = (double)(float)((double)(1.0 - fVar10 * fVar10 * fVar10) * DAT_00418e88);
      }
      fVar10 = SQRT((float)(dVar6 * dVar8) + (float)(dVar6 * dVar8));
      if (local_58 != '\0') {
        local_a0 = CONCAT44((float)((ulong)local_a0 >> 0x20) * fVar10,(float)local_a0 * fVar10);
        uStack_98 = CONCAT44((float)((ulong)uStack_98 >> 0x20) * fVar10,(float)uStack_98 * fVar10);
        uStack_90 = CONCAT44((float)((ulong)uStack_90 >> 0x20) * fVar10,(float)uStack_90 * fVar10);
        uStack_88 = CONCAT44((float)((ulong)uStack_88 >> 0x20) * fVar10,(float)uStack_88 * fVar10);
        local_80 = CONCAT44((float)((ulong)local_80 >> 0x20) * fVar10,(float)local_80 * fVar10);
        uStack_78 = CONCAT44((float)((ulong)uStack_78 >> 0x20) * fVar10,(float)uStack_78 * fVar10);
        uStack_70 = CONCAT44((float)((ulong)uStack_70 >> 0x20) * fVar10,(float)uStack_70 * fVar10);
        uStack_68 = CONCAT44((float)((ulong)uStack_68 >> 0x20) * fVar10,(float)uStack_68 * fVar10);
        local_60 = CONCAT44((float)((ulong)local_60 >> 0x20) * fVar10,(float)local_60 * fVar10);
      }
      if (local_30 != '\0') {
        local_54 = CONCAT44((float)((ulong)local_54 >> 0x20) * fVar10,(float)local_54 * fVar10);
        uStack_4c = CONCAT44((float)((ulong)uStack_4c >> 0x20) * fVar10,(float)uStack_4c * fVar10);
        local_44 = CONCAT44((float)((ulong)local_44 >> 0x20) * fVar10,(float)local_44 * fVar10);
        uStack_3c = CONCAT44((float)((ulong)uStack_3c >> 0x20) * fVar10,(float)uStack_3c * fVar10);
        local_34 = fVar10 * local_34;
      }
      local_b0 = fVar10 * local_b0;
      fStack_ac = fVar10 * fStack_ac;
      local_a8 = fVar10 * local_a8;
      uVar11 = (ulong)(uint)(float)(dVar6 * dVar7);
      uVar12 = 0;
      FUN_00a99828(param_1 + 3,&local_b0,&local_a0);
    }
    else {
      dVar7 = DAT_00417eb0;
      if (dVar8 < DAT_004183f8) {
        dVar7 = dVar8 / DAT_00418b90 + 1.0;
        dVar7 = (1.0 - dVar7 * dVar7 * dVar7) * DAT_00418e88;
      }
      uVar11 = (ulong)(uint)(float)(dVar6 * dVar7);
      uVar12 = 0;
    }
  }
  auVar5._8_8_ = uVar12;
  auVar5._0_8_ = uVar11;
  return auVar5;
}


// ==== 00a99654  FUN_00a99654  size=48

void FUN_00a99654(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199c018 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a99684  FUN_00a99684  size=28

void FUN_00a99684(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199c018 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a996a0  FUN_00a996a0  size=8

void FUN_00a996a0(long param_1)

{
  FUN_00a996fc(param_1 + 8);
  return;
}


// ==== 00a996a8  FUN_00a996a8  size=72

long FUN_00a996a8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199c020) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199c020),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a996f0  FUN_00a996f0  size=12

undefined * FUN_00a996f0(void)

{
  return PTR_PTR_0199c028;
}


// ==== 00a996fc  FUN_00a996fc  size=300

void FUN_00a996fc(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar5 = *(long *)(lVar8 + 8);
  lVar6 = *(long *)(lVar8 + 0x10);
  if (lVar6 - lVar5 == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    fVar4 = 0.0;
    uVar7 = (lVar6 - lVar5 >> 5) * -0x3333333333333333;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar7 <= (long)uVar1) {
        uVar1 = uVar7;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        fVar13 = (float)FUN_00a993b0(lVar5 + (long)iVar11 * 0xa0);
        uVar7 = (long)iVar11 | 1;
        fVar4 = fVar4 + fVar13;
        if ((long)uVar7 < lVar12) {
          lVar5 = (long)iVar11 * 0xa0;
          do {
            lVar5 = lVar5 + 0xa0;
            fVar13 = (float)FUN_00a993b0(*(long *)(lVar8 + 8) + lVar5);
            uVar7 = uVar7 + 1;
            fVar4 = fVar4 + fVar13;
          } while ((long)uVar7 < lVar12);
        }
        lVar5 = *(long *)(lVar8 + 8);
        lVar6 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar7 = (lVar6 - lVar5 >> 5) * -0x3333333333333333;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar7 && uVar7 - uVar9 != 0);
  }
  *(float *)(param_1[1] + (long)iVar3 * 4) = fVar4;
  return;
}


// ==== 00a99828  FUN_00a99828  size=336

void FUN_00a99828(long *param_1,float *param_2,undefined1 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long local_a0 [2];
  undefined1 auStack_90 [8];
  long *local_88;
  undefined1 **ppuStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  undefined1 *local_58;
  undefined1 *puStack_50;
  undefined1 *local_48;
  undefined1 *puStack_40;
  undefined8 local_38;
  
  if (*(char *)(param_1[1] + 0x20) == '\0') {
    puStack_50 = (undefined1 *)(*param_1 + 0x10);
    local_58 = param_3;
    FUN_00a99c50(&local_f0,&local_58,&local_88);
    uVar3 = param_1[0xd];
    for (uVar1 = uVar3; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar3);
    }
    puVar2 = (undefined8 *)param_1[0xf];
    fVar4 = *param_2;
    fVar5 = param_2[1];
    fVar6 = param_2[2];
    puVar2[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) -
                         ((float)((ulong)uStack_e8 >> 0x20) * fVar4 +
                          (float)((ulong)uStack_d0 >> 0x20) * fVar5 +
                         (float)((ulong)uStack_b8 >> 0x20) * fVar6),
                         (float)puVar2[1] -
                         ((float)uStack_e8 * fVar4 + (float)uStack_d0 * fVar5 +
                         (float)uStack_b8 * fVar6));
    *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) -
                       ((float)((ulong)local_f0 >> 0x20) * fVar4 +
                        (float)((ulong)local_d8 >> 0x20) * fVar5 +
                       (float)((ulong)local_c0 >> 0x20) * fVar6),
                       (float)*puVar2 -
                       ((float)local_f0 * fVar4 + (float)local_d8 * fVar5 + (float)local_c0 * fVar6)
                      );
    puVar2[2] = CONCAT44((float)((ulong)puVar2[2] >> 0x20) -
                         ((float)((ulong)local_b0 >> 0x20) * fVar6 +
                          (float)((ulong)local_c8 >> 0x20) * fVar5 +
                         (float)((ulong)local_e0 >> 0x20) * fVar4),
                         (float)puVar2[2] -
                         ((float)local_b0 * fVar6 + (float)local_c8 * fVar5 +
                         (float)local_e0 * fVar4));
    local_88 = (long *)param_1[0xe];
    local_58 = (undefined1 *)&local_f0;
    puStack_50 = param_3;
    FUN_00a99e98(&local_88,&local_58,alStack_68);
    if (*(char *)(param_1[5] + 0xc) == '\0') {
      local_a0[0] = param_1[0xc];
      puStack_50 = param_3 + 0x4c;
      local_78 = auStack_90;
      local_70 = local_a0;
      local_38 = 3;
      local_88 = alStack_68;
      ppuStack_80 = &local_58;
      alStack_68[0] = local_a0[0];
      local_58 = (undefined1 *)&local_f0;
      local_48 = (undefined1 *)&local_f0;
      puStack_40 = puStack_50;
      FUN_00a9a1b4(&local_88);
    }
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
    }
  }
  FUN_00a99ac0(param_1 + 4,param_2,param_3 + 0x4c);
  return;
}


// ==== 00a99978  FUN_00a99978  size=328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a99978(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  
  uVar4 = _UNK_004137b8;
  uVar3 = _DAT_004137b0;
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  if (param_3 != (undefined8 *)0x0) {
    *(undefined4 *)(param_3 + 4) = 0x3f800000;
    param_3[1] = uVar4;
    *param_3 = uVar3;
    param_3[3] = uVar4;
    param_3[2] = uVar3;
    fVar7 = pfVar2[1];
    fVar5 = pfVar2[2];
    fVar8 = *pfVar2;
    fVar10 = *pfVar1;
    fVar9 = pfVar1[1];
    fVar11 = pfVar1[2];
    fVar12 = pfVar1[3];
    *(undefined4 *)((long)param_3 + 0x44) = 0x80000000;
    *(undefined8 *)((long)param_3 + 0x24) = 0;
    fVar6 = fVar9 * fVar5 - fVar11 * fVar7;
    fVar5 = fVar11 * fVar8 - fVar5 * fVar10;
    fVar14 = fVar7 * fVar10 - fVar9 * fVar8;
    fVar14 = fVar14 + fVar14;
    fVar6 = fVar6 + fVar6;
    fVar5 = fVar5 + fVar5;
    *(undefined8 *)((long)param_3 + 0x34) = 0;
    *(float *)((long)param_3 + 0x3c) =
         -(fVar12 + fVar5 * fVar7 + (fVar11 * fVar6 - fVar10 * fVar14));
    *(float *)(param_3 + 8) = fVar12 + fVar6 * fVar8 + (fVar9 * fVar14 - fVar11 * fVar5);
    *(undefined8 *)((long)param_3 + 0x2c) = 0;
  }
  uVar4 = _UNK_004137b8;
  uVar3 = _DAT_004137b0;
  if (param_4 != (undefined8 *)0x0) {
    *(undefined4 *)(param_4 + 4) = 0x3f800000;
    param_4[1] = uVar4;
    *param_4 = uVar3;
    param_4[3] = uVar4;
    param_4[2] = uVar3;
  }
  fVar6 = pfVar2[2];
  fVar10 = *pfVar1;
  fVar8 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20);
  fVar5 = (float)*(undefined8 *)pfVar2;
  fVar9 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
  fVar7 = (float)*(undefined8 *)(pfVar1 + 1);
  fVar11 = pfVar1[3];
  dVar13 = (double)CONCAT44(fVar8 * fVar5,fVar7 * fVar6) -
           (double)CONCAT44(fVar6 * fVar10,fVar8 * fVar9);
  fVar15 = fVar10 * fVar9 - fVar7 * fVar5;
  fVar15 = fVar15 + fVar15;
  fVar12 = SUB84(dVar13,0);
  fVar14 = (float)((ulong)dVar13 >> 0x20);
  fVar12 = fVar12 + fVar12;
  fVar14 = fVar14 + fVar14;
  dVar13 = (double)CONCAT44(fVar8 * fVar12,fVar7 * fVar15) -
           (double)CONCAT44(fVar10 * fVar15,fVar8 * fVar14);
  fVar8 = pfVar1[6];
  *param_1 = CONCAT44(((float)((ulong)*(undefined8 *)(pfVar1 + 4) >> 0x20) +
                      fVar9 + fVar14 * fVar11 + (float)((ulong)dVar13 >> 0x20)) -
                      (float)((ulong)*(undefined8 *)((long)param_2 + 0x34) >> 0x20),
                      ((float)*(undefined8 *)(pfVar1 + 4) +
                      fVar5 + fVar12 * fVar11 + SUB84(dVar13,0)) -
                      (float)*(undefined8 *)((long)param_2 + 0x34));
  *(float *)(param_1 + 1) =
       (fVar8 + (fVar10 * fVar14 - fVar7 * fVar12) + fVar11 + fVar15 * fVar6) -
       *(float *)((long)param_2 + 0x3c);
  return;
}


// ==== 00a99ac0  FUN_00a99ac0  size=400

void FUN_00a99ac0(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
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
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  long local_50 [2];
  float *local_40;
  float *pfStack_38;
  undefined1 auStack_28 [8];
  
  if (*(char *)(param_1[1] + 0xc) == '\0') {
    lVar2 = *param_1;
    fVar9 = param_3[2];
    fStack_5c = param_3[3];
    fVar11 = param_3[4];
    fVar10 = param_3[5];
    local_60 = *param_3;
    fVar8 = param_3[1];
    fVar6 = *(float *)(lVar2 + 0x14);
    fVar5 = *(float *)(lVar2 + 0x18);
    fVar7 = *(float *)(lVar2 + 0x10);
    local_78 = local_60 + fVar7 * (fVar8 + fVar6 * fVar9 * fVar5);
    fStack_74 = fStack_5c + fVar7 * (fVar6 + fVar11 * fVar5 * fVar10);
    fVar13 = param_3[7];
    fVar12 = param_3[8];
    local_58 = param_3[6];
    fVar14 = *(float *)(lVar2 + 0x1c);
    local_70 = local_58 + fVar7 * (fVar13 + fVar6 * fVar5 * fVar12);
    fVar6 = *(float *)(lVar2 + 0x20);
    fVar5 = *(float *)(lVar2 + 0x24);
    fStack_6c = local_60 + fVar14 * (fVar8 + fVar6 * fVar9 * fVar5);
    local_68 = fStack_5c + fVar14 * (fVar11 + fVar6 * fVar10 * fVar5);
    fStack_64 = local_58 + fVar14 * (fVar12 + fVar5 * fVar13 * fVar6);
    fVar6 = *(float *)(lVar2 + 0x2c);
    fVar5 = *(float *)(lVar2 + 0x30);
    fVar7 = *(float *)(lVar2 + 0x28);
    local_60 = local_60 + fVar7 * (fVar8 + fVar6 * fVar9 * fVar5);
    fStack_5c = fStack_5c + fVar7 * (fVar6 + fVar11 * fVar5 * fVar10);
    local_58 = local_58 + fVar7 * (fVar12 + fVar5 * fVar13 * fVar6);
    uVar4 = param_1[5];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    fVar7 = param_2[1];
    fVar5 = param_2[2];
    pfVar3 = (float *)param_1[7];
    fVar6 = *param_2;
    local_40 = &local_78;
    *pfVar3 = *pfVar3 - (local_78 + fVar6 * (fStack_6c + fVar7 * local_60 * fVar5));
    pfVar3[1] = pfVar3[1] - (fVar6 + fStack_74 * (fVar7 + local_68 * fVar5 * fStack_5c));
    pfVar3[2] = pfVar3[2] - (fVar6 + local_70 * (fVar7 + fStack_64 * fVar5 * local_58));
    local_50[0] = param_1[6];
    pfStack_38 = param_3;
    FUN_00a9a3b8(local_50,&local_40,auStack_28);
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


// ==== 00a99c50  FUN_00a99c50  size=584

void FUN_00a99c50(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  *param_1 = *pfVar1 + *pfVar2 * (pfVar1[1] + pfVar2[1] * pfVar1[2] * pfVar2[2]);
  param_1[1] = pfVar1[3] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[5] * pfVar2[2]);
  param_1[2] = pfVar1[6] + *pfVar2 * (pfVar1[7] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  param_1[3] = pfVar1[9] + *pfVar2 * (pfVar1[10] + pfVar2[1] * pfVar1[0xb] * pfVar2[2]);
  param_1[4] = pfVar1[0xc] + *pfVar2 * (pfVar1[0xd] + pfVar2[1] * pfVar1[0xe] * pfVar2[2]);
  param_1[5] = pfVar1[0xf] + *pfVar2 * (pfVar1[0x10] + pfVar2[1] * pfVar1[0x11] * pfVar2[2]);
  param_1[6] = *pfVar1 + pfVar2[3] * (pfVar1[1] + pfVar2[4] * pfVar1[2] * pfVar2[5]);
  param_1[7] = pfVar1[3] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * pfVar1[5] * pfVar2[5]);
  param_1[8] = pfVar1[6] + pfVar2[3] * (pfVar1[7] + pfVar2[4] * pfVar1[8] * pfVar2[5]);
  param_1[9] = pfVar1[9] + pfVar2[3] * (pfVar1[10] + pfVar2[4] * pfVar1[0xb] * pfVar2[5]);
  param_1[10] = pfVar1[0xc] + pfVar2[3] * (pfVar1[0xd] + pfVar2[4] * pfVar1[0xe] * pfVar2[5]);
  param_1[0xb] = pfVar1[0xf] + pfVar2[3] * (pfVar1[0x10] + pfVar2[4] * pfVar1[0x11] * pfVar2[5]);
  param_1[0xc] = *pfVar1 + pfVar2[6] * (pfVar1[1] + pfVar2[7] * pfVar1[2] * pfVar2[8]);
  param_1[0xd] = pfVar1[3] + pfVar2[6] * (pfVar1[4] + pfVar2[7] * pfVar1[5] * pfVar2[8]);
  param_1[0xe] = pfVar1[6] + pfVar2[6] * (pfVar1[7] + pfVar2[7] * pfVar1[8] * pfVar2[8]);
  param_1[0xf] = pfVar1[9] + pfVar2[6] * (pfVar1[10] + pfVar2[7] * pfVar1[0xb] * pfVar2[8]);
  param_1[0x10] = pfVar1[0xc] + pfVar2[6] * (pfVar1[0xd] + pfVar2[7] * pfVar1[0xe] * pfVar2[8]);
  param_1[0x11] = pfVar1[0xf] + pfVar2[6] * (pfVar1[0x10] + pfVar2[7] * pfVar1[0x11] * pfVar2[8]);
  return;
}


// ==== 00a99e98  FUN_00a99e98  size=796

void FUN_00a99e98(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  
  puVar1 = (undefined8 *)*param_2;
  pfVar2 = (float *)param_2[1];
  puVar4 = (undefined8 *)*param_1;
  uVar5 = *puVar1;
  fVar7 = *pfVar2;
  pfVar3 = pfVar2 + 1;
  uVar6 = puVar1[3];
  uVar8 = puVar1[6];
  fVar10 = pfVar2[2];
  fVar9 = *pfVar3;
  puVar4[1] = CONCAT44((float)((ulong)puVar4[1] >> 0x20) +
                       (float)((ulong)puVar1[1] >> 0x20) * fVar7 +
                       (float)((ulong)puVar1[4] >> 0x20) * fVar9 +
                       (float)((ulong)puVar1[7] >> 0x20) * fVar10,
                       (float)puVar4[1] +
                       (float)puVar1[1] * fVar7 + (float)puVar1[4] * fVar9 +
                       (float)puVar1[7] * fVar10);
  *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) +
                     (float)((ulong)uVar5 >> 0x20) * fVar7 + (float)((ulong)uVar6 >> 0x20) * fVar9 +
                     (float)((ulong)uVar8 >> 0x20) * fVar10,
                     (float)*puVar4 +
                     (float)uVar5 * fVar7 + (float)uVar6 * fVar9 + (float)uVar8 * fVar10);
  *(float *)(puVar4 + 2) =
       *(float *)(puVar4 + 2) +
       *(float *)(puVar1 + 2) +
       *pfVar2 * (*(float *)(puVar1 + 5) + *pfVar3 * *(float *)(puVar1 + 8) * pfVar2[2]);
  *(float *)((long)puVar4 + 0x14) =
       *(float *)((long)puVar4 + 0x14) +
       *(float *)((long)puVar1 + 0x14) +
       *pfVar2 * (*(float *)((long)puVar1 + 0x2c) +
                 *pfVar3 * *(float *)((long)puVar1 + 0x44) * pfVar2[2]);
  uVar5 = *puVar1;
  fVar7 = pfVar2[3];
  fVar9 = pfVar2[4];
  uVar6 = puVar1[3];
  uVar8 = puVar1[6];
  fVar10 = pfVar2[5];
  puVar4[4] = CONCAT44((float)((ulong)puVar4[4] >> 0x20) +
                       (float)((ulong)puVar1[1] >> 0x20) * fVar7 +
                       (float)((ulong)puVar1[4] >> 0x20) * fVar9 +
                       (float)((ulong)puVar1[7] >> 0x20) * fVar10,
                       (float)puVar4[4] +
                       (float)puVar1[1] * fVar7 + (float)puVar1[4] * fVar9 +
                       (float)puVar1[7] * fVar10);
  puVar4[3] = CONCAT44((float)((ulong)puVar4[3] >> 0x20) +
                       (float)((ulong)uVar5 >> 0x20) * fVar7 + (float)((ulong)uVar6 >> 0x20) * fVar9
                       + (float)((ulong)uVar8 >> 0x20) * fVar10,
                       (float)puVar4[3] +
                       (float)uVar5 * fVar7 + (float)uVar6 * fVar9 + (float)uVar8 * fVar10);
  *(float *)(puVar4 + 5) =
       *(float *)(puVar4 + 5) +
       *(float *)(puVar1 + 2) +
       pfVar2[3] * (*(float *)(puVar1 + 5) + pfVar2[4] * *(float *)(puVar1 + 8) * pfVar2[5]);
  *(float *)((long)puVar4 + 0x2c) =
       *(float *)((long)puVar4 + 0x2c) +
       *(float *)((long)puVar1 + 0x14) +
       pfVar2[3] *
       (*(float *)((long)puVar1 + 0x2c) + pfVar2[4] * *(float *)((long)puVar1 + 0x44) * pfVar2[5]);
  uVar5 = *puVar1;
  fVar7 = pfVar2[6];
  fVar9 = pfVar2[7];
  uVar6 = puVar1[3];
  uVar8 = puVar1[6];
  fVar10 = pfVar2[8];
  puVar4[7] = CONCAT44((float)((ulong)puVar4[7] >> 0x20) +
                       (float)((ulong)puVar1[1] >> 0x20) * fVar7 +
                       (float)((ulong)puVar1[4] >> 0x20) * fVar9 +
                       (float)((ulong)puVar1[7] >> 0x20) * fVar10,
                       (float)puVar4[7] +
                       (float)puVar1[1] * fVar7 + (float)puVar1[4] * fVar9 +
                       (float)puVar1[7] * fVar10);
  puVar4[6] = CONCAT44((float)((ulong)puVar4[6] >> 0x20) +
                       (float)((ulong)uVar5 >> 0x20) * fVar7 + (float)((ulong)uVar6 >> 0x20) * fVar9
                       + (float)((ulong)uVar8 >> 0x20) * fVar10,
                       (float)puVar4[6] +
                       (float)uVar5 * fVar7 + (float)uVar6 * fVar9 + (float)uVar8 * fVar10);
  *(float *)(puVar4 + 8) =
       *(float *)(puVar4 + 8) +
       *(float *)(puVar1 + 2) +
       pfVar2[6] * (*(float *)(puVar1 + 5) + pfVar2[7] * *(float *)(puVar1 + 8) * pfVar2[8]);
  *(float *)((long)puVar4 + 0x44) =
       *(float *)((long)puVar4 + 0x44) +
       *(float *)((long)puVar1 + 0x14) +
       pfVar2[6] *
       (*(float *)((long)puVar1 + 0x2c) + pfVar2[7] * *(float *)((long)puVar1 + 0x44) * pfVar2[8]);
  uVar5 = *puVar1;
  fVar7 = pfVar2[9];
  fVar9 = pfVar2[10];
  uVar6 = puVar1[3];
  uVar8 = puVar1[6];
  fVar10 = pfVar2[0xb];
  puVar4[10] = CONCAT44((float)((ulong)puVar4[10] >> 0x20) +
                        (float)((ulong)puVar1[1] >> 0x20) * fVar7 +
                        (float)((ulong)puVar1[4] >> 0x20) * fVar9 +
                        (float)((ulong)puVar1[7] >> 0x20) * fVar10,
                        (float)puVar4[10] +
                        (float)puVar1[1] * fVar7 + (float)puVar1[4] * fVar9 +
                        (float)puVar1[7] * fVar10);
  puVar4[9] = CONCAT44((float)((ulong)puVar4[9] >> 0x20) +
                       (float)((ulong)uVar5 >> 0x20) * fVar7 + (float)((ulong)uVar6 >> 0x20) * fVar9
                       + (float)((ulong)uVar8 >> 0x20) * fVar10,
                       (float)puVar4[9] +
                       (float)uVar5 * fVar7 + (float)uVar6 * fVar9 + (float)uVar8 * fVar10);
  *(float *)(puVar4 + 0xb) =
       *(float *)(puVar4 + 0xb) +
       *(float *)(puVar1 + 2) +
       pfVar2[9] * (*(float *)(puVar1 + 5) + pfVar2[10] * *(float *)(puVar1 + 8) * pfVar2[0xb]);
  *(float *)((long)puVar4 + 0x5c) =
       *(float *)((long)puVar4 + 0x5c) +
       *(float *)((long)puVar1 + 0x14) +
       pfVar2[9] *
       (*(float *)((long)puVar1 + 0x2c) + pfVar2[10] * *(float *)((long)puVar1 + 0x44) * pfVar2[0xb]
       );
  uVar5 = *puVar1;
  fVar7 = pfVar2[0xc];
  fVar9 = pfVar2[0xd];
  uVar6 = puVar1[3];
  uVar8 = puVar1[6];
  fVar10 = pfVar2[0xe];
  puVar4[0xd] = CONCAT44((float)((ulong)puVar4[0xd] >> 0x20) +
                         (float)((ulong)puVar1[1] >> 0x20) * fVar7 +
                         (float)((ulong)puVar1[4] >> 0x20) * fVar9 +
                         (float)((ulong)puVar1[7] >> 0x20) * fVar10,
                         (float)puVar4[0xd] +
                         (float)puVar1[1] * fVar7 + (float)puVar1[4] * fVar9 +
                         (float)puVar1[7] * fVar10);
  puVar4[0xc] = CONCAT44((float)((ulong)puVar4[0xc] >> 0x20) +
                         (float)((ulong)uVar5 >> 0x20) * fVar7 +
                         (float)((ulong)uVar6 >> 0x20) * fVar9 +
                         (float)((ulong)uVar8 >> 0x20) * fVar10,
                         (float)puVar4[0xc] +
                         (float)uVar5 * fVar7 + (float)uVar6 * fVar9 + (float)uVar8 * fVar10);
  *(float *)(puVar4 + 0xe) =
       *(float *)(puVar4 + 0xe) +
       *(float *)(puVar1 + 2) +
       pfVar2[0xc] * (*(float *)(puVar1 + 5) + pfVar2[0xd] * *(float *)(puVar1 + 8) * pfVar2[0xe]);
  *(float *)((long)puVar4 + 0x74) =
       *(float *)((long)puVar4 + 0x74) +
       *(float *)((long)puVar1 + 0x14) +
       pfVar2[0xc] *
       (*(float *)((long)puVar1 + 0x2c) +
       pfVar2[0xd] * *(float *)((long)puVar1 + 0x44) * pfVar2[0xe]);
  uVar5 = *puVar1;
  fVar7 = pfVar2[0xf];
  fVar9 = pfVar2[0x10];
  uVar6 = puVar1[3];
  uVar8 = puVar1[6];
  fVar10 = pfVar2[0x11];
  puVar4[0x10] = CONCAT44((float)((ulong)puVar4[0x10] >> 0x20) +
                          (float)((ulong)puVar1[1] >> 0x20) * fVar7 +
                          (float)((ulong)puVar1[4] >> 0x20) * fVar9 +
                          (float)((ulong)puVar1[7] >> 0x20) * fVar10,
                          (float)puVar4[0x10] +
                          (float)puVar1[1] * fVar7 + (float)puVar1[4] * fVar9 +
                          (float)puVar1[7] * fVar10);
  puVar4[0xf] = CONCAT44((float)((ulong)puVar4[0xf] >> 0x20) +
                         (float)((ulong)uVar5 >> 0x20) * fVar7 +
                         (float)((ulong)uVar6 >> 0x20) * fVar9 +
                         (float)((ulong)uVar8 >> 0x20) * fVar10,
                         (float)puVar4[0xf] +
                         (float)uVar5 * fVar7 + (float)uVar6 * fVar9 + (float)uVar8 * fVar10);
  *(float *)(puVar4 + 0x11) =
       *(float *)(puVar4 + 0x11) +
       *(float *)(puVar1 + 2) +
       pfVar2[0xf] * (*(float *)(puVar1 + 5) + pfVar2[0x10] * *(float *)(puVar1 + 8) * pfVar2[0x11])
  ;
  *(float *)((long)puVar4 + 0x8c) =
       *(float *)((long)puVar4 + 0x8c) +
       *(float *)((long)puVar1 + 0x14) +
       pfVar2[0xf] *
       (*(float *)((long)puVar1 + 0x2c) +
       pfVar2[0x10] * *(float *)((long)puVar1 + 0x44) * pfVar2[0x11]);
  return;
}


// ==== 00a9a1b4  FUN_00a9a1b4  size=516

void FUN_00a9a1b4(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  pfVar3 = *(float **)(param_1[1] + 0x18);
  puVar4 = *(undefined8 **)*param_1;
  uVar6 = *puVar1;
  fVar8 = *pfVar3;
  uVar7 = puVar1[3];
  uVar9 = puVar1[6];
  fVar11 = pfVar3[2];
  fVar10 = pfVar3[1];
  puVar4[1] = CONCAT44((float)((ulong)puVar4[1] >> 0x20) +
                       (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                       (float)((ulong)puVar1[4] >> 0x20) * fVar10 +
                       (float)((ulong)puVar1[7] >> 0x20) * fVar11,
                       (float)puVar4[1] +
                       (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar10 +
                       (float)puVar1[7] * fVar11);
  *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) +
                     (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10
                     + (float)((ulong)uVar9 >> 0x20) * fVar11,
                     (float)*puVar4 +
                     (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar2 = *(long *)param_1[1];
  pfVar3 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(*(long *)*param_1 + 0x10) +
       *(float *)(lVar2 + 0x10) +
       *pfVar3 * (*(float *)(lVar2 + 0x28) + pfVar3[1] * *(float *)(lVar2 + 0x40) * pfVar3[2]);
  lVar2 = *(long *)param_1[1];
  pfVar3 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(*(long *)*param_1 + 0x14) +
       *(float *)(lVar2 + 0x14) +
       *pfVar3 * (*(float *)(lVar2 + 0x2c) + pfVar3[1] * *(float *)(lVar2 + 0x44) * pfVar3[2]);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar2 + 0xc);
  fVar10 = *(float *)(lVar2 + 0x10);
  uVar7 = puVar1[3];
  uVar9 = puVar1[6];
  fVar11 = *(float *)(lVar2 + 0x14);
  *(ulong *)(lVar5 + 0x20) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x20) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar10 +
                (float)((ulong)puVar1[7] >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar5 + 0x20) +
                (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar10 + (float)puVar1[7] * fVar11);
  *(ulong *)(lVar5 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x18) >> 0x20) +
                (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar5 + 0x18) +
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(*(long *)*param_1 + 0x28) +
       *(float *)(lVar2 + 0x10) +
       *(float *)(lVar5 + 0xc) *
       (*(float *)(lVar2 + 0x28) +
       *(float *)(lVar5 + 0x10) * *(float *)(lVar2 + 0x40) * *(float *)(lVar5 + 0x14));
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(*(long *)*param_1 + 0x2c) +
       *(float *)(lVar2 + 0x14) +
       *(float *)(lVar5 + 0xc) *
       (*(float *)(lVar2 + 0x2c) +
       *(float *)(lVar5 + 0x10) * *(float *)(lVar2 + 0x44) * *(float *)(lVar5 + 0x14));
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar2 + 0x18);
  fVar10 = *(float *)(lVar2 + 0x1c);
  uVar7 = puVar1[3];
  uVar9 = puVar1[6];
  fVar11 = *(float *)(lVar2 + 0x20);
  *(ulong *)(lVar5 + 0x38) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x38) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar10 +
                (float)((ulong)puVar1[7] >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar5 + 0x38) +
                (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar10 + (float)puVar1[7] * fVar11);
  *(ulong *)(lVar5 + 0x30) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x30) >> 0x20) +
                (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar5 + 0x30) +
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x40) =
       *(float *)(*(long *)*param_1 + 0x40) +
       *(float *)(lVar2 + 0x10) +
       *(float *)(lVar5 + 0x18) *
       (*(float *)(lVar2 + 0x28) +
       *(float *)(lVar5 + 0x1c) * *(float *)(lVar2 + 0x40) * *(float *)(lVar5 + 0x20));
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(*(long *)*param_1 + 0x44) +
       *(float *)(lVar2 + 0x14) +
       *(float *)(lVar5 + 0x18) *
       (*(float *)(lVar2 + 0x2c) +
       *(float *)(lVar5 + 0x1c) * *(float *)(lVar2 + 0x44) * *(float *)(lVar5 + 0x20));
  return;
}


// ==== 00a9a3b8  FUN_00a9a3b8  size=392

void FUN_00a9a3b8(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  pfVar3 = (float *)*param_1;
  *pfVar3 = *pfVar3 + *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]);
  pfVar3[1] = pfVar3[1] + pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[7] * pfVar2[2]);
  pfVar3[2] = pfVar3[2] + pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  pfVar3[3] = pfVar3[3] + *pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * pfVar1[6] * pfVar2[5]);
  pfVar3[4] = pfVar3[4] + pfVar1[1] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * pfVar1[7] * pfVar2[5]);
  pfVar3[5] = pfVar3[5] + pfVar1[2] + pfVar2[3] * (pfVar1[5] + pfVar2[4] * pfVar1[8] * pfVar2[5]);
  pfVar3[6] = pfVar3[6] + *pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * pfVar1[6] * pfVar2[8]);
  pfVar3[7] = pfVar3[7] + pfVar1[1] + pfVar2[6] * (pfVar1[4] + pfVar2[7] * pfVar1[7] * pfVar2[8]);
  pfVar3[8] = pfVar3[8] + pfVar1[2] + pfVar2[6] * (pfVar1[5] + pfVar2[7] * pfVar1[8] * pfVar2[8]);
  return;
}


// ==== 00a9a540  FUN_00a9a540  size=2480

/* WARNING: Type propagation algorithm not settling */

byte FUN_00a9a540(long param_1,long *param_2)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [16];
  byte bVar10;
  ulong uVar11;
  undefined1 (*pauVar12) [16];
  float *pfVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined1 (*pauVar22) [16];
  ulong uVar23;
  ulong uVar24;
  float *pfVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  float *pfVar30;
  long lVar31;
  undefined8 *puVar32;
  long lVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar39 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  long local_d0;
  long lStack_c8;
  long local_b8 [2];
  undefined8 *local_a8;
  ulong local_a0;
  int local_98 [3];
  undefined1 local_8c [4];
  float *local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  
  if (*(char *)(param_1 + 0x120) == '\0') {
    if (*(char *)(param_1 + 0x121) != '\0') {
      lStack_c8 = param_2[1];
      local_d0 = *param_2;
      lStack_80 = (long)*(int *)(param_1 + 0x68);
      local_88 = (float *)**(undefined8 **)(param_1 + 0x10);
      bVar10 = FUN_00a9af10(param_1 + 0x100,param_1 + 0x18,&local_d0,&local_88);
      *(undefined1 *)(param_1 + 0x60) = 1;
      goto LAB_00a9ae5c;
    }
  }
  else if (*(char *)(param_1 + 0x121) == '\0') {
    if (0 < *(int *)(param_1 + 100)) {
      lVar29 = *param_2;
      lVar31 = *(long *)(param_1 + 0x50);
      lVar26 = 0;
      uVar28 = 0;
      lVar33 = 0;
      do {
        lVar16 = (uVar28 & 0xffffffff) * 4;
        local_b8[0] = lVar29 + lVar16;
        local_88 = *(float **)(*(long *)(**(long **)(lVar31 + 0x20) + lVar26) + 8);
        local_a8 = (undefined8 *)(**(long **)(param_1 + 0x10) + lVar16);
        uVar11 = FUN_00a41b1c(&local_88,local_b8,&local_a8);
        if ((uVar11 & 1) == 0) {
          bVar10 = 0;
          goto LAB_00a9ae5c;
        }
        lVar33 = lVar33 + 1;
        uVar28 = uVar28 + 3;
        lVar26 = lVar26 + 0x20;
      } while (lVar33 < *(int *)(param_1 + 100));
    }
    bVar10 = 1;
    *(undefined1 *)(param_1 + 0x60) = 1;
    goto LAB_00a9ae5c;
  }
  FUN_00a4192c(param_1 + 0x48,param_1 + 0x88,param_1 + 0xa8,*(undefined1 *)(param_1 + 0x122),
               *(undefined1 *)(param_1 + 0x123));
  iVar2 = *(int *)(param_1 + 0x68);
  pfVar30 = *(float **)(param_1 + 0xc0);
  uVar11 = (long)iVar2 * (long)iVar2;
  uVar28 = uVar11;
  if ((((ulong)pfVar30 & 3) == 0) && (uVar28 = (ulong)-((uint)pfVar30 >> 2) & 3, uVar11 <= uVar28))
  {
    uVar28 = uVar11;
  }
  uVar27 = uVar11 - uVar28;
  uVar15 = uVar27 + 3;
  if (-1 < (long)uVar27) {
    uVar15 = uVar27;
  }
  if (0 < (long)uVar28) {
    memset(pfVar30,0,uVar28 << 2);
  }
  lVar26 = (long)iVar2;
  lVar33 = (uVar15 & 0xfffffffffffffffc) + uVar28;
  if (3 < (long)uVar27) {
    lVar29 = lVar33;
    if (lVar33 <= (long)(uVar28 + 4)) {
      lVar29 = uVar28 + 4;
    }
    memset(pfVar30 + uVar28,0,(lVar29 + ~uVar28) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar33 < (long)uVar11) {
    memset(pfVar30 + lVar33,0,((long)uVar27 % 4) * 4);
  }
  local_88 = pfVar30;
  lStack_80 = lVar26;
  local_78 = lVar26;
  lStack_70 = lVar26;
  (**(code **)(**(long **)(param_1 + 0x20) + 0x18))
            (*(long **)(param_1 + 0x20),&local_88,0,0,*(int *)(param_1 + 0x28) * 6,
             *(int *)(param_1 + 0x2c) * 6);
  uVar3 = *(uint *)(param_1 + 0x68);
  uVar28 = (ulong)uVar3;
  lVar33 = param_1 + 0x30;
  FUN_00a9b30c(lVar33,param_1 + 0x88,pfVar30,param_1 + 0x70,uVar28);
  if (0 < (int)uVar3) {
    uVar27 = 0;
    uVar15 = 0;
    pfVar13 = pfVar30;
    pauVar22 = (undefined1 (*) [16])(pfVar30 + 4);
    do {
      if (uVar15 != 0) {
        uVar23 = 0;
        uVar24 = -(uVar27 >> 0x1f) & 0xfffffffc00000000 | uVar27 << 2;
        if ((7 < uVar15) && (uVar3 == 1)) {
          uVar23 = -(uVar15 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar15 & 0xffffffff) << 2;
          if (((float *)((long)pfVar30 + uVar23) < pfVar30 + uVar15 * 2) &&
             (pfVar30 + uVar15 < (float *)((long)(pfVar30 + uVar15) + uVar23))) {
            uVar23 = 0;
          }
          else {
            puVar32 = (undefined8 *)((long)*(undefined1 (*) [16])(pfVar30 + 4) + uVar24);
            uVar19 = uVar15 & 0xfffffffffffffff8;
            uVar23 = uVar15 & 0x7ffffffffffffff8;
            pauVar12 = pauVar22;
            do {
              pauVar9 = pauVar12 + -1;
              uVar47 = *(undefined8 *)pauVar12[-1];
              auVar39 = *pauVar12;
              pauVar12 = pauVar12 + uVar28 * 2;
              uVar19 = uVar19 - 8;
              puVar32[-1] = *(undefined8 *)((long)*pauVar9 + 8);
              puVar32[-2] = uVar47;
              puVar32[1] = auVar39._8_8_;
              *puVar32 = auVar39._0_8_;
              puVar32 = puVar32 + 4;
            } while (uVar19 != 0);
            if (uVar15 == uVar23) goto LAB_00a9a788;
          }
        }
        pfVar25 = pfVar13 + uVar28 * uVar23;
        do {
          fVar34 = *pfVar25;
          pfVar25 = pfVar25 + uVar28;
          *(float *)((long)pfVar30 + uVar23 * 4 + uVar24) = fVar34;
          uVar23 = uVar23 + 1;
        } while (uVar15 != uVar23);
      }
LAB_00a9a788:
      uVar15 = uVar15 + 1;
      pauVar22 = (undefined1 (*) [16])((long)*pauVar22 + 4);
      uVar27 = (ulong)((int)uVar27 + uVar3);
      pfVar13 = pfVar13 + 1;
    } while (uVar15 != uVar28);
  }
  puVar32 = (undefined8 *)*param_2;
  uVar15 = (ulong)*(int *)(param_1 + 0x68);
  uVar28 = uVar15;
  if ((((ulong)puVar32 & 3) == 0) &&
     (uVar28 = (ulong)-((uint)puVar32 >> 2) & 3, (long)uVar15 <= (long)uVar28)) {
    uVar28 = uVar15;
  }
  uVar24 = **(ulong **)(param_1 + 0x10);
  uVar23 = uVar15 - uVar28;
  uVar27 = uVar23 + 3;
  if (-1 < (long)uVar23) {
    uVar27 = uVar23;
  }
  lVar29 = uVar15 * 4;
  if (0 < (long)uVar28) {
    if ((uVar28 < 8) ||
       ((puVar32 < (undefined8 *)(uVar24 + uVar28 * 4) && (uVar24 < (long)puVar32 + uVar28 * 4)))) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar28 & 0xfffffffffffffff8;
      puVar20 = puVar32 + 2;
      puVar17 = (undefined8 *)(uVar24 + 0x10);
      uVar21 = uVar19;
      do {
        puVar4 = puVar17 + -1;
        uVar47 = puVar17[-2];
        uVar7 = *puVar17;
        uVar8 = puVar17[1];
        uVar21 = uVar21 - 8;
        puVar17 = puVar17 + 4;
        puVar20[-1] = *puVar4;
        puVar20[-2] = uVar47;
        puVar20[1] = uVar8;
        *puVar20 = uVar7;
        puVar20 = puVar20 + 4;
      } while (uVar21 != 0);
      if (uVar28 == uVar19) goto LAB_00a9a8d4;
    }
    lVar31 = uVar28 - uVar19;
    puVar14 = (undefined4 *)(uVar24 + uVar19 * 4);
    puVar18 = (undefined4 *)((long)puVar32 + uVar19 * 4);
    do {
      lVar31 = lVar31 + -1;
      *puVar18 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar31 != 0);
  }
LAB_00a9a8d4:
  lVar31 = (uVar27 & 0xfffffffffffffffc) + uVar28;
  if (3 < (long)uVar23) {
    puVar20 = (undefined8 *)(uVar24 + uVar28 * 4);
    puVar17 = (undefined8 *)((long)puVar32 + uVar28 * 4);
    uVar19 = uVar28;
    do {
      uVar47 = *puVar20;
      uVar19 = uVar19 + 4;
      puVar17[1] = puVar20[1];
      *puVar17 = uVar47;
      puVar20 = puVar20 + 2;
      puVar17 = puVar17 + 2;
    } while ((long)uVar19 < lVar31);
  }
  if (lVar31 < (long)uVar15) {
    uVar23 = (long)uVar23 % 4;
    if ((7 < uVar23) &&
       ((lVar16 = (uVar28 + (uVar27 & 0xfffffffffffffffc)) * 4,
        uVar24 + lVar29 <= (ulong)((long)puVar32 + lVar16) ||
        ((ulong)((long)puVar32 + lVar29) <= uVar24 + lVar16)))) {
      uVar27 = uVar23 & 0xfffffffffffffff8;
      lVar31 = lVar31 + uVar27;
      puVar17 = (undefined8 *)((long)puVar32 + lVar16 + 0x10);
      puVar20 = (undefined8 *)(uVar24 + lVar16 + 0x10);
      uVar28 = uVar27;
      do {
        puVar4 = puVar20 + -1;
        uVar47 = puVar20[-2];
        uVar7 = *puVar20;
        uVar8 = puVar20[1];
        uVar28 = uVar28 - 8;
        puVar20 = puVar20 + 4;
        puVar17[-1] = *puVar4;
        puVar17[-2] = uVar47;
        puVar17[1] = uVar8;
        *puVar17 = uVar7;
        puVar17 = puVar17 + 4;
      } while (uVar28 != 0);
      if (uVar23 == uVar27) goto LAB_00a9a99c;
    }
    lVar16 = uVar15 - lVar31;
    puVar14 = (undefined4 *)(uVar24 + lVar31 * 4);
    puVar18 = (undefined4 *)((long)puVar32 + lVar31 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar18 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar16 != 0);
  }
LAB_00a9a99c:
  local_88 = (float *)((ulong)local_88 & 0xffffffff00000000);
  FUN_00a9ba3c(0xbf800000,lVar33,uVar24 + lVar29,puVar32,&local_88);
  local_88 = *(float **)(param_1 + 0xe0);
  lStack_80 = (long)*(int *)(param_1 + 0x68);
  local_78 = 1;
  FUN_00a4585c(&local_a8,&local_88);
  uVar28 = uVar15;
  if (local_a0 != uVar15) {
                    /* try { // try from 00a9a9e4 to 00a9a9f3 has its CatchHandler @ 00a9aef0 */
    FUN_00a45950(&local_a8,uVar15,1);
    uVar28 = local_a0;
  }
  uVar27 = uVar28 + 3;
  if (-1 < (long)uVar28) {
    uVar27 = uVar28;
  }
  uVar27 = uVar27 & 0xfffffffffffffffc;
  if (3 < (long)uVar28) {
    lVar31 = 0;
    puVar20 = local_a8;
    puVar17 = puVar32;
    do {
      uVar47 = *puVar17;
      lVar31 = lVar31 + 4;
      puVar20[1] = puVar17[1];
      *puVar20 = uVar47;
      puVar20 = puVar20 + 2;
      puVar17 = puVar17 + 2;
    } while (lVar31 < (long)uVar27);
  }
  uVar23 = (long)uVar28 % 4;
  if (uVar23 != 0 && (long)uVar23 < 0 == SBORROW8(uVar28,uVar27)) {
    if (7 < uVar23) {
      lVar31 = uVar27 * 4;
      if (((long)puVar32 + uVar28 * 4 <= (ulong)((long)local_a8 + lVar31)) ||
         ((long)local_a8 + uVar28 * 4 <= (ulong)((long)puVar32 + lVar31))) {
        uVar21 = uVar23 & 0xfffffffffffffff8;
        uVar27 = uVar27 + uVar21;
        puVar17 = (undefined8 *)((long)local_a8 + lVar31 + 0x10);
        puVar20 = (undefined8 *)((long)puVar32 + lVar31 + 0x10);
        uVar19 = uVar21;
        do {
          puVar4 = puVar20 + -1;
          uVar47 = puVar20[-2];
          uVar7 = *puVar20;
          uVar8 = puVar20[1];
          uVar19 = uVar19 - 8;
          puVar20 = puVar20 + 4;
          puVar17[-1] = *puVar4;
          puVar17[-2] = uVar47;
          puVar17[1] = uVar8;
          *puVar17 = uVar7;
          puVar17 = puVar17 + 4;
        } while (uVar19 != 0);
        if (uVar23 == uVar21) goto LAB_00a9aac4;
      }
    }
    lVar31 = uVar28 - uVar27;
    puVar14 = (undefined4 *)((long)local_a8 + uVar27 * 4);
    puVar18 = (undefined4 *)((long)puVar32 + uVar27 * 4);
    do {
      lVar31 = lVar31 + -1;
      *puVar14 = *puVar18;
      puVar14 = puVar14 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar31 != 0);
  }
LAB_00a9aac4:
  if (uVar11 == 0) {
    fVar34 = 0.0;
  }
  else if (uVar11 < 4) {
    fVar34 = *pfVar30 * *pfVar30;
    if (1 < uVar11) {
      lVar26 = lVar26 * lVar26 + -1;
      pfVar13 = pfVar30;
      do {
        pfVar13 = pfVar13 + 1;
        lVar26 = lVar26 + -1;
        fVar34 = *pfVar13 + *pfVar13 * fVar34;
      } while (lVar26 != 0);
    }
  }
  else {
    fVar36 = (float)*(undefined8 *)(pfVar30 + 2);
    fVar37 = (float)((ulong)*(undefined8 *)(pfVar30 + 2) >> 0x20);
    fVar34 = (float)*(undefined8 *)pfVar30;
    fVar35 = (float)((ulong)*(undefined8 *)pfVar30 >> 0x20);
    uVar28 = uVar11 & 0x7ffffffffffffffc;
    fVar34 = fVar34 * fVar34;
    fVar35 = fVar35 * fVar35;
    fVar36 = fVar36 * fVar36;
    fVar37 = fVar37 * fVar37;
    if (7 < uVar11) {
      uVar27 = uVar11 & 0x7ffffffffffffff8;
      fVar38 = pfVar30[4] * pfVar30[4];
      fVar40 = pfVar30[5] * pfVar30[5];
      fVar41 = pfVar30[6] * pfVar30[6];
      fVar42 = pfVar30[7] * pfVar30[7];
      if (0xf < uVar11) {
        pfVar13 = pfVar30 + 0xc;
        uVar23 = 8;
        do {
          pfVar25 = pfVar13 + -4;
          pfVar1 = pfVar13 + -2;
          pfVar5 = pfVar13 + 2;
          uVar47 = *(undefined8 *)pfVar13;
          uVar23 = uVar23 + 8;
          pfVar13 = pfVar13 + 8;
          fVar43 = (float)*(undefined8 *)pfVar25;
          fVar44 = (float)((ulong)*(undefined8 *)pfVar25 >> 0x20);
          fVar45 = (float)*(undefined8 *)pfVar1;
          fVar46 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
          fVar34 = fVar34 + fVar43 * fVar43;
          fVar35 = fVar35 + fVar44 * fVar44;
          fVar36 = fVar36 + fVar45 * fVar45;
          fVar37 = fVar37 + fVar46 * fVar46;
          fVar43 = (float)uVar47;
          fVar44 = (float)((ulong)uVar47 >> 0x20);
          fVar45 = (float)*(undefined8 *)pfVar5;
          fVar46 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
          fVar38 = fVar38 + fVar43 * fVar43;
          fVar40 = fVar40 + fVar44 * fVar44;
          fVar41 = fVar41 + fVar45 * fVar45;
          fVar42 = fVar42 + fVar46 * fVar46;
        } while (uVar23 < uVar27);
      }
      fVar34 = fVar38 + fVar34;
      fVar35 = fVar40 + fVar35;
      fVar36 = fVar41 + fVar36;
      fVar37 = fVar42 + fVar37;
      if (uVar27 < uVar28) {
        pfVar13 = pfVar30 + uVar27;
        fVar34 = fVar34 + *pfVar13 * *pfVar13;
        fVar35 = fVar35 + pfVar13[1] * pfVar13[1];
        fVar36 = fVar36 + pfVar13[2] * pfVar13[2];
        fVar37 = fVar37 + pfVar13[3] * pfVar13[3];
      }
    }
    auVar39._4_4_ = fVar35;
    auVar39._0_4_ = fVar34;
    auVar39._8_4_ = fVar36;
    auVar39._12_4_ = fVar37;
    auVar6._4_4_ = fVar35;
    auVar6._0_4_ = fVar34;
    auVar6._8_4_ = fVar36;
    auVar6._12_4_ = fVar37;
    auVar39 = NEON_ext(auVar39,auVar6,8,1);
    fVar34 = fVar34 + fVar35 + auVar39._0_4_ + auVar39._4_4_;
    if (uVar28 < uVar11) {
      lVar26 = lVar26 * lVar26 - uVar28;
      pfVar13 = pfVar30 + uVar28;
      do {
        lVar26 = lVar26 + -1;
        fVar34 = *pfVar13 + *pfVar13 * fVar34;
        pfVar13 = pfVar13 + 1;
      } while (lVar26 != 0);
    }
  }
  if (DAT_00418620 <= (double)SQRT(fVar34)) {
    uVar28 = uVar15;
    if ((((ulong)puVar32 & 3) == 0) &&
       (uVar28 = (ulong)-((uint)puVar32 >> 2) & 3, (long)uVar15 <= (long)uVar28)) {
      uVar28 = uVar15;
    }
    uVar27 = uVar15 - uVar28;
    uVar11 = uVar27 + 3;
    if (-1 < (long)uVar27) {
      uVar11 = uVar27;
    }
    if (0 < (long)uVar28) {
      if ((uVar28 < 8) ||
         ((puVar32 < (undefined8 *)((long)local_a8 + uVar28 * 4) &&
          (local_a8 < (undefined8 *)((long)puVar32 + uVar28 * 4))))) {
        uVar23 = 0;
      }
      else {
        uVar23 = uVar28 & 0xfffffffffffffff8;
        puVar20 = puVar32 + 2;
        pauVar22 = (undefined1 (*) [16])(local_a8 + 2);
        uVar19 = uVar23;
        do {
          pauVar12 = pauVar22 + -1;
          uVar47 = *(undefined8 *)pauVar22[-1];
          auVar39 = *pauVar22;
          uVar19 = uVar19 - 8;
          pauVar22 = pauVar22 + 2;
          puVar20[-1] = *(undefined8 *)((long)*pauVar12 + 8);
          puVar20[-2] = uVar47;
          puVar20[1] = auVar39._8_8_;
          *puVar20 = auVar39._0_8_;
          puVar20 = puVar20 + 4;
        } while (uVar19 != 0);
        if (uVar28 == uVar23) goto LAB_00a9ac3c;
      }
      lVar26 = uVar28 - uVar23;
      puVar14 = (undefined4 *)((long)local_a8 + uVar23 * 4);
      puVar18 = (undefined4 *)((long)puVar32 + uVar23 * 4);
      do {
        lVar26 = lVar26 + -1;
        *puVar18 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar18 = puVar18 + 1;
      } while (lVar26 != 0);
    }
LAB_00a9ac3c:
    lVar26 = (uVar11 & 0xfffffffffffffffc) + uVar28;
    if (3 < (long)uVar27) {
      puVar20 = (undefined8 *)((long)local_a8 + uVar28 * 4);
      puVar17 = (undefined8 *)((long)puVar32 + uVar28 * 4);
      uVar23 = uVar28;
      do {
        uVar47 = *puVar20;
        uVar23 = uVar23 + 4;
        puVar17[1] = puVar20[1];
        *puVar17 = uVar47;
        puVar20 = puVar20 + 2;
        puVar17 = puVar17 + 2;
      } while ((long)uVar23 < lVar26);
    }
    if (lVar26 < (long)uVar15) {
      uVar27 = (long)uVar27 % 4;
      if ((7 < uVar27) &&
         ((lVar31 = (uVar28 + (uVar11 & 0xfffffffffffffffc)) * 4,
          (ulong)((long)local_a8 + lVar29) <= (ulong)((long)puVar32 + lVar31) ||
          ((ulong)((long)puVar32 + lVar29) <= (ulong)((long)local_a8 + lVar31))))) {
        uVar11 = uVar27 & 0xfffffffffffffff8;
        lVar26 = lVar26 + uVar11;
        puVar20 = (undefined8 *)((long)puVar32 + lVar31 + 0x10);
        pauVar22 = (undefined1 (*) [16])((long)local_a8 + lVar31 + 0x10);
        uVar28 = uVar11;
        do {
          pauVar12 = pauVar22 + -1;
          uVar47 = *(undefined8 *)pauVar22[-1];
          auVar39 = *pauVar22;
          uVar28 = uVar28 - 8;
          pauVar22 = pauVar22 + 2;
          puVar20[-1] = *(undefined8 *)(*pauVar12 + 8);
          puVar20[-2] = uVar47;
          puVar20[1] = auVar39._8_8_;
          *puVar20 = auVar39._0_8_;
          puVar20 = puVar20 + 4;
        } while (uVar28 != 0);
        if (uVar27 == uVar11) goto LAB_00a9ad00;
      }
      lVar31 = uVar15 - lVar26;
      puVar14 = (undefined4 *)((long)local_a8 + lVar26 * 4);
      puVar18 = (undefined4 *)((long)puVar32 + lVar26 * 4);
      do {
        lVar31 = lVar31 + -1;
        *puVar18 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar18 = puVar18 + 1;
      } while (lVar31 != 0);
    }
LAB_00a9ad00:
    local_88 = (float *)CONCAT44(local_88._4_4_,iVar2);
    local_b8[0] = CONCAT44(local_b8[0]._4_4_,iVar2);
    local_8c[0] = 0x4c;
    local_98[1] = 1;
                    /* try { // try from 00a9ad18 to 00a9ae4b has its CatchHandler @ 00a9aef4 */
    local_98[2] = iVar2;
    FUN_018aeea8(local_8c,&local_88,pfVar30,local_b8,local_98);
    if (local_98[0] == 0) {
      FUN_018af718(local_8c,&local_88,local_98 + 1,pfVar30,local_b8,puVar32,local_98 + 2,local_98);
      bVar10 = local_98[0] == 0;
      if ((bool)bVar10) {
        if (0 < *(int *)(param_1 + 100)) {
          lVar26 = 0;
          pfVar30 = (float *)(lVar29 + uVar24 + 4);
          lVar31 = 0x10;
          pfVar13 = (float *)((long)puVar32 + lVar29 + 8);
          do {
            lVar26 = lVar26 + 1;
            pfVar1 = (float *)(*(long *)(param_1 + 0x88) + lVar31);
            lVar31 = lVar31 + 0x24;
            pfVar13[-2] = pfVar1[-4] +
                          pfVar30[-1] * (pfVar1[-3] + *pfVar30 * pfVar1[-2] * pfVar30[1]);
            pfVar13[-1] = pfVar1[-1] + pfVar30[-1] * (*pfVar1 + *pfVar30 * pfVar1[1] * pfVar30[1]);
            fVar34 = *pfVar30;
            pfVar5 = pfVar30 + 1;
            pfVar25 = pfVar30 + -1;
            pfVar30 = pfVar30 + 3;
            *pfVar13 = pfVar1[2] + *pfVar25 * (pfVar1[3] + fVar34 * pfVar1[4] * *pfVar5);
            pfVar13 = pfVar13 + 3;
          } while (lVar26 < *(int *)(param_1 + 100));
        }
        local_88 = (float *)((ulong)local_88 & 0xffffffff00000000);
        FUN_00a9bdd4(0xbf800000,lVar33,puVar32,(long)puVar32 + lVar29,&local_88);
        *(undefined1 *)(param_1 + 0x60) = 1;
      }
    }
    else {
      bVar10 = false;
    }
    FUN_00a9c160(lVar33,param_1 + 0x48);
  }
  else {
    bVar10 = false;
  }
  if (local_a8 != (undefined8 *)0x0) {
    free((void *)local_a8[-1]);
  }
LAB_00a9ae5c:
  return bVar10 & 1;
}


// ==== 00a9af10  FUN_00a9af10  size=584

bool FUN_00a9af10(undefined8 param_1,undefined8 param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long local_48 [2];
  undefined4 local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  FUN_00a9b174(local_48);
  lVar3 = local_48[0];
  uVar17 = *param_3;
  uVar1 = param_3[1];
  uVar6 = uVar1;
  if (((uVar17 & 3) == 0) && (uVar6 = (ulong)-((uint)uVar17 >> 2) & 3, (long)uVar1 <= (long)uVar6))
  {
    uVar6 = uVar1;
  }
  uVar7 = *param_4;
  uVar10 = uVar1 - uVar6;
  uVar9 = uVar10 + 3;
  if (-1 < (long)uVar10) {
    uVar9 = uVar10;
  }
  if (0 < (long)uVar6) {
    if ((uVar6 < 8) || ((uVar17 < uVar7 + uVar6 * 4 && (uVar7 < uVar17 + uVar6 * 4)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar6 & 0xfffffffffffffff8;
      puVar15 = (undefined8 *)(uVar17 + 0x10);
      puVar12 = (undefined8 *)(uVar7 + 0x10);
      uVar16 = uVar13;
      do {
        puVar2 = puVar12 + -1;
        uVar18 = puVar12[-2];
        uVar20 = puVar12[1];
        uVar19 = *puVar12;
        uVar16 = uVar16 - 8;
        puVar12 = puVar12 + 4;
        puVar15[-1] = *puVar2;
        puVar15[-2] = uVar18;
        puVar15[1] = uVar20;
        *puVar15 = uVar19;
        puVar15 = puVar15 + 4;
      } while (uVar16 != 0);
      if (uVar6 == uVar13) goto LAB_00a9afb4;
    }
    lVar14 = uVar6 - uVar13;
    puVar5 = (undefined4 *)(uVar7 + uVar13 * 4);
    puVar8 = (undefined4 *)(uVar17 + uVar13 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar14 != 0);
  }
LAB_00a9afb4:
  lVar14 = (uVar9 & 0xfffffffffffffffc) + uVar6;
  if (3 < (long)uVar10) {
    puVar15 = (undefined8 *)(uVar7 + uVar6 * 4);
    puVar12 = (undefined8 *)(uVar17 + uVar6 * 4);
    uVar13 = uVar6;
    do {
      uVar18 = *puVar15;
      uVar13 = uVar13 + 4;
      puVar12[1] = puVar15[1];
      *puVar12 = uVar18;
      puVar15 = puVar15 + 2;
      puVar12 = puVar12 + 2;
    } while ((long)uVar13 < lVar14);
  }
  if (lVar14 < (long)uVar1) {
    uVar10 = (long)uVar10 % 4;
    if (7 < uVar10) {
      lVar11 = (uVar6 + (uVar9 & 0xfffffffffffffffc)) * 4;
      if ((uVar7 + uVar1 * 4 <= uVar17 + lVar11) || (uVar17 + uVar1 * 4 <= uVar7 + lVar11)) {
        uVar9 = uVar10 & 0xfffffffffffffff8;
        lVar14 = lVar14 + uVar9;
        puVar12 = (undefined8 *)(uVar17 + lVar11 + 0x10);
        puVar15 = (undefined8 *)(uVar7 + lVar11 + 0x10);
        uVar6 = uVar9;
        do {
          puVar2 = puVar15 + -1;
          uVar18 = puVar15[-2];
          uVar20 = puVar15[1];
          uVar19 = *puVar15;
          uVar6 = uVar6 - 8;
          puVar15 = puVar15 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar18;
          puVar12[1] = uVar20;
          *puVar12 = uVar19;
          puVar12 = puVar12 + 4;
        } while (uVar6 != 0);
        if (uVar10 == uVar9) goto LAB_00a9b07c;
      }
    }
    lVar11 = uVar1 - lVar14;
    puVar5 = (undefined4 *)(uVar17 + lVar14 * 4);
    puVar8 = (undefined4 *)(uVar7 + lVar14 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar5 = *puVar8;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar11 != 0);
  }
LAB_00a9b07c:
  local_14[0] = 0x4c;
  local_18 = local_38;
  local_28 = local_38;
  uStack_24 = local_38;
  uVar17 = *param_3;
  local_2c = 1;
                    /* try { // try from 00a9b0a0 to 00a9b10b has its CatchHandler @ 00a9b158 */
  FUN_018aeea8(local_14,&local_18,local_48[0],&uStack_24,&local_30);
  if (local_30 == 0) {
    FUN_018af718(local_14,&local_18,&local_2c,lVar3,&uStack_24,uVar17,&local_28,&local_30);
    bVar4 = local_30 == 0;
  }
  else {
    bVar4 = false;
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return bVar4;
}


// ==== 00a9b174  FUN_00a9b174  size=408

void FUN_00a9b174(undefined8 param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *__s;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  void *local_a8;
  long lStack_a0;
  long local_98;
  void *local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  
  iVar4 = *(int *)(param_3 + 0x10);
  iVar5 = *(int *)(param_3 + 0x14);
  uVar7 = (ulong)(iVar5 * iVar4 * 0x24);
  if ((ulong)param_2[2] < uVar7) {
    param_2[2] = uVar7;
    __s = (void *)FUN_009b1504(*(undefined8 *)(*(long *)(param_3 + 8) + 8),uVar7 << 2,4);
    *param_2 = __s;
    param_2[1] = uVar7;
    iVar4 = *(int *)(param_3 + 0x10);
    iVar5 = *(int *)(param_3 + 0x14);
  }
  else {
    __s = (void *)*param_2;
  }
  uVar9 = (long)(iVar4 * 6) * (long)(iVar5 * 6);
  lVar8 = (long)(iVar5 * 6);
  lVar6 = (long)(iVar4 * 6);
  uVar7 = uVar9;
  if ((((ulong)__s & 3) == 0) && (uVar7 = (ulong)-((uint)__s >> 2) & 3, (long)uVar9 <= (long)uVar7))
  {
    uVar7 = uVar9;
  }
  uVar10 = uVar9 - uVar7;
  uVar2 = uVar10 + 3;
  if (-1 < (long)uVar10) {
    uVar2 = uVar10;
  }
  local_a8 = __s;
  lStack_a0 = lVar8;
  local_98 = lVar6;
  if (0 < (long)uVar7) {
    memset(__s,0,uVar7 << 2);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar7;
  if (3 < (long)uVar10) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar7 + 4)) {
      lVar3 = uVar7 + 4;
    }
    memset((void *)((long)__s + uVar7 * 4),0,(lVar3 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar9) {
    memset((void *)((long)__s + lVar1 * 4),0,((long)uVar10 % 4) * 4);
  }
  local_88 = __s;
  lStack_80 = lVar8;
  local_78 = lVar6;
  lStack_70 = lVar6;
  (**(code **)(**(long **)(param_3 + 8) + 0x18))
            (*(long **)(param_3 + 8),&local_88,0,0,*(int *)(param_3 + 0x10) * 6,
             *(int *)(param_3 + 0x14) * 6);
  FUN_00a4259c(param_1,&local_a8);
  return;
}


// ==== 00a9b30c  FUN_00a9b30c  size=1840

void FUN_00a9b30c(long param_1,long *param_2,long param_3,undefined8 *param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  float *pfVar19;
  undefined8 *puVar20;
  long lVar21;
  float *pfVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar42;
  undefined8 uVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined8 uVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  
  lVar12 = *(long *)(param_1 + 8);
  plVar14 = *(long **)(lVar12 + 0x28);
  lVar21 = *plVar14;
  if (0 < (int)((ulong)(plVar14[1] - lVar21) >> 5)) {
    lVar16 = (long)(int)param_5;
    uVar17 = -(ulong)(param_5 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_5 << 1;
    uVar18 = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2;
    lVar15 = 0;
    lVar1 = uVar17 + lVar16;
    lVar2 = uVar18 + lVar16;
    lVar3 = param_3 + (long)(int)(*(int *)*param_4 * param_5) * 4 + (long)*(int *)*param_4 * 4;
    do {
      plVar14 = (long *)(lVar21 + lVar15 * 0x20);
      lVar21 = *plVar14;
      uVar10 = plVar14[1] - lVar21;
      iVar7 = (int)(uVar10 >> 4);
      if (0 < iVar7) {
        lVar6 = (long)(uVar10 * 0x10000000) >> 0x20;
        uVar11 = uVar10 >> 4 & 0xffffffff;
        lVar9 = 0;
        lVar8 = *param_2;
        uVar25 = 0;
        lVar24 = uVar11 - 1;
        lVar23 = lVar8 + lVar15 * 0x24;
        pfVar22 = (float *)(lVar8 + lVar15 * 0x24);
        uVar10 = 1;
        if (lVar6 < 2) goto LAB_00a9b7b0;
        do {
          iVar5 = *(int *)(lVar21 + uVar25 * 0x10);
          pfVar19 = *(float **)(lVar21 + uVar25 * 0x10 + 8);
          fVar27 = *pfVar22;
          fVar29 = *(float *)(lVar23 + 4);
          fVar30 = *(float *)(lVar23 + 8);
          fVar33 = *(float *)(lVar23 + 0x14);
          fVar34 = *(float *)(lVar23 + 0x20);
          fVar46 = pfVar19[0xc];
          fVar48 = pfVar19[0xd];
          fVar53 = pfVar19[2];
          fVar54 = pfVar19[3];
          fVar35 = *pfVar19;
          fVar43 = pfVar19[1];
          fVar36 = pfVar19[6];
          fVar37 = pfVar19[7];
          fVar49 = pfVar19[0xe];
          fVar51 = pfVar19[0xf];
          fVar60 = pfVar19[0x10];
          fVar61 = pfVar19[0x11];
          fVar32 = *(float *)(lVar23 + 0x10);
          fVar57 = pfVar19[10];
          fVar58 = pfVar19[0xb];
          fVar55 = pfVar19[8];
          fVar56 = pfVar19[9];
          fVar63 = pfVar19[4];
          fVar64 = pfVar19[5];
          fVar62 = fVar32 + fVar55 * (fVar33 + fVar49 * fVar29 * fVar53);
          fVar50 = fVar27 + fVar63 * (fVar29 + fVar57 * fVar30 * fVar60);
          fVar28 = fVar27 + fVar64 * (fVar29 + fVar58 * fVar30 * fVar61);
          fVar38 = fVar29 + fVar36 * (fVar27 + fVar35 * fVar30 * fVar46);
          fVar47 = fVar30 + fVar63 * (fVar33 + fVar57 * fVar34 * fVar60);
          fVar31 = fVar30 + fVar64 * (fVar33 + fVar58 * fVar34 * fVar61);
          fVar39 = fVar33 + fVar36 * (fVar30 + fVar35 * fVar34 * fVar46);
          fVar36 = fVar32 + fVar36 * (fVar29 + fVar35 * fVar33 * fVar46);
          fVar35 = fVar29 + fVar37 * (fVar27 + fVar43 * fVar30 * fVar48);
          fVar46 = fVar33 + fVar37 * (fVar30 + fVar43 * fVar34 * fVar48);
          fVar43 = fVar32 + fVar37 * (fVar29 + fVar43 * fVar33 * fVar48);
          fVar37 = fVar29 + fVar55 * (fVar30 + fVar49 * fVar27 * fVar53);
          fVar59 = fVar29 + fVar56 * (fVar30 + fVar51 * fVar27 * fVar54);
          fVar48 = fVar29 + fVar63 * (fVar32 + fVar57 * fVar33 * fVar60);
          fVar27 = fVar29 + fVar64 * (fVar32 + fVar58 * fVar33 * fVar61);
          fVar32 = fVar32 + fVar56 * (fVar33 + fVar51 * fVar29 * fVar54);
          fVar29 = fVar33 + fVar55 * (fVar34 + fVar49 * fVar30 * fVar53);
          fVar33 = fVar33 + fVar56 * (fVar34 + fVar51 * fVar30 * fVar54);
          lVar26 = lVar24;
          lVar21 = lVar9;
          do {
            lVar26 = lVar26 + -1;
            lVar4 = *plVar14 + lVar21;
            puVar13 = *(undefined8 **)(lVar4 + 0x18);
            lVar21 = lVar21 + 0x10;
            puVar20 = (undefined8 *)
                      (lVar3 + (long)(int)(param_5 * 6 * iVar5) * 4 +
                      (long)*(int *)(lVar4 + 0x10) * 0x18);
            fVar57 = (float)puVar13[6];
            fVar58 = (float)((ulong)puVar13[6] >> 0x20);
            fVar60 = (float)puVar13[7];
            fVar61 = (float)((ulong)puVar13[7] >> 0x20);
            fVar30 = (float)*puVar13;
            fVar34 = (float)((ulong)*puVar13 >> 0x20);
            fVar49 = (float)puVar13[1];
            fVar51 = (float)((ulong)puVar13[1] >> 0x20);
            fVar53 = (float)puVar13[3];
            fVar54 = (float)((ulong)puVar13[3] >> 0x20);
            fVar55 = (float)puVar13[4];
            fVar56 = (float)((ulong)puVar13[4] >> 0x20);
            puVar20[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) -
                                  (fVar39 * fVar61 + fVar38 * fVar51 + fVar36 * fVar56),
                                  (float)puVar20[1] -
                                  (fVar39 * fVar60 + fVar38 * fVar49 + fVar36 * fVar55));
            *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) -
                                (fVar39 * fVar58 + fVar38 * fVar34 + fVar36 * fVar54),
                                (float)*puVar20 -
                                (fVar39 * fVar57 + fVar38 * fVar30 + fVar36 * fVar53));
            fVar44 = (float)puVar13[8];
            fVar45 = (float)((ulong)puVar13[8] >> 0x20);
            fVar63 = (float)puVar13[5];
            fVar64 = (float)((ulong)puVar13[5] >> 0x20);
            fVar40 = (float)puVar13[2];
            fVar42 = (float)((ulong)puVar13[2] >> 0x20);
            puVar13 = (undefined8 *)((long)puVar20 + lVar16 * 4);
            puVar20[2] = CONCAT44((float)((ulong)puVar20[2] >> 0x20) -
                                  (fVar39 * fVar45 + fVar36 * fVar64 + fVar38 * fVar42),
                                  (float)puVar20[2] -
                                  (fVar39 * fVar44 + fVar36 * fVar63 + fVar38 * fVar40));
            puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) -
                                  (fVar46 * fVar61 + fVar35 * fVar51 + fVar43 * fVar56),
                                  (float)puVar13[1] -
                                  (fVar46 * fVar60 + fVar35 * fVar49 + fVar43 * fVar55));
            *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) -
                                (fVar46 * fVar58 + fVar35 * fVar34 + fVar43 * fVar54),
                                (float)*puVar13 -
                                (fVar46 * fVar57 + fVar35 * fVar30 + fVar43 * fVar53));
            puVar13[2] = CONCAT44((float)((ulong)puVar13[2] >> 0x20) -
                                  (fVar46 * fVar45 + fVar43 * fVar64 + fVar35 * fVar42),
                                  (float)puVar13[2] -
                                  (fVar46 * fVar44 + fVar43 * fVar63 + fVar35 * fVar40));
            puVar13 = (undefined8 *)((long)puVar20 + uVar17 * 4);
            puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) -
                                  (fVar29 * fVar61 + fVar37 * fVar51 + fVar62 * fVar56),
                                  (float)puVar13[1] -
                                  (fVar29 * fVar60 + fVar37 * fVar49 + fVar62 * fVar55));
            *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) -
                                (fVar29 * fVar58 + fVar37 * fVar34 + fVar62 * fVar54),
                                (float)*puVar13 -
                                (fVar29 * fVar57 + fVar37 * fVar30 + fVar62 * fVar53));
            puVar13[2] = CONCAT44((float)((ulong)puVar13[2] >> 0x20) -
                                  (fVar29 * fVar45 + fVar62 * fVar64 + fVar37 * fVar42),
                                  (float)puVar13[2] -
                                  (fVar29 * fVar44 + fVar62 * fVar63 + fVar37 * fVar40));
            puVar13 = (undefined8 *)((long)puVar20 + lVar1 * 4);
            puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) -
                                  (fVar33 * fVar61 + fVar59 * fVar51 + fVar32 * fVar56),
                                  (float)puVar13[1] -
                                  (fVar33 * fVar60 + fVar59 * fVar49 + fVar32 * fVar55));
            *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) -
                                (fVar33 * fVar58 + fVar59 * fVar34 + fVar32 * fVar54),
                                (float)*puVar13 -
                                (fVar33 * fVar57 + fVar59 * fVar30 + fVar32 * fVar53));
            puVar13[2] = CONCAT44((float)((ulong)puVar13[2] >> 0x20) -
                                  (fVar33 * fVar45 + fVar32 * fVar64 + fVar59 * fVar42),
                                  (float)puVar13[2] -
                                  (fVar33 * fVar44 + fVar32 * fVar63 + fVar59 * fVar40));
            puVar13 = (undefined8 *)((long)puVar20 + uVar18 * 4);
            puVar20 = (undefined8 *)((long)puVar20 + lVar2 * 4);
            puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) -
                                  (fVar47 * fVar61 + fVar50 * fVar51 + fVar48 * fVar56),
                                  (float)puVar13[1] -
                                  (fVar47 * fVar60 + fVar50 * fVar49 + fVar48 * fVar55));
            *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) -
                                (fVar47 * fVar58 + fVar50 * fVar34 + fVar48 * fVar54),
                                (float)*puVar13 -
                                (fVar47 * fVar57 + fVar50 * fVar30 + fVar48 * fVar53));
            puVar13[2] = CONCAT44((float)((ulong)puVar13[2] >> 0x20) -
                                  (fVar47 * fVar45 + fVar48 * fVar64 + fVar50 * fVar42),
                                  (float)puVar13[2] -
                                  (fVar47 * fVar44 + fVar48 * fVar63 + fVar50 * fVar40));
            puVar20[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) -
                                  (fVar61 * fVar31 + fVar51 * fVar28 + fVar27 * fVar56),
                                  (float)puVar20[1] -
                                  (fVar60 * fVar31 + fVar49 * fVar28 + fVar27 * fVar55));
            *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) -
                                (fVar58 * fVar31 + fVar34 * fVar28 + fVar27 * fVar54),
                                (float)*puVar20 -
                                (fVar57 * fVar31 + fVar30 * fVar28 + fVar27 * fVar53));
            puVar20[2] = CONCAT44((float)((ulong)puVar20[2] >> 0x20) -
                                  (fVar31 * fVar45 + fVar27 * fVar64 + fVar28 * fVar42),
                                  (float)puVar20[2] -
                                  (fVar31 * fVar44 + fVar27 * fVar63 + fVar28 * fVar40));
          } while (lVar26 != 0);
LAB_00a9b7b0:
          do {
            uVar25 = uVar10;
            if (uVar25 == uVar11) {
              if (0 < iVar7) {
                lVar8 = lVar8 + lVar15 * 0x24;
                fVar27 = *pfVar22;
                fVar28 = *(float *)(lVar8 + 8);
                fVar29 = *(float *)(lVar8 + 4);
                fVar30 = *(float *)(lVar8 + 0x14);
                fVar31 = *(float *)(lVar8 + 0x10);
                fVar32 = *(float *)(lVar8 + 0x20);
                lVar21 = 0;
                do {
                  puVar20 = *(undefined8 **)((int *)(*plVar14 + lVar21) + 2);
                  iVar7 = *(int *)(*plVar14 + lVar21);
                  lVar21 = lVar21 + 0x10;
                  fVar33 = (float)puVar20[6];
                  fVar34 = (float)((ulong)puVar20[6] >> 0x20);
                  puVar13 = (undefined8 *)
                            (lVar3 + (long)(int)(iVar7 * 3 * param_5 * 2) * 4 + (long)iVar7 * 0x18);
                  fVar37 = (float)*puVar20;
                  fVar46 = (float)((ulong)*puVar20 >> 0x20);
                  fVar53 = (float)puVar20[3];
                  fVar54 = (float)((ulong)puVar20[3] >> 0x20);
                  fVar61 = fVar32 * fVar33 + fVar28 * fVar37 + fVar30 * fVar53;
                  fVar62 = fVar32 * fVar34 + fVar28 * fVar46 + fVar30 * fVar54;
                  fVar57 = fVar28 * fVar33 + fVar27 * fVar37 + fVar29 * fVar53;
                  fVar58 = fVar28 * fVar34 + fVar27 * fVar46 + fVar29 * fVar54;
                  fVar59 = fVar30 * fVar33 + fVar29 * fVar37 + fVar31 * fVar53;
                  fVar60 = fVar30 * fVar34 + fVar29 * fVar46 + fVar31 * fVar54;
                  fVar38 = (float)puVar20[1];
                  fVar39 = (float)((ulong)puVar20[1] >> 0x20);
                  fVar35 = (float)puVar20[7];
                  fVar36 = (float)((ulong)puVar20[7] >> 0x20);
                  fVar43 = (float)puVar20[4];
                  fVar47 = (float)((ulong)puVar20[4] >> 0x20);
                  fVar50 = (float)puVar20[8];
                  fVar51 = (float)((ulong)puVar20[8] >> 0x20);
                  fVar48 = (float)puVar20[5];
                  fVar49 = (float)((ulong)puVar20[5] >> 0x20);
                  fVar55 = (float)puVar20[2];
                  fVar56 = (float)((ulong)puVar20[2] >> 0x20);
                  *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) -
                                      (fVar34 * fVar61 + fVar46 * fVar57 + fVar54 * fVar59),
                                      (float)*puVar13 -
                                      (fVar33 * fVar61 + fVar37 * fVar57 + fVar53 * fVar59));
                  puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) -
                                        (fVar39 * fVar57 + fVar36 * fVar61 + fVar47 * fVar59),
                                        (float)puVar13[1] -
                                        (fVar38 * fVar57 + fVar35 * fVar61 + fVar43 * fVar59));
                  puVar13[2] = CONCAT44((float)((ulong)puVar13[2] >> 0x20) -
                                        (fVar51 * fVar61 + fVar49 * fVar59 + fVar56 * fVar57),
                                        (float)puVar13[2] -
                                        (fVar50 * fVar61 + fVar48 * fVar59 + fVar55 * fVar57));
                  uVar41 = *(undefined8 *)((long)puVar13 + lVar16 * 4 + 8);
                  uVar52 = *(undefined8 *)((long)puVar13 + lVar16 * 4 + 0x10);
                  *(float *)((long)puVar13 + lVar16 * 4 + 4) =
                       *(float *)((long)puVar13 + lVar16 * 4 + 4) -
                       (fVar34 * fVar62 + fVar46 * fVar58 + fVar54 * fVar60);
                  *(ulong *)((long)puVar13 + lVar16 * 4 + 8) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                (fVar39 * fVar58 + fVar36 * fVar62 + fVar47 * fVar60),
                                (float)uVar41 -
                                (fVar38 * fVar58 + fVar35 * fVar62 + fVar43 * fVar60));
                  *(ulong *)((long)puVar13 + lVar16 * 4 + 0x10) =
                       CONCAT44((float)((ulong)uVar52 >> 0x20) -
                                (fVar51 * fVar62 + fVar49 * fVar60 + fVar56 * fVar58),
                                (float)uVar52 -
                                (fVar50 * fVar62 + fVar48 * fVar60 + fVar55 * fVar58));
                  fVar33 = fVar27 * fVar38 + fVar28 * fVar35 + fVar29 * fVar43;
                  fVar34 = fVar27 * fVar39 + fVar28 * fVar36 + fVar29 * fVar47;
                  fVar53 = fVar28 * fVar38 + fVar32 * fVar35 + fVar30 * fVar43;
                  fVar54 = fVar28 * fVar39 + fVar32 * fVar36 + fVar30 * fVar47;
                  uVar52 = *(undefined8 *)((long)puVar13 + uVar17 * 4 + 8);
                  uVar41 = *(undefined8 *)((long)puVar13 + uVar17 * 4 + 0x10);
                  fVar37 = fVar29 * fVar38 + fVar30 * fVar35 + fVar31 * fVar43;
                  fVar46 = fVar29 * fVar39 + fVar30 * fVar36 + fVar31 * fVar47;
                  *(ulong *)((long)puVar13 + uVar17 * 4 + 8) =
                       CONCAT44((float)((ulong)uVar52 >> 0x20) -
                                (fVar39 * fVar33 + fVar36 * fVar53 + fVar47 * fVar37),
                                (float)uVar52 -
                                (fVar38 * fVar33 + fVar35 * fVar53 + fVar43 * fVar37));
                  *(ulong *)((long)puVar13 + uVar17 * 4 + 0x10) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                (fVar51 * fVar53 + fVar49 * fVar37 + fVar56 * fVar33),
                                (float)uVar41 -
                                (fVar50 * fVar53 + fVar48 * fVar37 + fVar55 * fVar33));
                  uVar41 = *(undefined8 *)((long)puVar13 + lVar1 * 4 + 0x10);
                  *(float *)((long)puVar13 + lVar1 * 4 + 0xc) =
                       *(float *)((long)puVar13 + lVar1 * 4 + 0xc) -
                       (fVar39 * fVar34 + fVar36 * fVar54 + fVar47 * fVar46);
                  *(ulong *)((long)puVar13 + lVar1 * 4 + 0x10) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                (fVar51 * fVar54 + fVar49 * fVar46 + fVar56 * fVar34),
                                (float)uVar41 -
                                (fVar50 * fVar54 + fVar48 * fVar46 + fVar55 * fVar34));
                  fVar43 = fVar32 * fVar50 + fVar30 * fVar48 + fVar28 * fVar55;
                  fVar47 = fVar32 * fVar51 + fVar30 * fVar49 + fVar28 * fVar56;
                  uVar41 = *(undefined8 *)((long)puVar13 + uVar18 * 4 + 0x10);
                  fVar38 = fVar30 * fVar50 + fVar31 * fVar48 + fVar29 * fVar55;
                  fVar39 = fVar30 * fVar51 + fVar31 * fVar49 + fVar29 * fVar56;
                  fVar35 = fVar28 * fVar50 + fVar29 * fVar48 + fVar27 * fVar55;
                  fVar36 = fVar28 * fVar51 + fVar29 * fVar49 + fVar27 * fVar56;
                  *(ulong *)((long)puVar13 + uVar18 * 4 + 0x10) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                (fVar51 * fVar43 + fVar49 * fVar38 + fVar56 * fVar35),
                                (float)uVar41 -
                                (fVar50 * fVar43 + fVar48 * fVar38 + fVar55 * fVar35));
                  *(float *)((long)puVar13 + lVar2 * 4 + 0x14) =
                       *(float *)((long)puVar13 + lVar2 * 4 + 0x14) -
                       (fVar51 * fVar47 + fVar49 * fVar39 + fVar56 * fVar36);
                  *puVar20 = CONCAT44(fVar58,fVar57);
                  puVar20[1] = CONCAT44(fVar34,fVar33);
                  puVar20[2] = CONCAT44(fVar36,fVar35);
                  puVar20[3] = CONCAT44(fVar60,fVar59);
                  puVar20[4] = CONCAT44(fVar46,fVar37);
                  puVar20[5] = CONCAT44(fVar39,fVar38);
                  puVar20[6] = CONCAT44(fVar62,fVar61);
                  puVar20[7] = CONCAT44(fVar54,fVar53);
                  puVar20[8] = CONCAT44(fVar47,fVar43);
                } while (uVar11 * 0x10 - lVar21 != 0);
              }
              goto LAB_00a9b394;
            }
            lVar21 = *plVar14;
            lVar9 = lVar9 + 0x10;
            lVar24 = lVar24 + -1;
            uVar10 = uVar25 + 1;
          } while (lVar6 <= (long)uVar10);
        } while( true );
      }
LAB_00a9b394:
      lVar15 = lVar15 + 1;
      plVar14 = *(long **)(lVar12 + 0x28);
      lVar21 = *plVar14;
    } while (lVar15 < (int)((ulong)(plVar14[1] - lVar21) >> 5));
  }
  return;
}


// ==== 00a9ba3c  FUN_00a9ba3c  size=920

void FUN_00a9ba3c(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  
  lVar3 = *(long *)(param_2 + 8);
  plVar6 = *(long **)(lVar3 + 0x20);
  lVar10 = *plVar6;
  iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar7 = 0;
        pfVar1 = (float *)(param_4 + (long)*param_5 * 4 + (ulong)(uint)((int)lVar5 * 6) * 4);
        while( true ) {
          pfVar9 = *(float **)((int *)(lVar10 + lVar7) + 2);
          pfVar11 = (float *)(param_3 + (long)*(int *)(lVar10 + lVar7) * 0xc);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar13 = *pfVar9 * *pfVar11 + param_1 * *pfVar1;
            *pfVar1 = fVar13;
            fVar13 = pfVar9[6] * pfVar11[1] + param_1 * fVar13;
            *pfVar1 = fVar13;
            pfVar12 = pfVar11 + 2;
            *pfVar1 = pfVar9[0xc] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[1] * *pfVar11 + param_1 * pfVar1[1];
            pfVar1[1] = fVar13;
            fVar13 = pfVar9[7] * pfVar11[1] + param_1 * fVar13;
            pfVar1[1] = fVar13;
            pfVar1[1] = pfVar9[0xd] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[2] * *pfVar11 + param_1 * pfVar1[2];
            pfVar1[2] = fVar13;
            fVar13 = pfVar9[8] * pfVar11[1] + param_1 * fVar13;
            pfVar1[2] = fVar13;
            pfVar1[2] = pfVar9[0xe] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[3] * *pfVar11 + param_1 * pfVar1[3];
            pfVar1[3] = fVar13;
            fVar13 = pfVar9[9] * pfVar11[1] + param_1 * fVar13;
            pfVar1[3] = fVar13;
            pfVar1[3] = pfVar9[0xf] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[4] * *pfVar11 + param_1 * pfVar1[4];
            pfVar1[4] = fVar13;
            fVar13 = pfVar9[10] * pfVar11[1] + param_1 * fVar13;
            pfVar1[4] = fVar13;
            pfVar1[4] = pfVar9[0x10] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[5] * *pfVar11 + param_1 * pfVar1[5];
            pfVar1[5] = fVar13;
            fVar14 = pfVar9[0xb];
          }
          else {
            fVar13 = *pfVar9 * *pfVar11 + param_1 * *pfVar1;
            *pfVar1 = fVar13;
            fVar13 = pfVar9[1] * pfVar11[1] + param_1 * fVar13;
            *pfVar1 = fVar13;
            pfVar12 = pfVar11 + 2;
            *pfVar1 = pfVar9[2] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[3] * *pfVar11 + param_1 * pfVar1[1];
            pfVar1[1] = fVar13;
            fVar13 = pfVar9[4] * pfVar11[1] + param_1 * fVar13;
            pfVar1[1] = fVar13;
            pfVar1[1] = pfVar9[5] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[6] * *pfVar11 + param_1 * pfVar1[2];
            pfVar1[2] = fVar13;
            fVar13 = pfVar9[7] * pfVar11[1] + param_1 * fVar13;
            pfVar1[2] = fVar13;
            pfVar1[2] = pfVar9[8] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[9] * *pfVar11 + param_1 * pfVar1[3];
            pfVar1[3] = fVar13;
            fVar13 = pfVar9[10] * pfVar11[1] + param_1 * fVar13;
            pfVar1[3] = fVar13;
            pfVar1[3] = pfVar9[0xb] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[0xc] * *pfVar11 + param_1 * pfVar1[4];
            pfVar1[4] = fVar13;
            fVar13 = pfVar9[0xd] * pfVar11[1] + param_1 * fVar13;
            pfVar1[4] = fVar13;
            pfVar1[4] = pfVar9[0xe] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[0xf] * *pfVar11 + param_1 * pfVar1[5];
            pfVar1[5] = fVar13;
            fVar14 = pfVar9[0x10];
          }
          fVar13 = fVar14 * pfVar11[1] + param_1 * fVar13;
          pfVar1[5] = fVar13;
          pfVar1[5] = pfVar9[0x11] * pfVar11[2] + param_1 * fVar13;
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar3 + 0x20);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
      iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
    } while (lVar5 < iVar4);
  }
  *param_5 = *param_5 + iVar4 * 6;
  return;
}


// ==== 00a9bdd4  FUN_00a9bdd4  size=908

void FUN_00a9bdd4(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  
  lVar3 = *(long *)(param_2 + 8);
  plVar5 = *(long **)(lVar3 + 0x28);
  lVar9 = *plVar5;
  if (0 < (int)((ulong)(plVar5[1] - lVar9) >> 5)) {
    lVar4 = 0;
    do {
      plVar2 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar2;
      uVar7 = plVar2[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        pfVar1 = (float *)(param_4 + (ulong)(uint)((int)lVar4 * 3) * 4);
        lVar6 = 0;
        while( true ) {
          pfVar8 = *(float **)((int *)(lVar9 + lVar6) + 2);
          pfVar10 = (float *)(param_3 + (long)*param_5 * 4 + (long)*(int *)(lVar9 + lVar6) * 0x18);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[1] * pfVar10[1] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[2] * pfVar10[2] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[3] * pfVar10[3] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[4] * pfVar10[4] + param_1 * fVar11;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar8[5] * pfVar10[5] + param_1 * fVar11;
            fVar11 = pfVar8[6] * *pfVar10 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[7] * pfVar10[1] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[8] * pfVar10[2] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[9] * pfVar10[3] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[10] * pfVar10[4] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar8[0xb] * pfVar10[5] + param_1 * fVar11;
            fVar11 = pfVar8[0xc] * *pfVar10 + param_1 * pfVar1[2];
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[0xd] * pfVar10[1] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[0xe] * pfVar10[2] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[0xf] * pfVar10[3] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar12 = pfVar8[0x10];
          }
          else {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[3] * pfVar10[1] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[6] * pfVar10[2] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[9] * pfVar10[3] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[0xc] * pfVar10[4] + param_1 * fVar11;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar8[0xf] * pfVar10[5] + param_1 * fVar11;
            fVar11 = pfVar8[1] * *pfVar10 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[4] * pfVar10[1] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[7] * pfVar10[2] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[10] * pfVar10[3] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[0xd] * pfVar10[4] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar8[0x10] * pfVar10[5] + param_1 * fVar11;
            fVar11 = pfVar8[2] * *pfVar10 + param_1 * pfVar1[2];
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[5] * pfVar10[1] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[8] * pfVar10[2] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[0xb] * pfVar10[3] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar12 = pfVar8[0xe];
          }
          fVar11 = fVar12 * pfVar10[4] + param_1 * fVar11;
          pfVar1[2] = fVar11;
          pfVar1[2] = pfVar8[0x11] * pfVar10[5] + param_1 * fVar11;
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar2;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x28);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar5[1] - lVar9) >> 5));
  }
  *param_5 = *param_5 +
             (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - **(long **)(lVar3 + 0x20)) >> 5) * 6;
  return;
}


