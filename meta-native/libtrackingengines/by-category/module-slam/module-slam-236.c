// module-slam part 236 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016a4e00  FUN_016a4e00  [none]
//   016a5180  FUN_016a5180  [none]
//   016a5314  FUN_016a5314  [none]
//   016a54c0  FUN_016a54c0  [none]
//   016a5b24  FUN_016a5b24  [none]
//   016a5cb4  FUN_016a5cb4  [none]
//   016a5e78  FUN_016a5e78  [none]
//   016a6144  FUN_016a6144  [none]
//   016a6444  FUN_016a6444  [none]
//   016a67a8  FUN_016a67a8  [none]
//   016a6c4c  FUN_016a6c4c  [none]
//   016a6fc0  FUN_016a6fc0  [none]
//   016a7564  FUN_016a7564  [none]
//   016a76c0  FUN_016a76c0  [none]
//   016a77e4  FUN_016a77e4  [none]
//   016a78fc  FUN_016a78fc  [none]
//   016a7a20  FUN_016a7a20  [none]
//   016a7b38  FUN_016a7b38  [none]
//   016a827c  FUN_016a827c  [none]
//   016a8794  FUN_016a8794  [none]
//   016a8abc  FUN_016a8abc  [none]
//   016a8c00  FUN_016a8c00  [none]
//   016a8d74  FUN_016a8d74  [none]
//   016a8fb0  FUN_016a8fb0  [none]
//   016a90d8  FUN_016a90d8  [none]
//   016a9290  FUN_016a9290  [none]
//   016a94cc  FUN_016a94cc  [none]
//   016a9bc0  FUN_016a9bc0  [none]
//   016aa248  FUN_016aa248  [none]
//   016aa614  FUN_016aa614  [none]
//   016aa7c0  FUN_016aa7c0  [none]
//   016aa91c  FUN_016aa91c  [none]
//   016aac20  FUN_016aac20  [none]
//   016ab1b4  FUN_016ab1b4  [none]
//   016ab4bc  FUN_016ab4bc  [none]

// ==== 016a4e00  FUN_016a4e00  size=896

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a4e00(ulong *param_1,long *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  double ***pppdVar11;
  double *pdVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_1c0;
  long lStack_1b8;
  ulong uStack_1b0;
  ulong local_1a8;
  ulong uStack_1a0;
  ulong local_198;
  ulong uStack_190;
  ulong local_188;
  ulong uStack_180;
  ulong local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  ulong local_160;
  double *local_158 [2];
  ulong local_148;
  undefined1 auStack_138 [8];
  double *local_130;
  double ***pppdStack_128;
  undefined1 *local_120;
  undefined1 *local_118;
  double adStack_110 [2];
  double **local_100 [3];
  ulong *local_e8;
  long local_d8;
  ulong uStack_d0;
  long local_c8;
  double *pdStack_c0;
  long local_b8;
  ulong local_b0;
  long local_a8;
  double ***local_a0;
  double *pdStack_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong local_60;
  ulong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulong local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar8 = param_1[1] - 1;
  if (lVar8 == 0) {
    local_1c0 = 1.0 - *param_3;
    local_130 = (double *)*param_1;
    local_100[0] = &local_130;
    local_100[2] = local_158;
    local_100[1] = (double **)&local_1c0;
    local_e8 = param_1;
    FUN_016a5180(local_100);
    goto LAB_016a5158;
  }
  if (*param_3 == 0.0) goto LAB_016a5158;
  uStack_1b0 = param_1[2];
  local_1c0 = (double)(*param_1 + 8);
  uStack_190 = param_1[3];
  local_198 = param_1[2];
  uStack_180 = param_1[5];
  local_188 = param_1[4];
  local_178 = param_1[6];
  uStack_1a0 = param_1[1];
  local_1a8 = *param_1;
  uStack_168 = _UNK_004114e8;
  local_170 = _DAT_004114e0;
  local_100[1] = (double **)param_2[1];
  local_100[0] = (double **)*param_2;
  local_e8 = (ulong *)param_2[3];
  local_b8 = param_2[9];
  local_a8 = param_2[0xb];
  pdStack_c0 = (double *)param_2[8];
  local_c8 = param_2[7];
  uStack_d0 = param_2[6];
  local_d8 = param_2[5];
  uStack_48 = _UNK_004114e8;
  uStack_50 = _DAT_004114e0;
  lStack_1b8 = lVar8;
  local_160 = local_178;
  local_158[0] = param_4;
  local_148 = uStack_1b0;
  local_a0 = (double ***)local_1c0;
  pdStack_98 = (double *)lVar8;
  uStack_90 = uStack_1b0;
  local_88 = local_1a8;
  local_80 = uStack_1a0;
  uStack_78 = local_198;
  uStack_70 = uStack_190;
  uStack_68 = local_188;
  local_60 = uStack_180;
  uStack_58 = local_178;
  local_40 = local_178;
  FUN_00756e30(local_158,local_100,&local_130);
  pdVar5 = (double *)*param_1;
  if (0 < (long)local_148) {
    if ((local_148 < 5) ||
       ((local_158[0] < pdVar5 + local_148 * 6 + -5 && (pdVar5 < local_158[0] + local_148)))) {
      lVar8 = 0;
    }
    else {
      uVar7 = 4;
      if ((local_148 & 3) != 0) {
        uVar7 = local_148 & 3;
      }
      lVar8 = local_148 - uVar7;
      pdVar4 = local_158[0] + 2;
      lVar6 = lVar8;
      pdVar12 = pdVar5;
      do {
        pdVar1 = pdVar12 + 6;
        dVar14 = *pdVar12;
        dVar15 = pdVar12[0x12];
        dVar16 = pdVar12[0xc];
        pdVar12 = pdVar12 + 0x18;
        lVar6 = lVar6 + -4;
        pdVar4[-1] = *pdVar1 + pdVar4[-1];
        pdVar4[-2] = dVar14 + pdVar4[-2];
        pdVar4[1] = dVar15 + pdVar4[1];
        *pdVar4 = dVar16 + *pdVar4;
        pdVar4 = pdVar4 + 4;
      } while (lVar6 != 0);
    }
    lVar6 = local_148 - lVar8;
    pdVar4 = local_158[0] + lVar8;
    pdVar5 = pdVar5 + lVar8 * 6;
    do {
      lVar6 = lVar6 + -1;
      *pdVar4 = *pdVar5 + *pdVar4;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 6;
    } while (lVar6 != 0);
    pdVar5 = (double *)*param_1;
  }
  uVar7 = param_1[2];
  dVar14 = *param_3;
  pdVar4 = local_158[0];
  if (0 < (long)uVar7) {
    do {
      uVar7 = uVar7 - 1;
      *pdVar5 = *pdVar5 - *pdVar4 * dVar14;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 6;
    } while (uVar7 != 0);
    dVar14 = *param_3;
  }
  pdVar5 = (double *)*param_2;
  uVar7 = param_2[1];
  uStack_d0 = 0;
  if (uVar7 != 0) {
    uVar9 = uVar7;
    if ((long)uVar7 < 0) {
      uVar9 = uVar7 + 1;
    }
    uVar9 = uVar9 & 0xfffffffffffffffe;
    uStack_d0 = uVar7;
    if (1 < (long)uVar7) {
      lVar8 = 0;
      pppdVar11 = local_100;
      pdVar4 = pdVar5;
      do {
        dVar15 = *pdVar4;
        lVar8 = lVar8 + 2;
        pppdVar11[1] = (double **)(dVar14 * pdVar4[1]);
        *pppdVar11 = (double **)(dVar14 * dVar15);
        pppdVar11 = pppdVar11 + 2;
        pdVar4 = pdVar4 + 2;
      } while (lVar8 < (long)uVar9);
    }
    uVar2 = (long)uVar7 % 2;
    if (uVar2 != 0 && (long)uVar9 <= (long)uVar7) {
      uVar10 = uVar9;
      if (3 < uVar2) {
        if ((pdVar5 + uVar7 <= local_100 + uVar9) || (local_100 + uVar7 <= pdVar5 + uVar9)) {
          uVar13 = uVar2 & 0xfffffffffffffffc;
          uVar10 = uVar9 + uVar13;
          pppdVar11 = local_100 + uVar9 + 2;
          pdVar4 = pdVar5 + uVar9 + 2;
          uVar9 = uVar13;
          do {
            pdVar12 = pdVar4 + -1;
            dVar15 = pdVar4[-2];
            dVar17 = pdVar4[1];
            dVar16 = *pdVar4;
            uVar9 = uVar9 - 4;
            pdVar4 = pdVar4 + 4;
            pppdVar11[-1] = (double **)(dVar14 * *pdVar12);
            pppdVar11[-2] = (double **)(dVar14 * dVar15);
            pppdVar11[1] = (double **)(dVar14 * dVar17);
            *pppdVar11 = (double **)(dVar14 * dVar16);
            pppdVar11 = pppdVar11 + 4;
          } while (uVar9 != 0);
          if (uVar2 == uVar13) goto LAB_016a511c;
        }
      }
      lVar8 = uVar7 - uVar10;
      pdVar5 = pdVar5 + uVar10;
      pppdVar11 = local_100 + uVar10;
      do {
        lVar8 = lVar8 + -1;
        *pppdVar11 = (double **)(dVar14 * *pdVar5);
        pdVar5 = pdVar5 + 1;
        pppdVar11 = pppdVar11 + 1;
      } while (lVar8 != 0);
    }
  }
LAB_016a511c:
  pppdStack_128 = local_100;
  pdStack_c0 = local_158[0];
  pdStack_98 = local_158[0];
  local_130 = adStack_110;
  local_b0 = local_148;
  local_88 = local_148;
  local_80 = 1;
  local_120 = auStack_138;
  adStack_110[0] = local_1c0;
  local_118 = (undefined1 *)&local_1c0;
  local_a0 = pppdStack_128;
  FUN_016a5314(&local_130);
LAB_016a5158:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016a5180  FUN_016a5180  size=404

void FUN_016a5180(undefined8 *param_1)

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
          *(double *)(*(long *)*param_1 + uVar7 * 0x30) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + uVar7 * 0x30);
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
        lVar5 = lVar5 + 6;
        uVar12 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar12 = uVar13;
        }
        lVar3 = lVar3 + 0x30;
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
      lVar3 = lVar3 + 0x30;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 016a5314  FUN_016a5314  size=428

void FUN_016a5314(undefined8 *param_1)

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
          *(double *)(*(long *)*param_1 + uVar8 * 0x30) =
               *(double *)(*(long *)*param_1 + uVar8 * 0x30) -
               *(double *)((long)((double *)param_1[1])[8] + uVar8 * 8) * *(double *)param_1[1];
        }
        uVar14 = uVar10 - uVar13 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar7 = uVar13 << 3;
          uVar14 = uVar13;
          do {
            uVar14 = uVar14 + 2;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0x68) + uVar8 * 8);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0x60) + lVar7);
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
               *(double *)(*(long *)(param_1[1] + 0x40) + uVar8 * 8) *
               *(double *)(param_1[1] + lVar7);
        }
        uVar14 = (long)(uVar13 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar13 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar13 = uVar14;
        }
        lVar6 = lVar6 + 0x30;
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
               *(double *)(*(long *)(param_1[1] + 0x40) + lVar6 * 8) *
               *(double *)(param_1[1] + lVar12);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x30;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 016a54c0  FUN_016a54c0  size=1636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a54c0(ulong *param_1,undefined8 *param_2,double *param_3,double ****param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  double ****ppppdVar4;
  double *****pppppdVar5;
  double ****ppppdVar6;
  undefined8 uVar7;
  double ****ppppdVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *****pppppuVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  double ****ppppdVar15;
  undefined8 *****pppppuVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *****pppppuVar19;
  ulong uVar20;
  double ***pppdVar21;
  double dVar22;
  double ***pppdVar23;
  double ***pppdVar24;
  undefined8 ****local_238;
  double ****ppppdStack_230;
  undefined8 ****ppppuStack_228;
  ulong *local_220;
  ulong uStack_218;
  ulong local_210;
  ulong uStack_208;
  ulong uStack_200;
  ulong uStack_1f8;
  ulong local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  ulong local_1d8;
  undefined8 ***local_1d0;
  double ****ppppdStack_1c8;
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [8];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  double ****local_198;
  double ****ppppdStack_190;
  double ****local_188;
  double ****local_180;
  undefined8 ****appppuStack_178 [2];
  undefined8 ****local_168;
  double ****local_160;
  undefined1 *puStack_158;
  undefined8 ***pppuStack_150;
  undefined8 uStack_148;
  double ****local_140 [3];
  ulong *local_128;
  ulong uStack_120;
  ulong local_118;
  double ****ppppdStack_110;
  ulong local_108;
  ulong uStack_100;
  ulong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  double ****local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 ****local_78;
  undefined8 local_68;
  undefined8 ****local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pppppdVar5 = (double *****)(param_1[2] - 1);
  if (pppppdVar5 == (double *****)0x0) {
    local_238 = (undefined8 ****)(1.0 - *param_3);
    local_168 = (undefined8 ****)*param_1;
    local_140[0] = (double ****)&local_168;
    local_140[1] = (double ****)&local_238;
    local_140[2] = (double ****)&local_198;
    local_128 = param_1;
    FUN_016a5180(local_140);
    goto LAB_016a5a74;
  }
  if (*param_3 == 0.0) goto LAB_016a5a74;
  ppppdStack_230 = (double ****)param_1[1];
  local_168 = &local_198;
  local_238 = (undefined8 ****)(*param_1 + param_1[6] * 8);
  uStack_218 = param_1[1];
  local_220 = (ulong *)*param_1;
  uStack_208 = param_1[3];
  local_210 = param_1[2];
  uStack_1f8 = param_1[5];
  uStack_200 = param_1[4];
  local_1f0 = param_1[6];
  uStack_1e0 = _UNK_0040ef18;
  uStack_1e8 = _DAT_0040ef10;
  local_d8 = *param_2;
  local_c8 = param_2[2];
  uStack_c0 = param_2[3];
  pppuStack_150 = &local_1d0;
  uStack_f0 = _DAT_0040ef10;
  local_e8 = _UNK_0040ef18;
  uStack_a8 = param_2[6];
  local_b0 = param_2[5];
  uStack_98 = param_2[8];
  local_a0 = (double ****)param_2[7];
  local_160 = (double ****)local_140;
  puStack_158 = auStack_1b0;
  uStack_80 = param_2[0xb];
  local_88 = param_2[10];
  ppppuStack_228 = pppppdVar5;
  local_1d8 = local_1f0;
  local_1d0 = param_4;
  ppppdStack_1c8 = ppppdStack_230;
  local_198 = param_4;
  local_188 = ppppdStack_230;
  local_140[0] = (double ****)local_238;
  local_140[1] = ppppdStack_230;
  local_140[2] = (double ****)pppppdVar5;
  local_128 = local_220;
  uStack_120 = uStack_218;
  local_118 = local_210;
  ppppdStack_110 = (double ****)uStack_208;
  local_108 = uStack_200;
  uStack_100 = uStack_1f8;
  local_f8 = local_1f0;
  uStack_e0 = local_1f0;
  local_78 = local_238;
  local_68 = local_d8;
  local_58 = pppppdVar5;
  FUN_016a5b24(&local_168);
  ppppdVar8 = (double ****)*param_1;
  pppppuVar11 = (undefined8 *****)((ulong)local_1d0 >> 3 & 1);
  if ((long)ppppdStack_1c8 <= (long)pppppuVar11 || ((ulong)local_1d0 & 7) != 0) {
    pppppuVar11 = (undefined8 *****)ppppdStack_1c8;
  }
  uVar12 = (long)ppppdStack_1c8 - (long)pppppuVar11;
  uVar13 = uVar12;
  if ((long)uVar12 < 0) {
    uVar13 = uVar12 + 1;
  }
  if (0 < (long)pppppuVar11) {
    if ((pppppuVar11 < (undefined8 *****)0x4) ||
       ((local_1d0 < ppppdVar8 + (long)pppppuVar11 && (ppppdVar8 < local_1d0 + (long)pppppuVar11))))
    {
      pppppuVar16 = (undefined8 *****)0x0;
    }
    else {
      pppppuVar16 = (undefined8 *****)((ulong)pppppuVar11 & 0xfffffffffffffffc);
      ppppdVar6 = (double ****)(local_1d0 + 2);
      ppppdVar15 = ppppdVar8 + 2;
      pppppuVar19 = pppppuVar16;
      do {
        ppppdVar4 = ppppdVar15 + -1;
        pppdVar21 = ppppdVar15[-2];
        pppdVar24 = ppppdVar15[1];
        pppdVar23 = *ppppdVar15;
        pppppuVar19 = (undefined8 *****)((long)pppppuVar19 + -4);
        ppppdVar15 = ppppdVar15 + 4;
        ppppdVar6[-1] = (double ***)((double)*ppppdVar4 + (double)ppppdVar6[-1]);
        ppppdVar6[-2] = (double ***)((double)pppdVar21 + (double)ppppdVar6[-2]);
        ppppdVar6[1] = (double ***)((double)pppdVar24 + (double)ppppdVar6[1]);
        *ppppdVar6 = (double ***)((double)pppdVar23 + (double)*ppppdVar6);
        ppppdVar6 = ppppdVar6 + 4;
      } while (pppppuVar19 != (undefined8 *****)0x0);
      if (pppppuVar11 == pppppuVar16) goto LAB_016a568c;
    }
    lVar18 = (long)pppppuVar11 - (long)pppppuVar16;
    ppppdVar6 = ppppdVar8 + (long)pppppuVar16;
    ppppdVar15 = (double ****)(local_1d0 + (long)pppppuVar16);
    do {
      lVar18 = lVar18 + -1;
      *ppppdVar15 = (double ***)((double)*ppppdVar6 + (double)*ppppdVar15);
      ppppdVar6 = ppppdVar6 + 1;
      ppppdVar15 = ppppdVar15 + 1;
    } while (lVar18 != 0);
  }
LAB_016a568c:
  lVar18 = (uVar13 & 0xfffffffffffffffe) + (long)pppppuVar11;
  if (1 < (long)uVar12) {
    ppppdVar6 = ppppdVar8 + (long)pppppuVar11;
    ppppdVar15 = (double ****)(local_1d0 + (long)pppppuVar11);
    pppppuVar16 = pppppuVar11;
    do {
      pppdVar21 = *ppppdVar6;
      pppppuVar16 = (undefined8 *****)((long)pppppuVar16 + 2);
      ppppdVar15[1] = (double ***)((double)ppppdVar6[1] + (double)ppppdVar15[1]);
      *ppppdVar15 = (double ***)((double)pppdVar21 + (double)*ppppdVar15);
      ppppdVar6 = ppppdVar6 + 2;
      ppppdVar15 = ppppdVar15 + 2;
    } while ((long)pppppuVar16 < lVar18);
  }
  if (lVar18 < (long)ppppdStack_1c8) {
    uVar12 = (long)uVar12 % 2;
    if ((3 < uVar12) &&
       ((lVar9 = (long)pppppuVar11 + (uVar13 & 0xfffffffffffffffe),
        ppppdVar8 + (long)ppppdStack_1c8 <= local_1d0 + lVar9 ||
        (local_1d0 + (long)ppppdStack_1c8 <= ppppdVar8 + lVar9)))) {
      uVar10 = uVar12 & 0xfffffffffffffffc;
      lVar18 = lVar18 + uVar10;
      ppppdVar15 = (double ****)(local_1d0 + lVar9 + 2);
      ppppdVar6 = ppppdVar8 + lVar9 + 2;
      uVar13 = uVar10;
      do {
        ppppdVar4 = ppppdVar6 + -1;
        pppdVar21 = ppppdVar6[-2];
        pppdVar24 = ppppdVar6[1];
        pppdVar23 = *ppppdVar6;
        uVar13 = uVar13 - 4;
        ppppdVar6 = ppppdVar6 + 4;
        ppppdVar15[-1] = (double ***)((double)*ppppdVar4 + (double)ppppdVar15[-1]);
        ppppdVar15[-2] = (double ***)((double)pppdVar21 + (double)ppppdVar15[-2]);
        ppppdVar15[1] = (double ***)((double)pppdVar24 + (double)ppppdVar15[1]);
        *ppppdVar15 = (double ***)((double)pppdVar23 + (double)*ppppdVar15);
        ppppdVar15 = ppppdVar15 + 4;
      } while (uVar13 != 0);
      if (uVar12 == uVar10) goto LAB_016a5770;
    }
    lVar9 = (long)ppppdStack_1c8 - lVar18;
    ppppdVar6 = (double ****)(local_1d0 + lVar18);
    ppppdVar8 = ppppdVar8 + lVar18;
    do {
      lVar9 = lVar9 + -1;
      *ppppdVar6 = (double ***)((double)*ppppdVar8 + (double)*ppppdVar6);
      ppppdVar6 = ppppdVar6 + 1;
      ppppdVar8 = ppppdVar8 + 1;
    } while (lVar9 != 0);
  }
LAB_016a5770:
  ppppdVar8 = (double ****)*param_1;
  uVar12 = param_1[1];
  dVar22 = *param_3;
  uVar13 = (ulong)ppppdVar8 >> 3 & 1;
  if ((long)uVar12 <= (long)uVar13 || ((ulong)ppppdVar8 & 7) != 0) {
    uVar13 = uVar12;
  }
  uVar14 = uVar12 - uVar13;
  uVar10 = uVar14;
  if ((long)uVar14 < 0) {
    uVar10 = uVar14 + 1;
  }
  if (0 < (long)uVar13) {
    if ((uVar13 < 4) || ((ppppdVar8 < local_1d0 + uVar13 && (local_1d0 < ppppdVar8 + uVar13)))) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar13 & 0xfffffffffffffffc;
      ppppdVar6 = ppppdVar8 + 2;
      uVar20 = uVar17;
      do {
        uVar20 = uVar20 - 4;
        ppppdVar6[-1] = (double ***)((double)ppppdVar6[-1] - dVar22 * (double)ppppdVar6[-1]);
        ppppdVar6[-2] = (double ***)((double)ppppdVar6[-2] - dVar22 * (double)ppppdVar6[-2]);
        ppppdVar6[1] = (double ***)((double)ppppdVar6[1] - dVar22 * (double)ppppdVar6[1]);
        *ppppdVar6 = (double ***)((double)*ppppdVar6 - dVar22 * (double)*ppppdVar6);
        ppppdVar6 = ppppdVar6 + 4;
      } while (uVar20 != 0);
      if (uVar13 == uVar17) goto LAB_016a57f8;
    }
    lVar18 = uVar13 - uVar17;
    ppppdVar6 = (double ****)(local_1d0 + uVar17);
    ppppdVar15 = ppppdVar8 + uVar17;
    do {
      lVar18 = lVar18 + -1;
      *ppppdVar15 = (double ***)((double)*ppppdVar15 - (double)*ppppdVar6 * dVar22);
      ppppdVar6 = ppppdVar6 + 1;
      ppppdVar15 = ppppdVar15 + 1;
    } while (lVar18 != 0);
  }
LAB_016a57f8:
  lVar18 = (uVar10 & 0xfffffffffffffffe) + uVar13;
  if (1 < (long)uVar14) {
    ppppdVar6 = ppppdVar8 + uVar13;
    uVar17 = uVar13;
    do {
      uVar17 = uVar17 + 2;
      ppppdVar6[1] = (double ***)((double)ppppdVar6[1] - dVar22 * (double)ppppdVar6[1]);
      *ppppdVar6 = (double ***)((double)*ppppdVar6 - dVar22 * (double)*ppppdVar6);
      ppppdVar6 = ppppdVar6 + 2;
    } while ((long)uVar17 < lVar18);
  }
  if (lVar18 < (long)uVar12) {
    uVar14 = (long)uVar14 % 2;
    if ((3 < uVar14) &&
       ((lVar9 = uVar13 + (uVar10 & 0xfffffffffffffffe), local_1d0 + uVar12 <= ppppdVar8 + lVar9 ||
        (ppppdVar8 + uVar12 <= local_1d0 + lVar9)))) {
      uVar10 = uVar14 & 0xfffffffffffffffc;
      lVar18 = lVar18 + uVar10;
      ppppdVar6 = ppppdVar8 + lVar9 + 2;
      uVar13 = uVar10;
      do {
        uVar13 = uVar13 - 4;
        ppppdVar6[-1] = (double ***)((double)ppppdVar6[-1] - dVar22 * (double)ppppdVar6[-1]);
        ppppdVar6[-2] = (double ***)((double)ppppdVar6[-2] - dVar22 * (double)ppppdVar6[-2]);
        ppppdVar6[1] = (double ***)((double)ppppdVar6[1] - dVar22 * (double)ppppdVar6[1]);
        *ppppdVar6 = (double ***)((double)*ppppdVar6 - dVar22 * (double)*ppppdVar6);
        ppppdVar6 = ppppdVar6 + 4;
      } while (uVar13 != 0);
      if (uVar14 == uVar10) goto LAB_016a58ec;
    }
    lVar9 = uVar12 - lVar18;
    ppppdVar8 = ppppdVar8 + lVar18;
    ppppdVar6 = (double ****)(local_1d0 + lVar18);
    do {
      lVar9 = lVar9 + -1;
      *ppppdVar8 = (double ***)((double)*ppppdVar8 - (double)*ppppdVar6 * dVar22);
      ppppdVar8 = ppppdVar8 + 1;
      ppppdVar6 = ppppdVar6 + 1;
    } while (lVar9 != 0);
  }
