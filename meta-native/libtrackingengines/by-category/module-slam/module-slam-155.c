// module-slam part 155 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ea7244  FUN_00ea7244  [none]
//   00ea7874  FUN_00ea7874  [none]
//   00ea79c4  FUN_00ea79c4  [none]
//   00ea7c0c  FUN_00ea7c0c  [none]
//   00ea7ff0  FUN_00ea7ff0  [none]
//   00ea80d4  FUN_00ea80d4  [none]
//   00ea811c  FUN_00ea811c  [none]
//   00eaaaf0  FUN_00eaaaf0  [none]
//   00eab4a8  FUN_00eab4a8  [none]
//   00eac1d4  FUN_00eac1d4  [none]
//   00eac498  FUN_00eac498  [none]
//   00eb1e00  FUN_00eb1e00  [none]
//   00eb2be0  FUN_00eb2be0  [none]
//   00eb2eb8  FUN_00eb2eb8  [none]
//   00eb302c  FUN_00eb302c  [none]
//   00eb31cc  FUN_00eb31cc  [none]
//   00eb35a8  FUN_00eb35a8  [none]
//   00eb3794  FUN_00eb3794  [none]
//   00eb67d4  FUN_00eb67d4  [none]
//   00eb685c  FUN_00eb685c  [none]
//   00eb6948  FUN_00eb6948  [none]
//   00eb6a9c  FUN_00eb6a9c  [none]
//   00eb6c24  FUN_00eb6c24  [none]
//   00eb6e6c  FUN_00eb6e6c  [none]
//   00eb6f50  FUN_00eb6f50  [none]
//   00eb6ff8  FUN_00eb6ff8  [none]
//   00eb76fc  FUN_00eb76fc  [none]
//   00eb7e14  FUN_00eb7e14  [none]
//   00eb80ac  FUN_00eb80ac  [none]
//   00eb80f8  FUN_00eb80f8  [none]
//   00eb815c  FUN_00eb815c  [none]
//   00eb8164  FUN_00eb8164  [none]
//   00eb816c  FUN_00eb816c  [none]
//   00eb84b8  FUN_00eb84b8  [none]
//   00eb859c  FUN_00eb859c  [none]
//   00eb86d0  FUN_00eb86d0  [none]
//   00eb86ec  FUN_00eb86ec  [none]
//   00eb8714  FUN_00eb8714  [none]
//   00eb8754  FUN_00eb8754  [none]
//   00eb878c  FUN_00eb878c  [none]
//   00eb87b0  FUN_00eb87b0  [none]
//   00eb87cc  FUN_00eb87cc  [none]
//   00eb87e8  FUN_00eb87e8  [none]
//   00eb8804  FUN_00eb8804  [none]
//   00eb8948  FUN_00eb8948  [none]
//   00eb8970  FUN_00eb8970  [none]
//   00eb8ab4  FUN_00eb8ab4  [none]
//   00eb8b54  FUN_00eb8b54  [none]
//   00eb8bf8  FUN_00eb8bf8  [none]
//   00eb9000  FUN_00eb9000  [none]
//   00eb90f8  FUN_00eb90f8  [none]
//   00eb921c  FUN_00eb921c  [none]
//   00eb92fc  FUN_00eb92fc  [none]
//   00eb945c  FUN_00eb945c  [none]
//   00eb9574  FUN_00eb9574  [none]
//   00eb9800  FUN_00eb9800  [none]
//   00eb9920  FUN_00eb9920  [none]
//   00eb9aa4  FUN_00eb9aa4  [none]
//   00eb9b48  FUN_00eb9b48  [none]
//   00eb9c70  FUN_00eb9c70  [none]
//   00eb9cec  FUN_00eb9cec  [none]
//   00eb9d04  FUN_00eb9d04  [none]
//   00eb9e68  FUN_00eb9e68  [none]
//   00eb9f0c  FUN_00eb9f0c  [none]
//   00eba12c  FUN_00eba12c  [none]
//   00eba364  FUN_00eba364  [none]
//   00eba530  FUN_00eba530  [none]
//   00eba6f8  FUN_00eba6f8  [none]
//   00eba7e8  FUN_00eba7e8  [none]
//   00ebab0c  FUN_00ebab0c  [none]
//   00ebaca0  FUN_00ebaca0  [none]
//   00ebadd4  FUN_00ebadd4  [none]
//   00ebaf54  FUN_00ebaf54  [none]
//   00ebb080  FUN_00ebb080  [none]

// ==== 00ea7244  FUN_00ea7244  size=1584

void FUN_00ea7244(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auStack_b0 [16];
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double dStack_78;
  
  pdVar1 = (double *)*param_2;
  dVar13 = pdVar1[1] / pdVar1[2];
  dVar14 = *pdVar1 / pdVar1[2];
  dVar3 = dVar14 * dVar14;
  dVar4 = dVar13 * dVar13;
  dVar10 = dVar3 + dVar4;
  dVar17 = param_3[10];
  dVar20 = param_3[0xb];
  dVar4 = dVar4 + dVar4;
  dVar12 = dVar10 * dVar10;
  dVar19 = dVar10 * dVar12;
  dVar11 = dVar10 * param_3[4] + 1.0 + dVar12 * param_3[5] + dVar19 * param_3[6];
  dVar16 = param_3[7] * dVar10 + 1.0 + param_3[8] * dVar12 + param_3[9] * dVar19;
  dVar15 = dVar11 / dVar16;
  dVar3 = dVar3 + dVar3;
  local_80 = dVar14;
  dStack_78 = dVar13;
  if (param_4 != (long *)0x0) {
    FUN_00ea7874(auStack_b0,&local_80,param_3);
    dVar5 = 1.0 / *(double *)(*param_2 + 0x10);
    *(double *)*param_4 = local_a0 * dVar5 * *param_3;
    *(double *)(*param_4 + param_4[2] * 8) = dVar5 * local_90 * *param_3;
    dVar9 = dVar10 * -2.0 * dVar5;
    *(double *)(*param_4 + 8) = dVar5 * local_98 * param_3[1];
    dVar7 = (dVar10 + dVar10) * dVar9;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar5 * local_88 * param_3[1];
    dVar6 = dVar5 * -2.0;
    dVar8 = dVar10 * dVar7 + dVar9 * dVar12;
    dVar18 = param_3[10];
    dVar21 = param_3[0xb];
    dVar11 = (dVar16 * (dVar7 * param_3[5] + param_3[4] * dVar9 + param_3[6] * dVar8) -
             dVar11 * (dVar7 * param_3[8] + param_3[7] * dVar9 + param_3[9] * dVar8)) /
             (dVar16 * dVar16);
    *(double *)(*param_4 + param_4[2] * 0x10) =
         *param_3 *
         ((dVar14 * dVar11 - dVar15 * dVar14 * dVar5) + dVar13 * dVar14 * (dVar18 + dVar18) * dVar6
         + dVar21 * (dVar10 * dVar6 - dVar5 * (dVar3 + dVar3)));
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
         param_3[1] *
         ((dVar13 * dVar11 - dVar15 * dVar13 * dVar5) +
          dVar18 * (dVar10 * dVar6 - dVar5 * (dVar4 + dVar4)) +
         dVar13 * dVar14 * (dVar21 + dVar21) * dVar6);
  }
  dVar3 = dVar13 * dVar14 * (dVar17 + dVar17) + dVar15 * dVar14 + dVar20 * (dVar3 + dVar10);
  dVar4 = dVar13 * dVar15 + dVar17 * (dVar10 + dVar4) + dVar14 * (dVar20 + dVar20) * dVar13;
  if (param_5 != (long *)0x0) {
    *(double *)*param_5 = dVar3;
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
    *(undefined8 *)(*param_5 + 8) = 0;
    *(double *)(*param_5 + param_5[3] * 8 + 8) = dVar4;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18) = 0;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18 + 8) = 0x3ff0000000000000;
    dVar11 = param_3[4] * dVar10 + 1.0 + param_3[5] * dVar12 + param_3[6] * dVar19;
    dVar14 = param_3[7] * dVar10 + 1.0 + param_3[8] * dVar12 + param_3[9] * dVar19;
    *(double *)(*param_5 + param_5[3] * 0x20) = (dVar10 * local_80) / dVar14;
    *(double *)(*param_5 + param_5[3] * 0x28) = (dVar12 * local_80) / dVar14;
    *(double *)(*param_5 + param_5[3] * 0x30) = (dVar19 * local_80) / dVar14;
    dVar13 = -local_80;
    dVar15 = dVar14 * dVar14;
    *(double *)(*param_5 + param_5[3] * 0x38) = (dVar11 * dVar10 * dVar13) / dVar15;
    *(double *)(*param_5 + param_5[3] * 0x40) = (dVar11 * dVar12 * dVar13) / dVar15;
    *(double *)(*param_5 + param_5[3] * 0x48) = (dVar11 * dVar19 * dVar13) / dVar15;
    *(double *)(*param_5 + (param_5[3] << 5 | 8U)) = (dVar10 * dStack_78) / dVar14;
    dVar13 = -dStack_78;
    *(double *)(*param_5 + param_5[3] * 0x28 + 8) = (dVar12 * dStack_78) / dVar14;
    *(double *)(*param_5 + (param_5[3] * 0x30 | 8U)) = (dVar19 * dStack_78) / dVar14;
    *(double *)(*param_5 + param_5[3] * 0x38 + 8) = (dVar11 * dVar10 * dVar13) / dVar15;
    *(double *)(*param_5 + (param_5[3] << 6 | 8U)) = (dVar11 * dVar12 * dVar13) / dVar15;
    *(double *)(*param_5 + param_5[3] * 0x48 + 8) = (dVar11 * dVar19 * dVar13) / dVar15;
    dVar11 = (local_80 + local_80) * dStack_78;
    *(double *)(*param_5 + param_5[3] * 0x50) = dVar11;
    *(double *)(*param_5 + (param_5[3] * 0x50 | 8U)) =
         dVar10 + dStack_78 * dStack_78 + dStack_78 * dStack_78;
    *(double *)(*param_5 + param_5[3] * 0x58) = dVar10 + local_80 * local_80 + local_80 * local_80;
    *(double *)(*param_5 + param_5[3] * 0x58 + 8) = dVar11;
    lVar2 = param_5[3];
    dVar10 = *param_3;
    pdVar1 = (double *)(*param_5 + lVar2 * 0x20);
    *pdVar1 = dVar10 * *pdVar1;
    pdVar1[lVar2] = dVar10 * pdVar1[lVar2];
    pdVar1[lVar2 * 2] = dVar10 * pdVar1[lVar2 * 2];
    pdVar1[lVar2 * 3] = dVar10 * pdVar1[lVar2 * 3];
    pdVar1[lVar2 * 4] = dVar10 * pdVar1[lVar2 * 4];
    pdVar1[lVar2 * 5] = dVar10 * pdVar1[lVar2 * 5];
    pdVar1[lVar2 * 6] = dVar10 * pdVar1[lVar2 * 6];
    pdVar1[lVar2 * 7] = dVar10 * pdVar1[lVar2 * 7];
    lVar2 = param_5[3];
    dVar10 = param_3[1];
    pdVar1 = (double *)(*param_5 + lVar2 * 0x20 + 8);
    *pdVar1 = dVar10 * *pdVar1;
    pdVar1[lVar2] = dVar10 * pdVar1[lVar2];
    pdVar1[lVar2 * 2] = dVar10 * pdVar1[lVar2 * 2];
    pdVar1[lVar2 * 3] = dVar10 * pdVar1[lVar2 * 3];
    pdVar1[lVar2 * 4] = dVar10 * pdVar1[lVar2 * 4];
    pdVar1[lVar2 * 5] = dVar10 * pdVar1[lVar2 * 5];
    pdVar1[lVar2 * 6] = dVar10 * pdVar1[lVar2 * 6];
    pdVar1[lVar2 * 7] = dVar10 * pdVar1[lVar2 * 7];
  }
  dVar10 = param_3[1];
  dVar11 = param_3[3];
  *param_1 = param_3[2] + *param_3 * dVar3;
  param_1[1] = dVar11 + dVar10 * dVar4;
  return;
}


// ==== 00ea7874  FUN_00ea7874  size=336

void FUN_00ea7874(double *param_1,double *param_2,long param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar2 = *param_2;
  dVar1 = param_2[1];
  dVar3 = *(double *)(param_3 + 0x20);
  dVar5 = *(double *)(param_3 + 0x28);
  dVar4 = *(double *)(param_3 + 0x38);
  dVar9 = *(double *)(param_3 + 0x40);
  dVar14 = dVar2 * dVar2;
  dVar15 = dVar1 * dVar1;
  dVar17 = dVar14 + dVar15;
  dVar18 = dVar17 * dVar17;
  dVar16 = dVar2 + dVar2;
  dVar19 = dVar17 * dVar3 + 1.0 + dVar18 * dVar5 + dVar17 * dVar18 * *(double *)(param_3 + 0x30);
  dVar7 = dVar4 * dVar17 + 1.0 + dVar9 * dVar18 + *(double *)(param_3 + 0x48) * dVar17 * dVar18;
  dVar21 = dVar1 + dVar1;
  dVar8 = *(double *)(param_3 + 0x30) * 3.0;
  dVar10 = *(double *)(param_3 + 0x48) * 3.0;
  dVar12 = *(double *)(param_3 + 0x50);
  dVar13 = *(double *)(param_3 + 0x58);
  dVar11 = dVar2 * (dVar12 + dVar12);
  dVar20 = dVar19 / dVar7;
  dVar6 = ((dVar17 * dVar16 * (dVar5 + dVar5) + dVar3 * dVar16 + dVar16 * dVar8 * dVar18) * dVar7 -
          dVar19 * (dVar17 * dVar16 * (dVar9 + dVar9) + dVar4 * dVar16 + dVar16 * dVar10 * dVar18))
          / (dVar7 * dVar7);
  dVar3 = ((dVar17 * dVar21 * (dVar5 + dVar5) + dVar21 * dVar3 + dVar21 * dVar8 * dVar18) * dVar7 -
          dVar19 * (dVar17 * dVar21 * (dVar9 + dVar9) + dVar4 * dVar21 + dVar21 * dVar10 * dVar18))
          / (dVar7 * dVar7);
  dVar4 = dVar2 * (dVar13 + dVar13);
  *param_1 = dVar1 * dVar11 + dVar20 * dVar2 + dVar13 * (dVar14 + dVar14 + dVar17);
  param_1[1] = dVar1 * dVar20 + dVar12 * (dVar17 + dVar15 + dVar15) + dVar4 * dVar1;
  param_1[2] = dVar20 + dVar6 * dVar2 + (dVar12 + dVar12) * dVar1 + dVar13 * (dVar16 + dVar2 * 4.0);
  param_1[3] = dVar1 * dVar6 + dVar12 * dVar16 + (dVar13 + dVar13) * dVar1;
  param_1[4] = dVar11 + dVar3 * dVar2 + dVar13 * dVar21;
  param_1[5] = dVar4 + dVar20 + dVar3 * dVar1 + dVar12 * (dVar21 + dVar1 * 4.0);
  return;
}


// ==== 00ea79c4  FUN_00ea79c4  size=584

void FUN_00ea79c4(double *param_1,undefined1 (*param_2) [16],double *param_3)

{
  double dVar1;
  double dVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double adStack_a8 [3];
  double local_90;
  double dStack_88;
  undefined8 local_78;
  
  dVar2 = DAT_004189d0;
  dVar1 = DAT_00417d48;
  lVar3 = 0;
  local_90 = SUB168(*param_2,0);
  dStack_88 = SUB168(*param_2,8);
  while( true ) {
    FUN_00ea7874(&local_c0,&local_90,param_3);
    auVar4._0_8_ = ABS(local_c0 - *(double *)*param_2);
    auVar4._8_8_ = ABS(dStack_b8 - *(double *)(*param_2 + 8));
    auVar4 = NEON_fmaxp(auVar4,auVar4,8);
    if (auVar4._0_8_ < dVar2) break;
    dVar9 = adStack_a8[1];
    dVar6 = local_c0 - *(double *)*param_2;
    dVar7 = dStack_b8 - *(double *)(*param_2 + 8);
    dVar10 = adStack_a8[2];
    dStack_e0 = local_b0 * dVar6 + dVar9 * dVar7;
    dStack_d8 = adStack_a8[0] * dVar6 + dVar10 * dVar7;
    auVar5._0_8_ = ABS(dStack_e0);
    auVar5._8_8_ = ABS(dStack_d8);
    auVar4 = NEON_fmaxp(auVar5,auVar5,8);
    if (auVar4._0_8_ < dVar2) break;
    dStack_e0 = -dStack_e0;
    dStack_d8 = -dStack_d8;
    local_c0 = local_b0 * local_b0 + dVar9 * dVar9;
    dStack_b8 = adStack_a8[0] * local_b0 + dVar10 * dVar9;
    local_b0 = local_b0 * adStack_a8[0] + dVar9 * dVar10;
    adStack_a8[0] = adStack_a8[0] * adStack_a8[0] + dVar10 * dVar10;
    local_78 = 0x3f50624dd2f1a9fc;
    FUN_0173dc44(&local_d0,&local_c0,&local_b0,adStack_a8,&dStack_e0,&local_78);
    dVar9 = param_3[10];
    dVar10 = param_3[0xb];
    dVar6 = (dVar6 * dVar6 + dVar7 * dVar7) * 0.5;
    dVar7 = 1.0;
    while( true ) {
      dVar11 = local_90 + local_d0 * dVar7;
      dVar12 = dStack_88 + dStack_c8 * dVar7;
      dVar14 = dVar11 * dVar11;
      dVar13 = dVar12 * dVar12;
      dVar15 = dVar14 + dVar13;
      dVar8 = dVar15 * dVar15;
      dVar16 = (dVar15 * param_3[4] + 1.0 + dVar8 * param_3[5] + dVar15 * dVar8 * param_3[6]) /
               (dVar15 * param_3[7] + 1.0 + dVar8 * param_3[8] + dVar15 * dVar8 * param_3[9]);
      dVar8 = ((param_3[2] +
               (dVar16 * dVar11 + (dVar9 + dVar9) * dVar11 * dVar12 +
               (dVar14 + dVar14 + dVar15) * dVar10) * *param_3) - param_3[2]) / *param_3;
      dVar13 = ((param_3[3] +
                (dVar16 * dVar12 + (dVar15 + dVar13 + dVar13) * dVar9 +
                (dVar10 + dVar10) * dVar11 * dVar12) * param_3[1]) - param_3[3]) / param_3[1];
      auVar17._0_8_ = ABS(dVar8 - *(double *)*param_2);
      auVar17._8_8_ = ABS(dVar13 - *(double *)(*param_2 + 8));
      auVar4 = NEON_fmaxp(auVar17,auVar17,8);
      if (auVar4._0_8_ < dVar2) {
        param_1[1] = dVar12;
        *param_1 = dVar11;
        return;
      }
      dVar8 = dVar8 - *(double *)*param_2;
      dVar13 = dVar13 - *(double *)(*param_2 + 8);
      dVar8 = (dVar8 * dVar8 + dVar13 * dVar13) * 0.5;
      if (dVar8 < dVar6) break;
      dVar7 = dVar7 * 0.5;
      if (dVar7 < dVar1) goto LAB_00ea7bd4;
    }
    local_90 = dVar11;
    dStack_88 = dVar12;
    if ((ABS(dVar8 - dVar6) < dVar2) || (lVar3 = lVar3 + 1, lVar3 == 100)) break;
  }
LAB_00ea7bd4:
  param_1[1] = dStack_88;
  *param_1 = local_90;
  return;
}


// ==== 00ea7c0c  FUN_00ea7c0c  size=996

void FUN_00ea7c0c(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auStack_b0 [16];
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double dStack_78;
  
  dVar15 = param_2[1] / param_2[2];
  dVar16 = *param_2 / param_2[2];
  dVar1 = dVar16 * dVar16;
  dVar3 = dVar15 * dVar15;
  dVar12 = dVar1 + dVar3;
  dVar18 = param_3[10];
  dVar19 = param_3[0xb];
  dVar3 = dVar3 + dVar3;
  dVar14 = dVar12 * dVar12;
  dVar13 = dVar12 * dVar14;
  dVar10 = dVar12 * param_3[4] + 1.0 + dVar14 * param_3[5] + dVar13 * param_3[6];
  dVar6 = param_3[7] * dVar12 + 1.0 + param_3[8] * dVar14 + param_3[9] * dVar13;
  dVar17 = dVar10 / dVar6;
  dVar1 = dVar1 + dVar1;
  local_80 = dVar16;
  dStack_78 = dVar15;
  if (param_4 != (double *)0x0) {
    FUN_00ea7874(auStack_b0,&local_80,param_3);
    dVar2 = 1.0 / param_2[2];
    *param_4 = local_a0 * dVar2 * *param_3;
    param_4[2] = dVar2 * local_90 * *param_3;
    dVar5 = dVar2 * -2.0;
    param_4[1] = dVar2 * local_98 * param_3[1];
    dVar11 = dVar12 * -2.0 * dVar2;
    param_4[3] = dVar2 * local_88 * param_3[1];
    dVar7 = (dVar12 + dVar12) * dVar11;
    dVar8 = dVar12 * dVar7 + dVar11 * dVar14;
    dVar4 = param_3[10];
    dVar9 = param_3[0xb];
    dVar6 = (dVar6 * (dVar7 * param_3[5] + param_3[4] * dVar11 + param_3[6] * dVar8) -
            dVar10 * (dVar7 * param_3[8] + param_3[7] * dVar11 + param_3[9] * dVar8)) /
            (dVar6 * dVar6);
    param_4[4] = *param_3 *
                 ((dVar16 * dVar6 - dVar17 * dVar16 * dVar2) +
                  dVar15 * dVar16 * (dVar4 + dVar4) * dVar5 +
                 dVar9 * (dVar12 * dVar5 - dVar2 * (dVar1 + dVar1)));
    param_4[5] = param_3[1] *
                 ((dVar15 * dVar6 - dVar17 * dVar15 * dVar2) +
                  dVar4 * (dVar12 * dVar5 - dVar2 * (dVar3 + dVar3)) +
                 dVar15 * dVar16 * (dVar9 + dVar9) * dVar5);
  }
  dVar1 = dVar15 * dVar16 * (dVar18 + dVar18) + dVar17 * dVar16 + dVar19 * (dVar1 + dVar12);
  dVar3 = dVar15 * dVar17 + dVar18 * (dVar12 + dVar3) + dVar16 * (dVar19 + dVar19) * dVar15;
  if (param_5 != (double *)0x0) {
    *param_5 = dVar1;
    param_5[1] = 0.0;
    param_5[2] = 0.0;
    param_5[3] = dVar3;
    param_5[4] = 1.0;
    param_5[5] = 0.0;
    param_5[6] = 0.0;
    param_5[7] = 1.0;
    dVar4 = -local_80;
    dVar18 = -dStack_78;
    dVar6 = (local_80 + local_80) * dStack_78;
    dVar16 = param_3[4] * dVar12 + 1.0 + param_3[5] * dVar14 + param_3[6] * dVar13;
    dVar15 = param_3[7] * dVar12 + 1.0 + param_3[8] * dVar14 + param_3[9] * dVar13;
    dVar17 = dVar15 * dVar15;
    dVar8 = (dVar12 * local_80) / dVar15;
    dVar9 = (dVar14 * local_80) / dVar15;
    dVar11 = (dVar13 * local_80) / dVar15;
    dVar20 = (dVar12 * dStack_78) / dVar15;
    dVar21 = (dVar14 * dStack_78) / dVar15;
    dVar15 = (dVar13 * dStack_78) / dVar15;
    dVar10 = dVar12 + dStack_78 * dStack_78 + dStack_78 * dStack_78;
    dVar7 = dVar12 + local_80 * local_80 + local_80 * local_80;
    dVar19 = (dVar16 * dVar12 * dVar4) / dVar17;
    dVar2 = (dVar16 * dVar14 * dVar4) / dVar17;
    dVar5 = (dVar16 * dVar13 * dVar4) / dVar17;
    dVar4 = (dVar16 * dVar12 * dVar18) / dVar17;
    dVar14 = (dVar16 * dVar14 * dVar18) / dVar17;
    dVar17 = (dVar16 * dVar13 * dVar18) / dVar17;
    param_5[0x14] = dVar6;
    param_5[0x15] = dVar10;
    param_5[0x16] = dVar7;
    param_5[0x17] = dVar6;
    param_5[8] = dVar8;
    param_5[9] = dVar20;
    param_5[10] = dVar9;
    param_5[0xb] = dVar21;
    param_5[0xc] = dVar11;
    param_5[0xd] = dVar15;
    param_5[0xe] = dVar19;
    param_5[0xf] = dVar4;
    param_5[0x10] = dVar2;
    param_5[0x11] = dVar14;
    param_5[0x12] = dVar5;
    param_5[0x13] = dVar17;
    dVar12 = *param_3;
    param_5[8] = dVar12 * dVar8;
    param_5[10] = dVar12 * dVar9;
    param_5[0xc] = dVar12 * dVar11;
    param_5[0xe] = dVar12 * dVar19;
    param_5[0x10] = dVar12 * dVar2;
    param_5[0x12] = dVar12 * dVar5;
    param_5[0x14] = dVar12 * dVar6;
    param_5[0x16] = dVar12 * dVar7;
    dVar12 = param_3[1];
    param_5[9] = dVar12 * dVar20;
    param_5[0xb] = dVar12 * dVar21;
    param_5[0xd] = dVar12 * dVar15;
    param_5[0xf] = dVar12 * dVar4;
    param_5[0x11] = dVar12 * dVar14;
    param_5[0x13] = dVar12 * dVar17;
    param_5[0x15] = dVar12 * dVar10;
    param_5[0x17] = dVar12 * dVar6;
  }
  dVar6 = param_3[1];
  dVar10 = param_3[3];
  *param_1 = param_3[2] + *param_3 * dVar1;
  param_1[1] = dVar10 + dVar6 * dVar3;
  return;
}


// ==== 00ea7ff0  FUN_00ea7ff0  size=228

void FUN_00ea7ff0(undefined8 *param_1,long *param_2,double *param_3,long *param_4)

{
  double dVar1;
  undefined1 auStack_90 [16];
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  double local_30;
  double dStack_28;
  
  local_30 = (*(double *)*param_2 - param_3[2]) / *param_3;
  dStack_28 = (((double *)*param_2)[1] - param_3[3]) / param_3[1];
  FUN_00ea79c4(param_1,&local_30);
  if (param_4 != (long *)0x0) {
    uStack_48 = param_1[1];
    local_50 = *param_1;
    local_40 = 0x3ff0000000000000;
    FUN_00ea7c0c(auStack_90,&local_50,param_3,&local_80,0);
    dVar1 = 1.0 / (local_80 * local_68 - local_78 * local_70);
    *(double *)*param_4 = local_68 * dVar1;
    *(double *)(*param_4 + 8) = dVar1 * -local_78;
    *(double *)(*param_4 + param_4[2] * 8) = dVar1 * -local_70;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar1 * local_80;
  }
  return;
}


// ==== 00ea80d4  FUN_00ea80d4  size=72

long FUN_00ea80d4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk114default_deleteIN10pe_019a2510) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk114default_deleteIN10pe_019a2510),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00ea811c  FUN_00ea811c  size=236

