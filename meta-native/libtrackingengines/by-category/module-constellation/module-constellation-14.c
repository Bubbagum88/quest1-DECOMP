// module-constellation part 14 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c76068  FUN_00c76068  [none]
//   00c7639c  FUN_00c7639c  [none]
//   00c765d4  FUN_00c765d4  [none]
//   00c76830  FUN_00c76830  [none]
//   00c76aac  FUN_00c76aac  [none]
//   00c76c7c  FUN_00c76c7c  [none]
//   00c76f04  FUN_00c76f04  [none]
//   00c77fd8  FUN_00c77fd8  [none]
//   00c7866c  FUN_00c7866c  [none]
//   00c788bc  FUN_00c788bc  [none]
//   00c78bc0  FUN_00c78bc0  [none]
//   00c78ed4  FUN_00c78ed4  [none]
//   00c79358  FUN_00c79358  [none]
//   00c79c4c  FUN_00c79c4c  [none]
//   00c79dfc  FUN_00c79dfc  [none]
//   00c7a008  FUN_00c7a008  [none]
//   00c7a280  FUN_00c7a280  [none]
//   00c7a4f0  FUN_00c7a4f0  [none]
//   00c7aa08  FUN_00c7aa08  [none]
//   00c7adb0  FUN_00c7adb0  [none]
//   00c7b464  FUN_00c7b464  [none]
//   00c7b560  FUN_00c7b560  [none]
//   00c7bbbc  FUN_00c7bbbc  [none]
//   00c7c768  FUN_00c7c768  [none]
//   00c7c968  FUN_00c7c968  [none]

// ==== 00c76068  FUN_00c76068  size=820

void FUN_00c76068(double *param_1,double *param_2,double *param_3,undefined8 *param_4,
                 undefined8 *param_5)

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
  double dVar22;
  double local_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  double local_38;
  
  dVar12 = param_3[3];
  dVar13 = param_3[4];
  dVar14 = param_3[5];
  dVar15 = dVar12 * dVar12 + dVar13 * dVar13;
  dVar16 = dVar14 * dVar14;
  dVar4 = dVar15 + dVar16;
  if (DAT_00418620 <= dVar4) {
    if (DAT_00418628 <= dVar4) {
      dVar1 = 1.0 / SQRT(dVar4);
      sincos(SQRT(dVar4),&local_38,&local_f8);
      local_38 = local_38 * dVar1;
      dVar1 = (1.0 - local_f8) * dVar1 * dVar1;
    }
    else {
      dVar1 = dVar4 * -0.041666666666666664 + 0.5;
      local_38 = (DAT_00418c10 * dVar4 + 1.0) * dVar4 * -0.16666666666666666 + 1.0;
    }
  }
  else {
    local_38 = dVar4 * -0.16666666666666666 + 1.0;
    dVar1 = 0.5;
  }
  dVar22 = 1.0 - dVar1 * (dVar13 * dVar13 + dVar16);
  dVar19 = 1.0 - dVar1 * (dVar12 * dVar12 + dVar16);
  dVar21 = 1.0 - dVar1 * dVar15;
  dVar4 = dVar12 * dVar13 * dVar1;
  dVar15 = dVar12 * dVar14 * dVar1;
  dVar1 = dVar13 * dVar14 * dVar1;
  dVar16 = dVar4 - dVar14 * local_38;
  dVar4 = dVar4 + dVar14 * local_38;
  dVar14 = dVar15 + dVar13 * local_38;
  dVar15 = dVar15 - dVar13 * local_38;
  dVar13 = dVar1 - dVar12 * local_38;
  dVar1 = dVar1 + dVar12 * local_38;
  if (param_4 != (undefined8 *)0x0) {
    param_4[8] = 0;
    param_4[9] = 0;
    param_4[0xc] = 0;
    param_4[0xd] = 0;
    param_4[2] = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[10] = 0;
    param_4[0xb] = 0;
    param_4[0x18] = 0;
    param_4[0x19] = 0;
    param_4[0x1a] = 0;
    param_4[0x1e] = 0;
    param_4[0x1f] = 0;
    param_4[0x20] = 0;
    param_4[0x15] = dVar22;
    param_4[0x16] = dVar16;
    param_4[0x17] = dVar14;
    param_4[0x1b] = dVar4;
    param_4[0x1c] = dVar19;
    param_4[0x1d] = dVar13;
    param_4[0x21] = dVar15;
    param_4[0x22] = dVar1;
    *param_4 = 0x3ff0000000000000;
    param_4[1] = 0;
    param_4[6] = 0;
    param_4[7] = 0x3ff0000000000000;
    param_4[0xe] = 0x3ff0000000000000;
    param_4[0x10] = 0;
    param_4[0xf] = 0;
    param_4[0x12] = 0;
    param_4[0x11] = 0;
    param_4[0x14] = 0;
    param_4[0x13] = 0;
    param_4[0x23] = dVar21;
  }
  if (param_5 != (undefined8 *)0x0) {
    dStack_e8 = param_3[4];
    local_f0 = param_3[3];
    local_e0 = param_3[5];
    FUN_00c76830(&local_d0,&local_f0);
    param_5[8] = 0;
    param_5[9] = 0;
    param_5[0xc] = 0;
    param_5[0xd] = 0;
    param_5[2] = 0;
    param_5[3] = 0;
    param_5[4] = 0;
    param_5[5] = 0;
    param_5[10] = 0;
    param_5[0xb] = 0;
    param_5[0x18] = 0;
    param_5[0x19] = 0;
    param_5[0x1a] = 0;
    param_5[0x1e] = 0;
    param_5[0x1f] = 0;
    *param_5 = 0x3ff0000000000000;
    param_5[1] = 0;
    param_5[6] = 0;
    param_5[7] = 0x3ff0000000000000;
    param_5[0xe] = 0x3ff0000000000000;
    param_5[0x14] = 0;
    param_5[0x13] = 0;
    param_5[0x12] = 0;
    param_5[0x11] = 0;
    param_5[0x10] = 0;
    param_5[0xf] = 0;
    param_5[0x20] = 0;
    param_5[0x16] = uStack_c8;
    param_5[0x15] = local_d0;
    param_5[0x17] = local_c0;
    param_5[0x1c] = uStack_b0;
    param_5[0x1b] = local_b8;
    param_5[0x1d] = local_a8;
    param_5[0x22] = uStack_98;
    param_5[0x21] = local_a0;
    param_5[0x23] = local_90;
  }
  dVar6 = param_2[4];
  dVar5 = param_2[3];
  dVar7 = param_2[5];
  dVar3 = param_2[1];
  dVar12 = *param_2;
  dVar8 = *param_3;
  dVar9 = param_2[9];
  dVar10 = param_3[2];
  dVar11 = param_2[0xb];
  dVar20 = param_2[2];
  dVar18 = param_2[7];
  dVar17 = param_2[6];
  dVar2 = param_2[8];
  param_1[10] = param_3[1] + param_2[10];
  param_1[9] = dVar8 + dVar9;
  param_1[1] = dVar6 * dVar16 + dVar3 * dVar22 + dVar18 * dVar14;
  *param_1 = dVar5 * dVar16 + dVar12 * dVar22 + dVar17 * dVar14;
  param_1[2] = dVar16 * dVar7 + dVar20 * dVar22 + dVar2 * dVar14;
  param_1[4] = dVar6 * dVar19 + dVar3 * dVar4 + dVar18 * dVar13;
  param_1[3] = dVar5 * dVar19 + dVar12 * dVar4 + dVar17 * dVar13;
  param_1[5] = dVar19 * dVar7 + dVar20 * dVar4 + dVar2 * dVar13;
  param_1[7] = dVar6 * dVar1 + dVar3 * dVar15 + dVar18 * dVar21;
  param_1[6] = dVar5 * dVar1 + dVar12 * dVar15 + dVar17 * dVar21;
  param_1[8] = dVar1 * dVar7 + dVar20 * dVar15 + dVar2 * dVar21;
  param_1[0xb] = dVar10 + dVar11;
  return;
}


// ==== 00c7639c  FUN_00c7639c  size=568

void FUN_00c7639c(double *param_1,double *param_2,double *param_3,double *param_4,
                 undefined8 *param_5)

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
  double local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  double local_88;
  double dStack_80;
  undefined8 local_78;
  double local_28;
  
  dVar10 = *param_3;
  dVar12 = param_3[1];
  dVar14 = dVar10 * dVar10 + dVar12 * dVar12;
  dVar2 = dVar14 + 0.0;
  local_78 = 0;
  local_88 = dVar10;
  dStack_80 = dVar12;
  if (DAT_00418620 <= dVar2) {
    if (DAT_00418628 <= dVar2) {
      dVar1 = 1.0 / SQRT(dVar2);
      sincos(SQRT(dVar2),&local_28,&local_d8);
      local_28 = local_28 * dVar1;
      dVar1 = (1.0 - local_d8) * dVar1 * dVar1;
    }
    else {
      dVar1 = dVar2 * -0.041666666666666664 + 0.5;
      local_28 = (DAT_00418c10 * dVar2 + 1.0) * dVar2 * -0.16666666666666666 + 1.0;
    }
  }
  else {
    local_28 = dVar2 * -0.16666666666666666 + 1.0;
    dVar1 = 0.5;
  }
  dVar9 = dVar10 * dVar12 * dVar1;
  dVar11 = 1.0 - dVar1 * (dVar12 * dVar12 + 0.0);
  dVar15 = 1.0 - dVar1 * (dVar10 * dVar10 + 0.0);
  dVar13 = dVar9 - local_28 * 0.0;
  dVar9 = dVar9 + local_28 * 0.0;
  dVar7 = dVar10 * 0.0 * dVar1;
  dVar2 = dVar12 * 0.0 * dVar1;
  if (param_4 != (double *)0x0) {
    *param_4 = dVar11;
    param_4[1] = dVar13;
    param_4[2] = dVar9;
    param_4[3] = dVar15;
  }
  dVar1 = 1.0 - dVar1 * dVar14;
  dVar14 = dVar7 + dVar12 * local_28;
  dVar7 = dVar7 - dVar12 * local_28;
  dVar12 = dVar2 - dVar10 * local_28;
  dVar2 = dVar2 + dVar10 * local_28;
  if (param_5 != (undefined8 *)0x0) {
    FUN_00c76830(&local_d0,&local_88);
    param_5[1] = uStack_c8;
    *param_5 = local_d0;
    param_5[3] = uStack_b0;
    param_5[2] = local_b8;
  }
  dVar10 = *param_2;
  dVar3 = param_2[1];
  dVar4 = param_2[4];
  dVar5 = param_2[5];
  dVar6 = param_2[6];
  dVar8 = param_2[7];
  dVar17 = param_2[2];
  dVar18 = param_2[3];
  dVar16 = param_2[8];
  *param_1 = dVar3 * dVar9 + dVar11 * dVar10 + dVar7 * dVar17;
  param_1[1] = dVar3 * dVar15 + dVar13 * dVar10 + dVar2 * dVar17;
  param_1[2] = dVar3 * dVar12 + dVar14 * dVar10 + dVar1 * dVar17;
  param_1[3] = dVar9 * dVar4 + dVar18 * dVar11 + dVar5 * dVar7;
  param_1[4] = dVar15 * dVar4 + dVar18 * dVar13 + dVar5 * dVar2;
  param_1[5] = dVar12 * dVar4 + dVar18 * dVar14 + dVar5 * dVar1;
  param_1[6] = dVar9 * dVar8 + dVar6 * dVar11 + dVar16 * dVar7;
  param_1[7] = dVar15 * dVar8 + dVar6 * dVar13 + dVar16 * dVar2;
  param_1[8] = dVar12 * dVar8 + dVar6 * dVar14 + dVar16 * dVar1;
  return;
}


// ==== 00c765d4  FUN_00c765d4  size=604

void FUN_00c765d4(double *param_1,double *param_2,double *param_3,double *param_4,
                 undefined8 *param_5)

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
  double local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  double local_38;
  
  dVar11 = *param_3;
  dVar12 = param_3[1];
  dVar13 = param_3[2];
  dVar14 = dVar11 * dVar11 + dVar12 * dVar12;
  dVar15 = dVar13 * dVar13;
  dVar3 = dVar14 + dVar15;
  if (DAT_00418620 <= dVar3) {
    if (DAT_00418628 <= dVar3) {
      dVar1 = 1.0 / SQRT(dVar3);
      sincos(SQRT(dVar3),&local_38,&local_d8);
      local_38 = local_38 * dVar1;
      dVar1 = (1.0 - local_d8) * dVar1 * dVar1;
    }
    else {
      dVar1 = dVar3 * -0.041666666666666664 + 0.5;
      local_38 = (DAT_00418c10 * dVar3 + 1.0) * dVar3 * -0.16666666666666666 + 1.0;
    }
  }
  else {
    local_38 = dVar3 * -0.16666666666666666 + 1.0;
    dVar1 = 0.5;
  }
  dVar17 = 1.0 - dVar1 * (dVar12 * dVar12 + dVar15);
  dVar18 = 1.0 - dVar1 * (dVar11 * dVar11 + dVar15);
  dVar16 = 1.0 - dVar1 * dVar14;
  dVar3 = dVar11 * dVar12 * dVar1;
  dVar14 = dVar11 * dVar13 * dVar1;
  dVar1 = dVar12 * dVar13 * dVar1;
  dVar15 = dVar3 - dVar13 * local_38;
  dVar3 = dVar3 + dVar13 * local_38;
  dVar13 = dVar14 + dVar12 * local_38;
  dVar14 = dVar14 - dVar12 * local_38;
  dVar12 = dVar1 - dVar11 * local_38;
  dVar1 = dVar1 + dVar11 * local_38;
  if (param_4 != (double *)0x0) {
    *param_4 = dVar17;
    param_4[1] = dVar15;
    param_4[2] = dVar13;
    param_4[3] = dVar3;
    param_4[4] = dVar18;
    param_4[5] = dVar12;
    param_4[6] = dVar14;
    param_4[7] = dVar1;
    param_4[8] = dVar16;
  }
  if (param_5 != (undefined8 *)0x0) {
    FUN_00c76830(&local_d0,param_3);
    param_5[1] = uStack_c8;
    *param_5 = local_d0;
    param_5[3] = uStack_b8;
    param_5[2] = uStack_c0;
    param_5[5] = uStack_a8;
    param_5[4] = local_b0;
    param_5[7] = uStack_98;
    param_5[6] = uStack_a0;
    param_5[8] = local_90;
  }
  dVar2 = param_2[4];
  dVar11 = param_2[3];
  dVar6 = param_2[1];
  dVar4 = *param_2;
  dVar9 = param_2[7];
  dVar7 = param_2[6];
  param_1[1] = dVar2 * dVar15 + dVar6 * dVar17 + dVar9 * dVar13;
  *param_1 = dVar11 * dVar15 + dVar4 * dVar17 + dVar7 * dVar13;
  dVar8 = param_2[5];
  dVar5 = param_2[2];
  dVar10 = param_2[8];
  param_1[4] = dVar2 * dVar18 + dVar6 * dVar3 + dVar9 * dVar12;
  param_1[3] = dVar11 * dVar18 + dVar4 * dVar3 + dVar7 * dVar12;
  param_1[7] = dVar2 * dVar1 + dVar6 * dVar14 + dVar9 * dVar16;
  param_1[6] = dVar11 * dVar1 + dVar4 * dVar14 + dVar7 * dVar16;
  param_1[2] = dVar15 * dVar8 + dVar5 * dVar17 + dVar10 * dVar13;
  param_1[5] = dVar18 * dVar8 + dVar5 * dVar3 + dVar10 * dVar12;
  param_1[8] = dVar1 * dVar8 + dVar5 * dVar14 + dVar10 * dVar16;
  return;
}


// ==== 00c76830  FUN_00c76830  size=636

void FUN_00c76830(double *param_1,double *param_2)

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
  double local_60;
  double dStack_58;
  
  dVar1 = *param_2;
  dVar3 = param_2[1];
  dVar4 = param_2[2];
  dVar5 = dVar3 * dVar3 + dVar1 * dVar1 + dVar4 * dVar4;
  if (DAT_00418830 <= dVar5) {
    dVar5 = SQRT(dVar5);
    dVar12 = dVar1 / dVar5;
    dVar17 = 0.0 / dVar5;
    dVar18 = -dVar4 / dVar5;
    dVar19 = dVar3 / dVar5;
    dVar4 = dVar4 / dVar5;
    dVar10 = -dVar1 / dVar5;
    dVar11 = -dVar3 / dVar5;
    sincos(dVar5,&dStack_58,&local_60);
    dVar1 = 1.0 - dStack_58 / dVar5;
    dVar6 = dVar17 * dVar1;
    dVar7 = dVar18 * dVar1;
    dVar8 = dVar19 * dVar1;
    dVar9 = dVar4 * dVar1;
    dVar16 = dVar10 * dVar1;
    dVar13 = dVar11 * dVar1;
    dVar1 = dVar12 * dVar1;
    dVar14 = dVar17 * dVar6;
    dVar5 = (1.0 - local_60) / dVar5;
    dVar3 = dVar5 * dVar17 + 1.0;
    dVar2 = dVar17 * dVar1 + dVar13 * dVar18 + dVar6 * dVar12 + dVar5 * dVar12;
    dVar15 = dVar3 + dVar14 + dVar10 * dVar1 + dVar13 * dVar19;
    *param_1 = dVar3 + dVar14 + dVar7 * dVar4 + dVar8 * dVar11;
    param_1[1] = dVar17 * dVar7 + dVar6 * dVar18 + dVar8 * dVar12 + dVar5 * dVar18;
    param_1[2] = dVar10 * dVar7 + dVar6 * dVar19 + dVar8 * dVar17 + dVar5 * dVar19;
    param_1[3] = dVar4 * dVar6 + dVar9 * dVar17 + dVar16 * dVar11 + dVar5 * dVar4;
    param_1[4] = dVar3 + dVar14 + dVar9 * dVar18 + dVar16 * dVar12;
    param_1[5] = dVar10 * dVar6 + dVar9 * dVar19 + dVar16 * dVar17 + dVar5 * dVar10;
    param_1[6] = dVar4 * dVar1 + dVar13 * dVar17 + dVar6 * dVar11 + dVar5 * dVar11;
  }
  else {
    dVar6 = dVar5 / -120.0 + 0.16666666666666666;
    dVar16 = dVar6 * 0.0;
    dVar8 = dVar6 * -dVar3;
    dVar18 = dVar1 * dVar6;
    dVar7 = dVar6 * -dVar4;
    dVar19 = dVar16 * 0.0;
    dVar9 = dVar5 / -24.0 + 0.5;
    dVar17 = dVar3 * dVar6;
    dVar5 = dVar6 * -dVar1;
    dVar6 = dVar4 * dVar6;
    dVar15 = dVar9 * 0.0 + 1.0;
    dVar2 = dVar1 * dVar9 + dVar1 * dVar16 + (dVar18 * 0.0 - dVar4 * dVar8);
    *param_1 = dVar15 + ((dVar19 + dVar7 * dVar4) - dVar17 * dVar3);
    param_1[1] = ((dVar7 * 0.0 - dVar4 * dVar16) + dVar17 * dVar1) - dVar4 * dVar9;
    param_1[2] = dVar3 * dVar9 + (dVar3 * dVar16 - dVar7 * dVar1) + dVar17 * 0.0;
    param_1[3] = dVar4 * dVar9 + ((dVar4 * dVar16 + dVar6 * 0.0) - dVar5 * dVar3);
    param_1[4] = dVar15 + (dVar19 - dVar6 * dVar4) + dVar5 * dVar1;
    param_1[5] = ((dVar3 * dVar6 - dVar1 * dVar16) + dVar5 * 0.0) - dVar1 * dVar9;
    param_1[6] = ((dVar4 * dVar18 + dVar8 * 0.0) - dVar3 * dVar16) - dVar3 * dVar9;
    dVar15 = dVar15 + dVar19 + (dVar3 * dVar8 - dVar1 * dVar18);
  }
  param_1[7] = dVar2;
  param_1[8] = dVar15;
  return;
}


// ==== 00c76aac  FUN_00c76aac  size=432

void FUN_00c76aac(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 uint param_5)

{
  undefined1 auStack_200 [48];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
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
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  
  local_48 = (undefined8 *)thunk_FUN_0068b3fc(0x690);
                    /* try { // try from 00c76ae0 to 00c76aef has its CatchHandler @ 00c76c5c */
  FUN_00c77fd8(&DAT_019c85c8,&local_48);
  uStack_1c8 = param_3[1];
  local_1d0 = *param_3;
  uStack_1b8 = param_3[3];
  uStack_1c0 = param_3[2];
  local_190 = param_3[8];
  uStack_1a8 = param_3[5];
  local_1b0 = param_3[4];
  uStack_198 = param_3[7];
  uStack_1a0 = param_3[6];
  local_178 = param_3[0xb];
  uStack_180 = param_3[10];
  local_188 = param_3[9];
                    /* try { // try from 00c76b18 to 00c76c37 has its CatchHandler @ 00c76c60 */
  FUN_00c76c7c(auStack_200,param_1,&local_1d0,0,&local_168);
  *local_48 = local_168;
  local_48[1] = local_160;
  local_48[2] = local_158;
  local_48[0x24] = uStack_130;
  local_48[0x23] = local_138;
  local_48[0x25] = local_128;
  local_48[0x47] = uStack_100;
  local_48[0x46] = local_108;
  local_48[0x48] = local_f8;
  local_48[0x6a] = uStack_d0;
  local_48[0x69] = local_d8;
  local_48[0x6b] = local_c8;
  local_48[0x8d] = uStack_a0;
  local_48[0x8c] = local_a8;
  local_48[0x8e] = local_98;
  local_48[0xb0] = uStack_70;
  local_48[0xaf] = local_78;
  local_48[0xb1] = local_68;
  local_48[3] = local_150;
  local_48[4] = local_148;
  local_48[5] = local_140;
  local_48[0x27] = uStack_118;
  local_48[0x26] = local_120;
  local_48[0x28] = local_110;
  local_48[0x4a] = uStack_e8;
  local_48[0x49] = local_f0;
  local_48[0x4b] = local_e0;
  local_48[0x6d] = uStack_b8;
  local_48[0x6c] = local_c0;
  local_48[0x6e] = local_b0;
  local_48[0x90] = uStack_88;
  local_48[0x8f] = local_90;
  local_48[0x91] = local_80;
  local_48[0xb3] = uStack_58;
  local_48[0xb2] = local_60;
  local_48[0xb4] = local_50;
  FUN_00c76f04(&local_48,auStack_200,param_2,param_3,param_4,param_5 & 1);
  if (local_48 != (undefined8 *)0x0) {
    free(local_48);
  }
  return;
}


// ==== 00c76c7c  FUN_00c76c7c  size=648

void FUN_00c76c7c(double *param_1,double *param_2,double *param_3,undefined8 *param_4,
                 undefined8 *param_5)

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
  double local_d8;
  double dStack_d0;
  double local_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a8;
  double dStack_a0;
  double local_98;
  double local_90;
  double dStack_88;
  double local_80;
  double local_70;
  double dStack_68;
  double local_60;
  double local_58;
  double dStack_50;
  double local_48;
  double local_40;
  double dStack_38;
  double local_30;
  
  dVar1 = *param_3;
  dVar2 = param_3[1];
  dVar3 = param_3[6];
  dVar4 = param_3[7];
  dVar7 = *param_2;
  dVar8 = param_2[1];
  dVar9 = param_3[4];
  dVar10 = param_3[5];
  dVar6 = param_3[2];
  dVar5 = param_3[3];
  dVar11 = param_3[8];
  dVar12 = param_2[2];
  local_70 = dVar2 * dVar8 + dVar7 * dVar1 + dVar12 * dVar6;
  dStack_68 = dVar9 * dVar8 + dVar7 * dVar5 + dVar12 * dVar10;
  local_60 = dVar4 * dVar8 + dVar7 * dVar3 + dVar12 * dVar11;
  dVar8 = param_2[3];
  dVar7 = param_2[4];
  dVar12 = param_2[5];
  local_58 = dVar2 * dVar7 + dVar8 * dVar1 + dVar12 * dVar6;
  dStack_50 = dVar9 * dVar7 + dVar8 * dVar5 + dVar12 * dVar10;
  local_48 = dVar4 * dVar7 + dVar8 * dVar3 + dVar12 * dVar11;
  dVar8 = param_2[6];
  dVar7 = param_2[7];
  dVar12 = param_2[8];
  local_40 = dVar2 * dVar7 + dVar8 * dVar1 + dVar12 * dVar6;
  dStack_38 = dVar9 * dVar7 + dVar8 * dVar5 + dVar12 * dVar10;
  local_30 = dVar4 * dVar7 + dVar8 * dVar3 + dVar12 * dVar11;
  dVar1 = param_2[9];
  dVar2 = param_3[9];
  dVar4 = param_2[0xb];
  dVar3 = param_3[0xb];
  param_1[1] = param_2[10] - param_3[10];
  *param_1 = dVar1 - dVar2;
  dVar3 = dVar4 - dVar3;
  param_1[2] = dVar3;
  local_d8 = (double)FUN_007cf2b4(&local_70);
  param_1[3] = local_d8;
  param_1[4] = dVar3;
  param_1[5] = dVar4;
  if (param_4 != (undefined8 *)0x0 || param_5 != (undefined8 *)0x0) {
    dStack_d0 = dVar3;
    local_c8 = dVar4;
    FUN_00c7866c(&local_c0,&local_d8);
    if (param_5 != (undefined8 *)0x0) {
      param_5[8] = 0;
      param_5[9] = 0;
      param_5[0xc] = 0;
      param_5[0xd] = 0;
      param_5[2] = 0;
      param_5[3] = 0;
      param_5[4] = 0;
      param_5[5] = 0;
      param_5[10] = 0;
      param_5[0xb] = 0;
      param_5[0x18] = 0;
      param_5[0x19] = 0;
      param_5[0x1a] = 0;
      param_5[0x1e] = 0;
      param_5[0x1f] = 0;
      param_5[0x20] = 0;
      *param_5 = 0xbff0000000000000;
      param_5[1] = 0;
      param_5[6] = 0;
      param_5[7] = 0xbff0000000000000;
      param_5[0xe] = 0xbff0000000000000;
      param_5[0x10] = 0;
      param_5[0xf] = 0;
      param_5[0x12] = 0;
      param_5[0x11] = 0;
      param_5[0x14] = 0;
      param_5[0x13] = 0;
      dVar1 = -dStack_b8;
      dVar2 = -dStack_a0;
      dVar3 = -dStack_88;
      param_5[0x17] = (local_48 * dVar1 - local_c0 * local_60) - local_30 * local_b0;
      param_5[0x1d] = (local_48 * dVar2 - local_a8 * local_60) - local_30 * local_98;
      param_5[0x16] = (dStack_50 * dVar1 - dStack_68 * local_c0) - dStack_38 * local_b0;
      param_5[0x15] = (local_58 * dVar1 - local_70 * local_c0) - local_40 * local_b0;
      param_5[0x1c] = (dStack_50 * dVar2 - dStack_68 * local_a8) - dStack_38 * local_98;
      param_5[0x1b] = (local_58 * dVar2 - local_70 * local_a8) - local_40 * local_98;
      param_5[0x22] = (dStack_50 * dVar3 - dStack_68 * local_90) - dStack_38 * local_80;
      param_5[0x21] = (local_58 * dVar3 - local_70 * local_90) - local_40 * local_80;
      param_5[0x23] = (local_48 * dVar3 - local_90 * local_60) - local_30 * local_80;
    }
    if (param_4 != (undefined8 *)0x0) {
      param_4[8] = 0;
      param_4[9] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0x18] = 0;
      param_4[0x19] = 0;
      param_4[0x1a] = 0;
      param_4[0x1e] = 0;
      param_4[0x1f] = 0;
      *param_4 = 0x3ff0000000000000;
      param_4[1] = 0;
      param_4[6] = 0;
      param_4[7] = 0x3ff0000000000000;
      param_4[0xe] = 0x3ff0000000000000;
      param_4[0x10] = 0;
      param_4[0xf] = 0;
      param_4[0x12] = 0;
      param_4[0x11] = 0;
      param_4[0x14] = 0;
      param_4[0x13] = 0;
      param_4[0x20] = 0;
      param_4[0x16] = dStack_b8;
      param_4[0x15] = local_c0;
      param_4[0x17] = local_b0;
      param_4[0x1c] = dStack_a0;
      param_4[0x1b] = local_a8;
      param_4[0x1d] = local_98;
      param_4[0x22] = dStack_88;
      param_4[0x21] = local_90;
      param_4[0x23] = local_80;
    }
  }
  return;
}