LAB_016a58ec:
  puStack_158 = (undefined1 *)param_2[6];
  local_160 = (double ****)param_2[5];
  uStack_148 = param_2[8];
  pppuStack_150 = (undefined8 ***)param_2[7];
  dVar22 = *param_3;
  uVar7 = *param_2;
  uVar1 = param_2[2];
  uVar2 = param_2[3];
  uStack_1a0 = param_2[0xb];
  local_1a8 = param_2[10];
  ppppdStack_110 = (double ****)0x0;
  if ((undefined8 *****)ppppdStack_1c8 != (undefined8 *****)0x0) {
    pppppuVar11 = (undefined8 *****)ppppdStack_1c8;
    if ((long)ppppdStack_1c8 < 0) {
      pppppuVar11 = (undefined8 *****)((long)ppppdStack_1c8 + 1);
    }
    uVar13 = (ulong)pppppuVar11 & 0xfffffffffffffffe;
    ppppdStack_110 = ppppdStack_1c8;
    if (1 < (long)ppppdStack_1c8) {
      lVar18 = 0;
      ppppdVar8 = (double ****)local_1d0;
      pppppdVar5 = local_140;
      do {
        pppdVar21 = *ppppdVar8;
        lVar18 = lVar18 + 2;
        pppppdVar5[1] = (double ****)(dVar22 * (double)ppppdVar8[1]);
        *pppppdVar5 = (double ****)(dVar22 * (double)pppdVar21);
        ppppdVar8 = ppppdVar8 + 2;
        pppppdVar5 = pppppdVar5 + 2;
      } while (lVar18 < (long)uVar13);
    }
    uVar12 = (long)ppppdStack_1c8 % 2;
    if (uVar12 != 0 && (long)uVar13 <= (long)ppppdStack_1c8) {
      uVar10 = uVar13;
      if (3 < uVar12) {
        if ((local_1d0 + (long)ppppdStack_1c8 <= local_140 + uVar13) ||
           (local_140 + (long)ppppdStack_1c8 <= local_1d0 + uVar13)) {
          uVar14 = uVar12 & 0xfffffffffffffffc;
          uVar10 = uVar13 + uVar14;
          pppppdVar5 = local_140 + uVar13 + 2;
          ppppdVar8 = (double ****)(local_1d0 + uVar13 + 2);
          uVar13 = uVar14;
          do {
            ppppdVar6 = ppppdVar8 + -1;
            pppdVar21 = ppppdVar8[-2];
            pppdVar24 = ppppdVar8[1];
            pppdVar23 = *ppppdVar8;
            uVar13 = uVar13 - 4;
            ppppdVar8 = ppppdVar8 + 4;
            pppppdVar5[-1] = (double ****)(dVar22 * (double)*ppppdVar6);
            pppppdVar5[-2] = (double ****)(dVar22 * (double)pppdVar21);
            pppppdVar5[1] = (double ****)(dVar22 * (double)pppdVar24);
            *pppppdVar5 = (double ****)(dVar22 * (double)pppdVar23);
            pppppdVar5 = pppppdVar5 + 4;
          } while (uVar13 != 0);
          if (uVar12 == uVar14) goto LAB_016a5a24;
        }
      }
      lVar18 = (long)ppppdStack_1c8 - uVar10;
      ppppdVar8 = (double ****)(local_1d0 + uVar10);
      pppppdVar5 = local_140 + uVar10;
      do {
        lVar18 = lVar18 + -1;
        *pppppdVar5 = (double ****)(dVar22 * (double)*ppppdVar8);
        ppppdVar8 = ppppdVar8 + 1;
        pppppdVar5 = pppppdVar5 + 1;
      } while (lVar18 != 0);
    }
  }
LAB_016a5a24:
  uStack_c0 = uStack_148;
  local_c8 = pppuStack_150;
  ppppdStack_190 = (double ****)local_140;
  local_198 = (double ****)appppuStack_178;
  local_188 = (double ****)auStack_1b8;
  local_180 = (double ****)&local_238;
  local_88 = 1;
  appppuStack_178[0] = local_238;
  uStack_100 = uVar7;
  uStack_f0 = uVar1;
  local_e8 = uVar2;
  local_d8 = local_160;
  uStack_d0 = puStack_158;
  local_b0 = local_1a8;
  uStack_a8 = uStack_1a0;
  local_a0 = ppppdStack_190;
  uStack_98 = uVar7;
  FUN_016a5cb4(&local_198);
LAB_016a5a74:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016a5b24  FUN_016a5b24  size=400

void FUN_016a5b24(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar4 = uVar1 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar4 || (uVar1 & 7) != 0) {
    uVar4 = uVar2;
  }
  uVar5 = uVar2 - uVar4;
  uVar1 = uVar5;
  if ((long)uVar5 < 0) {
    uVar1 = uVar5 + 1;
  }
  if (0 < (long)uVar4) {
    uVar6 = 0;
    lVar8 = 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xf];
      if (lVar10 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar11 = (double *)plVar3[0xd];
        dVar12 = *(double *)(*plVar3 + uVar6 * 8) * *pdVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pdVar9 = (double *)(*plVar3 + lVar8 * 8);
          do {
            pdVar11 = pdVar11 + 6;
            lVar10 = lVar10 + -1;
            dVar12 = dVar12 + *pdVar11 * *pdVar9;
            pdVar9 = pdVar9 + 6;
          } while (lVar10 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar6 * 8) = dVar12;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar6 != uVar4);
  }
  uVar6 = (uVar1 & 0xfffffffffffffffe) + uVar4;
  uVar7 = uVar4;
  if (1 < (long)uVar5) {
    do {
      lVar8 = param_1[1];
      lVar10 = *(long *)(lVar8 + 0xe8);
      if (lVar10 < 1) {
        dVar12 = 0.0;
        dVar13 = 0.0;
      }
      else {
        dVar12 = 0.0;
        dVar13 = 0.0;
        pdVar11 = *(double **)(lVar8 + 0xd8);
        pdVar9 = (double *)(*(long *)(lVar8 + 200) + uVar7 * 8);
        do {
          lVar10 = lVar10 + -1;
          dVar12 = dVar12 + *pdVar9 * *pdVar11;
          dVar13 = dVar13 + pdVar9[1] * *pdVar11;
          pdVar11 = pdVar11 + 6;
          pdVar9 = pdVar9 + 6;
        } while (lVar10 != 0);
      }
      uVar5 = uVar7 + 2;
      pdVar11 = (double *)(*(long *)*param_1 + uVar7 * 8);
      pdVar11[1] = dVar13;
      *pdVar11 = dVar12;
      uVar7 = uVar5;
    } while ((long)uVar5 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar2) {
    lVar8 = uVar4 + (uVar1 & 0xfffffffffffffffe) + 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xf];
      if (lVar10 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar11 = (double *)plVar3[0xd];
        dVar12 = *(double *)(*plVar3 + uVar6 * 8) * *pdVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pdVar9 = (double *)(*plVar3 + lVar8 * 8);
          do {
            pdVar11 = pdVar11 + 6;
            lVar10 = lVar10 + -1;
            dVar12 = dVar12 + *pdVar11 * *pdVar9;
            pdVar9 = pdVar9 + 6;
          } while (lVar10 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar6 * 8) = dVar12;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar6 != uVar2);
  }
  return;
}


// ==== 016a5cb4  FUN_016a5cb4  size=452