void FUN_00ea811c(float *param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar11 = param_3[2];
  fVar12 = *(float *)(param_2 + 5);
  fVar9 = *param_3;
  fVar10 = param_3[1];
  fVar8 = *(float *)(param_2 + 3);
  fVar15 = param_3[6];
  fVar13 = param_3[4];
  fVar14 = param_3[5];
  fVar18 = param_3[10];
  fVar16 = param_3[8];
  fVar17 = param_3[9];
  fVar7 = *(float *)(param_2 + 1);
  fVar5 = (float)param_2[4];
  fVar6 = (float)((ulong)param_2[4] >> 0x20);
  fVar2 = (float)param_2[2];
  fVar4 = (float)((ulong)param_2[2] >> 0x20);
  fVar3 = (float)*param_2;
  fVar1 = (float)((ulong)*param_2 >> 0x20);
  *param_1 = fVar11 * fVar5 + fVar10 * fVar2 + fVar9 * fVar3;
  param_1[1] = fVar11 * fVar6 + fVar10 * fVar4 + fVar9 * fVar1;
  param_1[2] = fVar9 + fVar7 * (fVar10 + fVar8 * fVar11 * fVar12);
  *(ulong *)(param_1 + 4) =
       CONCAT44(fVar6 * fVar15 + fVar4 * fVar14 + fVar1 * fVar13,
                fVar5 * fVar15 + fVar2 * fVar14 + fVar3 * fVar13);
  param_1[6] = fVar7 + fVar13 * (fVar8 + fVar14 * fVar12 * fVar15);
  *(ulong *)(param_1 + 8) =
       CONCAT44(fVar6 * fVar18 + fVar4 * fVar17 + fVar1 * fVar16,
                fVar5 * fVar18 + fVar2 * fVar17 + fVar3 * fVar16);
  param_1[10] = fVar7 + fVar16 * (fVar8 + fVar17 * fVar12 * fVar18);
  fVar11 = param_3[0xd];
  fVar9 = param_3[0xe];
  fVar10 = param_3[0xc];
  *(ulong *)(param_1 + 0xc) =
       CONCAT44(fVar6 * fVar9 + fVar4 * fVar11 + fVar1 * fVar10 + (float)((ulong)param_2[6] >> 0x20)
                ,fVar5 * fVar9 + fVar2 * fVar11 + fVar3 * fVar10 + (float)param_2[6]);
  fVar3 = *(float *)(param_2 + 7);
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xe] = fVar3 + fVar7 + fVar10 * (fVar8 + fVar11 * fVar12 * fVar9);
  param_1[0xf] = 1.0;
  return;
}


// ==== 00eaaaf0  FUN_00eaaaf0  size=2244