// ==== 00c76f04  FUN_00c76f04  size=4308

/* WARNING: Removing unreachable block (ram,0x00c77920) */
/* WARNING: Removing unreachable block (ram,0x00c77ad4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c76f04(undefined8 *param_1,double *param_2,undefined8 param_3,long *param_4,long *param_5
                 ,uint param_6)

{
  long lVar1;
  undefined8 *******pppppppuVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *******pppppppuVar6;
  double *pdVar7;
  ulong uVar8;
  undefined8 *******pppppppuVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  double *pdVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 *******pppppppuVar19;
  double dVar20;
  undefined8 uVar21;
  undefined8 ******ppppppuVar22;
  long lVar23;
  long lVar24;
  double dVar25;
  undefined8 ******ppppppuVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  undefined8 ******ppppppuVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  undefined8 *****local_6630;
  undefined8 *******pppppppuStack_6628;
  double dStack_6620;
  undefined8 *****local_6618;
  undefined8 *******local_6610;
  double dStack_6608;
  double dStack_6600;
  undefined8 *******local_65f8;
  double local_65f0;
  double dStack_65e8;
  double dStack_65e0;
  double dStack_65d8;
  double local_65d0;
  double dStack_65c8;
  double dStack_65c0;
  double dStack_65b8;
  double local_65b0;
  double dStack_65a8;
  double dStack_65a0;
  double dStack_6598;
  double local_6590;
  double dStack_6588;
  double dStack_6580;
  double dStack_6578;
  double local_6570;
  double dStack_6568;
  double dStack_6560;
  double dStack_6558;
  double local_6550;
  double dStack_6548;
  double dStack_6540;
  double dStack_6538;
  double local_6530;
  double dStack_6528;
  double local_6520;
  undefined8 *****local_6510 [2];
  double local_6500;
  double dStack_64f8;
  double dStack_64f0;
  double dStack_64e8;
  double local_64e0;
  double dStack_64d8;
  double dStack_64d0;
  double dStack_64c8;
  double local_64c0;
  double dStack_64b8;
  double dStack_64b0;
  double dStack_64a8;
  double local_64a0;
  double dStack_6498;
  double dStack_6490;
  double dStack_6488;
  double local_6480;
  double dStack_6478;
  double dStack_6470;
  double dStack_6468;
  double local_6460;
  double dStack_6458;
  double dStack_6450;
  double dStack_6448;
  double local_6440;
  double dStack_6438;
  double dStack_6430;
  double dStack_6428;
  double local_6420;
  double dStack_6418;
  double dStack_6410;
  double dStack_6408;
  double local_6400;
  double dStack_63f8;
  double local_63f0;
  undefined8 *******local_63e0;
  double adStack_63d8 [4];
  double dStack_63b8;
  double dStack_63b0;
  double dStack_63a8;
  double local_63a0;
  undefined8 *****pppppuStack_6398;
  double dStack_6390;
  double dStack_6388;
  undefined8 *****local_6380;
  double dStack_6378;
  double dStack_6370;
  undefined8 *****pppppuStack_6368;
  double local_6360;
  undefined8 *****pppppuStack_6358;
  double dStack_6350;
  double dStack_6348;
  undefined8 *****local_6340;
  double dStack_6338;
  double dStack_6330;
  undefined8 *****pppppuStack_6328;
  double local_6320;
  double dStack_6318;
  double dStack_6310;
  double dStack_6308;
  double local_6300;
  undefined8 *****pppppuStack_62f8;
  double dStack_62f0;
  double dStack_62e8;
  undefined8 *****local_62e0;
  double dStack_62d8;
  double local_62d0;
  undefined8 ******local_62c8;
  double dStack_62c0;
  double dStack_62b8;
  double dStack_62b0;
  double local_62a8;
  double dStack_62a0;
  double dStack_6298;
  double dStack_6290;
  double local_6288;
  double dStack_6280;
  double dStack_6278;
  double dStack_6270;
  double local_6268;
  double dStack_6260;
  double dStack_6258;
  double dStack_6250;
  double local_6248;
  double dStack_6240;
  double dStack_6238;
  double dStack_6230;
  double local_6228;
  double dStack_6220;
  double dStack_6218;
  double dStack_6210;
  double local_6208;
  double dStack_6200;
  double dStack_61f8;
  double dStack_61f0;
  double local_61e8;
  double dStack_61e0;
  double dStack_61d8;
  double dStack_61d0;
  double local_61c8;
  double dStack_61c0;
  double local_61b8;
  double local_61b0;
  double dStack_61a8;
  double local_61a0;
  double dStack_6198;
  double local_6190;
  double dStack_6188;
  double local_6180;
  double dStack_6178;
  double local_6170;
  double dStack_6168;
  double local_6160;
  double dStack_6158;
  double local_6150;
  double dStack_6148;
  double local_6140;
  double dStack_6138;
  double local_6130;
  double dStack_6128;
  double local_6120;
  double dStack_6118;
  double local_6110;
  double dStack_6108;
  double local_6100;
  double dStack_60f8;
  double local_60f0;
  double dStack_60e8;
  double local_60e0;
  double dStack_60d8;
  double local_60d0;
  double dStack_60c8;
  double local_60c0;
  double dStack_60b8;
  double local_60b0;
  double dStack_60a8;
  double local_60a0;
  double local_6098;
  double dStack_6090;
  double dStack_6088;
  double dStack_6080;
  double local_6078;
  double dStack_6070;
  double dStack_6068;
  double dStack_6060;
  double local_6058;
  double dStack_6050;
  double dStack_6048;
  double dStack_6040;
  double local_6038;
  double dStack_6030;
  double dStack_6028;
  double dStack_6020;
  double local_6018;
  double dStack_6010;
  double dStack_6008;
  double dStack_6000;
  double local_5ff8;
  double dStack_5ff0;
  double dStack_5fe8;
  double dStack_5fe0;
  double local_5fd8;
  double dStack_5fd0;
  double dStack_5fc8;
  double dStack_5fc0;
  double local_5fb8;
  double dStack_5fb0;
  double dStack_5fa8;
  double dStack_5fa0;
  double local_5f98;
  double dStack_5f90;
  double local_5f88;
  double local_5f80;
  double dStack_5f78;
  double local_5f70;
  double dStack_5f68;
  double local_5f60;
  double dStack_5f58;
  double local_5f50;
  double dStack_5f48;
  double local_5f40;
  double dStack_5f38;
  double local_5f30;
  double dStack_5f28;
  double local_5f20;
  double dStack_5f18;
  double local_5f10;
  double dStack_5f08;
  double local_5f00;
  double dStack_5ef8;
  double local_5ef0;
  double dStack_5ee8;
  double local_5ee0;
  double dStack_5ed8;
  double local_5ed0;
  double dStack_5ec8;
  double local_5ec0;
  double dStack_5eb8;
  double local_5eb0;
  double dStack_5ea8;
  double local_5ea0;
  double dStack_5e98;
  double local_5e90;
  double dStack_5e88;
  double local_5e80;
  double dStack_5e78;
  double local_5e70;
  double local_5e68;
  double dStack_5e60;
  double local_5e58;
  double dStack_5e50;
  double local_5e48;
  double dStack_5e40;
  double local_5e38;
  double dStack_5e30;
  double local_5e28;
  double dStack_5e20;
  double local_5e18;
  double dStack_5e10;
  double local_5e08;
  double dStack_5e00;
  double local_5df8;
  double dStack_5df0;
  double local_5de8;
  double dStack_5de0;
  double local_5dd8;
  double dStack_5dd0;
  double local_5dc8;
  double dStack_5dc0;
  double local_5db8;
  double dStack_5db0;
  double local_5da8;
  double dStack_5da0;
  double local_5d98;
  double dStack_5d90;
  double local_5d88;
  double dStack_5d80;
  double local_5d78;
  double dStack_5d70;
  double local_5d68;
  double dStack_5d60;
  double local_5d58;
  undefined8 ******local_5d50 [2];
  double local_5d40 [35];
  undefined1 auStack_5c28 [24];
  undefined1 auStack_5c10 [48];
  undefined4 local_5be0;
  undefined1 local_5bdc;
  uint local_5bd8;
  undefined8 ******local_5bd0;
  undefined8 uStack_5bc8;
  double local_5bc0;
  undefined8 uStack_5bb8;
  undefined8 local_5bb0;
  undefined8 uStack_5ba8;
  undefined8 local_5ba0;
  undefined8 uStack_5b98;
  undefined8 local_5b90;
  undefined8 uStack_5b88;
  undefined8 local_5b80;
  undefined8 uStack_5b78;
  undefined8 local_5b70;
  undefined8 uStack_5b68;
  undefined8 local_5b60;
  undefined8 uStack_5b58;
  undefined8 local_5b50;
  undefined8 uStack_5b48;
  undefined8 local_5b40;
  undefined8 uStack_5b38;
  undefined8 local_5b30;
  undefined8 uStack_5b28;
  undefined8 local_5b20;
  undefined8 uStack_5b18;
  undefined8 local_5b10;
  undefined8 uStack_5b08;
  undefined8 local_5b00;
  undefined8 uStack_5af8;
  undefined8 local_5af0;
  undefined8 uStack_5ae8;
  undefined8 local_5ae0;
  undefined8 uStack_5ad8;
  undefined8 local_5ad0;
  undefined8 uStack_5ac8;
  undefined8 local_5ac0;
  undefined8 uStack_5ab8;
  undefined8 *****local_5ab0;
  undefined8 uStack_5aa8;
  undefined8 local_5aa0;
  undefined8 uStack_5a98;
  undefined8 local_5a90;
  undefined8 uStack_5a88;
  undefined8 local_5a80;
  undefined8 uStack_5a78;
  undefined8 local_5a70;
  undefined8 uStack_5a68;
  undefined8 local_5a60;
  undefined8 uStack_5a58;
  undefined8 local_5a50;
  undefined8 uStack_5a48;
  undefined8 local_5a40;
  undefined8 uStack_5a38;
  undefined1 auStack_5418 [8];
  undefined8 *****local_5410 [2];
  undefined8 *****local_5400 [2];
  undefined8 ***local_53f0;
  undefined8 uStack_53e8;
  undefined8 local_53e0;
  undefined8 uStack_53d8;
  undefined8 local_53d0;
  undefined8 uStack_53c8;
  undefined8 local_53c0;
  undefined8 uStack_53b8;
  undefined8 local_53b0;
  undefined8 uStack_53a8;
  undefined8 local_53a0;
  undefined8 uStack_5398;
  undefined8 local_5390;
  undefined8 uStack_5388;
  undefined8 local_5380;
  undefined8 uStack_5378;
  undefined8 local_5370;
  undefined8 uStack_5368;
  undefined8 local_5360;
  undefined8 uStack_5358;
  undefined8 local_5350;
  undefined8 uStack_5348;
  undefined8 local_5340;
  undefined8 uStack_5338;
  undefined8 local_5330;
  undefined8 uStack_5328;
  undefined8 local_5320;
  undefined8 uStack_5318;
  undefined8 local_5310;
  undefined8 uStack_5308;
  undefined8 local_5300;
  undefined8 uStack_52f8;
  undefined8 local_52f0;
  undefined8 uStack_52e8;
  double local_52e0;
  undefined8 uStack_52d8;
  undefined8 local_52d0;
  double local_51c0;
  double local_50a0;
  double local_4f80;
  double local_4e60;
  double local_4d40;
  double local_4c20;
  undefined1 auStack_2dc0 [16];
  undefined8 *******local_2db0 [4];
  long local_2d90;
  long lStack_2d88;
  undefined8 *****local_2d80;
  long lStack_2d78;
  long local_2d70;
  long lStack_2d68;
  long local_2d60;
  long lStack_2d58;
  long local_2d50;
  long lStack_2d48;
  long local_2d40;
  long lStack_2d38;
  long local_2d30;
  long lStack_2d28;
  long local_2d20;
  long lStack_2d18;
  long local_2d10;
  long lStack_2d08;
  long local_2d00;
  long lStack_2cf8;
  long local_2cf0;
  long lStack_2ce8;
  long local_2ce0;
  long lStack_2cd8;
  long local_2cd0;
  long lStack_2cc8;
  long local_2cc0;
  long lStack_2cb8;
  long local_2cb0;
  long lStack_2ca8;
  long local_2ca0;
  long lStack_2c98;
  long local_2c90;
  long lStack_2c88;
  long local_2c80;
  long local_2c78;
  long lStack_2c70;
  long local_2c68;
  long local_2c60;
  long lStack_2c58;
  long local_2c50;
  long lStack_2c48;
  long local_2c40;
  long lStack_2c38;
  long local_2c30;
  long lStack_2c28;
  long local_2c20;
  long local_2c18;
  long lStack_2c10;
  long local_2c08;
  long local_2c00;
  long lStack_2bf8;
  long local_2bf0;
  long lStack_2be8;
  long local_2be0;
  long lStack_2bd8;
  long local_2bd0;
  long lStack_2bc8;
  long local_2bc0;
  long local_2bb8;
  long local_2bb0;
  undefined1 auStack_26f0 [8064];
  undefined1 auStack_770 [8];
  undefined8 ******local_768 [7];
  undefined1 auStack_730 [1688];
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  uVar18 = *param_1;
  pppppppuVar19 = (undefined8 *******)*param_5;
  local_2db0[0] = &local_63e0;
  local_63e0 = (undefined8 *******)&local_5ab0;
  local_2db0[1] = (undefined8 *******)local_5400;
  local_5400[0] = (undefined8 *****)0x0;
  uStack_5aa8 = 0;
  local_5ab0 = (undefined8 *****)0x0;
  uStack_5a98 = 0;
  local_5aa0 = 0;
  uStack_5a88 = 0;
  local_5a90 = 0;
  uStack_5a78 = 0;
  local_5a80 = 0;
  uStack_5a68 = 0;
  local_5a70 = 0;
  uStack_5a58 = 0;
  local_5a60 = 0;
  uStack_5a48 = 0;
  local_5a50 = 0;
  uStack_5a38 = 0;
  local_5a40 = 0;
  local_2db0[2] = local_5d50;
  local_2db0[3] = local_63e0;
  FUN_00c788bc(local_2db0);
  local_2db0[1] = (undefined8 *******)auStack_730;
  local_2db0[3] = (undefined8 *******)_UNK_00415888;
  local_2db0[2] = (undefined8 *******)_DAT_00415880;
  local_2d90 = 0x23;
  local_2db0[0] = (undefined8 *******)&local_2d80;
  FUN_009c2e00(0x3ff0000000000000,0x23,6,0x23,pppppppuVar19,0x23,uVar18,0x23,&local_5ab0,0x23,
               local_2db0,0);
  uStack_53e8 = 0;
  local_53f0 = (undefined8 ***)0x0;
  uStack_53d8 = 0;
  local_53e0 = 0;
  uStack_53c8 = 0;
  local_53d0 = 0;
  uStack_53b8 = 0;
  local_53c0 = 0;
  uStack_53a8 = 0;
  local_53b0 = 0;
  uStack_5398 = 0;
  local_53a0 = 0;
  uStack_5388 = 0;
  local_5390 = 0;
  uStack_5378 = 0;
  local_5380 = 0;
  uStack_5368 = 0;
  local_5370 = 0;
  uStack_5358 = 0;
  local_5360 = 0;
  uStack_5348 = 0;
  local_5350 = 0;
  uStack_5338 = 0;
  local_5340 = 0;
  uStack_5328 = 0;
  local_5330 = 0;
  uStack_5318 = 0;
  local_5320 = 0;
  uStack_5308 = 0;
  local_5310 = 0;
  uStack_52f8 = 0;
  local_5300 = 0;
  uStack_52e8 = 0;
  local_52f0 = 0;
  uStack_52d8 = 0;
  local_52e0 = 0.0;
  local_5400[0] = (undefined8 *****)&local_53f0;
  local_2db0[1] = (undefined8 *******)auStack_26f0;
  local_2db0[3] = (undefined8 *******)0x6;
  local_2db0[2] = (undefined8 *******)0x6;
  local_2d90 = 0x23;
  local_2db0[0] = (undefined8 *******)&local_2d80;
  FUN_009c2e00(0x3ff0000000000000,6,6,0x23,uVar18,0x23,&local_5ab0,0x23,local_5400[0],6,local_2db0,0
              );
  local_63e0 = &local_5bd0;
  local_2db0[0] = &local_63e0;
  local_52d0 = param_3;
  local_2db0[1] = (undefined8 *******)local_5400;
  local_2db0[2] = local_5d50;
  local_2db0[3] = local_63e0;
  FUN_00c78ed4(local_2db0);
  local_5d50[1] = (undefined8 ******)uStack_5bc8;
  local_5d50[0] = local_5bd0;
  local_5d40[1] = (double)uStack_5bb8;
  local_5d40[0] = local_5bc0;
  local_5d40[3] = (double)uStack_5ba8;
  local_5d40[2] = (double)local_5bb0;
  local_5d40[7] = (double)uStack_5b88;
  local_5d40[6] = (double)local_5b90;
  local_5d40[9] = (double)uStack_5b78;
  local_5d40[8] = (double)local_5b80;
  local_5d40[5] = (double)uStack_5b98;
  local_5d40[4] = (double)local_5ba0;
  local_5d40[0xf] = (double)uStack_5b48;
  local_5d40[0xe] = (double)local_5b50;
  local_5d40[0x11] = (double)uStack_5b38;
  local_5d40[0x10] = (double)local_5b40;
  local_5d40[0x17] = (double)uStack_5b08;
  local_5d40[0x16] = (double)local_5b10;
  local_5d40[0x19] = (double)uStack_5af8;
  local_5d40[0x18] = (double)local_5b00;
  local_5d40[0x1b] = (double)uStack_5ae8;
  local_5d40[0x1a] = (double)local_5af0;
  local_5d40[0xb] = (double)uStack_5b68;
  local_5d40[10] = (double)local_5b70;
  local_5d40[0xd] = (double)uStack_5b58;
  local_5d40[0xc] = (double)local_5b60;
  local_5d40[0x1d] = (double)uStack_5ad8;
  local_5d40[0x1c] = (double)local_5ae0;
  uVar4 = 0;
  pdVar7 = local_5d40 + 4;
  local_5d40[0x1f] = (double)uStack_5ac8;
  local_5d40[0x1e] = (double)local_5ad0;
  dVar20 = 0.0;
  lVar11 = -1;
  local_5be0 = 2;
  ppppppuVar22 = local_5d50;
  local_5d40[0x13] = (double)uStack_5b28;
  local_5d40[0x12] = (double)local_5b30;
  local_5d40[0x15] = (double)uStack_5b18;
  local_5d40[0x14] = (double)local_5b20;
  local_5bdc = 0;
  local_5d40[0x22] = 0.0;
  local_5d40[0x21] = (double)uStack_5ab8;
  local_5d40[0x20] = (double)local_5ac0;
  do {
    ppppppuVar26 = local_5d50 + uVar4 * 7;
    pdVar16 = pdVar7;
    lVar10 = lVar11;
    if (uVar4 < 5) {
      uVar8 = 6 - uVar4;
      uVar5 = uVar8 & 0xfffffffffffffffe;
      dVar25 = ABS((double)*ppppppuVar26);
      dVar47 = ABS((double)local_5d50[uVar4 * 7 + 1]);
      if (uVar4 < 3) {
        dVar25 = dVar25 + ABS(local_5d40[uVar4 * 7]);
        dVar47 = dVar47 + ABS(local_5d40[uVar4 * 7 + 1]);
        if ((long)(uVar8 & 0xfffffffffffffffc) < (long)uVar5) {
          dVar25 = dVar25 + ABS((double)ppppppuVar26[uVar8 & 0xfffffffffffffffc]);
          dVar47 = dVar47 + ABS((double)(ppppppuVar26 + (uVar8 & 0xfffffffffffffffc))[1]);
        }
      }
      dVar25 = dVar25 + dVar47;
      if (uVar5 < uVar8) {
        do {
          ppppppuVar26 = ppppppuVar22 + uVar5;
          uVar5 = uVar5 + 1;
          dVar25 = dVar25 + ABS((double)*ppppppuVar26);
        } while (uVar4 + uVar5 != 6);
      }
      if (uVar4 != 0) {
        dVar47 = ABS((double)local_5d50[uVar4]);
        if (uVar4 != 1) goto LAB_00c7728c;
        goto LAB_00c772a0;
      }
      dVar25 = dVar25 + 0.0;
    }
    else {
      dVar25 = ABS((double)*ppppppuVar26);
      dVar47 = ABS((double)local_5d50[uVar4]);
LAB_00c7728c:
      do {
        lVar10 = lVar10 + -1;
        dVar47 = dVar47 + ABS(*pdVar16);
        pdVar16 = pdVar16 + 6;
      } while (lVar10 != 0);
LAB_00c772a0:
      dVar25 = dVar25 + dVar47;
    }
    if (dVar20 < dVar25) {
      local_5d40[0x22] = dVar25;
      dVar20 = dVar25;
    }
    uVar4 = uVar4 + 1;
    ppppppuVar22 = ppppppuVar22 + 7;
    lVar11 = lVar11 + 1;
    pdVar7 = pdVar7 + 1;
  } while (uVar4 != 6);
  local_5bdc = 0;
  local_5be0 = 2;
  uVar3 = FUN_00c79358(local_5d50,auStack_5c28,auStack_5c10,&local_5be0);
  local_5400[0] = &local_5ab0;
  local_5bd8 = ~uVar3 & 1;
  local_2db0[0] = local_2db0 + 2;
  local_5bdc = 1;
  FUN_00c79dfc(local_5d50,local_5400);
  lVar11 = 0;
  uVar4 = 0xfffffffffffffffe;
  do {
    uVar21 = *(undefined8 *)((long)local_2db0[0] + lVar11);
    uVar4 = uVar4 + 2;
    *(undefined8 *)((long)adStack_63d8 + lVar11) = ((undefined8 *)((long)local_2db0[0] + lVar11))[1]
    ;
    *(undefined8 *)((long)adStack_63d8 + lVar11 + -8) = uVar21;
    lVar11 = lVar11 + 0x10;
  } while (uVar4 < 0xd0);
  if ((param_6 & 1) != 0) {
    local_2db0[0] = (undefined8 *******)&pppppuStack_6398;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x3;
    lStack_2d88 = _UNK_0040fc98;
    local_2d90 = _DAT_0040fc90;
    local_5400[0] = (undefined8 *****)0x3;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
    local_2db0[0] = (undefined8 *******)&local_6380;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x3;
    lStack_2d88 = _UNK_00416218;
    local_2d90 = _DAT_00416210;
    local_5400[0] = (undefined8 *****)0x3;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
    local_2db0[0] = (undefined8 *******)&pppppuStack_6368;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x2;
    lStack_2d88 = _UNK_004119e8;
    local_2d90 = _DAT_004119e0;
    local_5400[0] = (undefined8 *****)0x2;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
    local_2db0[0] = (undefined8 *******)&pppppuStack_6358;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x3;
    lStack_2d88 = _UNK_00410428;
    local_2d90 = _DAT_00410420;
    local_5400[0] = (undefined8 *****)0x3;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
    local_2db0[0] = (undefined8 *******)&local_6340;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x3;
    lStack_2d88 = _UNK_00416618;
    local_2d90 = _DAT_00416610;
    local_5400[0] = (undefined8 *****)0x3;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
    local_2db0[0] = (undefined8 *******)&pppppuStack_6328;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x6;
    lStack_2d88 = _UNK_00416228;
    local_2d90 = _DAT_00416220;
    local_5400[0] = (undefined8 *****)0x6;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
    local_2db0[0] = (undefined8 *******)&pppppuStack_62f8;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x3;
    lStack_2d88 = _UNK_00416628;
    local_2d90 = _DAT_00416620;
    local_5400[0] = (undefined8 *****)0x3;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
    local_2db0[0] = (undefined8 *******)&local_62e0;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x3;
    lStack_2d88 = _UNK_0040f4b8;
    local_2d90 = _DAT_0040f4b0;
    local_5400[0] = (undefined8 *****)0x3;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
    local_2db0[0] = &local_62c8;
    local_2d80 = (undefined8 *****)0x23;
    local_2db0[1] = (undefined8 *******)0x0;
    lStack_2d88 = _UNK_00413478;
    local_2d90 = _DAT_00413470;
    local_5400[0] = (undefined8 *****)0x0;
    local_53f0 = (undefined8 ***)0x0;
    local_2db0[3] = &local_63e0;
    FUN_00c7a4f0(local_2db0,local_5400,&local_6500);
  }
  dVar47 = *param_2;
  dVar20 = param_2[1];
  dVar49 = param_2[2];
  dVar50 = param_2[3];
  dVar25 = param_2[4];
  dVar48 = param_2[5];
  local_6500 = (double)local_63e0 * dVar47 + (double)local_62c8 * dVar20 + local_61b0 * dVar49 +
               local_6098 * dVar50 + local_5f80 * dVar25 + local_5e68 * dVar48;
  dStack_64f8 = adStack_63d8[0] * dVar47 + dStack_62c0 * dVar20 + dStack_61a8 * dVar49 +
                dStack_6090 * dVar50 + dStack_5f78 * dVar25 + dStack_5e60 * dVar48;
  dStack_64f0 = adStack_63d8[1] * dVar47 + dStack_62b8 * dVar20 + local_61a0 * dVar49 +
                dStack_6088 * dVar50 + local_5f70 * dVar25 + local_5e58 * dVar48;
  dStack_64e8 = adStack_63d8[2] * dVar47 + dStack_62b0 * dVar20 + dStack_6198 * dVar49 +
                dStack_6080 * dVar50 + dStack_5f68 * dVar25 + dStack_5e50 * dVar48;
  local_64e0 = adStack_63d8[3] * dVar47 + local_62a8 * dVar20 + local_6190 * dVar49 +
               local_6078 * dVar50 + local_5f60 * dVar25 + local_5e48 * dVar48;
  dStack_64d8 = dStack_63b8 * dVar47 + dStack_62a0 * dVar20 + dStack_6188 * dVar49 +
                dStack_6070 * dVar50 + dStack_5f58 * dVar25 + dStack_5e40 * dVar48;
  dStack_64d0 = dStack_63b0 * dVar47 + dStack_6298 * dVar20 + local_6180 * dVar49 +
                dStack_6068 * dVar50 + local_5f50 * dVar25 + local_5e38 * dVar48;
  dStack_64c8 = dStack_63a8 * dVar47 + dStack_6290 * dVar20 + dStack_6178 * dVar49 +
                dStack_6060 * dVar50 + dStack_5f48 * dVar25 + dStack_5e30 * dVar48;
  local_64c0 = local_63a0 * dVar47 + local_6288 * dVar20 + local_6170 * dVar49 + local_6058 * dVar50
               + local_5f40 * dVar25 + local_5e28 * dVar48;
  dStack_64b8 = (double)pppppuStack_6398 * dVar47 + dStack_6280 * dVar20 + dStack_6168 * dVar49 +
                dStack_6050 * dVar50 + dStack_5f38 * dVar25 + dStack_5e20 * dVar48;
  dStack_64b0 = dStack_6390 * dVar47 + dStack_6278 * dVar20 + local_6160 * dVar49 +
                dStack_6048 * dVar50 + local_5f30 * dVar25 + local_5e18 * dVar48;
  dStack_64a8 = dStack_6388 * dVar47 + dStack_6270 * dVar20 + dStack_6158 * dVar49 +
                dStack_6040 * dVar50 + dStack_5f28 * dVar25 + dStack_5e10 * dVar48;
  local_64a0 = (double)local_6380 * dVar47 + local_6268 * dVar20 + local_6150 * dVar49 +
               local_6038 * dVar50 + local_5f20 * dVar25 + local_5e08 * dVar48;
  dStack_6498 = dStack_6378 * dVar47 + dStack_6260 * dVar20 + dStack_6148 * dVar49 +
                dStack_6030 * dVar50 + dStack_5f18 * dVar25 + dStack_5e00 * dVar48;
  dStack_6490 = dStack_6370 * dVar47 + dStack_6258 * dVar20 + local_6140 * dVar49 +
                dStack_6028 * dVar50 + local_5f10 * dVar25 + local_5df8 * dVar48;
  dStack_6488 = (double)pppppuStack_6368 * dVar47 + dStack_6250 * dVar20 + dStack_6138 * dVar49 +
                dStack_6020 * dVar50 + dStack_5f08 * dVar25 + dStack_5df0 * dVar48;
  local_6480 = local_6360 * dVar47 + local_6248 * dVar20 + local_6130 * dVar49 + local_6018 * dVar50
               + local_5f00 * dVar25 + local_5de8 * dVar48;
  dStack_6478 = (double)pppppuStack_6358 * dVar47 + dStack_6240 * dVar20 + dStack_6128 * dVar49 +
                dStack_6010 * dVar50 + dStack_5ef8 * dVar25 + dStack_5de0 * dVar48;
  dStack_6470 = dStack_6350 * dVar47 + dStack_6238 * dVar20 + local_6120 * dVar49 +
                dStack_6008 * dVar50 + local_5ef0 * dVar25 + local_5dd8 * dVar48;
  dStack_6468 = dStack_6348 * dVar47 + dStack_6230 * dVar20 + dStack_6118 * dVar49 +
                dStack_6000 * dVar50 + dStack_5ee8 * dVar25 + dStack_5dd0 * dVar48;
  local_6460 = (double)local_6340 * dVar47 + local_6228 * dVar20 + local_6110 * dVar49 +
               local_5ff8 * dVar50 + local_5ee0 * dVar25 + local_5dc8 * dVar48;
  dStack_6458 = dStack_6338 * dVar47 + dStack_6220 * dVar20 + dStack_6108 * dVar49 +
                dStack_5ff0 * dVar50 + dStack_5ed8 * dVar25 + dStack_5dc0 * dVar48;
  dStack_6450 = dStack_6330 * dVar47 + dStack_6218 * dVar20 + local_6100 * dVar49 +
                dStack_5fe8 * dVar50 + local_5ed0 * dVar25 + local_5db8 * dVar48;
  dStack_6448 = (double)pppppuStack_6328 * dVar47 + dStack_6210 * dVar20 + dStack_60f8 * dVar49 +
                dStack_5fe0 * dVar50 + dStack_5ec8 * dVar25 + dStack_5db0 * dVar48;
  local_6440 = local_6320 * dVar47 + local_6208 * dVar20 + local_60f0 * dVar49 + local_5fd8 * dVar50
               + local_5ec0 * dVar25 + local_5da8 * dVar48;
  dStack_6438 = dStack_6318 * dVar47 + dStack_6200 * dVar20 + dStack_60e8 * dVar49 +
                dStack_5fd0 * dVar50 + dStack_5eb8 * dVar25 + dStack_5da0 * dVar48;
  dStack_6430 = dStack_6310 * dVar47 + dStack_61f8 * dVar20 + local_60e0 * dVar49 +
                dStack_5fc8 * dVar50 + local_5eb0 * dVar25 + local_5d98 * dVar48;
  dStack_6428 = dStack_6308 * dVar47 + dStack_61f0 * dVar20 + dStack_60d8 * dVar49 +
                dStack_5fc0 * dVar50 + dStack_5ea8 * dVar25 + dStack_5d90 * dVar48;
  local_6420 = local_6300 * dVar47 + local_61e8 * dVar20 + local_60d0 * dVar49 + local_5fb8 * dVar50
               + local_5ea0 * dVar25 + local_5d88 * dVar48;
  dStack_6418 = (double)pppppuStack_62f8 * dVar47 + dStack_61e0 * dVar20 + dStack_60c8 * dVar49 +
                dStack_5fb0 * dVar50 + dStack_5e98 * dVar25 + dStack_5d80 * dVar48;
  dStack_6410 = dStack_62f0 * dVar47 + dStack_61d8 * dVar20 + local_60c0 * dVar49 +
                dStack_5fa8 * dVar50 + local_5e90 * dVar25 + local_5d78 * dVar48;
  dStack_6408 = dStack_62e8 * dVar47 + dStack_61d0 * dVar20 + dStack_60b8 * dVar49 +
                dStack_5fa0 * dVar50 + dStack_5e88 * dVar25 + dStack_5d70 * dVar48;
  local_6400 = (double)local_62e0 * dVar47 + local_61c8 * dVar20 + local_60b0 * dVar49 +
               local_5f98 * dVar50 + local_5e80 * dVar25 + local_5d68 * dVar48;
  dStack_63f8 = dStack_62d8 * dVar47 + dStack_61c0 * dVar20 + dStack_60a8 * dVar49 +
                dStack_5f90 * dVar50 + dStack_5e78 * dVar25 + dStack_5d60 * dVar48;
  local_63f0 = local_60a0 * param_2[2] + param_2[1] * local_61b8 + *param_2 * local_62d0 +
               local_5d58 * param_2[5] + param_2[4] * local_5e70 + param_2[3] * local_5f88;
  memset(local_5400,0,0x2640);
  memset(auStack_2dc0,0,8);
  local_2d90 = 6;
  local_2db0[0] = (undefined8 *******)&local_2d80;
  local_2db0[1] = (undefined8 *******)auStack_26f0;
  local_2db0[3] = (undefined8 *******)0x23;
  local_2db0[2] = (undefined8 *******)0x23;
  FUN_00a5b934(0xbff0000000000000,0x23,0x23,6,&local_63e0,0x23,uVar18,0x23,local_5400,0x23,
               local_2db0,0);
  local_5400[0] = (undefined8 *****)((double)local_5400[0] + 1.0);
  local_52e0 = local_52e0 + 1.0;
  local_51c0 = local_51c0 + 1.0;
  local_50a0 = local_50a0 + 1.0;
  local_4f80 = local_4f80 + 1.0;
  local_4e60 = local_4e60 + 1.0;
  local_4d40 = local_4d40 + 1.0;
  local_4c20 = local_4c20 + 1.0;
  local_2db0[0] = (undefined8 *******)local_5410;
  local_2db0[1] = (undefined8 *******)&local_6630;
  local_2db0[2] = (undefined8 *******)auStack_5418;
  local_6630 = (undefined8 *****)0x3ff0000000000000;
  local_2db0[3] = (undefined8 *******)local_6510;
  local_6510[0] = local_5400;
  local_5410[0] = local_5400;
  FUN_00c75700(local_2db0);
  local_6630 = local_5400;
  pppppppuStack_6628 = pppppppuVar19;
  local_6618 = local_5400;
  local_6610 = &local_63e0;
  dStack_6608 = (double)param_3;
  local_65f8 = &local_63e0;
  memset(local_2db0,0,0x2640);
  memset(auStack_770,0,8);
  local_5410[0] = (undefined8 *****)0x3ff0000000000000;
  FUN_00c75b08(local_2db0,&local_6630,&local_6618,local_5410);
  local_5410[0] = (undefined8 *****)0x3ff0000000000000;
  FUN_00c7aa08(local_2db0,&local_6610,&local_65f8,local_5410);
  uVar4 = (ulong)pppppppuVar19 & 7;
  uVar5 = (ulong)pppppppuVar19 >> 3 & 1;
  if (uVar4 != 0) {
    uVar5 = 0x4c9;
  }
  uVar3 = 0x4c9 - (int)uVar5;
  uVar8 = (ulong)uVar3 & 0xfffffff8;
  if (uVar5 != 0) {
    if (uVar4 != 0) {
      if ((pppppppuVar19 < local_2db0 + uVar5) && (local_2db0 < pppppppuVar19 + uVar5)) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar5 & 0x4c8;
        pppppppuVar9 = pppppppuVar19 + 2;
        pppppppuVar6 = local_2db0 + 2;
        uVar13 = uVar4;
        do {
          pppppppuVar2 = pppppppuVar6 + -1;
          ppppppuVar22 = pppppppuVar6[-2];
          ppppppuVar36 = pppppppuVar6[1];
          ppppppuVar26 = *pppppppuVar6;
          uVar13 = uVar13 - 4;
          pppppppuVar6 = pppppppuVar6 + 4;
          pppppppuVar9[-1] = *pppppppuVar2;
          pppppppuVar9[-2] = ppppppuVar22;
          pppppppuVar9[1] = ppppppuVar36;
          *pppppppuVar9 = ppppppuVar26;
          pppppppuVar9 = pppppppuVar9 + 4;
        } while (uVar13 != 0);
        if (uVar5 == uVar4) goto LAB_00c77c2c;
      }
    }
    lVar11 = uVar5 - uVar4;
    pppppppuVar9 = local_2db0 + uVar4;
    pppppppuVar6 = pppppppuVar19 + uVar4;
    do {
      lVar11 = lVar11 + -1;
      *pppppppuVar6 = *pppppppuVar9;
      pppppppuVar9 = pppppppuVar9 + 1;
      pppppppuVar6 = pppppppuVar6 + 1;
    } while (lVar11 != 0);
  }
LAB_00c77c2c:
  uVar4 = uVar8 + uVar5;
  if ((uVar3 & 0xfffffff8) != 0) {
    pppppppuVar9 = pppppppuVar19 + uVar5;
    pppppppuVar6 = local_2db0 + uVar5;
    uVar13 = uVar5;
    do {
      ppppppuVar22 = *pppppppuVar6;
      uVar13 = uVar13 + 2;
      pppppppuVar9[1] = pppppppuVar6[1];
      *pppppppuVar9 = ppppppuVar22;
      pppppppuVar9 = pppppppuVar9 + 2;
      pppppppuVar6 = pppppppuVar6 + 2;
    } while (uVar13 < uVar4);
  }
  if (uVar4 < 0x4c9) {
    lVar11 = uVar5 + uVar8;
    uVar13 = 0x4c9 - lVar11;
    if ((3 < uVar13) &&
       ((local_768 <= pppppppuVar19 + lVar11 || (pppppppuVar19 + 0x4c9 <= local_2db0 + lVar11)))) {
      uVar15 = uVar13 & 0xfffffffffffffff8;
      uVar4 = uVar4 + uVar15;
      pppppppuVar6 = pppppppuVar19 + uVar5 + uVar8 + 2;
      pppppppuVar9 = local_2db0 + uVar5 + uVar8 + 2;
      uVar5 = uVar15;
      do {
        pppppppuVar2 = pppppppuVar9 + -1;
        ppppppuVar22 = pppppppuVar9[-2];
        ppppppuVar36 = pppppppuVar9[1];
        ppppppuVar26 = *pppppppuVar9;
        uVar5 = uVar5 - 4;
        pppppppuVar9 = pppppppuVar9 + 4;
        pppppppuVar6[-1] = *pppppppuVar2;
        pppppppuVar6[-2] = ppppppuVar22;
        pppppppuVar6[1] = ppppppuVar36;
        *pppppppuVar6 = ppppppuVar26;
        pppppppuVar6 = pppppppuVar6 + 4;
      } while (uVar5 != 0);
      if (uVar13 == uVar15) goto LAB_00c77d08;
    }
    do {
      uVar5 = uVar4 + 1;
      pppppppuVar19[uVar4] = local_2db0[uVar4];
      uVar4 = uVar5;
    } while (uVar5 != 0x4c9);
  }
LAB_00c77d08:
  lVar11 = 0;
  lVar10 = 0x118;
  lVar12 = 8;
  do {
    lVar14 = 0;
    lVar23 = lVar10;
    do {
      lVar17 = lVar14 * 8;
      lVar14 = lVar14 + 1;
      lVar24 = *param_5 + lVar12;
      dVar20 = (*(double *)(lVar24 + lVar17) + *(double *)(*param_5 + lVar23)) * 0.5;
      *(double *)(lVar24 + lVar17) = dVar20;
      *(double *)(*param_5 + lVar23) = dVar20;
      lVar23 = lVar23 + 0x118;
    } while (lVar11 + lVar14 != 0x22);
    lVar11 = lVar11 + 1;
    lVar10 = lVar10 + 0x120;
    lVar12 = lVar12 + 0x120;
  } while (lVar11 != 0x22);
  local_6630 = (undefined8 *****)-local_6500;
  pppppppuStack_6628 = (undefined8 *******)-dStack_64f8;
  dStack_6620 = -dStack_64f0;
  local_6618 = (undefined8 *****)-dStack_64e8;
  local_6610 = (undefined8 *******)-local_64e0;
  dStack_6608 = -dStack_64d8;
  dStack_6600 = -dStack_64d0;
  local_65f8 = (undefined8 *******)-dStack_64c8;
  local_65f0 = -local_64c0;
  dStack_65e8 = -dStack_64b8;
  dStack_65e0 = -dStack_64b0;
  dStack_65d8 = -dStack_64a8;
  local_65d0 = -local_64a0;
  dStack_65c8 = -dStack_6498;
  dStack_65c0 = -dStack_6490;
  dStack_65b8 = -dStack_6488;
  local_65b0 = -local_6480;
  dStack_65a8 = -dStack_6478;
  dStack_65a0 = -dStack_6470;
  dStack_6598 = -dStack_6468;
  local_6590 = -local_6460;
  dStack_6588 = -dStack_6458;
  dStack_6580 = -dStack_6450;
  dStack_6578 = -dStack_6448;
  local_6570 = -local_6440;
  dStack_6568 = -dStack_6438;
  dStack_6560 = -dStack_6430;
  dStack_6558 = -dStack_6428;
  local_6550 = -local_6420;
  dStack_6548 = -dStack_6418;
  dStack_6540 = -dStack_6410;
  dStack_6538 = -dStack_6408;
  local_6530 = -local_6400;
  dStack_6528 = -dStack_63f8;
  local_6520 = -local_63f0;
  FUN_00c72438(local_2db0,param_4,&local_6630);
  param_4[1] = (long)local_2db0[1];
  *param_4 = (long)local_2db0[0];
  param_4[3] = (long)local_2db0[3];
  param_4[2] = (long)local_2db0[2];
  param_4[5] = lStack_2d88;
  param_4[4] = local_2d90;
  param_4[7] = lStack_2d78;
  param_4[6] = (long)local_2d80;
  param_4[9] = lStack_2d68;
  param_4[8] = local_2d70;
  param_4[0xb] = lStack_2d58;
  param_4[10] = local_2d60;
  param_4[0xd] = lStack_2d48;
  param_4[0xc] = local_2d50;
  param_4[0xf] = lStack_2d38;
  param_4[0xe] = local_2d40;
  param_4[0x11] = lStack_2d28;
  param_4[0x10] = local_2d30;
  param_4[0x13] = lStack_2d18;
  param_4[0x12] = local_2d20;
  param_4[0x15] = lStack_2d08;
  param_4[0x14] = local_2d10;
  param_4[0x17] = lStack_2cf8;
  param_4[0x16] = local_2d00;
  param_4[0x19] = lStack_2ce8;
  param_4[0x18] = local_2cf0;
  param_4[0x1b] = lStack_2cd8;
  param_4[0x1a] = local_2ce0;
  param_4[0x1d] = lStack_2cc8;
  param_4[0x1c] = local_2cd0;
  param_4[0x1f] = lStack_2cb8;
  param_4[0x1e] = local_2cc0;
  param_4[0x21] = lStack_2ca8;
  param_4[0x20] = local_2cb0;
  param_4[0x23] = lStack_2c98;
  param_4[0x22] = local_2ca0;
  param_4[0x25] = lStack_2c88;
  param_4[0x24] = local_2c90;
  param_4[0x26] = local_2c80;
  lVar37 = param_4[0x28];
  lVar17 = param_4[0x27];
  param_4[0x28] = lStack_2c70;
  param_4[0x27] = local_2c78;
  lVar12 = param_4[0x29];
  param_4[0x29] = local_2c68;
  lVar38 = param_4[0x2b];
  lVar27 = param_4[0x2a];
  lVar39 = param_4[0x2d];
  lVar28 = param_4[0x2c];
  param_4[0x2b] = lStack_2c58;
  param_4[0x2a] = local_2c60;
  param_4[0x2d] = lStack_2c48;
  param_4[0x2c] = local_2c50;
  lVar40 = param_4[0x2f];
  lVar29 = param_4[0x2e];
  lVar41 = param_4[0x31];
  lVar30 = param_4[0x30];
  param_4[0x2f] = lStack_2c38;
  param_4[0x2e] = local_2c40;
  param_4[0x31] = lStack_2c28;
  param_4[0x30] = local_2c30;
  lVar14 = param_4[0x32];
  param_4[0x32] = local_2c20;
  lVar42 = param_4[0x34];
  lVar31 = param_4[0x33];
  param_4[0x34] = lStack_2c10;
  param_4[0x33] = local_2c18;
  lVar23 = param_4[0x35];
  param_4[0x35] = local_2c08;
  lVar43 = param_4[0x37];
  lVar32 = param_4[0x36];
  lVar44 = param_4[0x39];
  lVar33 = param_4[0x38];
  param_4[0x37] = lStack_2bf8;
  param_4[0x36] = local_2c00;
  param_4[0x39] = lStack_2be8;
  param_4[0x38] = local_2bf0;
  lVar45 = param_4[0x3b];
  lVar34 = param_4[0x3a];
  lVar46 = param_4[0x3d];
  lVar35 = param_4[0x3c];
  param_4[0x3b] = lStack_2bd8;
  param_4[0x3a] = local_2be0;
  param_4[0x3d] = lStack_2bc8;
  param_4[0x3c] = local_2bd0;
  lVar24 = param_4[0x3e];
  lVar11 = param_4[0x3f];
  lVar10 = param_4[0x40];
  param_4[0x3e] = local_2bc0;
  param_4[0x3f] = local_2bb8;
  param_4[0x40] = local_2bb0;
  local_2c68 = lVar12;
  local_2c60 = lVar27;
  lStack_2c58 = lVar38;
  local_2c50 = lVar28;
  lStack_2c48 = lVar39;
  local_2c40 = lVar29;
  lStack_2c38 = lVar40;
  local_2c30 = lVar30;
  lStack_2c28 = lVar41;
  local_2c20 = lVar14;
  local_2c08 = lVar23;
  local_2c00 = lVar32;
  lStack_2bf8 = lVar43;
  local_2bf0 = lVar33;
  lStack_2be8 = lVar44;
  local_2be0 = lVar34;
  lStack_2bd8 = lVar45;
  local_2bd0 = lVar35;
  lStack_2bc8 = lVar46;
  local_2bc0 = lVar24;
  local_2bb8 = lVar11;
  local_2bb0 = lVar10;
  local_2c78 = lVar17;
  lStack_2c70 = lVar37;
  local_2c18 = lVar31;
  lStack_2c10 = lVar42;
  if (lVar11 != 0) {
    free(*(void **)(lVar11 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c77fd8  FUN_00c77fd8  size=1684

void FUN_00c77fd8(undefined8 param_1,long *param_2)

{
  *(undefined8 *)*param_2 = 0;
  *(undefined8 *)(*param_2 + 8) = 0;
  *(undefined8 *)(*param_2 + 0x10) = 0;
  *(undefined8 *)(*param_2 + 0x18) = 0;
  *(undefined8 *)(*param_2 + 0x20) = 0;
  *(undefined8 *)(*param_2 + 0x28) = 0;
  *(undefined8 *)(*param_2 + 0x30) = 0;
  *(undefined8 *)(*param_2 + 0x38) = 0;
  *(undefined8 *)(*param_2 + 0x40) = 0;
  *(undefined8 *)(*param_2 + 0x48) = 0;
  *(undefined8 *)(*param_2 + 0x50) = 0;
  *(undefined8 *)(*param_2 + 0x58) = 0;
  *(undefined8 *)(*param_2 + 0x60) = 0;
  *(undefined8 *)(*param_2 + 0x68) = 0;
  *(undefined8 *)(*param_2 + 0x70) = 0;
  *(undefined8 *)(*param_2 + 0x78) = 0;
  *(undefined8 *)(*param_2 + 0x80) = 0;
  *(undefined8 *)(*param_2 + 0x88) = 0;
  *(undefined8 *)(*param_2 + 0x90) = 0;
  *(undefined8 *)(*param_2 + 0x98) = 0;
  *(undefined8 *)(*param_2 + 0xa0) = 0;
  *(undefined8 *)(*param_2 + 0xa8) = 0;
  *(undefined8 *)(*param_2 + 0xb0) = 0;
  *(undefined8 *)(*param_2 + 0xb8) = 0;
  *(undefined8 *)(*param_2 + 0xc0) = 0;
  *(undefined8 *)(*param_2 + 200) = 0;
  *(undefined8 *)(*param_2 + 0xd0) = 0;
  *(undefined8 *)(*param_2 + 0xd8) = 0;
  *(undefined8 *)(*param_2 + 0xe0) = 0;
  *(undefined8 *)(*param_2 + 0xe8) = 0;
  *(undefined8 *)(*param_2 + 0xf0) = 0;
  *(undefined8 *)(*param_2 + 0xf8) = 0;
  *(undefined8 *)(*param_2 + 0x100) = 0;
  *(undefined8 *)(*param_2 + 0x108) = 0;
  *(undefined8 *)(*param_2 + 0x110) = 0;
  *(undefined8 *)(*param_2 + 0x118) = 0;
  *(undefined8 *)(*param_2 + 0x120) = 0;
  *(undefined8 *)(*param_2 + 0x128) = 0;
  *(undefined8 *)(*param_2 + 0x130) = 0;
  *(undefined8 *)(*param_2 + 0x138) = 0;
  *(undefined8 *)(*param_2 + 0x140) = 0;
  *(undefined8 *)(*param_2 + 0x148) = 0;
  *(undefined8 *)(*param_2 + 0x150) = 0;
  *(undefined8 *)(*param_2 + 0x158) = 0;
  *(undefined8 *)(*param_2 + 0x160) = 0;
  *(undefined8 *)(*param_2 + 0x168) = 0;
  *(undefined8 *)(*param_2 + 0x170) = 0;
  *(undefined8 *)(*param_2 + 0x178) = 0;
  *(undefined8 *)(*param_2 + 0x180) = 0;
  *(undefined8 *)(*param_2 + 0x188) = 0;
  *(undefined8 *)(*param_2 + 400) = 0;
  *(undefined8 *)(*param_2 + 0x198) = 0;
  *(undefined8 *)(*param_2 + 0x1a0) = 0;
  *(undefined8 *)(*param_2 + 0x1a8) = 0;
  *(undefined8 *)(*param_2 + 0x1b0) = 0;
  *(undefined8 *)(*param_2 + 0x1b8) = 0;
  *(undefined8 *)(*param_2 + 0x1c0) = 0;
  *(undefined8 *)(*param_2 + 0x1c8) = 0;
  *(undefined8 *)(*param_2 + 0x1d0) = 0;
  *(undefined8 *)(*param_2 + 0x1d8) = 0;
  *(undefined8 *)(*param_2 + 0x1e0) = 0;
  *(undefined8 *)(*param_2 + 0x1e8) = 0;
  *(undefined8 *)(*param_2 + 0x1f0) = 0;
  *(undefined8 *)(*param_2 + 0x1f8) = 0;
  *(undefined8 *)(*param_2 + 0x200) = 0;
  *(undefined8 *)(*param_2 + 0x208) = 0;
  *(undefined8 *)(*param_2 + 0x210) = 0;
  *(undefined8 *)(*param_2 + 0x218) = 0;
  *(undefined8 *)(*param_2 + 0x220) = 0;
  *(undefined8 *)(*param_2 + 0x228) = 0;
  *(undefined8 *)(*param_2 + 0x230) = 0;
  *(undefined8 *)(*param_2 + 0x238) = 0;
  *(undefined8 *)(*param_2 + 0x240) = 0;
  *(undefined8 *)(*param_2 + 0x248) = 0;
  *(undefined8 *)(*param_2 + 0x250) = 0;
  *(undefined8 *)(*param_2 + 600) = 0;
  *(undefined8 *)(*param_2 + 0x260) = 0;
  *(undefined8 *)(*param_2 + 0x268) = 0;
  *(undefined8 *)(*param_2 + 0x270) = 0;
  *(undefined8 *)(*param_2 + 0x278) = 0;
  *(undefined8 *)(*param_2 + 0x280) = 0;
  *(undefined8 *)(*param_2 + 0x288) = 0;
  *(undefined8 *)(*param_2 + 0x290) = 0;
  *(undefined8 *)(*param_2 + 0x298) = 0;
  *(undefined8 *)(*param_2 + 0x2a0) = 0;
  *(undefined8 *)(*param_2 + 0x2a8) = 0;
  *(undefined8 *)(*param_2 + 0x2b0) = 0;
  *(undefined8 *)(*param_2 + 0x2b8) = 0;
  *(undefined8 *)(*param_2 + 0x2c0) = 0;
  *(undefined8 *)(*param_2 + 0x2c8) = 0;
  *(undefined8 *)(*param_2 + 0x2d0) = 0;
  *(undefined8 *)(*param_2 + 0x2d8) = 0;
  *(undefined8 *)(*param_2 + 0x2e0) = 0;
  *(undefined8 *)(*param_2 + 0x2e8) = 0;
  *(undefined8 *)(*param_2 + 0x2f0) = 0;
  *(undefined8 *)(*param_2 + 0x2f8) = 0;
  *(undefined8 *)(*param_2 + 0x300) = 0;
  *(undefined8 *)(*param_2 + 0x308) = 0;
  *(undefined8 *)(*param_2 + 0x310) = 0;
  *(undefined8 *)(*param_2 + 0x318) = 0;
  *(undefined8 *)(*param_2 + 800) = 0;
  *(undefined8 *)(*param_2 + 0x328) = 0;
  *(undefined8 *)(*param_2 + 0x330) = 0;
  *(undefined8 *)(*param_2 + 0x338) = 0;
  *(undefined8 *)(*param_2 + 0x340) = 0;
  *(undefined8 *)(*param_2 + 0x348) = 0;
  *(undefined8 *)(*param_2 + 0x350) = 0;
  *(undefined8 *)(*param_2 + 0x358) = 0;
  *(undefined8 *)(*param_2 + 0x360) = 0;
  *(undefined8 *)(*param_2 + 0x368) = 0;
  *(undefined8 *)(*param_2 + 0x370) = 0;
  *(undefined8 *)(*param_2 + 0x378) = 0;
  *(undefined8 *)(*param_2 + 0x380) = 0;
  *(undefined8 *)(*param_2 + 0x388) = 0;
  *(undefined8 *)(*param_2 + 0x390) = 0;
  *(undefined8 *)(*param_2 + 0x398) = 0;
  *(undefined8 *)(*param_2 + 0x3a0) = 0;
  *(undefined8 *)(*param_2 + 0x3a8) = 0;
  *(undefined8 *)(*param_2 + 0x3b0) = 0;
  *(undefined8 *)(*param_2 + 0x3b8) = 0;
  *(undefined8 *)(*param_2 + 0x3c0) = 0;
  *(undefined8 *)(*param_2 + 0x3c8) = 0;
  *(undefined8 *)(*param_2 + 0x3d0) = 0;
  *(undefined8 *)(*param_2 + 0x3d8) = 0;
  *(undefined8 *)(*param_2 + 0x3e0) = 0;
  *(undefined8 *)(*param_2 + 1000) = 0;
  *(undefined8 *)(*param_2 + 0x3f0) = 0;
  *(undefined8 *)(*param_2 + 0x3f8) = 0;
  *(undefined8 *)(*param_2 + 0x400) = 0;
  *(undefined8 *)(*param_2 + 0x408) = 0;
  *(undefined8 *)(*param_2 + 0x410) = 0;
  *(undefined8 *)(*param_2 + 0x418) = 0;
  *(undefined8 *)(*param_2 + 0x420) = 0;
  *(undefined8 *)(*param_2 + 0x428) = 0;
  *(undefined8 *)(*param_2 + 0x430) = 0;
  *(undefined8 *)(*param_2 + 0x438) = 0;
  *(undefined8 *)(*param_2 + 0x440) = 0;
  *(undefined8 *)(*param_2 + 0x448) = 0;
  *(undefined8 *)(*param_2 + 0x450) = 0;
  *(undefined8 *)(*param_2 + 0x458) = 0;
  *(undefined8 *)(*param_2 + 0x460) = 0;
  *(undefined8 *)(*param_2 + 0x468) = 0;
  *(undefined8 *)(*param_2 + 0x470) = 0;
  *(undefined8 *)(*param_2 + 0x478) = 0;
  *(undefined8 *)(*param_2 + 0x480) = 0;
  *(undefined8 *)(*param_2 + 0x488) = 0;
  *(undefined8 *)(*param_2 + 0x490) = 0;
  *(undefined8 *)(*param_2 + 0x498) = 0;
  *(undefined8 *)(*param_2 + 0x4a0) = 0;
  *(undefined8 *)(*param_2 + 0x4a8) = 0;
  *(undefined8 *)(*param_2 + 0x4b0) = 0;
  *(undefined8 *)(*param_2 + 0x4b8) = 0;
  *(undefined8 *)(*param_2 + 0x4c0) = 0;
  *(undefined8 *)(*param_2 + 0x4c8) = 0;
  *(undefined8 *)(*param_2 + 0x4d0) = 0;
  *(undefined8 *)(*param_2 + 0x4d8) = 0;
  *(undefined8 *)(*param_2 + 0x4e0) = 0;
  *(undefined8 *)(*param_2 + 0x4e8) = 0;
  *(undefined8 *)(*param_2 + 0x4f0) = 0;
  *(undefined8 *)(*param_2 + 0x4f8) = 0;
  *(undefined8 *)(*param_2 + 0x500) = 0;
  *(undefined8 *)(*param_2 + 0x508) = 0;
  *(undefined8 *)(*param_2 + 0x510) = 0;
  *(undefined8 *)(*param_2 + 0x518) = 0;
  *(undefined8 *)(*param_2 + 0x520) = 0;
  *(undefined8 *)(*param_2 + 0x528) = 0;
  *(undefined8 *)(*param_2 + 0x530) = 0;
  *(undefined8 *)(*param_2 + 0x538) = 0;
  *(undefined8 *)(*param_2 + 0x540) = 0;
  *(undefined8 *)(*param_2 + 0x548) = 0;
  *(undefined8 *)(*param_2 + 0x550) = 0;
  *(undefined8 *)(*param_2 + 0x558) = 0;
  *(undefined8 *)(*param_2 + 0x560) = 0;
  *(undefined8 *)(*param_2 + 0x568) = 0;
  *(undefined8 *)(*param_2 + 0x570) = 0;
  *(undefined8 *)(*param_2 + 0x578) = 0;
  *(undefined8 *)(*param_2 + 0x580) = 0;
  *(undefined8 *)(*param_2 + 0x588) = 0;
  *(undefined8 *)(*param_2 + 0x590) = 0;
  *(undefined8 *)(*param_2 + 0x598) = 0;
  *(undefined8 *)(*param_2 + 0x5a0) = 0;
  *(undefined8 *)(*param_2 + 0x5a8) = 0;
  *(undefined8 *)(*param_2 + 0x5b0) = 0;
  *(undefined8 *)(*param_2 + 0x5b8) = 0;
  *(undefined8 *)(*param_2 + 0x5c0) = 0;
  *(undefined8 *)(*param_2 + 0x5c8) = 0;
  *(undefined8 *)(*param_2 + 0x5d0) = 0;
  *(undefined8 *)(*param_2 + 0x5d8) = 0;
  *(undefined8 *)(*param_2 + 0x5e0) = 0;
  *(undefined8 *)(*param_2 + 0x5e8) = 0;
  *(undefined8 *)(*param_2 + 0x5f0) = 0;
  *(undefined8 *)(*param_2 + 0x5f8) = 0;
  *(undefined8 *)(*param_2 + 0x600) = 0;
  *(undefined8 *)(*param_2 + 0x608) = 0;
  *(undefined8 *)(*param_2 + 0x610) = 0;
  *(undefined8 *)(*param_2 + 0x618) = 0;
  *(undefined8 *)(*param_2 + 0x620) = 0;
  *(undefined8 *)(*param_2 + 0x628) = 0;
  *(undefined8 *)(*param_2 + 0x630) = 0;
  *(undefined8 *)(*param_2 + 0x638) = 0;
  *(undefined8 *)(*param_2 + 0x640) = 0;
  *(undefined8 *)(*param_2 + 0x648) = 0;
  *(undefined8 *)(*param_2 + 0x650) = 0;
  *(undefined8 *)(*param_2 + 0x658) = 0;
  *(undefined8 *)(*param_2 + 0x660) = 0;
  *(undefined8 *)(*param_2 + 0x668) = 0;
  *(undefined8 *)(*param_2 + 0x670) = 0;
  *(undefined8 *)(*param_2 + 0x678) = 0;
  *(undefined8 *)(*param_2 + 0x680) = 0;
  *(undefined8 *)(*param_2 + 0x688) = 0;
  return;
}


// ==== 00c7866c  FUN_00c7866c  size=592

void FUN_00c7866c(double *param_1,double *param_2)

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
  double local_60;
  double dStack_58;
  
  dVar12 = *param_2;
  dVar13 = param_2[1];
  dVar14 = param_2[2];
  dVar1 = dVar13 * dVar13 + dVar12 * dVar12 + dVar14 * dVar14;
  if (DAT_00418830 <= dVar1) {
    dVar2 = SQRT(dVar1);
    sincos(dVar2,&dStack_58,&local_60);
    dVar1 = 1.0 / dVar1 - (local_60 + 1.0) / ((dVar2 + dVar2) * dStack_58);
    dVar3 = dVar1 * 0.0;
    dVar10 = dVar1 * -dVar13;
    dVar11 = dVar12 * dVar1;
    dVar5 = dVar1 * -dVar14;
    dVar15 = dVar3 * 0.0;
    dVar8 = dVar13 * dVar1;
    dVar9 = dVar1 * -dVar12;
    dVar1 = dVar14 * dVar1;
    dVar6 = (dVar15 - dVar1 * dVar14) + dVar9 * dVar12;
    dVar2 = (dVar13 * dVar1 - dVar12 * dVar3) + dVar9 * 0.0;
    dVar4 = dVar12 * dVar3 + (dVar11 * 0.0 - dVar14 * dVar10);
    dVar7 = dVar15 + (dVar13 * dVar10 - dVar12 * dVar11);
    dVar10 = (dVar14 * dVar11 + dVar10 * 0.0) - dVar13 * dVar3;
    *param_1 = ((dVar15 + dVar5 * dVar14) - dVar8 * dVar13) + 1.0;
    param_1[1] = dVar14 * 0.5 + (dVar5 * 0.0 - dVar14 * dVar3) + dVar8 * dVar12;
    dVar1 = ((dVar14 * dVar3 + dVar1 * 0.0) - dVar9 * dVar13) - dVar14 * 0.5;
    param_1[2] = ((dVar13 * dVar3 - dVar5 * dVar12) + dVar8 * 0.0) - dVar13 * 0.5;
  }
  else {
    dVar1 = dVar1 / 720.0 + 0.08333333333333333;
    dVar5 = dVar1 * 0.0;
    dVar10 = dVar1 * -dVar13;
    dVar11 = dVar12 * dVar1;
    dVar8 = dVar1 * -dVar14;
    dVar15 = dVar5 * 0.0;
    dVar9 = dVar13 * dVar1;
    dVar3 = dVar1 * -dVar12;
    dVar1 = dVar14 * dVar1;
    dVar6 = (dVar15 - dVar1 * dVar14) + dVar3 * dVar12;
    dVar2 = (dVar13 * dVar1 - dVar12 * dVar5) + dVar3 * 0.0;
    dVar4 = dVar12 * dVar5 + (dVar11 * 0.0 - dVar14 * dVar10);
    dVar7 = dVar15 + (dVar13 * dVar10 - dVar12 * dVar11);
    dVar10 = (dVar14 * dVar11 + dVar10 * 0.0) - dVar13 * dVar5;
    *param_1 = ((dVar15 + dVar8 * dVar14) - dVar9 * dVar13) + 1.0;
    param_1[1] = dVar14 * 0.5 + (dVar8 * 0.0 - dVar14 * dVar5) + dVar9 * dVar12;
    param_1[2] = ((dVar13 * dVar5 - dVar8 * dVar12) + dVar9 * 0.0) - dVar13 * 0.5;
    dVar1 = ((dVar14 * dVar5 + dVar1 * 0.0) - dVar3 * dVar13) - dVar14 * 0.5;
  }
  param_1[3] = dVar1;
  param_1[4] = dVar6 + 1.0;
  param_1[5] = dVar12 * 0.5 + dVar2;
  param_1[6] = dVar13 * 0.5 + dVar10;
  param_1[7] = dVar4 - dVar12 * 0.5;
  param_1[8] = dVar7 + 1.0;
  return;
}


// ==== 00c788bc  FUN_00c788bc  size=772

void FUN_00c788bc(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x88) = uVar1;
  *(undefined8 *)(lVar2 + 0x80) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x98) = uVar1;
  *(undefined8 *)(lVar2 + 0x90) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xa8) = uVar1;
  *(undefined8 *)(lVar2 + 0xa0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xb8) = uVar1;
  *(undefined8 *)(lVar2 + 0xb0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 200) = uVar1;
  *(undefined8 *)(lVar2 + 0xc0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xd8) = uVar1;
  *(undefined8 *)(lVar2 + 0xd0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xe8) = uVar1;
  *(undefined8 *)(lVar2 + 0xe0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xf8) = uVar1;
  *(undefined8 *)(lVar2 + 0xf0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x108) = uVar1;
  *(undefined8 *)(lVar2 + 0x100) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x118) = uVar1;
  *(undefined8 *)(lVar2 + 0x110) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x128) = uVar1;
  *(undefined8 *)(lVar2 + 0x120) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x138) = uVar1;
  *(undefined8 *)(lVar2 + 0x130) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x148) = uVar1;
  *(undefined8 *)(lVar2 + 0x140) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x158) = uVar1;
  *(undefined8 *)(lVar2 + 0x150) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x168) = uVar1;
  *(undefined8 *)(lVar2 + 0x160) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x178) = uVar1;
  *(undefined8 *)(lVar2 + 0x170) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x188) = uVar1;
  *(undefined8 *)(lVar2 + 0x180) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x198) = uVar1;
  *(undefined8 *)(lVar2 + 400) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x208) = uVar1;
  *(undefined8 *)(lVar2 + 0x200) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x218) = uVar1;
  *(undefined8 *)(lVar2 + 0x210) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x228) = uVar1;
  *(undefined8 *)(lVar2 + 0x220) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x238) = uVar1;
  *(undefined8 *)(lVar2 + 0x230) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x248) = uVar1;
  *(undefined8 *)(lVar2 + 0x240) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 600) = uVar1;
  *(undefined8 *)(lVar2 + 0x250) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x268) = uVar1;
  *(undefined8 *)(lVar2 + 0x260) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x278) = uVar1;
  *(undefined8 *)(lVar2 + 0x270) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x288) = uVar1;
  *(undefined8 *)(lVar2 + 0x280) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x298) = uVar1;
  *(undefined8 *)(lVar2 + 0x290) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x308) = uVar1;
  *(undefined8 *)(lVar2 + 0x300) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x318) = uVar1;
  *(undefined8 *)(lVar2 + 0x310) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x328) = uVar1;
  *(undefined8 *)(lVar2 + 800) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x338) = uVar1;
  *(undefined8 *)(lVar2 + 0x330) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x348) = uVar1;
  *(undefined8 *)(lVar2 + 0x340) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x358) = uVar1;
  *(undefined8 *)(lVar2 + 0x350) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x368) = uVar1;
  *(undefined8 *)(lVar2 + 0x360) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x378) = uVar1;
  *(undefined8 *)(lVar2 + 0x370) = uVar1;
  FUN_00c78bc0();
  return;
}


// ==== 00c78bc0  FUN_00c78bc0  size=788

void FUN_00c78bc0(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x388) = uVar1;
  *(undefined8 *)(lVar2 + 0x380) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x398) = uVar1;
  *(undefined8 *)(lVar2 + 0x390) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 1000) = uVar1;
  *(undefined8 *)(lVar2 + 0x3e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x3f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x408) = uVar1;
  *(undefined8 *)(lVar2 + 0x400) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x418) = uVar1;
  *(undefined8 *)(lVar2 + 0x410) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x428) = uVar1;
  *(undefined8 *)(lVar2 + 0x420) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x438) = uVar1;
  *(undefined8 *)(lVar2 + 0x430) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x448) = uVar1;
  *(undefined8 *)(lVar2 + 0x440) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x458) = uVar1;
  *(undefined8 *)(lVar2 + 0x450) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x468) = uVar1;
  *(undefined8 *)(lVar2 + 0x460) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x478) = uVar1;
  *(undefined8 *)(lVar2 + 0x470) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x488) = uVar1;
  *(undefined8 *)(lVar2 + 0x480) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x498) = uVar1;
  *(undefined8 *)(lVar2 + 0x490) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x4f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x508) = uVar1;
  *(undefined8 *)(lVar2 + 0x500) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x518) = uVar1;
  *(undefined8 *)(lVar2 + 0x510) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x528) = uVar1;
  *(undefined8 *)(lVar2 + 0x520) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x538) = uVar1;
  *(undefined8 *)(lVar2 + 0x530) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x548) = uVar1;
  *(undefined8 *)(lVar2 + 0x540) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x558) = uVar1;
  *(undefined8 *)(lVar2 + 0x550) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x568) = uVar1;
  *(undefined8 *)(lVar2 + 0x560) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x578) = uVar1;
  *(undefined8 *)(lVar2 + 0x570) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x588) = uVar1;
  *(undefined8 *)(lVar2 + 0x580) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x598) = uVar1;
  *(undefined8 *)(lVar2 + 0x590) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x5f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x5f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x608) = uVar1;
  *(undefined8 *)(lVar2 + 0x600) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x618) = uVar1;
  *(undefined8 *)(lVar2 + 0x610) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x628) = uVar1;
  *(undefined8 *)(lVar2 + 0x620) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x638) = uVar1;
  *(undefined8 *)(lVar2 + 0x630) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x648) = uVar1;
  *(undefined8 *)(lVar2 + 0x640) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x658) = uVar1;
  *(undefined8 *)(lVar2 + 0x650) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x668) = uVar1;
  *(undefined8 *)(lVar2 + 0x660) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x678) = uVar1;
  *(undefined8 *)(lVar2 + 0x670) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x688) = uVar1;
  *(undefined8 *)(lVar2 + 0x680) = uVar1;
  return;
}


// ==== 00c78ed4  FUN_00c78ed4  size=1156

void FUN_00c78ed4(undefined8 *param_1)

{
  **(double **)*param_1 = *(double *)((undefined8 *)param_1[1])[0x26] + **(double **)param_1[1];
  *(double *)(*(long *)*param_1 + 8) =
       *(double *)(((long *)param_1[1])[0x26] + 0x30) + *(double *)(*(long *)param_1[1] + 8);
  *(double *)(*(long *)*param_1 + 0x10) =
       *(double *)(((long *)param_1[1])[0x26] + 0x60) + *(double *)(*(long *)param_1[1] + 0x10);
  *(double *)(*(long *)*param_1 + 0x18) =
       *(double *)(((long *)param_1[1])[0x26] + 0x90) + *(double *)(*(long *)param_1[1] + 0x18);
  *(double *)(*(long *)*param_1 + 0x20) =
       *(double *)(((long *)param_1[1])[0x26] + 0xc0) + *(double *)(*(long *)param_1[1] + 0x20);
  *(double *)(*(long *)*param_1 + 0x28) =
       *(double *)(((long *)param_1[1])[0x26] + 0xf0) + *(double *)(*(long *)param_1[1] + 0x28);
  *(double *)(*(long *)*param_1 + 0x30) =
       *(double *)(((long *)param_1[1])[0x26] + 8) + *(double *)(*(long *)param_1[1] + 0x30);
  *(double *)(*(long *)*param_1 + 0x38) =
       *(double *)(((long *)param_1[1])[0x26] + 0x38) + *(double *)(*(long *)param_1[1] + 0x38);
  *(double *)(*(long *)*param_1 + 0x40) =
       *(double *)(((long *)param_1[1])[0x26] + 0x68) + *(double *)(*(long *)param_1[1] + 0x40);
  *(double *)(*(long *)*param_1 + 0x48) =
       *(double *)(((long *)param_1[1])[0x26] + 0x98) + *(double *)(*(long *)param_1[1] + 0x48);
  *(double *)(*(long *)*param_1 + 0x50) =
       *(double *)(((long *)param_1[1])[0x26] + 200) + *(double *)(*(long *)param_1[1] + 0x50);
  *(double *)(*(long *)*param_1 + 0x58) =
       *(double *)(((long *)param_1[1])[0x26] + 0xf8) + *(double *)(*(long *)param_1[1] + 0x58);
  *(double *)(*(long *)*param_1 + 0x60) =
       *(double *)(((long *)param_1[1])[0x26] + 0x10) + *(double *)(*(long *)param_1[1] + 0x60);
  *(double *)(*(long *)*param_1 + 0x68) =
       *(double *)(((long *)param_1[1])[0x26] + 0x40) + *(double *)(*(long *)param_1[1] + 0x68);
  *(double *)(*(long *)*param_1 + 0x70) =
       *(double *)(((long *)param_1[1])[0x26] + 0x70) + *(double *)(*(long *)param_1[1] + 0x70);
  *(double *)(*(long *)*param_1 + 0x78) =
       *(double *)(((long *)param_1[1])[0x26] + 0xa0) + *(double *)(*(long *)param_1[1] + 0x78);
  *(double *)(*(long *)*param_1 + 0x80) =
       *(double *)(((long *)param_1[1])[0x26] + 0xd0) + *(double *)(*(long *)param_1[1] + 0x80);
  *(double *)(*(long *)*param_1 + 0x88) =
       *(double *)(((long *)param_1[1])[0x26] + 0x100) + *(double *)(*(long *)param_1[1] + 0x88);
  *(double *)(*(long *)*param_1 + 0x90) =
       *(double *)(((long *)param_1[1])[0x26] + 0x18) + *(double *)(*(long *)param_1[1] + 0x90);
  *(double *)(*(long *)*param_1 + 0x98) =
       *(double *)(((long *)param_1[1])[0x26] + 0x48) + *(double *)(*(long *)param_1[1] + 0x98);
  *(double *)(*(long *)*param_1 + 0xa0) =
       *(double *)(((long *)param_1[1])[0x26] + 0x78) + *(double *)(*(long *)param_1[1] + 0xa0);
  *(double *)(*(long *)*param_1 + 0xa8) =
       *(double *)(((long *)param_1[1])[0x26] + 0xa8) + *(double *)(*(long *)param_1[1] + 0xa8);
  *(double *)(*(long *)*param_1 + 0xb0) =
       *(double *)(((long *)param_1[1])[0x26] + 0xd8) + *(double *)(*(long *)param_1[1] + 0xb0);
  *(double *)(*(long *)*param_1 + 0xb8) =
       *(double *)(((long *)param_1[1])[0x26] + 0x108) + *(double *)(*(long *)param_1[1] + 0xb8);
  *(double *)(*(long *)*param_1 + 0xc0) =
       *(double *)(((long *)param_1[1])[0x26] + 0x20) + *(double *)(*(long *)param_1[1] + 0xc0);
  *(double *)(*(long *)*param_1 + 200) =
       *(double *)(((long *)param_1[1])[0x26] + 0x50) + *(double *)(*(long *)param_1[1] + 200);
  *(double *)(*(long *)*param_1 + 0xd0) =
       *(double *)(((long *)param_1[1])[0x26] + 0x80) + *(double *)(*(long *)param_1[1] + 0xd0);
  *(double *)(*(long *)*param_1 + 0xd8) =
       *(double *)(((long *)param_1[1])[0x26] + 0xb0) + *(double *)(*(long *)param_1[1] + 0xd8);
  *(double *)(*(long *)*param_1 + 0xe0) =
       *(double *)(((long *)param_1[1])[0x26] + 0xe0) + *(double *)(*(long *)param_1[1] + 0xe0);
  *(double *)(*(long *)*param_1 + 0xe8) =
       *(double *)(((long *)param_1[1])[0x26] + 0x110) + *(double *)(*(long *)param_1[1] + 0xe8);
  *(double *)(*(long *)*param_1 + 0xf0) =
       *(double *)(((long *)param_1[1])[0x26] + 0x28) + *(double *)(*(long *)param_1[1] + 0xf0);
  *(double *)(*(long *)*param_1 + 0xf8) =
       *(double *)(((long *)param_1[1])[0x26] + 0x58) + *(double *)(*(long *)param_1[1] + 0xf8);
  *(double *)(*(long *)*param_1 + 0x100) =
       *(double *)(((long *)param_1[1])[0x26] + 0x88) + *(double *)(*(long *)param_1[1] + 0x100);
  *(double *)(*(long *)*param_1 + 0x108) =
       *(double *)(((long *)param_1[1])[0x26] + 0xb8) + *(double *)(*(long *)param_1[1] + 0x108);
  *(double *)(*(long *)*param_1 + 0x110) =
       *(double *)(((long *)param_1[1])[0x26] + 0xe8) + *(double *)(*(long *)param_1[1] + 0x110);
  *(double *)(*(long *)*param_1 + 0x118) =
       *(double *)(((long *)param_1[1])[0x26] + 0x118) + *(double *)(*(long *)param_1[1] + 0x118);
  return;
}


// ==== 00c79358  FUN_00c79358  size=2292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00c79358(double *param_1,undefined4 *param_2,double *param_3,int *param_4)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  double *pdVar10;
  double *pdVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  double *pdVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  byte bVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double *local_168;
  ulong local_160;
  double *local_150;
  ulong uStack_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  double **local_128;
  double **local_120;
  undefined1 *local_118;
  double **local_110;
  double *apdStack_108 [2];
  double *local_f8;
  ulong uStack_f0;
  ulong local_e8;
  double *pdStack_e0;
  ulong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  double *local_c0;
  ulong uStack_b8;
  double *local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  double *pdStack_88;
  double *local_78;
  ulong local_68;
  
  uVar7 = _UNK_00416a88;
  uVar6 = _DAT_00416a80;
  bVar24 = 0;
  bVar8 = true;
  uVar14 = 0;
  do {
    lVar21 = uVar14 * 7;
    if (uVar14 == 5) {
      param_2[5] = 5;
    }
    else {
      lVar19 = 1;
      lVar23 = 0;
      pdVar10 = param_1 + uVar14 * 7 + 7;
      dVar25 = ABS(param_1[uVar14 * 7]);
      do {
        dVar26 = ABS(*pdVar10);
        lVar4 = lVar19;
        if (dVar26 <= dVar25) {
          lVar4 = lVar23;
        }
        lVar19 = lVar19 + 1;
        if (dVar26 <= dVar25) {
          dVar26 = dVar25;
        }
        lVar23 = lVar4;
        pdVar10 = pdVar10 + 7;
        dVar25 = dVar26;
      } while (uVar14 + lVar19 != 6);
      lVar19 = lVar4 + uVar14;
      param_2[uVar14] = (int)lVar19;
      if (lVar4 != 0) {
        uVar16 = 5 - lVar19;
        if (uVar14 != 0) {
          pdVar10 = param_1 + uVar14 + lVar4;
          pdVar11 = param_1 + uVar14;
          uVar13 = uVar14;
          do {
            dVar25 = *pdVar11;
            uVar13 = uVar13 - 1;
            *pdVar11 = *pdVar10;
            *pdVar10 = dVar25;
            pdVar10 = pdVar10 + 6;
            pdVar11 = pdVar11 + 6;
          } while (uVar13 != 0);
        }
        uVar13 = (ulong)((int)param_1 + (int)lVar19 * 8 + 8U >> 3) & 1;
        if ((long)uVar16 <= (long)uVar13) {
          uVar13 = uVar16;
        }
        uVar22 = uVar16 - uVar13;
        uVar15 = uVar22;
        if ((long)uVar22 < 0) {
          uVar15 = uVar22 + 1;
        }
        if (0 < (long)uVar13) {
          if ((uVar13 < 4) ||
             ((lVar23 = uVar14 + lVar4,
              param_1 + lVar4 + lVar21 + 1 < param_1 + uVar13 + lVar23 * 7 + 1 &&
              (param_1 + lVar23 * 7 + 1 < param_1 + lVar4 + uVar13 + lVar21 + 1)))) {
            uVar20 = 0;
          }
          else {
            uVar20 = uVar13 & 0xfffffffffffffffc;
            pdVar10 = param_1 + uVar14 * 7 + lVar4 + 3;
            pdVar11 = param_1 + lVar23 * 7 + 3;
            uVar12 = uVar20;
            do {
              dVar26 = pdVar10[-1];
              dVar25 = pdVar10[-2];
              dVar31 = pdVar10[1];
              dVar30 = *pdVar10;
              dVar27 = pdVar11[-2];
              dVar29 = pdVar11[1];
              dVar28 = *pdVar11;
              uVar12 = uVar12 - 4;
              pdVar10[-1] = pdVar11[-1];
              pdVar10[-2] = dVar27;
              pdVar10[1] = dVar29;
              *pdVar10 = dVar28;
              pdVar11[-1] = dVar26;
              pdVar11[-2] = dVar25;
              pdVar11[1] = dVar31;
              *pdVar11 = dVar30;
              pdVar10 = pdVar10 + 4;
              pdVar11 = pdVar11 + 4;
            } while (uVar12 != 0);
            if (uVar13 == uVar20) goto LAB_00c79534;
          }
          lVar23 = uVar20 - uVar13;
          pdVar10 = param_1 + uVar20 + lVar21 + lVar4 + 1;
          pdVar11 = param_1 + uVar20 + (uVar14 + lVar4) * 7 + 1;
          do {
            dVar25 = *pdVar10;
            bVar9 = lVar23 != -1;
            lVar23 = lVar23 + 1;
            *pdVar10 = *pdVar11;
            *pdVar11 = dVar25;
            pdVar10 = pdVar10 + 1;
            pdVar11 = pdVar11 + 1;
          } while (bVar9);
        }
LAB_00c79534:
        uVar15 = uVar15 & 0xfffffffffffffffe;
        lVar23 = uVar15 + uVar13;
        if (1 < (long)uVar22) {
          uVar22 = uVar13;
          pdVar10 = param_1 + uVar14 * 7 + lVar4 + uVar13 + 1;
          pdVar11 = param_1 + uVar13 + (uVar14 + lVar4) * 7 + 1;
          do {
            dVar25 = *pdVar10;
            dVar27 = pdVar11[1];
            dVar26 = *pdVar11;
            uVar22 = uVar22 + 2;
            pdVar11[1] = pdVar10[1];
            *pdVar11 = dVar25;
            pdVar10[1] = dVar27;
            *pdVar10 = dVar26;
            pdVar10 = pdVar10 + 2;
            pdVar11 = pdVar11 + 2;
          } while ((long)uVar22 < lVar23);
        }
        if (lVar23 < (long)uVar16) {
          lVar3 = uVar14 + lVar4;
          uVar16 = 5 - (lVar3 + uVar13 + uVar15);
          if (3 < uVar16) {
            lVar17 = uVar13 + lVar3 * 7;
            if ((param_1 + lVar3 * 6 + 6 <= param_1 + lVar4 + uVar13 + lVar21 + uVar15 + 1) ||
               (param_1 + uVar14 * 6 + 6 <= param_1 + lVar17 + uVar15 + 1)) {
              uVar22 = uVar16 & 0xfffffffffffffffc;
              lVar23 = lVar23 + uVar22;
              pdVar10 = param_1 + lVar21 + uVar15 + lVar4 + uVar13 + 3;
              pdVar11 = param_1 + uVar15 + lVar17 + 3;
              uVar13 = uVar22;
              do {
                dVar26 = pdVar10[-1];
                dVar25 = pdVar10[-2];
                dVar31 = pdVar10[1];
                dVar30 = *pdVar10;
                dVar27 = pdVar11[-2];
                dVar29 = pdVar11[1];
                dVar28 = *pdVar11;
                uVar13 = uVar13 - 4;
                pdVar10[-1] = pdVar11[-1];
                pdVar10[-2] = dVar27;
                pdVar10[1] = dVar29;
                *pdVar10 = dVar28;
                pdVar11[-1] = dVar26;
                pdVar11[-2] = dVar25;
                pdVar11[1] = dVar31;
                *pdVar11 = dVar30;
                pdVar10 = pdVar10 + 4;
                pdVar11 = pdVar11 + 4;
              } while (uVar13 != 0);
              if (uVar16 == uVar22) goto LAB_00c79670;
            }
          }
          lVar17 = 5 - (lVar23 + lVar3);
          pdVar10 = param_1 + lVar23 + lVar3 * 7 + 1;
          pdVar11 = param_1 + lVar23 + lVar21 + lVar4 + 1;
          do {
            dVar25 = *pdVar11;
            lVar17 = lVar17 + -1;
            *pdVar11 = *pdVar10;
            *pdVar10 = dVar25;
            pdVar10 = pdVar10 + 1;
            pdVar11 = pdVar11 + 1;
          } while (lVar17 != 0);
        }
LAB_00c79670:
        dVar25 = param_1[uVar14 * 7];
        lVar21 = uVar14 + 1;
        param_1[uVar14 * 7] = param_1[lVar19 * 7];
        param_1[lVar19 * 7] = dVar25;
        if (1 < lVar4) {
          pdVar10 = param_1 + uVar14 * 7 + lVar4 + 6;
          pdVar11 = param_1 + uVar14 * 7 + 1;
          do {
            dVar25 = *pdVar11;
            lVar21 = lVar21 + 1;
            *pdVar11 = *pdVar10;
            *pdVar10 = dVar25;
            pdVar10 = pdVar10 + 6;
            pdVar11 = pdVar11 + 1;
          } while (lVar21 < lVar19);
        }
      }
    }
    uVar16 = uVar14 + 1;
    local_f8 = param_1 + uVar16;
    local_160 = 5 - uVar14;
    local_168 = local_f8 + uVar14 * 6;
    uStack_138 = 6;
    if (uVar14 == 0) {
LAB_00c798b0:
      dVar25 = param_1[uVar14 * 7];
    }
    else {
      if (uVar14 < 5) {
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        if ((param_1 + uVar14 * 7 + -5 <= param_3 || param_3 + uVar14 <= param_1 + uVar14) &&
           (param_1 + uVar14 * 7 + -6 <= param_3 || param_3 + uVar14 <= param_1)) {
          uVar13 = 4;
          if ((uVar14 & 3) != 0) {
            uVar13 = uVar14 & 3;
          }
          uVar13 = uVar14 - uVar13;
          pdVar10 = param_1 + uVar14;
          pdVar18 = param_3 + 2;
          pdVar11 = param_1;
          uVar15 = uVar13;
          do {
            dVar25 = *pdVar11;
            dVar26 = pdVar11[0xe];
            pdVar2 = pdVar11 + 7;
            pdVar1 = pdVar10 + 6;
            dVar28 = *pdVar10;
            dVar29 = pdVar10[0x12];
            dVar30 = pdVar10[0xc];
            dVar27 = pdVar11[0x15];
            uVar15 = uVar15 - 4;
            pdVar10 = pdVar10 + 0x18;
            pdVar11 = pdVar11 + 0x1c;
            pdVar18[-1] = *pdVar2 * *pdVar1;
            pdVar18[-2] = dVar25 * dVar28;
            pdVar18[1] = dVar27 * dVar29;
            *pdVar18 = dVar26 * dVar30;
            pdVar18 = pdVar18 + 4;
          } while (uVar15 != 0);
        }
      }
      lVar21 = uVar13 * 0x30 + uVar14 * 8;
      lVar19 = uVar13 * 0x38;
      do {
        pdVar10 = (double *)((long)param_1 + lVar19);
        pdVar11 = (double *)((long)param_1 + lVar21);
        lVar21 = lVar21 + 0x30;
        lVar19 = lVar19 + 0x38;
        param_3[uVar13] = *pdVar10 * *pdVar11;
        uVar13 = uVar13 + 1;
      } while (uVar14 != uVar13);
      dVar25 = param_1[uVar14] * *param_3;
      if (uVar14 < 2) {
        param_1[uVar14 * 7] = param_1[uVar14 * 7] - dVar25;
LAB_00c79858:
        local_128 = apdStack_108;
        local_120 = &local_f8;
        local_118 = auStack_130;
        local_110 = &local_168;
        uStack_c8 = uVar7;
        local_d0 = uVar6;
        uStack_a0 = 0;
        local_90 = 6;
        local_150 = param_1;
        uStack_148 = uVar16;
        local_140 = uVar14;
        apdStack_108[0] = local_168;
        uStack_f0 = local_160;
        local_e8 = uVar14;
        pdStack_e0 = param_1;
        local_d8 = uVar16;
        local_c0 = param_3;
        uStack_b8 = uVar14;
        local_a8 = param_3;
        pdStack_88 = local_f8;
        local_78 = param_3;
        local_68 = uVar14;
        FUN_00c79c4c(&local_128);
        goto LAB_00c798b0;
      }
      uVar13 = 1;
      pdVar10 = param_1 + uVar14 + 6;
      do {
        pdVar11 = param_3 + uVar13;
        uVar13 = uVar13 + 1;
        dVar25 = dVar25 + *pdVar11 * *pdVar10;
        pdVar10 = pdVar10 + 6;
      } while (uVar14 != uVar13);
      dVar25 = param_1[uVar14 * 7] - dVar25;
      param_1[uVar14 * 7] = dVar25;
      if (uVar14 < 5) goto LAB_00c79858;
    }
    if (((0.0 <= dVar25) && (dVar25 <= 0.0)) && (uVar14 == 0)) {
      *param_4 = 2;
      *param_2 = 0;
      if ((((bVar8 == false) || (param_1[1] != 0.0)) ||
          ((param_1[2] != 0.0 || ((param_1[3] != 0.0 || (param_1[4] != 0.0)))))) ||
         (param_1[5] != 0.0)) {
        param_2[1] = 1;
LAB_00c79c00:
        param_2[2] = 2;
      }
      else {
        param_2[1] = 1;
        if ((((param_1[8] != 0.0) || (param_1[9] != 0.0)) || (param_1[10] != 0.0)) ||
           (param_1[0xb] != 0.0)) goto LAB_00c79c00;
        param_2[2] = 2;
        if (((param_1[0xf] == 0.0) && (param_1[0x10] == 0.0)) && (param_1[0x11] == 0.0)) {
          param_2[3] = 3;
          if ((param_1[0x16] == 0.0) && (param_1[0x17] == 0.0)) {
            param_2[4] = 4;
            dVar25 = param_1[0x1d];
            param_2[5] = 5;
            if (dVar25 == 0.0) {
              return true;
            }
            return false;
          }
          goto LAB_00c79c10;
        }
      }
      param_2[3] = 3;
LAB_00c79c10:
      *(undefined8 *)(param_2 + 4) = DAT_00418cc0;
      return false;
    }
    if (((4 < uVar14) || (dVar25 == 0.0)) || (NAN(dVar25))) {
      if ((uVar14 < 5 & bVar8) == 1) {
        if ((long)local_160 < 1) {
          bVar8 = true;
        }
        else {
          do {
            local_160 = local_160 - 1;
            bVar8 = *local_168 == 0.0;
            if (!bVar8) break;
            local_168 = local_168 + 1;
          } while (local_160 != 0);
        }
      }
      else {
        bVar8 = (bool)(bVar8 & 4 < uVar14);
      }
    }
    else {
      uVar14 = (ulong)local_168 >> 3 & 1;
      if ((long)local_160 <= (long)uVar14 || ((ulong)local_168 & 7) != 0) {
        uVar14 = local_160;
      }
      uVar15 = local_160 - uVar14;
      uVar13 = uVar15;
      if ((long)uVar15 < 0) {
        uVar13 = uVar15 + 1;
      }
      if (0 < (long)uVar14) {
        if (uVar14 < 4) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar14 & 0xfffffffffffffffc;
          pdVar10 = local_168 + 2;
          uVar22 = uVar20;
          do {
            uVar22 = uVar22 - 4;
            pdVar10[-1] = pdVar10[-1] / dVar25;
            pdVar10[-2] = pdVar10[-2] / dVar25;
            pdVar10[1] = pdVar10[1] / dVar25;
            *pdVar10 = *pdVar10 / dVar25;
            pdVar10 = pdVar10 + 4;
          } while (uVar22 != 0);
          if (uVar14 == uVar20) goto LAB_00c799b8;
        }
        lVar21 = uVar14 - uVar20;
        pdVar10 = local_168 + uVar20;
        do {
          lVar21 = lVar21 + -1;
          *pdVar10 = *pdVar10 / dVar25;
          pdVar10 = pdVar10 + 1;
        } while (lVar21 != 0);
      }
LAB_00c799b8:
      lVar21 = (uVar13 & 0xfffffffffffffffe) + uVar14;
      if (1 < (long)uVar15) {
        pdVar10 = local_168 + uVar14;
        uVar22 = uVar14;
        do {
          uVar22 = uVar22 + 2;
          pdVar10[1] = pdVar10[1] / dVar25;
          *pdVar10 = *pdVar10 / dVar25;
          pdVar10 = pdVar10 + 2;
        } while ((long)uVar22 < lVar21);
      }
      if (lVar21 < (long)local_160) {
        uVar15 = (long)uVar15 % 2;
        if (3 < uVar15) {
          uVar22 = uVar15 & 0xfffffffffffffffc;
          lVar21 = lVar21 + uVar22;
          pdVar10 = local_168 + uVar14 + (uVar13 & 0xfffffffffffffffe) + 2;
          uVar14 = uVar22;
          do {
            uVar14 = uVar14 - 4;
            pdVar10[-1] = pdVar10[-1] / dVar25;
            pdVar10[-2] = pdVar10[-2] / dVar25;
            pdVar10[1] = pdVar10[1] / dVar25;
            *pdVar10 = *pdVar10 / dVar25;
            pdVar10 = pdVar10 + 4;
          } while (uVar14 != 0);
          if (uVar15 == uVar22) goto LAB_00c79a64;
        }
        lVar19 = local_160 - lVar21;
        pdVar10 = local_168 + lVar21;
        do {
          lVar19 = lVar19 + -1;
          *pdVar10 = *pdVar10 / dVar25;
          pdVar10 = pdVar10 + 1;
        } while (lVar19 != 0);
      }
    }
LAB_00c79a64:
    iVar5 = *param_4;
    if (iVar5 == 2) {
      if (0.0 < dVar25) {
        *param_4 = 0;
      }
      else if (dVar25 < 0.0) {
        *param_4 = 1;
      }
    }
    else if (iVar5 == 1) {
      if (0.0 < dVar25) goto LAB_00c79ab4;
    }
    else if ((iVar5 == 0) && (dVar25 < 0.0)) {
LAB_00c79ab4:
      *param_4 = 3;
    }
    bVar8 = (bool)(bVar8 & (bVar24 ^ 1 | dVar25 == 0.0));
    bVar24 = bVar24 | dVar25 == 0.0;
    uVar14 = uVar16;
    if (uVar16 == 6) {
      return bVar8;
    }
  } while( true );
}


// ==== 00c79c4c  FUN_00c79c4c  size=432

void FUN_00c79c4c(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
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
      lVar9 = plVar3[8];
      if (lVar9 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar11 = (double *)plVar3[7];
        dVar12 = *(double *)(*plVar3 + uVar6 * 8) * *pdVar11;
        if (1 < lVar9) {
          lVar9 = lVar9 + -1;
          pdVar10 = (double *)(*plVar3 + lVar8 * 8);
          do {
            pdVar11 = pdVar11 + 1;
            lVar9 = lVar9 + -1;
            dVar12 = dVar12 + *pdVar11 * *pdVar10;
            pdVar10 = pdVar10 + 6;
          } while (lVar9 != 0);
        }
      }
      lVar9 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
      *(double *)(*(long *)*param_1 + lVar9) = *(double *)(*(long *)*param_1 + lVar9) - dVar12;
    } while (uVar6 != uVar4);
  }
  uVar6 = (uVar1 & 0xfffffffffffffffe) + uVar4;
  uVar7 = uVar4;
  if (1 < (long)uVar5) {
    do {
      lVar8 = param_1[1];
      lVar9 = *(long *)(lVar8 + 0x90);
      if (lVar9 < 1) {
        dVar12 = 0.0;
        dVar13 = 0.0;
      }
      else {
        pdVar10 = *(double **)(lVar8 + 0x80);
        dVar12 = 0.0;
        dVar13 = 0.0;
        pdVar11 = (double *)(*(long *)(lVar8 + 0x70) + uVar7 * 8);
        do {
          dVar14 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          lVar9 = lVar9 + -1;
          dVar12 = dVar12 + dVar14 * *pdVar11;
          dVar13 = dVar13 + dVar14 * pdVar11[1];
          pdVar11 = pdVar11 + 6;
        } while (lVar9 != 0);
      }
      pdVar11 = (double *)(*(long *)*param_1 + uVar7 * 8);
      dVar14 = *pdVar11;
      uVar5 = uVar7 + 2;
      pdVar10 = (double *)(*(long *)*param_1 + uVar7 * 8);
      pdVar10[1] = pdVar11[1] - dVar13;
      *pdVar10 = dVar14 - dVar12;
      uVar7 = uVar5;
    } while ((long)uVar5 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar2) {
    lVar8 = uVar4 + (uVar1 & 0xfffffffffffffffe) + 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar9 = plVar3[8];
      if (lVar9 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar11 = (double *)plVar3[7];
        dVar12 = *(double *)(*plVar3 + uVar6 * 8) * *pdVar11;
        if (1 < lVar9) {
          lVar9 = lVar9 + -1;
          pdVar10 = (double *)(*plVar3 + lVar8 * 8);
          do {
            pdVar11 = pdVar11 + 1;
            lVar9 = lVar9 + -1;
            dVar12 = dVar12 + *pdVar11 * *pdVar10;
            pdVar10 = pdVar10 + 6;
          } while (lVar9 != 0);
        }
      }
      lVar9 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
      *(double *)(*(long *)*param_1 + lVar9) = *(double *)(*(long *)*param_1 + lVar9) - dVar12;
    } while (uVar6 != uVar2);
  }
  return;
}


// ==== 00c79dfc  FUN_00c79dfc  size=524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c79dfc(double *param_1,undefined8 *param_2,long param_3)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  undefined8 in_x7;
  long lVar4;
  double *pdVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double *local_830;
  undefined1 *puStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  undefined8 local_810;
  double adStack_800 [210];
  undefined1 auStack_170 [296];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pdVar1 = param_1 + 0x25;
  puStack_828 = (undefined1 *)*param_2;
  local_830 = pdVar1;
  FUN_00c7a008(param_3,pdVar1,&puStack_828);
  local_830 = adStack_800;
  puStack_828 = auStack_170;
  local_810 = 6;
  uStack_818 = _UNK_00415888;
  local_820 = _DAT_00415880;
  uVar7 = _DAT_00415880;
  uVar8 = _UNK_00415888;
  FUN_00c73f9c(6,0x23,param_1,6,param_3,0x23,&local_830,in_x7,_DAT_00415880,_UNK_00415888);
  lVar4 = 0;
  pdVar5 = param_1;
  do {
    dVar6 = *pdVar5;
    pdVar2 = (double *)(param_3 + lVar4);
    if (ABS(dVar6) <= 2.2250738585072014e-308) {
      pdVar2[0x22] = 0.0;
      pdVar2[0x1f] = 0.0;
      pdVar2[0x1e] = 0.0;
      pdVar2[0x21] = 0.0;
      pdVar2[0x20] = 0.0;
      pdVar2[0x1b] = 0.0;
      pdVar2[0x1a] = 0.0;
      pdVar2[0x1d] = 0.0;
      pdVar2[0x1c] = 0.0;
      pdVar2[0x17] = 0.0;
      pdVar2[0x16] = 0.0;
      pdVar2[0x19] = 0.0;
      pdVar2[0x18] = 0.0;
      pdVar2[0x13] = 0.0;
      pdVar2[0x12] = 0.0;
      pdVar2[0x15] = 0.0;
      pdVar2[0x14] = 0.0;
      pdVar2[0xf] = 0.0;
      pdVar2[0xe] = 0.0;
      pdVar2[0x11] = 0.0;
      pdVar2[0x10] = 0.0;
      pdVar2[0xb] = 0.0;
      pdVar2[10] = 0.0;
      pdVar2[0xd] = 0.0;
      pdVar2[0xc] = 0.0;
      pdVar2[7] = 0.0;
      pdVar2[6] = 0.0;
      pdVar2[9] = 0.0;
      pdVar2[8] = 0.0;
      pdVar2[3] = 0.0;
      pdVar2[2] = 0.0;
      pdVar2[5] = 0.0;
      pdVar2[4] = 0.0;
      pdVar2[1] = 0.0;
      *pdVar2 = 0.0;
    }
    else {
      pdVar2[1] = pdVar2[1] / dVar6;
      *pdVar2 = *pdVar2 / dVar6;
      pdVar2[3] = pdVar2[3] / dVar6;
      pdVar2[2] = pdVar2[2] / dVar6;
      pdVar2[5] = pdVar2[5] / dVar6;
      pdVar2[4] = pdVar2[4] / dVar6;
      pdVar2[7] = pdVar2[7] / dVar6;
      pdVar2[6] = pdVar2[6] / dVar6;
      pdVar2[9] = pdVar2[9] / dVar6;
      pdVar2[8] = pdVar2[8] / dVar6;
      pdVar2[0xb] = pdVar2[0xb] / dVar6;
      pdVar2[10] = pdVar2[10] / dVar6;
      pdVar2[0xd] = pdVar2[0xd] / dVar6;
      pdVar2[0xc] = pdVar2[0xc] / dVar6;
      pdVar2[0xf] = pdVar2[0xf] / dVar6;
      pdVar2[0xe] = pdVar2[0xe] / dVar6;
      pdVar2[0x11] = pdVar2[0x11] / dVar6;
      pdVar2[0x10] = pdVar2[0x10] / dVar6;
      pdVar2[0x13] = pdVar2[0x13] / dVar6;
      pdVar2[0x12] = pdVar2[0x12] / dVar6;
      pdVar2[0x15] = pdVar2[0x15] / dVar6;
      pdVar2[0x14] = pdVar2[0x14] / dVar6;
      pdVar2[0x17] = pdVar2[0x17] / dVar6;
      pdVar2[0x16] = pdVar2[0x16] / dVar6;
      pdVar2[0x19] = pdVar2[0x19] / dVar6;
      pdVar2[0x18] = pdVar2[0x18] / dVar6;
      pdVar2[0x1b] = pdVar2[0x1b] / dVar6;
      pdVar2[0x1a] = pdVar2[0x1a] / dVar6;
      pdVar2[0x1d] = pdVar2[0x1d] / dVar6;
      pdVar2[0x1c] = pdVar2[0x1c] / dVar6;
      pdVar2[0x1f] = pdVar2[0x1f] / dVar6;
      pdVar2[0x1e] = pdVar2[0x1e] / dVar6;
      pdVar2[0x21] = pdVar2[0x21] / dVar6;
      pdVar2[0x20] = pdVar2[0x20] / dVar6;
      pdVar2[0x22] = pdVar2[0x22] / dVar6;
    }
    lVar4 = lVar4 + 0x118;
    pdVar5 = pdVar5 + 7;
  } while (lVar4 != 0x690);
  local_810 = 6;
  local_830 = adStack_800;
  puStack_828 = auStack_170;
  local_820 = uVar7;
  uStack_818 = uVar8;
  FUN_00c748c8(6,0x23,param_1,6,param_3,0x23,&local_830);
  FUN_00c7a280(param_3,pdVar1,param_3);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c7a008  FUN_00c7a008  size=632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c7a008(undefined8 *param_1,int *param_2,long *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *local_80 [2];
  undefined8 *local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 *local_50 [2];
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (param_1 != (undefined8 *)*param_3) {
    uVar3 = 0xfffffffffffffffe;
    puVar2 = (undefined8 *)*param_3;
    puVar4 = param_1;
    do {
      uVar5 = *puVar2;
      uVar3 = uVar3 + 2;
      puVar4[1] = puVar2[1];
      *puVar4 = uVar5;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar3 < 0xd0);
  }
  lStack_68 = (long)*param_2;
  if (*param_2 != 0) {
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0x23;
    uStack_58 = _UNK_00416638;
    local_60 = _DAT_00416630;
    local_70 = param_1;
    local_50[0] = param_1;
    local_40 = param_1;
    FUN_00c73bd8(local_50,local_80);
  }
  lStack_68 = (long)param_2[1];
  if (param_2[1] == 1) {
    iVar1 = param_2[2];
  }
  else {
    local_50[0] = param_1 + 0x23;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    uStack_30 = _UNK_004114e8;
    local_38 = _DAT_004114e0;
    uStack_58 = _UNK_00416638;
    local_60 = _DAT_00416630;
    local_70 = param_1;
    local_40 = param_1;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = param_2[2];
  }
  if (iVar1 == 2) {
    iVar1 = param_2[3];
  }
  else {
    lStack_68 = (long)iVar1;
    local_50[0] = param_1 + 0x46;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    local_70 = param_1;
    local_60 = _DAT_00416630;
    uStack_58 = _UNK_00416638;
    local_40 = param_1;
    local_38 = _DAT_0040f3a0;
    uStack_30 = _UNK_0040f3a8;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = param_2[3];
  }
  if (iVar1 == 3) {
    iVar1 = param_2[4];
  }
  else {
    lStack_68 = (long)iVar1;
    local_50[0] = param_1 + 0x69;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    local_70 = param_1;
    local_60 = _DAT_00416630;
    uStack_58 = _UNK_00416638;
    local_40 = param_1;
    local_38 = _DAT_00414db0;
    uStack_30 = _UNK_00414db8;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = param_2[4];
  }
  if (iVar1 == 4) {
    iVar1 = param_2[5];
  }
  else {
    lStack_68 = (long)iVar1;
    local_50[0] = param_1 + 0x8c;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    local_70 = param_1;
    local_60 = _DAT_00416630;
    uStack_58 = _UNK_00416638;
    local_40 = param_1;
    local_38 = _DAT_00410430;
    uStack_30 = _UNK_00410438;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = param_2[5];
  }
  if (iVar1 == 5) {
    return;
  }
  lStack_68 = (long)iVar1;
  local_50[0] = param_1 + 0xaf;
  local_80[0] = param_1 + lStack_68 * 0x23;
  local_28 = 0x23;
  local_70 = param_1;
  local_60 = _DAT_00416630;
  uStack_58 = _UNK_00416638;
  local_40 = param_1;
  local_38 = _DAT_00410440;
  uStack_30 = _UNK_00410448;
  FUN_00c73bd8(local_50,local_80);
  return;
}


// ==== 00c7a280  FUN_00c7a280  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c7a280(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *local_80 [2];
  undefined8 *local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 *local_50 [2];
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (param_1 != param_3) {
    uVar2 = 0xfffffffffffffffe;
    puVar3 = param_1;
    do {
      uVar4 = *param_3;
      uVar2 = uVar2 + 2;
      puVar3[1] = param_3[1];
      *puVar3 = uVar4;
      param_3 = param_3 + 2;
      puVar3 = puVar3 + 2;
    } while (uVar2 < 0xd0);
  }
  lStack_68 = (long)param_2[5];
  if (param_2[5] == 5) {
    iVar1 = param_2[4];
  }
  else {
    local_50[0] = param_1 + 0xaf;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    uStack_30 = _UNK_00410448;
    local_38 = _DAT_00410440;
    uStack_58 = _UNK_00416638;
    local_60 = _DAT_00416630;
    local_70 = param_1;
    local_40 = param_1;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = param_2[4];
  }
  if (iVar1 == 4) {
    iVar1 = param_2[3];
  }
  else {
    lStack_68 = (long)iVar1;
    local_50[0] = param_1 + 0x8c;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    local_70 = param_1;
    local_60 = _DAT_00416630;
    uStack_58 = _UNK_00416638;
    local_40 = param_1;
    local_38 = _DAT_00410430;
    uStack_30 = _UNK_00410438;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = param_2[3];
  }
  if (iVar1 == 3) {
    iVar1 = param_2[2];
  }
  else {
    lStack_68 = (long)iVar1;
    local_50[0] = param_1 + 0x69;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    local_70 = param_1;
    local_60 = _DAT_00416630;
    uStack_58 = _UNK_00416638;
    local_40 = param_1;
    local_38 = _DAT_00414db0;
    uStack_30 = _UNK_00414db8;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = param_2[2];
  }
  if (iVar1 == 2) {
    iVar1 = param_2[1];
  }
  else {
    lStack_68 = (long)iVar1;
    local_50[0] = param_1 + 0x46;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    local_70 = param_1;
    local_60 = _DAT_00416630;
    uStack_58 = _UNK_00416638;
    local_40 = param_1;
    local_38 = _DAT_0040f3a0;
    uStack_30 = _UNK_0040f3a8;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = param_2[1];
  }
  if (iVar1 == 1) {
    iVar1 = *param_2;
  }
  else {
    lStack_68 = (long)iVar1;
    local_50[0] = param_1 + 0x23;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_28 = 0x23;
    local_70 = param_1;
    local_60 = _DAT_00416630;
    uStack_58 = _UNK_00416638;
    local_40 = param_1;
    local_38 = _DAT_004114e0;
    uStack_30 = _UNK_004114e8;
    FUN_00c73bd8(local_50,local_80);
    iVar1 = *param_2;
  }
  if (iVar1 != 0) {
    lStack_68 = (long)iVar1;
    local_80[0] = param_1 + lStack_68 * 0x23;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0x23;
    local_70 = param_1;
    local_60 = _DAT_00416630;
    uStack_58 = _UNK_00416638;
    local_50[0] = param_1;
    local_40 = param_1;
    FUN_00c73bd8(local_50,local_80);
  }
  return;
}


// ==== 00c7a4f0  FUN_00c7a4f0  size=1304

void FUN_00c7a4f0(ulong *param_1,long param_2)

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
      puVar1[lVar3 + 0x23] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 0x46] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 0x69] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 0x8c] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[1]);
    if ((long)param_1[1] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      puVar1[lVar3 + 0xaf] = uVar10;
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
      if (uVar8 == uVar9) goto LAB_00c7a680;
    }
    do {
      puVar1[lVar3] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_00c7a680:
  uVar7 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar7 <= (long)uVar2) {
    uVar5 = uVar7;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0x23] = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5 + 0x23;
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
      puVar6 = puVar1 + uVar5 + uVar7 + 0x25;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_00c7a734;
    }
    do {
      puVar1[lVar3 + 0x23] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_00c7a734:
  uVar7 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar7 <= (long)uVar2) {
    uVar5 = uVar7;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0x46] = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5 + 0x46;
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
      puVar6 = puVar1 + uVar5 + uVar7 + 0x48;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_00c7a7e8;
    }
    do {
      puVar1[lVar3 + 0x46] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_00c7a7e8:
  uVar7 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar7 <= (long)uVar2) {
    uVar5 = uVar7;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0x69] = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5 + 0x69;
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
      puVar6 = puVar1 + uVar5 + uVar7 + 0x6b;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_00c7a89c;
    }
    do {
      puVar1[lVar3 + 0x69] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_00c7a89c:
  uVar7 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar7 <= (long)uVar2) {
    uVar5 = uVar7;
  }
  uVar7 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0x8c] = uVar10;
  }
  lVar3 = uVar7 + uVar5;
  if (0 < (long)uVar7) {
    puVar6 = puVar1 + uVar5 + 0x8c;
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
      puVar6 = puVar1 + uVar5 + uVar7 + 0x8e;
      uVar7 = uVar9;
      do {
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar10;
        *puVar6 = uVar10;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) goto LAB_00c7a950;
    }
    do {
      puVar1[lVar3 + 0x8c] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
LAB_00c7a950:
  uVar4 = (long)(uVar5 + uVar4) % 2;
  uVar5 = uVar2;
  if ((long)uVar4 <= (long)uVar2) {
    uVar5 = uVar4;
  }
  uVar4 = uVar2 - uVar5 & 0xfffffffffffffffe;
  if (0 < (long)uVar5) {
    puVar1[0xaf] = uVar10;
  }
  lVar3 = uVar4 + uVar5;
  if (0 < (long)uVar4) {
    puVar6 = puVar1 + uVar5 + 0xaf;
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
      puVar6 = puVar1 + uVar5 + uVar4 + 0xb1;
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
      puVar1[lVar3 + 0xaf] = uVar10;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
  return;
}


// ==== 00c7aa08  FUN_00c7aa08  size=908

void FUN_00c7aa08(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double adStack_1440 [210];
  undefined1 *local_db0;
  undefined1 *local_da8;
  undefined8 local_da0;
  undefined8 uStack_d98;
  undefined8 local_d90;
  undefined1 auStack_d80 [1680];
  undefined1 auStack_6f0 [1688];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar9 = 0;
  uVar11 = 0;
  pdVar1 = (double *)*param_2;
  lVar2 = param_2[1];
  lVar10 = 0;
  pdVar12 = adStack_1440;
  do {
    pdVar6 = (double *)(lVar2 + lVar10 * 8);
    if (0 < (long)uVar11) {
      adStack_1440[lVar10 * 0x23] =
           pdVar1[0x46] * pdVar6[0xc] + pdVar6[6] * pdVar1[0x23] + *pdVar6 * *pdVar1 +
           pdVar1[0xaf] * pdVar6[0x1e] + pdVar6[0x18] * pdVar1[0x8c] + pdVar6[0x12] * pdVar1[0x69];
    }
    uVar5 = 0x23 - uVar11 & 0xfffffffffffffffe;
    uVar4 = uVar5 + uVar11;
    if (0 < (long)uVar5) {
      pdVar14 = pdVar1 + uVar11;
      pdVar13 = adStack_1440 + uVar11 + lVar9;
      uVar8 = uVar11;
      do {
        dVar15 = *pdVar14;
        dVar16 = *(double *)(lVar2 + lVar10 * 8);
        dVar19 = *(double *)(lVar2 + (lVar10 + 6) * 8);
        dVar24 = pdVar14[0x23];
        dVar22 = pdVar14[0x46];
        dVar17 = *(double *)(lVar2 + (lVar10 + 0xc) * 8);
        dVar20 = *(double *)(lVar2 + (lVar10 + 0x12) * 8);
        dVar25 = pdVar14[0x69];
        dVar18 = pdVar14[0x8c];
        dVar23 = *(double *)(lVar2 + (lVar10 + 0x18) * 8);
        dVar21 = *(double *)(lVar2 + (lVar10 + 0x1e) * 8);
        dVar26 = pdVar14[0xaf];
        uVar8 = uVar8 + 2;
        pdVar13[1] = pdVar14[1] * dVar16 + pdVar14[0x24] * dVar19 + pdVar14[0x47] * dVar17 +
                     pdVar14[0x6a] * dVar20 + pdVar14[0x8d] * dVar23 + pdVar14[0xb0] * dVar21;
        *pdVar13 = dVar15 * dVar16 + dVar24 * dVar19 + dVar22 * dVar17 + dVar25 * dVar20 +
                   dVar18 * dVar23 + dVar26 * dVar21;
        pdVar14 = pdVar14 + 2;
        pdVar13 = pdVar13 + 2;
      } while (uVar8 < uVar4);
    }
    if ((long)uVar4 < 0x23) {
      uVar8 = 0x23 - (uVar11 + uVar5);
      pdVar14 = (double *)(lVar2 + lVar10 * 8);
      if (1 < uVar8) {
        if ((pdVar1 + 0xd2 <= adStack_1440 + uVar11 + lVar10 * 0x23 + uVar5 ||
             adStack_1440 + lVar10 * 0x23 + 0x23 <= pdVar1 + uVar11 + uVar5) &&
           ((double *)((long)pdVar6 + 0xf1U) <= adStack_1440 + uVar11 + lVar10 * 0x23 + uVar5 ||
            adStack_1440 + lVar10 * 0x23 + 0x23 <= pdVar14 + 0x1e)) {
          dVar15 = pdVar14[6];
          dVar16 = pdVar14[0xc];
          dVar17 = pdVar14[0x12];
          dVar18 = *pdVar14;
          dVar19 = pdVar14[0x18];
          dVar20 = pdVar14[0x1e];
          uVar7 = uVar8 & 0xfffffffffffffffe;
          uVar4 = uVar4 + uVar7;
          pdVar6 = pdVar1 + uVar11 + uVar5;
          pdVar13 = adStack_1440 + uVar11 + lVar9 + uVar5;
          uVar5 = uVar7;
          do {
            dVar23 = pdVar6[0x46];
            dVar24 = pdVar6[0x23];
            dVar21 = *pdVar6;
            dVar26 = pdVar6[0xaf];
            dVar25 = pdVar6[0x8c];
            dVar22 = pdVar6[0x69];
            uVar5 = uVar5 - 2;
            pdVar13[1] = pdVar6[0x47] * dVar16 + pdVar6[0x24] * dVar15 + pdVar6[1] * dVar18 +
                         pdVar6[0xb0] * dVar20 + pdVar6[0x8d] * dVar19 + pdVar6[0x6a] * dVar17;
            *pdVar13 = dVar23 * dVar16 + dVar24 * dVar15 + dVar21 * dVar18 +
                       dVar26 * dVar20 + dVar25 * dVar19 + dVar22 * dVar17;
            pdVar6 = pdVar6 + 2;
            pdVar13 = pdVar13 + 2;
          } while (uVar5 != 0);
          if (uVar8 == uVar7) goto LAB_00c7aa5c;
        }
      }
      pdVar6 = pdVar1 + uVar4;
      do {
        pdVar12[uVar4] =
             pdVar6[0x46] * pdVar14[0xc] + pdVar14[6] * pdVar6[0x23] + *pdVar14 * *pdVar6 +
             pdVar6[0xaf] * pdVar14[0x1e] + pdVar14[0x18] * pdVar6[0x8c] +
             pdVar14[0x12] * pdVar6[0x69];
        uVar4 = uVar4 + 1;
        pdVar6 = pdVar6 + 1;
      } while (uVar4 != 0x23);
    }
LAB_00c7aa5c:
    uVar4 = uVar11 + 2;
    if (-1 < (long)(uVar11 + 1)) {
      uVar4 = uVar11 + 1;
    }
    lVar10 = lVar10 + 1;
    lVar9 = lVar9 + 0x23;
    uVar11 = (uVar11 + 1) - (uVar4 & 0xfffffffffffffffe);
    pdVar12 = pdVar12 + 0x23;
    if (lVar10 == 6) {
      local_d90 = 6;
      local_db0 = auStack_d80;
      local_da8 = auStack_6f0;
      uStack_d98 = 0x23;
      local_da0 = 0x23;
      FUN_00a5b934(*param_4,0x23,0x23,6,*param_3,0x23,adStack_1440,0x23,param_1,0x23,&local_db0,0);
      if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


// ==== 00c7adb0  FUN_00c7adb0  size=1716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c7adb0(double param_1,double param_2,undefined8 param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,long param_10,
                 undefined8 *param_11,long param_12,long param_13)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  float *pfVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  double *local_3060;
  double dStack_3058;
  undefined8 local_3050;
  undefined8 uStack_3048;
  undefined8 local_3040;
  undefined8 local_2e20;
  undefined8 uStack_2e18;
  undefined8 local_2e10;
  undefined8 uStack_2e08;
  undefined8 local_2e00;
  undefined8 uStack_2df8;
  undefined8 local_2df0;
  undefined8 uStack_2de8;
  undefined8 uStack_2de0;
  undefined8 uStack_2dd8;
  undefined8 local_2dd0;
  undefined8 uStack_2dc8;
  undefined8 uStack_2dc0;
  undefined8 uStack_2db8;
  undefined8 local_2db0;
  undefined8 uStack_2da8;
  undefined8 uStack_2da0;
  undefined8 uStack_2d98;
  undefined8 local_2d90;
  undefined8 uStack_2d88;
  undefined8 uStack_2d80;
  undefined8 uStack_2d78;
  undefined8 local_2d70;
  undefined8 uStack_2d68;
  undefined8 uStack_2d60;
  undefined8 uStack_2d58;
  undefined8 local_2d50;
  undefined8 uStack_2d48;
  undefined8 uStack_2d40;
  undefined8 uStack_2d38;
  undefined8 local_2d30;
  undefined8 uStack_2d28;
  undefined8 uStack_2d20;
  undefined8 uStack_2d18;
  undefined8 local_2d10;
  undefined8 uStack_2d08;
  undefined8 uStack_2d00;
  undefined8 uStack_2cf8;
  undefined8 local_2cf0;
  undefined8 uStack_2ce8;
  undefined8 uStack_2ce0;
  undefined8 uStack_2cd8;
  undefined8 local_2cd0;
  undefined8 uStack_2cc8;
  undefined8 uStack_2cc0;
  undefined8 uStack_2cb8;
  undefined8 local_2cb0;
  undefined8 uStack_2ca8;
  undefined8 uStack_2ca0;
  undefined8 uStack_2c98;
  undefined8 local_2c90;
  undefined8 uStack_2c88;
  undefined8 local_2c80;
  undefined8 uStack_2c78;
  undefined8 local_2c70;
  undefined8 uStack_2c68;
  undefined8 uStack_2c60;
  undefined8 uStack_2c58;
  undefined8 local_2c50;
  undefined8 uStack_2c48;
  undefined8 uStack_2c40;
  undefined8 uStack_2c38;
  undefined8 local_2c30;
  undefined8 uStack_2c28;
  undefined8 uStack_2c20;
  undefined8 uStack_2c18;
  undefined8 local_2c10;
  undefined8 uStack_2c08;
  undefined8 uStack_2c00;
  undefined8 uStack_2bf8;
  double local_2bf0;
  double local_2be8;
  double local_2be0;
  double local_2bd8;
  double local_2bd0;
  double local_2bc8;
  double local_2bc0;
  double local_2bb8;
  double local_2bb0;
  double local_2ba8;
  double local_2ba0;
  double local_2b98;
  double local_2b90;
  double local_2b88;
  double local_2b80;
  double local_2b78;
  undefined8 local_2b70;
  undefined8 uStack_2b68;
  undefined8 local_2b60;
  undefined8 local_2b58;
  undefined8 uStack_2b50;
  undefined8 local_2b48;
  undefined8 local_2b40;
  undefined8 uStack_2b38;
  undefined8 local_2b30;
  undefined8 uStack_2b28;
  undefined8 local_2b20;
  undefined8 uStack_2b18;
  undefined8 local_2b10;
  undefined8 uStack_2b08;
  undefined8 local_2b00;
  undefined8 uStack_2af8;
  undefined8 local_2af0;
  undefined8 uStack_2ae8;
  double local_2ae0;
  double local_2ad8;
  double local_2ad0;
  undefined8 local_2ac8;
  undefined8 uStack_2ac0;
  undefined8 local_2ab8;
  double dStack_2ab0;
  double local_2aa8;
  double dStack_2aa0;
  undefined8 local_2a98;
  undefined8 uStack_2a90;
  undefined8 local_2a88;
  double dStack_2a80;
  double local_2a78;
  double dStack_2a70;
  undefined8 local_2a68;
  undefined8 uStack_2a60;
  undefined8 local_2a58;
  undefined8 uStack_2a50;
  undefined8 local_2a48;
  undefined8 uStack_2a40;
  double local_2a38;
  double dStack_2a30;
  double local_2a28;
  undefined8 uStack_2a20;
  undefined8 local_2a18;
  undefined8 uStack_2a10;
  double local_2a08;
  double dStack_2a00;
  double local_29f8;
  undefined8 uStack_29f0;
  undefined8 local_29e8;
  undefined8 uStack_29e0;
  double local_29d8;
  double local_29d0;
  double local_29c8;
  double *local_29c0;
  double local_29b8;
  double **local_29b0;
  double **ppdStack_29a8;
  double **local_29a0;
  double **local_2990;
  undefined8 local_2988;
  double *local_2980;
  undefined8 uStack_2978;
  undefined8 local_2970;
  undefined8 uStack_2968;
  double *local_2960;
  double *local_2950;
  undefined1 *puStack_2948;
  double dStack_2940;
  double dStack_2938;
  double dStack_2930;
  double local_2928;
  double local_2920;
  double local_2918;
  undefined8 local_2910;
  undefined8 local_2908;
  double local_2900;
  double local_28f8;
  undefined1 auStack_26f0 [9248];
  undefined1 auStack_2d0 [568];
  long local_98;
  
  uVar4 = _UNK_00416ac8;
  uVar3 = _DAT_00416ac0;
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  local_2ad8 = param_1 * 0.0;
  local_2ab8 = 0;
  local_2a88 = 0;
  uStack_2a20 = 0;
  uStack_29f0 = 0;
  uStack_29e0 = 0;
  local_29e8 = 0;
  uStack_2a10 = 0;
  local_2a18 = 0;
  uStack_2a40 = 0;
  local_2a48 = 0;
  uStack_2a50 = 0;
  local_2a58 = 0;
  uStack_2a60 = 0;
  local_2a68 = 0;
  uStack_2a90 = 0;
  local_2a98 = 0;
  uStack_2ac0 = 0;
  local_2ac8 = 0;
  dStack_2a30 = param_2 * 0.0;
  local_2ae0 = param_1;
  local_2ad0 = local_2ad8;
  dStack_2ab0 = local_2ad8;
  local_2aa8 = param_1;
  dStack_2aa0 = local_2ad8;
  dStack_2a80 = local_2ad8;
  local_2a78 = local_2ad8;
  dStack_2a70 = param_1;
  local_2a38 = param_2;
  local_2a28 = dStack_2a30;
  local_2a08 = dStack_2a30;
  dStack_2a00 = param_2;
  local_29f8 = dStack_2a30;
  local_29d8 = dStack_2a30;
  local_29d0 = dStack_2a30;
  local_29c8 = param_2;
  if (param_12 != 0) {
    param_12 = param_12 << 3;
    pfVar11 = (float *)(param_13 + 4);
    do {
      pcVar10 = (char *)(param_5 + (long)*(short *)((long)pfVar11 + -2) * 0x50);
      puVar9 = (undefined8 *)(*(long *)(param_10 + 0x1f8) + (long)*(short *)(pfVar11 + -1) * 0xc);
      uVar12 = *puVar9;
      uStack_2e18 = 0;
      local_2e20 = 0;
      local_2e10 = 0;
      local_29b0 = (double **)(double)(float)uVar12;
      ppdStack_29a8 = (double **)(double)(float)((ulong)uVar12 >> 0x20);
      dVar15 = (double)*(float *)(puVar9 + 1);
      local_2918 = 0.0;
      dStack_2938 = 0.0;
      local_2920 = 0.0;
      local_2928 = 0.0;
      dStack_2940 = 0.0;
      puStack_2948 = (undefined1 *)0x0;
      local_2950 = (double *)0x3ff0000000000000;
      dStack_2930 = 1.0;
      local_2910 = 1.0;
      local_2908 = 0.0;
      local_2900 = 0.0;
      local_28f8 = 0.0;
      local_3050 = 0;
      uStack_3048 = 0;
      local_3040 = 0;
      local_2988 = 0;
      local_2990 = (double **)0x0;
      local_2980 = (double *)0x0;
      fVar19 = *(float *)(pcVar10 + 4);
      fVar18 = *(float *)(pcVar10 + 8);
      local_29a0 = (double **)dVar15;
      dVar13 = (double)FUN_00c7dce0(0,*(undefined8 *)(param_7 + (long)*pcVar10 * 8),param_10,
                                    param_10 + 0xf0,&local_2e20,param_3,
                                    param_9 + (long)*pcVar10 * 0x60,&local_2950,&local_3050,
                                    &local_2990,&local_29b0,&local_2b40,&local_2b70,0,&local_2bd0,0,
                                    0,0);
      FUN_00c7b464(&local_2950,&local_2bd0,&local_2ae0);
      local_2bf0 = (double)puStack_2948 * local_2bc8 + local_2bd0 * (double)local_2950 +
                   local_2bc0 * dStack_2940 + local_2bb8 * dStack_2938 + local_2bb0 * dStack_2930 +
                   local_2ba8 * local_2928 + (double)*(float *)(pcVar10 + 0x30);
      local_2be8 = (double)puStack_2948 * local_2b98 + local_2ba0 * (double)local_2950 +
                   local_2b90 * dStack_2940 + local_2b88 * dStack_2938 + local_2b80 * dStack_2930 +
                   local_2b78 * local_2928 + (double)*(float *)(pcVar10 + 0x38);
      local_2be0 = local_2bc8 * local_2918 + local_2920 * local_2bd0 + local_2910 * local_2bc0 +
                   local_2908 * local_2bb8 + local_2900 * local_2bb0 + local_28f8 * local_2ba8 +
                   (double)*(float *)(pcVar10 + 0x34);
      uStack_2c08 = 0;
      local_2c10 = 0;
      uStack_2bf8 = 0;
      uStack_2c00 = 0;
      uStack_2c28 = 0;
      local_2c30 = 0;
      uStack_2c18 = 0;
      uStack_2c20 = 0;
      uStack_2c48 = 0;
      local_2c50 = 0;
      uStack_2c38 = 0;
      uStack_2c40 = 0;
      uStack_2c68 = 0;
      uStack_2c58 = 0;
      uStack_2c60 = 0;
      uStack_2c88 = 0;
      local_2c90 = 0;
      uStack_2ca8 = 0;
      local_2cb0 = 0;
      uStack_2c98 = 0;
      uStack_2ca0 = 0;
      uStack_2cc8 = 0;
      local_2cd0 = 0;
      uStack_2cb8 = 0;
      uStack_2cc0 = 0;
      uStack_2cd8 = 0;
      local_2d10 = 0;
      uStack_2d28 = 0;
      local_2d30 = 0;
      uStack_2d18 = 0;
      uStack_2d20 = 0;
      uStack_2d48 = 0;
      local_2d50 = 0;
      uStack_2d38 = 0;
      uStack_2d40 = 0;
      uStack_2d68 = 0;
      local_2d70 = 0;
      uStack_2d58 = 0;
      uStack_2d60 = 0;
      uStack_2d78 = 0;
      uStack_2d80 = 0;
      uStack_2da8 = 0;
      local_2db0 = 0;
      uStack_2da0 = 0;
      uStack_2dc8 = 0;
      local_2dd0 = 0;
      uStack_2db8 = 0;
      uStack_2dc0 = 0;
      uStack_2de8 = 0;
      local_2df0 = 0;
      uStack_2dd8 = 0;
      uStack_2de0 = 0;
      uStack_2e18 = uStack_2b38;
      local_2e20 = local_2b40;
      uStack_2e08 = uStack_2b28;
      local_2e10 = local_2b30;
      uStack_2df8 = uStack_2b18;
      local_2e00 = local_2b20;
      uStack_2d00 = uStack_2b08;
      uStack_2d08 = local_2b10;
      local_2cf0 = uStack_2af8;
      uStack_2cf8 = local_2b00;
      uStack_2ce0 = uStack_2ae8;
      uStack_2ce8 = local_2af0;
      local_2d90 = uStack_2b68;
      uStack_2d98 = local_2b70;
      local_2bd8 = local_2b98 * local_2918 + local_2920 * local_2ba0 + local_2910 * local_2b90 +
                   local_2908 * local_2b88 + local_2900 * local_2b80 + local_28f8 * local_2b78 +
                   (double)*(float *)(pcVar10 + 0x3c);
      uStack_2d88 = local_2b60;
      uStack_2c78 = uStack_2b50;
      local_2c80 = local_2b58;
      local_2c70 = local_2b48;
      uVar12 = *param_11;
      memset(&local_3050,0,0x230);
      dStack_2938 = (double)uVar4;
      dStack_2940 = (double)uVar3;
      dStack_2930 = 1.72922976044436e-322;
      local_2950 = &local_2920;
      puStack_2948 = auStack_2d0;
      FUN_009c2e00(0x3ff0000000000000,0x23,2,0x23,uVar12,0x23,&local_2e20,0x23,&local_3050,0x23,
                   &local_2950,0);
      uStack_2978 = 0;
      local_2980 = (double *)0x0;
      uStack_2968 = 0;
      local_2970 = 0;
      dStack_2938 = 9.88131291682493e-324;
      dStack_2940 = 9.88131291682493e-324;
      dStack_2930 = 1.72922976044436e-322;
      local_2990 = &local_2980;
      local_2950 = &local_2920;
      puStack_2948 = auStack_26f0;
      FUN_009c2e00(0x3ff0000000000000,2,2,0x23,&local_2e20,0x23,&local_3050,0x23,&local_2980,2,
                   &local_2950,0);
      local_2960 = &local_2bf0;
      local_2950 = (double *)((double)*local_2990 + local_2bf0);
      puStack_2948 = (undefined1 *)((double)local_2990[1] + local_2be0);
      dStack_2938 = (double)local_2990[3] + local_2bd8;
      dStack_2940 = (double)local_2990[2] + local_2be8;
      dVar16 = ABS((double)local_2950) + ABS((double)puStack_2948) + 0.0;
      dVar14 = ABS((double)puStack_2948) + ABS(dStack_2938);
      dVar17 = dVar16;
      if (dVar16 <= 0.0) {
        dVar17 = 0.0;
      }
      dStack_2930 = dVar14;
      if (dVar14 <= dVar17) {
        dStack_2930 = dVar17;
      }
      bVar5 = false;
      bVar6 = false;
      bVar7 = false;
      if (dVar14 <= dVar17) {
        bVar5 = false;
        bVar6 = false;
        bVar7 = true;
        if (!NAN(dVar16)) {
          bVar5 = dVar16 < 0.0;
          bVar6 = dVar16 == 0.0;
          bVar7 = false;
        }
      }
      if (bVar6 || bVar5 != bVar7) {
        dStack_2930 = 0.0;
      }
      uVar2 = (ulong)local_2910 >> 0x20;
      local_2910 = (double)CONCAT44((uint)uVar2 & 0xffffff00,2);
      uVar8 = FUN_00c7f268(&local_2950,&local_2928,&local_2920,&local_2910);
      local_2910._0_5_ = CONCAT14(1,(undefined4)local_2910);
      local_29b0 = &local_3060;
      local_2908 = (double)(CONCAT44(local_2908._4_4_,~uVar8) & 0xffffffff00000001);
      local_3060 = (double *)((double)fVar19 - dVar13);
      dStack_3058 = (double)fVar18 - dVar15;
      local_29c0 = &local_29b8;
      ppdStack_29a8 = &local_2950;
      local_29a0 = local_29b0;
      local_2990 = local_29b0;
      FUN_00c7f950(&local_2980,&ppdStack_29a8);
      local_29b8 = (double)*local_2990 * *local_2980 + (double)local_2990[1] * local_2980[1];
      param_12 = param_12 + -8;
      *pfVar11 = (float)*local_29c0;
      pfVar11 = pfVar11 + 2;
    } while (param_12 != 0);
  }
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c7b464  FUN_00c7b464  size=252

void FUN_00c7b464(double *param_1,double *param_2,double *param_3)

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
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  
  dVar23 = *param_2;
  dVar22 = param_3[7];
  dVar21 = param_3[6];
  dVar30 = param_3[9];
  dVar29 = param_3[8];
  dVar2 = param_3[1];
  dVar1 = *param_3;
  dVar24 = param_2[2];
  dVar25 = param_2[3];
  dVar28 = param_2[1];
  dVar4 = param_3[0xd];
  dVar3 = param_3[0xc];
  dVar14 = param_3[0xf];
  dVar13 = param_3[0xe];
  dVar6 = param_3[0x13];
  dVar5 = param_3[0x12];
  dVar16 = param_3[0x15];
  dVar15 = param_3[0x14];
  dVar26 = param_2[4];
  dVar27 = param_2[5];
  dVar8 = param_3[0x19];
  dVar7 = param_3[0x18];
  dVar18 = param_3[0x1b];
  dVar17 = param_3[0x1a];
  dVar10 = param_3[0x1f];
  dVar9 = param_3[0x1e];
  dVar20 = param_3[0x21];
  dVar19 = param_3[0x20];
  param_1[1] = dVar22 * dVar28 + dVar23 * dVar2 + dVar4 * dVar24 + dVar6 * dVar25 + dVar8 * dVar26 +
               dVar10 * dVar27;
  *param_1 = dVar21 * dVar28 + dVar23 * dVar1 + dVar3 * dVar24 + dVar5 * dVar25 + dVar7 * dVar26 +
             dVar9 * dVar27;
  dVar12 = param_3[3];
  dVar11 = param_3[2];
  param_1[3] = dVar30 * dVar28 + dVar23 * dVar12 + dVar14 * dVar24 + dVar16 * dVar25 +
               dVar18 * dVar26 + dVar20 * dVar27;
  param_1[2] = dVar29 * dVar28 + dVar23 * dVar11 + dVar13 * dVar24 + dVar15 * dVar25 +
               dVar17 * dVar26 + dVar19 * dVar27;
  dVar34 = param_3[0xb];
  dVar33 = param_3[10];
  dVar32 = param_3[5];
  dVar31 = param_3[4];
  dVar36 = param_3[0x11];
  dVar35 = param_3[0x10];
  dVar38 = param_3[0x17];
  dVar37 = param_3[0x16];
  dVar40 = param_3[0x1d];
  dVar39 = param_3[0x1c];
  dVar41 = param_3[0x22];
  dVar42 = param_3[0x23];
  param_1[5] = dVar34 * dVar28 + dVar23 * dVar32 + dVar36 * dVar24 + dVar38 * dVar25 +
               dVar40 * dVar26 + dVar42 * dVar27;
  param_1[4] = dVar33 * dVar28 + dVar23 * dVar31 + dVar35 * dVar24 + dVar37 * dVar25 +
               dVar39 * dVar26 + dVar41 * dVar27;
  dVar23 = param_2[6];
  dVar24 = param_2[7];
  dVar25 = param_2[8];
  dVar26 = param_2[9];
  dVar27 = param_2[10];
  dVar28 = param_2[0xb];
  param_1[7] = dVar22 * dVar24 + dVar2 * dVar23 + dVar4 * dVar25 + dVar6 * dVar26 + dVar8 * dVar27 +
               dVar10 * dVar28;
  param_1[6] = dVar21 * dVar24 + dVar1 * dVar23 + dVar3 * dVar25 + dVar5 * dVar26 + dVar7 * dVar27 +
               dVar9 * dVar28;
  param_1[9] = dVar30 * dVar24 + dVar12 * dVar23 + dVar14 * dVar25 + dVar16 * dVar26 +
               dVar18 * dVar27 + dVar20 * dVar28;
  param_1[8] = dVar29 * dVar24 + dVar11 * dVar23 + dVar13 * dVar25 + dVar15 * dVar26 +
               dVar17 * dVar27 + dVar19 * dVar28;
  param_1[0xb] = dVar34 * dVar24 + dVar32 * dVar23 + dVar36 * dVar25 + dVar38 * dVar26 +
                 dVar40 * dVar27 + dVar42 * dVar28;
  param_1[10] = dVar33 * dVar24 + dVar31 * dVar23 + dVar35 * dVar25 + dVar37 * dVar26 +
                dVar39 * dVar27 + dVar41 * dVar28;
  return;
}


// ==== 00c7b560  FUN_00c7b560  size=1448

void FUN_00c7b560(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,long param_7,long param_8,undefined8 param_9,
                 long param_10,undefined8 param_11,long param_12,long param_13,undefined8 param_14)

{
  undefined8 *puVar1;
  double *pdVar2;
  double *pdVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  ulong uVar14;
  short *psVar15;
  int iVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double local_370;
  double dStack_368;
  double local_360;
  double local_358;
  double local_350;
  double dStack_348;
  double local_340;
  double dStack_338;
  double dStack_330;
  double local_328;
  double local_320;
  double local_318;
  double local_310;
  double local_308;
  double local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  double local_2e0;
  double dStack_2d8;
  double local_2d0;
  double dStack_2c8;
  double local_2c0;
  double dStack_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double dStack_298;
  double local_290;
  double dStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  uint local_250;
  undefined4 uStack_24c;
  void *local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  uint local_1f0;
  uint local_1ec;
  void *local_1e8;
  undefined8 *local_1e0;
  uint local_1d8;
  uint local_1d0;
  int local_1cc;
  void *local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  double dStack_190;
  double local_188;
  double dStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  double dStack_160;
  double local_158;
  double dStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  double local_118;
  double dStack_110;
  double local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  
  local_198 = 0;
  local_168 = 0;
  uStack_100 = 0;
  uStack_d0 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_120 = 0;
  local_128 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_170 = 0;
  local_178 = 0;
  uStack_1a0 = 0;
  local_1a8 = 0;
  local_1cc = 0x23;
  lVar7 = param_7 * 0x4600000000 >> 0x1d;
  uVar5 = (int)param_7 * 2;
  uVar14 = (ulong)uVar5;
  local_1b8 = param_1 * 0.0;
  dStack_110 = param_2 * 0.0;
  if ((ulong)(param_7 * 0x4600000000 >> 0x20) >> 0x3d != 0) {
    lVar7 = -1;
  }
  local_1d0 = uVar5;
  local_1c0 = param_1;
  local_1b0 = local_1b8;
  dStack_190 = local_1b8;
  local_188 = param_1;
  dStack_180 = local_1b8;
  dStack_160 = local_1b8;
  local_158 = local_1b8;
  dStack_150 = param_1;
  local_118 = param_2;
  local_108 = dStack_110;
  local_e8 = dStack_110;
  dStack_e0 = param_2;
  local_d8 = dStack_110;
  local_b8 = dStack_110;
  local_b0 = dStack_110;
  local_a8 = param_2;
  local_1c8 = (void *)thunk_FUN_0068b3fc(lVar7);
  if (0 < (int)uVar5) {
    iVar6 = 0;
    iVar16 = 0x23;
    uVar11 = uVar5;
    do {
      if (0 < iVar16) {
        iVar12 = 0;
        do {
          iVar16 = iVar12 + iVar6 * iVar16;
          iVar12 = iVar12 + 1;
          *(undefined8 *)((long)local_1c8 + (long)iVar16 * 8) = 0;
          uVar11 = local_1d0;
          iVar16 = local_1cc;
        } while (iVar12 < local_1cc);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar11);
  }
  uVar10 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
  if ((ulong)(long)(int)uVar5 >> 0x3d != 0) {
    uVar10 = 0xffffffffffffffff;
  }
                    /* try { // try from 00c7b6cc to 00c7b6cf has its CatchHandler @ 00c7bb6c */
  local_1e0 = (undefined8 *)thunk_FUN_0068b3fc(uVar10);
  if (0 < (int)uVar5) {
    *local_1e0 = 0;
    local_1e0[1] = 0;
    if (2 < (int)uVar5) {
      lVar7 = 2;
      do {
        local_1e0[lVar7] = 0;
        lVar7 = lVar7 + 1;
      } while (lVar7 < (int)uVar5);
    }
  }
  local_1f0 = uVar5;
  local_1ec = uVar5;
  local_1d8 = uVar5;
                    /* try { // try from 00c7b71c to 00c7b71f has its CatchHandler @ 00c7bb5c */
  local_1e8 = (void *)thunk_FUN_0068b3fc((ulong)(uVar5 * uVar5) << 3);
  if (0 < (int)uVar5) {
    iVar6 = 0;
    uVar10 = uVar14;
    do {
      if (0 < (int)uVar14) {
        iVar16 = 0;
        do {
          iVar12 = iVar16 + iVar6 * (int)uVar14;
          iVar16 = iVar16 + 1;
          *(undefined8 *)((long)local_1e8 + (long)iVar12 * 8) = 0;
          uVar14 = (ulong)local_1ec;
        } while (iVar16 < (int)local_1ec);
        uVar10 = (ulong)local_1f0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar10);
  }
  if (param_7 != 0) {
    lVar7 = 0;
    psVar15 = (short *)(param_8 + 2);
    param_7 = param_7 << 3;
    do {
      sVar4 = *psVar15;
      pcVar13 = (char *)(param_6 + (long)sVar4 * 0x50);
      puVar8 = (undefined8 *)(*(long *)(param_13 + 0x1f8) + (long)psVar15[-1] * 0xc);
      uVar17 = *puVar8;
      local_370 = (double)(float)uVar17;
      dStack_368 = (double)(float)((ulong)uVar17 >> 0x20);
      dVar19 = (double)*(float *)(puVar8 + 1);
      local_2f8 = 0;
      uStack_2f0 = 0;
      local_2e8 = 0;
      local_320 = 0.0;
      local_340 = 0.0;
      local_328 = 0.0;
      dStack_330 = 0.0;
      dStack_348 = 0.0;
      local_350 = 0.0;
      local_358 = 1.0;
      dStack_338 = 1.0;
      local_318 = 1.0;
      local_310 = 0.0;
      local_308 = 0.0;
      local_300 = 0.0;
      fVar21 = *(float *)(pcVar13 + 4);
      fVar22 = *(float *)(pcVar13 + 8);
                    /* try { // try from 00c7b82c to 00c7b873 has its CatchHandler @ 00c7bb8c */
      local_360 = dVar19;
      dVar18 = (double)FUN_00c7dce0(0,*(undefined8 *)(param_10 + (long)*pcVar13 * 8),param_13,
                                    param_13 + 0xf0,&local_2f8,param_3,
                                    param_12 + (long)*pcVar13 * 0x60,&local_358,param_13 + 0x60,
                                    param_4,&local_370,&local_250,&local_280,0,&local_2e0,0,0,0);
                    /* try { // try from 00c7b874 to 00c7b887 has its CatchHandler @ 00c7bb7c */
      FUN_00c7b464(&local_358,&local_2e0,&local_1c0);
      lVar9 = param_6 + (long)sVar4 * 0x50;
      iVar16 = (int)lVar7;
      puVar8 = (undefined8 *)((long)local_1c8 + (long)(local_1cc * iVar16) * 8);
      fVar23 = *(float *)(lVar9 + 0x30);
      fVar24 = *(float *)(lVar9 + 0x34);
      fVar25 = *(float *)(lVar9 + 0x38);
      fVar20 = *(float *)(lVar9 + 0x3c);
      *puVar8 = CONCAT44(uStack_24c,local_250);
      puVar1 = puVar8 + local_1cc;
      param_7 = param_7 + -8;
      psVar15 = psVar15 + 4;
      puVar8[1] = local_248;
      puVar8[2] = local_240;
      puVar8[3] = local_238;
      puVar8[4] = local_230;
      puVar8[5] = local_228;
      *puVar1 = local_220;
      puVar1[1] = local_218;
      puVar1[2] = local_210;
      puVar1[3] = local_208;
      puVar1[4] = local_200;
      puVar1[5] = local_1f8;
      iVar6 = local_1cc * iVar16;
      puVar8 = (undefined8 *)((long)local_1c8 + (long)iVar6 * 8 + 0x88);
      *puVar8 = local_280;
      puVar8 = puVar8 + local_1cc;
      *(undefined8 *)((long)local_1c8 + (long)iVar6 * 8 + 0x90) = local_278;
      *(undefined8 *)((long)local_1c8 + (long)iVar6 * 8 + 0x98) = local_270;
      *puVar8 = local_268;
      puVar8[1] = local_260;
      puVar8[2] = local_258;
      pdVar2 = (double *)((long)local_1e8 + (lVar7 + (int)(local_1ec * iVar16)) * 8);
      pdVar3 = (double *)
               ((long)local_1e8 + (lVar7 + (int)local_1ec + (long)(int)(local_1ec * iVar16)) * 8);
      *pdVar2 = local_350 * dStack_2d8 + local_2e0 * local_358 + local_2d0 * dStack_348 +
                dStack_2c8 * local_340 + local_2c0 * dStack_338 + dStack_2b8 * dStack_330 +
                (double)fVar23;
      pdVar2[1] = local_350 * dStack_2a8 + local_2b0 * local_358 + local_2a0 * dStack_348 +
                  dStack_298 * local_340 + local_290 * dStack_338 + dStack_288 * dStack_330 +
                  (double)fVar25;
      *pdVar3 = dStack_2d8 * local_320 + local_328 * local_2e0 + local_318 * local_2d0 +
                local_310 * dStack_2c8 + local_308 * local_2c0 + local_300 * dStack_2b8 +
                (double)fVar24;
      pdVar3[1] = dStack_2a8 * local_320 + local_328 * local_2b0 + local_318 * local_2a0 +
                  local_310 * dStack_298 + local_308 * local_290 + local_300 * dStack_288 +
                  (double)fVar20;
      pdVar2 = (double *)(local_1e0 + lVar7);
      lVar7 = lVar7 + 2;
      *pdVar2 = (double)fVar21 - dVar18;
      pdVar2[1] = (double)fVar22 - dVar19;
    } while (param_7 != 0);
  }
  local_250 = local_1d0;
  lVar7 = (long)(int)local_1d0 * 0x118;
  if ((ulong)((long)(int)local_1d0 * 0x23) >> 0x3d != 0) {
    lVar7 = -1;
  }
                    /* try { // try from 00c7ba78 to 00c7ba7b has its CatchHandler @ 00c7bb4c */
  local_248 = (void *)thunk_FUN_0068b3fc(lVar7);
                    /* try { // try from 00c7ba80 to 00c7ba8b has its CatchHandler @ 00c7bb0c */
  FUN_00c82ae0(&local_250,&local_1d0);
                    /* try { // try from 00c7ba90 to 00c7baa7 has its CatchHandler @ 00c7bb08 */
  FUN_00c7bbbc(&local_250,&local_1e0,&local_1f0,param_13,param_14,0);
  if (local_248 != (void *)0x0) {
    free(local_248);
  }
  if (local_1e8 != (void *)0x0) {
    free(local_1e8);
  }
  if (local_1e0 != (undefined8 *)0x0) {
    free(local_1e0);
  }
  if (local_1c8 != (void *)0x0) {
    free(local_1c8);
  }
  return;
}