void FUN_016a5cb4(undefined8 *param_1)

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
  ulong uVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[0xc];
      uVar10 = puVar9[1];
      uVar12 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          lVar4 = uVar8 * 0x30;
          *(double *)(*(long *)*param_1 + lVar4) =
               *(double *)(*(long *)*param_1 + lVar4) -
               *(double *)((long)((double *)param_1[1])[8] + lVar4) * *(double *)param_1[1];
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffe;
        lVar4 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = uVar12 << 3;
          uVar13 = uVar12;
          do {
            uVar13 = uVar13 + 2;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0xa8) + uVar8 * 0x30);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0xa0) + lVar7);
            dVar15 = *pdVar1;
            pdVar2 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            dVar17 = *pdVar2;
            pdVar3 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            pdVar3[1] = pdVar2[1] - pdVar1[1] * dVar16;
            *pdVar3 = dVar17 - dVar15 * dVar16;
            lVar7 = lVar7 + 0x10;
          } while ((long)uVar13 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          lVar7 = lVar4 * 8;
          *(double *)(*(long *)*param_1 + lVar6 + lVar7) =
               *(double *)(*(long *)*param_1 + lVar6 + lVar7) -
               *(double *)(*(long *)(param_1[1] + 0x40) + uVar8 * 0x30) *
               *(double *)(param_1[1] + lVar7);
        }
        uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar6 = lVar6 + 0x30;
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
          lVar14 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar14) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar14) -
               *(double *)(*(long *)(param_1[1] + 0x40) + lVar6 * 0x30) *
               *(double *)(param_1[1] + lVar14);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x30;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 016a5e78  FUN_016a5e78  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a5e78(double *param_1,undefined8 param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  double dVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  ulong uVar9;
  double dVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  double *local_450;
  ulong uStack_448;
  double *local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 local_420;
  double *local_418;
  double *pdStack_410;
  undefined8 local_408;
  double *local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  double local_3e0 [36];
  double *local_2c0;
  double *pdStack_2b8;
  undefined8 local_2b0;
  double *pdStack_2a8;
  ulong local_2a0;
  undefined8 local_298;
  double adStack_290 [36];
  double adStack_170 [37];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (*(char *)((long)param_1 + 0x231) == '\0') {
    dVar10 = 1.3322676295501878e-15;
    dVar5 = param_1[0x49];
  }
  else {
    dVar10 = param_1[0x47];
    dVar5 = param_1[0x49];
  }
  if (0 < (long)dVar5) {
    dVar10 = ABS(param_1[0x48]) * dVar10;
    if ((ulong)dVar5 < 5) {
      lVar8 = 0;
      uVar9 = 0;
    }
    else {
      uVar9 = 4;
      if (((ulong)dVar5 & 3) != 0) {
        uVar9 = (ulong)dVar5 & 3;
      }
      lVar8 = (long)dVar5 - uVar9;
      lVar11 = 0;
      lVar12 = 0;
      lVar13 = 0;
      lVar14 = 0;
      pdVar7 = param_1;
      lVar6 = lVar8;
      do {
        dVar15 = *pdVar7;
        pdVar1 = pdVar7 + 0xe;
        pdVar2 = pdVar7 + 7;
        pdVar3 = pdVar7 + 0x15;
        lVar6 = lVar6 + -4;
        pdVar7 = pdVar7 + 0x1c;
        lVar11 = lVar11 + (ulong)(dVar10 < ABS(dVar15));
        lVar12 = lVar12 + (ulong)(dVar10 < ABS(*pdVar2));
        lVar13 = lVar13 + (ulong)(dVar10 < ABS(*pdVar1));
        lVar14 = lVar14 + (ulong)(dVar10 < ABS(*pdVar3));
      } while (lVar6 != 0);
      uVar9 = lVar13 + lVar11 + lVar14 + lVar12;
    }
    lVar6 = (long)dVar5 - lVar8;
    lVar8 = lVar8 * 0x38;
    do {
      pdVar7 = (double *)((long)param_1 + lVar8);
      lVar8 = lVar8 + 0x38;
      lVar6 = lVar6 + -1;
      uVar9 = uVar9 + (dVar10 < ABS(*pdVar7));
    } while (lVar6 != 0);
    if (uVar9 != 0) {
      pdStack_410 = param_1 + 0x24;
      local_3e0[0] = 1.0;
      local_3e0[2] = 0.0;
      local_3e0[1] = 0.0;
      local_3e0[4] = 0.0;
      local_3e0[3] = 0.0;
      local_3e0[6] = 0.0;
      local_3e0[5] = 0.0;
      local_3e0[7] = 1.0;
      local_3e0[9] = 0.0;
      local_3e0[8] = 0.0;
      local_3e0[0xb] = 0.0;
      local_3e0[10] = 0.0;
      local_3e0[0xd] = 0.0;
      local_3e0[0xc] = 0.0;
      local_3e0[0xe] = 1.0;
      local_3e0[0x10] = 0.0;
      local_3e0[0xf] = 0.0;
      local_3e0[0x12] = 0.0;
      local_3e0[0x11] = 0.0;
      local_3e0[0x14] = 0.0;
      local_3e0[0x13] = 0.0;
      local_3e0[0x15] = 1.0;
      local_3e0[0x17] = 0.0;
      local_3e0[0x16] = 0.0;
      local_3e0[0x19] = 0.0;
      local_3e0[0x18] = 0.0;
      local_3e0[0x1b] = 0.0;
      local_3e0[0x1a] = 0.0;
      local_3e0[0x1c] = 1.0;
      local_3e0[0x20] = 0.0;
      local_3e0[0x1f] = 0.0;
      local_3e0[0x1e] = 0.0;
      local_3e0[0x1d] = 0.0;
      local_408 = CONCAT71(local_408._1_7_,1);
      local_3e0[0x22] = 0.0;
      local_3e0[0x21] = 0.0;
      local_3e0[0x23] = 1.0;
      uStack_3f8 = 0;
      local_418 = param_1;
      local_400 = (double *)uVar9;
      FUN_016a6444(&local_418,local_3e0,&local_2c0,0);
      uStack_3f8 = 0;
      uStack_430 = 0;
      local_3f0 = 0;
      uStack_3e8 = 6;
      local_428 = 0;
      local_420 = 6;
      local_450 = param_3;
      uStack_448 = uVar9;
      local_438 = param_3;
      local_418 = local_3e0;
      pdStack_410 = (double *)uVar9;
      local_400 = local_3e0;
      if (local_3e0 != param_3) {
        FUN_016a7b38(&local_450,&local_418,&local_2c0);
      }
      local_2c0 = adStack_290;
      pdStack_2b8 = adStack_170;
      local_2a0 = 6;
      pdStack_2a8 = (double *)&DAT_00000006;
      local_2b0 = 6;
      FUN_007ce4b4(uVar9,6,param_1,6,local_450,local_420,&local_2c0);
      if (uVar9 < 6) {
        local_2c0 = param_3 + uVar9;
        local_418 = (double *)(6 - uVar9);
        adStack_290[0] = _UNK_00416a88;
        local_298 = _DAT_00416a80;
        local_408 = 0;
        pdStack_2b8 = local_418;
        pdStack_2a8 = param_3;
        local_2a0 = uVar9;
        FUN_016a827c(&local_2c0,&local_418,&local_450);
        FUN_016a6144(param_1,param_3);
      }
      FUN_016a9290(param_3,param_1 + 0x2a,param_3);
      goto LAB_016a6118;
    }
  }
  param_3[0x21] = 0.0;
  param_3[0x20] = 0.0;
  param_3[0x23] = 0.0;
  param_3[0x22] = 0.0;
  param_3[0x1d] = 0.0;
  param_3[0x1c] = 0.0;
  param_3[0x1f] = 0.0;
  param_3[0x1e] = 0.0;
  param_3[0x19] = 0.0;
  param_3[0x18] = 0.0;
  param_3[0x1b] = 0.0;
  param_3[0x1a] = 0.0;
  param_3[0x15] = 0.0;
  param_3[0x14] = 0.0;
  param_3[0x17] = 0.0;
  param_3[0x16] = 0.0;
  param_3[0x11] = 0.0;
  param_3[0x10] = 0.0;
  param_3[0x13] = 0.0;
  param_3[0x12] = 0.0;
  param_3[0xd] = 0.0;
  param_3[0xc] = 0.0;
  param_3[0xf] = 0.0;
  param_3[0xe] = 0.0;
  param_3[9] = 0.0;
  param_3[8] = 0.0;
  param_3[0xb] = 0.0;
  param_3[10] = 0.0;
  param_3[5] = 0.0;
  param_3[4] = 0.0;
  param_3[7] = 0.0;
  param_3[6] = 0.0;
  param_3[1] = 0.0;
  *param_3 = 0.0;
  param_3[3] = 0.0;
  param_3[2] = 0.0;
LAB_016a6118:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016a6144  FUN_016a6144  size=740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a6144(double *param_1,long param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  long lVar12;
  long lVar13;
  double *pdVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  undefined8 uVar19;
  long lVar20;
  double dVar21;
  long local_110 [2];
  long local_100;
  long lStack_f8;
  double *local_e8;
  long lStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  long lStack_a8;
  long local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78 [2];
  long local_68;
  
  local_68 = 6;
  if (*(char *)((long)param_1 + 0x231) == '\0') {
    dVar18 = 1.3322676295501878e-15;
    dVar11 = param_1[0x49];
  }
  else {
    dVar18 = param_1[0x47];
    dVar11 = param_1[0x49];
  }
  if ((long)dVar11 < 1) {
    lVar15 = 0;
  }
  else {
    dVar18 = ABS(param_1[0x48]) * dVar18;
    if ((ulong)dVar11 < 5) {
      lVar13 = 0;
      lVar15 = 0;
    }
    else {
      uVar6 = 4;
      if (((ulong)dVar11 & 3) != 0) {
        uVar6 = (ulong)dVar11 & 3;
      }
      lVar13 = (long)dVar11 - uVar6;
      lVar12 = 0;
      lVar17 = 0;
      lVar16 = 0;
      lVar20 = 0;
      pdVar14 = param_1;
      lVar15 = lVar13;
      do {
        dVar21 = *pdVar14;
        pdVar1 = pdVar14 + 0xe;
        pdVar2 = pdVar14 + 7;
        pdVar3 = pdVar14 + 0x15;
        lVar15 = lVar15 + -4;
        pdVar14 = pdVar14 + 0x1c;
        lVar12 = lVar12 + (ulong)(dVar18 < ABS(dVar21));
        lVar17 = lVar17 + (ulong)(dVar18 < ABS(*pdVar2));
        lVar16 = lVar16 + (ulong)(dVar18 < ABS(*pdVar1));
        lVar20 = lVar20 + (ulong)(dVar18 < ABS(*pdVar3));
      } while (lVar15 != 0);
      lVar15 = lVar16 + lVar12 + lVar20 + lVar17;
    }
    lVar12 = (long)dVar11 - lVar13;
    pdVar14 = param_1 + lVar13 * 7;
    do {
      lVar12 = lVar12 + -1;
      lVar15 = lVar15 + (ulong)(dVar18 < ABS(*pdVar14));
      pdVar14 = pdVar14 + 7;
    } while (lVar12 != 0);
  }
  FUN_016a32d4(local_78,&local_68);
  uVar10 = _UNK_00416a88;
  uVar9 = _DAT_00416a80;
  uVar8 = _UNK_0040ef18;
  uVar7 = _DAT_0040ef10;
  lVar13 = lVar15 + -1;
  if (0 < lVar15) {
    lVar16 = 0;
    lVar17 = 0;
    puVar4 = (undefined8 *)(param_2 + lVar13 * 8);
    lVar12 = lVar15 * 0x30 + 0x120;
    do {
      if (lVar13 != lVar17) {
        puVar5 = (undefined8 *)(param_2 + lVar16);
        uVar19 = *puVar5;
        *puVar5 = *puVar4;
        *puVar4 = uVar19;
        uVar19 = puVar5[6];
        puVar5[6] = puVar4[6];
        puVar4[6] = uVar19;
        uVar19 = puVar5[0xc];
        puVar5[0xc] = puVar4[0xc];
        puVar4[0xc] = uVar19;
        uVar19 = puVar5[0x12];
        puVar5[0x12] = puVar4[0x12];
        puVar4[0x12] = uVar19;
        uVar19 = puVar5[0x18];
        puVar5[0x18] = puVar4[0x18];
        puVar4[0x18] = uVar19;
        uVar19 = puVar5[0x1e];
        puVar5[0x1e] = puVar4[0x1e];
        puVar4[0x1e] = uVar19;
      }
      lStack_f8 = (long)param_1 + lVar16;
      uStack_80 = uVar10;
      local_88 = uVar9;
      local_100 = local_68 - lVar15;
      lStack_a8 = local_100 + 1;
      local_c0 = 6 - local_100;
      local_110[0] = (long)param_1 + lVar12 + local_68 * -0x30;
      uStack_d0 = uVar8;
      local_d8 = uVar7;
      uStack_b8 = 1;
                    /* try { // try from 016a637c to 016a6387 has its CatchHandler @ 016a6428 */
      local_e8 = param_1;
      lStack_e0 = lVar17;
      local_b0 = puVar4;
      local_98 = param_2;
      lStack_90 = lVar13;
      FUN_016a8794(&local_b0,local_110,lStack_f8 + 0x260,local_78[0]);
      if (lVar13 != lVar17) {
        puVar5 = (undefined8 *)(param_2 + lVar16);
        uVar19 = *puVar5;
        *puVar5 = *puVar4;
        *puVar4 = uVar19;
        uVar19 = puVar5[6];
        puVar5[6] = puVar4[6];
        puVar4[6] = uVar19;
        uVar19 = puVar5[0xc];
        puVar5[0xc] = puVar4[0xc];
        puVar4[0xc] = uVar19;
        uVar19 = puVar5[0x12];
        puVar5[0x12] = puVar4[0x12];
        puVar4[0x12] = uVar19;
        uVar19 = puVar5[0x18];
        puVar5[0x18] = puVar4[0x18];
        puVar4[0x18] = uVar19;
        uVar19 = puVar5[0x1e];
        puVar5[0x1e] = puVar4[0x1e];
        puVar4[0x1e] = uVar19;
      }
      lVar17 = lVar17 + 1;
      lVar16 = lVar16 + 8;
      lVar12 = lVar12 + 8;
    } while (lVar15 != lVar17);
  }
  if (local_78[0] != 0) {
    free(*(void **)(local_78[0] + -8));
  }
  return;
}


// ==== 016a6444  FUN_016a6444  size=868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a6444(long *param_1,long param_2,undefined8 param_3,ulong param_4)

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
  
  uVar3 = _UNK_00416a88;
  uVar2 = _DAT_00416a80;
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
          local_88 = param_2 + local_68 * 0x38;
          local_80 = 6 - local_68;
          uStack_58 = 6;
          uStack_90 = 6;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 5 - local_68;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x30;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_016a6c4c(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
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
          local_80 = 6 - local_68;
          local_88 = param_2 + local_68 * 8;
          local_78 = 6;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 5 - local_68;
          uStack_90 = 6;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x30;
          local_70 = param_2;
          FUN_016a6c4c(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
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
        uStack_58 = 6;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x38;
        local_b8 = 6 - local_a0;
        uStack_90 = 6;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x30;
        local_c8 = 6;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_016a67a8(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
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
        local_b8 = 6 - local_a0;
        local_c0 = param_2 + local_a0 * 8;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x30;
        uStack_58 = 6;
        local_b0 = 6;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_c8 = 6;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_016a67a8(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 016a67a8  FUN_016a67a8  size=1100

void FUN_016a67a8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  long *local_450;
  undefined8 *puStack_448;
  undefined8 auStack_440 [36];
  long local_320;
  long local_318;
  long local_308 [3];
  undefined8 local_2f0;
  undefined1 auStack_2e8 [8];
  undefined8 *local_2e0;
  undefined1 *puStack_2d8;
  long local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 auStack_2b0 [36];
  undefined1 auStack_190 [296];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_2f0 = param_2[2];
  FUN_00a552f0(local_308,&local_2f0,&local_2f0);
  if ((param_4 & 1) == 0) {
    FUN_016a6fc0(local_308,param_2,param_3);
  }
  else {
                    /* try { // try from 016a6800 to 016a6823 has its CatchHandler @ 016a6c30 */
    FUN_016a6fc0(local_308,param_2,param_3);
  }
  lVar14 = param_2[2];
  lVar17 = param_1[2];
  uVar2 = *param_2;
  lVar3 = param_2[1];
  uVar13 = param_2[6];
  uVar15 = *param_1;
  uVar16 = param_1[6];
  uVar18 = lVar17 * lVar14;
  uVar7 = uVar18;
  if ((long)uVar18 < 0) {
    uVar7 = uVar18 + 1;
  }
  uVar12 = uVar7 & 0xfffffffffffffffe;
  local_320 = lVar14;
  local_318 = lVar17;
  if (1 < (long)uVar18) {
    uVar9 = uVar12;
    if ((long)uVar12 < 3) {
      uVar9 = 2;
    }
    memset(auStack_440,0,uVar9 << 3);
  }
  if ((long)uVar12 < (long)uVar18) {
    memset(auStack_440 + ((long)uVar7 >> 1) * 2,0,uVar18 * 8 + ((long)uVar7 >> 1) * -0x10);
  }
  local_450 = (long *)0x3ff0000000000000;
  lVar1 = lVar3;
  if (lVar14 <= lVar3) {
    lVar1 = lVar14;
  }
  local_2c0 = 6;
  local_2e0 = auStack_2b0;
  puStack_2d8 = auStack_190;
  uStack_2c8 = 6;
  local_2d0 = 6;
                    /* try { // try from 016a68d8 to 016a6907 has its CatchHandler @ 016a6c2c */
  FUN_0070cf7c(lVar1,lVar17,lVar3,uVar2,uVar13,uVar15,uVar16,auStack_440,local_320,&local_450,
               &local_2e0);
  local_450 = local_308;
  puStack_448 = auStack_440;
  if ((param_4 & 1) == 0) {
    local_2e0 = (undefined8 *)0x0;
    puStack_2d8 = (undefined1 *)0x0;
    local_2d0 = 0;
                    /* try { // try from 016a6a38 to 016a6a47 has its CatchHandler @ 016a6bf4 */
    FUN_016a78fc(&local_2e0,&local_450,auStack_2e8);
    puVar6 = local_2e0;
    if (((undefined1 *)local_320 != puStack_2d8) || (local_318 != local_2d0)) {
      local_320 = (long)puStack_2d8;
      local_318 = local_2d0;
    }
    uVar18 = local_2d0 * (long)puStack_2d8;
    uVar7 = uVar18;
    if ((long)uVar18 < 0) {
      uVar7 = uVar18 + 1;
    }
    uVar7 = uVar7 & 0xfffffffffffffffe;
    if (1 < (long)uVar18) {
      lVar14 = 0;
      puVar8 = auStack_440;
      puVar10 = local_2e0;
      do {
        uVar15 = *puVar10;
        lVar14 = lVar14 + 2;
        puVar8[1] = puVar10[1];
        *puVar8 = uVar15;
        puVar8 = puVar8 + 2;
        puVar10 = puVar10 + 2;
      } while (lVar14 < (long)uVar7);
    }
    if ((long)uVar18 <= (long)uVar7) goto LAB_016a6b44;
    uVar9 = (long)uVar18 % 2;
    uVar12 = uVar7;
    if (3 < uVar9) {
      if ((puVar6 + uVar18 <= auStack_440 + uVar7) || (auStack_440 + uVar18 <= puVar6 + uVar7)) {
        uVar11 = uVar9 & 0xfffffffffffffffc;
        uVar12 = uVar7 + uVar11;
        puVar10 = auStack_440 + uVar7 + 2;
        puVar8 = puVar6 + uVar7 + 2;
        uVar7 = uVar11;
        do {
          puVar5 = puVar8 + -1;
          uVar15 = puVar8[-2];
          uVar19 = puVar8[1];
          uVar16 = *puVar8;
          uVar7 = uVar7 - 4;
          puVar8 = puVar8 + 4;
          puVar10[-1] = *puVar5;
          puVar10[-2] = uVar15;
          puVar10[1] = uVar19;
          *puVar10 = uVar16;
          puVar10 = puVar10 + 4;
        } while (uVar7 != 0);
        if (uVar9 == uVar11) goto LAB_016a6b48;
      }
    }
    lVar14 = uVar18 - uVar12;
    puVar8 = puVar6 + uVar12;
    puVar10 = auStack_440 + uVar12;
    do {
      lVar14 = lVar14 + -1;
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar14 != 0);
  }
  else {
    local_2e0 = (undefined8 *)0x0;
    puStack_2d8 = (undefined1 *)0x0;
    local_2d0 = 0;
                    /* try { // try from 016a6920 to 016a692f has its CatchHandler @ 016a6bf8 */
    FUN_016a76c0(&local_2e0,&local_450,auStack_2e8);
    puVar6 = local_2e0;
    if (((undefined1 *)local_320 != puStack_2d8) || (local_318 != local_2d0)) {
      local_320 = (long)puStack_2d8;
      local_318 = local_2d0;
    }
    uVar18 = local_2d0 * (long)puStack_2d8;
    uVar7 = uVar18;
    if ((long)uVar18 < 0) {
      uVar7 = uVar18 + 1;
    }
    uVar7 = uVar7 & 0xfffffffffffffffe;
    if (1 < (long)uVar18) {
      lVar14 = 0;
      puVar8 = auStack_440;
      puVar10 = local_2e0;
      do {
        uVar15 = *puVar10;
        lVar14 = lVar14 + 2;
        puVar8[1] = puVar10[1];
        *puVar8 = uVar15;
        puVar8 = puVar8 + 2;
        puVar10 = puVar10 + 2;
      } while (lVar14 < (long)uVar7);
    }
    if ((long)uVar7 < (long)uVar18) {
      uVar9 = (long)uVar18 % 2;
      uVar12 = uVar7;
      if (3 < uVar9) {
        if ((puVar6 + uVar18 <= auStack_440 + uVar7) || (auStack_440 + uVar18 <= puVar6 + uVar7)) {
          uVar11 = uVar9 & 0xfffffffffffffffc;
          uVar12 = uVar7 + uVar11;
          puVar10 = auStack_440 + uVar7 + 2;
          puVar8 = puVar6 + uVar7 + 2;
          uVar7 = uVar11;
          do {
            puVar5 = puVar8 + -1;
            uVar15 = puVar8[-2];
            uVar19 = puVar8[1];
            uVar16 = *puVar8;
            uVar7 = uVar7 - 4;
            puVar8 = puVar8 + 4;
            puVar10[-1] = *puVar5;
            puVar10[-2] = uVar15;
            puVar10[1] = uVar19;
            *puVar10 = uVar16;
            puVar10 = puVar10 + 4;
          } while (uVar7 != 0);
          if (uVar9 == uVar11) goto LAB_016a6b48;
        }
      }
      lVar14 = uVar18 - uVar12;
      puVar8 = puVar6 + uVar12;
      puVar10 = auStack_440 + uVar12;
      do {
        lVar14 = lVar14 + -1;
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar14 != 0);
    }
    else {
LAB_016a6b44:
      if (puVar6 == (undefined8 *)0x0) goto LAB_016a6b50;
    }
  }
LAB_016a6b48:
  free((void *)puVar6[-1]);
LAB_016a6b50:
  local_450 = (long *)0xbff0000000000000;
  local_2c0 = 6;
  local_2e0 = auStack_2b0;
  puStack_2d8 = auStack_190;
  uStack_2c8 = 6;
  local_2d0 = 6;
                    /* try { // try from 016a6b88 to 016a6bab has its CatchHandler @ 016a6c28 */
  FUN_00710c18(lVar3,local_318,lVar1,uVar2,uVar13,auStack_440,local_320,*param_1,param_1[6],
               &local_450,&local_2e0);
  if (local_308[0] != 0) {
    free(*(void **)(local_308[0] + -8));
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016a6c4c  FUN_016a6c4c  size=884

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a6c4c(ulong *param_1,long *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  double ***pppdVar11;
  double *pdVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_1a0;
  long lStack_198;
  ulong uStack_190;
  ulong local_188;
  ulong uStack_180;
  ulong local_178;
  ulong uStack_170;
  ulong local_168;
  ulong uStack_160;
  ulong local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  ulong local_140;
  double *local_138 [2];
  ulong local_128;
  undefined1 auStack_118 [8];
  double *local_110;
  double ***pppdStack_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  double adStack_f0 [2];
  double **local_e0 [3];
  ulong *local_c8;
  long lStack_c0;
  long local_b8;
  ulong uStack_b0;
  double local_a8;
  double *pdStack_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  double ***pppdStack_80;
  double *local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulong local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar8 = param_1[1] - 1;
  if (lVar8 == 0) {
    local_1a0 = 1.0 - *param_3;
    local_110 = (double *)*param_1;
    local_e0[0] = &local_110;
    local_e0[2] = local_138;
    local_e0[1] = (double **)&local_1a0;
    local_c8 = param_1;
    FUN_016a5180(local_e0);
    goto LAB_016a6f98;
  }
  if (*param_3 == 0.0) goto LAB_016a6f98;
  uStack_190 = param_1[2];
  local_1a0 = (double)(*param_1 + 8);
  uStack_170 = param_1[3];
  local_178 = param_1[2];
  uStack_160 = param_1[5];
  local_168 = param_1[4];
  local_158 = param_1[6];
  uStack_180 = param_1[1];
  local_188 = *param_1;
  uStack_148 = _UNK_004114e8;
  local_150 = _DAT_004114e0;
  local_e0[1] = (double **)param_2[1];
  local_e0[0] = (double **)*param_2;
  lStack_c0 = param_2[4];
  local_c8 = (ulong *)param_2[3];
  uStack_b0 = param_2[6];
  local_b8 = param_2[5];
  uStack_50 = _UNK_004114e8;
  local_58 = _DAT_004114e0;
  lStack_198 = lVar8;
  local_140 = local_158;
  local_138[0] = param_4;
  local_128 = uStack_190;
  local_a8 = local_1a0;
  pdStack_a0 = (double *)lVar8;
  local_98 = uStack_190;
  uStack_90 = local_188;
  local_88 = uStack_180;
  pppdStack_80 = (double ***)local_178;
  local_78 = (double *)uStack_170;
  uStack_70 = local_168;
  local_68 = uStack_160;
  uStack_60 = local_158;
  local_48 = local_158;
  FUN_0070b218(local_138,local_e0,&local_110);
  pdVar5 = (double *)*param_1;
  if (0 < (long)local_128) {
    if ((local_128 < 5) ||
       ((local_138[0] < pdVar5 + local_128 * 6 + -5 && (pdVar5 < local_138[0] + local_128)))) {
      lVar8 = 0;
    }
    else {
      uVar7 = 4;
      if ((local_128 & 3) != 0) {
        uVar7 = local_128 & 3;
      }
      lVar8 = local_128 - uVar7;
      pdVar4 = local_138[0] + 2;
      lVar6 = lVar8;
      pdVar12 = pdVar5;
      do {
        pdVar1 = pdVar12 + 6;
        dVar14 = *pdVar12;
        dVar15 = pdVar12[0x12];
        dVar16 = pdVar12[0xc];
        pdVar12 = pdVar12 + 0x18;
        lVar6 = lVar6 + -4;
        pdVar4[-1] = *pdVar1 + pdVar4[-1];
        pdVar4[-2] = dVar14 + pdVar4[-2];
        pdVar4[1] = dVar15 + pdVar4[1];
        *pdVar4 = dVar16 + *pdVar4;
        pdVar4 = pdVar4 + 4;
      } while (lVar6 != 0);
    }
    lVar6 = local_128 - lVar8;
    pdVar4 = local_138[0] + lVar8;
    pdVar5 = pdVar5 + lVar8 * 6;
    do {
      lVar6 = lVar6 + -1;
      *pdVar4 = *pdVar5 + *pdVar4;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 6;
    } while (lVar6 != 0);
    pdVar5 = (double *)*param_1;
  }
  uVar7 = param_1[2];
  dVar14 = *param_3;
  pdVar4 = local_138[0];
  if (0 < (long)uVar7) {
    do {
      uVar7 = uVar7 - 1;
      *pdVar5 = *pdVar5 - *pdVar4 * dVar14;
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 6;
    } while (uVar7 != 0);
    dVar14 = *param_3;
  }
  pdVar5 = (double *)*param_2;
  uVar7 = param_2[1];
  uStack_b0 = 0;
  if (uVar7 != 0) {
    uVar9 = uVar7;
    if ((long)uVar7 < 0) {
      uVar9 = uVar7 + 1;
    }
    uVar9 = uVar9 & 0xfffffffffffffffe;
    uStack_b0 = uVar7;
    if (1 < (long)uVar7) {
      lVar8 = 0;
      pppdVar11 = local_e0;
      pdVar4 = pdVar5;
      do {
        dVar15 = *pdVar4;
        lVar8 = lVar8 + 2;
        pppdVar11[1] = (double **)(dVar14 * pdVar4[1]);
        *pppdVar11 = (double **)(dVar14 * dVar15);
        pppdVar11 = pppdVar11 + 2;
        pdVar4 = pdVar4 + 2;
      } while (lVar8 < (long)uVar9);
    }
    uVar2 = (long)uVar7 % 2;
    if (uVar2 != 0 && (long)uVar9 <= (long)uVar7) {
      uVar10 = uVar9;
      if (3 < uVar2) {
        if ((pdVar5 + uVar7 <= local_e0 + uVar9) || (local_e0 + uVar7 <= pdVar5 + uVar9)) {
          uVar13 = uVar2 & 0xfffffffffffffffc;
          uVar10 = uVar9 + uVar13;
          pppdVar11 = local_e0 + uVar9 + 2;
          pdVar4 = pdVar5 + uVar9 + 2;
          uVar9 = uVar13;
          do {
            pdVar12 = pdVar4 + -1;
            dVar15 = pdVar4[-2];
            dVar17 = pdVar4[1];
            dVar16 = *pdVar4;
            uVar9 = uVar9 - 4;
            pdVar4 = pdVar4 + 4;
            pppdVar11[-1] = (double **)(dVar14 * *pdVar12);
            pppdVar11[-2] = (double **)(dVar14 * dVar15);
            pppdVar11[1] = (double **)(dVar14 * dVar17);
            *pppdVar11 = (double **)(dVar14 * dVar16);
            pppdVar11 = pppdVar11 + 4;
          } while (uVar9 != 0);
          if (uVar2 == uVar13) goto LAB_016a6f5c;
        }
      }
      lVar8 = uVar7 - uVar10;
      pdVar5 = pdVar5 + uVar10;
      pppdVar11 = local_e0 + uVar10;
      do {
        lVar8 = lVar8 + -1;
        *pppdVar11 = (double **)(dVar14 * *pdVar5);
        pdVar5 = pdVar5 + 1;
        pppdVar11 = pppdVar11 + 1;
      } while (lVar8 != 0);
    }
  }
LAB_016a6f5c:
  pppdStack_108 = local_e0;
  pdStack_a0 = local_138[0];
  local_78 = local_138[0];
  local_110 = adStack_f0;
  uStack_90 = local_128;
  local_68 = local_128;
  uStack_60 = 1;
  local_100 = auStack_118;
  adStack_f0[0] = local_1a0;
  local_f8 = (undefined1 *)&local_1a0;
  pppdStack_80 = pppdStack_108;
  FUN_016a5314(&local_110);
LAB_016a6f98:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016a6fc0  FUN_016a6fc0  size=1444

void FUN_016a6fc0(long *param_1,long *param_2,long *param_3)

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
        FUN_016a7564(&local_278,auStack_138,local_210,&local_280);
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
                  if (uVar24 == uVar11) goto LAB_016a73bc;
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
LAB_016a73bc:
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
                    if (uVar15 == uVar21) goto LAB_016a72b4;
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
LAB_016a72b4:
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


// ==== 016a7564  FUN_016a7564  size=316

void FUN_016a7564(undefined8 *param_1,long param_2,undefined8 *param_3,double *param_4)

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
  if (uVar1 >> 0x3d != 0) goto LAB_016a7674;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x4000 < uVar1) {
      pvVar5 = malloc(uVar1 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_016a7608;
      }
LAB_016a7674:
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
LAB_016a7608:
  uVar8 = *param_3;
                    /* try { // try from 016a760c to 016a7633 has its CatchHandler @ 016a76a0 */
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


// ==== 016a76c0  FUN_016a76c0  size=292

void FUN_016a76c0(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *__s;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_48;
  
  lVar6 = param_2[1];
  lVar4 = *(long *)(*param_2 + 8);
  lVar5 = *(long *)(lVar6 + 0x128);
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    if ((lVar4 != 0) && (lVar5 != 0)) {
      lVar6 = 0;
      if (lVar5 != 0) {
        lVar6 = 0x7fffffffffffffff / lVar5;
      }
      if (lVar6 < lVar4) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
    }
    FUN_00c7f028(param_1,lVar5 * lVar4);
    lVar6 = param_2[1];
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  __s = (void *)*param_1;
  uVar7 = lVar5 * lVar4;
  uVar1 = uVar7;
  if ((long)uVar7 < 0) {
    uVar1 = uVar7 + 1;
  }
  uVar8 = uVar1 & 0xfffffffffffffffe;
  if (1 < (long)uVar7) {
    uVar2 = uVar8;
    if ((long)uVar8 < 3) {
      uVar2 = 2;
    }
    memset(__s,0,uVar2 << 3);
  }
  if ((long)uVar8 < (long)uVar7) {
    memset((void *)((long)__s + uVar8 * 8),0,uVar7 * 8 + ((long)uVar1 >> 1) * -0x10);
  }
  local_48 = 0x3ff0000000000000;
  FUN_016a77e4(param_1,*param_2,lVar6,&local_48);
  return;
}


// ==== 016a77e4  FUN_016a77e4  size=220

void FUN_016a77e4(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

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
  lVar3 = *(long *)(param_3 + 0x128);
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
                    /* try { // try from 016a7868 to 016a7887 has its CatchHandler @ 016a78c0 */
  FUN_0070f5c4(lVar1,lVar3,lVar2,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x120),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 016a78fc  FUN_016a78fc  size=292

void FUN_016a78fc(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *__s;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_48;
  
  lVar6 = param_2[1];
  lVar4 = *(long *)(*param_2 + 0x10);
  lVar5 = *(long *)(lVar6 + 0x128);
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    if ((lVar4 != 0) && (lVar5 != 0)) {
      lVar6 = 0;
      if (lVar5 != 0) {
        lVar6 = 0x7fffffffffffffff / lVar5;
      }
      if (lVar6 < lVar4) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
    }
    FUN_00c7f028(param_1,lVar5 * lVar4);
    lVar6 = param_2[1];
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  __s = (void *)*param_1;
  uVar7 = lVar5 * lVar4;
  uVar1 = uVar7;
  if ((long)uVar7 < 0) {
    uVar1 = uVar7 + 1;
  }
  uVar8 = uVar1 & 0xfffffffffffffffe;
  if (1 < (long)uVar7) {
    uVar2 = uVar8;
    if ((long)uVar8 < 3) {
      uVar2 = 2;
    }
    memset(__s,0,uVar2 << 3);
  }
  if ((long)uVar8 < (long)uVar7) {
    memset((void *)((long)__s + uVar8 * 8),0,uVar7 * 8 + ((long)uVar1 >> 1) * -0x10);
  }
  local_48 = 0x3ff0000000000000;
  FUN_016a7a20(param_1,param_2,lVar6,&local_48);
  return;
}


// ==== 016a7a20  FUN_016a7a20  size=220

void FUN_016a7a20(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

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
  lVar3 = *(long *)(param_3 + 0x128);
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
                    /* try { // try from 016a7aa4 to 016a7ac3 has its CatchHandler @ 016a7afc */
  FUN_00710278(lVar2,lVar3,lVar1,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x120),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 016a7b38  FUN_016a7b38  size=1860

void FUN_016a7b38(ulong *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar2 = (undefined8 *)*param_1;
  uVar3 = param_1[1];
  puVar5 = (undefined8 *)*param_2;
  if (((ulong)puVar2 & 7) != 0) {
    if ((long)uVar3 < 1) {
      return;
    }
    lVar6 = 0;
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6] = puVar5[lVar6];
      lVar6 = lVar1;
    } while (lVar1 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar6 = 0;
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 6] = puVar5[lVar6 + 6];
      lVar6 = lVar1;
    } while (lVar1 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar6 = 0;
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 0xc] = puVar5[lVar6 + 0xc];
      lVar6 = lVar1;
    } while (lVar1 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar6 = 0;
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 0x12] = puVar5[lVar6 + 0x12];
      lVar6 = lVar1;
    } while (lVar1 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar6 = 0;
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 0x18] = puVar5[lVar6 + 0x18];
      lVar6 = lVar1;
    } while (lVar1 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar6 = 0;
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 0x1e] = puVar5[lVar6 + 0x1e];
      lVar6 = lVar1;
    } while (lVar1 < (long)param_1[1]);
    return;
  }
  uVar8 = (ulong)puVar2 >> 3 & 1;
  uVar7 = param_1[6];
  if ((long)uVar3 <= (long)uVar8) {
    uVar8 = uVar3;
  }
  uVar11 = uVar3 - uVar8 & 0xfffffffffffffffe;
  if (0 < (long)uVar8) {
    *puVar2 = *puVar5;
  }
  lVar6 = uVar11 + uVar8;
  if (0 < (long)uVar11) {
    uVar9 = uVar8;
    puVar10 = puVar2 + uVar8;
    puVar13 = puVar5 + uVar8;
    do {
      uVar14 = *puVar13;
      uVar9 = uVar9 + 2;
      puVar10[1] = puVar13[1];
      *puVar10 = uVar14;
      puVar10 = puVar10 + 2;
      puVar13 = puVar13 + 2;
    } while ((long)uVar9 < lVar6);
  }
  uVar7 = uVar7 & 1;
  if (lVar6 < (long)uVar3) {
    uVar9 = (uVar3 - uVar8) - uVar11;
    if ((3 < uVar9) &&
       ((lVar1 = uVar8 + uVar11, puVar5 + uVar3 <= puVar2 + lVar1 ||
        (puVar2 + uVar3 <= puVar5 + lVar1)))) {
      uVar12 = uVar9 & 0xfffffffffffffffc;
      puVar13 = puVar2 + lVar1 + 2;
      puVar10 = puVar5 + lVar1 + 2;
      uVar11 = uVar12;
      do {
        puVar4 = puVar10 + -1;
        uVar14 = puVar10[-2];
        uVar16 = puVar10[1];
        uVar15 = *puVar10;
        uVar11 = uVar11 - 4;
        puVar10 = puVar10 + 4;
        puVar13[-1] = *puVar4;
        puVar13[-2] = uVar14;
        puVar13[1] = uVar16;
        *puVar13 = uVar15;
        puVar13 = puVar13 + 4;
      } while (uVar11 != 0);
      lVar6 = lVar6 + uVar12;
      if (uVar9 == uVar12) goto LAB_016a7d50;
    }
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6] = puVar5[lVar6];
      lVar6 = lVar1;
    } while (lVar1 < (long)uVar3);
  }
LAB_016a7d50:
  uVar11 = (long)(uVar8 + uVar7) % 2;
  uVar8 = uVar3;
  if ((long)uVar11 <= (long)uVar3) {
    uVar8 = uVar11;
  }
  uVar11 = uVar3 - uVar8 & 0xfffffffffffffffe;
  if (0 < (long)uVar8) {
    puVar2[6] = puVar5[6];
  }
  lVar6 = uVar11 + uVar8;
  if (0 < (long)uVar11) {
    uVar9 = uVar8;
    puVar10 = puVar5 + uVar8 + 6;
    puVar13 = puVar2 + uVar8 + 6;
    do {
      uVar14 = *puVar10;
      uVar9 = uVar9 + 2;
      puVar13[1] = puVar10[1];
      *puVar13 = uVar14;
      puVar10 = puVar10 + 2;
      puVar13 = puVar13 + 2;
    } while ((long)uVar9 < lVar6);
  }
  if (lVar6 < (long)uVar3) {
    uVar9 = (uVar3 - uVar8) - uVar11;
    if ((3 < uVar9) &&
       ((lVar1 = uVar8 + uVar11, puVar5 + uVar3 + 6 <= puVar2 + lVar1 + 6 ||
        (puVar2 + uVar3 + 6 <= puVar5 + lVar1 + 6)))) {
      uVar12 = uVar9 & 0xfffffffffffffffc;
      lVar6 = lVar6 + uVar12;
      puVar10 = puVar5 + lVar1 + 8;
      puVar13 = puVar2 + lVar1 + 8;
      uVar11 = uVar12;
      do {
        puVar4 = puVar10 + -1;
        uVar14 = puVar10[-2];
        uVar16 = puVar10[1];
        uVar15 = *puVar10;
        uVar11 = uVar11 - 4;
        puVar10 = puVar10 + 4;
        puVar13[-1] = *puVar4;
        puVar13[-2] = uVar14;
        puVar13[1] = uVar16;
        *puVar13 = uVar15;
        puVar13 = puVar13 + 4;
      } while (uVar11 != 0);
      if (uVar9 == uVar12) goto LAB_016a7e58;
    }
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 6] = puVar5[lVar6 + 6];
      lVar6 = lVar1;
    } while (lVar1 < (long)uVar3);
  }
LAB_016a7e58:
  uVar11 = (long)(uVar8 + uVar7) % 2;
  uVar8 = uVar3;
  if ((long)uVar11 <= (long)uVar3) {
    uVar8 = uVar11;
  }
  uVar11 = uVar3 - uVar8 & 0xfffffffffffffffe;
  if (0 < (long)uVar8) {
    puVar2[0xc] = puVar5[0xc];
  }
  lVar6 = uVar11 + uVar8;
  if (0 < (long)uVar11) {
    uVar9 = uVar8;
    puVar10 = puVar5 + uVar8 + 0xc;
    puVar13 = puVar2 + uVar8 + 0xc;
    do {
      uVar14 = *puVar10;
      uVar9 = uVar9 + 2;
      puVar13[1] = puVar10[1];
      *puVar13 = uVar14;
      puVar10 = puVar10 + 2;
      puVar13 = puVar13 + 2;
    } while ((long)uVar9 < lVar6);
  }
  if (lVar6 < (long)uVar3) {
    uVar9 = (uVar3 - uVar8) - uVar11;
    if ((3 < uVar9) &&
       ((lVar1 = uVar8 + uVar11, puVar5 + uVar3 + 0xc <= puVar2 + lVar1 + 0xc ||
        (puVar2 + uVar3 + 0xc <= puVar5 + lVar1 + 0xc)))) {
      uVar12 = uVar9 & 0xfffffffffffffffc;
      lVar6 = lVar6 + uVar12;
      puVar10 = puVar5 + lVar1 + 0xe;
      puVar13 = puVar2 + lVar1 + 0xe;
      uVar11 = uVar12;
      do {
        puVar4 = puVar10 + -1;
        uVar14 = puVar10[-2];
        uVar16 = puVar10[1];
        uVar15 = *puVar10;
        uVar11 = uVar11 - 4;
        puVar10 = puVar10 + 4;
        puVar13[-1] = *puVar4;
        puVar13[-2] = uVar14;
        puVar13[1] = uVar16;
        *puVar13 = uVar15;
        puVar13 = puVar13 + 4;
      } while (uVar11 != 0);
      if (uVar9 == uVar12) goto LAB_016a7f60;
    }
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 0xc] = puVar5[lVar6 + 0xc];
      lVar6 = lVar1;
    } while (lVar1 < (long)uVar3);
  }