void FUN_00eaaaf0(long *param_1,long param_2,long param_3,uint param_4,undefined4 param_5,
                 long param_6,long param_7,undefined8 param_8,long *param_9,long param_10,
                 int *param_11,undefined8 *param_12,undefined8 param_13,long param_14,long param_15)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  undefined4 uVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  int iVar29;
  undefined4 uVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  size_t __n;
  long *plVar34;
  int iVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auStack_550 [64];
  undefined8 local_510;
  undefined8 local_4c8;
  int aiStack_4c0 [6];
  long local_4a8;
  int local_4a0 [6];
  long local_488;
  undefined1 auStack_480 [8];
  undefined8 local_478;
  undefined8 local_2d0;
  undefined8 local_128;
  undefined8 local_110;
  undefined8 local_f8;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined1 auStack_c8 [8];
  undefined8 local_c0 [4];
  long local_a0;
  long lStack_98;
  undefined8 local_90;
  float local_88;
  undefined8 local_80;
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  if (((DAT_019cd738 & 1) == 0) && (iVar14 = FUN_0192134c(&DAT_019cd738), iVar14 != 0)) {
                    /* try { // try from 00eab380 to 00eab397 has its CatchHandler @ 00eab3b4 */
    uVar15 = FUN_015967c8();
    DAT_019cd730 = FUN_01596830(uVar15,0x15,"selectPoints() Total",1);
    FUN_01921464(&DAT_019cd738);
  }
  FUN_0159676c(auStack_c8,DAT_019cd730);
  if ((param_10 == 0) || (**(long **)(param_10 + 0x10) == 0)) {
    bVar1 = false;
  }
  else {
    iVar14 = *param_11;
    bVar1 = 0 < iVar14 * iVar14 * iVar14;
  }
  local_d0 = 1;
  uVar25 = 3;
  if ((param_4 & 1) != 0) {
    uVar25 = 1;
  }
                    /* try { // try from 00eaabcc to 00eaabf3 has its CatchHandler @ 00eab43c */
  local_d8 = param_8;
  (**(code **)(*param_1 + 0x18))(auStack_480,param_1,param_5,uVar25,1,param_6,1,&local_d8);
  local_e0 = 0;
  local_f8 = 0;
  local_110 = 0;
  local_128 = 0;
  local_2d0 = 0;
  local_478 = 0;
  local_488 = 0;
  local_4a8 = 0;
  uVar5 = *(uint *)(param_6 + 0x60);
  if ((int)*(uint *)(param_3 + 0x18) <= (int)*(uint *)(param_6 + 0x60)) {
    uVar5 = *(uint *)(param_3 + 0x18);
  }
  if ((int)uVar5 < 1) {
    lVar31 = 0;
  }
  else {
    lVar26 = *param_9;
    if (bVar1) {
      local_488 = 0;
      uVar27 = 0;
      lVar31 = 0;
      iVar14 = *(int *)(param_3 + 0x10);
      iVar28 = *(int *)(param_3 + 0x14);
      do {
        lVar20 = lVar26 + uVar27 * 0x18;
        piVar3 = local_4a0 + local_488;
        local_488 = local_488 + 1;
        *piVar3 = *(int *)(lVar20 + 8) * *(int *)(lVar20 + 4);
        iVar29 = iVar28 - (int)uVar27;
        iVar13 = iVar14;
        if (iVar14 <= iVar29) {
          iVar13 = iVar29;
        }
        if (*(int *)(lVar20 + 8) < 1) {
LAB_00eaad6c:
          iVar29 = 0;
        }
        else {
          uVar8 = *(uint *)(lVar20 + 4);
          uVar18 = (ulong)uVar8;
          if ((int)uVar8 < 1) goto LAB_00eaad6c;
          lVar21 = param_9[1];
          iVar19 = 0;
          iVar29 = 0;
          uVar23 = uVar18 & 0xfffffffe;
          iVar22 = *(int *)(lVar20 + 0x14);
          do {
            if (uVar8 < 2) {
              uVar24 = 0;
LAB_00eaacdc:
              lVar33 = uVar18 - uVar24;
              iVar35 = iVar22 + (int)uVar24;
              do {
                lVar2 = (long)iVar35;
                iVar35 = iVar35 + 1;
                iVar32 = 0;
                if (*(char *)(lVar21 + lVar2) != '\0') {
                  iVar32 = iVar13;
                }
                lVar33 = lVar33 + -1;
                iVar29 = iVar32 + iVar29;
              } while (lVar33 != 0);
            }
            else {
              iVar35 = *(int *)(lVar20 + 0x14) + uVar8 * iVar19;
              uVar24 = 0;
              if ((iVar35 + (int)(uVar18 - 1) < iVar35) || (uVar18 - 1 >> 0x20 != 0))
              goto LAB_00eaacdc;
              iVar32 = 0;
              uVar24 = uVar23;
              iVar35 = iVar22;
              do {
                lVar33 = (long)iVar35;
                iVar4 = iVar35 + 1;
                iVar35 = iVar35 + 2;
                iVar6 = 0;
                if (*(char *)(lVar21 + lVar33) != '\0') {
                  iVar6 = iVar13;
                }
                iVar7 = 0;
                if (*(char *)(lVar21 + iVar4) != '\0') {
                  iVar7 = iVar13;
                }
                iVar29 = iVar6 + iVar29;
                uVar24 = uVar24 - 2;
                iVar32 = iVar7 + iVar32;
              } while (uVar24 != 0);
              iVar29 = iVar32 + iVar29;
              uVar24 = uVar23;
              if (uVar23 != uVar18) goto LAB_00eaacdc;
            }
            iVar19 = iVar19 + 1;
            iVar22 = iVar22 + uVar8;
          } while (iVar19 != *(int *)(lVar20 + 8));
        }
        uVar27 = uVar27 + 1;
        lVar31 = lVar31 + iVar29;
        piVar3 = aiStack_4c0 + local_4a8;
        local_4a8 = local_4a8 + 1;
        *piVar3 = iVar29;
      } while (uVar27 != uVar5);
    }
    else {
      local_488 = 0;
      uVar27 = 0;
      lVar31 = 0;
      iVar14 = *(int *)(param_3 + 0xc);
      do {
        lVar20 = lVar26 + uVar27 * 0x18;
        piVar3 = local_4a0 + local_488;
        local_488 = local_488 + 1;
        *piVar3 = *(int *)(lVar20 + 8) * *(int *)(lVar20 + 4);
        if (*(int *)(lVar20 + 8) < 1) {
LAB_00eab340:
          iVar28 = 0;
        }
        else {
          uVar8 = *(uint *)(lVar20 + 4);
          uVar18 = (ulong)uVar8;
          if ((int)uVar8 < 1) goto LAB_00eab340;
          lVar21 = param_9[1];
          iVar13 = 0;
          iVar28 = 0;
          uVar23 = uVar18 & 0xfffffffe;
          iVar29 = *(int *)(lVar20 + 0x14);
          do {
            if (uVar8 < 2) {
              uVar24 = 0;
LAB_00eab2b0:
              lVar33 = uVar18 - uVar24;
              iVar19 = iVar29 + (int)uVar24;
              do {
                lVar2 = (long)iVar19;
                iVar19 = iVar19 + 1;
                iVar22 = 0;
                if (*(char *)(lVar21 + lVar2) != '\0') {
                  iVar22 = iVar14;
                }
                lVar33 = lVar33 + -1;
                iVar28 = iVar22 + iVar28;
              } while (lVar33 != 0);
            }
            else {
              iVar19 = *(int *)(lVar20 + 0x14) + uVar8 * iVar13;
              uVar24 = 0;
              if ((iVar19 + (int)(uVar18 - 1) < iVar19) || (uVar18 - 1 >> 0x20 != 0))
              goto LAB_00eab2b0;
              iVar22 = 0;
              uVar24 = uVar23;
              iVar19 = iVar29;
              do {
                lVar33 = (long)iVar19;
                iVar35 = iVar19 + 1;
                iVar19 = iVar19 + 2;
                iVar32 = 0;
                if (*(char *)(lVar21 + lVar33) != '\0') {
                  iVar32 = iVar14;
                }
                iVar4 = 0;
                if (*(char *)(lVar21 + iVar35) != '\0') {
                  iVar4 = iVar14;
                }
                iVar28 = iVar32 + iVar28;
                uVar24 = uVar24 - 2;
                iVar22 = iVar4 + iVar22;
              } while (uVar24 != 0);
              iVar28 = iVar22 + iVar28;
              uVar24 = uVar23;
              if (uVar23 != uVar18) goto LAB_00eab2b0;
            }
            iVar13 = iVar13 + 1;
            iVar29 = iVar29 + uVar8;
          } while (iVar13 != *(int *)(lVar20 + 8));
        }
        uVar27 = uVar27 + 1;
        lVar31 = lVar31 + iVar28;
        piVar3 = aiStack_4c0 + local_4a8;
        local_4a8 = local_4a8 + 1;
        *piVar3 = iVar28;
      } while (uVar27 != uVar5);
    }
  }
                    /* try { // try from 00eaada0 to 00eaadef has its CatchHandler @ 00eab488 */
  uVar15 = FUN_007f0050(param_2 + 8);
  uVar27 = lVar31 * 0x24 + 0x7fU & 0xffffffffffffff80 | 0x20;
  uVar18 = uVar27 / 0x24;
  __n = uVar18 * 0x24;
  plVar16 = (long *)FUN_016f173c(uVar15,__n + 0x80,0x80,&local_a0,0);
  *plVar16 = param_2;
  plVar16[1] = uVar18;
  plVar16[4] = local_90;
  plVar16[3] = lStack_98;
  plVar16[2] = local_a0;
  if (0x23 < uVar27) {
    memset(plVar16 + 0x10,0,__n);
  }
  lVar26 = plVar16[1];
  if (lVar26 != -1) {
    uVar30 = *(undefined4 *)(param_15 + 0x5c);
                    /* try { // try from 00eaae44 to 00eaae5f has its CatchHandler @ 00eab444 */
    uVar15 = FUN_007f0050(param_2 + 8);
    plVar17 = (long *)FUN_016f173c(uVar15,0x328,8,&local_a0,0);
    *plVar17 = param_2;
    plVar17[1] = 1;
    plVar17[4] = local_90;
    plVar17[3] = lStack_98;
    plVar17[2] = local_a0;
    if ((local_488 != -1) && (local_4a8 != -1)) {
                    /* try { // try from 00eaae98 to 00eaaebb has its CatchHandler @ 00eab438 */
      FUN_00eb3794(plVar17 + 5,param_2,param_3,local_488,local_4a0,local_4a8,aiStack_4c0,uVar30,
                   param_9,lVar26,plVar16 + 0x10);
      uVar30 = 1;
      if (bVar1) {
        uVar30 = 2;
      }
                    /* try { // try from 00eaaee0 to 00eaaf07 has its CatchHandler @ 00eab3d0 */
      (**(code **)(*param_1 + 0x20))
                (param_1,param_5,uVar25,uVar30,1,param_6 + 0x68,*(undefined1 *)(param_6 + 0x98),
                 param_15,0,0,plVar17 + 5);
      fVar50 = *(float *)((long)param_12 + 0x14);
      fVar49 = *(float *)(param_12 + 3);
      fVar38 = -(float)*param_12;
      fVar39 = -(float)((ulong)*param_12 >> 0x20);
      fVar36 = -*(float *)(param_12 + 1);
      fVar40 = *(float *)((long)param_12 + 0xc);
      fVar51 = *(float *)(param_12 + 2);
      fVar42 = fVar38 * fVar38;
      fVar45 = fVar39 * fVar39;
      auVar47._4_4_ = fVar45;
      auVar47._0_4_ = fVar42;
      auVar47._8_4_ = fVar36 * fVar36;
      auVar47._12_4_ = fVar40 * fVar40;
      auVar10._4_4_ = fVar45;
      auVar10._0_4_ = fVar42;
      auVar10._8_4_ = fVar36 * fVar36;
      auVar10._12_4_ = fVar40 * fVar40;
      auVar47 = NEON_ext(auVar47,auVar10,8,1);
      param_7 = param_7 + (ulong)*(byte *)(param_6 + 0x98) * 0xe0;
      fVar41 = *(float *)(param_7 + 0xb8);
      fVar37 = *(float *)(param_7 + 0xbc);
      fVar43 = SQRT(fVar42 + fVar45 + auVar47._0_4_ + auVar47._4_4_);
      fVar42 = *(float *)(param_7 + 0xb0);
      fVar45 = *(float *)(param_7 + 0xb4);
      fVar38 = fVar38 / fVar43;
      fVar39 = fVar39 / fVar43;
      fVar36 = fVar36 / fVar43;
      fVar40 = fVar40 / fVar43;
      fVar52 = fVar50 * fVar36 - fVar49 * fVar39;
      fVar53 = fVar49 * fVar38 - fVar51 * fVar36;
      fVar54 = fVar51 * fVar39 - fVar50 * fVar38;
      fVar52 = fVar52 + fVar52;
      fVar53 = fVar53 + fVar53;
      fVar54 = fVar54 + fVar54;
      fVar43 = (fVar37 * fVar38 + fVar42 * fVar40 + fVar45 * fVar36) - fVar41 * fVar39;
      fVar46 = (fVar37 * fVar39 + fVar45 * fVar40 + fVar41 * fVar38) - fVar42 * fVar36;
      fVar48 = (fVar41 * fVar40 + fVar37 * fVar36 + fVar42 * fVar39) - fVar45 * fVar38;
      fVar44 = ((fVar37 * fVar40 - fVar42 * fVar38) - fVar45 * fVar39) - fVar41 * fVar36;
      fVar49 = (fVar53 * fVar38 - fVar52 * fVar39) + (fVar54 * fVar40 - fVar49);
      fVar39 = (fVar52 * fVar40 - fVar51) + (fVar54 * fVar39 - fVar53 * fVar36);
      fVar50 = (fVar52 * fVar36 - fVar54 * fVar38) + (fVar53 * fVar40 - fVar50);
      fVar36 = fVar43 * fVar43;
      fVar52 = fVar46 * fVar46;
      fVar40 = fVar41 * fVar39 - fVar42 * fVar49;
      fVar51 = fVar42 * fVar50 - fVar45 * fVar39;
      auVar11._4_4_ = fVar52;
      auVar11._0_4_ = fVar36;
      auVar11._8_4_ = fVar48 * fVar48;
      auVar11._12_4_ = fVar44 * fVar44;
      auVar12._4_4_ = fVar52;
      auVar12._0_4_ = fVar36;
      auVar12._8_4_ = fVar48 * fVar48;
      auVar12._12_4_ = fVar44 * fVar44;
      auVar47 = NEON_ext(auVar11,auVar12,8,1);
      fVar40 = fVar40 + fVar40;
      fVar38 = fVar45 * fVar49 - fVar41 * fVar50;
      fVar51 = fVar51 + fVar51;
      fVar38 = fVar38 + fVar38;
      fVar36 = SQRT(fVar36 + fVar52 + auVar47._0_4_ + auVar47._4_4_);
      local_88 = *(float *)(param_7 + 200) +
                 (fVar42 * fVar40 - fVar45 * fVar38) + fVar37 + fVar51 * fVar49;
      lStack_98 = CONCAT44(fVar44 / fVar36,fVar48 / fVar36);
      local_80 = 1;
      local_90 = CONCAT44(*(float *)(param_7 + 0xc4) +
                          fVar37 + fVar40 * fVar50 + (fVar41 * fVar38 - fVar42 * fVar51),
                          *(float *)(param_7 + 0xc0) +
                          fVar37 + fVar38 * fVar39 + (fVar45 * fVar51 - fVar41 * fVar40));
      local_a0 = CONCAT44(fVar46 / fVar36,fVar43 / fVar36);
      local_c0[0] = 0xffffffffffffffff;
      if ((local_d0 != -1) && (((param_4 & 1) == 0 || (param_14 != 0)))) {
                    /* try { // try from 00eab0ec to 00eab13f has its CatchHandler @ 00eab3cc */
        (**(code **)(*param_1 + 0x28))
                  (auStack_550,param_1,param_5,local_c0,uVar25,uVar30,1,&local_a0);
        local_4c8 = 0;
        local_510 = 0;
        lVar26 = plVar17[1];
        if (lVar26 != 0) {
          plVar34 = plVar17 + lVar26 * 0x60 + -0x5b;
          do {
            FUN_00eac1d4(plVar34);
            lVar26 = lVar26 + -1;
            plVar34 = plVar34 + -0x60;
          } while (lVar26 != 0);
        }
        lStack_98 = plVar17[3];
        local_a0 = plVar17[2];
        local_90 = plVar17[4];
        lVar26 = *plVar17;
        plVar17 = &local_a0;
        do {
          plVar34 = (long *)plVar17[2];
                    /* try { // try from 00eab194 to 00eab1a3 has its CatchHandler @ 00eab4a4 */
          uVar15 = FUN_007f0050(lVar26 + 8);
          FUN_016f194c(uVar15,plVar17);
          plVar17 = plVar34;
        } while (plVar34 != (long *)0x0);
        lStack_98 = plVar16[3];
        local_a0 = plVar16[2];
        local_90 = plVar16[4];
        lVar26 = *plVar16;
        plVar16 = &local_a0;
        do {
          plVar17 = (long *)plVar16[2];
                    /* try { // try from 00eab1d0 to 00eab1df has its CatchHandler @ 00eab4a0 */
          uVar15 = FUN_007f0050(lVar26 + 8);
          FUN_016f194c(uVar15,plVar16);
          plVar16 = plVar17;
        } while (plVar17 != (long *)0x0);
        FUN_015967a8(auStack_c8);
        if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00eab4a8  FUN_00eab4a8  size=2812

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eab4a8(long param_1,long param_2,undefined8 param_3,long *param_4,long param_5,
                 long *param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 (*pauVar6) [16];
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined *puVar11;
  int iVar12;
  undefined8 uVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int *piVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  undefined1 (*pauVar23) [16];
  long lVar24;
  undefined8 *puVar25;
  int *piVar26;
  ulong *puVar27;
  undefined8 *puVar28;
  int *piVar29;
  char *pcVar30;
  ulong uVar31;
  long *plVar32;
  ulong *puVar33;
  size_t __n;
  ulong uVar34;
  ulong uVar35;
  undefined4 uVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined8 uVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  undefined1 auVar53 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined4 uVar63;
  undefined4 uVar64;
  undefined1 in_q20 [16];
  undefined1 auVar65 [16];
  undefined1 in_q21 [16];
  undefined1 auVar69 [16];
  undefined1 in_q22 [16];
  undefined1 auVar73 [16];
  long *local_298;
  long lStack_290;
  undefined8 local_288;
  ulong local_280 [18];
  ulong local_1f0;
  undefined8 auStack_1e0 [12];
  long local_180;
  ulong local_178 [18];
  ulong local_e8;
  int local_e0 [2];
  undefined8 auStack_d8 [2];
  int local_c8 [2];
  undefined8 auStack_c0 [6];
  long local_90;
  long lStack_88;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if (((DAT_019cd748 & 1) == 0) && (iVar12 = FUN_0192134c(&DAT_019cd748), iVar12 != 0)) {
                    /* try { // try from 00eabe94 to 00eabeab has its CatchHandler @ 00eabfec */
    uVar17 = FUN_015967c8();
    DAT_019cd740 = FUN_01596830(uVar17,4,&DAT_003b0c9a,0);
    FUN_01921464(&DAT_019cd748);
  }
  if (((DAT_019cd758 & 1) == 0) && (iVar12 = FUN_0192134c(&DAT_019cd758), iVar12 != 0)) {
                    /* try { // try from 00eabed8 to 00eabeef has its CatchHandler @ 00eabfd4 */
    uVar17 = FUN_015967c8();
    DAT_019cd750 = FUN_01596830(uVar17,4,&DAT_003b0ae2,0);
    FUN_01921464(&DAT_019cd758);
  }
  if (((DAT_019cd768 & 1) == 0) && (iVar12 = FUN_0192134c(&DAT_019cd768), iVar12 != 0)) {
                    /* try { // try from 00eabf20 to 00eabf37 has its CatchHandler @ 00eabfbc */
    uVar17 = FUN_015967c8();
    DAT_019cd760 = FUN_01596830(uVar17,9,"KPT_Init",0);
    FUN_01921464(&DAT_019cd768);
  }
  if (((DAT_019cd778 & 1) == 0) && (iVar12 = FUN_0192134c(&DAT_019cd778), iVar12 != 0)) {
                    /* try { // try from 00eabf68 to 00eabf7f has its CatchHandler @ 00eabfa4 */
    uVar17 = FUN_015967c8();
    DAT_019cd770 = FUN_01596830(uVar17,9,"DCU_Init",0);
    FUN_01921464(&DAT_019cd778);
  }
  cVar4 = *(char *)(param_5 + 8);
  puVar25 = &DAT_019cd760;
  if (cVar4 == '\0') {
    puVar25 = &DAT_019cd740;
  }
  uVar17 = *puVar25;
  puVar25 = &DAT_019cd770;
  if (cVar4 == '\0') {
    puVar25 = &DAT_019cd750;
  }
  uVar18 = *puVar25;
  uVar3 = *(uint *)(param_2 + 0x60);
  if ((int)*(uint *)(param_5 + 0x18) <= (int)*(uint *)(param_2 + 0x60)) {
    uVar3 = *(uint *)(param_5 + 0x18);
  }
  uVar34 = (ulong)uVar3;
  if (0 < (int)uVar3) {
    iVar12 = *(int *)(param_5 + 0x10);
    iVar37 = *(int *)(param_5 + 0x14);
    if (uVar3 < 8) {
      uVar21 = 0;
LAB_00eab5f8:
      iVar37 = iVar37 - (int)uVar21;
      lVar22 = uVar34 - uVar21;
      piVar19 = local_c8 + uVar21;
      do {
        iVar38 = iVar12;
        if (iVar12 <= iVar37) {
          iVar38 = iVar37;
        }
        lVar22 = lVar22 + -1;
        *piVar19 = iVar38;
        iVar37 = iVar37 + -1;
        piVar19 = piVar19 + 1;
      } while (lVar22 != 0);
    }
    else {
      uVar21 = uVar34 & 0xfffffff8;
      puVar25 = auStack_c0 + 1;
      uVar31 = uVar21;
      uVar13 = _DAT_00414930;
      uVar47 = _UNK_00414938;
      do {
        auVar60._0_4_ = iVar37 - (int)uVar13;
        iVar38 = (int)((ulong)uVar13 >> 0x20);
        auVar60._4_4_ = iVar37 - iVar38;
        auVar60._8_4_ = iVar37 - (int)uVar47;
        iVar39 = (int)((ulong)uVar47 >> 0x20);
        auVar60._12_4_ = iVar37 - iVar39;
        auVar62._0_4_ = auVar60._0_4_ + -4;
        auVar62._4_4_ = auVar60._4_4_ + -4;
        auVar62._8_4_ = auVar60._8_4_ + -4;
        auVar62._12_4_ = auVar60._12_4_ + -4;
        auVar57._4_4_ = iVar12;
        auVar57._0_4_ = iVar12;
        auVar57._8_4_ = iVar12;
        auVar57._12_4_ = iVar12;
        auVar57 = NEON_smax(auVar60,auVar57,4);
        auVar59._4_4_ = iVar12;
        auVar59._0_4_ = iVar12;
        auVar59._8_4_ = iVar12;
        auVar59._12_4_ = iVar12;
        auVar59 = NEON_smax(auVar62,auVar59,4);
        uVar13 = CONCAT44(iVar38 + 8,(int)uVar13 + 8);
        uVar47 = CONCAT44(iVar39 + 8,(int)uVar47 + 8);
        uVar31 = uVar31 - 8;
        puVar25[-1] = auVar57._8_8_;
        puVar25[-2] = auVar57._0_8_;
        puVar25[1] = auVar59._8_8_;
        *puVar25 = auVar59._0_8_;
        puVar25 = puVar25 + 4;
      } while (uVar31 != 0);
      if (uVar21 != uVar34) goto LAB_00eab5f8;
    }
    if (0 < (int)uVar3) {
      lVar22 = *param_4;
      if (uVar3 < 9) {
        lVar20 = 0;
        iVar12 = 0;
      }
      else {
        piVar19 = local_e0 + uVar34;
        iVar12 = 0;
        lVar20 = 0;
        if ((local_c8 + uVar34 <= local_e0 || piVar19 <= local_c8) &&
           ((int *)(lVar22 + uVar34 * 0x18 + -0xc) <= local_e0 || piVar19 <= (int *)(lVar22 + 4U)))
        {
          uVar31 = 8;
          if ((uVar3 & 7) != 0) {
            uVar31 = uVar34 & 7;
          }
          lVar20 = uVar34 - uVar31;
          iVar12 = 0;
          iVar37 = 0;
          iVar38 = 0;
          iVar39 = 0;
          puVar25 = auStack_c0 + 1;
          puVar28 = auStack_d8 + 1;
          iVar40 = 0;
          iVar41 = 0;
          iVar42 = 0;
          iVar43 = 0;
          pauVar23 = (undefined1 (*) [16])(lVar22 + 100);
          lVar24 = lVar20;
          do {
            auVar57 = pauVar23[-3];
            auVar59 = pauVar23[-2];
            auVar60 = pauVar23[-6];
            pauVar6 = pauVar23 + 4;
            uVar63 = (undefined4)((ulong)*(undefined8 *)(pauVar23[4] + 8) >> 0x20);
            uVar64 = (undefined4)((ulong)*(undefined8 *)*pauVar23 >> 0x20);
            auVar65._4_12_ = in_q20._4_12_;
            auVar65._0_4_ = auVar59._0_4_;
            auVar67._12_4_ = in_q20._12_4_;
            auVar67._0_8_ = auVar65._0_8_;
            auVar67._8_4_ = auVar59._8_4_;
            auVar66._8_8_ = auVar67._8_8_;
            auVar66._4_4_ = auVar57._0_4_;
            auVar66._0_4_ = auVar59._0_4_;
            auVar68._0_12_ = auVar66._0_12_;
            auVar68._12_4_ = auVar57._8_4_;
            uVar36 = SUB124(*(undefined1 (*) [12])*pauVar6,0);
            auVar69._4_12_ = in_q21._4_12_;
            auVar69._0_4_ = uVar36;
            auVar71._12_4_ = in_q21._12_4_;
            auVar71._0_8_ = auVar69._0_8_;
            auVar71._8_4_ = SUB124(*(undefined1 (*) [12])*pauVar6,8);
            auVar70._8_8_ = auVar71._8_8_;
            auVar70._4_4_ = (int)*(undefined8 *)pauVar23[3];
            auVar70._0_4_ = uVar36;
            auVar72._0_12_ = auVar70._0_12_;
            auVar72._12_4_ = (int)*(undefined8 *)(pauVar23[3] + 8);
            auVar73._4_12_ = in_q22._4_12_;
            auVar73._0_4_ = *(undefined4 *)(pauVar23[-5] + 4);
            auVar75._12_4_ = in_q22._12_4_;
            auVar75._0_8_ = auVar73._0_8_;
            auVar75._8_4_ = *(undefined4 *)(pauVar23[-5] + 0xc);
            auVar74._8_8_ = auVar75._8_8_;
            auVar74._4_4_ = auVar60._4_4_;
            auVar74._0_4_ = *(undefined4 *)(pauVar23[-5] + 4);
            auVar76._0_12_ = auVar74._0_12_;
            auVar76._12_4_ = auVar60._12_4_;
            in_q20 = NEON_ext(auVar59,auVar68,0xc,1);
            auVar58._12_4_ = auVar59._12_4_;
            auVar58._0_8_ = auVar59._0_8_;
            auVar58._8_4_ = auVar57._4_4_;
            uVar36 = SUB124(*(undefined1 (*) [12])pauVar23[1],4);
            auVar53._4_12_ = auVar57._4_12_;
            auVar53._0_4_ = uVar36;
            auVar55._12_4_ = auVar57._12_4_;
            auVar55._0_8_ = auVar53._0_8_;
            auVar55._8_4_ = (int)((ulong)*(undefined8 *)(pauVar23[1] + 8) >> 0x20);
            auVar54._8_8_ = auVar55._8_8_;
            auVar54._4_4_ = uVar64;
            auVar54._0_4_ = uVar36;
            auVar56._0_12_ = auVar54._0_12_;
            auVar56._12_4_ = uVar64;
            in_q22 = NEON_ext(auVar76,auVar60,4,1);
            auVar57 = NEON_ext(auVar56,*pauVar23,4,1);
            auVar8._12_4_ = uVar63;
            auVar8._0_12_ = *(undefined1 (*) [12])*pauVar6;
            in_q21 = NEON_ext(auVar8,auVar72,0xc,1);
            auVar61._8_8_ = auVar60._8_8_;
            auVar61._0_4_ = auVar60._0_4_;
            auVar61._4_4_ = *(undefined4 *)(pauVar23[-5] + 8);
            auVar59 = NEON_ext(auVar58,in_q22,8,1);
            auVar9._8_4_ = (int)((ulong)*(undefined8 *)pauVar23[3] >> 0x20);
            auVar9._0_8_ = *(undefined8 *)*pauVar6;
            auVar9._12_4_ = uVar63;
            auVar57 = NEON_ext(auVar9,auVar57,8,1);
            auVar60 = NEON_ext(in_q20,auVar61,8,1);
            auVar10._4_4_ = (int)*(undefined8 *)(pauVar23[1] + 8);
            auVar10._0_4_ = (int)*(undefined8 *)*pauVar23;
            auVar10._8_8_ = *(undefined8 *)(*pauVar23 + 8);
            auVar62 = NEON_ext(in_q21,auVar10,8,1);
            auVar59 = NEON_ext(auVar59,auVar59,8,1);
            auVar57 = NEON_ext(auVar57,auVar57,8,1);
            auVar60 = NEON_ext(auVar60,auVar60,8,1);
            auVar62 = NEON_ext(auVar62,auVar62,8,1);
            iVar44 = auVar59._0_4_ * (int)puVar25[-2] * auVar60._0_4_;
            iVar45 = auVar59._4_4_ * (int)((ulong)puVar25[-2] >> 0x20) * auVar60._4_4_;
            iVar46 = auVar59._8_4_ * (int)puVar25[-1] * auVar60._8_4_;
            iVar48 = auVar59._12_4_ * (int)((ulong)puVar25[-1] >> 0x20) * auVar60._12_4_;
            iVar49 = auVar57._0_4_ * (int)*puVar25 * auVar62._0_4_;
            iVar50 = auVar57._4_4_ * (int)((ulong)*puVar25 >> 0x20) * auVar62._4_4_;
            iVar51 = auVar57._8_4_ * (int)puVar25[1] * auVar62._8_4_;
            iVar52 = auVar57._12_4_ * (int)((ulong)puVar25[1] >> 0x20) * auVar62._12_4_;
            puVar25 = puVar25 + 4;
            lVar24 = lVar24 + -8;
            puVar28[-1] = CONCAT44(iVar48,iVar46);
            puVar28[-2] = CONCAT44(iVar45,iVar44);
            puVar28[1] = CONCAT44(iVar52,iVar51);
            *puVar28 = CONCAT44(iVar50,iVar49);
            iVar12 = iVar44 + iVar12;
            iVar37 = iVar45 + iVar37;
            iVar38 = iVar46 + iVar38;
            iVar39 = iVar48 + iVar39;
            iVar40 = iVar49 + iVar40;
            iVar41 = iVar50 + iVar41;
            iVar42 = iVar51 + iVar42;
            iVar43 = iVar52 + iVar43;
            puVar28 = puVar28 + 4;
            pauVar23 = pauVar23 + 0xc;
          } while (lVar24 != 0);
          iVar12 = iVar40 + iVar12 + iVar41 + iVar37 + iVar42 + iVar38 + iVar43 + iVar39;
        }
      }
      lVar24 = uVar34 - lVar20;
      piVar19 = (int *)(lVar22 + lVar20 * 0x18 + 8);
      piVar26 = local_e0 + lVar20;
      piVar29 = local_c8 + lVar20;
      do {
        piVar1 = piVar19 + -1;
        iVar37 = *piVar19;
        lVar24 = lVar24 + -1;
        piVar19 = piVar19 + 6;
        iVar37 = iVar37 * *piVar29 * *piVar1;
        *piVar26 = iVar37;
        iVar12 = iVar37 + iVar12;
        piVar26 = piVar26 + 1;
        piVar29 = piVar29 + 1;
      } while (lVar24 != 0);
      local_e8 = 0;
      if (0 < (int)uVar3) {
        piVar19 = local_e0;
        uVar31 = uVar34;
        do {
          uVar35 = (ulong)*piVar19;
                    /* try { // try from 00eab7e8 to 00eab807 has its CatchHandler @ 00eac068 */
          uVar13 = FUN_007f0050(param_1 + 8);
          plVar14 = (long *)FUN_016f173c(uVar13,uVar35 * 0x14 + 0x28,8,local_280,0);
          uVar21 = local_e8;
          *plVar14 = param_1;
          plVar14[1] = uVar35;
          uVar31 = uVar31 - 1;
          plVar14[4] = local_280[2];
          plVar14[3] = local_280[1];
          plVar14[2] = local_280[0];
          piVar19 = piVar19 + 1;
          lVar22 = local_e8 * 3;
          local_e8 = local_e8 + 1;
          local_178[lVar22] = (ulong)(plVar14 + 5);
          local_178[uVar21 * 3 + 1] = uVar35;
          local_178[uVar21 * 3 + 2] = 0;
        } while (uVar31 != 0);
      }
      goto LAB_00eab84c;
    }
  }
  iVar12 = 0;
  local_e8 = 0;
LAB_00eab84c:
  lVar22 = param_1 + 8;
                    /* try { // try from 00eab850 to 00eab89f has its CatchHandler @ 00eac060 */
  uVar13 = FUN_007f0050(lVar22);
  uVar31 = (long)iVar12 * 0x24 + 0x7fU & 0xffffffffffffff80 | 0x20;
  uVar21 = uVar31 / 0x24;
  __n = uVar21 * 0x24;
  plVar14 = (long *)FUN_016f173c(uVar13,__n + 0x80,0x80,local_280,0);
  *plVar14 = param_1;
  plVar14[1] = uVar21;
  plVar14[4] = local_280[2];
  plVar14[3] = local_280[1];
  plVar14[2] = local_280[0];
  if (0x23 < uVar31) {
    memset(plVar14 + 0x10,0,__n);
  }
  local_180 = 0;
  local_1f0 = 0;
  if (0 < (int)uVar3) {
    piVar19 = local_e0;
    uVar31 = uVar34;
    do {
      uVar35 = (ulong)*piVar19;
                    /* try { // try from 00eab90c to 00eab92b has its CatchHandler @ 00eac074 */
      uVar13 = FUN_007f0050(lVar22);
      plVar15 = (long *)FUN_016f173c(uVar13,uVar35 * 0x28 + 0x28,8,&local_90,0);
      uVar21 = local_1f0;
      *plVar15 = param_1;
      plVar15[1] = uVar35;
      uVar31 = uVar31 - 1;
      plVar15[4] = local_80;
      plVar15[3] = lStack_88;
      plVar15[2] = local_90;
      piVar19 = piVar19 + 1;
      lVar20 = local_1f0 * 3;
      local_1f0 = local_1f0 + 1;
      local_280[lVar20] = (ulong)(plVar15 + 5);
      local_280[uVar21 * 3 + 1] = uVar35;
      local_280[uVar21 * 3 + 2] = 0;
    } while (uVar31 != 0);
  }
                    /* try { // try from 00eab96c to 00eab993 has its CatchHandler @ 00eac05c */
  uVar13 = FUN_007f0050(lVar22);
  lVar22 = (long)(int)uVar3;
  plVar15 = (long *)FUN_016f173c(uVar13,lVar22 * 0x38 + 0x28,8,&local_90,0);
  *plVar15 = param_1;
  plVar15[1] = lVar22;
  local_298 = plVar15 + 5;
  plVar15[4] = local_80;
  plVar15[3] = lStack_88;
  plVar15[2] = local_90;
  local_288 = 0;
  if (0 < (int)uVar3) {
    uVar31 = 0;
    do {
      lVar24 = local_180;
      uVar21 = (ulong)local_e0[uVar31];
      uVar35 = local_178[uVar31 * 3 + 2];
      lVar20 = local_180 * 2;
      local_180 = local_180 + 1;
      auStack_1e0[lVar20] = 0;
      auStack_1e0[lVar24 * 2 + 1] = 0;
      local_178[uVar31 * 3 + 2] = uVar21;
      if (uVar35 < uVar21) {
        lVar24 = uVar21 - uVar35;
        lVar20 = uVar35 * 0x14 + 0x10;
        do {
          lVar24 = lVar24 + -1;
          *(undefined4 *)(local_178[uVar31 * 3] + lVar20) = 0xbf800000;
          lVar20 = lVar20 + 0x14;
        } while (lVar24 != 0);
        uVar21 = (ulong)local_e0[uVar31];
      }
      uVar35 = local_280[uVar31 * 3 + 2];
      local_280[uVar31 * 3 + 2] = uVar21;
      if (uVar35 < uVar21) {
        lVar24 = uVar21 - uVar35;
        lVar20 = uVar35 * 0x28 + 0x20;
        do {
          lVar24 = lVar24 + -1;
          *(undefined1 *)(local_280[uVar31 * 3] + lVar20) = 0;
          lVar20 = lVar20 + 0x28;
        } while (lVar24 != 0);
      }
      uVar31 = uVar31 + 1;
    } while (uVar31 != uVar34);
  }
  lStack_290 = lVar22;
  if ((((local_e8 != 0xffffffffffffffff) && (local_180 != -1)) && (plVar14[1] != -1)) &&
     (local_1f0 != 0xffffffffffffffff)) {
                    /* try { // try from 00eabad8 to 00eabb3b has its CatchHandler @ 00eac008 */
    FUN_00ef96ec(param_1,param_2,param_3,uVar34,param_4,6,local_c8,param_8,6,local_e0,param_7,
                 &local_298,local_e8,local_178,local_180,auStack_1e0,plVar14[1],plVar14 + 0x10,
                 local_1f0,local_280,param_5,cVar4 != '\0',uVar17,uVar18);
    puVar11 = PTR_PTR_019a2568;
    lVar20 = _UNK_0040fba8;
    lVar22 = _DAT_0040fba0;
    if (0 < (int)uVar3) {
      uVar31 = 0;
      do {
        if (local_298[uVar31 * 7 + 5] == -1) goto LAB_00eabe80;
        lVar24 = local_298[uVar31 * 7 + 1];
        if ((local_298[uVar31 * 7 + 6] == 0) && (local_298[uVar31 * 7 + 5] != 0)) goto LAB_00eabe80;
        if (lVar24 != 0) {
          uVar5 = *(undefined1 *)(param_2 + 0x98);
          lVar16 = *param_6;
          uVar21 = param_6[1];
          puVar27 = (ulong *)param_6[2];
          pcVar30 = (char *)(local_298[uVar31 * 7 + 6] + 0x20);
          puVar25 = (undefined8 *)(local_298[uVar31 * 7 + 2] + 8);
          do {
            cVar4 = *pcVar30;
            if (cVar4 != '\0') {
              local_80 = *(long *)(pcVar30 + -0x18);
              lStack_88 = *(long *)(pcVar30 + -0x20);
              local_70 = *(undefined8 *)(pcVar30 + -8);
              uStack_78 = *(undefined8 *)(pcVar30 + -0x10);
              uVar17 = *puVar25;
              uVar35 = *puVar27;
              if (uVar21 <= uVar35) {
                if ((puVar11[0x10] & 0xe) != 0) {
                  if (((DAT_019cd780 & 1) == 0) &&
                     (iVar12 = FUN_0192134c(&DAT_019cd780), iVar12 != 0)) {
                    DAT_019cd798 = lVar20;
                    DAT_019cd790 = lVar22;
                    FUN_01921464();
                  }
                  lVar16 = FUN_018f5418();
                  lVar24 = DAT_019cd790;
                  if ((DAT_019cd790 <= lVar16) &&
                     (lVar16 = FUN_0192a4f0(DAT_019cd790,DAT_019cd798 + lVar16), lVar16 == lVar24))
                  {
                    /* try { // try from 00eabc84 to 00eabc9f has its CatchHandler @ 00eac004 */
                    FUN_0069c7cc(puVar11,2,
                                 "Not enough space provided to store keypoints, skipping keypoints. Keypoint capacity is set to {} by `TrackTrackerConstructionSettings::maxKeypoints` setting."
                                 ,0x9d,uVar21);
                  }
                }
                break;
              }
              puVar2 = (undefined1 *)(lVar16 + uVar35 * 0x40);
              *puVar27 = uVar35 + 1;
              *puVar2 = uVar5;
              *(undefined8 *)(puVar2 + 4) = uVar17;
              *(float *)(puVar2 + 0xc) = (float)(1 << (ulong)((uint)uVar31 & 0x1f));
              puVar2[0x38] = cVar4;
              *(undefined8 *)(puVar2 + 0x30) = local_70;
              *(long *)(puVar2 + 0x18) = lStack_88;
              *(long *)(puVar2 + 0x10) = local_90;
              *(undefined8 *)(puVar2 + 0x28) = uStack_78;
              *(long *)(puVar2 + 0x20) = local_80;
            }
            lVar24 = lVar24 + -1;
            pcVar30 = pcVar30 + 0x28;
            puVar25 = (undefined8 *)((long)puVar25 + 0x14);
          } while (lVar24 != 0);
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != uVar34);
    }
    plVar15 = local_298;
    local_288 = 0;
    local_298 = (long *)0x0;
    if (plVar15 != (long *)0x0) {
      local_80 = plVar15[-1];
      lStack_88 = plVar15[-2];
      local_90 = plVar15[-3];
      lVar22 = plVar15[-5];
      plVar15 = &local_90;
      do {
        plVar32 = (long *)plVar15[2];
                    /* try { // try from 00eabcfc to 00eabd0b has its CatchHandler @ 00eac070 */
        uVar17 = FUN_007f0050(lVar22 + 8);
        FUN_016f194c(uVar17,plVar15);
        plVar15 = plVar32;
      } while (plVar32 != (long *)0x0);
    }
    uVar34 = local_1f0;
    if (local_1f0 != 0) {
      uVar31 = 0;
      do {
        lVar22 = uVar34 + ~uVar31;
        uVar21 = local_280[lVar22 * 3];
        local_280[lVar22 * 3 + 2] = 0;
        local_280[lVar22 * 3] = 0;
        if (uVar21 != 0) {
          local_80 = *(long *)(uVar21 - 8);
          lStack_88 = *(long *)(uVar21 - 0x10);
          local_90 = *(long *)(uVar21 - 0x18);
          lVar22 = *(long *)(uVar21 - 0x28);
          plVar15 = &local_90;
          do {
            plVar32 = (long *)plVar15[2];
                    /* try { // try from 00eabd74 to 00eabd83 has its CatchHandler @ 00eac1d0 */
            uVar17 = FUN_007f0050(lVar22 + 8);
            FUN_016f194c(uVar17,plVar15);
            plVar15 = plVar32;
          } while (plVar32 != (long *)0x0);
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != uVar34);
    }
    local_280[2] = plVar14[4];
    local_280[1] = plVar14[3];
    local_280[0] = plVar14[2];
    lVar22 = *plVar14;
    puVar27 = local_280;
    do {
      puVar33 = (ulong *)puVar27[2];
                    /* try { // try from 00eabdb4 to 00eabdc3 has its CatchHandler @ 00eac1c8 */
      uVar17 = FUN_007f0050(lVar22 + 8);
      FUN_016f194c(uVar17,puVar27);
      uVar34 = local_e8;
      puVar27 = puVar33;
    } while (puVar33 != (ulong *)0x0);
    if (local_e8 != 0) {
      uVar31 = 0;
      do {
        lVar22 = uVar34 + ~uVar31;
        uVar21 = local_178[lVar22 * 3];
        local_178[lVar22 * 3 + 2] = 0;
        local_178[lVar22 * 3] = 0;
        if (uVar21 != 0) {
          local_280[2] = *(long *)(uVar21 - 8);
          local_280[1] = *(long *)(uVar21 - 0x10);
          local_280[0] = *(ulong *)(uVar21 - 0x18);
          lVar22 = *(long *)(uVar21 - 0x28);
          puVar27 = local_280;
          do {
            puVar33 = (ulong *)puVar27[2];
                    /* try { // try from 00eabe2c to 00eabe3b has its CatchHandler @ 00eac1cc */
            uVar17 = FUN_007f0050(lVar22 + 8);
            FUN_016f194c(uVar17,puVar27);
            puVar27 = puVar33;
          } while (puVar33 != (ulong *)0x0);
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != uVar34);
    }
    local_e8 = 0;
    if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
LAB_00eabe80:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00eac1d4  FUN_00eac1d4  size=688

void FUN_00eac1d4(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  lVar4 = *(long *)(param_1 + 0x2f0);
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x30;
    do {
      lVar2 = lVar2 + -0x30;
      FUN_00eac498(*(long *)(param_1 + 0x2e0) + lVar2);
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  lVar4 = *(long *)(param_1 + 0x2e0);
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  if (lVar4 != 0) {
    uStack_68 = *(undefined8 *)(lVar4 + -0x10);
    local_70 = *(undefined8 *)(lVar4 + -0x18);
    local_60 = *(undefined8 *)(lVar4 + -8);
    lVar4 = *(long *)(lVar4 + -0x28);
    puVar5 = &local_70;
    do {
      puVar6 = *(undefined1 **)((long)puVar5 + 0x10);
                    /* try { // try from 00eac24c to 00eac25b has its CatchHandler @ 00eac484 */
      uVar1 = FUN_007f0050(lVar4 + 8);
      FUN_016f194c(uVar1,puVar5);
      puVar5 = (undefined8 *)puVar6;
    } while (puVar6 != (undefined1 *)0x0);
  }
  uVar7 = *(ulong *)(param_1 + 0x2d8);
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      plVar3 = (long *)(param_1 + 0x248 + (uVar7 + ~uVar8) * 0x18);
      lVar4 = *plVar3;
      plVar3[2] = 0;
      *plVar3 = 0;
      if (lVar4 != 0) {
        uStack_68 = *(undefined8 *)(lVar4 + -0x10);
        local_70 = *(undefined8 *)(lVar4 + -0x18);
        local_60 = *(undefined8 *)(lVar4 + -8);
        lVar4 = *(long *)(lVar4 + -0x28);
        puVar5 = &local_70;
        do {
          puVar6 = *(undefined1 **)((long)puVar5 + 0x10);
                    /* try { // try from 00eac2c4 to 00eac2d3 has its CatchHandler @ 00eac494 */
          uVar1 = FUN_007f0050(lVar4 + 8);
          FUN_016f194c(uVar1,puVar5);
          puVar5 = (undefined8 *)puVar6;
        } while (puVar6 != (undefined1 *)0x0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar7);
  }
  uVar7 = *(ulong *)(param_1 + 0x1d8);
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      plVar3 = (long *)(param_1 + 0x148 + (uVar7 + ~uVar8) * 0x18);
      lVar4 = *plVar3;
      plVar3[2] = 0;
      *plVar3 = 0;
      if (lVar4 != 0) {
        uStack_68 = *(undefined8 *)(lVar4 + -0x10);
        local_70 = *(undefined8 *)(lVar4 + -0x18);
        local_60 = *(undefined8 *)(lVar4 + -8);
        lVar4 = *(long *)(lVar4 + -0x28);
        puVar5 = &local_70;
        do {
          puVar6 = *(undefined1 **)((long)puVar5 + 0x10);
                    /* try { // try from 00eac348 to 00eac357 has its CatchHandler @ 00eac490 */
          uVar1 = FUN_007f0050(lVar4 + 8);
          FUN_016f194c(uVar1,puVar5);
          puVar5 = (undefined8 *)puVar6;
        } while (puVar6 != (undefined1 *)0x0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar7);
  }
  uVar7 = *(ulong *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      plVar3 = (long *)(param_1 + 0xa0 + (uVar7 + ~uVar8) * 0x18);
      lVar4 = *plVar3;
      plVar3[2] = 0;
      *plVar3 = 0;
      if (lVar4 != 0) {
        uStack_68 = *(undefined8 *)(lVar4 + -0x10);
        local_70 = *(undefined8 *)(lVar4 + -0x18);
        local_60 = *(undefined8 *)(lVar4 + -8);
        lVar4 = *(long *)(lVar4 + -0x28);
        puVar5 = &local_70;
        do {
          puVar6 = *(undefined1 **)((long)puVar5 + 0x10);
                    /* try { // try from 00eac3c8 to 00eac3d7 has its CatchHandler @ 00eac48c */
          uVar1 = FUN_007f0050(lVar4 + 8);
          FUN_016f194c(uVar1,puVar5);
          puVar5 = (undefined8 *)puVar6;
        } while (puVar6 != (undefined1 *)0x0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar7);
  }
  uVar7 = *(ulong *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x130) = 0;
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      plVar3 = (long *)(param_1 + 8 + (uVar7 + ~uVar8) * 0x18);
      lVar4 = *plVar3;
      plVar3[2] = 0;
      *plVar3 = 0;
      if (lVar4 != 0) {
        uStack_68 = *(undefined8 *)(lVar4 + -0x10);
        local_70 = *(undefined8 *)(lVar4 + -0x18);
        local_60 = *(undefined8 *)(lVar4 + -8);
        lVar4 = *(long *)(lVar4 + -0x28);
        puVar5 = &local_70;
        do {
          puVar6 = *(undefined1 **)((long)puVar5 + 0x10);
                    /* try { // try from 00eac448 to 00eac457 has its CatchHandler @ 00eac488 */
          uVar1 = FUN_007f0050(lVar4 + 8);
          FUN_016f194c(uVar1,puVar5);
          puVar5 = (undefined8 *)puVar6;
        } while (puVar6 != (undefined1 *)0x0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar7);
  }
  *(undefined8 *)(param_1 + 0x98) = 0;
  return;
}


// ==== 00eac498  FUN_00eac498  size=244

void FUN_00eac498(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = *(long *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00eac4d8 to 00eac4e7 has its CatchHandler @ 00eac594 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00eac51c to 00eac52b has its CatchHandler @ 00eac590 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x68);
    local_50 = *(undefined8 *)(lVar2 + -0x70);
    local_40 = *(undefined8 *)(lVar2 + -0x60);
    lVar2 = *(long *)(lVar2 + -0x80);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00eac560 to 00eac56f has its CatchHandler @ 00eac58c */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00eb1e00  FUN_00eb1e00  size=860

/* WARNING: Type propagation algorithm not settling */

void FUN_00eb1e00(undefined8 *param_1,undefined8 *param_2,ulong *param_3,undefined8 param_4)

{
  bool bVar1;
  time_t tVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *local_a8;
  long *local_a0;
  long *local_98;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  ulong local_78;
  undefined8 local_70;
  void *pvStack_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong uStack_48;
  undefined8 uStack_40;
  void *local_38;
  
  if (param_2[2] == 0) {
    *param_1 = 0;
  }
  else {
    uStack_48 = 0;
    local_38 = (void *)0x0;
    uStack_40 = 0;
    pvStack_68 = (void *)0x0;
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    local_80 = (void *)0x0;
    local_50 = (void *)param_3[2];
    uStack_58 = param_3[1];
    local_60 = *param_3;
    *(undefined2 *)param_3 = 0;
    local_a8 = (long *)0x0;
    local_a0 = (long *)0x0;
    local_98 = (long *)0x0;
                    /* try { // try from 00eb1e54 to 00eb1e5b has its CatchHandler @ 00eb215c */
    FUN_00c4706c(&local_a8,param_2[2]);
    plVar6 = (long *)*param_2;
    while (plVar6 != param_2 + 1) {
      if (local_a0 < local_98) {
        lVar4 = plVar6[5];
        lVar5 = plVar6[6];
        local_a0[3] = 0;
        local_a0[4] = 0;
        local_a0[2] = 0;
        *local_a0 = lVar4;
        *(int *)(local_a0 + 1) = (int)lVar5;
        local_a0[2] = plVar6[7];
        local_a0[3] = plVar6[8];
        local_a0[4] = plVar6[9];
        lVar5 = plVar6[10];
        plVar6[7] = 0;
        plVar6[8] = 0;
        plVar6[9] = 0;
        local_a0[7] = 0;
        local_a0[8] = 0;
        local_a0[6] = 0;
        *(int *)(local_a0 + 5) = (int)lVar5;
        local_a0[6] = plVar6[0xb];
        local_a0[7] = plVar6[0xc];
        local_a0[8] = plVar6[0xd];
        lVar7 = plVar6[0xe];
        lVar4 = plVar6[0x11];
        lVar5 = plVar6[0x10];
        lVar9 = plVar6[0x13];
        lVar8 = plVar6[0x12];
        plVar6[0xc] = 0;
        plVar6[0xd] = 0;
        plVar6[0xb] = 0;
        local_a0[10] = plVar6[0xf];
        local_a0[9] = lVar7;
        local_a0[0xc] = lVar4;
        local_a0[0xb] = lVar5;
        local_a0[0xe] = lVar9;
        local_a0[0xd] = lVar8;
        lVar7 = plVar6[0x15];
        lVar4 = plVar6[0x14];
        lVar9 = plVar6[0x17];
        lVar8 = plVar6[0x16];
        lVar11 = plVar6[0x19];
        lVar10 = plVar6[0x18];
        lVar5 = plVar6[0x1a];
        local_a0[0x17] = 0;
        local_a0[0x18] = 0;
        local_a0[0x16] = 0;
        local_a0[0x14] = lVar11;
        local_a0[0x13] = lVar10;
        *(int *)(local_a0 + 0x15) = (int)lVar5;
        local_a0[0x12] = lVar9;
        local_a0[0x11] = lVar8;
        local_a0[0x10] = lVar7;
        local_a0[0xf] = lVar4;
        local_a0[0x16] = plVar6[0x1b];
        local_a0[0x17] = plVar6[0x1c];
        local_a0[0x18] = plVar6[0x1d];
        lVar4 = plVar6[0x1e];
        lVar5 = plVar6[0x20];
        plVar6[0x1b] = 0;
        plVar6[0x1c] = 0;
        plVar6[0x1d] = 0;
        local_a0[0x1a] = plVar6[0x1f];
        local_a0[0x19] = lVar4;
        local_a0[0x1b] = lVar5;
        plVar6[0x1f] = 0;
        plVar6[0x20] = 0;
        plVar6[0x1e] = 0;
        lVar4 = plVar6[0x22];
        lVar5 = plVar6[0x21];
        local_a0[0x1e] = plVar6[0x23];
        local_a0[0x1d] = lVar4;
        local_a0[0x1c] = lVar5;
        plVar6[0x23] = 0;
        plVar6[0x21] = 0;
        plVar6[0x22] = 0;
        local_a0[0x1f] = 0;
        local_a0[0x20] = 0;
        local_a0[0x21] = 0;
        local_a0[0x1f] = plVar6[0x24];
        local_a0[0x20] = plVar6[0x25];
        local_a0[0x21] = plVar6[0x26];
        plVar6[0x24] = 0;
        plVar6[0x25] = 0;
        plVar6[0x26] = 0;
        lVar4 = plVar6[0x28];
        lVar5 = plVar6[0x27];
        local_a0[0x25] = 0;
        local_a0[0x26] = 0;
        local_a0[0x24] = 0;
        local_a0[0x23] = lVar4;
        local_a0[0x22] = lVar5;
        local_a0[0x24] = plVar6[0x29];
        local_a0[0x25] = plVar6[0x2a];
        local_a0[0x26] = plVar6[0x2b];
        lVar5 = plVar6[0x2c];
        plVar6[0x2a] = 0;
        plVar6[0x2b] = 0;
        plVar6[0x29] = 0;
        local_a0[0x29] = 0;
        local_a0[0x2a] = 0;
        local_a0[0x28] = 0;
        *(short *)(local_a0 + 0x27) = (short)lVar5;
        local_a0[0x28] = plVar6[0x2d];
        local_a0[0x29] = plVar6[0x2e];
        local_a0[0x2a] = plVar6[0x2f];
        plVar6[0x2d] = 0;
        plVar6[0x2e] = 0;
        plVar6[0x2f] = 0;
        local_a0[0x2b] = 0;
        local_a0[0x2c] = 0;
        local_a0[0x2d] = 0;
        local_a0[0x2b] = plVar6[0x30];
        local_a0[0x2c] = plVar6[0x31];
        local_a0[0x2d] = plVar6[0x32];
        plVar6[0x30] = 0;
        plVar6[0x31] = 0;
        plVar6[0x32] = 0;
        local_a0 = local_a0 + 0x2e;
      }
      else {
                    /* try { // try from 00eb2034 to 00eb203b has its CatchHandler @ 00eb2160 */
        FUN_00d2e9f0(&local_a8);
      }
      plVar3 = (long *)plVar6[1];
      if ((long *)plVar6[1] == (long *)0x0) {
        plVar3 = plVar6 + 2;
        bVar1 = *(long **)*plVar3 != plVar6;
        plVar6 = (long *)*plVar3;
        if (bVar1) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar6 = (long *)*plVar3;
          } while (*plVar6 != lVar5);
        }
      }
      else {
        do {
          plVar6 = plVar3;
          plVar3 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
    }
                    /* try { // try from 00eb2084 to 00eb20a7 has its CatchHandler @ 00eb215c */
    tVar2 = time((time_t *)0x0);
    FUN_00eba7e8(param_1,&local_90,&local_a8,param_4,tVar2,0);
    plVar3 = local_a8;
    plVar6 = local_a0;
    if (local_a8 != (long *)0x0) {
      while (plVar6 != plVar3) {
        FUN_006c4fb8(plVar6 + -0x2e);
        plVar6 = plVar6 + -0x2e;
      }
      local_a0 = plVar3;
      free(local_a8);
    }
    if ((uStack_48 & 1) != 0) {
      free(local_38);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_78 & 1) != 0) {
      free(pvStack_68);
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
  }
  return;
}


// ==== 00eb2be0  FUN_00eb2be0  size=700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eb2be0(long param_1,undefined8 *param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long *plVar19;
  
  FUN_01910b30();
  puVar12 = PTR_PTR_019a25d0;
  if ((long *)*param_2 != param_2 + 1) {
    puVar1 = (undefined8 *)(param_1 + 0xb0);
    plVar19 = (long *)*param_2;
    do {
      puVar18 = (undefined8 *)*puVar1;
      if (puVar18 == (undefined8 *)0x0) {
LAB_00eb2c94:
        if ((puVar12[0x10] & 0xf) != 0) {
                    /* try { // try from 00eb2ca4 to 00eb2cb7 has its CatchHandler @ 00eb2ea4 */
          FUN_006e48d0(puVar12,1,
                       "Online calibration update for camera #{} that was NOT in factory calibration!"
                       ,0x4d,(long)(int)plVar19[4]);
        }
      }
      else {
        iVar2 = (int)plVar19[4];
        puVar13 = puVar1;
        puVar17 = puVar18;
        do {
          if (iVar2 <= *(int *)(puVar17 + 4)) {
            puVar13 = puVar17;
          }
          puVar17 = (undefined8 *)puVar17[*(int *)(puVar17 + 4) < iVar2];
        } while (puVar17 != (undefined8 *)0x0);
        if ((puVar13 == puVar1) || (puVar17 = puVar1, iVar2 < *(int *)(puVar13 + 4)))
        goto LAB_00eb2c94;
        do {
          puVar13 = puVar18;
          if (iVar2 < *(int *)(puVar13 + 4)) {
            puVar18 = (undefined8 *)*puVar13;
            puVar17 = puVar13;
          }
          else {
            if (iVar2 <= *(int *)(puVar13 + 4)) break;
            puVar17 = puVar13 + 1;
            puVar18 = (undefined8 *)*puVar17;
          }
        } while (puVar18 != (undefined8 *)0x0);
        puVar18 = (undefined8 *)*puVar17;
        if (puVar18 == (undefined8 *)0x0) {
                    /* try { // try from 00eb2cf4 to 00eb2e07 has its CatchHandler @ 00eb2ea0 */
          puVar18 = (undefined8 *)FUN_0068b3fc(0x198);
          uVar10 = _UNK_0041aa60;
          uVar9 = _DAT_0041aa58;
          uVar8 = _UNK_0041aa50;
          uVar7 = _DAT_0041aa48;
          *(int *)(puVar18 + 4) = (int)plVar19[4];
          puVar18[6] = 0;
          puVar18[5] = 0;
          puVar18[0x22] = 0;
          puVar18[0x21] = 0;
          puVar18[0x24] = 0;
          puVar18[0x23] = 0;
          puVar18[0x26] = 0;
          puVar18[0x25] = 0;
          puVar18[0x28] = 0;
          puVar18[0x27] = 0;
          puVar18[0x2a] = 0;
          puVar18[0x29] = 0;
          puVar18[0x2c] = 0;
          puVar18[0x2b] = 0;
          uVar11 = _DAT_0041aa68;
          uVar6 = _UNK_0041aa40;
          uVar5 = _DAT_0041aa38;
          uVar4 = _UNK_0041aa30;
          uVar3 = _DAT_0041aa28;
          puVar18[0x16] = 0;
          puVar18[0x15] = 0;
          puVar18[0x18] = 0;
          puVar18[0x17] = 0;
          puVar18[0x1c] = 0;
          puVar18[0x1b] = 0;
          puVar18[0x16] = uVar11;
          puVar18[0x17] = 0;
          *(undefined4 *)(puVar18 + 6) = 9;
          puVar18[8] = 0;
          puVar18[7] = 0;
          puVar18[10] = 0;
          puVar18[9] = 0;
          puVar18[0xc] = 0;
          puVar18[0xb] = 0;
          puVar18[0xe] = 0;
          puVar18[0xd] = 0;
          puVar18[0x10] = 0;
          puVar18[0xf] = 0;
          puVar18[0x12] = 0;
          puVar18[0x11] = 0;
          puVar18[0x14] = 0;
          puVar18[0x13] = 0;
          puVar18[0x1a] = 0;
          puVar18[0x19] = 0;
          puVar18[0x1e] = 0;
          puVar18[0x1d] = 0;
          puVar18[0x20] = 0;
          puVar18[0x1f] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[7] = 0;
          *(undefined4 *)(puVar18 + 10) = 0xf;
          puVar18[0xc] = 0;
          puVar18[0xd] = 0;
          puVar18[0xb] = 0;
          puVar18[0x13] = uVar8;
          puVar18[0x12] = uVar7;
          puVar18[0x15] = uVar10;
          puVar18[0x14] = uVar9;
          puVar18[0xf] = uVar4;
          puVar18[0xe] = uVar3;
          puVar18[0x11] = uVar6;
          puVar18[0x10] = uVar5;
          puVar18[0x18] = 0;
          puVar18[0x19] = 0;
          *(undefined4 *)(puVar18 + 0x1a) = 0;
          puVar18[0x1c] = 0;
          puVar18[0x1b] = 0;
          puVar18[0x1e] = 0;
          puVar18[0x1d] = 0;
          puVar18[0x20] = 0;
          puVar18[0x1f] = 0;
          puVar18[0x22] = 0;
          puVar18[0x21] = 0;
          puVar18[0x24] = 0;
          puVar18[0x23] = 0;
          puVar18[0x26] = 0;
          puVar18[0x25] = 0;
          puVar18[0x28] = 0;
          puVar18[0x27] = 0;
          puVar18[0x2a] = 0;
          puVar18[0x29] = 0;
          *(undefined8 *)((long)puVar18 + 0x15a) = 0;
          *(undefined8 *)((long)puVar18 + 0x152) = 0;
          puVar18[0x30] = 0;
          puVar18[0x2f] = 0;
          puVar18[0x32] = 0;
          puVar18[0x31] = 0;
          puVar18[0x2e] = 0;
          puVar18[0x2d] = 0;
          *puVar18 = 0;
          puVar18[1] = 0;
          puVar18[2] = puVar13;
          *puVar17 = puVar18;
          puVar13 = puVar18;
          if (**(long **)(param_1 + 0xa8) != 0) {
            *(long *)(param_1 + 0xa8) = **(long **)(param_1 + 0xa8);
            puVar13 = (undefined8 *)*puVar17;
          }
          FUN_0068b434(*(undefined8 *)(param_1 + 0xb0),puVar13);
          *(long *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb8) + 1;
        }
        FUN_00d2e1b4(puVar18 + 5,plVar19 + 5);
      }
      plVar14 = (long *)plVar19[1];
      if ((long *)plVar19[1] == (long *)0x0) {
        plVar14 = plVar19 + 2;
        plVar15 = (long *)*plVar14;
        if ((long *)*plVar15 != plVar19) {
          do {
            lVar16 = *plVar14;
            plVar14 = (long *)(lVar16 + 0x10);
            plVar15 = (long *)*plVar14;
          } while (*plVar15 != lVar16);
        }
      }
      else {
        do {
          plVar15 = plVar14;
          plVar14 = (long *)*plVar15;
        } while ((long *)*plVar15 != (long *)0x0);
      }
      plVar19 = plVar15;
    } while (plVar15 != param_2 + 1);
  }
  if ((undefined8 *)(param_1 + 200) != param_4) {
                    /* try { // try from 00eb2e64 to 00eb2e67 has its CatchHandler @ 00eb2e9c */
    FUN_006e2128((undefined8 *)(param_1 + 200),*param_4,param_4[1]);
  }
  *(undefined4 *)(param_1 + 0xc0) = param_3;
  FUN_01910b6c(param_1 + 0x1c);
  FUN_00eb2eb8(param_1);
  return;
}


// ==== 00eb2eb8  FUN_00eb2eb8  size=316

undefined8 FUN_00eb2eb8(long param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long local_18;
  
  if (*(char *)(param_1 + 0x1a) == '\0') {
    FUN_00eb31cc(&local_18);
    if (local_18 == 0) {
      if ((PTR_PTR_019a25d0[0x10] & 0xf) != 0) {
                    /* try { // try from 00eb2f6c to 00eb2f7f has its CatchHandler @ 00eb2ffc */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a25d0,*(undefined8 *)(PTR_PTR_019a25d0 + 8),
                           "Error serializing calibration data.",0x23);
      }
    }
    else {
                    /* try { // try from 00eb2ef0 to 00eb2ef7 has its CatchHandler @ 00eb3004 */
      uVar2 = FUN_00eb2a84(param_1);
      if ((uVar2 & 1) == 0) {
        if ((PTR_PTR_019a25d0[0x10] & 0xf) != 0) {
                    /* try { // try from 00eb2f9c to 00eb2faf has its CatchHandler @ 00eb2ff8 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a25d0,*(undefined8 *)(PTR_PTR_019a25d0 + 8)
                             ,"Error initializing HighFreqOcal producer.",0x29);
        }
      }
      else {
                    /* try { // try from 00eb2f14 to 00eb2f17 has its CatchHandler @ 00eb3000 */
        iVar1 = (**(code **)**(undefined8 **)(param_1 + 0xf0))
                          (*(undefined8 **)(param_1 + 0xf0),*(undefined8 *)(local_18 + 0x10),
                           *(undefined8 *)(local_18 + 0x20));
        if (iVar1 == 0) {
          uVar3 = 1;
          lVar4 = local_18;
          if (local_18 == 0) {
            return 1;
          }
          goto LAB_00eb2fc0;
        }
        if ((PTR_PTR_019a25d0[0x10] & 0xf) != 0) {
                    /* try { // try from 00eb2f34 to 00eb2f4f has its CatchHandler @ 00eb2ff4 */
          FUN_006e48d0(PTR_PTR_019a25d0,1,"Failed to publish calibration via HighFreqOcal: {}!",0x33
                       ,(long)iVar1);
        }
      }
    }
    uVar3 = 0;
    lVar4 = local_18;
    if (local_18 != 0) {
LAB_00eb2fc0:
      local_18 = 0;
      FUN_014cb7d8(lVar4);
      FUN_014cb2e8(lVar4);
      return uVar3;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 00eb302c  FUN_00eb302c  size=328

void FUN_00eb302c(undefined8 *param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  lVar2 = *(long *)(param_2 + 0xb8);
  if (lVar2 != 0) {
    plVar6 = (long *)(param_2 + 0xb0);
    lVar4 = *plVar6;
    if (*plVar6 == 0) {
      plVar7 = (long *)(param_2 + 0xc0);
      if (*(long **)*plVar7 == plVar6) {
        do {
          lVar4 = *plVar7;
          plVar7 = (long *)(lVar4 + 0x10);
        } while (*(long *)*plVar7 == lVar4);
      }
      if (lVar2 + -1 == (long)*(int *)(*plVar7 + 0x20)) goto LAB_00eb3070;
    }
    else {
      do {
        lVar3 = lVar4;
        lVar4 = *(long *)(lVar3 + 8);
      } while (lVar4 != 0);
      if (lVar2 + -1 == (long)*(int *)(lVar3 + 0x20)) {
LAB_00eb3070:
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
                    /* try { // try from 00eb3078 to 00eb307f has its CatchHandler @ 00eb3174 */
        FUN_00c4706c(param_1);
        plVar7 = *(long **)(param_2 + 0xa8);
        while (plVar7 != plVar6) {
          lVar2 = param_1[1];
          if (lVar2 == param_1[2]) {
                    /* try { // try from 00eb30b8 to 00eb30bf has its CatchHandler @ 00eb3178 */
            FUN_00eb35a8(param_1,plVar7 + 5);
          }
          else {
                    /* try { // try from 00eb30a4 to 00eb30ab has its CatchHandler @ 00eb3180 */
            FUN_00c4776c(lVar2);
            param_1[1] = lVar2 + 0x170;
          }
          plVar5 = (long *)plVar7[1];
          if ((long *)plVar7[1] == (long *)0x0) {
            plVar5 = plVar7 + 2;
            bVar1 = *(long **)*plVar5 != plVar7;
            plVar7 = (long *)*plVar5;
            if (bVar1) {
              do {
                lVar2 = *plVar5;
                plVar5 = (long *)(lVar2 + 0x10);
                plVar7 = (long *)*plVar5;
              } while (*plVar7 != lVar2);
            }
          }
          else {
            do {
              plVar7 = plVar5;
              plVar5 = (long *)*plVar7;
            } while ((long *)*plVar7 != (long *)0x0);
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,
               "!cameraCalibrations_.empty() && cameraCalibrations_.rbegin()->first == (cameraCalibrations_.size() - 1)"
               ,"Not all camera calibrations are available.",0x2a);
}


// ==== 00eb31cc  FUN_00eb31cc  size=536

/* WARNING: Type propagation algorithm not settling */

void FUN_00eb31cc(undefined8 *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  byte *pbVar3;
  byte *pbVar4;
  void *pvVar5;
  void *pvVar6;
  time_t tVar7;
  byte *pbVar8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  byte *local_e8;
  byte *local_e0;
  undefined8 local_d8;
  undefined8 *puStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  byte local_b8 [16];
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  void *local_58;
  void *local_50;
  
  lVar1 = param_2 + 0x1c;
  FUN_01910b30(lVar1);
                    /* try { // try from 00eb31f4 to 00eb31ff has its CatchHandler @ 00eb347c */
  FUN_00eb302c(&local_58,param_2);
  pvVar6 = local_50;
  pvVar5 = local_58;
  if (local_58 == local_50) {
    *param_1 = 0;
    pvVar2 = local_58;
  }
  else {
                    /* try { // try from 00eb3210 to 00eb321b has its CatchHandler @ 00eb3468 */
    FUN_01911874(local_b8,param_2 + 0x48);
                    /* try { // try from 00eb3224 to 00eb3227 has its CatchHandler @ 00eb3444 */
    FUN_01911874(local_a0,param_2 + 0x60);
                    /* try { // try from 00eb3234 to 00eb3237 has its CatchHandler @ 00eb3424 */
    FUN_01911874(local_88,param_2 + 0x78);
                    /* try { // try from 00eb3240 to 00eb3243 has its CatchHandler @ 00eb33e4 */
    FUN_01911874(local_70,param_2 + 0x90);
    puStack_d0 = &local_c8;
    local_c8 = 0;
    uStack_c0 = 0;
    local_e8 = (byte *)0x0;
    local_e0 = (byte *)0x0;
    local_d8 = 0;
    uStack_ec = *(undefined4 *)(param_2 + 0xc0);
    local_f0 = 3;
    if (&local_e8 != (byte **)(param_2 + 200)) {
                    /* try { // try from 00eb327c to 00eb32b7 has its CatchHandler @ 00eb3484 */
      FUN_006e2128(&local_e8,*(undefined8 *)(param_2 + 200),*(undefined8 *)(param_2 + 0xd0));
    }
    FUN_01910b6c(lVar1);
    tVar7 = time((time_t *)0x0);
    FUN_00eba7e8(param_1,local_b8,&local_58,&local_f0,tVar7,0);
    FUN_006db894(&puStack_d0,local_c8);
    pbVar4 = local_e8;
    pbVar8 = local_e0;
    if (local_e8 != (byte *)0x0) {
      while (pbVar3 = pbVar8, pbVar3 != pbVar4) {
        pbVar8 = pbVar3 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
      }
      local_e0 = pbVar4;
      free(local_e8);
    }
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if ((local_a0[0] & 1) != 0) {
      free(local_90);
    }
    pvVar2 = local_58;
    if ((local_b8[0] & 1) != 0) {
      free(local_a8);
      pvVar2 = local_58;
    }
  }
  local_58 = pvVar2;
  if (pvVar2 != (void *)0x0) {
    while (local_50 != pvVar2) {
      FUN_006c4fb8((void *)((long)local_50 + -0x170));
      local_50 = (void *)((long)local_50 + -0x170);
    }
    free(local_58);
  }
  if (pvVar5 == pvVar6) {
    FUN_01910b6c(lVar1);
  }
  return;
}


// ==== 00eb35a8  FUN_00eb35a8  size=316

void FUN_00eb35a8(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  void *local_58;
  void *local_50;
  void *local_48;
  void *pvStack_40;
  long *local_38;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x2c8590b21642c859 + 1;
  if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar2 = *local_38 - *param_1 >> 4;
  uVar3 = lVar2 * -0x590b21642c8590b2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x590b21642c858f < (ulong)(lVar2 * -0x2c8590b21642c859)) {
    uVar1 = 0xb21642c8590b21;
  }
  if (uVar1 == 0) {
    local_58 = (void *)0x0;
  }
  else {
    if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = (void *)FUN_0068b3fc(uVar1 * 0x170);
  }
  pvVar5 = (void *)((long)local_58 + lVar4 * 0x10);
  pvStack_40 = (void *)((long)local_58 + uVar1 * 0x170);
  local_50 = pvVar5;
  local_48 = pvVar5;
                    /* try { // try from 00eb366c to 00eb368b has its CatchHandler @ 00eb36e4 */
  FUN_00c4776c(pvVar5,param_2);
  local_48 = (void *)((long)pvVar5 + 0x170);
  FUN_00c47184(param_1,&local_58);
  pvVar5 = local_50;
  while (local_48 != pvVar5) {
    local_48 = (void *)((long)local_48 + -0x170);
    FUN_006c4fb8();
  }
  if (local_58 != (void *)0x0) {
    free(local_58);
  }
  return;
}


// ==== 00eb3794  FUN_00eb3794  size=1112

void FUN_00eb3794(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 int *param_5,uint param_6,int *param_7,int param_8,undefined8 param_9,
                 undefined8 param_10,undefined8 param_11)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int *piVar12;
  long lVar13;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  param_1[0x26] = 0;
  param_1[0x27] = param_10;
  plVar3 = param_1 + 0x5b;
  param_1[0x28] = param_11;
  *param_1 = param_3;
  param_1[0x13] = 0;
  param_1[0x3b] = 0;
  param_1[0x48] = 0;
  param_1[0x5c] = 0;
  *plVar3 = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = param_9;
  if (0 < (int)param_6) {
    uVar10 = (ulong)param_6;
    do {
      lVar13 = (long)*param_5;
                    /* try { // try from 00eb3838 to 00eb3857 has its CatchHandler @ 00eb3c00 */
      uVar1 = FUN_007f0050(param_2 + 8);
      plVar2 = (long *)FUN_016f173c(uVar1,lVar13 * 0x14 + 0x28,8,&local_98,0);
      *plVar2 = param_2;
      plVar2[1] = lVar13;
      uVar10 = uVar10 - 1;
      plVar2[4] = local_88;
      plVar2[3] = lStack_90;
      plVar2[2] = local_98;
      param_5 = param_5 + 1;
      plVar4 = param_1 + param_1[0x13] * 3 + 1;
      param_1[0x13] = param_1[0x13] + 1;
      *plVar4 = (long)(plVar2 + 5);
      plVar4[1] = lVar13;
      plVar4[2] = 0;
    } while (uVar10 != 0);
    if (0 < (int)param_6) {
      uVar10 = (ulong)param_6;
      piVar12 = param_7;
      do {
        lVar13 = (long)*piVar12;
                    /* try { // try from 00eb38bc to 00eb38db has its CatchHandler @ 00eb3bf8 */
        uVar1 = FUN_007f0050(param_2 + 8);
        plVar2 = (long *)FUN_016f173c(uVar1,lVar13 * 4 + 0x28,8,&local_98,0);
        *plVar2 = param_2;
        plVar2[1] = lVar13;
        uVar10 = uVar10 - 1;
        plVar2[4] = local_88;
        plVar2[3] = lStack_90;
        plVar2[2] = local_98;
        piVar12 = piVar12 + 1;
        plVar4 = param_1 + param_1[0x26] * 3 + 0x14;
        param_1[0x26] = param_1[0x26] + 1;
        *plVar4 = (long)(plVar2 + 5);
        plVar4[1] = lVar13;
        plVar4[2] = 0;
      } while (uVar10 != 0);
      if (0 < (int)param_6) {
        uVar10 = 0;
        do {
          lVar13 = (long)param_7[uVar10];
                    /* try { // try from 00eb3950 to 00eb396f has its CatchHandler @ 00eb3bf4 */
          uVar1 = FUN_007f0050(param_2 + 8);
          plVar2 = (long *)FUN_016f173c(uVar1,lVar13 * 0x14 + 0x28,8,&local_98,0);
          *plVar2 = param_2;
          plVar2[1] = lVar13;
          plVar2[4] = local_88;
          plVar2[3] = lStack_90;
          plVar2[2] = local_98;
          plVar4 = param_1 + param_1[0x3b] * 3 + 0x29;
          param_1[0x3b] = param_1[0x3b] + 1;
          *plVar4 = (long)(plVar2 + 5);
          plVar4[1] = lVar13;
          plVar4[2] = 0;
          uVar5 = (ulong)param_7[uVar10];
          lVar13 = param_1[0x3b] + -1;
          uVar7 = param_1[lVar13 * 3 + 0x2b];
          param_1[lVar13 * 3 + 0x2b] = uVar5;
          if (uVar7 < uVar5) {
            lVar6 = uVar5 - uVar7;
            lVar8 = uVar7 * 0x14 + 0x10;
            do {
              lVar6 = lVar6 + -1;
              *(undefined4 *)(param_1[lVar13 * 3 + 0x29] + lVar8) = 0xbf800000;
              lVar8 = lVar8 + 0x14;
            } while (lVar6 != 0);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != param_6);
        if (0 < (int)param_6) {
          uVar10 = 0;
          do {
            lVar13 = param_1[0x48];
            param_1[0x48] = lVar13 + 1;
            param_1[lVar13 * 2 + 0x3c] = 0;
            (param_1 + lVar13 * 2 + 0x3c)[1] = 0;
            lVar13 = (long)param_7[uVar10];
                    /* try { // try from 00eb3a38 to 00eb3a57 has its CatchHandler @ 00eb3bf0 */
            uVar1 = FUN_007f0050(param_2 + 8);
            plVar2 = (long *)FUN_016f173c(uVar1,lVar13 * 0x28 + 0x28,8,&local_98,0);
            *plVar2 = param_2;
            plVar2[1] = lVar13;
            plVar2[4] = local_88;
            plVar2[3] = lStack_90;
            plVar2[2] = local_98;
            plVar4 = param_1 + *plVar3 * 3 + 0x49;
            *plVar3 = *plVar3 + 1;
            *plVar4 = (long)(plVar2 + 5);
            plVar4[1] = lVar13;
            plVar4[2] = 0;
            uVar5 = (ulong)param_7[uVar10];
            lVar13 = *plVar3 + -1;
            uVar7 = param_1[lVar13 * 3 + 0x4b];
            param_1[lVar13 * 3 + 0x4b] = uVar5;
            if (uVar7 < uVar5) {
              lVar6 = uVar5 - uVar7;
              lVar8 = uVar7 * 0x28 + 0x20;
              do {
                lVar6 = lVar6 + -1;
                *(undefined1 *)(param_1[lVar13 * 3 + 0x49] + lVar8) = 0;
                lVar8 = lVar8 + 0x28;
              } while (lVar6 != 0);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != param_6);
        }
      }
    }
  }
                    /* try { // try from 00eb3ae0 to 00eb3b07 has its CatchHandler @ 00eb3bec */
  uVar1 = FUN_007f0050(param_2 + 8);
  lVar13 = (long)param_8;
  plVar3 = (long *)FUN_016f173c(uVar1,lVar13 * 0x30 + 0x28,8,&local_98,0);
  *plVar3 = param_2;
  plVar3[1] = lVar13;
  plVar3[4] = local_88;
  plVar3[3] = lStack_90;
  plVar3[2] = local_98;
  lVar8 = param_1[0x5e];
  if (lVar8 != 0) {
    lVar6 = lVar8 * 0x30;
    do {
      lVar6 = lVar6 + -0x30;
      FUN_00eac498(param_1[0x5c] + lVar6);
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  lVar8 = param_1[0x5c];
  param_1[0x5e] = 0;
  param_1[0x5c] = plVar3 + 5;
  if (lVar8 != 0) {
    uStack_78 = *(undefined8 *)(lVar8 + -0x10);
    local_80 = *(undefined8 *)(lVar8 + -0x18);
    local_70 = *(undefined8 *)(lVar8 + -8);
    lVar8 = *(long *)(lVar8 + -0x28);
    puVar9 = &local_80;
    do {
      puVar11 = (undefined8 *)puVar9[2];
                    /* try { // try from 00eb3b80 to 00eb3b8f has its CatchHandler @ 00eb3bfc */
      uVar1 = FUN_007f0050(lVar8 + 8);
      FUN_016f194c(uVar1,puVar9);
      puVar9 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
  }
  param_1[0x5d] = lVar13;
  param_1[0x5e] = lVar13;
  if (param_8 != 0) {
    lVar8 = 0;
    do {
      lVar13 = lVar13 + -1;
      puVar9 = (undefined8 *)(param_1[0x5c] + lVar8);
      lVar8 = lVar8 + 0x30;
      *(undefined1 *)(puVar9 + 1) = 0;
      *puVar9 = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[3] = 0;
    } while (lVar13 != 0);
  }
  return;
}


// ==== 00eb67d4  FUN_00eb67d4  size=136

void FUN_00eb67d4(ushort *param_1,long param_2)

{
  char *pcVar1;
  ushort *puVar2;
  char cVar3;
  uint uVar4;
  
  pcVar1 = *(char **)(param_2 + 0x38);
  if (*(char **)(param_2 + 0x30) < pcVar1 + 1) {
    cVar3 = FUN_00eb86d0(param_2 + 0x18);
    *(char *)(param_1 + 1) = cVar3;
  }
  else {
    cVar3 = *pcVar1;
    *(char **)(param_2 + 0x38) = pcVar1 + 1;
    *(char *)(param_1 + 1) = cVar3;
  }
  if (cVar3 != '\0') {
    puVar2 = *(ushort **)(param_2 + 0x38);
    if (*(ushort **)(param_2 + 0x30) < puVar2 + 1) {
      uVar4 = FUN_00eb87b0(param_2 + 0x18);
    }
    else {
      uVar4 = (uint)*puVar2;
      *(ushort **)(param_2 + 0x38) = puVar2 + 1;
    }
    *param_1 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff00ff) << 8);
  }
  return;
}


// ==== 00eb685c  FUN_00eb685c  size=236

void FUN_00eb685c(ushort *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  uint local_24;
  
  pbVar1 = *(byte **)(param_2 + 0x28);
  if (*(byte **)(param_2 + 0x20) < pbVar1 + 1) goto LAB_00eb6920;
  bVar2 = *pbVar1;
  uVar6 = (ulong)bVar2;
  *(byte **)(param_2 + 0x28) = pbVar1 + 1;
  if (bVar2 != 0) {
    do {
      uVar3 = (uint)uVar6 >> 4 & 0xf;
      if (uVar3 == 0) {
        FUN_00eb921c(param_2 + 8,&local_24);
        *param_1 = -((ushort)local_24 & 1) ^ (ushort)(local_24 >> 1);
      }
      else {
        *param_1 = *param_1 + (short)uVar3;
      }
      if (((uint)uVar6 & 0xf) < 0xe) {
        iVar4 = (int)(uVar6 & 0xf);
        *(undefined1 *)(param_1 + 1) = (&DAT_00481114)[uVar6 & 0xf];
        if ((iVar4 - 1U & 0xff) < 2) {
          *(undefined1 *)(param_2 + 0x72) = 1;
          *(bool *)(param_2 + 0x73) = iVar4 == 1;
        }
        return;
      }
      FUN_0100dcb0();
LAB_00eb6920:
      uVar5 = FUN_00eb86d0(param_2 + 8);
      uVar6 = uVar5 & 0xffffffff;
    } while ((uVar5 & 0xff) != 0);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


// ==== 00eb6948  FUN_00eb6948  size=340

long FUN_00eb6948(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  uint *puVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  
  lVar8 = *param_2;
  lVar5 = param_2[1];
  uVar2 = lVar5 - lVar8 >> 3;
  if (uVar2 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar2,0x7fffffff);
  }
  lVar3 = *param_1;
  *param_1 = lVar3 + -1;
  if (lVar3 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar6 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar6) {
    FUN_00eb8ab4(plVar6,4,1);
    puVar4 = (uint *)*plVar6;
  }
  else {
    *(undefined1 *)*plVar6 = 4;
    puVar4 = (uint *)(*plVar6 + 1);
    *plVar6 = (long)puVar4;
  }
  uVar7 = (uint)((ulong)(lVar5 - lVar8) >> 3);
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
  if ((ulong)(param_1[2] - (long)puVar4) < 4) {
    FUN_00eb9e68(plVar6,uVar7,4);
    lVar8 = *param_2;
    lVar5 = param_2[1];
    if (lVar8 == lVar5) goto LAB_00eb6a6c;
  }
  else {
    *puVar4 = uVar7;
    *plVar6 = *plVar6 + 4;
    lVar8 = *param_2;
    lVar5 = param_2[1];
    if (lVar8 == lVar5) {
LAB_00eb6a6c:
      lVar3 = 5;
      goto LAB_00eb6a70;
    }
  }
  lVar1 = 0;
  do {
    while( true ) {
      lVar3 = lVar1;
      uVar2 = (*(ulong *)(lVar8 + lVar3) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(lVar8 + lVar3) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar2 = uVar2 >> 0x20 | uVar2 << 0x20;
      if ((ulong)(param_1[2] - param_1[1]) < 8) break;
      *(ulong *)param_1[1] = uVar2;
      *plVar6 = *plVar6 + 8;
      lVar1 = lVar3 + 8;
      if (lVar5 - lVar8 == lVar3 + 8) goto LAB_00eb6a4c;
    }
    FUN_00eb9aa4(plVar6,uVar2,8);
    lVar1 = lVar3 + 8;
  } while (lVar5 - lVar8 != lVar3 + 8);
LAB_00eb6a4c:
  lVar3 = lVar3 + 0xd;
LAB_00eb6a70:
  *param_1 = *param_1 + 1;
  return lVar3;
}


// ==== 00eb6a9c  FUN_00eb6a9c  size=392

void FUN_00eb6a9c(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  short local_28;
  char local_26;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    goto LAB_00eb6bd4;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_28,0);
    goto LAB_00eb6be0;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00eb6ad0:
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    param_1[1] = pvVar2;
    free(pvVar2);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00eb9f0c(param_2,param_1);
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00eb6bd4;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 1;
    goto LAB_00eb6bc8;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00eb6b54:
  puVar4 = param_1 + 3;
  pvVar2 = (void *)*puVar4;
  if (pvVar2 != (void *)0x0) {
    param_1[4] = pvVar2;
    free(pvVar2);
  }
  *puVar4 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00eba12c(param_2,puVar4);
  *(byte *)((long)param_1 + 0x31) = *(byte *)((long)param_1 + 0x31) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00eb6bd4;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar3 = 2;
LAB_00eb6bc8:
  FUN_0100ddc8(param_2,&local_28,uVar3);
LAB_00eb6be0:
  do {
    if (local_26 == '\0') {
      return;
    }
    if (local_28 == 2) {
      if (local_26 == '\x0f') goto LAB_00eb6b54;
    }
    else if ((local_28 == 1) && (local_26 == '\x0f')) goto LAB_00eb6ad0;
    FUN_00eb8bf8(param_2);
LAB_00eb6bd4:
    FUN_00eb685c(&local_28,param_2);
  } while( true );
}


// ==== 00eb6c24  FUN_00eb6c24  size=584

int FUN_00eb6c24(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  int *piVar13;
  long *local_38;
  
  lVar9 = *param_2;
  *param_2 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    uVar10 = param_2[9];
    if (uVar10 < 10) {
      *(short *)((long)param_2 + uVar10 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar8 = uVar10 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar10 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar8) {
        local_38 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar8 + 1,1,&local_38);
      }
      else {
        *(short *)(param_2[10] + uVar8 * 2) = (short)param_2[0xd];
      }
    }
    plVar12 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar12) {
      FUN_00eb8ab4(plVar12,0x19,1);
    }
    else {
      *(undefined1 *)*plVar12 = 0x19;
      *plVar12 = *plVar12 + 1;
    }
    lVar9 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar9;
    lVar9 = *param_1;
    lVar2 = param_1[1];
    uVar10 = lVar2 - lVar9 >> 2;
    if (uVar10 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar10,0x7fffffff);
    }
    lVar11 = *param_2;
    *param_2 = lVar11 + -1;
    if (lVar11 + -1 != 0) {
      iVar5 = FUN_00eba364(param_2,8,(ulong)(lVar2 - lVar9) >> 2);
      piVar3 = (int *)param_1[1];
      for (piVar13 = (int *)*param_1; piVar13 != piVar3; piVar13 = piVar13 + 1) {
        uVar6 = FUN_00eb9b48(plVar12,*piVar13 << 1 ^ *piVar13 >> 0x1f);
        iVar5 = iVar5 + (uVar6 & 0xff);
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar12,0x19,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x19;
        *plVar12 = *plVar12 + 1;
      }
      lVar9 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 2;
      *(short *)((long)param_2 + 0x6a) = (short)lVar9;
      iVar7 = FUN_00eb6e6c(param_2,param_1 + 3);
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar12,0,1);
        uVar10 = param_2[9];
      }
      else {
        *(undefined1 *)param_2[1] = 0;
        *plVar12 = *plVar12 + 1;
        uVar10 = param_2[9];
      }
      if ((long)uVar10 < 0) {
        plVar12 = (long *)param_2[10];
      }
      else {
        plVar12 = param_2 + 10;
      }
      uVar4 = *(undefined2 *)((long)plVar12 + (uVar10 & 0x3fffffffffffffff) * 2 + -2);
      param_2[9] = (uVar10 & 0x3fffffffffffffff) - 1 | uVar10 & 0xc000000000000000;
      *(undefined2 *)(param_2 + 0xd) = uVar4;
      *param_2 = *param_2 + 1;
      return iVar5 + iVar7 + 3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00eb6e6c  FUN_00eb6e6c  size=228

ulong FUN_00eb6e6c(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  
  lVar2 = *param_2;
  lVar3 = param_2[1];
  uVar6 = lVar3 - lVar2 >> 3;
  if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar6,0x7fffffff);
  }
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar6 = FUN_00eba364(param_1,4,(ulong)(lVar3 - lVar2) >> 3);
  puVar8 = (ulong *)*param_2;
  puVar4 = (ulong *)param_2[1];
  uVar6 = uVar6 & 0xffffffff;
  if (puVar8 != puVar4) {
    plVar1 = param_1 + 1;
    do {
      while( true ) {
        uVar5 = (*puVar8 & 0xff00ff00ff00ff00) >> 8 | (*puVar8 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        uVar5 = uVar5 >> 0x20 | uVar5 << 0x20;
        if ((ulong)(param_1[2] - param_1[1]) < 8) break;
        *(ulong *)param_1[1] = uVar5;
        *plVar1 = *plVar1 + 8;
        puVar8 = puVar8 + 1;
        uVar6 = uVar6 + 8;
        if (puVar4 == puVar8) goto LAB_00eb6f20;
      }
      FUN_00eb9aa4(plVar1,uVar5,8);
      puVar8 = puVar8 + 1;
      uVar6 = uVar6 + 8;
    } while (puVar4 != puVar8);
  }
LAB_00eb6f20:
  *param_1 = *param_1 + 1;
  return uVar6;
}


// ==== 00eb6f50  FUN_00eb6f50  size=168

undefined8 * FUN_00eb6f50(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  return param_1;
}


// ==== 00eb6ff8  FUN_00eb6ff8  size=1796

void FUN_00eb6ff8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 (*param_3) [16],
                 long param_4)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint *puVar12;
  char *pcVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined4 unaff_s8;
  undefined4 uVar16;
  undefined8 uStack_50;
  undefined8 uStack_48;
  short local_38;
  char local_36;
  uint local_28;
  undefined4 uStack_24;
  
  uStack_48 = param_2._8_8_;
  uStack_50 = param_2._0_8_;
  pcVar2 = *(char **)(param_4 + 0x28);
  if (*(char **)(param_4 + 0x20) == pcVar2) {
    local_38 = 0;
    auVar14 = FUN_00eb685c(&local_38,param_4);
    goto LAB_00eb76d8;
  }
  if (*pcVar2 != '\x19') {
    auVar14 = FUN_0100ddc8(param_4,&local_38,0);
    goto LAB_00eb76d8;
  }
  *(char **)(param_4 + 0x28) = pcVar2 + 1;
  uVar16 = unaff_s8;
LAB_00eb7030:
  auVar6 = *param_3;
  auVar5 = *param_3;
  auVar7 = *param_3;
  auVar14 = *param_3;
  uVar15 = *(undefined8 *)(param_3[1] + 8);
  uVar10 = *(undefined8 *)param_3[1];
  unaff_s8 = *(undefined4 *)param_3[2];
  *param_3 = param_1;
  *(undefined8 *)(param_3[1] + 8) = uStack_48;
  *(undefined8 *)param_3[1] = uStack_50;
  *(undefined4 *)param_3[2] = uVar16;
  param_3[2][4] = 0;
  FUN_00eba530(param_4,param_3);
  param_3[0xe][2] = param_3[0xe][2] | 1;
  pcVar2 = *(char **)(param_4 + 0x28);
  uStack_50 = uVar10;
  uStack_48 = uVar15;
  if (*(char **)(param_4 + 0x20) == pcVar2) {
    local_38 = 1;
    auVar14 = auVar5;
    goto LAB_00eb76d0;
  }
  if (*pcVar2 != '\x1d') {
    uVar10 = 1;
    auVar14 = auVar6;
    goto LAB_00eb7160;
  }
  puVar12 = (uint *)(pcVar2 + 1);
  *(uint **)(param_4 + 0x28) = puVar12;
  if (*(char **)(param_4 + 0x20) < pcVar2 + 5) goto LAB_00eb728c;
LAB_00eb7094:
  auVar14 = auVar7;
  uVar9 = *puVar12;
  *(uint **)(param_4 + 0x28) = puVar12 + 1;
  do {
    bVar3 = param_3[0xe][3];
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    *(uint *)(param_3[2] + 8) = uVar9 >> 0x10 | uVar9 << 0x10;
    param_3[0xe][3] = bVar3 | 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 2;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x16') {
      FUN_0100ddc8(param_4,&local_38,2);
      goto LAB_00eb76d8;
    }
    pbVar1 = (byte *)(pcVar2 + 1);
    *(byte **)(param_4 + 0x28) = pbVar1;
    lVar4 = (long)*(char **)(param_4 + 0x20) - (long)pbVar1;
joined_r0x00eb70d8:
    if ((lVar4 == 0) || ((char)*pbVar1 < '\0')) {
      FUN_00eb945c(param_4 + 8,&local_28,pbVar1,lVar4);
      uVar11 = CONCAT44(uStack_24,local_28);
    }
    else {
      uVar11 = (ulong)*pbVar1;
      *(byte **)(param_4 + 0x28) = pbVar1 + 1;
    }
    bVar3 = param_3[0xe][4];
    *(ulong *)param_3[3] = -(uVar11 & 1) ^ uVar11 >> 1;
    param_3[0xe][4] = bVar3 | 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 3;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x16') {
      uVar10 = 3;
      goto LAB_00eb7160;
    }
    pbVar1 = (byte *)(pcVar2 + 1);
    *(byte **)(param_4 + 0x28) = pbVar1;
    lVar4 = (long)*(char **)(param_4 + 0x20) - (long)pbVar1;
joined_r0x00eb72fc:
    if ((lVar4 == 0) || ((char)*pbVar1 < '\0')) {
      FUN_00eb945c(param_4 + 8,&local_28,pbVar1,lVar4);
      uVar11 = CONCAT44(uStack_24,local_28);
    }
    else {
      uVar11 = (ulong)*pbVar1;
      *(byte **)(param_4 + 0x28) = pbVar1 + 1;
    }
    bVar3 = param_3[0xe][5];
    *(ulong *)(param_3[3] + 8) = -(uVar11 & 1) ^ uVar11 >> 1;
    param_3[0xe][5] = bVar3 | 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 4;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x15') {
      uVar10 = 4;
      goto LAB_00eb7160;
    }
    *(char **)(param_4 + 0x28) = pcVar2 + 1;
LAB_00eb736c:
    FUN_00eb921c(param_4 + 8,&local_28);
    param_3[0xe][6] = param_3[0xe][6] | 1;
    *(uint *)param_3[4] = -(local_28 & 1) ^ local_28 >> 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 5;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x15') {
      uVar10 = 5;
      goto LAB_00eb7160;
    }
    *(char **)(param_4 + 0x28) = pcVar2 + 1;
LAB_00eb73b4:
    FUN_00eb921c(param_4 + 8,&local_28);
    param_3[0xe][7] = param_3[0xe][7] | 1;
    *(uint *)(param_3[4] + 4) = -(local_28 & 1) ^ local_28 >> 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 6;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x15') {
      uVar10 = 6;
      goto LAB_00eb7160;
    }
    *(char **)(param_4 + 0x28) = pcVar2 + 1;
LAB_00eb73fc:
    FUN_00eb921c(param_4 + 8,&local_28);
    param_3[0xe][8] = param_3[0xe][8] | 1;
    *(uint *)(param_3[4] + 8) = -(local_28 & 1) ^ local_28 >> 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 7;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x14') {
      uVar10 = 7;
      goto LAB_00eb7160;
    }
    *(char **)(param_4 + 0x28) = pcVar2 + 1;
LAB_00eb7444:
    FUN_00eb921c(param_4 + 8,&local_28);
    param_3[0xe][9] = param_3[0xe][9] | 1;
    *(ushort *)(param_3[4] + 0xc) = -((ushort)local_28 & 1) ^ (ushort)(local_28 >> 1);
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 8;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x13') {
      uVar10 = 8;
      goto LAB_00eb7160;
    }
    pcVar13 = pcVar2 + 1;
    *(char **)(param_4 + 0x28) = pcVar13;
    if (*(char **)(param_4 + 0x20) < pcVar2 + 2) goto LAB_00eb75ec;
LAB_00eb74a0:
    cVar8 = *pcVar13;
    *(char **)(param_4 + 0x28) = pcVar13 + 1;
LAB_00eb74a8:
    bVar3 = param_3[0xe][10];
    param_3[4][0xe] = cVar8;
    param_3[0xe][10] = bVar3 | 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 9;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x1c') {
      uVar10 = 9;
      goto LAB_00eb7160;
    }
    *(char **)(param_4 + 0x28) = pcVar2 + 1;
LAB_00eb74d8:
    FUN_00eb6a9c(param_3 + 5,param_4);
    param_3[0xe][0xb] = param_3[0xe][0xb] | 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 10;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x1c') {
      uVar10 = 10;
      goto LAB_00eb7160;
    }
    *(char **)(param_4 + 0x28) = pcVar2 + 1;
LAB_00eb7510:
    FUN_00eb6a9c(param_3[8] + 8,param_4);
    param_3[0xe][0xc] = param_3[0xe][0xc] | 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 0xb;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x1c') {
      uVar10 = 0xb;
      goto LAB_00eb7160;
    }
    *(char **)(param_4 + 0x28) = pcVar2 + 1;
LAB_00eb7548:
    FUN_00f4d6c4(param_3 + 0xc,param_4);
    param_3[0xe][0xd] = param_3[0xe][0xd] | 1;
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 0xc;
      goto LAB_00eb76d0;
    }
    if (*pcVar2 != '\x14') {
      uVar10 = 0xc;
      goto LAB_00eb7160;
    }
    *(char **)(param_4 + 0x28) = pcVar2 + 1;
LAB_00eb7580:
    FUN_00eb921c(param_4 + 8,&local_28);
    param_3[0xe][0xe] = param_3[0xe][0xe] | 1;
    *(ushort *)param_3[0xe] = -((ushort)local_28 & 1) ^ (ushort)(local_28 >> 1);
    pcVar2 = *(char **)(param_4 + 0x28);
    if (*(char **)(param_4 + 0x20) == pcVar2) {
      local_38 = 0xd;
LAB_00eb76d0:
      FUN_00eb685c(&local_38,param_4);
    }
    else {
      if (*pcVar2 == '\0') {
        *(char **)(param_4 + 0x28) = pcVar2 + 1;
        return;
      }
      uVar10 = 0xd;
LAB_00eb7160:
      FUN_0100ddc8(param_4,&local_38,uVar10);
    }
LAB_00eb76d8:
    if (local_36 == '\0') {
      return;
    }
LAB_00eb716c:
    switch(local_38) {
    case 1:
      uVar16 = unaff_s8;
      param_1 = auVar14;
      if (local_36 == '\x0f') goto LAB_00eb7030;
      goto switchD_00eb7188_default;
    case 2:
      if (local_36 != '\x13') goto switchD_00eb7188_default;
      puVar12 = *(uint **)(param_4 + 0x28);
      auVar7 = auVar14;
      if (puVar12 + 1 <= *(uint **)(param_4 + 0x20)) goto LAB_00eb7094;
LAB_00eb728c:
      uVar9 = FUN_00eb87cc(param_4 + 8);
      break;
    case 3:
      if (local_36 == '\n') {
        pbVar1 = *(byte **)(param_4 + 0x28);
        lVar4 = *(long *)(param_4 + 0x20) - (long)pbVar1;
        goto joined_r0x00eb70d8;
      }
      goto switchD_00eb7188_default;
    case 4:
      if (local_36 == '\n') {
        pbVar1 = *(byte **)(param_4 + 0x28);
        lVar4 = *(long *)(param_4 + 0x20) - (long)pbVar1;
        goto joined_r0x00eb72fc;
      }
      goto switchD_00eb7188_default;
    case 5:
      if (local_36 == '\b') goto LAB_00eb736c;
      goto switchD_00eb7188_default;
    case 6:
      goto switchD_00eb7188_caseD_6;
    case 7:
      goto switchD_00eb7188_caseD_7;
    case 8:
      goto switchD_00eb7188_caseD_8;
    case 9:
      if (local_36 == '\x03') goto LAB_00eb75d8;
      goto switchD_00eb7188_default;
    case 10:
      goto switchD_00eb7188_caseD_a;
    case 0xb:
      goto switchD_00eb7188_caseD_b;
    case 0xc:
      goto switchD_00eb7188_caseD_c;
    case 0xd:
      goto switchD_00eb7188_caseD_d;
    default:
      goto switchD_00eb7188_default;
    }
  } while( true );
switchD_00eb7188_caseD_d:
  if (local_36 == '\x06') goto LAB_00eb7580;
switchD_00eb7188_default:
  FUN_00eb8bf8(param_4);
  FUN_00eb685c(&local_38,param_4);
  if (local_36 == '\0') {
    return;
  }
  goto LAB_00eb716c;
switchD_00eb7188_caseD_c:
  if (local_36 == '\f') goto LAB_00eb7548;
  goto switchD_00eb7188_default;
switchD_00eb7188_caseD_b:
  if (local_36 == '\f') goto LAB_00eb7510;
  goto switchD_00eb7188_default;
switchD_00eb7188_caseD_a:
  if (local_36 == '\f') goto LAB_00eb74d8;
  goto switchD_00eb7188_default;
LAB_00eb75d8:
  pcVar13 = *(char **)(param_4 + 0x28);
  if (pcVar13 + 1 <= *(char **)(param_4 + 0x20)) goto LAB_00eb74a0;
LAB_00eb75ec:
  cVar8 = FUN_00eb86d0(param_4 + 8);
  goto LAB_00eb74a8;
switchD_00eb7188_caseD_8:
  if (local_36 == '\x06') goto LAB_00eb7444;
  goto switchD_00eb7188_default;
switchD_00eb7188_caseD_7:
  if (local_36 == '\b') goto LAB_00eb73fc;
  goto switchD_00eb7188_default;
switchD_00eb7188_caseD_6:
  if (local_36 == '\b') goto LAB_00eb73b4;
  goto switchD_00eb7188_default;
}


// ==== 00eb76fc  FUN_00eb76fc  size=1816

int FUN_00eb76fc(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint *puVar17;
  undefined1 *puVar18;
  long *plVar19;
  long *local_68;
  
  lVar15 = *param_2;
  *param_2 = lVar15 + -1;
  if (lVar15 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar16 = param_2[9];
  if (uVar16 < 10) {
    *(short *)((long)param_2 + uVar16 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar14 = uVar16 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar16 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar14) {
      local_68 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar14 + 1,1,&local_68);
    }
    else {
      *(short *)(param_2[10] + uVar14 * 2) = (short)param_2[0xd];
    }
  }
  plVar19 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar19) {
    FUN_00eb8ab4(plVar19,0x19,1);
  }
  else {
    *(undefined1 *)*plVar19 = 0x19;
    *plVar19 = *plVar19 + 1;
  }
  *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  iVar4 = FUN_00eb7e14(param_2,param_1);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar19,0x1d,1);
    puVar17 = (uint *)*plVar19;
  }
  else {
    *(undefined1 *)param_2[1] = 0x1d;
    puVar17 = (uint *)(*plVar19 + 1);
    *plVar19 = (long)puVar17;
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  uVar5 = (*(uint *)(param_1 + 0x28) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x28) & 0xff00ff) << 8;
  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar17) < 4) {
    FUN_00eb9e68(plVar19,uVar5,4);
    puVar18 = (undefined1 *)*plVar19;
    if ((undefined1 *)param_2[2] == puVar18) goto LAB_00eb78b0;
LAB_00eb787c:
    *puVar18 = 0x16;
    *plVar19 = *plVar19 + 1;
  }
  else {
    *puVar17 = uVar5;
    puVar18 = (undefined1 *)(*plVar19 + 4);
    *plVar19 = (long)puVar18;
    if ((undefined1 *)param_2[2] != puVar18) goto LAB_00eb787c;
LAB_00eb78b0:
    FUN_00eb8ab4(plVar19,0x16,1);
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  uVar16 = *(long *)(param_1 + 0x30) << 1 ^ *(long *)(param_1 + 0x30) >> 0x3f;
  if (uVar16 < 0x80) {
    if ((undefined1 *)param_2[2] != (undefined1 *)param_2[1]) {
      *(undefined1 *)param_2[1] = (char)uVar16;
      *plVar19 = *plVar19 + 1;
      uVar5 = 1;
      goto LAB_00eb7904;
    }
    uVar5 = 1;
    FUN_00eb8ab4(plVar19,uVar16,1);
    puVar18 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] == puVar18) goto LAB_00eb794c;