// ==== 00c7bbbc  FUN_00c7bbbc  size=2788

/* WARNING: Removing unreachable block (ram,0x00c7c0e4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c7bbbc(int *param_1,double *param_2,int *param_3,long *param_4,long *param_5,
                 ulong param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long ****pppplVar4;
  undefined8 *puVar5;
  undefined8 **ppuVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long ****pppplVar13;
  ulong uVar14;
  long lVar15;
  long ***ppplVar16;
  void *__s;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 uVar22;
  uint *puVar23;
  long lVar24;
  long lVar25;
  long ***ppplVar26;
  undefined8 uVar27;
  double dVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long ***ppplVar38;
  undefined8 uVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  undefined8 ***local_4fe0;
  undefined8 *puStack_4fd8;
  double dStack_4fd0;
  undefined8 ***local_4fc8;
  long *local_4fc0;
  double dStack_4fb8;
  double dStack_4fb0;
  double local_4fa8;
  double local_4fa0;
  long *plStack_4f98;
  double dStack_4f90;
  double dStack_4f88;
  double local_4f80;
  double dStack_4f78;
  double dStack_4f70;
  double dStack_4f68;
  double local_4f60;
  double dStack_4f58;
  double dStack_4f50;
  double dStack_4f48;
  double local_4f40;
  double dStack_4f38;
  double dStack_4f30;
  double dStack_4f28;
  double local_4f20;
  double dStack_4f18;
  double dStack_4f10;
  double dStack_4f08;
  double local_4f00;
  double dStack_4ef8;
  double dStack_4ef0;
  double dStack_4ee8;
  double local_4ee0;
  double dStack_4ed8;
  double local_4ed0;
  undefined8 ***local_4ec8 [2];
  long **local_4eb8 [36];
  double local_4d98;
  double local_4c78;
  double local_4b58;
  double local_4a38;
  double local_4918;
  double local_47f8;
  double local_46d8;
  double local_2870;
  double dStack_2868;
  double local_2860;
  double dStack_2858;
  double local_2850;
  double dStack_2848;
  double local_2840;
  double dStack_2838;
  double local_2830;
  double dStack_2828;
  double local_2820;
  double dStack_2818;
  double local_2810;
  double dStack_2808;
  double local_2800;
  double dStack_27f8;
  double local_27f0;
  double dStack_27e8;
  double local_27e0;
  double dStack_27d8;
  double local_27d0;
  double dStack_27c8;
  double local_27c0;
  double dStack_27b8;
  double local_27b0;
  double dStack_27a8;
  double local_27a0;
  double dStack_2798;
  double local_2790;
  double dStack_2788;
  double local_2780;
  double dStack_2778;
  double local_2770;
  double dStack_2768;
  double local_2760;
  long local_2750;
  long local_2748;
  long local_2740 [2];
  long local_2730;
  long local_2720;
  long local_2710;
  long local_26f0 [3];
  undefined8 *local_26d8 [2];
  undefined1 auStack_26c8 [8];
  undefined8 ***local_26c0 [2];
  undefined8 local_26b0;
  undefined8 ****ppppuStack_26a8;
  long ***local_26a0;
  undefined8 ****ppppuStack_2698;
  undefined8 local_2690;
  long lStack_2688;
  long local_2680;
  long lStack_2678;
  long local_2670;
  long lStack_2668;
  long local_2660;
  long lStack_2658;
  long local_2650;
  long lStack_2648;
  long local_2640;
  long lStack_2638;
  long local_2630;
  long lStack_2628;
  long local_2620;
  long lStack_2618;
  long local_2610;
  long lStack_2608;
  long local_2600;
  long lStack_25f8;
  long local_25f0;
  long lStack_25e8;
  long local_25e0;
  long lStack_25d8;
  long local_25d0;
  long lStack_25c8;
  long local_25c0;
  long lStack_25b8;
  long local_25b0;
  long lStack_25a8;
  long local_25a0;
  long lStack_2598;
  long local_2590;
  long lStack_2588;
  long local_2580;
  long local_2578;
  long lStack_2570;
  long local_2568;
  long local_2560;
  long lStack_2558;
  long local_2550;
  long lStack_2548;
  long local_2540;
  long lStack_2538;
  long local_2530;
  long lStack_2528;
  long local_2520;
  long local_2518;
  long lStack_2510;
  long local_2508;
  long local_2500;
  long lStack_24f8;
  long local_24f0;
  long lStack_24e8;
  long local_24e0;
  long lStack_24d8;
  long local_24d0;
  long lStack_24c8;
  long local_24c0;
  long local_24b8;
  long local_24b0;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  iVar1 = *param_3;
  iVar2 = param_3[1];
  uVar22 = *(undefined8 *)(param_1 + 2);
  puVar20 = (undefined8 *)*param_5;
  ppplVar16 = (long ***)(long)*param_1;
  ppuVar6 = (undefined8 **)*param_2;
  lVar17 = *(long *)(param_3 + 2);
  lVar19 = (long)iVar1;
  lVar21 = (long)iVar2;
  local_26b0 = (undefined8 ****)puVar20;
  local_26a0 = (long ***)uVar22;
  ppppuStack_2698 = (undefined8 ****)ppplVar16;
  FUN_00c7fb90(local_26f0 + 3,&local_26b0);
  local_26f0[2] = 0;
  local_26f0[0] = 0;
  local_26f0[1] = 0;
  local_26b0 = (undefined8 ****)uVar22;
  ppppuStack_26a8 = (undefined8 ****)ppplVar16;
  ppppuStack_2698 = (undefined8 ****)(local_26f0 + 3);
  local_2690 = lVar17;
  lStack_2688 = lVar19;
  local_2680 = lVar21;
  if ((iVar1 != 0) && (iVar2 != 0)) {
    lVar8 = 0;
    if (lVar21 != 0) {
      lVar8 = 0x7fffffffffffffff / lVar21;
    }
    if (lVar8 < lVar19) {
      uVar22 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c7c688 to 00c7c69f has its CatchHandler @ 00c7c748 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar22,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c7bc78 to 00c7bca3 has its CatchHandler @ 00c7c748 */
  FUN_00c7f028(local_26f0,lVar21 * lVar19,lVar19,lVar21);
  FUN_00c803a8(local_26f0,&local_26b0,local_4eb8);
                    /* try { // try from 00c7bca4 to 00c7bcbf has its CatchHandler @ 00c7c6b0 */
  FUN_00c7fa64(local_2740,local_26f0);
  local_4eb8[0] = (long **)(local_26f0 + 3);
  ppppuStack_26a8 = (undefined8 ****)local_4eb8;
  local_2748 = 0;
  local_2750 = 0;
  local_26b0 = (undefined8 ****)local_2740;
  if (local_2730 != 0) {
    lVar8 = 0;
    if (local_2730 != 0) {
      lVar8 = 0x7fffffffffffffff / local_2730;
    }
    if (lVar8 < 0x23) {
      uVar22 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c7c660 to 00c7c677 has its CatchHandler @ 00c7c758 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar22,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c7bcf8 to 00c7bd23 has its CatchHandler @ 00c7c758 */
  FUN_00c7fc44(&local_2750,0x23);
  FUN_00c81898(&local_2750,&local_26b0,&local_2870);
  if ((param_6 & 1) != 0) {
    puVar23 = (uint *)&local_26b0;
    uVar7 = 3;
    ppppuStack_26a8 = (undefined8 ****)_UNK_0045a888;
    local_26b0 = (undefined8 ****)_DAT_0045a880;
    ppppuStack_2698 = (undefined8 ****)_UNK_0045a898;
    local_26a0 = (long ***)_DAT_0045a890;
    local_2690 = CONCAT44(local_2690._4_4_,DAT_0045a8a0);
    while( true ) {
      uVar7 = -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
      uVar18 = (ulong)*(int *)(&DAT_0045a8d4 + uVar7);
      __s = (void *)(local_2750 + (long)*(int *)(&DAT_0045a8a4 + uVar7) * 8);
      if (((ulong)__s & 7) == 0) {
        if (0 < local_2748) {
          uVar7 = (ulong)__s >> 3 & 1;
          lVar8 = 0;
          lVar24 = local_2748;
          if ((long)uVar18 <= (long)uVar7) {
            uVar7 = uVar18;
          }
          do {
            if (0 < (long)uVar7) {
              *(undefined8 *)((long)__s + lVar8 * 8) = 0;
            }
            uVar10 = uVar18 - uVar7 & 0xfffffffffffffffe;
            if (0 < (long)uVar10) {
              lVar25 = uVar10 + uVar7;
              if ((long)uVar10 < 3) {
                lVar25 = uVar7 + 2;
              }
              memset((void *)((long)__s + (uVar7 + lVar8) * 8),0,
                     (lVar25 + ~uVar7) * 8 + 0x10 & 0xfffffffffffffff0);
            }
            if ((long)(uVar10 + uVar7) < (long)uVar18) {
              memset((void *)((long)__s + (uVar7 + lVar8 + uVar10) * 8),0,
                     (ulong)(uint)((int)(uVar18 - uVar7) << 3) & 8);
            }
            uVar10 = uVar7 + 2;
            if (-1 < (long)(uVar7 + 1)) {
              uVar10 = uVar7 + 1;
            }
            uVar10 = (uVar7 + 1) - (uVar10 & 0xfffffffffffffffe);
            uVar7 = uVar18;
            if ((long)uVar10 <= (long)uVar18) {
              uVar7 = uVar10;
            }
            lVar24 = lVar24 + -1;
            lVar8 = lVar8 + 0x23;
          } while (lVar24 != 0);
        }
      }
      else if ((0 < *(int *)(&DAT_0045a8d4 + uVar7)) && (0 < local_2748)) {
        lVar8 = local_2748;
        do {
          memset(__s,0,uVar18 << 3);
          lVar8 = lVar8 + -1;
          __s = (void *)((long)__s + 0x118);
        } while (lVar8 != 0);
      }
      puVar23 = puVar23 + 1;
      if (puVar23 == (uint *)((long)&local_2690 + 4)) break;
      uVar7 = (ulong)*puVar23;
    }
  }
  ppppuStack_26a8 = (undefined8 ****)0x23;
  local_26b0 = (undefined8 ****)local_2750;
  local_2760 = 0.0;
  dStack_2768 = 0.0;
  local_2770 = 0.0;
  dStack_2778 = 0.0;
  local_2780 = 0.0;
  dStack_2788 = 0.0;
  local_2790 = 0.0;
  dStack_2798 = 0.0;
  local_27a0 = 0.0;
  dStack_27a8 = 0.0;
  local_27b0 = 0.0;
  dStack_27b8 = 0.0;
  local_27c0 = 0.0;
  dStack_27c8 = 0.0;
  local_27d0 = 0.0;
  dStack_27d8 = 0.0;
  local_27e0 = 0.0;
  dStack_27e8 = 0.0;
  local_27f0 = 0.0;
  dStack_27f8 = 0.0;
  local_2800 = 0.0;
  dStack_2808 = 0.0;
  local_2810 = 0.0;
  dStack_2818 = 0.0;
  local_2820 = 0.0;
  dStack_2828 = 0.0;
  local_2830 = 0.0;
  dStack_2838 = 0.0;
  local_2840 = 0.0;
  dStack_2848 = 0.0;
  local_2850 = 0.0;
  dStack_2858 = 0.0;
  local_2860 = 0.0;
  dStack_2868 = 0.0;
  local_2870 = 0.0;
  local_4eb8[1] = (long **)0x1;
                    /* try { // try from 00c7bf10 to 00c7bf37 has its CatchHandler @ 00c7c6ac */
  local_4eb8[0] = ppuVar6;
  FUN_009beaa8(0x3ff0000000000000,0x23,local_2748,&local_26b0,local_4eb8,&local_2870,1);
  local_26b0 = (undefined8 ****)&local_2750;
  uVar7 = (ulong)local_4eb8 >> 3 & 1;
  uVar18 = (ulong)local_4eb8 >> 3 & 1 | 0x4c8;
  if (((ulong)local_4eb8 >> 3 & 1) == 0) {
    lVar8 = 0;
    local_26a0 = (long ***)uVar22;
    ppppuStack_2698 = (undefined8 ****)ppplVar16;
  }
  else {
    local_26a0 = (long ***)uVar22;
    ppppuStack_2698 = (undefined8 ****)ppplVar16;
    memset(local_4eb8,0,uVar7 << 3);
    lVar8 = 8;
  }
  memset((void *)((long)local_4eb8 + lVar8),0,
         ((ulong)(((int)uVar18 + ~(uint)uVar7) * 8) & 0x2670) + 0x10);
  if (uVar18 != 0x4c9) {
    memset(local_4eb8 + uVar18,0,uVar18 * -8 + 0x2648);
  }
  local_4fe0 = (undefined8 ***)0x3ff0000000000000;
                    /* try { // try from 00c7bfdc to 00c7bff7 has its CatchHandler @ 00c7c6a8 */
  FUN_00c82350(local_4eb8,&local_26b0,&local_26a0,&local_4fe0);
  local_4eb8[0] = (long **)((double)local_4eb8[0] + 1.0);
  local_4d98 = local_4d98 + 1.0;
  local_4c78 = local_4c78 + 1.0;
  local_4b58 = local_4b58 + 1.0;
  local_4a38 = local_4a38 + 1.0;
  local_4918 = local_4918 + 1.0;
  local_47f8 = local_47f8 + 1.0;
  local_46d8 = local_46d8 + 1.0;
  local_26b0 = local_26c0;
  local_26a0 = (long ***)auStack_26c8;
  ppppuStack_2698 = local_4ec8;
  local_4fe0 = (undefined8 ***)0x3ff0000000000000;
                    /* try { // try from 00c7c08c to 00c7c09f has its CatchHandler @ 00c7c6a4 */
  local_4ec8[0] = local_4eb8;
  local_26c0[0] = local_4eb8;
  ppppuStack_26a8 = &local_4fe0;
  FUN_00c75700(&local_26b0);
  local_4fe0 = local_4eb8;
  local_4fc0 = &local_2750;
  puStack_4fd8 = puVar20;
  local_4fc8 = local_4fe0;
  dStack_4fb8 = (double)lVar17;
  dStack_4fb0 = (double)lVar19;
  local_4fa8 = (double)lVar21;
  plStack_4f98 = local_4fc0;
  memset(&local_26b0,0,0x2640);
  memset(auStack_70,0,8);
  local_26c0[0] = (undefined8 ***)0x3ff0000000000000;
                    /* try { // try from 00c7c150 to 00c7c18f has its CatchHandler @ 00c7c6c0 */
  FUN_00c75b08(&local_26b0,&local_4fe0,&local_4fc8,local_26c0);
  local_26c0[0] = (undefined8 ***)0x3ff0000000000000;
  FUN_00c82460(&local_26b0,&local_4fc0,&plStack_4f98,local_26c0);
  uVar7 = (ulong)puVar20 & 7;
  uVar18 = (ulong)puVar20 >> 3 & 1;
  if (uVar7 != 0) {
    uVar18 = 0x4c9;
  }
  uVar3 = 0x4c9 - (int)uVar18;
  uVar10 = (ulong)uVar3 & 0xfffffff8;
  if (uVar18 != 0) {
    if (uVar7 != 0) {
      if ((puVar20 < &local_26b0 + uVar18) && (&local_26b0 < puVar20 + uVar18)) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar18 & 0x4c8;
        puVar11 = puVar20 + 2;
        pppplVar13 = &local_26a0;
        uVar12 = uVar7;
        do {
          pppplVar4 = pppplVar13 + -1;
          ppplVar16 = pppplVar13[-2];
          ppplVar38 = pppplVar13[1];
          ppplVar26 = *pppplVar13;
          uVar12 = uVar12 - 4;
          pppplVar13 = pppplVar13 + 4;
          puVar11[-1] = *pppplVar4;
          puVar11[-2] = ppplVar16;
          puVar11[1] = ppplVar38;
          *puVar11 = ppplVar26;
          puVar11 = puVar11 + 4;
        } while (uVar12 != 0);
        if (uVar18 == uVar7) goto LAB_00c7c23c;
      }
    }
    lVar17 = uVar18 - uVar7;
    puVar11 = &local_26b0 + uVar7;
    puVar9 = puVar20 + uVar7;
    do {
      lVar17 = lVar17 + -1;
      *puVar9 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar17 != 0);
  }
LAB_00c7c23c:
  uVar7 = uVar10 + uVar18;
  if ((uVar3 & 0xfffffff8) != 0) {
    puVar11 = puVar20 + uVar18;
    puVar9 = &local_26b0 + uVar18;
    uVar12 = uVar18;
    do {
      uVar22 = *puVar9;
      uVar12 = uVar12 + 2;
      puVar11[1] = puVar9[1];
      *puVar11 = uVar22;
      puVar11 = puVar11 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar12 < uVar7);
  }
  if (uVar7 < 0x4c9) {
    lVar17 = uVar18 + uVar10;
    uVar12 = 0x4c9 - lVar17;
    if ((3 < uVar12) &&
       ((&local_68 <= puVar20 + lVar17 || (puVar20 + 0x4c9 <= &local_26b0 + lVar17)))) {
      uVar14 = uVar12 & 0xfffffffffffffff8;
      uVar7 = uVar7 + uVar14;
      puVar9 = puVar20 + uVar18 + uVar10 + 2;
      puVar11 = (undefined8 *)((long)&local_26a0 + (uVar18 + uVar10) * 8);
      uVar18 = uVar14;
      do {
        puVar5 = puVar11 + -1;
        uVar22 = puVar11[-2];
        uVar39 = puVar11[1];
        uVar27 = *puVar11;
        uVar18 = uVar18 - 4;
        puVar11 = puVar11 + 4;
        puVar9[-1] = *puVar5;
        puVar9[-2] = uVar22;
        puVar9[1] = uVar39;
        *puVar9 = uVar27;
        puVar9 = puVar9 + 4;
      } while (uVar18 != 0);
      if (uVar12 == uVar14) goto LAB_00c7c320;
    }
    do {
      uVar18 = uVar7 + 1;
      puVar20[uVar7] = (&local_26b0)[uVar7];
      uVar7 = uVar18;
    } while (uVar18 != 0x4c9);
  }
LAB_00c7c320:
  lVar17 = 0;
  lVar19 = 0x118;
  lVar21 = 8;
  do {
    lVar8 = 0;
    lVar24 = lVar19;
    do {
      lVar15 = lVar8 * 8;
      lVar8 = lVar8 + 1;
      lVar25 = *param_5 + lVar21;
      dVar28 = (*(double *)(lVar25 + lVar15) + *(double *)(*param_5 + lVar24)) * 0.5;
      *(double *)(lVar25 + lVar15) = dVar28;
      *(double *)(*param_5 + lVar24) = dVar28;
      lVar24 = lVar24 + 0x118;
    } while (lVar17 + lVar8 != 0x22);
    lVar17 = lVar17 + 1;
    lVar19 = lVar19 + 0x120;
    lVar21 = lVar21 + 0x120;
  } while (lVar17 != 0x22);
  local_4fe0 = (undefined8 ***)-local_2870;
  puStack_4fd8 = (undefined8 *)-dStack_2868;
  dStack_4fd0 = -local_2860;
  local_4fc8 = (undefined8 ***)-dStack_2858;
  local_4fc0 = (long *)-local_2850;
  dStack_4fb8 = -dStack_2848;
  dStack_4fb0 = -local_2840;
  local_4fa8 = -dStack_2838;
  local_4fa0 = -local_2830;
  plStack_4f98 = (long *)-dStack_2828;
  dStack_4f90 = -local_2820;
  dStack_4f88 = -dStack_2818;
  local_4f80 = -local_2810;
  dStack_4f78 = -dStack_2808;
  dStack_4f70 = -local_2800;
  dStack_4f68 = -dStack_27f8;
  local_4f60 = -local_27f0;
  dStack_4f58 = -dStack_27e8;
  dStack_4f50 = -local_27e0;
  dStack_4f48 = -dStack_27d8;
  local_4f40 = -local_27d0;
  dStack_4f38 = -dStack_27c8;
  dStack_4f30 = -local_27c0;
  dStack_4f28 = -dStack_27b8;
  local_4f20 = -local_27b0;
  dStack_4f18 = -dStack_27a8;
  dStack_4f10 = -local_27a0;
  dStack_4f08 = -dStack_2798;
  local_4f00 = -local_2790;
  dStack_4ef8 = -dStack_2788;
  dStack_4ef0 = -local_2780;
  dStack_4ee8 = -dStack_2778;
  local_4ee0 = -local_2770;
  dStack_4ed8 = -dStack_2768;
  local_4ed0 = -local_2760;
                    /* try { // try from 00c7c448 to 00c7c45b has its CatchHandler @ 00c7c6a0 */
  FUN_00c72438(&local_26b0,param_4,&local_4fe0);
  param_4[1] = (long)ppppuStack_26a8;
  *param_4 = (long)local_26b0;
  param_4[3] = (long)ppppuStack_2698;
  param_4[2] = (long)local_26a0;
  param_4[5] = lStack_2688;
  param_4[4] = local_2690;
  param_4[7] = lStack_2678;
  param_4[6] = local_2680;
  param_4[9] = lStack_2668;
  param_4[8] = local_2670;
  param_4[0xb] = lStack_2658;
  param_4[10] = local_2660;
  param_4[0xd] = lStack_2648;
  param_4[0xc] = local_2650;
  param_4[0xf] = lStack_2638;
  param_4[0xe] = local_2640;
  param_4[0x11] = lStack_2628;
  param_4[0x10] = local_2630;
  param_4[0x13] = lStack_2618;
  param_4[0x12] = local_2620;
  param_4[0x15] = lStack_2608;
  param_4[0x14] = local_2610;
  param_4[0x17] = lStack_25f8;
  param_4[0x16] = local_2600;
  param_4[0x19] = lStack_25e8;
  param_4[0x18] = local_25f0;
  param_4[0x1b] = lStack_25d8;
  param_4[0x1a] = local_25e0;
  param_4[0x1d] = lStack_25c8;
  param_4[0x1c] = local_25d0;
  param_4[0x1f] = lStack_25b8;
  param_4[0x1e] = local_25c0;
  param_4[0x21] = lStack_25a8;
  param_4[0x20] = local_25b0;
  param_4[0x23] = lStack_2598;
  param_4[0x22] = local_25a0;
  param_4[0x25] = lStack_2588;
  param_4[0x24] = local_2590;
  param_4[0x26] = local_2580;
  lVar40 = param_4[0x28];
  lVar15 = param_4[0x27];
  param_4[0x28] = lStack_2570;
  param_4[0x27] = local_2578;
  lVar21 = param_4[0x29];
  param_4[0x29] = local_2568;
  lVar41 = param_4[0x2b];
  lVar29 = param_4[0x2a];
  lVar42 = param_4[0x2d];
  lVar30 = param_4[0x2c];
  param_4[0x2b] = lStack_2558;
  param_4[0x2a] = local_2560;
  param_4[0x2d] = lStack_2548;
  param_4[0x2c] = local_2550;
  lVar43 = param_4[0x2f];
  lVar31 = param_4[0x2e];
  lVar44 = param_4[0x31];
  lVar32 = param_4[0x30];
  param_4[0x2f] = lStack_2538;
  param_4[0x2e] = local_2540;
  param_4[0x31] = lStack_2528;
  param_4[0x30] = local_2530;
  lVar8 = param_4[0x32];
  param_4[0x32] = local_2520;
  lVar45 = param_4[0x34];
  lVar33 = param_4[0x33];
  param_4[0x34] = lStack_2510;
  param_4[0x33] = local_2518;
  lVar24 = param_4[0x35];
  param_4[0x35] = local_2508;
  lVar46 = param_4[0x37];
  lVar34 = param_4[0x36];
  lVar47 = param_4[0x39];
  lVar35 = param_4[0x38];
  param_4[0x37] = lStack_24f8;
  param_4[0x36] = local_2500;
  param_4[0x39] = lStack_24e8;
  param_4[0x38] = local_24f0;
  lVar48 = param_4[0x3b];
  lVar36 = param_4[0x3a];
  lVar49 = param_4[0x3d];
  lVar37 = param_4[0x3c];
  param_4[0x3b] = lStack_24d8;
  param_4[0x3a] = local_24e0;
  param_4[0x3d] = lStack_24c8;
  param_4[0x3c] = local_24d0;
  lVar25 = param_4[0x3e];
  lVar17 = param_4[0x3f];
  lVar19 = param_4[0x40];
  param_4[0x3e] = local_24c0;
  param_4[0x3f] = local_24b8;
  param_4[0x40] = local_24b0;
  local_2578 = lVar15;
  lStack_2570 = lVar40;
  local_2568 = lVar21;
  local_2560 = lVar29;
  lStack_2558 = lVar41;
  local_2550 = lVar30;
  lStack_2548 = lVar42;
  local_2540 = lVar31;
  lStack_2538 = lVar43;
  local_2530 = lVar32;
  lStack_2528 = lVar44;
  local_2520 = lVar8;
  local_2518 = lVar33;
  lStack_2510 = lVar45;
  local_2508 = lVar24;
  local_2500 = lVar34;
  lStack_24f8 = lVar46;
  local_24f0 = lVar35;
  lStack_24e8 = lVar47;
  local_24e0 = lVar36;
  lStack_24d8 = lVar48;
  local_24d0 = lVar37;
  lStack_24c8 = lVar49;
  local_24c0 = lVar25;
  local_24b8 = lVar17;
  local_24b0 = lVar19;
  if (lVar17 != 0) {
    free(*(void **)(lVar17 + -8));
  }
  if (local_2750 != 0) {
    free(*(void **)(local_2750 + -8));
  }
  if (local_2710 != 0) {
    free(*(void **)(local_2710 + -8));
  }
  if (local_2720 != 0) {
    free(*(void **)(local_2720 + -8));
  }
  if (local_2740[0] != 0) {
    free(*(void **)(local_2740[0] + -8));
  }
  if (local_26f0[0] != 0) {
    free(*(void **)(local_26f0[0] + -8));
  }
  if (local_26d8[0] != (undefined8 *)0x0) {
    free(*(void **)((long)local_26d8[0] + -8));
  }
  return;
}