LAB_016a7f60:
  uVar11 = (long)(uVar8 + uVar7) % 2;
  uVar8 = uVar3;
  if ((long)uVar11 <= (long)uVar3) {
    uVar8 = uVar11;
  }
  uVar11 = uVar3 - uVar8 & 0xfffffffffffffffe;
  if (0 < (long)uVar8) {
    puVar2[0x12] = puVar5[0x12];
  }
  lVar6 = uVar11 + uVar8;
  if (0 < (long)uVar11) {
    uVar9 = uVar8;
    puVar10 = puVar5 + uVar8 + 0x12;
    puVar13 = puVar2 + uVar8 + 0x12;
    do {
      uVar14 = *puVar10;
      uVar9 = uVar9 + 2;
      puVar13[1] = puVar10[1];
      *puVar13 = uVar14;
      puVar10 = puVar10 + 2;
      puVar13 = puVar13 + 2;
    } while ((long)uVar9 < lVar6);
  }
  if (lVar6 < (long)uVar3) {
    uVar9 = (uVar3 - uVar8) - uVar11;
    if ((3 < uVar9) &&
       ((lVar1 = uVar8 + uVar11, puVar5 + uVar3 + 0x12 <= puVar2 + lVar1 + 0x12 ||
        (puVar2 + uVar3 + 0x12 <= puVar5 + lVar1 + 0x12)))) {
      uVar12 = uVar9 & 0xfffffffffffffffc;
      lVar6 = lVar6 + uVar12;
      puVar10 = puVar5 + lVar1 + 0x14;
      puVar13 = puVar2 + lVar1 + 0x14;
      uVar11 = uVar12;
      do {
        puVar4 = puVar10 + -1;
        uVar14 = puVar10[-2];
        uVar16 = puVar10[1];
        uVar15 = *puVar10;
        uVar11 = uVar11 - 4;
        puVar10 = puVar10 + 4;
        puVar13[-1] = *puVar4;
        puVar13[-2] = uVar14;
        puVar13[1] = uVar16;
        *puVar13 = uVar15;
        puVar13 = puVar13 + 4;
      } while (uVar11 != 0);
      if (uVar9 == uVar12) goto LAB_016a8068;
    }
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 0x12] = puVar5[lVar6 + 0x12];
      lVar6 = lVar1;
    } while (lVar1 < (long)uVar3);
  }
LAB_016a8068:
  uVar11 = (long)(uVar8 + uVar7) % 2;
  uVar8 = uVar3;
  if ((long)uVar11 <= (long)uVar3) {
    uVar8 = uVar11;
  }
  uVar11 = uVar3 - uVar8 & 0xfffffffffffffffe;
  if (0 < (long)uVar8) {
    puVar2[0x18] = puVar5[0x18];
  }
  lVar6 = uVar11 + uVar8;
  if (0 < (long)uVar11) {
    uVar9 = uVar8;
    puVar10 = puVar5 + uVar8 + 0x18;
    puVar13 = puVar2 + uVar8 + 0x18;
    do {
      uVar14 = *puVar10;
      uVar9 = uVar9 + 2;
      puVar13[1] = puVar10[1];
      *puVar13 = uVar14;
      puVar10 = puVar10 + 2;
      puVar13 = puVar13 + 2;
    } while ((long)uVar9 < lVar6);
  }
  if (lVar6 < (long)uVar3) {
    uVar9 = (uVar3 - uVar8) - uVar11;
    if ((3 < uVar9) &&
       ((lVar1 = uVar8 + uVar11, puVar5 + uVar3 + 0x18 <= puVar2 + lVar1 + 0x18 ||
        (puVar2 + uVar3 + 0x18 <= puVar5 + lVar1 + 0x18)))) {
      uVar12 = uVar9 & 0xfffffffffffffffc;
      lVar6 = lVar6 + uVar12;
      puVar10 = puVar5 + lVar1 + 0x1a;
      puVar13 = puVar2 + lVar1 + 0x1a;
      uVar11 = uVar12;
      do {
        puVar4 = puVar10 + -1;
        uVar14 = puVar10[-2];
        uVar16 = puVar10[1];
        uVar15 = *puVar10;
        uVar11 = uVar11 - 4;
        puVar10 = puVar10 + 4;
        puVar13[-1] = *puVar4;
        puVar13[-2] = uVar14;
        puVar13[1] = uVar16;
        *puVar13 = uVar15;
        puVar13 = puVar13 + 4;
      } while (uVar11 != 0);
      if (uVar9 == uVar12) goto LAB_016a8170;
    }
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 0x18] = puVar5[lVar6 + 0x18];
      lVar6 = lVar1;
    } while (lVar1 < (long)uVar3);
  }
LAB_016a8170:
  uVar7 = (long)(uVar8 + uVar7) % 2;
  uVar8 = uVar3;
  if ((long)uVar7 <= (long)uVar3) {
    uVar8 = uVar7;
  }
  uVar7 = uVar3 - uVar8 & 0xfffffffffffffffe;
  if (0 < (long)uVar8) {
    puVar2[0x1e] = puVar5[0x1e];
  }
  lVar6 = uVar7 + uVar8;
  if (0 < (long)uVar7) {
    puVar10 = puVar5 + uVar8 + 0x1e;
    puVar13 = puVar2 + uVar8 + 0x1e;
    uVar11 = uVar8;
    do {
      uVar14 = *puVar10;
      uVar11 = uVar11 + 2;
      puVar13[1] = puVar10[1];
      *puVar13 = uVar14;
      puVar10 = puVar10 + 2;
      puVar13 = puVar13 + 2;
    } while ((long)uVar11 < lVar6);
  }
  if (lVar6 < (long)uVar3) {
    uVar11 = (uVar3 - uVar8) - uVar7;
    if ((3 < uVar11) &&
       ((lVar1 = uVar8 + uVar7, puVar5 + uVar3 + 0x1e <= puVar2 + lVar1 + 0x1e ||
        (puVar2 + uVar3 + 0x1e <= puVar5 + lVar1 + 0x1e)))) {
      uVar7 = uVar11 & 0xfffffffffffffffc;
      lVar6 = lVar6 + uVar7;
      puVar10 = puVar5 + lVar1 + 0x20;
      puVar13 = puVar2 + lVar1 + 0x20;
      uVar8 = uVar7;
      do {
        puVar4 = puVar10 + -1;
        uVar14 = puVar10[-2];
        uVar16 = puVar10[1];
        uVar15 = *puVar10;
        uVar8 = uVar8 - 4;
        puVar10 = puVar10 + 4;
        puVar13[-1] = *puVar4;
        puVar13[-2] = uVar14;
        puVar13[1] = uVar16;
        *puVar13 = uVar15;
        puVar13 = puVar13 + 4;
      } while (uVar8 != 0);
      if (uVar11 == uVar7) {
        return;
      }
    }
    do {
      lVar1 = lVar6 + 1;
      puVar2[lVar6 + 0x1e] = puVar5[lVar6 + 0x1e];
      lVar6 = lVar1;
    } while (lVar1 < (long)uVar3);
  }
  return;
}


// ==== 016a827c  FUN_016a827c  size=1304

void FUN_016a827c(ulong *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  puVar1 = (undefined8 *)*param_1;
  uVar2 = param_1[1];
  uVar10 = *(undefined8 *)(param_2 + 0x10);
  if (((ulong)puVar1 & 7) != 0) {
    if ((long)uVar2 < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 6] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 0xc] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 0x12] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 0x18] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 0x1e] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    return;
  }
  uVar5 = (ulong)puVar1 >> 3 & 1;
  uVar4 = param_1[6];
  if ((long)uVar2 <= (long)uVar5) {
    uVar5 = uVar2;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    *puVar1 = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5;
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 + 2;
      puVar6[1] = uVar10;
      *puVar6 = uVar10;
      puVar6 = puVar6 + 2;
    } while ((long)uVar8 < lVar3);
  }
  uVar4 = uVar4 & 1;
  if (lVar3 < (long)uVar2) {
    uVar8 = (uVar2 - uVar5) - uVar7;
    if (3 < uVar8) {
      uVar9 = uVar8 & 0xfffffffffffffffc;
      lVar3 = lVar3 + uVar9;
      puVar6 = puVar1 + uVar5 + uVar7 + 2;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_016a840c;
    }
    do {
      puVar1[lVar3] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_016a840c:
  uVar7 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar7 <= (long)uVar2) {
    uVar5 = uVar7;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[6] = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5 + 6;
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 + 2;
      puVar6[1] = uVar10;
      *puVar6 = uVar10;
      puVar6 = puVar6 + 2;
    } while ((long)uVar8 < lVar3);
  }
  if (lVar3 < (long)uVar2) {
    uVar8 = (uVar2 - uVar5) - uVar7;
    if (3 < uVar8) {
      uVar9 = uVar8 & 0xfffffffffffffffc;
      lVar3 = lVar3 + uVar9;
      puVar6 = puVar1 + uVar5 + uVar7 + 8;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_016a84c0;
    }
    do {
      puVar1[lVar3 + 6] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_016a84c0:
  uVar7 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar7 <= (long)uVar2) {
    uVar5 = uVar7;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0xc] = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5 + 0xc;
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 + 2;
      puVar6[1] = uVar10;
      *puVar6 = uVar10;
      puVar6 = puVar6 + 2;
    } while ((long)uVar8 < lVar3);
  }
  if (lVar3 < (long)uVar2) {
    uVar8 = (uVar2 - uVar5) - uVar7;
    if (3 < uVar8) {
      uVar9 = uVar8 & 0xfffffffffffffffc;
      lVar3 = lVar3 + uVar9;
      puVar6 = puVar1 + uVar5 + uVar7 + 0xe;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_016a8574;
    }
    do {
      puVar1[lVar3 + 0xc] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_016a8574:
  uVar7 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar7 <= (long)uVar2) {
    uVar5 = uVar7;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0x12] = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5 + 0x12;
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 + 2;
      puVar6[1] = uVar10;
      *puVar6 = uVar10;
      puVar6 = puVar6 + 2;
    } while ((long)uVar8 < lVar3);
  }
  if (lVar3 < (long)uVar2) {
    uVar8 = (uVar2 - uVar5) - uVar7;
    if (3 < uVar8) {
      uVar9 = uVar8 & 0xfffffffffffffffc;
      lVar3 = lVar3 + uVar9;
      puVar6 = puVar1 + uVar5 + uVar7 + 0x14;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_016a8628;
    }
    do {
      puVar1[lVar3 + 0x12] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_016a8628:
  uVar7 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar7 <= (long)uVar2) {
    uVar5 = uVar7;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0x18] = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5 + 0x18;
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 + 2;
      puVar6[1] = uVar10;
      *puVar6 = uVar10;
      puVar6 = puVar6 + 2;
    } while ((long)uVar8 < lVar3);
  }
  if (lVar3 < (long)uVar2) {
    uVar8 = (uVar2 - uVar5) - uVar7;
    if (3 < uVar8) {
      uVar9 = uVar8 & 0xfffffffffffffffc;
      lVar3 = lVar3 + uVar9;
      puVar6 = puVar1 + uVar5 + uVar7 + 0x1a;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_016a86dc;
    }
    do {
      puVar1[lVar3 + 0x18] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_016a86dc:
  uVar4 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar4 <= (long)uVar2) {
    uVar5 = uVar4;
  }
  uVar4 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0x1e] = uVar10;
  }
  lVar3 = uVar4 + uVar5;
  if (0 < (long)uVar4) {
    puVar6 = puVar1 + uVar5 + 0x1e;
    uVar7 = uVar5;
    do {
      uVar7 = uVar7 + 2;
      puVar6[1] = uVar10;
      *puVar6 = uVar10;
      puVar6 = puVar6 + 2;
    } while ((long)uVar7 < lVar3);
  }
  if (lVar3 < (long)uVar2) {
    uVar7 = (uVar2 - uVar5) - uVar4;
    if (3 < uVar7) {
      uVar8 = uVar7 & 0xfffffffffffffffc;
      lVar3 = lVar3 + uVar8;
      puVar6 = puVar1 + uVar5 + uVar4 + 0x20;
      uVar5 = uVar8;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar5 = uVar5 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar5 != 0);
      if (uVar7 == uVar8) {
        return;
      }
    }
    do {
      puVar1[lVar3 + 0x1e] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
  return;
}