LAB_00eb7914:
    *puVar18 = 0x16;
    *plVar19 = *plVar19 + 1;
  }
  else {
    uVar5 = FUN_00eb9d04(plVar19);
    uVar5 = uVar5 & 0xff;
LAB_00eb7904:
    puVar18 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] != puVar18) goto LAB_00eb7914;
LAB_00eb794c:
    FUN_00eb8ab4(plVar19,0x16,1);
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 4;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  uVar16 = *(long *)(param_1 + 0x38) << 1 ^ *(long *)(param_1 + 0x38) >> 0x3f;
  if (uVar16 < 0x80) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      uVar6 = 1;
      FUN_00eb8ab4(plVar19,uVar16,1);
      puVar18 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] != puVar18) goto LAB_00eb79cc;
      goto LAB_00eb7a0c;
    }
    *(undefined1 *)param_2[1] = (char)uVar16;
    uVar6 = 1;
    *plVar19 = *plVar19 + 1;
    puVar18 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] == puVar18) goto LAB_00eb7a0c;
LAB_00eb79cc:
    *puVar18 = 0x15;
    *plVar19 = *plVar19 + 1;
  }
  else {
    uVar6 = FUN_00eb9d04(plVar19);
    uVar6 = uVar6 & 0xff;
    puVar18 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] != puVar18) goto LAB_00eb79cc;