// ==== 00c7c768  FUN_00c7c768  size=480

void FUN_00c7c768(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,undefined8 param_6)

{
  undefined8 *local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [48];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_230 = 0x3ff0000000000000;
  uStack_228 = 0;
  local_258 = 0;
  uStack_240 = 0;
  local_248 = 0;
  uStack_260 = 0;
  local_268 = 0;
  local_270 = (undefined8 *)0x3ff0000000000000;
  uStack_250 = 0x3ff0000000000000;
  local_220 = 0;
  uStack_218 = 0;
  local_238 = 0;
  FUN_00c7c968(auStack_210,0,param_1,param_5,param_5 + 0xf0,&local_270,param_5 + 0x60,param_4,
               param_2,&local_150,&local_1e0,0,0);
  local_270 = (undefined8 *)thunk_FUN_0068b3fc(0x690);
                    /* try { // try from 00c7c7ec to 00c7c7fb has its CatchHandler @ 00c7c94c */
  FUN_00c77fd8(&DAT_019c86d8,&local_270);
  *local_270 = local_150;
  local_270[1] = local_148;
  local_270[2] = local_140;
  local_270[3] = local_138;
  local_270[4] = local_130;
  local_270[5] = local_128;
  local_270[0x24] = uStack_118;
  local_270[0x23] = local_120;
  local_270[0x26] = uStack_108;
  local_270[0x25] = local_110;
  local_270[0x28] = uStack_f8;
  local_270[0x27] = local_100;
  local_270[0x47] = uStack_e8;
  local_270[0x46] = local_f0;
  local_270[0x49] = uStack_d8;
  local_270[0x48] = uStack_e0;
  local_270[0x4b] = uStack_c8;
  local_270[0x4a] = local_d0;
  local_270[0x6a] = uStack_b8;
  local_270[0x69] = local_c0;
  local_270[0x6c] = uStack_a8;
  local_270[0x6b] = local_b0;
  local_270[0x6e] = uStack_98;
  local_270[0x6d] = local_a0;
  local_270[0x8d] = uStack_88;
  local_270[0x8c] = local_90;
  local_270[0x8f] = uStack_78;
  local_270[0x8e] = local_80;
  local_270[0x91] = uStack_68;
  local_270[0x90] = local_70;
  local_270[0xb0] = uStack_58;
  local_270[0xaf] = local_60;
  local_270[0xb2] = uStack_48;
  local_270[0xb1] = local_50;
  local_270[0xb4] = uStack_38;
  local_270[0xb3] = local_40;
  local_270[0x12] = uStack_1d8;
  local_270[0x11] = local_1e0;
  local_270[0x13] = local_1d0;
  local_270[0x35] = uStack_1c0;
  local_270[0x34] = local_1c8;
  local_270[0x36] = local_1b8;
  local_270[0x58] = uStack_1a8;
  local_270[0x57] = local_1b0;
  local_270[0x59] = local_1a0;
  local_270[0x7b] = uStack_190;
  local_270[0x7a] = local_198;
  local_270[0x7c] = local_188;
  local_270[0x9e] = uStack_178;
  local_270[0x9d] = local_180;
  local_270[0x9f] = local_170;
  local_270[0xc1] = uStack_160;
  local_270[0xc0] = local_168;
  local_270[0xc2] = local_158;
                    /* try { // try from 00c7c90c to 00c7c927 has its CatchHandler @ 00c7c948 */
  FUN_00c76f04(&local_270,auStack_210,param_3,param_5,param_6,0);
  if (local_270 != (undefined8 *)0x0) {
    free(local_270);
  }
  return;
}