// ==== 016a8794  FUN_016a8794  size=808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a8794(long *param_1,double *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double *local_200;
  long lStack_1f8;
  long local_1e8;
  long lStack_1e0;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  double *local_198 [2];
  undefined1 auStack_188 [8];
  double **local_180;
  double *pdStack_178;
  undefined1 *local_170;
  double **local_168;
  double *local_160 [2];
  double local_150 [8];
  double *pdStack_110;
  double *local_100;
  double *pdStack_f8;
  double *local_f0;
  long local_e8;
  long local_d8;
  long lStack_d0;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  double dStack_88;
  double *local_78;
  double local_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar6 = param_1[1] + -1;
  if (lVar6 == 0) {
    local_150[2] = 1.0 - *param_3;
    local_150[0] = 4.94065645841247e-324;
    FUN_016a8abc(param_1,local_150,&local_200);
  }
  else if (*param_3 != 0.0) {
    local_200 = (double *)(*param_1 + 8);
    lStack_1e0 = param_1[1];
    local_1e8 = *param_1;
    lStack_1b8 = param_1[6];
    local_1c0 = param_1[5];
    lStack_1c8 = param_1[4];
    local_1d0 = param_1[3];
    uStack_1a8 = _UNK_004114e8;
    uStack_1b0 = _DAT_004114e0;
    local_150[0] = *param_2;
    local_150[2] = param_2[2];
    local_150[3] = param_2[3];
    pdStack_110 = (double *)param_2[8];
    local_150[7] = param_2[7];
    local_150[6] = param_2[6];
    local_150[5] = param_2[5];
    pdStack_f8 = (double *)param_2[0xb];
    local_100 = (double *)param_2[10];
    local_168 = local_198;
    uStack_98 = _UNK_004114e8;
    local_a0 = _DAT_004114e0;
    lStack_1f8 = lVar6;
    local_1a0 = lStack_1b8;
    local_198[0] = param_4;
    local_180 = local_160;
    pdStack_178 = local_150;
    local_170 = auStack_188;
    local_160[0] = param_4;
    local_f0 = local_200;
    local_e8 = lVar6;
    local_d8 = local_1e8;
    lStack_d0 = lStack_1e0;
    local_c0 = local_1d0;
    lStack_b8 = lStack_1c8;
    lStack_b0 = local_1c0;
    lStack_a8 = lStack_1b8;
    local_90 = lStack_1b8;
    dStack_88 = local_150[0];
    local_78 = local_200;
    local_68 = local_150[2];
    FUN_016a8d74(&local_180);
    pdVar4 = (double *)*param_1;
    *local_198[0] = *pdVar4 + *local_198[0];
    local_198[0][1] = pdVar4[6] + local_198[0][1];
    local_198[0][2] = pdVar4[0xc] + local_198[0][2];
    local_198[0][3] = pdVar4[0x12] + local_198[0][3];
    local_198[0][4] = pdVar4[0x18] + local_198[0][4];
    local_198[0][5] = pdVar4[0x1e] + local_198[0][5];
    pdVar4 = (double *)*param_1;
    dVar8 = *param_3;
    *pdVar4 = *pdVar4 - *local_198[0] * dVar8;
    pdVar4[6] = pdVar4[6] - local_198[0][1] * dVar8;
    pdVar4[0xc] = pdVar4[0xc] - local_198[0][2] * dVar8;
    pdVar4[0x12] = pdVar4[0x12] - local_198[0][3] * dVar8;
    pdVar4[0x18] = pdVar4[0x18] - local_198[0][4] * dVar8;
    pdVar4[0x1e] = pdVar4[0x1e] - local_198[0][5] * dVar8;
    dVar8 = param_2[2];
    dVar9 = *param_3;
    param_2 = (double *)*param_2;
    local_150[6] = 0.0;
    if ((dVar8 != 0.0) && (local_150[6] = dVar8, 0 < (long)dVar8)) {
      if (((ulong)dVar8 < 5) ||
         ((local_150 < param_2 + (long)dVar8 * 6 + -5 && (param_2 < local_150 + (long)dVar8)))) {
        lVar6 = 0;
      }
      else {
        uVar2 = 4;
        if (((ulong)dVar8 & 3) != 0) {
          uVar2 = (ulong)dVar8 & 3;
        }
        lVar6 = (long)dVar8 - uVar2;
        pdVar4 = local_150 + 2;
        lVar5 = lVar6;
        pdVar7 = param_2;
        do {
          pdVar1 = pdVar7 + 6;
          dVar10 = *pdVar7;
          dVar11 = pdVar7[0x12];
          dVar12 = pdVar7[0xc];
          pdVar7 = pdVar7 + 0x18;
          lVar5 = lVar5 + -4;
          pdVar4[-1] = dVar9 * *pdVar1;
          pdVar4[-2] = dVar9 * dVar10;
          pdVar4[1] = dVar9 * dVar11;
          *pdVar4 = dVar9 * dVar12;
          pdVar4 = pdVar4 + 4;
        } while (lVar5 != 0);
      }
      lVar5 = (long)dVar8 - lVar6;
      pdVar4 = param_2 + lVar6 * 6;
      pdVar7 = local_150 + lVar6;
      do {
        lVar5 = lVar5 + -1;
        *pdVar7 = dVar9 * *pdVar4;
        pdVar4 = pdVar4 + 6;
        pdVar7 = pdVar7 + 1;
      } while (lVar5 != 0);
    }
    pdStack_110 = local_198[0];
    pdStack_f8 = local_198[0];
    local_e8 = 1;
    local_160[0] = local_200;
    local_180 = local_160;
    pdStack_178 = local_150;
    local_170 = auStack_188;
    local_168 = &local_200;
    local_100 = local_150;
    FUN_016a8fb0(&local_180);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016a8abc  FUN_016a8abc  size=324

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016a8abc(ulong *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  double dVar10;
  ulong *local_50;
  double *pdStack_48;
  undefined8 local_40;
  ulong *local_38;
  ulong local_30 [2];
  double local_20 [2];
  
  local_20[0] = *(double *)(param_2 + 0x10);
  local_50 = local_30;
  pdStack_48 = local_20;
  local_30[0] = *param_1;
  if ((local_30[0] & 7) == 0) {
    uVar5 = param_1[1];
    uVar6 = param_1[6];
    uVar7 = local_30[0] >> 3 & 1;
    lVar2 = 0;
    lVar3 = 0;
    lVar4 = 0;
    if ((long)uVar5 <= (long)uVar7) {
      uVar7 = uVar5;
    }
    do {
      if (0 < (long)uVar7) {
        *(double *)(local_30[0] + lVar4 * 0x30) =
             local_20[0] * *(double *)(local_30[0] + lVar4 * 0x30);
      }
      uVar8 = uVar5 - uVar7 & 0xfffffffffffffffe;
      lVar1 = uVar8 + uVar7;
      if (0 < (long)uVar8) {
        lVar9 = (uVar7 + lVar3) * 8;
        uVar8 = uVar7;
        do {
          uVar8 = uVar8 + 2;
          dVar10 = *(double *)(local_30[0] + lVar9);
          ((double *)(local_30[0] + lVar9))[1] = ((double *)(local_30[0] + lVar9))[1] * local_20[0];
          *(double *)(local_30[0] + lVar9) = dVar10 * local_20[0];
          lVar9 = lVar9 + 0x10;
        } while ((long)uVar8 < lVar1);
      }
      for (; lVar1 < (long)uVar5; lVar1 = lVar1 + 1) {
        *(double *)(local_30[0] + lVar2 + lVar1 * 8) =
             local_20[0] * *(double *)(local_30[0] + lVar2 + lVar1 * 8);
      }
      uVar8 = (long)(uVar7 + (uVar6 & 1)) % 2;
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 6;
      uVar7 = uVar5;
      if ((long)uVar8 <= (long)uVar5) {
        uVar7 = uVar8;
      }
      lVar2 = lVar2 + 0x30;
    } while (lVar4 != 6);
  }
  else {
    local_40 = param_3;
    local_38 = param_1;
    FUN_016a8c00(&local_50);
  }
  return;
}


// ==== 016a8c00  FUN_016a8c00  size=372

void FUN_016a8c00(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(long *)(param_1[3] + 8)) {
    lVar1 = 0;
    do {
      lVar2 = lVar1 * 8;
      lVar1 = lVar1 + 1;
      *(double *)(*(long *)*param_1 + lVar2) =
           *(double *)param_1[1] * *(double *)(*(long *)*param_1 + lVar2);
    } while (lVar1 < *(long *)(param_1[3] + 8));
    if (0 < *(long *)(param_1[3] + 8)) {
      lVar1 = 0;
      do {
        lVar2 = *(long *)*param_1 + lVar1 * 8;
        lVar1 = lVar1 + 1;
        *(double *)(lVar2 + 0x30) = *(double *)param_1[1] * *(double *)(lVar2 + 0x30);
      } while (lVar1 < *(long *)(param_1[3] + 8));
      if (0 < *(long *)(param_1[3] + 8)) {
        lVar1 = 0;
        do {
          lVar2 = *(long *)*param_1 + lVar1 * 8;
          lVar1 = lVar1 + 1;
          *(double *)(lVar2 + 0x60) = *(double *)param_1[1] * *(double *)(lVar2 + 0x60);
        } while (lVar1 < *(long *)(param_1[3] + 8));
        if (0 < *(long *)(param_1[3] + 8)) {
          lVar1 = 0;
          do {
            lVar2 = *(long *)*param_1 + lVar1 * 8;
            lVar1 = lVar1 + 1;
            *(double *)(lVar2 + 0x90) = *(double *)param_1[1] * *(double *)(lVar2 + 0x90);
          } while (lVar1 < *(long *)(param_1[3] + 8));
          if (0 < *(long *)(param_1[3] + 8)) {
            lVar1 = 0;
            do {
              lVar2 = *(long *)*param_1 + lVar1 * 8;
              lVar1 = lVar1 + 1;
              *(double *)(lVar2 + 0xc0) = *(double *)param_1[1] * *(double *)(lVar2 + 0xc0);
            } while (lVar1 < *(long *)(param_1[3] + 8));
            if (0 < *(long *)(param_1[3] + 8)) {
              lVar1 = 0;
              do {
                lVar2 = *(long *)*param_1 + lVar1 * 8;
                lVar1 = lVar1 + 1;
                *(double *)(lVar2 + 0xf0) = *(double *)param_1[1] * *(double *)(lVar2 + 0xf0);
              } while (lVar1 < *(long *)(param_1[3] + 8));
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 016a8d74  FUN_016a8d74  size=572

void FUN_016a8d74(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  
  plVar1 = (long *)param_1[1];
  dVar5 = 0.0;
  dVar6 = 0.0;
  lVar2 = plVar1[0xd];
  if (lVar2 != 0) {
    pdVar4 = (double *)*plVar1;
    pdVar3 = (double *)plVar1[0xc];
    dVar6 = *pdVar4 * *pdVar3;
    if (1 < lVar2) {
      lVar2 = lVar2 + -1;
      do {
        pdVar4 = pdVar4 + 6;
        pdVar3 = pdVar3 + 1;
        lVar2 = lVar2 + -1;
        dVar6 = dVar6 + *pdVar3 * *pdVar4;
      } while (lVar2 != 0);
    }
  }
  **(double **)*param_1 = dVar6;
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[0xd];
  if (lVar2 != 0) {
    pdVar3 = (double *)*plVar1;
    dVar5 = *pdVar3 * *(double *)(plVar1[0xc] + plVar1[0x18] * 8);
    if (1 < lVar2) {
      pdVar4 = (double *)(plVar1[0xc] + plVar1[0x18] * 8);
      lVar2 = lVar2 + -1;
      do {
        pdVar3 = pdVar3 + 6;
        pdVar4 = pdVar4 + 1;
        lVar2 = lVar2 + -1;
        dVar5 = dVar5 + *pdVar4 * *pdVar3;
      } while (lVar2 != 0);
    }
  }
  *(double *)(*(long *)*param_1 + 8) = dVar5;
  plVar1 = (long *)param_1[1];
  dVar5 = 0.0;
  dVar6 = 0.0;
  lVar2 = plVar1[0xd];
  if (lVar2 != 0) {
    pdVar3 = (double *)*plVar1;
    dVar6 = *pdVar3 * *(double *)(plVar1[0xc] + plVar1[0x18] * 0x10);
    if (1 < lVar2) {
      pdVar4 = (double *)(plVar1[0xc] + plVar1[0x18] * 0x10);
      lVar2 = lVar2 + -1;
      do {
        pdVar3 = pdVar3 + 6;
        pdVar4 = pdVar4 + 1;
        lVar2 = lVar2 + -1;
        dVar6 = dVar6 + *pdVar4 * *pdVar3;
      } while (lVar2 != 0);
    }
  }
  *(double *)(*(long *)*param_1 + 0x10) = dVar6;
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[0xd];
  if (lVar2 != 0) {
    pdVar3 = (double *)*plVar1;
    dVar5 = *pdVar3 * *(double *)(plVar1[0xc] + plVar1[0x18] * 0x18);
    if (1 < lVar2) {
      pdVar4 = (double *)(plVar1[0xc] + plVar1[0x18] * 0x18);
      lVar2 = lVar2 + -1;
      do {
        pdVar3 = pdVar3 + 6;
        pdVar4 = pdVar4 + 1;
        lVar2 = lVar2 + -1;
        dVar5 = dVar5 + *pdVar4 * *pdVar3;
      } while (lVar2 != 0);
    }
  }
  *(double *)(*(long *)*param_1 + 0x18) = dVar5;
  plVar1 = (long *)param_1[1];
  dVar5 = 0.0;
  dVar6 = 0.0;
  lVar2 = plVar1[0xd];
  if (lVar2 != 0) {
    pdVar3 = (double *)*plVar1;
    dVar6 = *pdVar3 * *(double *)(plVar1[0xc] + plVar1[0x18] * 0x20);
    if (1 < lVar2) {
      pdVar4 = (double *)(plVar1[0xc] + plVar1[0x18] * 0x20);
      lVar2 = lVar2 + -1;
      do {
        pdVar3 = pdVar3 + 6;
        pdVar4 = pdVar4 + 1;
        lVar2 = lVar2 + -1;
        dVar6 = dVar6 + *pdVar4 * *pdVar3;
      } while (lVar2 != 0);
    }
  }
  *(double *)(*(long *)*param_1 + 0x20) = dVar6;
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[0xd];
  if (lVar2 != 0) {
    pdVar3 = (double *)*plVar1;
    dVar5 = *pdVar3 * *(double *)(plVar1[0xc] + plVar1[0x18] * 0x28);
    if (1 < lVar2) {
      pdVar4 = (double *)(plVar1[0xc] + plVar1[0x18] * 0x28);
      lVar2 = lVar2 + -1;
      do {
        pdVar3 = pdVar3 + 6;
        pdVar4 = pdVar4 + 1;
        lVar2 = lVar2 + -1;
        dVar5 = dVar5 + *pdVar4 * *pdVar3;
      } while (lVar2 != 0);
    }
  }
  *(double *)(*(long *)*param_1 + 0x28) = dVar5;
  return;
}


// ==== 016a8fb0  FUN_016a8fb0  size=296

void FUN_016a8fb0(undefined8 *param_1)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 7) == 0) {
    uVar9 = puVar7[0xc];
    uVar8 = puVar7[1];
    uVar10 = *puVar7 >> 3 & 1;
    lVar5 = 0;
    lVar6 = 0;
    if ((long)uVar8 <= (long)uVar10) {
      uVar10 = uVar8;
    }
    do {
      if (0 < (long)uVar10) {
        *(double *)(*(long *)*param_1 + lVar6 * 0x30) =
             *(double *)(*(long *)*param_1 + lVar6 * 0x30) -
             *(double *)((long)((double *)param_1[1])[8] + lVar6 * 8) * *(double *)param_1[1];
      }
      uVar11 = uVar8 - uVar10 & 0xfffffffffffffffe;
      lVar1 = uVar11 + uVar10;
      if (0 < (long)uVar11) {
        lVar12 = uVar10 << 3;
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 + 2;
          dVar14 = *(double *)(*(long *)(param_1[1] + 0x58) + lVar6 * 8);
          pdVar2 = (double *)(*(long *)(param_1[1] + 0x50) + lVar12);
          dVar13 = *pdVar2;
          pdVar3 = (double *)(*(long *)*param_1 + lVar5 + lVar12);
          dVar15 = *pdVar3;
          pdVar4 = (double *)(*(long *)*param_1 + lVar5 + lVar12);
          pdVar4[1] = pdVar3[1] - pdVar2[1] * dVar14;
          *pdVar4 = dVar15 - dVar13 * dVar14;
          lVar12 = lVar12 + 0x10;
        } while ((long)uVar11 < lVar1);
      }
      for (; lVar1 < (long)uVar8; lVar1 = lVar1 + 1) {
        lVar12 = lVar1 * 8;
        *(double *)(*(long *)*param_1 + lVar5 + lVar12) =
             *(double *)(*(long *)*param_1 + lVar5 + lVar12) -
             *(double *)(*(long *)(param_1[1] + 0x40) + lVar6 * 8) *
             *(double *)(param_1[1] + lVar12);
      }
      uVar11 = (long)(uVar10 + (uVar9 & 1)) % 2;
      lVar6 = lVar6 + 1;
      uVar10 = uVar8;
      if ((long)uVar11 <= (long)uVar8) {
        uVar10 = uVar11;
      }
      lVar5 = lVar5 + 0x30;
    } while (lVar6 != 6);
    return;
  }
  FUN_016a90d8();
  return;
}


// ==== 016a90d8  FUN_016a90d8  size=440

void FUN_016a90d8(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (0 < *(long *)(param_1[3] + 8)) {
    lVar1 = 0;
    do {
      lVar2 = lVar1 * 8;
      lVar1 = lVar1 + 1;
      *(double *)(*(long *)*param_1 + lVar2) =
           *(double *)(*(long *)*param_1 + lVar2) -
           **(double **)(param_1[1] + 0x40) * *(double *)(param_1[1] + lVar2);
    } while (lVar1 < *(long *)(param_1[3] + 8));
    if (0 < *(long *)(param_1[3] + 8)) {
      lVar1 = 0;
      do {
        lVar3 = lVar1 * 8;
        lVar1 = lVar1 + 1;
        lVar2 = *(long *)*param_1 + lVar3;
        *(double *)(lVar2 + 0x30) =
             *(double *)(lVar2 + 0x30) -
             *(double *)(*(long *)(param_1[1] + 0x40) + 8) * *(double *)(param_1[1] + lVar3);
      } while (lVar1 < *(long *)(param_1[3] + 8));
      if (0 < *(long *)(param_1[3] + 8)) {
        lVar1 = 0;
        do {
          lVar3 = lVar1 * 8;
          lVar1 = lVar1 + 1;
          lVar2 = *(long *)*param_1 + lVar3;
          *(double *)(lVar2 + 0x60) =
               *(double *)(lVar2 + 0x60) -
               *(double *)(*(long *)(param_1[1] + 0x40) + 0x10) * *(double *)(param_1[1] + lVar3);
        } while (lVar1 < *(long *)(param_1[3] + 8));
        if (0 < *(long *)(param_1[3] + 8)) {
          lVar1 = 0;
          do {
            lVar3 = lVar1 * 8;
            lVar1 = lVar1 + 1;
            lVar2 = *(long *)*param_1 + lVar3;
            *(double *)(lVar2 + 0x90) =
                 *(double *)(lVar2 + 0x90) -
                 *(double *)(*(long *)(param_1[1] + 0x40) + 0x18) * *(double *)(param_1[1] + lVar3);
          } while (lVar1 < *(long *)(param_1[3] + 8));
          if (0 < *(long *)(param_1[3] + 8)) {
            lVar1 = 0;
            do {
              lVar3 = lVar1 * 8;
              lVar1 = lVar1 + 1;
              lVar2 = *(long *)*param_1 + lVar3;
              *(double *)(lVar2 + 0xc0) =
                   *(double *)(lVar2 + 0xc0) -
                   *(double *)(*(long *)(param_1[1] + 0x40) + 0x20) *
                   *(double *)(param_1[1] + lVar3);
            } while (lVar1 < *(long *)(param_1[3] + 8));
            if (0 < *(long *)(param_1[3] + 8)) {
              lVar1 = 0;
              do {
                lVar3 = lVar1 * 8;
                lVar1 = lVar1 + 1;
                lVar2 = *(long *)*param_1 + lVar3;
                *(double *)(lVar2 + 0xf0) =
                     *(double *)(lVar2 + 0xf0) -
                     *(double *)(*(long *)(param_1[1] + 0x40) + 0x28) *
                     *(double *)(param_1[1] + lVar3);
              } while (lVar1 < *(long *)(param_1[3] + 8));
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 016a9290  FUN_016a9290  size=572

void FUN_016a9290(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char local_8 [8];
  
  if (param_1 == param_3) {
    lVar4 = 0;
    local_8[4] = '\0';
    local_8[5] = '\0';
    local_8[0] = '\0';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    while (lVar4 < 6) {
      puVar6 = param_1 + lVar4 + 0x12;
      lVar5 = lVar4;
      while (lVar4 = lVar5 + 1, local_8[lVar5] != '\0') {
        puVar6 = puVar6 + 1;
        lVar5 = lVar4;
        if (lVar4 == 6) {
          return;
        }
      }
      local_8[lVar5] = '\x01';
      iVar2 = param_2[lVar5];
      while (lVar3 = (long)iVar2, lVar3 != lVar5) {
        puVar1 = param_1 + lVar3;
        uVar7 = *puVar1;
        *puVar1 = puVar6[-0x12];
        puVar6[-0x12] = uVar7;
        uVar7 = puVar1[6];
        puVar1[6] = puVar6[-0xc];
        puVar6[-0xc] = uVar7;
        uVar7 = puVar1[0xc];
        puVar1[0xc] = puVar6[-6];
        puVar6[-6] = uVar7;
        uVar7 = puVar1[0x12];
        puVar1[0x12] = *puVar6;
        *puVar6 = uVar7;
        uVar7 = puVar1[0x18];
        puVar1[0x18] = puVar6[6];
        puVar6[6] = uVar7;
        uVar7 = puVar1[0x1e];
        puVar1[0x1e] = puVar6[0xc];
        puVar6[0xc] = uVar7;
        local_8[lVar3] = '\x01';
        iVar2 = param_2[lVar3];
      }
      if (4 < lVar5) {
        return;
      }
    }
  }
  else {
    puVar6 = param_1 + *param_2;
    *puVar6 = *param_3;
    puVar6[6] = param_3[6];
    puVar6[0xc] = param_3[0xc];
    puVar6[0x12] = param_3[0x12];
    puVar6[0x18] = param_3[0x18];
    puVar6[0x1e] = param_3[0x1e];
    puVar6 = param_1 + param_2[1];
    *puVar6 = param_3[1];
    puVar6[6] = param_3[7];
    puVar6[0xc] = param_3[0xd];
    puVar6[0x12] = param_3[0x13];
    puVar6[0x18] = param_3[0x19];
    puVar6[0x1e] = param_3[0x1f];
    puVar6 = param_1 + param_2[2];
    *puVar6 = param_3[2];
    puVar6[6] = param_3[8];
    puVar6[0xc] = param_3[0xe];
    puVar6[0x12] = param_3[0x14];
    puVar6[0x18] = param_3[0x1a];
    puVar6[0x1e] = param_3[0x20];
    puVar6 = param_1 + param_2[3];
    *puVar6 = param_3[3];
    puVar6[6] = param_3[9];
    puVar6[0xc] = param_3[0xf];
    puVar6[0x12] = param_3[0x15];
    puVar6[0x18] = param_3[0x1b];
    puVar6[0x1e] = param_3[0x21];
    puVar6 = param_1 + param_2[4];
    *puVar6 = param_3[4];
    puVar6[6] = param_3[10];
    puVar6[0xc] = param_3[0x10];
    puVar6[0x12] = param_3[0x16];
    puVar6[0x18] = param_3[0x1c];
    puVar6[0x1e] = param_3[0x22];
    param_1 = param_1 + param_2[5];
    *param_1 = param_3[5];
    param_1[6] = param_3[0xb];
    param_1[0xc] = param_3[0x11];
    param_1[0x12] = param_3[0x17];
    param_1[0x18] = param_3[0x1d];
    param_1[0x1e] = param_3[0x23];
  }
  return;
}


// ==== 016a94cc  FUN_016a94cc  size=1780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a94cc(float *param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  float *pfVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  float *pfVar16;
  long lVar17;
  float *pfVar18;
  float *pfVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  float *pfVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  float fVar39;
  float *local_f8 [2];
  ulong local_e8;
  float *pfStack_e0;
  float *local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong local_a8;
  undefined8 uStack_a0;
  float *local_98;
  ulong uStack_90;
  long local_88;
  float *pfStack_80;
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  
  uVar4 = _UNK_0040ef18;
  uVar3 = _DAT_0040ef10;
  if (*(char *)((long)param_1 + 0x1e1) == '\0') {
    fVar29 = 9.536743e-07;
    uVar6 = *(ulong *)(param_1 + 0x7c);
  }
  else {
    fVar29 = param_1[0x79];
    uVar6 = *(ulong *)(param_1 + 0x7c);
  }
  if ((long)uVar6 < 1) {
    return;
  }
  fVar29 = ABS(param_1[0x7a]) * fVar29;
  if (uVar6 == 1) {
    uVar10 = 0;
    uVar26 = 0;
  }
  else {
    uVar10 = uVar6 & 0xfffffffffffffffe;
    lVar7 = 0;
    lVar13 = 0;
    uVar26 = uVar10;
    pfVar11 = param_1;
    do {
      fVar30 = *pfVar11;
      pfVar28 = pfVar11 + 9;
      pfVar11 = pfVar11 + 0x12;
      lVar7 = lVar7 + (ulong)(fVar29 < ABS(fVar30));
      uVar26 = uVar26 - 2;
      lVar13 = lVar13 + (ulong)(fVar29 < ABS(*pfVar28));
    } while (uVar26 != 0);
    uVar26 = lVar13 + lVar7;
    if (uVar6 == uVar10) goto LAB_016a95b4;
  }
  lVar7 = uVar6 - uVar10;
  pfVar11 = param_1 + uVar10 * 9;
  do {
    lVar7 = lVar7 + -1;
    uVar26 = uVar26 + (fVar29 < ABS(*pfVar11));
    pfVar11 = pfVar11 + 9;
  } while (lVar7 != 0);
LAB_016a95b4:
  uVar6 = uVar26 - 1;
  if (uVar6 < 7) {
    pfVar12 = param_1 + uVar26 * 8 + -4;
    uVar24 = 8 - uVar26;
    lVar20 = uVar26 * 8 + -8;
    lVar13 = uVar26 * 9 + -8;
    pfVar28 = param_1 + uVar26 * 9;
    lVar27 = 0;
    lVar7 = 0;
    pfVar1 = param_1 + lVar20;
    uVar14 = uVar24 & 0xfffffffffffffffe;
    pfVar11 = pfVar28 + 7;
    uVar10 = uVar26;
    uVar25 = uVar6;
    do {
      pfVar28 = pfVar28 + -1;
      pfVar18 = param_1 + lVar20 + lVar7 * -8;
      if (uVar25 != uVar6) {
        uVar15 = uVar25 + 1;
        uVar9 = uVar15;
        if ((((ulong)param_1 & 3) == 0) &&
           (uVar8 = (ulong)-((uint)param_1 >> 2) & 3, (long)uVar8 <= (long)uVar25)) {
          uVar9 = uVar8;
        }
        uVar15 = uVar15 - uVar9;
        uVar8 = uVar15 + 3;
        if (-1 < (long)uVar15) {
          uVar8 = uVar15;
        }
        if (0 < (long)uVar9) {
          if ((uVar9 < 8) || ((pfVar18 < pfVar1 + uVar9 && (pfVar1 < pfVar18 + uVar9)))) {
            uVar21 = 0;
          }
          else {
            uVar21 = uVar9 & 0xfffffffffffffff8;
            uVar23 = uVar21;
            pfVar16 = pfVar12;
            do {
              puVar2 = (undefined8 *)((long)pfVar16 + lVar27);
              uVar31 = *(undefined8 *)(pfVar16 + -4);
              uVar33 = *(undefined8 *)(pfVar16 + 2);
              uVar32 = *(undefined8 *)pfVar16;
              uVar36 = puVar2[-1];
              uVar35 = puVar2[-2];
              uVar38 = puVar2[1];
              uVar37 = *puVar2;
              uVar23 = uVar23 - 8;
              puVar2[-1] = *(undefined8 *)(pfVar16 + -2);
              puVar2[-2] = uVar31;
              puVar2[1] = uVar33;
              *puVar2 = uVar32;
              *(undefined8 *)(pfVar16 + -2) = uVar36;
              *(undefined8 *)(pfVar16 + -4) = uVar35;
              *(undefined8 *)(pfVar16 + 2) = uVar38;
              *(undefined8 *)pfVar16 = uVar37;
              pfVar16 = pfVar16 + 8;
            } while (uVar23 != 0);
            if (uVar9 == uVar21) goto LAB_016a9724;
          }
          lVar22 = uVar9 - uVar21;
          pfVar16 = pfVar1 + uVar21;
          do {
            fVar29 = *(float *)((long)pfVar16 + lVar27);
            lVar22 = lVar22 + -1;
            *(float *)((long)pfVar16 + lVar27) = *pfVar16;
            *pfVar16 = fVar29;
            pfVar16 = pfVar16 + 1;
          } while (lVar22 != 0);
        }
LAB_016a9724:
        uVar8 = uVar8 & 0xfffffffffffffffc;
        uVar21 = uVar8 + uVar9;
        if (3 < (long)uVar15) {
          pfVar16 = pfVar1 + uVar9;
          uVar15 = uVar9;
          do {
            uVar31 = *(undefined8 *)((long)pfVar16 + lVar27);
            uVar33 = *(undefined8 *)(pfVar16 + 2);
            uVar32 = *(undefined8 *)pfVar16;
            uVar15 = uVar15 + 4;
            *(undefined8 *)(pfVar16 + 2) = ((undefined8 *)((long)pfVar16 + lVar27))[1];
            *(undefined8 *)pfVar16 = uVar31;
            ((undefined8 *)((long)pfVar16 + lVar27))[1] = uVar33;
            *(undefined8 *)((long)pfVar16 + lVar27) = uVar32;
            pfVar16 = pfVar16 + 4;
          } while ((long)uVar15 < (long)uVar21);
        }
        if ((long)uVar21 <= (long)uVar25) {
          uVar15 = ((uVar26 - lVar7) - uVar9) - uVar8;
          if ((7 < uVar15) &&
             ((lVar22 = uVar9 + uVar8, param_1 + (lVar13 - lVar7) <= pfVar18 + lVar22 ||
              (param_1 + lVar13 + lVar7 * -9 <= pfVar1 + lVar22)))) {
            uVar21 = uVar21 + (uVar15 & 0xfffffffffffffff8);
            uVar9 = (uVar10 - uVar9) - uVar8 & 0xfffffffffffffff8;
            pfVar16 = pfVar12 + lVar22;
            do {
              puVar2 = (undefined8 *)((long)pfVar16 + lVar27);
              uVar31 = *(undefined8 *)(pfVar16 + -4);
              uVar33 = *(undefined8 *)(pfVar16 + 2);
              uVar32 = *(undefined8 *)pfVar16;
              uVar36 = puVar2[-1];
              uVar35 = puVar2[-2];
              uVar38 = puVar2[1];
              uVar37 = *puVar2;
              uVar9 = uVar9 - 8;
              puVar2[-1] = *(undefined8 *)(pfVar16 + -2);
              puVar2[-2] = uVar31;
              puVar2[1] = uVar33;
              *puVar2 = uVar32;
              *(undefined8 *)(pfVar16 + -2) = uVar36;
              *(undefined8 *)(pfVar16 + -4) = uVar35;
              *(undefined8 *)(pfVar16 + 2) = uVar38;
              *(undefined8 *)pfVar16 = uVar37;
              pfVar16 = pfVar16 + 8;
            } while (uVar9 != 0);
            if (uVar15 == (uVar15 & 0xfffffffffffffff8)) goto LAB_016a9808;
          }
          do {
            fVar29 = *(float *)((long)pfVar1 + uVar21 * 4 + lVar27);
            uVar15 = uVar21 + 1;
            *(float *)((long)pfVar1 + uVar21 * 4 + lVar27) = pfVar1[uVar21];
            pfVar1[uVar21] = fVar29;
            uVar21 = uVar15;
          } while (uVar10 != uVar15);
        }
      }
LAB_016a9808:
      pfStack_e0 = param_1 + uVar25;
      fVar29 = (pfStack_e0 + uVar6 * 8)[8];
      fVar29 = fVar29 * fVar29;
      pfVar16 = pfVar11;
      lVar22 = uVar26 - 7;
      if (uVar26 < 7) {
        do {
          bVar5 = lVar22 != -1;
          fVar29 = *pfVar16 + *pfVar16 * fVar29;
          pfVar16 = pfVar16 + 8;
          lVar22 = lVar22 + 1;
        } while (bVar5);
      }
      fVar30 = pfStack_e0[uVar6 * 8];
      pfVar16 = pfStack_e0 + 0x80;
      if (fVar29 <= 1.1754944e-38) {
        *pfVar16 = 0.0;
        uVar15 = uVar14;
        pfVar19 = pfVar11;
        if (uVar24 < 2) {
          uVar15 = 0;
LAB_016a9b00:
          lVar22 = (uVar26 - 8) + uVar15;
          pfVar19 = pfVar28 + uVar15 * 8;
          do {
            bVar5 = lVar22 != -1;
            lVar22 = lVar22 + 1;
            *pfVar19 = 0.0;
            pfVar19 = pfVar19 + 8;
          } while (bVar5);
        }
        else {
          do {
            pfVar19[-8] = 0.0;
            *pfVar19 = 0.0;
            uVar15 = uVar15 - 2;
            pfVar19 = pfVar19 + 0x10;
          } while (uVar15 != 0);
          uVar15 = uVar14;
          if (uVar24 != uVar14) goto LAB_016a9b00;
        }
        param_1[uVar25 + uVar6 * 8] = fVar30;
      }
      else {
        fVar29 = SQRT(fVar30 + fVar30 * fVar29);
        if (0.0 <= fVar30) {
          fVar29 = -fVar29;
        }
        fVar34 = fVar30 - fVar29;
        if (uVar24 < 3) {
          uVar15 = 0;
LAB_016a98cc:
          lVar22 = (uVar26 - 8) + uVar15;
          lVar17 = uVar15 << 5;
          do {
            bVar5 = lVar22 != -1;
            lVar22 = lVar22 + 1;
            *(float *)((long)pfVar28 + lVar17) = *(float *)((long)pfVar28 + lVar17) / fVar34;
            lVar17 = lVar17 + 0x20;
          } while (bVar5);
        }
        else {
          lVar22 = 0;
          uVar15 = uVar14;
          do {
            fVar39 = *(float *)((long)pfVar11 + lVar22);
            uVar15 = uVar15 - 2;
            *(float *)((long)pfVar28 + lVar22) = *(float *)((long)pfVar28 + lVar22) / fVar34;
            *(float *)((long)pfVar11 + lVar22) = fVar39 / fVar34;
            lVar22 = lVar22 + 0x40;
          } while (uVar15 != 0);
          uVar15 = uVar14;
          if (uVar24 != uVar14) goto LAB_016a98cc;
        }
        *pfVar16 = (fVar29 - fVar30) / fVar29;
        param_1[uVar25 + uVar6 * 8] = fVar29;
      }
      if (0 < (long)uVar25) {
        local_78 = 0;
        local_68 = 8;
        uStack_b8 = uVar4;
        local_c0 = uVar3;
        local_f8[0] = pfStack_e0 + uVar26 * 8;
        uStack_a0 = 1;
        local_e8 = uVar24;
        local_d0 = param_1;
        uStack_c8 = uVar25;
        local_a8 = uVar26;
        local_98 = param_1 + uVar6 * 8;
        uStack_90 = uVar25;
        local_88 = 9 - uVar26;
        pfStack_80 = param_1;
        uStack_70 = uVar6;
        FUN_016aac20(&local_98,local_f8,pfVar16,param_1 + 0x88);
      }
      if (uVar25 != uVar6) {
        uVar15 = uVar25 + 1;
        uVar9 = uVar15;
        if ((((ulong)param_1 & 3) == 0) &&
           (uVar8 = (ulong)-((uint)param_1 >> 2) & 3, (long)uVar8 <= (long)uVar25)) {
          uVar9 = uVar8;
        }
        uVar15 = uVar15 - uVar9;
        uVar8 = uVar15 + 3;
        if (-1 < (long)uVar15) {
          uVar8 = uVar15;
        }
        if (0 < (long)uVar9) {
          if ((uVar9 < 8) || ((pfVar18 < pfVar1 + uVar9 && (pfVar1 < pfVar18 + uVar9)))) {
            uVar21 = 0;
          }
          else {
            uVar21 = uVar9 & 0xfffffffffffffff8;
            uVar23 = uVar21;
            pfVar16 = pfVar12;
            do {
              puVar2 = (undefined8 *)((long)pfVar16 + lVar27);
              uVar31 = *(undefined8 *)(pfVar16 + -4);
              uVar33 = *(undefined8 *)(pfVar16 + 2);
              uVar32 = *(undefined8 *)pfVar16;
              uVar36 = puVar2[-1];
              uVar35 = puVar2[-2];
              uVar38 = puVar2[1];
              uVar37 = *puVar2;
              uVar23 = uVar23 - 8;
              puVar2[-1] = *(undefined8 *)(pfVar16 + -2);
              puVar2[-2] = uVar31;
              puVar2[1] = uVar33;
              *puVar2 = uVar32;
              *(undefined8 *)(pfVar16 + -2) = uVar36;
              *(undefined8 *)(pfVar16 + -4) = uVar35;
              *(undefined8 *)(pfVar16 + 2) = uVar38;
              *(undefined8 *)pfVar16 = uVar37;
              pfVar16 = pfVar16 + 8;
            } while (uVar23 != 0);
            if (uVar9 == uVar21) goto LAB_016a99f4;
          }
          lVar22 = uVar9 - uVar21;
          pfVar16 = pfVar1 + uVar21;
          do {
            fVar29 = *(float *)((long)pfVar16 + lVar27);
            lVar22 = lVar22 + -1;
            *(float *)((long)pfVar16 + lVar27) = *pfVar16;
            *pfVar16 = fVar29;
            pfVar16 = pfVar16 + 1;
          } while (lVar22 != 0);
        }
LAB_016a99f4:
        uVar8 = uVar8 & 0xfffffffffffffffc;
        uVar21 = uVar8 + uVar9;
        if (3 < (long)uVar15) {
          pfVar16 = pfVar1 + uVar9;
          uVar15 = uVar9;
          do {
            uVar31 = *(undefined8 *)((long)pfVar16 + lVar27);
            uVar33 = *(undefined8 *)(pfVar16 + 2);
            uVar32 = *(undefined8 *)pfVar16;
            uVar15 = uVar15 + 4;
            *(undefined8 *)(pfVar16 + 2) = ((undefined8 *)((long)pfVar16 + lVar27))[1];
            *(undefined8 *)pfVar16 = uVar31;
            ((undefined8 *)((long)pfVar16 + lVar27))[1] = uVar33;
            *(undefined8 *)((long)pfVar16 + lVar27) = uVar32;
            pfVar16 = pfVar16 + 4;
          } while ((long)uVar15 < (long)uVar21);
        }
        if ((long)uVar21 <= (long)uVar25) {
          uVar15 = ((uVar26 - lVar7) - uVar9) - uVar8;
          if ((7 < uVar15) &&
             ((lVar22 = uVar9 + uVar8, param_1 + (lVar13 - lVar7) <= pfVar18 + lVar22 ||
              (param_1 + lVar13 + lVar7 * -9 <= pfVar1 + lVar22)))) {
            uVar21 = uVar21 + (uVar15 & 0xfffffffffffffff8);
            uVar9 = (uVar10 - uVar9) - uVar8 & 0xfffffffffffffff8;
            pfVar18 = pfVar12 + lVar22;
            do {
              puVar2 = (undefined8 *)((long)pfVar18 + lVar27);
              uVar31 = *(undefined8 *)(pfVar18 + -4);
              uVar33 = *(undefined8 *)(pfVar18 + 2);
              uVar32 = *(undefined8 *)pfVar18;
              uVar36 = puVar2[-1];
              uVar35 = puVar2[-2];
              uVar38 = puVar2[1];
              uVar37 = *puVar2;
              uVar9 = uVar9 - 8;
              puVar2[-1] = *(undefined8 *)(pfVar18 + -2);
              puVar2[-2] = uVar31;
              puVar2[1] = uVar33;
              *puVar2 = uVar32;
              *(undefined8 *)(pfVar18 + -2) = uVar36;
              *(undefined8 *)(pfVar18 + -4) = uVar35;
              *(undefined8 *)(pfVar18 + 2) = uVar38;
              *(undefined8 *)pfVar18 = uVar37;
              pfVar18 = pfVar18 + 8;
            } while (uVar9 != 0);
            if (uVar15 == (uVar15 & 0xfffffffffffffff8)) goto LAB_016a9648;
          }
          do {
            fVar29 = *(float *)((long)pfVar1 + uVar21 * 4 + lVar27);
            uVar15 = uVar21 + 1;
            *(float *)((long)pfVar1 + uVar21 * 4 + lVar27) = pfVar1[uVar21];
            pfVar1[uVar21] = fVar29;
            uVar21 = uVar15;
          } while (uVar10 != uVar15);
        }
      }
LAB_016a9648:
      lVar7 = lVar7 + 1;
      lVar27 = lVar27 + -0x20;
      uVar10 = uVar10 - 1;
      pfVar11 = pfVar11 + -1;
      bVar5 = 0 < (long)uVar25;
      uVar25 = uVar25 - 1;
    } while (bVar5);
  }
  return;
}


// ==== 016a9bc0  FUN_016a9bc0  size=1672

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016a9bc0(float *param_1)

{
  ulong uVar1;
  undefined1 (*pauVar2) [16];
  float *pfVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  float *pfVar16;
  ulong uVar17;
  ulong uVar18;
  float *pfVar19;
  ulong uVar20;
  ulong uVar21;
  float *pfVar22;
  float *pfVar23;
  ulong uVar24;
  long lVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float *local_170;
  long lStack_168;
  ulong local_160;
  float *local_158;
  ulong local_150;
  float *local_148;
  undefined8 uStack_140;
  ulong uStack_138;
  undefined8 local_130;
  ulong uStack_128;
  undefined8 local_118;
  float *local_110;
  ulong local_108;
  float *local_f8;
  long lStack_f0;
  float *local_e8;
  float *local_e0;
  ulong local_d8;
  float *local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  float local_74;
  
  fVar39 = (float)*(undefined8 *)(param_1 + 0xe);
  fVar38 = (float)((ulong)*(undefined8 *)(param_1 + 0xe) >> 0x20);
  fVar37 = (float)*(undefined8 *)(param_1 + 0xc);
  fVar36 = (float)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20);
  auVar31._0_4_ = param_1[4] * param_1[4] + *param_1 * *param_1;
  auVar31._4_4_ = param_1[5] * param_1[5] + param_1[1] * param_1[1];
  auVar31._8_4_ = param_1[6] * param_1[6] + param_1[2] * param_1[2];
  auVar31._12_4_ = param_1[7] * param_1[7] + param_1[3] * param_1[3];
  fVar35 = fVar37 * fVar37 + param_1[8] * param_1[8];
  fVar36 = fVar36 * fVar36 + param_1[9] * param_1[9];
  fVar37 = fVar39 * fVar39 + param_1[10] * param_1[10];
  fVar39 = fVar38 * fVar38 + param_1[0xb] * param_1[0xb];
  auVar26 = NEON_ext(auVar31,auVar31,8,1);
  auVar40._4_4_ = fVar36;
  auVar40._0_4_ = fVar35;
  auVar40._8_4_ = fVar37;
  auVar40._12_4_ = fVar39;
  auVar41._4_4_ = fVar36;
  auVar41._0_4_ = fVar35;
  auVar41._8_4_ = fVar37;
  auVar41._12_4_ = fVar39;
  auVar40 = NEON_ext(auVar40,auVar41,8,1);
  fVar37 = SQRT(auVar31._0_4_ + auVar31._4_4_ + auVar26._0_4_ + auVar26._4_4_);
  fVar35 = SQRT(fVar35 + fVar36 + auVar40._0_4_ + auVar40._4_4_);
  param_1[0x70] = fVar37;
  param_1[0x68] = fVar37;
  param_1[0x71] = fVar35;
  auVar27._0_4_ = param_1[0x14] * param_1[0x14] + param_1[0x10] * param_1[0x10];
  auVar27._4_4_ = param_1[0x15] * param_1[0x15] + param_1[0x11] * param_1[0x11];
  auVar27._8_4_ = param_1[0x16] * param_1[0x16] + param_1[0x12] * param_1[0x12];
  auVar27._12_4_ = param_1[0x17] * param_1[0x17] + param_1[0x13] * param_1[0x13];
  auVar40 = NEON_ext(auVar27,auVar27,8,1);
  fVar37 = SQRT(auVar27._0_4_ + auVar27._4_4_ + auVar40._0_4_ + auVar40._4_4_);
  param_1[0x72] = fVar37;
  param_1[0x69] = fVar35;
  param_1[0x6a] = fVar37;
  uVar20 = 0;
  auVar28._0_4_ = param_1[0x1c] * param_1[0x1c] + param_1[0x18] * param_1[0x18];
  auVar28._4_4_ = param_1[0x1d] * param_1[0x1d] + param_1[0x19] * param_1[0x19];
  auVar28._8_4_ = param_1[0x1e] * param_1[0x1e] + param_1[0x1a] * param_1[0x1a];
  auVar28._12_4_ = param_1[0x1f] * param_1[0x1f] + param_1[0x1b] * param_1[0x1b];
  auVar40 = NEON_ext(auVar28,auVar28,8,1);
  fVar37 = SQRT(auVar28._0_4_ + auVar28._4_4_ + auVar40._0_4_ + auVar40._4_4_);
  param_1[0x73] = fVar37;
  param_1[0x6b] = fVar37;
  fVar39 = (float)*(undefined8 *)(param_1 + 0x2e);
  fVar38 = (float)((ulong)*(undefined8 *)(param_1 + 0x2e) >> 0x20);
  fVar37 = (float)*(undefined8 *)(param_1 + 0x2c);
  fVar36 = (float)((ulong)*(undefined8 *)(param_1 + 0x2c) >> 0x20);
  pfVar22 = param_1 + 9;
  auVar32._0_4_ = param_1[0x24] * param_1[0x24] + param_1[0x20] * param_1[0x20];
  auVar32._4_4_ = param_1[0x25] * param_1[0x25] + param_1[0x21] * param_1[0x21];
  auVar32._8_4_ = param_1[0x26] * param_1[0x26] + param_1[0x22] * param_1[0x22];
  auVar32._12_4_ = param_1[0x27] * param_1[0x27] + param_1[0x23] * param_1[0x23];
  fVar35 = fVar37 * fVar37 + param_1[0x28] * param_1[0x28];
  fVar36 = fVar36 * fVar36 + param_1[0x29] * param_1[0x29];
  fVar37 = fVar39 * fVar39 + param_1[0x2a] * param_1[0x2a];
  fVar39 = fVar38 * fVar38 + param_1[0x2b] * param_1[0x2b];
  auVar40 = NEON_ext(auVar32,auVar32,8,1);
  auVar26._4_4_ = fVar36;
  auVar26._0_4_ = fVar35;
  auVar26._8_4_ = fVar37;
  auVar26._12_4_ = fVar39;
  auVar5._4_4_ = fVar36;
  auVar5._0_4_ = fVar35;
  auVar5._8_4_ = fVar37;
  auVar5._12_4_ = fVar39;
  auVar41 = NEON_ext(auVar26,auVar5,8,1);
  fVar37 = SQRT(auVar32._0_4_ + auVar32._4_4_ + auVar40._0_4_ + auVar40._4_4_);
  fVar35 = SQRT(fVar35 + fVar36 + auVar41._0_4_ + auVar41._4_4_);
  param_1[0x74] = fVar37;
  param_1[0x6c] = fVar37;
  param_1[0x75] = fVar35;
  auVar33._0_4_ = param_1[0x34] * param_1[0x34] + param_1[0x30] * param_1[0x30];
  auVar33._4_4_ = param_1[0x35] * param_1[0x35] + param_1[0x31] * param_1[0x31];
  auVar33._8_4_ = param_1[0x36] * param_1[0x36] + param_1[0x32] * param_1[0x32];
  auVar33._12_4_ = param_1[0x37] * param_1[0x37] + param_1[0x33] * param_1[0x33];
  auVar40 = NEON_ext(auVar33,auVar33,8,1);
  fVar37 = SQRT(auVar33._0_4_ + auVar33._4_4_ + auVar40._0_4_ + auVar40._4_4_);
  param_1[0x76] = fVar37;
  param_1[0x6d] = fVar35;
  param_1[0x6e] = fVar37;
  auVar34._0_4_ = param_1[0x3c] * param_1[0x3c] + param_1[0x38] * param_1[0x38];
  auVar34._4_4_ = param_1[0x3d] * param_1[0x3d] + param_1[0x39] * param_1[0x39];
  auVar34._8_4_ = param_1[0x3e] * param_1[0x3e] + param_1[0x3a] * param_1[0x3a];
  auVar34._12_4_ = param_1[0x3f] * param_1[0x3f] + param_1[0x3b] * param_1[0x3b];
  auVar40 = NEON_ext(auVar34,auVar34,8,1);
  fVar37 = SQRT(auVar34._0_4_ + auVar34._4_4_ + auVar40._0_4_ + auVar40._4_4_);
  param_1[0x77] = fVar37;
  param_1[0x6f] = fVar37;
  uVar12 = _UNK_00413178;
  uVar4 = _DAT_00413170;
  auVar40 = *(undefined1 (*) [16])(param_1 + 0x68);
  bVar11 = false;
  auVar41 = NEON_fmax(auVar40,*(undefined1 (*) [16])(param_1 + 0x6c),4);
  auVar26 = NEON_ext(auVar41,auVar41,8,1);
  uVar30 = NEON_fmaxp(auVar41._0_8_,auVar26._0_8_,4);
  uVar30 = NEON_fmaxp(uVar30,uVar30,4);
  fVar37 = (float)uVar30 * 1.1920929e-07;
  param_1[0x7c] = 1.12104e-44;
  param_1[0x7d] = 0.0;
  param_1[0x7a] = 0.0;
  pfVar19 = param_1;
  pfVar23 = param_1;
  do {
    lVar25 = 0x69;
    lVar14 = 0;
    auVar41 = auVar40;
    do {
      fVar35 = pfVar19[lVar25];
      lVar13 = lVar25 + -0x68;
      lVar25 = lVar25 + 1;
      fVar36 = auVar41._0_4_;
      if (fVar35 <= fVar36) {
        lVar13 = lVar14;
      }
      fVar39 = fVar35;
      if (fVar35 <= fVar36) {
        fVar39 = auVar40._0_4_;
      }
      auVar40 = ZEXT416((uint)fVar39);
      if (fVar35 <= fVar36) {
        fVar35 = fVar36;
      }
      auVar41 = ZEXT416((uint)fVar35);
      lVar14 = lVar13;
      uVar21 = uVar20;
    } while (uVar20 + lVar25 != 0x70);
    while( true ) {
      lVar25 = 8 - uVar21;
      if ((*(long *)(param_1 + 0x7c) == 8) &&
         (auVar40._0_4_ * auVar40._0_4_ < fVar37 * fVar37 * 0.125 * (float)lVar25)) {
        *(ulong *)(param_1 + 0x7c) = uVar21;
      }
      lVar14 = lVar13 + uVar21;
      *(long *)(param_1 + uVar21 * 2 + 0x50) = lVar14;
      if (lVar13 != 0) {
        pauVar2 = (undefined1 (*) [16])(param_1 + uVar21 * 8);
        auVar40 = *pauVar2;
        pfVar16 = param_1 + lVar14 * 8;
        uVar6 = *(undefined8 *)(pfVar16 + 2);
        uVar30 = *(undefined8 *)pfVar16;
        uVar7 = *(undefined8 *)(pfVar16 + 4);
        uVar8 = *(undefined8 *)(pfVar16 + 6);
        uVar9 = *(undefined8 *)pauVar2[1];
        uVar10 = *(undefined8 *)(pauVar2[1] + 8);
        *(long *)(pfVar16 + 2) = auVar40._8_8_;
        *(long *)pfVar16 = auVar40._0_8_;
        *(undefined8 *)(pfVar16 + 6) = uVar10;
        *(undefined8 *)(pfVar16 + 4) = uVar9;
        *(undefined8 *)(*pauVar2 + 8) = uVar6;
        *(undefined8 *)*pauVar2 = uVar30;
        *(undefined8 *)(pauVar2[1] + 8) = uVar8;
        *(undefined8 *)pauVar2[1] = uVar7;
        fVar35 = param_1[uVar21 + 0x68];
        param_1[uVar21 + 0x68] = param_1[lVar14 + 0x68];
        param_1[lVar14 + 0x68] = fVar35;
        fVar35 = param_1[uVar21 + 0x70];
        bVar11 = (bool)(bVar11 ^ 1);
        param_1[uVar21 + 0x70] = param_1[lVar14 + 0x70];
        param_1[lVar14 + 0x70] = fVar35;
      }
      pfVar16 = param_1 + uVar21 * 8;
      local_170 = pfVar16 + uVar21;
      local_108 = 7 - uVar21;
      local_110 = local_170 + 1;
      local_118 = 8;
      uStack_140 = 0;
      local_130 = 8;
      uStack_c8 = 0;
      local_b8 = 8;
      uStack_98 = uVar12;
      local_a0 = uVar4;
      local_88 = 8;
      lStack_168 = lVar25;
      local_158 = pfVar16;
      local_148 = param_1;
      uStack_138 = uVar21;
      uStack_128 = uVar21;
      local_f8 = local_170;
      local_e0 = pfVar16;
      local_d0 = param_1;
      local_b0 = uVar21;
      lStack_f0 = lVar25;
      uStack_c0 = uVar21;
      FUN_009a1864(&local_170,&local_110,param_1 + uVar21 + 0x40,&local_74);
      param_1[uVar21 * 9] = local_74;
      if (param_1[0x7a] < ABS(local_74)) {
        param_1[0x7a] = ABS(local_74);
      }
      uVar24 = 7 - uVar21;
      uVar20 = uVar21 + 1;
      local_170 = param_1 + uVar21 + uVar20 * 8;
      local_110 = pfVar16 + uVar20;
      uStack_140 = 8;
      local_e0 = (float *)0x0;
      local_d0 = (float *)0x8;
      local_b8 = 8;
      lStack_168 = lVar25;
      local_160 = uVar24;
      local_158 = param_1;
      local_150 = uVar21;
      local_148 = (float *)uVar20;
      local_108 = uVar24;
      local_f8 = pfVar16;
      local_e8 = param_1;
      local_d8 = uVar21;
      uStack_c8 = uVar20;
      FUN_016aa248(&local_170,&local_110,param_1 + uVar21 + 0x40,param_1 + uVar21 + 0x61);
      if (uVar21 < 7) {
        pfVar15 = pfVar23;
        pfVar16 = pfVar22;
        uVar17 = uVar20;
        if (uVar24 == 0) {
          lVar25 = 0;
          lVar14 = 0x20;
          do {
            fVar35 = pfVar19[lVar25 + 0x69];
            if (fVar35 != 0.0) {
              fVar36 = ABS(*(float *)((long)pfVar23 + lVar14)) / fVar35;
              fVar36 = (fVar36 + 1.0) * (1.0 - fVar36);
              if (fVar36 <= 0.0) {
                fVar36 = 0.0;
              }
              if (0.00034526698 <
                  (fVar35 / pfVar19[lVar25 + 0x71]) * (fVar35 / pfVar19[lVar25 + 0x71]) * fVar36) {
                fVar35 = fVar35 * SQRT(fVar36);
              }
              else {
                pfVar19[lVar25 + 0x71] = 0.0;
                fVar35 = 0.0;
              }
              pfVar19[lVar25 + 0x69] = fVar35;
            }
            lVar25 = lVar25 + 1;
            lVar14 = lVar14 + 0x20;
          } while (uVar21 + lVar25 != 7);
        }
        else {
          do {
            fVar35 = param_1[uVar17 + 0x68];
            if (fVar35 != 0.0) {
              fVar36 = (ABS(param_1[uVar17 * 8 + uVar21]) / fVar35 + 1.0) *
                       (1.0 - ABS(param_1[uVar17 * 8 + uVar21]) / fVar35);
              if (fVar36 <= 0.0) {
                fVar36 = 0.0;
              }
              if (0.00034526698 <
                  (fVar35 / param_1[uVar17 + 0x70]) * (fVar35 / param_1[uVar17 + 0x70]) * fVar36) {
                fVar35 = fVar35 * SQRT(fVar36);
              }
              else {
                pfVar3 = param_1 + uVar17 * 8 + uVar20;
                if (uVar21 < 4) {
                  auVar29._0_4_ = *pfVar3 * *pfVar3;
                  auVar29._4_4_ = pfVar3[1] * pfVar3[1];
                  auVar29._8_4_ = pfVar3[2] * pfVar3[2];
                  auVar29._12_4_ = pfVar3[3] * pfVar3[3];
                  auVar40 = NEON_ext(auVar29,auVar29,8,1);
                  fVar35 = auVar29._0_4_ + auVar29._4_4_ + auVar40._0_4_ + auVar40._4_4_;
                  uVar18 = uVar24 & 0xfffffffffffffffc;
                  if ((uVar24 & 0xfffffffffffffffc) < uVar24) {
                    do {
                      uVar1 = uVar18 + 1;
                      fVar35 = pfVar16[uVar18] + pfVar16[uVar18] * fVar35;
                      uVar18 = uVar1;
                    } while (uVar21 + uVar1 != 7);
                  }
                }
                else {
                  fVar35 = *pfVar3 * *pfVar3;
                  if (uVar21 != 6) {
                    lVar25 = 10;
                    do {
                      pfVar3 = pfVar15 + lVar25;
                      lVar25 = lVar25 + 1;
                      fVar35 = *pfVar3 + *pfVar3 * fVar35;
                    } while (uVar21 + lVar25 != 0x10);
                  }
                }
                fVar35 = SQRT(fVar35);
                param_1[uVar17 + 0x70] = fVar35;
              }
              param_1[uVar17 + 0x68] = fVar35;
            }
            uVar17 = uVar17 + 1;
            pfVar16 = pfVar16 + 8;
            pfVar15 = pfVar15 + 8;
          } while (uVar17 != 8);
        }
      }
      uVar7 = _DAT_00414930;
      uVar6 = _UNK_0040fd28;
      uVar30 = _DAT_0040fd20;
      if (uVar20 == 8) {
        uVar20 = -(*(ulong *)(param_1 + 0x50) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x50) & 0xffffffff) << 2;
        *(undefined8 *)(param_1 + 0x4a) = _UNK_00414938;
        *(undefined8 *)(param_1 + 0x48) = uVar7;
        *(undefined8 *)(param_1 + 0x4e) = uVar6;
        *(undefined8 *)(param_1 + 0x4c) = uVar30;
        param_1[0x48] = *(float *)((long)param_1 + uVar20 + 0x120);
        *(undefined4 *)((long)param_1 + uVar20 + 0x120) = 0;
        fVar37 = param_1[0x49];
        uVar20 = -(*(ulong *)(param_1 + 0x52) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x52) & 0xffffffff) << 2;
        param_1[0x49] = *(float *)((long)param_1 + uVar20 + 0x120);
        *(float *)((long)param_1 + uVar20 + 0x120) = fVar37;
        fVar37 = param_1[0x4a];
        uVar20 = -(*(ulong *)(param_1 + 0x54) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x54) & 0xffffffff) << 2;
        param_1[0x4a] = *(float *)((long)param_1 + uVar20 + 0x120);
        *(float *)((long)param_1 + uVar20 + 0x120) = fVar37;
        fVar37 = param_1[0x4b];
        uVar20 = -(*(ulong *)(param_1 + 0x56) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x56) & 0xffffffff) << 2;
        param_1[0x4b] = *(float *)((long)param_1 + uVar20 + 0x120);
        *(float *)((long)param_1 + uVar20 + 0x120) = fVar37;
        fVar37 = param_1[0x4c];
        uVar20 = -(*(ulong *)(param_1 + 0x58) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x58) & 0xffffffff) << 2;
        param_1[0x4c] = *(float *)((long)param_1 + uVar20 + 0x120);
        *(float *)((long)param_1 + uVar20 + 0x120) = fVar37;
        fVar37 = param_1[0x4d];
        uVar20 = -(*(ulong *)(param_1 + 0x5a) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x5a) & 0xffffffff) << 2;
        param_1[0x4d] = *(float *)((long)param_1 + uVar20 + 0x120);
        *(float *)((long)param_1 + uVar20 + 0x120) = fVar37;
        fVar37 = param_1[0x4e];
        uVar20 = -(*(ulong *)(param_1 + 0x5c) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x5c) & 0xffffffff) << 2;
        param_1[0x4e] = *(float *)((long)param_1 + uVar20 + 0x120);
        *(float *)((long)param_1 + uVar20 + 0x120) = fVar37;
        uVar20 = -(*(ulong *)(param_1 + 0x5e) >> 0x1f & 1) & 0xfffffffc00000000 |
                 (*(ulong *)(param_1 + 0x5e) & 0xffffffff) << 2;
        fVar37 = param_1[0x4f];
        param_1[0x4f] = *(float *)((long)param_1 + uVar20 + 0x120);
        uVar4 = 0xffffffffffffffff;
        if (!bVar11) {
          uVar4 = 1;
        }
        *(float *)((long)param_1 + uVar20 + 0x120) = fVar37;
        *(undefined8 *)(param_1 + 0x7e) = uVar4;
        *(undefined1 *)(param_1 + 0x78) = 1;
        return;
      }
      auVar40 = ZEXT416((uint)param_1[uVar21 + 0x69]);
      pfVar19 = pfVar19 + 1;
      pfVar22 = pfVar22 + 9;
      pfVar23 = pfVar23 + 9;
      if (uVar20 != 7) break;
      lVar13 = 0;
      uVar21 = uVar20;
    }
  } while( true );
}


// ==== 016aa248  FUN_016aa248  size=972

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016aa248(long *param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  float *pfVar8;
  undefined8 uVar9;
  undefined1 (*pauVar10) [12];
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 ****local_2b0;
  long lStack_2a8;
  ulong uStack_2a0;
  long lStack_298;
  long local_290;
  long lStack_288;
  long lStack_280;
  long lStack_278;
  long local_270;
  long lStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  long local_250;
  undefined8 ****local_240;
  long lStack_238;
  ulong uStack_230;
  long local_228;
  long lStack_220;
  long local_218;
  long lStack_210;
  long local_208;
  long lStack_200;
  long local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined4 local_1d4;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_178;
  float *apfStack_170 [2];
  ulong local_160;
  undefined8 ****local_150;
  undefined8 ****ppppuStack_148;
  undefined8 local_140;
  long *plStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e0;
  float *local_d0 [2];
  ulong local_c0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar7 = param_1[1] + -1;
  if (lVar7 == 0) {
    local_2b0 = (undefined8 ****)CONCAT44(local_2b0._4_4_,1.0 - *param_3);
    local_240 = (undefined8 ****)*param_1;
    ppppuStack_148 = &local_2b0;
    local_140 = &local_1d0;
    local_150 = &local_240;
    plStack_138 = param_1;
    FUN_016aa614(&local_150);
  }
  else if (*param_3 != 0.0) {
    uVar12 = param_1[2];
    local_2b0 = (undefined8 ****)(*param_1 + 4);
    lStack_280 = param_1[3];
    lStack_288 = param_1[2];
    lStack_278 = param_1[4];
    local_270 = param_1[5];
    lStack_268 = param_1[6];
    lStack_298 = *param_1;
    local_290 = param_1[1];
    uStack_1e8 = _UNK_004114e8;
    local_1f0 = _DAT_004114e0;
    uVar5 = param_2[9];
    local_80 = *param_2;
    uStack_78 = param_2[1];
    uVar9 = param_2[3];
    uVar6 = param_2[0xb];
    local_a0 = param_2[5];
    uStack_98 = param_2[6];
    uStack_88 = param_2[8];
    uStack_90 = param_2[7];
    uStack_258 = _UNK_004114e8;
    uStack_260 = _DAT_004114e0;
    uVar3 = uVar12;
    if ((((ulong)param_4 & 3) == 0) &&
       (uVar3 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar12 <= (long)uVar3)) {
      uVar3 = uVar12;
    }
    uVar13 = uVar12 - uVar3;
    uVar1 = uVar13 + 3;
    if (-1 < (long)uVar13) {
      uVar1 = uVar13;
    }
    lStack_2a8 = lVar7;
    uStack_2a0 = uVar12;
    local_250 = lStack_268;
    local_240 = local_2b0;
    lStack_238 = lVar7;
    uStack_230 = uVar12;
    local_228 = lStack_298;
    lStack_220 = local_290;
    local_218 = lStack_288;
    lStack_210 = lStack_280;
    local_208 = lStack_278;
    lStack_200 = local_270;
    local_1f8 = lStack_268;
    local_1e0 = lStack_268;
    if (0 < (long)uVar3) {
      memset(param_4,0,uVar3 << 2);
    }
    lVar7 = (uVar1 & 0xfffffffffffffffc) + uVar3;
    if (3 < (long)uVar13) {
      lVar11 = lVar7;
      if (lVar7 <= (long)(uVar3 + 4)) {
        lVar11 = uVar3 + 4;
      }
      memset(param_4 + uVar3,0,(lVar11 + ~uVar3) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar7 < (long)uVar12) {
      memset(param_4 + lVar7,0,((long)uVar13 % 4) * 4);
    }
    lStack_108 = lStack_268;
    local_110 = local_270;
    uStack_f8 = uStack_258;
    uStack_100 = uStack_260;
    ppppuStack_148 = (undefined8 ****)lStack_2a8;
    local_150 = local_2b0;
    plStack_138 = (long *)lStack_298;
    local_140 = (undefined8 *)uStack_2a0;
    local_1d4 = 0x3f800000;
    lStack_128 = lStack_288;
    local_130 = local_290;
    lStack_118 = lStack_278;
    local_120 = lStack_280;
    uStack_1c8 = uStack_78;
    local_1d0 = local_80;
    uStack_1a0 = uStack_98;
    local_1a8 = local_a0;
    uStack_190 = uStack_88;
    local_198 = uStack_90;
    local_f0 = local_250;
    local_1b8 = uVar9;
    local_188 = uVar5;
    local_178 = uVar6;
    apfStack_170[0] = param_4;
    local_160 = uVar12;
    FUN_016aa7c0(&local_150,&local_1d0,apfStack_170,&local_1d4);
    pfVar4 = (float *)*param_1;
    if (0 < (long)uVar12) {
      if ((uVar12 < 9) || ((param_4 < pfVar4 + uVar12 * 8 + -7 && (pfVar4 < param_4 + uVar12)))) {
        lVar7 = 0;
      }
      else {
        uVar3 = 8;
        if ((uVar12 & 7) != 0) {
          uVar3 = uVar12 & 7;
        }
        lVar7 = uVar12 - uVar3;
        pauVar10 = (undefined1 (*) [12])(pfVar4 + 0x20);
        pfVar8 = param_4 + 4;
        lVar11 = lVar7;
        do {
          auVar20 = *(undefined1 (*) [16])(pauVar10[-3] + 4);
          auVar21 = *(undefined1 (*) [16])(pauVar10[-6] + 8);
          uVar9 = *(undefined8 *)*(undefined1 (*) [16])(pauVar10[5] + 4);
          auVar15._4_12_ = auVar20._4_12_;
          auVar15._0_4_ = auVar21._0_4_;
          auVar17._12_4_ = auVar20._12_4_;
          auVar17._0_8_ = auVar15._0_8_;
          auVar17._8_4_ = auVar21._4_4_;
          auVar16._8_8_ = auVar17._8_8_;
          auVar16._4_4_ = auVar20._0_4_;
          auVar16._0_4_ = auVar21._0_4_;
          auVar18._0_12_ = auVar16._0_12_;
          auVar18._12_4_ = auVar20._4_4_;
          uVar5 = *(undefined8 *)(pfVar8 + -4);
          uVar6 = *(undefined8 *)pfVar8;
          auVar19 = NEON_ext(auVar21,auVar18,8,1);
          auVar21._4_4_ = SUB124(pauVar10[8],0);
          auVar21._0_4_ = (int)uVar9;
          auVar21._8_4_ = (int)((ulong)uVar9 >> 0x20);
          auVar21._12_4_ = SUB124(pauVar10[8],4);
          auVar21 = NEON_ext(*(undefined1 (*) [16])(pauVar10[5] + 4),auVar21,8,1);
          auVar20._4_4_ = SUB124(pauVar10[-8],0);
          auVar20._0_4_ = SUB124(*(undefined1 (*) [12])(pauVar10[-0xb] + 4),0);
          auVar20._8_4_ = SUB124(*(undefined1 (*) [12])(pauVar10[-0xb] + 4),4);
          auVar20._12_4_ = SUB124(pauVar10[-8],4);
          auVar20 = NEON_ext(auVar19,auVar20,8,1);
          auVar19._4_4_ = SUB124(*(undefined1 (*) [12])(pauVar10[2] + 8),0);
          auVar19._0_4_ = SUB124(*pauVar10,0);
          auVar19._8_4_ = SUB124(*pauVar10,4);
          auVar19._12_4_ = SUB124(*(undefined1 (*) [12])(pauVar10[2] + 8),4);
          auVar21 = NEON_ext(auVar21,auVar19,8,1);
          auVar20 = NEON_ext(auVar20,auVar20,8,1);
          auVar21 = NEON_ext(auVar21,auVar21,8,1);
          pauVar10 = (undefined1 (*) [12])(pauVar10[0x15] + 4);
          lVar11 = lVar11 + -8;
          *pfVar8 = auVar20._8_4_ + (float)*(undefined8 *)(pfVar8 + -2);
          pfVar8[1] = auVar20._12_4_ + (float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20);
          pfVar8[-4] = auVar20._0_4_ + (float)uVar5;
          pfVar8[-3] = auVar20._4_4_ + (float)((ulong)uVar5 >> 0x20);
          pfVar8[4] = auVar21._8_4_ + (float)*(undefined8 *)(pfVar8 + 2);
          pfVar8[5] = auVar21._12_4_ + (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20);
          *pfVar8 = auVar21._0_4_ + (float)uVar6;
          pfVar8[1] = auVar21._4_4_ + (float)((ulong)uVar6 >> 0x20);
          pfVar8 = pfVar8 + 8;
        } while (lVar11 != 0);
      }
      lVar11 = uVar12 - lVar7;
      pfVar4 = pfVar4 + lVar7 * 8;
      pfVar8 = param_4 + lVar7;
      do {
        lVar11 = lVar11 + -1;
        *pfVar8 = *pfVar4 + *pfVar8;
        pfVar4 = pfVar4 + 8;
        pfVar8 = pfVar8 + 1;
      } while (lVar11 != 0);
      pfVar4 = (float *)*param_1;
    }
    lVar7 = param_1[2];
    fVar14 = *param_3;
    pfVar8 = param_4;
    if (0 < lVar7) {
      do {
        lVar7 = lVar7 + -1;
        *pfVar4 = *pfVar4 - *pfVar8 * fVar14;
        pfVar4 = pfVar4 + 8;
        pfVar8 = pfVar8 + 1;
      } while (lVar7 != 0);
      fVar14 = *param_3;
    }
    plStack_138 = (long *)*param_2;
    local_130 = param_2[1];
    ppppuStack_148 = (undefined8 ****)param_2[1];
    local_120 = param_2[3];
    local_f0 = param_2[9];
    local_e0 = param_2[0xb];
    local_140 = (undefined8 *)CONCAT44(fVar14,(undefined4)local_140);
    lStack_108 = SUB168(*(undefined1 (*) [16])(param_2 + 5),8);
    local_110 = SUB168(*(undefined1 (*) [16])(param_2 + 5),0);
    uStack_f8 = SUB168(*(undefined1 (*) [16])(param_2 + 7),8);
    uStack_100 = SUB168(*(undefined1 (*) [16])(param_2 + 7),0);
    local_d0[0] = param_4;
    local_c0 = uVar12;
    FUN_016aa91c(&local_240,&local_150,local_d0,&local_2b0,&local_1d0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016aa614  FUN_016aa614  size=428

void FUN_016aa614(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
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
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar8[6];
      uVar9 = puVar8[1];
      uVar11 = (ulong)-((uint)*puVar8 >> 2) & 3;
      lVar3 = 0;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        lVar6 = lVar5;
        uVar12 = uVar11;
        if (0 < (long)uVar11) {
          do {
            uVar12 = uVar12 - 1;
            *(float *)(*(long *)*param_1 + lVar6) =
                 *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar6);
            lVar6 = lVar6 + 4;
          } while (uVar12 != 0);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar6 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar10 = (uVar11 + lVar3) * 4;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 4;
            fVar13 = *(float *)param_1[1];
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar10);
            uVar15 = puVar1[1];
            uVar14 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar10);
            puVar1[1] = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar13,(float)uVar15 * fVar13);
            *puVar1 = CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar13,(float)uVar14 * fVar13);
            lVar10 = lVar10 + 0x10;
          } while ((long)uVar12 < lVar6);
        }
        for (; lVar6 < (long)uVar9; lVar6 = lVar6 + 1) {
          *(float *)(*(long *)*param_1 + lVar5 + lVar6 * 4) =
               *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar5 + lVar6 * 4);
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar7 = uVar7 + 1;
        lVar5 = lVar5 + 0x20;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar3 = lVar3 + 8;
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
          lVar10 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(float *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar3 + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x20;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 016aa7c0  FUN_016aa7c0  size=316

void FUN_016aa7c0(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3e != 0) goto LAB_016aa8d0;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0xc];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_016aa860;
      }