LAB_00eb7a0c:
    FUN_00eb8ab4(plVar19,0x15,1);
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 5;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  uVar7 = FUN_00eb9b48(plVar19,*(int *)(param_1 + 0x40) << 1 ^ *(int *)(param_1 + 0x40) >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar19,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar19 = *plVar19 + 1;
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 6;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  uVar8 = FUN_00eb9b48(plVar19,*(int *)(param_1 + 0x44) << 1 ^ *(int *)(param_1 + 0x44) >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar19,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar19 = *plVar19 + 1;
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 7;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  uVar9 = FUN_00eb9b48(plVar19,*(int *)(param_1 + 0x48) << 1 ^ *(int *)(param_1 + 0x48) >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar19,0x14,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x14;
    *plVar19 = *plVar19 + 1;
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 8;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  uVar10 = FUN_00eb9b48(plVar19,(int)*(short *)(param_1 + 0x4c) << 1 ^
                                (int)*(short *)(param_1 + 0x4c) >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar19,0x13,1);
    puVar18 = (undefined1 *)*plVar19;
  }
  else {
    *(undefined1 *)param_2[1] = 0x13;
    puVar18 = (undefined1 *)(*plVar19 + 1);
    *plVar19 = (long)puVar18;
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 9;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  if ((undefined1 *)param_2[2] == puVar18) {
    FUN_00eb8ab4(plVar19,*(undefined1 *)(param_1 + 0x4e),1);
    puVar18 = (undefined1 *)*plVar19;
    if ((undefined1 *)param_2[2] != puVar18) goto LAB_00eb7bcc;
  }
  else {
    *puVar18 = *(undefined1 *)(param_1 + 0x4e);
    puVar18 = (undefined1 *)(*plVar19 + 1);
    *plVar19 = (long)puVar18;
    if ((undefined1 *)param_2[2] != puVar18) {
LAB_00eb7bcc:
      *puVar18 = 0x1c;
      *plVar19 = *plVar19 + 1;
      goto LAB_00eb7c10;
    }
  }
  FUN_00eb8ab4(plVar19,0x1c,1);
LAB_00eb7c10:
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 10;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  iVar11 = FUN_00eb6c24(param_1 + 0x50,param_2);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar19,0x1c,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x1c;
    *plVar19 = *plVar19 + 1;
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0xb;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  iVar12 = FUN_00eb6c24(param_1 + 0x88,param_2);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar19,0x1c,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x1c;
    *plVar19 = *plVar19 + 1;
  }
  lVar15 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0xc;
  *(short *)((long)param_2 + 0x6a) = (short)lVar15;
  iVar13 = FUN_00f4d838(param_1 + 0xc0,param_2);
  iVar4 = iVar4 + uVar5 + uVar6 + (uVar7 & 0xff) + (uVar8 & 0xff) + (uVar9 & 0xff) + (uVar10 & 0xff)
          + iVar11 + iVar12 + iVar13 + 0x11;
  if ((*(byte *)(param_1 + 0xee) & 1) != 0) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar19,0x14,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x14;
      *plVar19 = *plVar19 + 1;
    }
    lVar15 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 0xd;
    *(short *)((long)param_2 + 0x6a) = (short)lVar15;
    bVar3 = FUN_00eb9b48(plVar19,(int)*(short *)(param_1 + 0xe0) << 1 ^
                                 (int)*(short *)(param_1 + 0xe0) >> 0x1f);
    iVar4 = iVar4 + (uint)bVar3 + 1;
  }
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar19,0,1);
    uVar16 = param_2[9];
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar19 = *plVar19 + 1;
    uVar16 = param_2[9];
  }
  if ((long)uVar16 < 0) {
    plVar19 = (long *)param_2[10];
  }
  else {
    plVar19 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar19 + (uVar16 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar16 & 0x3fffffffffffffff) - 1 | uVar16 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return iVar4 + 1;
}