// ==== 00c7c968  FUN_00c7c968  size=2476

void FUN_00c7c968(double *param_1,double param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6,double *param_7,double *param_8,double *param_9,
                 undefined8 *param_10,undefined8 *param_11,double *param_12,double *param_13)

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
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double local_d8;
  double dStack_d0;
  double local_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  
  dVar5 = *param_3;
  dVar25 = param_3[1];
  dVar32 = param_6[2];
  dVar28 = param_6[3];
  dVar34 = param_6[4];
  dVar37 = param_6[5];
  dVar44 = param_3[4];
  dVar2 = param_3[5];
  dVar46 = param_3[6];
  dVar48 = param_3[7];
  dVar20 = *param_6;
  dVar22 = param_6[1];
  dVar3 = param_3[2];
  dVar40 = param_3[3];
  dVar53 = param_6[10];
  dVar7 = param_6[0xb];
  dVar6 = param_6[8];
  dVar51 = param_6[9];
  dVar1 = param_6[6];
  dVar4 = param_6[7];
  dVar8 = param_3[8];
  dVar56 = param_3[9];
  dVar58 = param_3[10];
  dVar59 = param_3[0xb];
  dVar38 = param_9[2];
  dVar35 = param_9[3];
  dVar29 = *param_9;
  dVar19 = param_9[1];
  dVar41 = param_9[4];
  dVar45 = param_9[5];
  dVar54 = dVar25 * dVar28 + dVar20 * dVar5 + dVar1 * dVar3;
  dVar13 = dVar25 * dVar34 + dVar22 * dVar5 + dVar4 * dVar3;
  dVar9 = dVar28 * dVar44 + dVar40 * dVar20 + dVar2 * dVar1;
  dVar11 = dVar34 * dVar44 + dVar40 * dVar22 + dVar2 * dVar4;
  dVar1 = dVar28 * dVar48 + dVar46 * dVar20 + dVar8 * dVar1;
  dVar34 = dVar34 * dVar48 + dVar46 * dVar22 + dVar8 * dVar4;
  dVar21 = param_9[10];
  dVar23 = param_9[0xb];
  dVar15 = dVar25 * dVar37 + dVar32 * dVar5 + dVar6 * dVar3;
  dVar26 = dVar37 * dVar44 + dVar40 * dVar32 + dVar2 * dVar6;
  dVar37 = dVar37 * dVar48 + dVar46 * dVar32 + dVar8 * dVar6;
  dVar49 = param_9[8];
  dVar52 = param_9[9];
  dVar17 = *param_8 * param_2;
  dVar16 = param_8[1] * param_2;
  dVar18 = param_8[2] * param_2;
  dVar12 = dVar18 * dVar18;
  dVar14 = dVar17 * dVar17 + dVar16 * dVar16;
  dVar4 = dVar14 + dVar12;
  dVar20 = param_9[6];
  dVar32 = param_9[7];
  dVar10 = dVar13 * dVar35 + dVar29 * dVar54 + dVar20 * dVar15;
  dVar6 = dVar11 * dVar35 + dVar29 * dVar9 + dVar20 * dVar26;
  dVar20 = dVar34 * dVar35 + dVar29 * dVar1 + dVar20 * dVar37;
  dVar22 = dVar11 * dVar41 + dVar19 * dVar9 + dVar32 * dVar26;
  dVar28 = dVar34 * dVar41 + dVar19 * dVar1 + dVar32 * dVar37;
  dVar35 = dVar13 * dVar41 + dVar19 * dVar54 + dVar32 * dVar15;
  dVar19 = dVar13 * dVar45 + dVar38 * dVar54 + dVar49 * dVar15;
  dVar29 = dVar11 * dVar45 + dVar38 * dVar9 + dVar49 * dVar26;
  dVar32 = dVar34 * dVar45 + dVar38 * dVar1 + dVar49 * dVar37;
  if (DAT_00418620 <= dVar4) {
    if (DAT_00418628 <= dVar4) {
      dVar38 = 1.0 / SQRT(dVar4);
      sincos(SQRT(dVar4),&dStack_118,&local_120);
      dStack_118 = dStack_118 * dVar38;
      dVar38 = (1.0 - local_120) * dVar38 * dVar38;
    }
    else {
      dVar38 = dVar4 * -0.041666666666666664 + 0.5;
      dStack_118 = (DAT_00418c10 * dVar4 + 1.0) * dVar4 * -0.16666666666666666 + 1.0;
    }
  }
  else {
    dStack_118 = dVar4 * -0.16666666666666666 + 1.0;
    dVar38 = 0.5;
  }
  dVar27 = *param_4;
  dVar30 = param_4[1];
  dVar33 = param_4[3];
  dVar36 = param_4[4];
  dVar42 = param_4[7];
  dVar47 = param_7[1];
  dVar50 = param_7[2];
  dVar55 = param_4[10];
  dVar57 = param_4[0xb];
  dVar41 = 1.0 - dVar38 * (dVar16 * dVar16 + dVar12);
  dVar45 = 1.0 - dVar38 * (dVar17 * dVar17 + dVar12);
  dVar12 = 1.0 - dVar38 * dVar14;
  dVar14 = dVar17 * dVar16 * dVar38;
  dVar49 = dVar17 * dVar18 * dVar38;
  dVar38 = dVar16 * dVar18 * dVar38;
  dVar24 = dVar14 - dVar18 * dStack_118;
  dVar14 = dVar14 + dVar18 * dStack_118;
  dVar18 = dVar38 - dVar17 * dStack_118;
  dVar43 = dVar49 + dVar16 * dStack_118;
  dVar39 = param_4[5];
  dVar31 = param_4[6];
  dVar38 = dVar38 + dVar17 * dStack_118;
  dVar49 = dVar49 - dVar16 * dStack_118;
  dVar4 = param_4[2];
  dVar16 = param_4[8];
  *param_1 = (dVar56 + dVar25 * dVar53 + dVar51 * dVar5 + dVar7 * dVar3 +
             dVar13 * dVar21 + dVar52 * dVar54 + dVar23 * dVar15) -
             (param_4[9] + param_2 * *param_7);
  param_1[1] = (dVar58 + dVar44 * dVar53 + dVar51 * dVar40 + dVar7 * dVar2 +
               dVar11 * dVar21 + dVar52 * dVar9 + dVar23 * dVar26) - (dVar55 + param_2 * dVar47);
  param_1[2] = (dVar48 * dVar53 + dVar51 * dVar46 + dVar7 * dVar8 + dVar59 +
               dVar34 * dVar21 + dVar52 * dVar1 + dVar23 * dVar37) - (dVar57 + param_2 * dVar50);
  dVar17 = dVar30 * dVar14 + dVar41 * dVar27 + dVar4 * dVar49;
  dVar21 = dVar45 * dVar30 + dVar24 * dVar27 + dVar4 * dVar38;
  dVar1 = dVar30 * dVar18 + dVar43 * dVar27 + dVar4 * dVar12;
  dVar13 = dVar14 * dVar36 + dVar33 * dVar41 + dVar39 * dVar49;
  dVar23 = dVar45 * dVar36 + dVar33 * dVar24 + dVar39 * dVar38;
  dVar2 = dVar18 * dVar36 + dVar33 * dVar43 + dVar39 * dVar12;
  dVar3 = dVar14 * dVar42 + dVar31 * dVar41 + dVar16 * dVar49;
  dVar37 = dVar45 * dVar42 + dVar31 * dVar24 + dVar16 * dVar38;
  dVar4 = dVar18 * dVar42 + dVar31 * dVar43 + dVar16 * dVar12;
  dVar34 = param_5[3];
  dVar8 = param_5[4];
  dVar5 = *param_5;
  dVar7 = param_5[1];
  dVar12 = param_5[6];
  dVar9 = param_5[7];
  dVar15 = param_5[5];
  dVar11 = dVar35 * dVar8 + dVar7 * dVar10 + dVar9 * dVar19;
  dVar18 = dVar22 * dVar8 + dVar7 * dVar6 + dVar9 * dVar29;
  dVar8 = dVar28 * dVar8 + dVar7 * dVar20 + dVar9 * dVar32;
  dVar14 = param_5[2];
  dVar9 = dVar35 * dVar34 + dVar5 * dVar10 + dVar12 * dVar19;
  dVar16 = dVar22 * dVar34 + dVar5 * dVar6 + dVar12 * dVar29;
  dVar34 = dVar28 * dVar34 + dVar5 * dVar20 + dVar12 * dVar32;
  dVar12 = param_5[8];
  dVar5 = dVar35 * dVar15 + dVar14 * dVar10 + dVar12 * dVar19;
  dVar7 = dVar22 * dVar15 + dVar14 * dVar6 + dVar12 * dVar29;
  dVar12 = dVar28 * dVar15 + dVar14 * dVar20 + dVar12 * dVar32;
  local_f0 = dVar21 * dVar11 + dVar9 * dVar17 + dVar5 * dVar1;
  dStack_e8 = dVar23 * dVar11 + dVar9 * dVar13 + dVar5 * dVar2;
  local_e0 = dVar37 * dVar11 + dVar9 * dVar3 + dVar5 * dVar4;
  local_d8 = dVar21 * dVar18 + dVar16 * dVar17 + dVar7 * dVar1;
  dStack_d0 = dVar23 * dVar18 + dVar16 * dVar13 + dVar7 * dVar2;
  local_c8 = dVar37 * dVar18 + dVar16 * dVar3 + dVar7 * dVar4;
  local_c0 = dVar21 * dVar8 + dVar34 * dVar17 + dVar12 * dVar1;
  dVar1 = dVar23 * dVar8 + dVar34 * dVar13 + dVar12 * dVar2;
  dVar2 = dVar37 * dVar8 + dVar34 * dVar3 + dVar12 * dVar4;
  dStack_b8 = dVar1;
  local_b0 = dVar2;
  local_110 = (double)FUN_007cf2b4(&local_f0);
  param_1[3] = local_110;
  param_1[4] = dVar1;
  param_1[5] = dVar2;
  if (param_10 != (undefined8 *)0x0) {
    *param_10 = 0xbff0000000000000;
    param_10[1] = 0;
    param_10[6] = 0;
    param_10[7] = 0xbff0000000000000;
    param_10[0xe] = 0xbff0000000000000;
    param_10[8] = 0;
    param_10[9] = 0;
    param_10[0xc] = 0;
    param_10[0xd] = 0;
    param_10[2] = 0;
    param_10[3] = 0;
    param_10[4] = 0;
    param_10[5] = 0;
    param_10[10] = 0;
    param_10[0xb] = 0;
    param_10[0x18] = 0;
    param_10[0x19] = 0;
    param_10[0x1a] = 0;
    param_10[0x1e] = 0;
    param_10[0x1f] = 0;
    param_10[0x20] = 0;
    param_10[0x10] = 0;
    param_10[0xf] = 0;
    param_10[0x12] = 0;
    param_10[0x11] = 0;
    param_10[0x14] = 0;
    param_10[0x13] = 0;
    dStack_108 = dVar1;
    local_100 = dVar2;
    FUN_00c7da90(&local_f0,&local_110);
    param_10[0x16] = -dStack_e8;
    param_10[0x15] = -local_f0;
    param_10[0x17] = -local_e0;
    param_10[0x1c] = -dStack_d0;
    param_10[0x1b] = -local_d8;
    param_10[0x1d] = -local_c8;
    param_10[0x22] = -dStack_b8;
    param_10[0x21] = -local_c0;
    param_10[0x23] = -local_b0;
  }
  if (param_11 != (undefined8 *)0x0) {
    param_11[8] = 0;
    param_11[5] = 0;
    param_11[4] = 0;
    param_11[7] = 0;
    param_11[6] = 0;
    param_11[1] = 0;
    *param_11 = 0;
    param_11[3] = 0;
    param_11[2] = 0;
    dStack_108 = param_1[4];
    local_110 = param_1[3];
    local_100 = param_1[5];
    FUN_00c7866c(&local_f0,&local_110);
    param_11[9] = dVar6 * dStack_e8 + local_f0 * dVar10 + local_e0 * dVar20;
    param_11[10] = dVar22 * dStack_e8 + local_f0 * dVar35 + local_e0 * dVar28;
    param_11[0xb] = dVar29 * dStack_e8 + local_f0 * dVar19 + local_e0 * dVar32;
    param_11[0xc] = dVar6 * dStack_d0 + local_d8 * dVar10 + local_c8 * dVar20;
    param_11[0xd] = dVar22 * dStack_d0 + local_d8 * dVar35 + local_c8 * dVar28;
    param_11[0xe] = dVar29 * dStack_d0 + local_d8 * dVar19 + local_c8 * dVar32;
    param_11[0xf] = dVar6 * dStack_b8 + local_c0 * dVar10 + local_b0 * dVar20;
    param_11[0x10] = dVar22 * dStack_b8 + local_c0 * dVar35 + local_b0 * dVar28;
    param_11[0x11] = dVar29 * dStack_b8 + local_c0 * dVar19 + local_b0 * dVar32;
  }
  if (param_12 != (double *)0x0) {
    *param_12 = *param_3;
    param_12[1] = param_3[1];
    param_12[2] = param_3[2];
    param_12[6] = param_3[3];
    param_12[7] = param_3[4];
    param_12[8] = param_3[5];
    param_12[0xc] = param_3[6];
    param_12[0xd] = param_3[7];
    param_12[0xe] = param_3[8];
    dVar22 = param_9[9];
    dVar28 = param_9[10];
    dVar20 = param_9[0xb];
    dVar1 = *param_3;
    dVar2 = param_3[1];
    dVar6 = param_6[1] * dVar28 + dVar22 * *param_6 + dVar20 * param_6[2];
    dVar32 = param_3[4];
    dVar34 = param_3[5];
    dVar4 = param_3[2];
    dVar3 = param_3[3];
    dVar19 = dVar28 * param_6[4] + param_6[3] * dVar22 + param_6[5] * dVar20;
    dVar20 = dVar28 * param_6[7] + param_6[6] * dVar22 + param_6[8] * dVar20;
    dVar22 = param_3[6];
    dVar28 = param_3[7];
    dVar29 = param_3[8];
    param_12[0x13] = 0.0;
    param_12[0x14] = 0.0;
    param_12[0x12] = 0.0;
    param_12[0x19] = 0.0;
    param_12[0x1a] = 0.0;
    param_12[0x18] = 0.0;
    param_12[0x1f] = 0.0;
    param_12[0x20] = 0.0;
    param_12[0x1e] = 0.0;
    param_12[3] = (dVar1 * -0.0 - dVar2 * dVar20) + dVar19 * dVar4;
    param_12[4] = (dVar2 * -0.0 + dVar20 * dVar1) - dVar6 * dVar4;
    param_12[5] = (dVar2 * dVar6 - dVar1 * dVar19) + dVar4 * -0.0;
    param_12[9] = (dVar3 * -0.0 - dVar32 * dVar20) + dVar19 * dVar34;
    param_12[10] = (dVar32 * -0.0 + dVar20 * dVar3) - dVar6 * dVar34;
    param_12[0xb] = (dVar32 * dVar6 - dVar3 * dVar19) + dVar34 * -0.0;
    param_12[0xf] = (dVar22 * -0.0 - dVar28 * dVar20) + dVar19 * dVar29;
    param_12[0x10] = (dVar28 * -0.0 + dVar20 * dVar22) - dVar6 * dVar29;
    param_12[0x11] = (dVar28 * dVar6 - dVar22 * dVar19) + dVar29 * -0.0;
    dStack_108 = param_1[4];
    local_110 = param_1[3];
    local_100 = param_1[5];
    FUN_00c7866c(&local_f0,&local_110);
    dVar20 = param_3[4];
    dVar6 = param_3[3];
    dVar28 = param_3[5];
    dVar2 = param_3[1];
    dVar1 = *param_3;
    dVar22 = param_3[2];
    dVar3 = param_3[7];
    dVar4 = param_3[6];
    dVar19 = param_3[8];
    param_12[0x16] = dVar20 * dStack_e8 + dVar2 * local_f0 + dVar3 * local_e0;
    param_12[0x15] = dVar6 * dStack_e8 + dVar1 * local_f0 + dVar4 * local_e0;
    param_12[0x17] = dStack_e8 * dVar28 + dVar22 * local_f0 + dVar19 * local_e0;
    param_12[0x1c] = dVar20 * dStack_d0 + dVar2 * local_d8 + dVar3 * local_c8;
    param_12[0x1b] = dVar6 * dStack_d0 + dVar1 * local_d8 + dVar4 * local_c8;
    param_12[0x1d] = dVar28 * dStack_d0 + local_d8 * dVar22 + local_c8 * dVar19;
    param_12[0x22] = dVar20 * dStack_b8 + dVar2 * local_c0 + dVar3 * local_b0;
    param_12[0x21] = dVar6 * dStack_b8 + dVar1 * local_c0 + dVar4 * local_b0;
    param_12[0x23] = dVar28 * dStack_b8 + local_c0 * dVar22 + local_b0 * dVar19;
  }
  if (param_13 != (double *)0x0) {
    dVar1 = *param_7;
    dVar2 = param_7[2];
    param_13[1] = -param_7[1];
    *param_13 = -dVar1;
    param_13[2] = -dVar2;
    dStack_108 = param_1[4];
    local_110 = param_1[3];
    local_100 = param_1[5];
    FUN_00c7da90(&local_f0,&local_110);
    dVar2 = *param_4;
    dVar4 = param_4[1];
    dVar22 = param_4[2];
    dVar20 = param_4[3];
    dVar28 = param_4[4];
    dVar19 = param_4[5];
    dVar3 = param_4[6];
    dVar6 = param_4[7];
    dVar29 = param_4[8];
    dStack_b8 = -dStack_b8;
    dVar1 = *param_8;
    dVar34 = param_8[1];
    dStack_e8 = -dStack_e8;
    dStack_d0 = -dStack_d0;
    dVar32 = param_8[2];
    param_13[4] = ((dStack_d0 * dVar28 - local_d8 * dVar4) - local_c8 * dVar6) * dVar34 +
                  ((dStack_d0 * dVar20 - local_d8 * dVar2) - local_c8 * dVar3) * dVar1 +
                  ((dStack_d0 * dVar19 - local_d8 * dVar22) - local_c8 * dVar29) * dVar32;
    param_13[3] = ((dStack_e8 * dVar28 - local_f0 * dVar4) - local_e0 * dVar6) * dVar34 +
                  ((dStack_e8 * dVar20 - local_f0 * dVar2) - local_e0 * dVar3) * dVar1 +
                  ((dStack_e8 * dVar19 - local_f0 * dVar22) - local_e0 * dVar29) * dVar32;
    param_13[5] = ((dVar28 * dStack_b8 - local_c0 * dVar4) - dVar6 * local_b0) * dVar34 +
                  dVar1 * ((dVar20 * dStack_b8 - local_c0 * dVar2) - dVar3 * local_b0) +
                  dVar32 * ((dVar19 * dStack_b8 - local_c0 * dVar22) - dVar29 * local_b0);
  }
  return;
}