LAB_016aa8d0:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_016aa860:
  uStack_80 = 1;
                    /* try { // try from 016aa870 to 016aa88b has its CatchHandler @ 016aa8fc */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_00a3510c(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016aa91c  FUN_016aa91c  size=772

void FUN_016aa91c(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  float *pfVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  long lVar23;
  float fVar24;
  undefined8 uVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 uVar29;
  ulong uVar30;
  ulong local_80 [6];
  ulong local_50 [7];
  long local_18;
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  lVar16 = *param_3;
  local_50[4] = 0;
  puVar6 = *(undefined8 **)(param_2 + 0x18);
  uVar14 = *(ulong *)(param_2 + 0x20);
  fVar24 = *(float *)(param_2 + 0x14);
  if (uVar14 != 0) {
    uVar18 = uVar14 + 3;
    if (-1 < (long)uVar14) {
      uVar18 = uVar14;
    }
    uVar18 = uVar18 & 0xfffffffffffffffc;
    local_50[4] = uVar14;
    if (3 < (long)uVar14) {
      lVar20 = 0;
      puVar15 = local_50;
      puVar11 = puVar6;
      do {
        uVar25 = *puVar11;
        lVar20 = lVar20 + 4;
        puVar15[1] = CONCAT44(fVar24 * (float)((ulong)puVar11[1] >> 0x20),fVar24 * (float)puVar11[1]
                             );
        *puVar15 = CONCAT44(fVar24 * (float)((ulong)uVar25 >> 0x20),fVar24 * (float)uVar25);
        puVar15 = puVar15 + 2;
        puVar11 = puVar11 + 2;
      } while (lVar20 < (long)uVar18);
    }
    uVar5 = (long)uVar14 % 4;
    if (uVar5 != 0 && (long)uVar18 <= (long)uVar14) {
      if (7 < uVar5) {
        lVar20 = uVar18 * 4;
        uVar21 = uVar5 & 0xfffffffffffffff8;
        uVar18 = uVar18 + uVar21;
        puVar22 = (undefined8 *)((long)local_50 + lVar20 + 0x10);
        puVar11 = (undefined8 *)((long)puVar6 + lVar20 + 0x10);
        uVar8 = uVar21;
        do {
          puVar3 = puVar11 + -1;
          uVar25 = puVar11[-2];
          uVar29 = puVar11[1];
          uVar27 = *puVar11;
          uVar8 = uVar8 - 8;
          puVar11 = puVar11 + 4;
          puVar22[-1] = CONCAT44(fVar24 * (float)((ulong)*puVar3 >> 0x20),fVar24 * (float)*puVar3);
          puVar22[-2] = CONCAT44(fVar24 * (float)((ulong)uVar25 >> 0x20),fVar24 * (float)uVar25);
          puVar22[1] = CONCAT44(fVar24 * (float)((ulong)uVar29 >> 0x20),fVar24 * (float)uVar29);
          *puVar22 = CONCAT44(fVar24 * (float)((ulong)uVar27 >> 0x20),fVar24 * (float)uVar27);
          puVar22 = puVar22 + 4;
        } while (uVar8 != 0);
        if (uVar5 == uVar21) goto LAB_016aaa1c;
      }
      lVar20 = uVar14 - uVar18;
      pfVar7 = (float *)((long)puVar6 + uVar18 * 4);
      pfVar13 = (float *)((long)local_50 + uVar18 * 4);
      do {
        lVar20 = lVar20 + -1;
        *pfVar13 = fVar24 * *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar13 = pfVar13 + 1;
      } while (lVar20 != 0);
    }
  }
LAB_016aaa1c:
  local_80[1] = local_50[1];
  local_80[0] = local_50[0];
  local_80[3] = local_50[3];
  local_80[2] = local_50[2];
  local_80[4] = local_50[4];
  lVar20 = param_1[2];
  if (0 < lVar20) {
    lVar17 = 0;
    lVar19 = 0;
    do {
      lVar23 = param_1[0xc];
      lVar1 = *param_1;
      uVar18 = param_1[1];
      uVar14 = lVar1 + lVar23 * lVar19 * 4;
      uVar5 = uVar18;
      if (((uVar14 & 3) == 0) &&
         (uVar5 = (ulong)-((uint)uVar14 >> 2) & 3, (long)uVar18 <= (long)uVar5)) {
        uVar5 = uVar18;
      }
      fVar24 = *(float *)(lVar16 + lVar19 * 4);
      uVar8 = uVar18 - uVar5;
      uVar14 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar14 = uVar8;
      }
      if (0 < (long)uVar5) {
        if (uVar5 < 8) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar5 & 0xfffffffffffffff8;
          puVar6 = (undefined8 *)(lVar1 + lVar23 * lVar17 + 0x10);
          uVar21 = uVar9;
          puVar15 = local_80 + 2;
          do {
            puVar4 = puVar15 + -1;
            uVar26 = puVar15[-2];
            uVar30 = puVar15[1];
            uVar28 = *puVar15;
            uVar21 = uVar21 - 8;
            puVar15 = puVar15 + 4;
            puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) -
                                  fVar24 * (float)(*puVar4 >> 0x20),
                                  (float)puVar6[-1] - fVar24 * (float)*puVar4);
            puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) -
                                  fVar24 * (float)(uVar26 >> 0x20),
                                  (float)puVar6[-2] - fVar24 * (float)uVar26);
            puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) -
                                 fVar24 * (float)(uVar30 >> 0x20),
                                 (float)puVar6[1] - fVar24 * (float)uVar30);
            *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) - fVar24 * (float)(uVar28 >> 0x20),
                               (float)*puVar6 - fVar24 * (float)uVar28);
            puVar6 = puVar6 + 4;
          } while (uVar21 != 0);
          if (uVar5 == uVar9) goto LAB_016aab24;
        }
        lVar12 = uVar5 - uVar9;
        pfVar7 = (float *)((long)local_80 + uVar9 * 4);
        pfVar13 = (float *)(lVar1 + uVar9 * 4 + lVar23 * lVar17);
        do {
          lVar12 = lVar12 + -1;
          *pfVar13 = *pfVar13 - *pfVar7 * fVar24;
          pfVar7 = pfVar7 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar12 != 0);
      }