// ==== 00eb7e14  FUN_00eb7e14  size=664

undefined8 FUN_00eb7e14(long *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  long *plVar4;
  
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 != 0) {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0x9d,1);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *(undefined1 *)*plVar4 = 0x9d;
      puVar3 = (uint *)(*plVar4 + 1);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
    }
    else {
      *puVar3 = uVar1;
      *plVar4 = *plVar4 + 4;
    }
    *param_1 = *param_1 + 1;
    return 0x25;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00eb80ac  FUN_00eb80ac  size=76

void FUN_00eb80ac(long param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined2 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xd6) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x47) = 0;
  *(undefined8 *)(param_1 + 0xe7) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  return;
}


// ==== 00eb80f8  FUN_00eb80f8  size=100

void FUN_00eb80f8(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0xc0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 200) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xa8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x88);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x90) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x68);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x70) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x50);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x58) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00eb815c  FUN_00eb815c  size=8

long FUN_00eb815c(long param_1)

{
  return param_1 + 0x50;
}


// ==== 00eb8164  FUN_00eb8164  size=8

long FUN_00eb8164(long param_1)

{
  return param_1 + 0x88;
}


// ==== 00eb816c  FUN_00eb816c  size=812

void FUN_00eb816c(long *param_1,uint param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 uVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  ulong local_38 [2];
  void *local_28;
  
  switch(param_2 & 0xff) {
  case 2:
    pbVar2 = (byte *)param_1[7];
    if ((byte *)param_1[6] < pbVar2 + 1) {
      bVar5 = FUN_00eb86d0(param_1 + 3);
    }
    else {
      bVar5 = *pbVar2;
      param_1[7] = (long)(pbVar2 + 1);
    }
    if (bVar5 < 2) {
      return;
    }
    FUN_01414e0c();
  case 6:
    uVar11 = param_1[7] + 2;
    if ((ulong)param_1[6] < uVar11) {
      FUN_00eb87b0(param_1 + 3);
      return;
    }
    break;
  case 3:
    uVar11 = param_1[7] + 1;
    if ((ulong)param_1[6] < uVar11) {
      FUN_00eb86d0(param_1 + 3);
      return;
    }
    break;
  case 4:
  case 9:
  case 10:
    uVar11 = param_1[7] + 8;
    if ((ulong)param_1[6] < uVar11) {
      FUN_00eb87e8(param_1 + 3);
      return;
    }
    break;
  default:
    FUN_01414f0c(param_2);
    goto LAB_00eb8494;
  case 8:
  case 0x13:
    uVar11 = param_1[7] + 4;
    if ((ulong)param_1[6] < uVar11) {
      FUN_00eb87cc(param_1 + 3);
      return;
    }
    break;
  case 0xb:
  case 0x10:
  case 0x11:
    puVar10 = (uint *)param_1[7];
    if ((uint *)param_1[6] < puVar10 + 1) {
      uVar6 = FUN_00eb87cc(param_1 + 3);
    }
    else {
      uVar6 = *puVar10;
      param_1[7] = (long)(puVar10 + 1);
    }
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    FUN_00eb8804(param_1,local_38,uVar6 >> 0x10 | uVar6 << 0x10);
    return;
  case 0xc:
    local_38[0] = 0;
    local_38[1] = 0;
    local_28 = (void *)0x0;
    lVar9 = *param_1;
    *param_1 = lVar9 + -1;
    if (lVar9 + -1 != 0) {
                    /* try { // try from 00eb8294 to 00eb82a3 has its CatchHandler @ 00eb8498 */
      FUN_01912490(local_38,&DAT_0040e0d9);
      do {
        pbVar2 = (byte *)param_1[7];
        if ((byte *)param_1[6] < pbVar2 + 1) {
          uVar6 = FUN_00eb86d0(param_1 + 3);
          if ((uVar6 & 0xff) == 0) {
LAB_00eb83d4:
            *param_1 = *param_1 + 1;
            if ((local_38[0] & 1) == 0) {
              return;
            }
            free(local_28);
            return;
          }
        }
        else {
          bVar5 = *pbVar2;
          uVar6 = (uint)bVar5;
          param_1[7] = (long)(pbVar2 + 1);
          if (bVar5 == 0) goto LAB_00eb83d4;
        }
        if ((ulong)param_1[6] < param_1[7] + 2U) {
          FUN_00eb87b0(param_1 + 3);
        }
        else {
          param_1[7] = param_1[7] + 2U;
        }
                    /* try { // try from 00eb82dc to 00eb830b has its CatchHandler @ 00eb849c */
        FUN_00eb816c(param_1,uVar6);
      } while( true );
    }
LAB_00eb8494:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00eb8494 to 00eb8497 has its CatchHandler @ 00eb8498 */
    FUN_01414cc8();
  case 0xd:
    FUN_00eb84b8(param_1,local_3c,local_40,local_38);
    puVar7 = (ulong *)&local_44;
    local_44 = local_3c[0];
    local_43 = local_40[0];
    uVar8 = 2;
    uVar6 = (uint)local_38[0];
    goto LAB_00eb83b0;
  case 0xe:
  case 0xf:
    lVar9 = *param_1;
    *param_1 = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414cc8();
    }
    puVar1 = (undefined1 *)param_1[7];
    if ((undefined1 *)param_1[6] < puVar1 + 1) {
      uVar4 = FUN_00eb86d0(param_1 + 3);
      puVar10 = (uint *)param_1[7];
      if ((uint *)param_1[6] < puVar10 + 1) goto LAB_00eb8438;
LAB_00eb8228:
      uVar6 = *puVar10;
      param_1[7] = (long)(puVar10 + 1);
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    }
    else {
      puVar10 = (uint *)(puVar1 + 1);
      uVar4 = *puVar1;
      param_1[7] = (long)puVar10;
      if (puVar1 + 5 <= (undefined1 *)param_1[6]) goto LAB_00eb8228;
LAB_00eb8438:
      uVar6 = FUN_00eb87cc(param_1 + 3);
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    }
    if ((int)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    iVar3 = *(int *)((long)param_1 + 0xc);
    if ((iVar3 != 0) && (iVar3 < (int)uVar6)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar6,(long)iVar3);
    }
    puVar7 = local_38;
    uVar8 = 1;
    uVar11 = local_38[0] >> 8;
    local_38[0] = CONCAT71((int7)uVar11,uVar4);
LAB_00eb83b0:
    FUN_00eb859c(param_1,uVar6,puVar7,uVar8);
    *param_1 = *param_1 + 1;
    return;
  }
  param_1[7] = uVar11;
  return;
}


// ==== 00eb84b8  FUN_00eb84b8  size=228