LAB_016aab24:
      lVar12 = (uVar14 & 0xfffffffffffffffc) + uVar5;
      if (3 < (long)uVar8) {
        puVar6 = (undefined8 *)((long)local_80 + uVar5 * 4);
        puVar11 = (undefined8 *)(lVar1 + uVar5 * 4 + lVar23 * lVar17);
        uVar21 = uVar5;
        do {
          uVar25 = *puVar6;
          uVar21 = uVar21 + 4;
          puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) -
                                fVar24 * (float)((ulong)puVar6[1] >> 0x20),
                                (float)puVar11[1] - fVar24 * (float)puVar6[1]);
          *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) -
                              fVar24 * (float)((ulong)uVar25 >> 0x20),
                              (float)*puVar11 - fVar24 * (float)uVar25);
          puVar6 = puVar6 + 2;
          puVar11 = puVar11 + 2;
        } while ((long)uVar21 < lVar12);
      }
      if (lVar12 < (long)uVar18) {
        uVar8 = (long)uVar8 % 4;
        if (7 < uVar8) {
          lVar10 = (uVar5 + (uVar14 & 0xfffffffffffffffc)) * 4;
          uVar5 = uVar8 & 0xfffffffffffffff8;
          lVar12 = lVar12 + uVar5;
          puVar6 = (undefined8 *)(lVar1 + lVar10 + lVar23 * lVar17 + 0x10);
          puVar11 = (undefined8 *)((long)(local_80 + 2) + lVar10);
          uVar14 = uVar5;
          do {
            puVar22 = puVar11 + -1;
            uVar25 = puVar11[-2];
            uVar29 = puVar11[1];
            uVar27 = *puVar11;
            uVar14 = uVar14 - 8;
            puVar11 = puVar11 + 4;
            puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) -
                                  fVar24 * (float)((ulong)*puVar22 >> 0x20),
                                  (float)puVar6[-1] - fVar24 * (float)*puVar22);
            puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) -
                                  fVar24 * (float)((ulong)uVar25 >> 0x20),
                                  (float)puVar6[-2] - fVar24 * (float)uVar25);
            puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) -
                                 fVar24 * (float)((ulong)uVar29 >> 0x20),
                                 (float)puVar6[1] - fVar24 * (float)uVar29);
            *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) -
                               fVar24 * (float)((ulong)uVar27 >> 0x20),
                               (float)*puVar6 - fVar24 * (float)uVar27);
            puVar6 = puVar6 + 4;
          } while (uVar14 != 0);
          if (uVar8 == uVar5) goto LAB_016aaa4c;
        }
        lVar10 = uVar18 - lVar12;
        pfVar7 = (float *)((long)local_80 + lVar12 * 4);
        pfVar13 = (float *)(lVar1 + lVar12 * 4 + lVar23 * lVar17);
        do {
          lVar10 = lVar10 + -1;
          *pfVar13 = *pfVar13 - *pfVar7 * fVar24;
          pfVar7 = pfVar7 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar10 != 0);
      }
LAB_016aaa4c:
      lVar19 = lVar19 + 1;
      lVar17 = lVar17 + 4;
    } while (lVar19 != lVar20);
  }
  if (*(long *)(lVar2 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016aac20  FUN_016aac20  size=1428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016aac20(ulong *param_1,undefined8 *param_2,float *param_3,ulong *param_4)

{
  undefined8 *****pppppuVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  float *pfVar9;
  ulong uVar10;
  float *pfVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 ****local_180;
  undefined8 *local_178;
  long lStack_170;
  ulong local_168;
  ulong uStack_160;
  ulong local_158;
  ulong uStack_150;
  ulong local_148;
  ulong uStack_140;
  ulong local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined1 auStack_118 [8];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 ****local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  ulong *local_e8;
  undefined8 *puStack_e0;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar15 = param_1[2] - 1;
  if (lVar15 == 0) {
    local_110 = CONCAT44(local_110._4_4_,1.0 - *param_3);
    local_180 = (undefined8 ****)*param_1;
    local_100 = &local_180;
    local_f8 = &local_110;
    local_f0 = auStack_118;
    local_e8 = param_1;
    FUN_016aa614(&local_100);
    goto LAB_016ab0fc;
  }
  if (*param_3 == 0.0) goto LAB_016ab0fc;
  puVar3 = (undefined8 *)param_1[1];
  pppppuVar1 = (undefined8 *****)(*param_1 + param_1[6] * 4);
  uStack_150 = param_1[3];
  local_158 = param_1[2];
  uStack_140 = param_1[5];
  local_148 = param_1[4];
  uVar23 = param_1[6];
  uStack_160 = param_1[1];
  local_168 = *param_1;
  uStack_128 = _UNK_0040ef18;
  local_130 = _DAT_0040ef10;
  uVar22 = *param_2;
  puVar7 = puVar3;
  if ((((ulong)param_4 & 3) == 0) &&
     (puVar7 = (undefined8 *)((ulong)-((uint)param_4 >> 2) & 3), (long)puVar3 <= (long)puVar7)) {
    puVar7 = puVar3;
  }
  uVar21 = (long)puVar3 - (long)puVar7;
  uVar8 = uVar21 + 3;
  if (-1 < (long)uVar21) {
    uVar8 = uVar21;
  }
  local_180 = pppppuVar1;
  local_178 = puVar3;
  lStack_170 = lVar15;
  local_138 = uVar23;
  local_120 = uVar23;
  if (0 < (long)puVar7) {
    memset(param_4,0,(long)puVar7 << 2);
  }
  lVar12 = (uVar8 & 0xfffffffffffffffc) + (long)puVar7;
  if (3 < (long)uVar21) {
    lVar2 = lVar12;
    if (lVar12 <= (long)puVar7 + 4) {
      lVar2 = (long)puVar7 + 4;
    }
    memset((void *)((long)param_4 + (long)puVar7 * 4),0,
           (lVar2 + ~(ulong)puVar7) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar12 < (long)puVar3) {
    memset((void *)((long)param_4 + lVar12 * 4),0,((long)uVar21 % 4) * 4);
  }
  uStack_108 = 8;
  local_110 = uVar22;
  local_100 = pppppuVar1;
  local_f8 = (undefined8 *)uVar23;
  FUN_00a35f08(0x3f800000,puVar3,lVar15,&local_100,&local_110,param_4,1);
  puVar7 = puVar3;
  if ((((ulong)param_4 & 3) == 0) &&
     (puVar7 = (undefined8 *)((ulong)-((uint)param_4 >> 2) & 3), (long)puVar3 <= (long)puVar7)) {
    puVar7 = puVar3;
  }
  uVar8 = *param_1;
  uVar21 = (long)puVar3 - (long)puVar7;
  uVar23 = uVar21 + 3;
  if (-1 < (long)uVar21) {
    uVar23 = uVar21;
  }
  if (0 < (long)puVar7) {
    if ((puVar7 < (undefined8 *)0x8) ||
       ((param_4 < (ulong *)(uVar8 + (long)puVar7 * 4) &&
        (uVar8 < (ulong)((long)param_4 + (long)puVar7 * 4))))) {
      puVar14 = (undefined8 *)0x0;
    }
    else {
      puVar14 = (undefined8 *)((ulong)puVar7 & 0xfffffffffffffff8);
      puVar18 = param_4 + 2;
      puVar16 = (undefined8 *)(uVar8 + 0x10);
      puVar19 = puVar14;
      do {
        puVar5 = puVar16 + -1;
        uVar22 = puVar16[-2];
        uVar26 = puVar16[1];
        uVar25 = *puVar16;
        puVar19 = puVar19 + -1;
        puVar16 = puVar16 + 4;
        puVar18[-1] = CONCAT44((float)((ulong)*puVar5 >> 0x20) + (float)(puVar18[-1] >> 0x20),
                               (float)*puVar5 + (float)puVar18[-1]);
        puVar18[-2] = CONCAT44((float)((ulong)uVar22 >> 0x20) + (float)(puVar18[-2] >> 0x20),
                               (float)uVar22 + (float)puVar18[-2]);
        puVar18[1] = CONCAT44((float)((ulong)uVar26 >> 0x20) + (float)(puVar18[1] >> 0x20),
                              (float)uVar26 + (float)puVar18[1]);
        *puVar18 = CONCAT44((float)((ulong)uVar25 >> 0x20) + (float)(*puVar18 >> 0x20),
                            (float)uVar25 + (float)*puVar18);
        puVar18 = puVar18 + 4;
      } while (puVar19 != (undefined8 *)0x0);
      if (puVar7 == puVar14) goto LAB_016aae44;
    }
    lVar15 = (long)puVar7 - (long)puVar14;
    pfVar9 = (float *)(uVar8 + (long)puVar14 * 4);
    pfVar11 = (float *)((long)param_4 + (long)puVar14 * 4);
    do {
      lVar15 = lVar15 + -1;
      *pfVar11 = *pfVar9 + *pfVar11;
      pfVar9 = pfVar9 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar15 != 0);
  }
LAB_016aae44:
  lVar15 = (uVar23 & 0xfffffffffffffffc) + (long)puVar7;
  if (3 < (long)uVar21) {
    puVar16 = (undefined8 *)(uVar8 + (long)puVar7 * 4);
    puVar19 = (undefined8 *)((long)param_4 + (long)puVar7 * 4);
    puVar14 = puVar7;
    do {
      uVar22 = *puVar16;
      puVar14 = (undefined8 *)((long)puVar14 + 4);
      puVar19[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) + (float)((ulong)puVar19[1] >> 0x20),
                            (float)puVar16[1] + (float)puVar19[1]);
      *puVar19 = CONCAT44((float)((ulong)uVar22 >> 0x20) + (float)((ulong)*puVar19 >> 0x20),
                          (float)uVar22 + (float)*puVar19);
      puVar16 = puVar16 + 2;
      puVar19 = puVar19 + 2;
    } while ((long)puVar14 < lVar15);
  }
  if (lVar15 < (long)puVar3) {
    uVar21 = (long)uVar21 % 4;
    if (7 < uVar21) {
      lVar12 = ((long)puVar7 + (uVar23 & 0xfffffffffffffffc)) * 4;
      if ((uVar8 + (long)puVar3 * 4 <= (ulong)((long)param_4 + lVar12)) ||
         ((ulong)((long)param_4 + (long)puVar3 * 4) <= uVar8 + lVar12)) {
        uVar10 = uVar21 & 0xfffffffffffffff8;
        lVar15 = lVar15 + uVar10;
        puVar14 = (undefined8 *)((long)param_4 + lVar12 + 0x10);
        puVar7 = (undefined8 *)(uVar8 + lVar12 + 0x10);
        uVar23 = uVar10;
        do {
          puVar16 = puVar7 + -1;
          uVar22 = puVar7[-2];
          uVar26 = puVar7[1];
          uVar25 = *puVar7;
          uVar23 = uVar23 - 8;
          puVar7 = puVar7 + 4;
          puVar14[-1] = CONCAT44((float)((ulong)*puVar16 >> 0x20) +
                                 (float)((ulong)puVar14[-1] >> 0x20),
                                 (float)*puVar16 + (float)puVar14[-1]);
          puVar14[-2] = CONCAT44((float)((ulong)uVar22 >> 0x20) +
                                 (float)((ulong)puVar14[-2] >> 0x20),
                                 (float)uVar22 + (float)puVar14[-2]);
          puVar14[1] = CONCAT44((float)((ulong)uVar26 >> 0x20) + (float)((ulong)puVar14[1] >> 0x20),
                                (float)uVar26 + (float)puVar14[1]);
          *puVar14 = CONCAT44((float)((ulong)uVar25 >> 0x20) + (float)((ulong)*puVar14 >> 0x20),
                              (float)uVar25 + (float)*puVar14);
          puVar14 = puVar14 + 4;
        } while (uVar23 != 0);
        if (uVar21 == uVar10) goto LAB_016aaf28;
      }
    }
    lVar12 = (long)puVar3 - lVar15;
    pfVar9 = (float *)(uVar8 + lVar15 * 4);
    pfVar11 = (float *)((long)param_4 + lVar15 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar11 = *pfVar9 + *pfVar11;
      pfVar9 = pfVar9 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar12 != 0);
  }
LAB_016aaf28:
  uVar23 = *param_1;
  uVar8 = param_1[1];
  uVar21 = uVar8;
  if (((uVar23 & 3) == 0) && (uVar21 = (ulong)-((uint)uVar23 >> 2) & 3, (long)uVar8 <= (long)uVar21)
     ) {
    uVar21 = uVar8;
  }
  fVar24 = *param_3;
  uVar13 = uVar8 - uVar21;
  uVar10 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar10 = uVar13;
  }
  if (0 < (long)uVar21) {
    if ((uVar21 < 8) ||
       ((uVar23 < (long)param_4 + uVar21 * 4 && (param_4 < (ulong *)(uVar23 + uVar21 * 4))))) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar21 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(uVar23 + 0x10);
      puVar18 = param_4 + 2;
      uVar20 = uVar17;
      do {
        puVar6 = puVar18 + -1;
        uVar27 = puVar18[-2];
        uVar29 = puVar18[1];
        uVar28 = *puVar18;
        uVar20 = uVar20 - 8;
        puVar18 = puVar18 + 4;
        puVar7[-1] = CONCAT44((float)((ulong)puVar7[-1] >> 0x20) - fVar24 * (float)(*puVar6 >> 0x20)
                              ,(float)puVar7[-1] - fVar24 * (float)*puVar6);
        puVar7[-2] = CONCAT44((float)((ulong)puVar7[-2] >> 0x20) - fVar24 * (float)(uVar27 >> 0x20),
                              (float)puVar7[-2] - fVar24 * (float)uVar27);
        puVar7[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) - fVar24 * (float)(uVar29 >> 0x20),
                             (float)puVar7[1] - fVar24 * (float)uVar29);
        *puVar7 = CONCAT44((float)((ulong)*puVar7 >> 0x20) - fVar24 * (float)(uVar28 >> 0x20),
                           (float)*puVar7 - fVar24 * (float)uVar28);
        puVar7 = puVar7 + 4;
      } while (uVar20 != 0);
      if (uVar21 == uVar17) goto LAB_016aafb8;
    }
    lVar15 = uVar21 - uVar17;
    pfVar9 = (float *)((long)param_4 + uVar17 * 4);
    pfVar11 = (float *)(uVar23 + uVar17 * 4);
    do {
      lVar15 = lVar15 + -1;
      *pfVar11 = *pfVar11 - *pfVar9 * fVar24;
      pfVar9 = pfVar9 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar15 != 0);
  }