void FUN_00eb84b8(long *param_1,undefined1 *param_2,undefined1 *param_3,uint *param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  long lVar6;
  
  lVar6 = *param_1;
  *param_1 = lVar6 + -1;
  if (lVar6 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  puVar1 = (undefined1 *)param_1[7];
  if ((undefined1 *)param_1[6] < puVar1 + 1) {
    uVar4 = FUN_00eb86d0(param_1 + 3);
  }
  else {
    uVar4 = *puVar1;
    param_1[7] = (long)(puVar1 + 1);
  }
  *param_2 = uVar4;
  puVar1 = (undefined1 *)param_1[7];
  if ((undefined1 *)param_1[6] < puVar1 + 1) {
    uVar4 = FUN_00eb86d0(param_1 + 3);
  }
  else {
    uVar4 = *puVar1;
    param_1[7] = (long)(puVar1 + 1);
  }
  *param_3 = uVar4;
  puVar2 = (uint *)param_1[7];
  if ((uint *)param_1[6] < puVar2 + 1) {
    uVar5 = FUN_00eb87cc(param_1 + 3);
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
  }
  else {
    uVar5 = *puVar2;
    param_1[7] = (long)(puVar2 + 1);
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
  }
  if (-1 < (int)uVar5) {
    iVar3 = *(int *)((long)param_1 + 0xc);
    if ((iVar3 != 0) && (iVar3 < (int)uVar5)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar5,(long)iVar3);
    }
    *param_4 = uVar5;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414c88();
}


// ==== 00eb859c  FUN_00eb859c  size=308

void FUN_00eb859c(long param_1,uint param_2,undefined1 *param_3,long param_4)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined1 *puVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  
  if (param_4 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = 0;
    bVar2 = true;
    lVar3 = param_4;
    puVar4 = param_3;
    do {
      bVar5 = 1;
      lVar6 = 1;
      switch(*puVar4) {
      case 2:
      case 3:
        break;
      case 4:
      case 10:
        bVar5 = 1;
        lVar6 = 8;
        break;
      default:
        bVar5 = 0;
        lVar6 = 0;
        break;
      case 6:
        bVar5 = 1;
        lVar6 = 2;
        break;
      case 8:
      case 0x13:
        bVar5 = 1;
        lVar6 = 4;
      }
      lVar1 = lVar6 + lVar1;
      bVar2 = (bool)(bVar2 & bVar5);
      lVar3 = lVar3 + -1;
      puVar4 = puVar4 + 1;
    } while (lVar3 != 0);
    if (!bVar2) {
      if (param_2 == 0) {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      uVar7 = 0;
      lVar1 = param_4;
      puVar4 = param_3;
      do {
        do {
          FUN_00eb816c(param_1,*puVar4);
          lVar1 = lVar1 + -1;
          puVar4 = puVar4 + 1;
        } while (lVar1 != 0);
        uVar7 = uVar7 + 1;
        lVar1 = param_4;
        puVar4 = param_3;
      } while (uVar7 != param_2);
      return;
    }
  }
  if (lVar1 * (ulong)param_2 + *(long *)(param_1 + 0x38) < *(ulong *)(param_1 + 0x30)) {
    *(ulong *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + lVar1 * (ulong)param_2;
    return;
  }
  FUN_00eb8948(param_1 + 0x18);
  return;
}


// ==== 00eb86d0  FUN_00eb86d0  size=28

undefined1 FUN_00eb86d0(undefined8 param_1)

{
  undefined1 local_4 [4];
  
  FUN_00eb86ec(param_1,local_4,1);
  return local_4[0];
}


// ==== 00eb86ec  FUN_00eb86ec  size=40

void FUN_00eb86ec(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
  lVar1 = FUN_00a78378();
  if (lVar1 == param_3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00eb8714("underflow");
}


// ==== 00eb8714  FUN_00eb8714  size=64

void FUN_00eb8714(undefined8 param_1)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,param_1);
  local_20[0] = PTR_DAT_01997ff8 + 0x10;
                    /* try { // try from 00eb8738 to 00eb873f has its CatchHandler @ 00eb8740 */
  uVar1 = FUN_00eb8754(local_20);
                    /* catch() { ... } // from try @ 00eb8738 with catch @ 00eb8740 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00eb8754  FUN_00eb8754  size=56

void FUN_00eb8754(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_00eb878c(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01997fe8,PTR_FUN_01997ff0);
}


// ==== 00eb878c  FUN_00eb878c  size=36

void FUN_00eb878c(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997ff8 + 0x10);
  return;
}


// ==== 00eb87b0  FUN_00eb87b0  size=28

undefined2 FUN_00eb87b0(undefined8 param_1)

{
  undefined2 local_4 [2];
  
  FUN_00eb86ec(param_1,local_4,2);
  return local_4[0];
}


// ==== 00eb87cc  FUN_00eb87cc  size=28

undefined4 FUN_00eb87cc(undefined8 param_1)

{
  undefined4 local_4;
  
  FUN_00eb86ec(param_1,&local_4,4);
  return local_4;
}


// ==== 00eb87e8  FUN_00eb87e8  size=28

undefined8 FUN_00eb87e8(undefined8 param_1)

{
  undefined8 local_8;
  
  FUN_00eb86ec(param_1,&local_8,8);
  return local_8;
}


// ==== 00eb8804  FUN_00eb8804  size=324

void FUN_00eb8804(long param_1,undefined8 param_2,uint param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong extraout_x8;
  ulong uVar3;
  ulong extraout_x9;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  
  if ((int)param_3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  if ((0 < *(int *)(param_1 + 8)) && (*(int *)(param_1 + 8) < (int)param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(param_3);
  }
  if (param_3 == 0) {
    return;
  }
  uVar3 = *(ulong *)(param_1 + 0x30);
  uVar4 = *(ulong *)(param_1 + 0x38);
  uVar6 = uVar3 - uVar4;
  if ((int)param_3 <= (int)uVar6) goto LAB_00eb8874;
  uVar5 = (ulong)param_3;
  if ((*(long *)(param_1 + 0x48) == -1) || (uVar5 <= uVar6 + *(long *)(param_1 + 0x48))) {
    plVar7 = *(long **)(param_1 + 0x18);
    do {
      bVar2 = uVar5 < uVar6;
      uVar5 = uVar5 - uVar6;
      if (bVar2 || uVar5 == 0) goto LAB_00eb8874;
      plVar7 = (long *)*plVar7;
      uVar6 = plVar7[4];
    } while (plVar7 != (long *)*(long *)(param_1 + 0x20));
  }
LAB_00eb8870:
  param_1 = FUN_0141500c();
  uVar3 = extraout_x8;
  uVar4 = extraout_x9;
LAB_00eb8874:
  uVar6 = (ulong)(int)param_3;
  do {
    lVar8 = uVar3 - uVar4;
    if (lVar8 == 0) {
      plVar7 = *(long **)(param_1 + 0x18);
      do {
        plVar7 = (long *)*plVar7;
        if ((plVar7 == (long *)*(long *)(param_1 + 0x20)) ||
           (lVar8 = *(long *)(param_1 + 0x48), lVar8 == 0)) {
          lVar8 = 0;
          *(ulong *)(param_1 + 0x38) = uVar3;
          uVar4 = uVar3;
          break;
        }
        *(long **)(param_1 + 0x18) = plVar7;
        *(ulong *)(param_1 + 0x40) = (uVar3 - *(long *)(param_1 + 0x28)) + *(long *)(param_1 + 0x40)
        ;
        uVar4 = plVar7[2];
        *(ulong *)(param_1 + 0x28) = uVar4;
        *(ulong *)(param_1 + 0x38) = uVar4;
        uVar3 = plVar7[2] + plVar7[4];
        *(ulong *)(param_1 + 0x30) = uVar3;
        if (lVar8 != -1) {
          if (lVar8 + uVar4 < uVar3) {
            uVar3 = uVar4 + lVar8;
            *(ulong *)(param_1 + 0x30) = uVar3;
          }
          *(ulong *)(param_1 + 0x48) = (lVar8 + uVar4) - uVar3;
        }
        lVar8 = uVar3 - uVar4;
      } while (lVar8 == 0);
    }
    uVar1 = (uVar4 + lVar8) - uVar4;
    uVar5 = uVar6;
    if (uVar1 <= uVar6) {
      uVar5 = uVar1;
    }
    if (uVar4 + lVar8 == uVar4) goto LAB_00eb8870;
    uVar6 = uVar6 - uVar5;
    uVar4 = uVar4 + uVar5;
    *(ulong *)(param_1 + 0x38) = uVar4;
    if (uVar6 == 0) {
      return;
    }
  } while( true );
}


// ==== 00eb8948  FUN_00eb8948  size=40

void FUN_00eb8948(undefined8 param_1,long param_2)

{
  long lVar1;
  
  lVar1 = FUN_00eb8970();
  if (lVar1 == param_2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00eb8714("underflow");
}


// ==== 00eb8970  FUN_00eb8970  size=324

ulong FUN_00eb8970(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar3 = param_1[3];
  lVar6 = param_1[4];
  uVar1 = uVar3 - lVar6;
  if (uVar1 < param_2) {
    plVar4 = *(long **)*param_1;
    uVar2 = uVar1;
    while( true ) {
      if ((plVar4 == (long *)param_1[1]) || (lVar7 = param_1[6], lVar7 == 0)) {
        param_1[4] = uVar3;
        return uVar2;
      }
      *param_1 = (long)plVar4;
      param_1[5] = (uVar3 - param_1[2]) + param_1[5];
      lVar6 = plVar4[2];
      param_1[2] = lVar6;
      param_1[4] = lVar6;
      uVar3 = plVar4[2] + plVar4[4];
      param_1[3] = uVar3;
      if (lVar7 != -1) {
        if ((ulong)(lVar7 + lVar6) < uVar3) {
          uVar3 = lVar6 + lVar7;
          param_1[3] = uVar3;
        }
        param_1[6] = (lVar7 + lVar6) - uVar3;
      }
      param_2 = param_2 - uVar1;
      uVar1 = uVar3 - lVar6;
      if (param_2 <= uVar1) break;
      plVar4 = (long *)*plVar4;
      uVar2 = uVar1 + uVar2;
    }
  }
  else {
    uVar2 = 0;
  }
  param_1[4] = lVar6 + param_2;
  if (((lVar6 + param_2 == uVar3) && (lVar6 = *(long *)*param_1, lVar6 != param_1[1])) &&
     (lVar7 = param_1[6], lVar7 != 0)) {
    *param_1 = lVar6;
    param_1[5] = (uVar3 - param_1[2]) + param_1[5];
    lVar5 = *(long *)(lVar6 + 0x10);
    param_1[2] = lVar5;
    param_1[4] = lVar5;
    uVar3 = *(long *)(lVar6 + 0x10) + *(long *)(lVar6 + 0x20);
    param_1[3] = uVar3;
    if (lVar7 != -1) {
      if ((ulong)(lVar7 + lVar5) < uVar3) {
        uVar3 = lVar5 + lVar7;
        param_1[3] = uVar3;
      }
      param_1[6] = (lVar7 + lVar5) - uVar3;
      return uVar2 + param_2;
    }
  }
  return uVar2 + param_2;
}


// ==== 00eb8ab4  FUN_00eb8ab4  size=160

void FUN_00eb8ab4(long *param_1,undefined1 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1[3];
  plVar2 = *(long **)(lVar1 + 0x20);
  if ((*plVar2 == 0) || (plVar2[1] == *plVar2)) {
    FUN_014cc7ac(lVar1,1,param_1[4],0xffffffffffffffff);
    lVar1 = param_1[3];
    plVar2 = *(long **)(lVar1 + 0x20);
  }
  if (plVar2 != param_1) {
    *param_1 = *plVar2;
    param_1[1] = plVar2[1];
    *(char *)(param_1 + 2) = (char)plVar2[2];
    *plVar2 = 0;
    plVar2[1] = 0;
    *(undefined1 *)(plVar2 + 2) = 0;
    *(long **)(lVar1 + 0x20) = param_1;
  }
  *(undefined1 *)*param_1 = param_2;
  *param_1 = *param_1 + param_3;
  return;
}


// ==== 00eb8b54  FUN_00eb8b54  size=164

void FUN_00eb8b54(long *param_1,undefined2 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1[3];
  plVar2 = *(long **)(lVar1 + 0x20);
  if ((*plVar2 == 0) || ((ulong)(plVar2[1] - *plVar2) < 2)) {
    FUN_014cc7ac(lVar1,2,param_1[4],0xffffffffffffffff);
    lVar1 = param_1[3];
    plVar2 = *(long **)(lVar1 + 0x20);
  }
  if (plVar2 != param_1) {
    *param_1 = *plVar2;
    param_1[1] = plVar2[1];
    *(char *)(param_1 + 2) = (char)plVar2[2];
    *plVar2 = 0;
    plVar2[1] = 0;
    *(undefined1 *)(plVar2 + 2) = 0;
    *(long **)(lVar1 + 0x20) = param_1;
  }
  *(undefined2 *)*param_1 = param_2;
  *param_1 = *param_1 + param_3;
  return;
}


// ==== 00eb8bf8  FUN_00eb8bf8  size=1032

/* WARNING: Type propagation algorithm not settling */

void FUN_00eb8bf8(long *param_1,uint param_2,undefined1 *param_3,int *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  ushort uVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  int iStack_74;
  undefined8 local_50;
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined8 local_38;
  
  puVar9 = &local_50;
  switch(param_2 & 0xff) {
  case 2:
    if (*(char *)((long)param_1 + 0x72) != '\0') {
      *(undefined1 *)((long)param_1 + 0x72) = 0;
      return;
    }
  case 3:
    uVar8 = param_1[5] + 1;
    if ((ulong)param_1[4] < uVar8) {
      FUN_00eb86d0(param_1 + 1);
      return;
    }
LAB_00eb8e2c:
    param_1[5] = uVar8;
    return;
  case 4:
    uVar8 = param_1[5] + 8;
    if ((ulong)param_1[4] < uVar8) {
      FUN_00eb87e8(param_1 + 1);
      return;
    }
    goto LAB_00eb8e2c;
  default:
    auVar17 = FUN_01414f0c(param_2);
    plVar7 = auVar17._0_8_;
    lVar13 = *plVar7;
    *plVar7 = lVar13 + -1;
    if (lVar13 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414cc8();
    }
    iStack_74 = 0;
    FUN_00eb921c(plVar7 + 1,&iStack_74);
    if (iStack_74 != 0) {
      pbVar2 = (byte *)plVar7[5];
      if ((byte *)plVar7[4] < pbVar2 + 1) goto LAB_00eb90d4;
      uVar8 = (ulong)*pbVar2;
      plVar7[5] = (long)(pbVar2 + 1);
      while( true ) {
        if (iStack_74 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01414c88();
        }
        iVar15 = *(int *)((long)plVar7 + 0x44);
joined_r0x00eb9074:
        if ((iVar15 != 0) && (iVar15 < iStack_74)) break;
        uVar14 = uVar8 >> 4 & 0xf;
        if (((uint)uVar8 & 0xff) < 0xe0) {
          *auVar17._8_8_ = (&DAT_00481114)[uVar14];
          if ((uint)(uVar8 & 0xf) < 0xe) {
            *param_3 = (&DAT_00481114)[uVar8 & 0xf];
            *param_4 = iStack_74;
            return;
          }
        }
        else {
          FUN_0100dcb0(uVar14);
        }
        FUN_0100dcb0();
LAB_00eb90d4:
        uVar8 = FUN_00eb86d0(plVar7 + 1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(iStack_74,(long)iVar15);
    }
    uVar8 = 0;
    iVar15 = *(int *)((long)plVar7 + 0x44);
    goto joined_r0x00eb9074;
  case 6:
  case 8:
    FUN_00eb921c(param_1 + 1,&local_38);
    return;
  case 9:
  case 10:
    pcVar1 = (char *)param_1[5];
    if ((param_1[4] - (long)pcVar1 != 0) && (-1 < *pcVar1)) {
      param_1[5] = (long)(pcVar1 + 1);
      return;
    }
    FUN_00eb945c(param_1 + 1,&local_38,pcVar1,param_1[4] - (long)pcVar1);
    return;
  case 0xb:
  case 0x10:
  case 0x11:
    local_38 = (long *)((ulong)local_38._4_4_ << 0x20);
    FUN_00eb921c(param_1 + 1,&local_38);
    if (-1 < (int)(uint)local_38) {
      if ((0 < (int)param_1[8]) && ((int)param_1[8] < (int)(uint)local_38)) {
                    /* WARNING: Subroutine does not return */
        FUN_01414d08((ulong)local_38 & 0xffffffff);
      }
      FUN_00eb9800(param_1,&local_50);
      return;
    }
    goto LAB_00eb8fd8;
  case 0xc:
    lVar13 = *param_1;
    *param_1 = lVar13 + -1;
    if (lVar13 + -1 == 0) {
LAB_00eb8fe4:
                    /* WARNING: Subroutine does not return */
      FUN_01414cc8();
    }
    uVar8 = param_1[10];
    if (uVar8 < 10) {
      *(short *)((long)param_1 + uVar8 * 2 + 0x58) = (short)param_1[0xe];
    }
    else {
      uVar11 = uVar8 & 0x3fffffffffffffff;
      uVar14 = 10;
      if ((long)uVar8 < 0) {
        uVar14 = param_1[0xc];
      }
      if (uVar14 == uVar11) {
        local_38 = param_1 + 0xe;
        FUN_00eb9920(param_1 + 10,uVar11 + 1,1,&local_38);
      }
      else {
        *(short *)(param_1[0xb] + uVar11 * 2) = (short)param_1[0xe];
      }
    }
    *(undefined2 *)(param_1 + 0xe) = 0;
    param_1[10] = param_1[10] + 1;
    while( true ) {
      pbVar2 = (byte *)param_1[5];
      if ((byte *)param_1[4] < pbVar2 + 1) {
        uVar8 = FUN_00eb86d0(param_1 + 1);
        uVar6 = (uint)uVar8;
        uVar8 = uVar8 & 0xf;
        iVar15 = (int)uVar8;
      }
      else {
        bVar3 = *pbVar2;
        uVar6 = (uint)bVar3;
        param_1[5] = (long)(pbVar2 + 1);
        uVar8 = (ulong)bVar3 & 0xf;
        iVar15 = (int)uVar8;
      }
      if (iVar15 == 0) {
        uVar8 = param_1[10];
        plVar7 = param_1 + 0xb;
        if ((long)uVar8 < 0) {
          plVar7 = (long *)param_1[0xb];
        }
        uVar5 = *(undefined2 *)((long)plVar7 + (uVar8 & 0x3fffffffffffffff) * 2 + -2);
        param_1[10] = (uVar8 & 0x3fffffffffffffff) - 1 | uVar8 & 0xc000000000000000;
        *(undefined2 *)(param_1 + 0xe) = uVar5;
        *param_1 = *param_1 + 1;
        return;
      }
      uVar6 = uVar6 >> 4 & 0xf;
      uVar16 = (uint)uVar8;
      if (uVar6 == 0) {
        FUN_00eb921c(param_1 + 1,&local_38);
        uVar12 = -((ushort)local_38 & 1) ^ (ushort)((uint)local_38 >> 1);
      }
      else {
        uVar12 = (short)param_1[0xe] + (short)uVar6;
      }
      if (0xd < uVar16) break;
      if ((uVar16 - 1 & 0xff) < 2) {
        *(undefined1 *)((long)param_1 + 0x72) = 1;
        *(bool *)((long)param_1 + 0x73) = uVar16 == 1;
      }
      uVar4 = (&DAT_00481114)[uVar8];
      *(ushort *)(param_1 + 0xe) = uVar12;
      FUN_00eb8bf8(param_1,uVar4);
    }
    FUN_0100dcb0(uVar8);
LAB_00eb8f98:
    uVar14 = FUN_00eb86d0(param_1 + 1);
    uVar8 = uVar14 & 0xffffffff;
    uVar16 = (uint)uVar14 >> 4;
    uVar6 = uVar16 & 0xf;
    local_38 = (long *)(CONCAT44(local_38._4_4_,uVar16) & 0xffffffff0000000f);
    break;
  case 0xd:
    FUN_00eb9000(param_1,local_44,local_48,&local_38);
    local_50._0_1_ = local_44[0];
    local_50._1_1_ = local_48[0];
    uVar10 = 2;
    uVar6 = (uint)local_38;
    goto LAB_00eb8e04;
  case 0xe:
  case 0xf:
    lVar13 = *param_1;
    *param_1 = lVar13 + -1;
    if (lVar13 + -1 == 0) goto LAB_00eb8fe4;
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) goto LAB_00eb8f98;
    bVar3 = *pbVar2;
    uVar8 = (ulong)bVar3;
    param_1[5] = (long)(pbVar2 + 1);
    uVar6 = (uint)(bVar3 >> 4);
    local_38 = (long *)CONCAT44(local_38._4_4_,uVar6);
    break;
  case 0x13:
    uVar8 = param_1[5] + 4;
    if (uVar8 <= (ulong)param_1[4]) goto LAB_00eb8e2c;
    goto LAB_00eb8fbc;
  }
  if (uVar6 == 0xf) {
    FUN_00eb921c(param_1 + 1,&local_38);
    uVar6 = (uint)local_38;
    if ((int)(uint)local_38 < 0) {
LAB_00eb8fd8:
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
  }
  iVar15 = *(int *)((long)param_1 + 0x44);
  if ((iVar15 != 0) && (iVar15 < (int)uVar6)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar6,(long)iVar15);
  }
  if (0xd < (uint)(uVar8 & 0xf)) {
    FUN_0100dcb0();
LAB_00eb8fbc:
    FUN_00eb87cc(param_1 + 1);
    return;
  }
  puVar9 = &local_38;
  uVar10 = 1;
  local_38 = (long *)CONCAT71(local_38._1_7_,(&DAT_00481114)[uVar8 & 0xf]);
LAB_00eb8e04:
  FUN_00eb90f8(param_1,uVar6,puVar9,uVar10);
  *param_1 = *param_1 + 1;
  return;
}


// ==== 00eb9000  FUN_00eb9000  size=248

void FUN_00eb9000(long *param_1,undefined1 *param_2,undefined1 *param_3,int *param_4)

{
  byte *pbVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int local_24;
  
  lVar4 = *param_1;
  *param_1 = lVar4 + -1;
  if (lVar4 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  local_24 = 0;
  FUN_00eb921c(param_1 + 1,&local_24);
  if (local_24 == 0) {
    uVar3 = 0;
    iVar2 = *(int *)((long)param_1 + 0x44);
    while( true ) {
      if ((iVar2 != 0) && (iVar2 < local_24)) {
                    /* WARNING: Subroutine does not return */
        FUN_01414d08(local_24,(long)iVar2);
      }
      uVar5 = uVar3 >> 4 & 0xf;
      if (((uint)uVar3 & 0xff) < 0xe0) {
        *param_2 = (&DAT_00481114)[uVar5];
        if ((uint)(uVar3 & 0xf) < 0xe) {
          *param_3 = (&DAT_00481114)[uVar3 & 0xf];
          *param_4 = local_24;
          return;
        }
      }
      else {
        FUN_0100dcb0(uVar5);
      }
      FUN_0100dcb0();
LAB_00eb90d4:
      uVar3 = FUN_00eb86d0(param_1 + 1);
joined_r0x00eb905c:
      if (local_24 < 0) break;
      iVar2 = *(int *)((long)param_1 + 0x44);
    }
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  pbVar1 = (byte *)param_1[5];
  if ((byte *)param_1[4] < pbVar1 + 1) goto LAB_00eb90d4;
  uVar3 = (ulong)*pbVar1;
  param_1[5] = (long)(pbVar1 + 1);
  goto joined_r0x00eb905c;
}


// ==== 00eb90f8  FUN_00eb90f8  size=292

void FUN_00eb90f8(long param_1,uint param_2,byte *param_3,long param_4)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  
  if (param_4 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = 0;
    bVar2 = true;
    lVar3 = param_4;
    pbVar4 = param_3;
    do {
      bVar5 = *pbVar4;
      if (bVar5 - 2 < 2) {
        bVar5 = 1;
        lVar6 = 1;
      }
      else if (bVar5 == 4) {
        bVar5 = 1;
        lVar6 = 8;
      }
      else if (bVar5 == 0x13) {
        bVar5 = 1;
        lVar6 = 4;
      }
      else {
        bVar5 = 0;
        lVar6 = 0;
      }
      lVar1 = lVar6 + lVar1;
      bVar2 = (bool)(bVar2 & bVar5);
      lVar3 = lVar3 + -1;
      pbVar4 = pbVar4 + 1;
    } while (lVar3 != 0);
    if (!bVar2) {
      if (param_2 == 0) {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      uVar7 = 0;
      lVar1 = param_4;
      pbVar4 = param_3;
      do {
        do {
          FUN_00eb8bf8(param_1,*pbVar4);
          lVar1 = lVar1 + -1;
          pbVar4 = pbVar4 + 1;
        } while (lVar1 != 0);
        uVar7 = uVar7 + 1;
        lVar1 = param_4;
        pbVar4 = param_3;
      } while (uVar7 != param_2);
      return;
    }
  }
  if (lVar1 * (ulong)param_2 + *(long *)(param_1 + 0x28) < *(ulong *)(param_1 + 0x20)) {
    *(ulong *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + lVar1 * (ulong)param_2;
    return;
  }
  FUN_00eb8948(param_1 + 8);
  return;
}


// ==== 00eb921c  FUN_00eb921c  size=224

void FUN_00eb921c(long param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) == pbVar1) {
    FUN_00eb92fc();
    return;
  }
  bVar2 = *pbVar1;
  if ((char)bVar2 < '\0') {
    uVar3 = bVar2 & 0x7f;
    if ((char)bVar2 < '\0') {
      uVar3 = (pbVar1[1] & 0x7f) << 7 | uVar3;
      if ((char)pbVar1[1] < '\0') {
        uVar3 = (pbVar1[2] & 0x7f) << 0xe | uVar3;
        if ((char)pbVar1[2] < '\0') {
          pbVar4 = pbVar1 + 4;
          uVar3 = (pbVar1[3] & 0x7f) << 0x15 | uVar3;
          if ((char)pbVar1[3] < '\0') {
            if ((char)*pbVar4 < '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_01060c9c();
            }
            uVar3 = uVar3 | (uint)*pbVar4 << 0x1c;
            pbVar4 = pbVar1 + 5;
          }
        }
        else {
          pbVar4 = pbVar1 + 3;
        }
      }
      else {
        pbVar4 = pbVar1 + 2;
      }
    }
    else {
      pbVar4 = pbVar1 + 1;
    }
    *param_2 = uVar3;
    *(byte **)(param_1 + 0x20) = pbVar4 + (*(long *)(param_1 + 0x20) - (long)pbVar1);
    return;
  }
  *param_2 = (uint)bVar2;
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  return;
}


// ==== 00eb92fc  FUN_00eb92fc  size=332

void FUN_00eb92fc(long param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    uVar5 = uVar3 & 0x7f;
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00eb93ac;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar5 = bVar2 & 0x7f;
    if (-1 < (char)bVar2) goto LAB_00eb93ac;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    uVar5 = uVar5 | (uVar3 & 0x7f) << 7;
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00eb93ac;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar5 = uVar5 | (bVar2 & 0x7f) << 7;
    if (-1 < (char)bVar2) goto LAB_00eb93ac;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    uVar5 = uVar5 | (uVar3 & 0x7f) << 0xe;
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00eb93ac;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar5 = uVar5 | (bVar2 & 0x7f) << 0xe;
    if (-1 < (char)bVar2) goto LAB_00eb93ac;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    uVar5 = uVar5 | (uVar3 & 0x7f) << 0x15;
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00eb93ac;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar5 = uVar5 | (bVar2 & 0x7f) << 0x15;
    if (-1 < (char)bVar2) goto LAB_00eb93ac;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    if ((uVar3 >> 7 & 1) != 0) goto LAB_00eb9418;
  }
  else {
    bVar2 = *pbVar1;
    uVar3 = (uint)bVar2;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    if ((char)bVar2 < '\0') {
LAB_00eb9418:
      uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00eb9424 to 00eb942f has its CatchHandler @ 00eb9448 */
      FUN_006e0d80(uVar4,"invalid varint read");
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_PTR_01997fe8,PTR_FUN_01997ff0);
    }
  }
  uVar5 = uVar5 | uVar3 << 0x1c;
LAB_00eb93ac:
  *param_2 = uVar5;
  return;
}


// ==== 00eb945c  FUN_00eb945c  size=280

void FUN_00eb945c(long param_1,ulong *param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  byte *pbVar2;
  
  if ((param_4 < 10) && (param_4 == 0)) {
    FUN_00eb9574();
    return;
  }
  pbVar2 = param_3 + 1;
  uVar1 = (ulong)*param_3 & 0x7f;
  if ((char)*param_3 < '\0') {
    uVar1 = ((ulong)param_3[1] & 0x7f) << 7 | uVar1;
    if ((char)param_3[1] < '\0') {
      uVar1 = ((ulong)param_3[2] & 0x7f) << 0xe | uVar1;
      if ((char)param_3[2] < '\0') {
        uVar1 = ((ulong)param_3[3] & 0x7f) << 0x15 | uVar1;
        if ((char)param_3[3] < '\0') {
          uVar1 = uVar1 | ((ulong)param_3[4] & 0x7f) << 0x1c;
          if ((char)param_3[4] < '\0') {
            uVar1 = uVar1 | ((ulong)param_3[5] & 0x7f) << 0x23;
            if ((char)param_3[5] < '\0') {
              uVar1 = uVar1 | ((ulong)param_3[6] & 0x7f) << 0x2a;
              if ((char)param_3[6] < '\0') {
                uVar1 = uVar1 | ((ulong)param_3[7] & 0x7f) << 0x31;
                if ((char)param_3[7] < '\0') {
                  pbVar2 = param_3 + 9;
                  uVar1 = uVar1 | ((ulong)param_3[8] & 0x7f) << 0x38;
                  if ((char)param_3[8] < '\0') {
                    if ((char)*pbVar2 < '\0') {
                    /* WARNING: Subroutine does not return */
                      FUN_01060c9c();
                    }
                    uVar1 = uVar1 | (ulong)*pbVar2 << 0x3f;
                    pbVar2 = param_3 + 10;
                  }
                }
                else {
                  pbVar2 = param_3 + 8;
                }
              }
              else {
                pbVar2 = param_3 + 7;
              }
            }
            else {
              pbVar2 = param_3 + 6;
            }
          }
          else {
            pbVar2 = param_3 + 5;
          }
        }
        else {
          pbVar2 = param_3 + 4;
        }
      }
      else {
        pbVar2 = param_3 + 3;
      }
    }
    else {
      pbVar2 = param_3 + 2;
    }
  }
  *param_2 = uVar1;
  *(byte **)(param_1 + 0x20) = pbVar2 + (*(long *)(param_1 + 0x20) - (long)param_3);
  return;
}


// ==== 00eb9574  FUN_00eb9574  size=632

void FUN_00eb9574(long param_1,ulong *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    uVar4 = uVar3 & 0x7f;
    uVar7 = (ulong)uVar4;
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar4 = bVar2 & 0x7f;
    uVar7 = (ulong)uVar4;
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    uVar4 = uVar4 | (uVar3 & 0x7f) << 7;
    uVar7 = (ulong)uVar4;
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar4 = uVar4 | (bVar2 & 0x7f) << 7;
    uVar7 = (ulong)uVar4;
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    uVar4 = uVar4 | (uVar3 & 0x7f) << 0xe;
    uVar7 = (ulong)uVar4;
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar4 = uVar4 | (bVar2 & 0x7f) << 0xe;
    uVar7 = (ulong)uVar4;
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar3 = FUN_00eb86d0(param_1);
    uVar7 = (ulong)(uVar4 | (uVar3 & 0x7f) << 0x15);
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar7 = (ulong)(uVar4 | (bVar2 & 0x7f) << 0x15);
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar4 = FUN_00eb86d0(param_1);
    uVar7 = uVar7 | (ulong)(uVar4 & 0x7f) << 0x1c;
    if ((uVar4 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar7 = uVar7 | (ulong)(bVar2 & 0x7f) << 0x1c;
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar4 = FUN_00eb86d0(param_1);
    uVar7 = uVar7 | (ulong)(uVar4 & 0x7f) << 0x23;
    if ((uVar4 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar7 = uVar7 | (ulong)(bVar2 & 0x7f) << 0x23;
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar4 = FUN_00eb86d0(param_1);
    uVar7 = uVar7 | (ulong)(uVar4 & 0x7f) << 0x2a;
    if ((uVar4 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar7 = uVar7 | (ulong)(bVar2 & 0x7f) << 0x2a;
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar4 = FUN_00eb86d0(param_1);
    uVar7 = uVar7 | (ulong)(uVar4 & 0x7f) << 0x31;
    if ((uVar4 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar7 = uVar7 | (ulong)(bVar2 & 0x7f) << 0x31;
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar4 = FUN_00eb86d0(param_1);
    uVar7 = uVar7 | (ulong)(uVar4 & 0x7f) << 0x38;
    if ((uVar4 >> 7 & 1) == 0) goto LAB_00eb96d8;
  }
  else {
    bVar2 = *pbVar1;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    uVar7 = uVar7 | (ulong)(bVar2 & 0x7f) << 0x38;
    if (-1 < (char)bVar2) goto LAB_00eb96d8;
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (*(byte **)(param_1 + 0x18) < pbVar1 + 1) {
    uVar5 = FUN_00eb86d0(param_1);
    if (((uint)uVar5 >> 7 & 1) != 0) goto LAB_00eb97bc;
  }
  else {
    bVar2 = *pbVar1;
    uVar5 = (ulong)bVar2;
    *(byte **)(param_1 + 0x20) = pbVar1 + 1;
    if ((char)bVar2 < '\0') {
LAB_00eb97bc:
      uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 00eb97c8 to 00eb97d3 has its CatchHandler @ 00eb97ec */
      FUN_006e0d80(uVar6,"invalid varint read");
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_PTR_01997fe8,PTR_FUN_01997ff0);
    }
  }
  uVar7 = uVar7 | uVar5 << 0x3f;
LAB_00eb96d8:
  *param_2 = uVar7;
  return;
}


// ==== 00eb9800  FUN_00eb9800  size=288

void FUN_00eb9800(long param_1,undefined8 param_2,int param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong extraout_x8;
  ulong uVar3;
  ulong extraout_x9;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  
  uVar3 = *(ulong *)(param_1 + 0x20);
  uVar4 = *(ulong *)(param_1 + 0x28);
  uVar6 = uVar3 - uVar4;
  if (param_3 <= (int)uVar6) goto LAB_00eb9854;
  uVar5 = (ulong)param_3;
  if ((*(long *)(param_1 + 0x38) == -1) || (uVar5 <= uVar6 + *(long *)(param_1 + 0x38))) {
    plVar7 = *(long **)(param_1 + 8);
    do {
      bVar2 = uVar5 < uVar6;
      uVar5 = uVar5 - uVar6;
      if (bVar2 || uVar5 == 0) goto LAB_00eb9854;
      plVar7 = (long *)*plVar7;
      uVar6 = plVar7[4];
    } while (plVar7 != (long *)*(long *)(param_1 + 0x10));
  }
LAB_00eb9850:
  param_1 = FUN_0141500c();
  uVar3 = extraout_x8;
  uVar4 = extraout_x9;
LAB_00eb9854:
  if (param_3 == 0) {
    return;
  }
  uVar6 = (ulong)param_3;
  do {
    lVar8 = uVar3 - uVar4;
    if (lVar8 == 0) {
      plVar7 = *(long **)(param_1 + 8);
      do {
        plVar7 = (long *)*plVar7;
        if ((plVar7 == (long *)*(long *)(param_1 + 0x10)) ||
           (lVar8 = *(long *)(param_1 + 0x38), lVar8 == 0)) {
          lVar8 = 0;
          *(ulong *)(param_1 + 0x28) = uVar3;
          uVar4 = uVar3;
          break;
        }
        *(long **)(param_1 + 8) = plVar7;
        *(ulong *)(param_1 + 0x30) = (uVar3 - *(long *)(param_1 + 0x18)) + *(long *)(param_1 + 0x30)
        ;
        uVar4 = plVar7[2];
        *(ulong *)(param_1 + 0x18) = uVar4;
        *(ulong *)(param_1 + 0x28) = uVar4;
        uVar3 = plVar7[2] + plVar7[4];
        *(ulong *)(param_1 + 0x20) = uVar3;
        if (lVar8 != -1) {
          if (lVar8 + uVar4 < uVar3) {
            uVar3 = uVar4 + lVar8;
            *(ulong *)(param_1 + 0x20) = uVar3;
          }
          *(ulong *)(param_1 + 0x38) = (lVar8 + uVar4) - uVar3;
        }
        lVar8 = uVar3 - uVar4;
      } while (lVar8 == 0);
    }
    uVar1 = (uVar4 + lVar8) - uVar4;
    uVar5 = uVar6;
    if (uVar1 <= uVar6) {
      uVar5 = uVar1;
    }
    if (uVar4 + lVar8 == uVar4) goto LAB_00eb9850;
    uVar6 = uVar6 - uVar5;
    uVar4 = uVar4 + uVar5;
    *(ulong *)(param_1 + 0x28) = uVar4;
    if (uVar6 == 0) {
      return;
    }
  } while( true );
}


// ==== 00eb9920  FUN_00eb9920  size=388

void FUN_00eb9920(ulong *param_1,ulong param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  ulong uVar1;
  undefined2 *__dest;
  undefined2 *__dest_00;
  ulong *__src;
  size_t __n;
  ulong uVar2;
  void *__ptr;
  ulong uVar3;
  ulong *__src_00;
  
  if (param_2 >> 0x3e != 0) {
    FUN_00e0fa64("max_size exceeded in small_vector");
LAB_00eb9aa0:
                    /* WARNING: Subroutine does not return */
    FUN_006bab6c();
  }
  uVar2 = 0x10;
  if ((long)*param_1 < 0) {
    uVar2 = (param_1[2] * 3 >> 1) + 1;
  }
  if (0x3ffffffffffffffe < uVar2) {
    uVar2 = 0x3fffffffffffffff;
  }
  if (uVar2 <= param_2) {
    uVar2 = param_2;
  }
  uVar2 = uVar2 << 1;
  uVar1 = FUN_006ba778();
  if (((uVar1 & 1) != 0) && (uVar1 = nallocx(uVar2,0), uVar1 != 0)) {
    uVar2 = uVar1;
  }
  uVar2 = uVar2 >> 1;
  if (0x3ffffffffffffffe < uVar2) {
    uVar2 = 0x3fffffffffffffff;
  }
  __dest = (undefined2 *)malloc(uVar2 << 1);
  if (__dest == (undefined2 *)0x0) goto LAB_00eb9aa0;
  uVar1 = *param_1;
  if ((param_3 & 1) == 0) {
    if ((long)uVar1 < 0) {
      __src = (ulong *)param_1[1];
      if (__src == (ulong *)0x0) goto LAB_00eb9a30;
    }
    else {
      __src = param_1 + 1;
    }
    __n = (uVar1 & 0x3fffffffffffffff) << 1;
    __dest_00 = __dest;
  }
  else {
    if ((long)uVar1 < 0) {
      __src_00 = (ulong *)param_1[1];
    }
    else {
      __src_00 = param_1 + 1;
    }
    __dest[param_5] = *(undefined2 *)*param_4;
    if (__src_00 != (ulong *)0x0) {
      memmove(__dest,__src_00,param_5 << 1);
    }
    if ((long)(uVar1 & 0x3fffffffffffffff) <= param_5) goto LAB_00eb9a30;
    __src = (ulong *)((long)__src_00 + param_5 * 2);
    __n = (long)__src_00 + ((uVar1 & 0x3fffffffffffffff) * 2 - (long)__src);
    __dest_00 = __dest + param_5 + 1;
  }
  memmove(__dest_00,__src,__n);
LAB_00eb9a30:
  if (((long)*param_1 < 0) && (__ptr = (void *)param_1[1], __ptr != (void *)0x0)) {
    uVar3 = param_1[2];
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,uVar3 << 1,0);
    }
  }
  param_1[2] = uVar2;
  *param_1 = *param_1 & 0x3fffffffffffffff | 0x8000000000000000;
  param_1[1] = (ulong)__dest;
  return;
}


// ==== 00eb9aa4  FUN_00eb9aa4  size=164

void FUN_00eb9aa4(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1[3];
  plVar2 = *(long **)(lVar1 + 0x20);
  if ((*plVar2 == 0) || ((ulong)(plVar2[1] - *plVar2) < 8)) {
    FUN_014cc7ac(lVar1,8,param_1[4],0xffffffffffffffff);
    lVar1 = param_1[3];
    plVar2 = *(long **)(lVar1 + 0x20);
  }
  if (plVar2 != param_1) {
    *param_1 = *plVar2;
    param_1[1] = plVar2[1];
    *(char *)(param_1 + 2) = (char)plVar2[2];
    *plVar2 = 0;
    plVar2[1] = 0;
    *(undefined1 *)(plVar2 + 2) = 0;
    *(long **)(lVar1 + 0x20) = param_1;
  }
  *(undefined8 *)*param_1 = param_2;
  *param_1 = *param_1 + param_3;
  return;
}


// ==== 00eb9b48  FUN_00eb9b48  size=296

ulong FUN_00eb9b48(long *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  
  if (param_2 < 0x80) {
    if ((byte *)param_1[1] == (byte *)*param_1) {
      FUN_00eb8ab4(param_1,param_2,1);
      return 1;
    }
    *(byte *)*param_1 = (byte)param_2;
    pbVar5 = (byte *)0x1;
    pbVar3 = (byte *)(*param_1 + 1);
  }
  else {
    pbVar3 = (byte *)*param_1;
    if ((ulong)(param_1[1] - (long)pbVar3) < 5) {
      FUN_00eb9c70(param_1,5);
      pbVar3 = (byte *)*param_1;
    }
    pbVar5 = pbVar3 + 1;
    *pbVar3 = (byte)param_2 | 0x80;
    bVar4 = (byte)(param_2 >> 7);
    if (0x3fff < param_2) {
      bVar1 = (byte)(param_2 >> 0xe);
      pbVar3[1] = bVar4 | 0x80;
      if (param_2 < 0x200000) {
        pbVar5 = pbVar3 + 2;
        bVar4 = bVar1;
      }
      else {
        bVar4 = (byte)(param_2 >> 0x1c);
        bVar2 = (byte)(param_2 >> 0x15);
        pbVar3[2] = bVar1 | 0x80;
        if (param_2 >> 0x1c == 0) {
          pbVar5 = pbVar3 + 3;
          bVar4 = bVar2;
        }
        else {
          pbVar5 = pbVar3 + 4;
          pbVar3[3] = bVar2 | 0x80;
        }
      }
    }
    *pbVar5 = bVar4;
    pbVar5 = pbVar5 + (1 - (long)pbVar3);
    if (*param_1 == 0) {
      FUN_00eb9cec(param_1,pbVar5);
      return (ulong)pbVar5 & 0xffffffff;
    }
    pbVar3 = pbVar5 + *param_1;
  }
  *param_1 = (long)pbVar3;
  return (ulong)pbVar5 & 0xffffffff;
}


// ==== 00eb9c70  FUN_00eb9c70  size=124

void FUN_00eb9c70(long *param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1[3];
  plVar2 = *(long **)(lVar1 + 0x20);
  if ((*plVar2 == 0) || ((ulong)(plVar2[1] - *plVar2) < param_2)) {
    FUN_014cc7ac(lVar1,param_2,param_1[4],0xffffffffffffffff);
    lVar1 = param_1[3];
    plVar2 = *(long **)(lVar1 + 0x20);
  }
  if (plVar2 != param_1) {
    *param_1 = *plVar2;
    param_1[1] = plVar2[1];
    *(char *)(param_1 + 2) = (char)plVar2[2];
    *plVar2 = 0;
    plVar2[1] = 0;
    *(undefined1 *)(plVar2 + 2) = 0;
    *(long **)(lVar1 + 0x20) = param_1;
  }
  return;
}


// ==== 00eb9cec  FUN_00eb9cec  size=24

void FUN_00eb9cec(long param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 0x18) + 0x20);
  *plVar1 = *plVar1 + param_2;
  return;
}


// ==== 00eb9d04  FUN_00eb9d04  size=356

ulong FUN_00eb9d04(long *param_1,ulong param_2)

{
  uint uVar1;
  byte *pbVar2;
  ulong uVar3;
  byte *pbVar4;
  
  pbVar2 = (byte *)*param_1;
  if ((ulong)(param_1[1] - (long)pbVar2) < 10) {
    FUN_00eb9c70(param_1,10);
    pbVar2 = (byte *)*param_1;
  }
  pbVar4 = pbVar2 + 1;
  *pbVar2 = (byte)param_2 | 0x80;
  if (param_2 < 0x4000) {
    uVar3 = param_2 >> 7;
  }
  else {
    pbVar2[1] = (byte)(param_2 >> 7) | 0x80;
    if (param_2 < 0x200000) {
      pbVar4 = pbVar2 + 2;
      uVar3 = param_2 >> 0xe;
    }
    else {
      uVar3 = param_2 >> 0x1c;
      pbVar2[2] = (byte)(param_2 >> 0xe) | 0x80;
      if (uVar3 == 0) {
        pbVar4 = pbVar2 + 3;
        uVar3 = param_2 >> 0x15;
      }
      else {
        pbVar2[3] = (byte)(param_2 >> 0x15) | 0x80;
        if (param_2 >> 0x23 == 0) {
          pbVar4 = pbVar2 + 4;
        }
        else {
          pbVar2[4] = (byte)uVar3 | 0x80;
          if (param_2 >> 0x2a == 0) {
            pbVar4 = pbVar2 + 5;
            uVar3 = param_2 >> 0x23;
          }
          else {
            uVar1 = (uint)(param_2 >> 0x20);
            pbVar2[5] = (byte)(uVar1 >> 3) | 0x80;
            if (param_2 >> 0x31 == 0) {
              pbVar4 = pbVar2 + 6;
              uVar3 = param_2 >> 0x2a;
            }
            else {
              uVar3 = param_2 >> 0x38;
              pbVar2[6] = (byte)(uVar1 >> 10) | 0x80;
              if (uVar3 == 0) {
                pbVar4 = pbVar2 + 7;
                uVar3 = param_2 >> 0x31;
              }
              else {
                pbVar2[7] = (byte)(uVar1 >> 0x11) | 0x80;
                if ((long)param_2 < 0) {
                  pbVar4 = pbVar2 + 9;
                  pbVar2[8] = (byte)(param_2 >> 0x38) | 0x80;
                  uVar3 = 1;
                }
                else {
                  pbVar4 = pbVar2 + 8;
                }
              }
            }
          }
        }
      }
    }
  }
  *pbVar4 = (byte)uVar3;
  pbVar4 = pbVar4 + (1 - (long)pbVar2);
  if (*param_1 != 0) {
    *param_1 = (long)(pbVar4 + *param_1);
    return (ulong)pbVar4 & 0xffffffff;
  }
  FUN_00eb9cec(param_1,pbVar4);
  return (ulong)pbVar4 & 0xffffffff;
}


// ==== 00eb9e68  FUN_00eb9e68  size=164

void FUN_00eb9e68(long *param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1[3];
  plVar2 = *(long **)(lVar1 + 0x20);
  if ((*plVar2 == 0) || ((ulong)(plVar2[1] - *plVar2) < 4)) {
    FUN_014cc7ac(lVar1,4,param_1[4],0xffffffffffffffff);
    lVar1 = param_1[3];
    plVar2 = *(long **)(lVar1 + 0x20);
  }
  if (plVar2 != param_1) {
    *param_1 = *plVar2;
    param_1[1] = plVar2[1];
    *(char *)(param_1 + 2) = (char)plVar2[2];
    *plVar2 = 0;
    plVar2[1] = 0;
    *(undefined1 *)(plVar2 + 2) = 0;
    *(long **)(lVar1 + 0x20) = param_1;
  }
  *(undefined4 *)*param_1 = param_2;
  *param_1 = *param_1 + param_3;
  return;
}


// ==== 00eb9f0c  FUN_00eb9f0c  size=544

/* WARNING: Type propagation algorithm not settling */

void FUN_00eb9f0c(long *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  void *__dest;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  void *__src;
  size_t __n;
  undefined4 *puVar12;
  undefined1 local_58 [4];
  uint local_54;
  uint local_48 [2];
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) {
      uVar6 = FUN_00eb86d0(param_1 + 1);
      uVar11 = uVar6 & 0xffffffff;
      local_48[0] = (uint)uVar6 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar2;
      uVar11 = (ulong)bVar4;
      param_1[5] = (long)(pbVar2 + 1);
      local_48[0] = (uint)(bVar4 >> 4);
    }
    if ((local_48[0] == 0xf) && (FUN_00eb921c(param_1 + 1,local_48), (int)local_48[0] < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar10 = local_48[0];
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_48[0])) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_48[0],(long)iVar3);
    }
    uVar11 = uVar11 & 0xf;
    if ((uint)uVar11 < 0xe) {
      if ((uint)uVar11 == 5) {
        uVar11 = (ulong)local_48[0];
        if ((param_1[7] == -1) || (uVar11 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          uVar6 = uVar11;
          do {
            bVar5 = uVar6 < uVar9;
            uVar6 = uVar6 - uVar9;
            if (bVar5 || uVar6 == 0) {
              __src = (void *)*param_2;
              if ((ulong)(param_2[2] - (long)__src >> 2) < uVar11) {
                __n = param_2[1] - (long)__src;
                __dest = (void *)FUN_0068b3fc(uVar11 * 4);
                if (0 < (long)__n) {
                  memcpy(__dest,__src,__n);
                }
                *param_2 = __dest;
                param_2[1] = (long)__dest + __n;
                param_2[2] = (void *)((long)__dest + uVar11 * 4);
                if (__src != (void *)0x0) {
                  free(__src);
                }
              }
              if (uVar10 != 0) {
                do {
                  local_48[1] = 0;
                  puVar1 = (undefined4 *)param_2[1];
                  uVar10 = uVar10 - 1;
                  if (puVar1 < (undefined4 *)param_2[2]) {
                    puVar12 = puVar1 + 1;
                    *puVar1 = 0;
                    param_2[1] = puVar12;
                  }
                  else {
                    FUN_006c160c(param_2,local_48 + 1);
                    puVar12 = (undefined4 *)param_2[1];
                  }
                  FUN_00eb921c(param_1 + 1,&local_54);
                  puVar12[-1] = -(local_54 & 1) ^ local_54 >> 1;
                } while (uVar10 != 0);
              }
              goto LAB_00eba0cc;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar11 = FUN_0141500c();
      }
      local_58[0] = (&DAT_00481114)[uVar11];
      FUN_00eb90f8(param_1,uVar10,local_58,1);
LAB_00eba0cc:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00eba12c  FUN_00eba12c  size=568

void FUN_00eba12c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  ulong *puVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  void *__dest;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  void *__src;
  size_t __n;
  undefined8 *puVar13;
  undefined1 local_58 [4];
  uint local_54;
  undefined8 local_48;
  
  lVar8 = *param_1;
  *param_1 = lVar8 + -1;
  if (lVar8 + -1 != 0) {
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) {
      uVar7 = FUN_00eb86d0(param_1 + 1);
      uVar12 = uVar7 & 0xffffffff;
      local_54 = (uint)uVar7 >> 4 & 0xf;
    }
    else {
      bVar5 = *pbVar2;
      uVar12 = (ulong)bVar5;
      param_1[5] = (long)(pbVar2 + 1);
      local_54 = (uint)(bVar5 >> 4);
    }
    if ((local_54 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_54), (int)local_54 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar11 = local_54;
    iVar4 = *(int *)((long)param_1 + 0x44);
    if ((iVar4 != 0) && (iVar4 < (int)local_54)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_54,(long)iVar4);
    }
    uVar12 = uVar12 & 0xf;
    if ((uint)uVar12 < 0xe) {
      if ((uint)uVar12 == 7) {
        uVar12 = (ulong)local_54;
        if ((param_1[7] == -1) || (uVar12 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar9 = (long *)param_1[1];
          uVar10 = param_1[4] - param_1[5];
          uVar7 = uVar12;
          do {
            bVar6 = uVar7 < uVar10;
            uVar7 = uVar7 - uVar10;
            if (bVar6 || uVar7 == 0) {
              __src = (void *)*param_2;
              if ((ulong)(param_2[2] - (long)__src >> 3) < uVar12) {
                __n = param_2[1] - (long)__src;
                __dest = (void *)FUN_0068b3fc(uVar12 * 8);
                if (0 < (long)__n) {
                  memcpy(__dest,__src,__n);
                }
                *param_2 = __dest;
                param_2[1] = (long)__dest + __n;
                param_2[2] = (void *)((long)__dest + uVar12 * 8);
                if (__src != (void *)0x0) {
                  free(__src);
                }
              }
              if (uVar11 != 0) {
                do {
                  local_48 = 0;
                  puVar1 = (undefined8 *)param_2[1];
                  if (puVar1 < (undefined8 *)param_2[2]) {
                    puVar13 = puVar1 + 1;
                    *puVar1 = 0;
                    param_2[1] = puVar13;
                  }
                  else {
                    FUN_0075197c(param_2,&local_48);
                    puVar13 = (undefined8 *)param_2[1];
                  }
                  puVar3 = (ulong *)param_1[5];
                  uVar11 = uVar11 - 1;
                  if ((ulong *)param_1[4] < puVar3 + 1) {
                    uVar12 = FUN_00eb87e8(param_1 + 1);
                    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
                    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 |
                             (uVar12 & 0xffff0000ffff) << 0x10;
                    puVar13[-1] = uVar12 >> 0x20 | uVar12 << 0x20;
                  }
                  else {
                    uVar12 = *puVar3;
                    param_1[5] = (long)(puVar3 + 1);
                    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
                    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 |
                             (uVar12 & 0xffff0000ffff) << 0x10;
                    puVar13[-1] = uVar12 >> 0x20 | uVar12 << 0x20;
                  }
                } while (uVar11 != 0);
              }
              goto LAB_00eba304;
            }
            plVar9 = (long *)*plVar9;
            uVar10 = plVar9[4];
          } while (plVar9 != (long *)param_1[2]);
        }
        uVar12 = FUN_0141500c();
      }
      local_58[0] = (&DAT_00481114)[uVar12];
      FUN_00eb90f8(param_1,uVar11,local_58,1);
LAB_00eba304:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00eba364  FUN_00eba364  size=460

int FUN_00eba364(long param_1,char param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  long *plVar7;
  
  if ((int)param_3 < 0xf) {
    plVar7 = (long *)(param_1 + 8);
    uVar3 = (uint)(byte)(&DAT_00481100)[param_2] | param_3 << 4;
    if (*(undefined1 **)(param_1 + 0x10) == (undefined1 *)*plVar7) {
      FUN_00eb8ab4(plVar7,uVar3,1);
      return 1;
    }
    *(undefined1 *)*plVar7 = (char)uVar3;
    *plVar7 = *plVar7 + 1;
    return 1;
  }
  plVar7 = (long *)(param_1 + 8);
  uVar3 = (byte)(&DAT_00481100)[param_2] | 0xfffffff0;
  if (*(undefined1 **)(param_1 + 0x10) == (undefined1 *)*plVar7) {
    FUN_00eb8ab4(plVar7,uVar3,1);
  }
  else {
    *(undefined1 *)*plVar7 = (char)uVar3;
    *plVar7 = *plVar7 + 1;
  }
  if (param_3 < 0x80) {
    if (*(byte **)(param_1 + 0x10) == *(byte **)(param_1 + 8)) {
      FUN_00eb8ab4(plVar7,param_3,1);
    }
    else {
      **(byte **)(param_1 + 8) = (byte)param_3;
      *plVar7 = *plVar7 + 1;
    }
    return 2;
  }
  pbVar4 = *(byte **)(param_1 + 8);
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)pbVar4) < 5) {
    FUN_00eb9c70(plVar7,5);
    pbVar4 = (byte *)*plVar7;
  }
  pbVar5 = pbVar4 + 1;
  *pbVar4 = (byte)param_3 | 0x80;
  bVar6 = (byte)(param_3 >> 7);
  if (0x3fff < param_3) {
    bVar1 = (byte)(param_3 >> 0xe);
    pbVar4[1] = bVar6 | 0x80;
    if (param_3 < 0x200000) {
      pbVar5 = pbVar4 + 2;
      bVar6 = bVar1;
    }
    else {
      bVar6 = (byte)(param_3 >> 0x1c);
      bVar2 = (byte)(param_3 >> 0x15);
      pbVar4[2] = bVar1 | 0x80;
      if (param_3 >> 0x1c == 0) {
        pbVar5 = pbVar4 + 3;
        bVar6 = bVar2;
      }
      else {
        pbVar5 = pbVar4 + 4;
        pbVar4[3] = bVar2 | 0x80;
      }
    }
  }
  *pbVar5 = bVar6;
  pbVar5 = pbVar5 + (1 - (long)pbVar4);
  if (*plVar7 == 0) {
    FUN_00eb9cec(plVar7,pbVar5);
  }
  else {
    *plVar7 = (long)(pbVar5 + *plVar7);
  }
  return ((uint)pbVar5 & 0xff) + 1;
}


// ==== 00eba530  FUN_00eba530  size=456

void FUN_00eba530(long *param_1,long param_2)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 local_38 [4];
  uint local_34;
  
  lVar9 = *param_1;
  *param_1 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar8 = FUN_00eb86d0(param_1 + 1);
      uVar11 = uVar8 & 0xffffffff;
      local_34 = (uint)uVar8 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar1;
      uVar11 = (ulong)bVar4;
      param_1[5] = (long)(pbVar1 + 1);
      local_34 = (uint)(bVar4 >> 4);
    }
    if ((local_34 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_34), (int)local_34 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar5 = local_34;
    uVar8 = (ulong)local_34;
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_34)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,(long)iVar3);
    }
    auVar12._8_4_ = local_34;
    auVar12._0_8_ = uVar11 & 0xf;
    auVar12._12_4_ = 0;
    uVar7 = (uint)(uVar11 & 0xf);
    if (uVar7 < 0xe) {
      if (uVar7 == 0xd) {
        if ((param_1[7] == -1) || (uVar8 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar10 = (long *)param_1[1];
          uVar11 = param_1[4] - param_1[5];
          do {
            bVar6 = uVar8 < uVar11;
            uVar8 = uVar8 - uVar11;
            if (bVar6 || uVar8 == 0) {
              if (local_34 != 0) {
                uVar11 = 0;
                do {
                  if (uVar11 < 9) {
                    puVar2 = (uint *)param_1[5];
                    if ((uint *)param_1[4] < puVar2 + 1) {
                      uVar7 = FUN_00eb87cc(param_1 + 1);
                    }
                    else {
                      uVar7 = *puVar2;
                      param_1[5] = (long)(puVar2 + 1);
                    }
                    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                    *(uint *)(param_2 + uVar11 * 4) = uVar7 >> 0x10 | uVar7 << 0x10;
                  }
                  else if ((ulong)param_1[4] < param_1[5] + 4U) {
                    FUN_00eb87cc(param_1 + 1);
                  }
                  else {
                    param_1[5] = param_1[5] + 4U;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar5 != (uint)uVar11);
              }
              goto LAB_00eba69c;
            }
            plVar10 = (long *)*plVar10;
            uVar11 = plVar10[4];
          } while (plVar10 != (long *)param_1[2]);
        }
        auVar12 = FUN_0141500c();
      }
      local_38[0] = (&DAT_00481114)[auVar12._0_8_];
      FUN_00eb90f8(param_1,auVar12._8_8_,local_38,1);
LAB_00eba69c:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00eba6f8  FUN_00eba6f8  size=240

void FUN_00eba6f8(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined4 uVar8;
  
  *param_2 = *param_1;
  *(byte *)((long)param_2 + 0x2a) = *(byte *)((long)param_2 + 0x2a) | 1;
  plVar7 = (long *)(param_2 + 2);
  uVar4 = *(ulong *)(param_1 + 0x24);
  uVar5 = *(long *)(param_2 + 4) - *plVar7 >> 2;
  if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
    if (uVar4 < uVar5) {
      *(ulong *)(param_2 + 4) = *plVar7 + uVar4 * 4;
    }
  }
  else {
    FUN_006f596c(plVar7,uVar4 - uVar5);
  }
  if (0 < *(long *)(param_1 + 0x24)) {
    lVar3 = 0;
    do {
      lVar6 = lVar3 * 4;
      lVar2 = lVar3 + 4;
      lVar3 = lVar3 + 1;
      *(undefined4 *)(*plVar7 + lVar6) = param_1[lVar2];
    } while (lVar3 < *(long *)(param_1 + 0x24));
  }
  *(byte *)((long)param_2 + 0x2b) = *(byte *)((long)param_2 + 0x2b) | 1;
  uVar8 = param_1[0x28];
  *(byte *)(param_2 + 0xb) = *(byte *)(param_2 + 0xb) | 1;
  param_2[8] = uVar8;
  uVar1 = *(undefined2 *)(param_1 + 0x29);
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 1;
  *(undefined2 *)(param_2 + 9) = uVar1;
  uVar1 = *(undefined2 *)((long)param_1 + 0xa6);
  *(byte *)((long)param_2 + 0x29) = *(byte *)((long)param_2 + 0x29) | 1;
  *(undefined2 *)((long)param_2 + 0x26) = uVar1;
  *(byte *)((long)param_2 + 0x2d) = *(byte *)((long)param_2 + 0x2d) | 1;
  return;
}


// ==== 00eba7e8  FUN_00eba7e8  size=684

void FUN_00eba7e8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5,ulong param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong local_2b0 [5];
  undefined3 uStack_288;
  undefined5 local_285;
  undefined3 uStack_280;
  undefined8 uStack_27d;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined7 uStack_1f0;
  undefined4 uStack_1e9;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c8;
  undefined1 auStack_1b8 [8];
  undefined8 local_1b0;
  long *local_1a8;
  long local_1a0;
  long *local_198;
  undefined8 local_178;
  ulong local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long *local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 local_58;
  
  if ((param_6 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!useV3Format",&DAT_0040e0d9,0);
  }
  FUN_00fd2c64(&local_88,param_5);
  uStack_150 = uStack_68;
  local_158 = local_70;
  uStack_168 = uStack_80;
  local_170 = local_88;
  local_88 = 0;
  uStack_80 = 0;
  local_160 = local_78;
  local_78 = (void *)0x0;
  local_148 = local_60;
  uStack_140 = local_58;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_128 = param_2[2];
  uStack_130 = param_2[1];
  local_138 = *param_2;
  local_110 = param_2[5];
  uStack_118 = param_2[4];
  local_120 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  local_f8 = param_2[8];
  uStack_100 = param_2[7];
  local_108 = param_2[6];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  uStack_e8 = param_2[10];
  local_f0 = param_2[9];
  param_2[7] = 0;
  param_2[8] = 0;
  local_e0 = param_2[0xb];
  param_2[6] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  uStack_d8 = *param_4;
  uStack_c8 = param_4[2];
  local_d0 = param_4[1];
  local_c0 = param_4[3];
  local_b8 = (long *)param_4[4];
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  local_b0 = param_4[5];
  local_a8 = param_4[6];
  if (local_a8 == 0) {
    local_b8 = &local_b0;
  }
  else {
    *(long **)(local_b0 + 0x10) = &local_b0;
    param_4[5] = 0;
    param_4[4] = param_4 + 5;
    param_4[6] = 0;
  }
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  local_90 = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  local_2b0[0] = local_2b0[0] & 0xffffffffffffff00;
                    /* try { // try from 00eba934 to 00eba93f has its CatchHandler @ 00ebaa94 */
  FUN_014cc034(auStack_1b8,local_2b0);
  local_210 = 0;
  uStack_27d = 0;
  uStack_280 = 0;
  local_2b0[1] = 0;
  local_2b0[0] = 0;
  local_2b0[3] = 0;
  local_2b0[2] = 0;
  uStack_288 = 0;
  local_285 = 0;
  local_2b0[4] = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  uStack_260 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  uStack_240 = 0;
  uStack_228 = 0;
  local_230 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_200 = 0;
  local_208 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  uStack_1e9 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1e0 = 0;
  local_1c8 = 0;
                    /* try { // try from 00eba97c to 00eba997 has its CatchHandler @ 00ebaab8 */
  FUN_00ee8584(&local_170,local_2b0);
  FUN_00ebab0c(local_2b0,auStack_1b8,0);
  plVar6 = local_1a8;
  if (local_1a0 != *local_198) {
    *(long *)(local_1a8[1] + 0x20) = (*local_198 - local_1a0) + *(long *)(local_1a8[1] + 0x20);
  }
  *param_1 = local_1a8;
  local_1b0 = 0;
  local_1a8 = (long *)0x0;
  local_178 = 0;
  local_1a0 = 0;
  *local_198 = 0;
  local_198[1] = 0;
  if ((long *)*plVar6 != plVar6) {
    lVar1 = plVar6[1];
    lVar4 = plVar6[2];
    lVar8 = plVar6[3];
    lVar2 = *(long *)(lVar1 + 0x10);
    lVar5 = *(long *)(lVar1 + 0x18);
    lVar3 = *(long *)(lVar1 + 0x20);
    lVar1 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00eba9fc to 00ebaa23 has its CatchHandler @ 00ebaa9c */
    uVar7 = FUN_014cb8d8(plVar6);
    FUN_014cbaf0(plVar6,lVar4 - lVar8,uVar7,plVar6,(lVar5 + lVar1) - (lVar2 + lVar3));
  }
  FUN_00ebaca0(local_2b0);
  FUN_014cc064(auStack_1b8);
  FUN_00ebadd4(&local_170);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  return;
}


// ==== 00ebab0c  FUN_00ebab0c  size=276

void FUN_00ebab0c(undefined8 param_1,long param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  char local_50;
  long local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_68);
  local_60 = 0;
  local_58 = 0;
  local_50 = '\0';
  if (param_2 != 0) {
    puVar1 = *(undefined8 **)(param_2 + 0x20);
    if (puVar1 != &local_60) {
      local_60 = *puVar1;
      local_58 = puVar1[1];
      local_50 = *(char *)(puVar1 + 2);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_60;
    }
  }
  local_40 = 0x3fc0;
                    /* try { // try from 00ebab84 to 00ebab8f has its CatchHandler @ 00ebac20 */
  local_48 = param_2;
  local_38 = param_3;
  FUN_00f19e34(param_1,auStack_68);
  if (local_50 != '\0') {
    plVar3 = *(long **)(local_48 + 0x20);
    if (*(long *)(local_48 + 0x18) != *plVar3) {
      lVar4 = *plVar3 - *(long *)(local_48 + 0x18);
      lVar2 = *(long *)(*(long *)(local_48 + 0x10) + 8);
      *(long *)(lVar2 + 0x20) = *(long *)(lVar2 + 0x20) + lVar4;
      plVar3 = *(long **)(local_48 + 0x20);
      *(long *)(local_48 + 8) = *(long *)(local_48 + 8) + lVar4;
      *(long *)(local_48 + 0x18) = *(long *)(local_48 + 0x18) + lVar4;
    }
    if (plVar3 != (long *)(local_48 + 0x28)) {
      *(long *)(local_48 + 0x28) = *plVar3;
      *(long *)(local_48 + 0x30) = plVar3[1];
      *(char *)(local_48 + 0x38) = (char)plVar3[2];
      *plVar3 = 0;
      plVar3[1] = 0;
      *(undefined1 *)(plVar3 + 2) = 0;
      *(long **)(local_48 + 0x20) = (long *)(local_48 + 0x28);
    }
  }
  return;
}


// ==== 00ebaca0  FUN_00ebaca0  size=308

void FUN_00ebaca0(byte *param_1)

{
  byte bVar1;
  void *__ptr;
  byte *pbVar2;
  void *pvVar3;
  byte *pbVar4;
  void *pvVar5;
  byte *pbVar6;
  
  pvVar5 = *(void **)(param_1 + 0xd0);
  if (pvVar5 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0xd8);
    __ptr = pvVar5;
    if (pvVar3 != pvVar5) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0x118);
        FUN_00f19914(pvVar3);
      } while (pvVar5 != pvVar3);
      __ptr = *(void **)(param_1 + 0xd0);
    }
    *(void **)(param_1 + 0xd8) = pvVar5;
    free(__ptr);
  }
  pbVar4 = *(byte **)(param_1 + 0xb0);
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0xb8);
    pbVar6 = pbVar4;
    if (pbVar2 != pbVar4) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar6;
      } while (pbVar4 != pbVar6);
      pbVar6 = *(byte **)(param_1 + 0xb0);
    }
    *(byte **)(param_1 + 0xb8) = pbVar4;
    free(pbVar6);
  }
  if ((param_1[0x88] & 1) == 0) {
    bVar1 = param_1[0x70];
  }
  else {
    free(*(void **)(param_1 + 0x98));
    bVar1 = param_1[0x70];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x58];
  }
  else {
    free(*(void **)(param_1 + 0x80));
    bVar1 = param_1[0x58];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x40];
  }
  else {
    free(*(void **)(param_1 + 0x68));
    bVar1 = param_1[0x40];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 00ebadd4  FUN_00ebadd4  size=320

void FUN_00ebadd4(byte *param_1)

{
  byte bVar1;
  void *__ptr;
  byte *pbVar2;
  void *pvVar3;
  byte *pbVar4;
  void *pvVar5;
  byte *pbVar6;
  
  pvVar5 = *(void **)(param_1 + 0xd0);
  if (pvVar5 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0xd8);
    __ptr = pvVar5;
    if (pvVar3 != pvVar5) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0x170);
        FUN_006c4fb8(pvVar3);
      } while (pvVar5 != pvVar3);
      __ptr = *(void **)(param_1 + 0xd0);
    }
    *(void **)(param_1 + 0xd8) = pvVar5;
    free(__ptr);
  }
  FUN_006db894(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xc0));
  pbVar4 = *(byte **)(param_1 + 0xa0);
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0xa8);
    pbVar6 = pbVar4;
    if (pbVar2 != pbVar4) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar6;
      } while (pbVar4 != pbVar6);
      pbVar6 = *(byte **)(param_1 + 0xa0);
    }
    *(byte **)(param_1 + 0xa8) = pbVar4;
    free(pbVar6);
  }
  if ((param_1[0x80] & 1) == 0) {
    bVar1 = param_1[0x68];
  }
  else {
    free(*(void **)(param_1 + 0x90));
    bVar1 = param_1[0x68];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x50];
  }
  else {
    free(*(void **)(param_1 + 0x78));
    bVar1 = param_1[0x50];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x38];
  }
  else {
    free(*(void **)(param_1 + 0x60));
    bVar1 = param_1[0x38];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x48));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 00ebaf54  FUN_00ebaf54  size=180

void FUN_00ebaf54(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebaf74 to 00ebaf7f has its CatchHandler @ 00ebb008 */
  FUN_00ebd0f4(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebaf88 to 00ebafaf has its CatchHandler @ 00ebb018 */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x10))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  pvVar2 = local_38;
  pvVar1 = local_30;
  if (local_38 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_00ee0dfc((void *)((long)pvVar1 + -0xf0));
      pvVar1 = (void *)((long)pvVar1 + -0xf0);
    }
    local_30 = pvVar2;
    free(local_38);
  }
  return;
}


// ==== 00ebb080  FUN_00ebb080  size=184

void FUN_00ebb080(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00ebb0a0 to 00ebb0ab has its CatchHandler @ 00ebb138 */
  FUN_00ebd240(&local_38,param_4);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00ebb0b4 to 00ebb0db has its CatchHandler @ 00ebb148 */
  FUN_00732258(&local_50,param_3);
  (**(code **)(*param_2 + 0x18))(param_1,param_2,&local_50,&local_38);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  pvVar2 = local_38;
  pvVar1 = local_30;
  if (local_38 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_00ecf75c((void *)((long)pvVar1 + -0x80));
      pvVar1 = (void *)((long)pvVar1 + -0x80);
    }
    local_30 = pvVar2;
    free(local_38);
  }
  return;
}