LAB_016aafb8:
  lVar15 = (uVar10 & 0xfffffffffffffffc) + uVar21;
  if (3 < (long)uVar13) {
    puVar7 = (undefined8 *)((long)param_4 + uVar21 * 4);
    puVar14 = (undefined8 *)(uVar23 + uVar21 * 4);
    uVar17 = uVar21;
    do {
      uVar22 = *puVar7;
      uVar17 = uVar17 + 4;
      puVar14[1] = CONCAT44((float)((ulong)puVar14[1] >> 0x20) -
                            fVar24 * (float)((ulong)puVar7[1] >> 0x20),
                            (float)puVar14[1] - fVar24 * (float)puVar7[1]);
      *puVar14 = CONCAT44((float)((ulong)*puVar14 >> 0x20) - fVar24 * (float)((ulong)uVar22 >> 0x20)
                          ,(float)*puVar14 - fVar24 * (float)uVar22);
      puVar7 = puVar7 + 2;
      puVar14 = puVar14 + 2;
    } while ((long)uVar17 < lVar15);
  }
  if (lVar15 < (long)uVar8) {
    uVar13 = (long)uVar13 % 4;
    if (7 < uVar13) {
      lVar12 = (uVar21 + (uVar10 & 0xfffffffffffffffc)) * 4;
      if (((long)param_4 + uVar8 * 4 <= uVar23 + lVar12) ||
         (uVar23 + uVar8 * 4 <= (ulong)((long)param_4 + lVar12))) {
        uVar10 = uVar13 & 0xfffffffffffffff8;
        lVar15 = lVar15 + uVar10;
        puVar14 = (undefined8 *)(uVar23 + lVar12 + 0x10);
        puVar7 = (undefined8 *)((long)param_4 + lVar12 + 0x10);
        uVar21 = uVar10;
        do {
          puVar16 = puVar7 + -1;
          uVar22 = puVar7[-2];
          uVar26 = puVar7[1];
          uVar25 = *puVar7;
          uVar21 = uVar21 - 8;
          puVar7 = puVar7 + 4;
          puVar14[-1] = CONCAT44((float)((ulong)puVar14[-1] >> 0x20) -
                                 fVar24 * (float)((ulong)*puVar16 >> 0x20),
                                 (float)puVar14[-1] - fVar24 * (float)*puVar16);
          puVar14[-2] = CONCAT44((float)((ulong)puVar14[-2] >> 0x20) -
                                 fVar24 * (float)((ulong)uVar22 >> 0x20),
                                 (float)puVar14[-2] - fVar24 * (float)uVar22);
          puVar14[1] = CONCAT44((float)((ulong)puVar14[1] >> 0x20) -
                                fVar24 * (float)((ulong)uVar26 >> 0x20),
                                (float)puVar14[1] - fVar24 * (float)uVar26);
          *puVar14 = CONCAT44((float)((ulong)*puVar14 >> 0x20) -
                              fVar24 * (float)((ulong)uVar25 >> 0x20),
                              (float)*puVar14 - fVar24 * (float)uVar25);
          puVar14 = puVar14 + 4;
        } while (uVar21 != 0);
        if (uVar13 == uVar10) goto LAB_016ab0a8;
      }
    }
    lVar12 = uVar8 - lVar15;
    pfVar9 = (float *)(uVar23 + lVar15 * 4);
    pfVar11 = (float *)((long)param_4 + lVar15 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar9 = *pfVar9 - *pfVar11 * fVar24;
      pfVar9 = pfVar9 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar12 != 0);
  }
LAB_016ab0a8:
  local_c8[0] = *param_2;
  local_b8 = param_2[2];
  uStack_b0 = param_2[3];
  local_f0 = (undefined1 *)CONCAT44(*param_3,(undefined4)local_f0);
  uStack_98 = param_2[6];
  local_a0 = param_2[5];
  uStack_88 = param_2[8];
  uStack_90 = param_2[7];
  uStack_70 = param_2[0xb];
  local_78 = param_2[10];
  local_f8 = puVar3;
  local_e8 = param_4;
  puStack_e0 = puVar3;
  FUN_016ab1b4(&local_180,&local_100,local_c8,&local_110,auStack_118);
LAB_016ab0fc:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016ab1b4  FUN_016ab1b4  size=776

void FUN_016ab1b4(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  float *pfVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  long lVar23;
  float fVar24;
  undefined8 uVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 uVar29;
  ulong uVar30;
  ulong local_80 [6];
  ulong local_50 [7];
  long local_18;
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  lVar16 = *param_3;
  local_50[4] = 0;
  puVar6 = *(undefined8 **)(param_2 + 0x18);
  uVar14 = *(ulong *)(param_2 + 0x20);
  fVar24 = *(float *)(param_2 + 0x14);
  if (uVar14 != 0) {
    uVar18 = uVar14 + 3;
    if (-1 < (long)uVar14) {
      uVar18 = uVar14;
    }
    uVar18 = uVar18 & 0xfffffffffffffffc;
    local_50[4] = uVar14;
    if (3 < (long)uVar14) {
      lVar20 = 0;
      puVar15 = local_50;
      puVar11 = puVar6;
      do {
        uVar25 = *puVar11;
        lVar20 = lVar20 + 4;
        puVar15[1] = CONCAT44(fVar24 * (float)((ulong)puVar11[1] >> 0x20),fVar24 * (float)puVar11[1]
                             );
        *puVar15 = CONCAT44(fVar24 * (float)((ulong)uVar25 >> 0x20),fVar24 * (float)uVar25);
        puVar15 = puVar15 + 2;
        puVar11 = puVar11 + 2;
      } while (lVar20 < (long)uVar18);
    }
    uVar5 = (long)uVar14 % 4;
    if (uVar5 != 0 && (long)uVar18 <= (long)uVar14) {
      if (7 < uVar5) {
        lVar20 = uVar18 * 4;
        uVar21 = uVar5 & 0xfffffffffffffff8;
        uVar18 = uVar18 + uVar21;
        puVar22 = (undefined8 *)((long)local_50 + lVar20 + 0x10);
        puVar11 = (undefined8 *)((long)puVar6 + lVar20 + 0x10);
        uVar8 = uVar21;
        do {
          puVar3 = puVar11 + -1;
          uVar25 = puVar11[-2];
          uVar29 = puVar11[1];
          uVar27 = *puVar11;
          uVar8 = uVar8 - 8;
          puVar11 = puVar11 + 4;
          puVar22[-1] = CONCAT44(fVar24 * (float)((ulong)*puVar3 >> 0x20),fVar24 * (float)*puVar3);
          puVar22[-2] = CONCAT44(fVar24 * (float)((ulong)uVar25 >> 0x20),fVar24 * (float)uVar25);
          puVar22[1] = CONCAT44(fVar24 * (float)((ulong)uVar29 >> 0x20),fVar24 * (float)uVar29);
          *puVar22 = CONCAT44(fVar24 * (float)((ulong)uVar27 >> 0x20),fVar24 * (float)uVar27);
          puVar22 = puVar22 + 4;
        } while (uVar8 != 0);
        if (uVar5 == uVar21) goto LAB_016ab2b4;
      }
      lVar20 = uVar14 - uVar18;
      pfVar7 = (float *)((long)puVar6 + uVar18 * 4);
      pfVar13 = (float *)((long)local_50 + uVar18 * 4);
      do {
        lVar20 = lVar20 + -1;
        *pfVar13 = fVar24 * *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar13 = pfVar13 + 1;
      } while (lVar20 != 0);
    }
  }
LAB_016ab2b4:
  local_80[1] = local_50[1];
  local_80[0] = local_50[0];
  local_80[3] = local_50[3];
  local_80[2] = local_50[2];
  local_80[4] = local_50[4];
  lVar20 = param_1[2];
  if (0 < lVar20) {
    lVar17 = 0;
    lVar19 = 0;
    do {
      lVar23 = param_1[0xc];
      lVar1 = *param_1;
      uVar18 = param_1[1];
      uVar14 = lVar1 + lVar23 * lVar19 * 4;
      uVar5 = uVar18;
      if (((uVar14 & 3) == 0) &&
         (uVar5 = (ulong)-((uint)uVar14 >> 2) & 3, (long)uVar18 <= (long)uVar5)) {
        uVar5 = uVar18;
      }
      fVar24 = *(float *)(lVar16 + lVar19 * 0x20);
      uVar8 = uVar18 - uVar5;
      uVar14 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar14 = uVar8;
      }
      if (0 < (long)uVar5) {
        if (uVar5 < 8) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar5 & 0xfffffffffffffff8;
          puVar6 = (undefined8 *)(lVar1 + lVar23 * lVar17 + 0x10);
          uVar21 = uVar9;
          puVar15 = local_80 + 2;
          do {
            puVar4 = puVar15 + -1;
            uVar26 = puVar15[-2];
            uVar30 = puVar15[1];
            uVar28 = *puVar15;
            uVar21 = uVar21 - 8;
            puVar15 = puVar15 + 4;
            puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) -
                                  fVar24 * (float)(*puVar4 >> 0x20),
                                  (float)puVar6[-1] - fVar24 * (float)*puVar4);
            puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) -
                                  fVar24 * (float)(uVar26 >> 0x20),
                                  (float)puVar6[-2] - fVar24 * (float)uVar26);
            puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) -
                                 fVar24 * (float)(uVar30 >> 0x20),
                                 (float)puVar6[1] - fVar24 * (float)uVar30);
            *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) - fVar24 * (float)(uVar28 >> 0x20),
                               (float)*puVar6 - fVar24 * (float)uVar28);
            puVar6 = puVar6 + 4;
          } while (uVar21 != 0);
          if (uVar5 == uVar9) goto LAB_016ab3c0;
        }
        lVar12 = uVar5 - uVar9;
        pfVar7 = (float *)((long)local_80 + uVar9 * 4);
        pfVar13 = (float *)(lVar1 + uVar9 * 4 + lVar23 * lVar17);
        do {
          lVar12 = lVar12 + -1;
          *pfVar13 = *pfVar13 - *pfVar7 * fVar24;
          pfVar7 = pfVar7 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar12 != 0);
      }
LAB_016ab3c0:
      lVar12 = (uVar14 & 0xfffffffffffffffc) + uVar5;
      if (3 < (long)uVar8) {
        puVar6 = (undefined8 *)((long)local_80 + uVar5 * 4);
        puVar11 = (undefined8 *)(lVar1 + uVar5 * 4 + lVar23 * lVar17);
        uVar21 = uVar5;
        do {
          uVar25 = *puVar6;
          uVar21 = uVar21 + 4;
          puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) -
                                fVar24 * (float)((ulong)puVar6[1] >> 0x20),
                                (float)puVar11[1] - fVar24 * (float)puVar6[1]);
          *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) -
                              fVar24 * (float)((ulong)uVar25 >> 0x20),
                              (float)*puVar11 - fVar24 * (float)uVar25);
          puVar6 = puVar6 + 2;
          puVar11 = puVar11 + 2;
        } while ((long)uVar21 < lVar12);
      }
      if (lVar12 < (long)uVar18) {
        uVar8 = (long)uVar8 % 4;
        if (7 < uVar8) {
          lVar10 = (uVar5 + (uVar14 & 0xfffffffffffffffc)) * 4;
          uVar5 = uVar8 & 0xfffffffffffffff8;
          lVar12 = lVar12 + uVar5;
          puVar6 = (undefined8 *)(lVar1 + lVar10 + lVar23 * lVar17 + 0x10);
          puVar11 = (undefined8 *)((long)(local_80 + 2) + lVar10);
          uVar14 = uVar5;
          do {
            puVar22 = puVar11 + -1;
            uVar25 = puVar11[-2];
            uVar29 = puVar11[1];
            uVar27 = *puVar11;
            uVar14 = uVar14 - 8;
            puVar11 = puVar11 + 4;
            puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) -
                                  fVar24 * (float)((ulong)*puVar22 >> 0x20),
                                  (float)puVar6[-1] - fVar24 * (float)*puVar22);
            puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) -
                                  fVar24 * (float)((ulong)uVar25 >> 0x20),
                                  (float)puVar6[-2] - fVar24 * (float)uVar25);
            puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) -
                                 fVar24 * (float)((ulong)uVar29 >> 0x20),
                                 (float)puVar6[1] - fVar24 * (float)uVar29);
            *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) -
                               fVar24 * (float)((ulong)uVar27 >> 0x20),
                               (float)*puVar6 - fVar24 * (float)uVar27);
            puVar6 = puVar6 + 4;
          } while (uVar14 != 0);
          if (uVar8 == uVar5) goto LAB_016ab2e4;
        }
        lVar10 = uVar18 - lVar12;
        pfVar7 = (float *)((long)local_80 + lVar12 * 4);
        pfVar13 = (float *)(lVar1 + lVar12 * 4 + lVar23 * lVar17);
        do {
          lVar10 = lVar10 + -1;
          *pfVar13 = *pfVar13 - *pfVar7 * fVar24;
          pfVar7 = pfVar7 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar10 != 0);
      }
LAB_016ab2e4:
      lVar19 = lVar19 + 1;
      lVar17 = lVar17 + 4;
    } while (lVar19 != lVar20);
  }
  if (*(long *)(lVar2 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016ab4bc  FUN_016ab4bc  size=896

void FUN_016ab4bc(undefined8 **param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  float *pfVar10;
  undefined8 *puVar11;
  undefined8 **ppuVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined4 *puVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  undefined8 *local_408;
  ulong uStack_400;
  undefined8 *local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 *local_3d0;
  ulong uStack_3c8;
  undefined8 *local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 auStack_390 [33];
  undefined1 auStack_288 [8];
  undefined8 **local_280;
  undefined8 **ppuStack_278;
  undefined1 *local_270;
  undefined8 *puStack_268;
  undefined8 local_260;
  undefined8 *apuStack_250 [32];
  undefined1 auStack_150 [264];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(char *)((long)param_1 + 0x1e1) == '\0') {
    fVar18 = 9.536743e-07;
    puVar6 = param_1[0x3e];
  }
  else {
    fVar18 = *(float *)((long)param_1 + 0x1e4);
    puVar6 = param_1[0x3e];
  }
  if (0 < (long)puVar6) {
    fVar18 = ABS(*(float *)(param_1 + 0x3d)) * fVar18;
    if (puVar6 == (undefined8 *)0x1) {
      puVar9 = (undefined8 *)0x0;
      uVar17 = 0;
LAB_016ab584:
      lVar7 = (long)puVar6 - (long)puVar9;
      pfVar10 = (float *)((long)param_1 + (long)puVar9 * 0x24);
      do {
        lVar7 = lVar7 + -1;
        uVar17 = uVar17 + (fVar18 < ABS(*pfVar10));
        pfVar10 = pfVar10 + 9;
      } while (lVar7 != 0);
    }
    else {
      puVar9 = (undefined8 *)((ulong)puVar6 & 0xfffffffffffffffe);
      lVar7 = 0;
      lVar8 = 0;
      puVar11 = puVar9;
      ppuVar12 = param_1;
      do {
        fVar19 = *(float *)ppuVar12;
        pfVar10 = (float *)((long)ppuVar12 + 0x24);
        ppuVar12 = ppuVar12 + 9;
        lVar7 = lVar7 + (ulong)(fVar18 < ABS(fVar19));
        puVar11 = (undefined8 *)((long)puVar11 - 2);
        lVar8 = lVar8 + (ulong)(fVar18 < ABS(*pfVar10));
      } while (puVar11 != (undefined8 *)0x0);
      uVar17 = lVar8 + lVar7;
      if (puVar6 != puVar9) goto LAB_016ab584;
    }
    if (uVar17 != 0) {
      local_280 = &local_3d0;
      ppuStack_278 = &local_408;
      local_270 = auStack_288;
      local_3d0 = auStack_390;
      puStack_268 = auStack_390;
      FUN_016abb54(&local_280);
      ppuStack_278 = param_1 + 0x20;
      local_270 = (undefined1 *)CONCAT71(local_270._1_7_,1);
      local_260 = 0;
      local_280 = param_1;
      puStack_268 = (undefined8 *)uVar17;
      FUN_016abe5c(&local_280,auStack_390,&local_3d0,0);
      uStack_3b0 = 0;
      uStack_3e8 = 0;
      local_3a8 = 0;
      uStack_3a0 = 8;
      local_3e0 = 0;
      local_3d8 = 8;
      local_408 = param_3;
      uStack_400 = uVar17;
      local_3f0 = param_3;
      local_3d0 = auStack_390;
      uStack_3c8 = uVar17;
      local_3b8 = auStack_390;
      if (auStack_390 != param_3) {
        FUN_016ad800(&local_408,&local_3d0,&local_280);
      }
      local_280 = apuStack_250;
      ppuStack_278 = (undefined8 **)auStack_150;
      local_260 = 8;
      puStack_268 = (undefined8 *)0x8;
      local_270 = (undefined1 *)0x8;
      FUN_00f91210(uVar17,8,param_1,8,local_408,local_3d8,&local_280);
      if (uVar17 < 8) {
        lVar1 = (long)param_3 + uVar17 * 4;
        uVar17 = 8 - uVar17;
        uVar13 = (ulong)-((uint)lVar1 >> 2) & 3;
        puVar6 = (undefined8 *)(lVar1 + 0x10);
        lVar8 = 0;
        lVar7 = 0;
        lVar14 = lVar1;
        puVar11 = puVar6;
        if ((long)uVar17 <= (long)uVar13) {
          uVar13 = uVar17;
        }
        do {
          if (0 < (long)uVar13) {
            if (uVar13 < 8) {
              uVar15 = 0;
            }
            else {
              uVar15 = uVar13 & 0xfffffffffffffff8;
              uVar4 = uVar15;
              puVar9 = puVar11;
              do {
                puVar9[-1] = 0;
                puVar9[-2] = 0;
                puVar9[1] = 0;
                *puVar9 = 0;
                uVar4 = uVar4 - 8;
                puVar9 = puVar9 + 4;
              } while (uVar4 != 0);
              if (uVar13 == uVar15) goto LAB_016ab73c;
            }
            lVar3 = uVar13 - uVar15;
            puVar16 = (undefined4 *)(lVar1 + (uVar15 + lVar8) * 4);
            do {
              lVar3 = lVar3 + -1;
              *puVar16 = 0;
              puVar16 = puVar16 + 1;
            } while (lVar3 != 0);
          }
LAB_016ab73c:
          uVar4 = uVar17 - uVar13 & 0xfffffffffffffffc;
          lVar3 = uVar4 + uVar13;
          if (0 < (long)uVar4) {
            puVar9 = (undefined8 *)(lVar1 + (uVar13 + lVar8) * 4);
            uVar15 = uVar13;
            do {
              uVar15 = uVar15 + 4;
              *puVar9 = 0;
              puVar9[1] = 0;
              puVar9 = puVar9 + 2;
            } while ((long)uVar15 < lVar3);
          }
          if (lVar3 < (long)uVar17) {
            uVar15 = (uVar17 - uVar13) - uVar4;
            if (7 < uVar15) {
              uVar5 = uVar15 & 0xfffffffffffffff8;
              lVar3 = lVar3 + uVar5;
              puVar9 = (undefined8 *)((long)puVar6 + (uVar13 + lVar8 + uVar4) * 4);
              uVar4 = uVar5;
              do {
                puVar9[-1] = 0;
                puVar9[-2] = 0;
                puVar9[1] = 0;
                *puVar9 = 0;
                uVar4 = uVar4 - 8;
                puVar9 = puVar9 + 4;
              } while (uVar4 != 0);
              if (uVar15 == uVar5) goto LAB_016ab6b0;
            }
            do {
              *(undefined4 *)(lVar14 + lVar3 * 4) = 0;
              lVar3 = lVar3 + 1;
            } while (lVar3 < (long)uVar17);
          }
LAB_016ab6b0:
          lVar7 = lVar7 + 1;
          lVar8 = lVar8 + 8;
          uVar4 = uVar17;
          if ((long)uVar13 % 4 <= (long)uVar17) {
            uVar4 = (long)uVar13 % 4;
          }
          uVar13 = uVar4;
          lVar14 = lVar14 + 0x20;
          puVar11 = puVar11 + 4;
        } while (lVar7 != 8);
        FUN_016ab83c(param_1,param_3);
      }
      FUN_016ae584(param_3,param_1 + 0x24,param_3);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_016ab838;
    }
  }
  param_3[0x1d] = 0;
  param_3[0x1c] = 0;
  param_3[0x1f] = 0;
  param_3[0x1e] = 0;
  param_3[0x19] = 0;
  param_3[0x18] = 0;
  param_3[0x1b] = 0;
  param_3[0x1a] = 0;
  param_3[0x15] = 0;
  param_3[0x14] = 0;
  param_3[0x17] = 0;
  param_3[0x16] = 0;
  param_3[0x11] = 0;
  param_3[0x10] = 0;
  param_3[0x13] = 0;
  param_3[0x12] = 0;
  param_3[0xd] = 0;
  param_3[0xc] = 0;
  param_3[0xf] = 0;
  param_3[0xe] = 0;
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
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_016ab838:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


