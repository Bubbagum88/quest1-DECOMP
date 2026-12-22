// module-slam part 235 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0169dc8c  FUN_0169dc8c  [none]
//   0169e018  FUN_0169e018  [none]
//   0169e3c0  FUN_0169e3c0  [none]
//   0169e920  FUN_0169e920  [none]
//   0169ebb8  FUN_0169ebb8  [none]
//   0169ed58  FUN_0169ed58  [none]
//   0169ef50  FUN_0169ef50  [none]
//   0169f0d8  FUN_0169f0d8  [none]
//   0169f78c  FUN_0169f78c  [none]
//   0169fe68  FUN_0169fe68  [none]
//   016a01fc  FUN_016a01fc  [none]
//   016a038c  FUN_016a038c  [none]
//   016a04e8  FUN_016a04e8  [none]
//   016a07e4  FUN_016a07e4  [none]
//   016a0d4c  FUN_016a0d4c  [none]
//   016a104c  FUN_016a104c  [none]
//   016a1454  FUN_016a1454  [none]
//   016a176c  FUN_016a176c  [none]
//   016a1a74  FUN_016a1a74  [none]
//   016a1dc0  FUN_016a1dc0  [none]
//   016a228c  FUN_016a228c  [none]
//   016a2600  FUN_016a2600  [none]
//   016a2ba4  FUN_016a2ba4  [none]
//   016a2d00  FUN_016a2d00  [none]
//   016a2e24  FUN_016a2e24  [none]
//   016a2f3c  FUN_016a2f3c  [none]
//   016a3060  FUN_016a3060  [none]
//   016a3178  FUN_016a3178  [none]
//   016a32d4  FUN_016a32d4  [none]
//   016a33a0  FUN_016a33a0  [none]
//   016a36e8  FUN_016a36e8  [none]
//   016a3828  FUN_016a3828  [none]
//   016a3a14  FUN_016a3a14  [none]
//   016a3ccc  FUN_016a3ccc  [none]
//   016a4014  FUN_016a4014  [none]
//   016a4098  FUN_016a4098  [none]
//   016a47d4  FUN_016a47d4  [none]

// ==== 0169dc8c  FUN_0169dc8c  size=908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169dc8c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,double *param_4,
                 double *param_5,undefined8 *param_6)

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
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_0169e018(&local_180,param_2,param_3,&local_150,0);
  param_1[1] = uStack_178;
  *param_1 = local_180;
  param_1[3] = uStack_168;
  param_1[2] = uStack_170;
  param_1[5] = uStack_158;
  param_1[4] = local_160;
  dVar5 = *param_5;
  dVar7 = param_5[1];
  dVar8 = param_5[2];
  dVar2 = ABS(dVar5) + ABS(dVar7) + ABS(dVar8);
  if (dVar2 == 0.0) {
    dVar3 = 0.0;
    dVar4 = 0.0;
    dVar2 = _DAT_004144f0;
    dVar9 = _UNK_004144f8;
    dVar13 = _DAT_0040ffd0;
    dVar1 = _UNK_0040ffd8;
  }
  else {
    dVar9 = -dVar8;
    if (dVar2 * 0.5 <= ABS(dVar5)) {
      dVar1 = dVar5 * dVar5 + 0.0 + dVar8 * dVar8;
      dVar2 = 0.0;
      dVar13 = dVar9;
      dVar3 = dVar5;
      if (0.0 < dVar1) {
        dVar1 = SQRT(dVar1);
        dVar2 = 0.0 / dVar1;
        dVar13 = dVar9 / dVar1;
        dVar3 = dVar5 / dVar1;
      }
    }
    else {
      dVar13 = 0.0;
      dVar1 = dVar8 * dVar8 + dVar7 * dVar7 + 0.0;
      dVar2 = dVar9;
      dVar3 = dVar7;
      if (0.0 < dVar1) {
        dVar1 = SQRT(dVar1);
        dVar2 = dVar9 / dVar1;
        dVar13 = 0.0 / dVar1;
        dVar3 = dVar7 / dVar1;
      }
    }
    dVar9 = dVar8 * dVar13 - dVar5 * dVar3;
    dVar1 = dVar7 * dVar3 - dVar8 * dVar2;
    dVar4 = dVar5 * dVar2 - dVar7 * dVar13;
    dVar10 = dVar9 * dVar9 + dVar4 * dVar4 + dVar1 * dVar1;
    if (0.0 < dVar10) {
      dVar10 = SQRT(dVar10);
      dVar1 = dVar1 / dVar10;
      dVar9 = dVar9 / dVar10;
      dVar4 = dVar4 / dVar10;
    }
  }
  dVar10 = *param_4;
  dVar12 = param_4[1];
  dVar14 = param_4[2];
  param_1[7] = dVar1 * (dVar10 - dVar5) + dVar9 * (dVar12 - dVar7) + dVar4 * (dVar14 - dVar8);
  param_1[6] = dVar13 * (dVar10 - dVar5) + dVar2 * (dVar12 - dVar7) + dVar3 * (dVar14 - dVar8);
  if (param_6 != (undefined8 *)0x0) {
    param_6[0x3d] = 0;
    param_6[0x3c] = 0;
    param_6[0x3f] = 0;
    param_6[0x3e] = 0;
    param_6[0x39] = 0;
    param_6[0x38] = 0;
    param_6[0x3b] = 0;
    param_6[0x3a] = 0;
    param_6[0x35] = 0;
    param_6[0x34] = 0;
    param_6[0x37] = 0;
    param_6[0x36] = 0;
    param_6[0x31] = 0;
    param_6[0x30] = 0;
    param_6[0x33] = 0;
    param_6[0x32] = 0;
    param_6[0x2d] = 0;
    param_6[0x2c] = 0;
    param_6[0x2f] = 0;
    param_6[0x2e] = 0;
    param_6[0x29] = 0;
    param_6[0x28] = 0;
    param_6[0x2b] = 0;
    param_6[0x2a] = 0;
    param_6[0x25] = 0;
    param_6[0x24] = 0;
    param_6[0x27] = 0;
    param_6[0x26] = 0;
    param_6[0x21] = 0;
    param_6[0x20] = 0;
    param_6[0x23] = 0;
    param_6[0x22] = 0;
    param_6[0x1d] = 0;
    param_6[0x1c] = 0;
    param_6[0x1f] = 0;
    param_6[0x1e] = 0;
    param_6[0x19] = 0;
    param_6[0x18] = 0;
    param_6[0x1b] = 0;
    param_6[0x1a] = 0;
    param_6[0x15] = 0;
    param_6[0x14] = 0;
    param_6[0x17] = 0;
    param_6[0x16] = 0;
    param_6[0x11] = 0;
    param_6[0x10] = 0;
    param_6[0x13] = 0;
    param_6[0x12] = 0;
    param_6[0xd] = 0;
    param_6[0xc] = 0;
    param_6[0xf] = 0;
    param_6[0xe] = 0;
    param_6[9] = 0;
    param_6[8] = 0;
    param_6[0xb] = 0;
    param_6[10] = 0;
    param_6[1] = uStack_148;
    *param_6 = local_150;
    param_6[3] = uStack_138;
    param_6[2] = uStack_140;
    param_6[5] = uStack_128;
    param_6[4] = local_130;
    param_6[7] = 0;
    param_6[6] = 0;
    param_6[9] = uStack_118;
    param_6[8] = local_120;
    param_6[0xb] = uStack_108;
    param_6[10] = uStack_110;
    param_6[0xd] = uStack_f8;
    param_6[0xc] = local_100;
    param_6[0x11] = uStack_e8;
    param_6[0x10] = uStack_f0;
    param_6[0x13] = uStack_d8;
    param_6[0x12] = local_e0;
    param_6[0x15] = uStack_c8;
    param_6[0x14] = local_d0;
    param_6[0x19] = uStack_b8;
    param_6[0x18] = uStack_c0;
    param_6[0x1b] = uStack_a8;
    param_6[0x1a] = local_b0;
    param_6[0x1d] = uStack_98;
    param_6[0x1c] = local_a0;
    param_6[0x21] = uStack_88;
    param_6[0x20] = uStack_90;
    param_6[0x23] = uStack_78;
    param_6[0x22] = local_80;
    param_6[0x25] = uStack_68;
    param_6[0x24] = local_70;
    param_6[0x29] = uStack_58;
    param_6[0x28] = uStack_60;
    param_6[0x2b] = uStack_48;
    param_6[0x2a] = local_50;
    param_6[0x2d] = uStack_38;
    param_6[0x2c] = local_40;
    dVar7 = *param_4;
    dVar8 = param_4[1];
    dVar10 = param_4[2];
    dVar5 = ABS(dVar7) + ABS(dVar8) + ABS(dVar10);
    if (dVar5 == 0.0) {
      dVar10 = 1.0;
      dVar12 = 0.0;
      dVar5 = 0.0;
      dVar7 = 0.0;
      dVar14 = 0.0;
      dVar11 = 1.0;
    }
    else {
      dVar12 = -dVar10;
      if (dVar5 * 0.5 <= ABS(dVar7)) {
        dVar6 = dVar7 * dVar7 + 0.0 + dVar10 * dVar10;
        dVar5 = 0.0;
        dVar14 = dVar7;
        dVar11 = dVar12;
        if (0.0 < dVar6) {
          dVar6 = SQRT(dVar6);
          dVar5 = 0.0 / dVar6;
          dVar14 = dVar7 / dVar6;
          dVar11 = dVar12 / dVar6;
        }
      }
      else {
        dVar11 = 0.0;
        dVar6 = dVar10 * dVar10 + dVar8 * dVar8 + 0.0;
        dVar5 = dVar12;
        dVar14 = dVar8;
        if (0.0 < dVar6) {
          dVar6 = SQRT(dVar6);
          dVar5 = dVar12 / dVar6;
          dVar14 = dVar8 / dVar6;
          dVar11 = 0.0 / dVar6;
        }
      }
      dVar12 = dVar8 * dVar14 - dVar10 * dVar5;
      dVar10 = dVar10 * dVar11 - dVar7 * dVar14;
      dVar7 = dVar7 * dVar5 - dVar8 * dVar11;
      dVar8 = dVar10 * dVar10 + dVar7 * dVar7 + dVar12 * dVar12;
      if (0.0 < dVar8) {
        dVar8 = SQRT(dVar8);
        dVar12 = dVar12 / dVar8;
        dVar10 = dVar10 / dVar8;
        dVar7 = dVar7 / dVar8;
      }
    }
    param_6[0x37] = dVar1 * dVar11 + dVar9 * dVar5 + dVar4 * dVar14;
    param_6[0x36] = dVar13 * dVar11 + dVar2 * dVar5 + dVar3 * dVar14;
    param_6[0x3f] = dVar1 * dVar12 + dVar9 * dVar10 + dVar4 * dVar7;
    param_6[0x3e] = dVar13 * dVar12 + dVar2 * dVar10 + dVar3 * dVar7;
  }
  return;
}


// ==== 0169e018  FUN_0169e018  size=936

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169e018(double *param_1,double *param_2,double *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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
  double *local_b0 [2];
  double *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  double local_80;
  double dStack_78;
  double local_70;
  double local_68;
  double dStack_60;
  double local_58;
  double local_50;
  double dStack_48;
  double local_40;
  
  dVar13 = param_2[4];
  dVar14 = param_3[4];
  dVar11 = -param_3[2];
  dVar12 = param_3[3];
  dVar6 = param_3[1];
  dVar5 = *param_3;
  dVar7 = *param_2;
  dVar8 = param_2[1];
  dVar9 = param_2[2];
  dVar10 = param_2[3];
  param_1[1] = param_2[5] - param_3[5];
  *param_1 = dVar13 - dVar14;
  param_1[2] = param_2[6] - param_3[6];
  dVar13 = SQRT(dVar11 * dVar11 + dVar5 * dVar5 + dVar12 * dVar12 + dVar6 * dVar6);
  dVar5 = -dVar5 / dVar13;
  dVar6 = -dVar6 / dVar13;
  dVar11 = dVar11 / dVar13;
  dVar12 = dVar12 / dVar13;
  dVar14 = ((dVar10 * dVar12 - dVar7 * dVar5) - dVar8 * dVar6) - dVar9 * dVar11;
  dVar13 = (dVar10 * dVar11 + dVar9 * dVar12 + dVar7 * dVar6) - dVar8 * dVar5;
  dVar15 = (dVar10 * dVar5 + dVar7 * dVar12 + dVar8 * dVar11) - dVar9 * dVar6;
  dVar6 = (dVar10 * dVar6 + dVar8 * dVar12 + dVar9 * dVar5) - dVar7 * dVar11;
  dVar5 = SQRT(dVar13 * dVar13 + dVar15 * dVar15 + dVar14 * dVar14 + dVar6 * dVar6);
  dVar15 = dVar15 / dVar5;
  dVar6 = dVar6 / dVar5;
  dVar13 = dVar13 / dVar5;
  dVar14 = dVar14 / dVar5;
  dVar5 = dVar13 * dVar13 + dVar15 * dVar15 + dVar6 * dVar6;
  if (DAT_004188a8 <= dVar5) {
    if (DAT_00418830 <= ABS(dVar14)) {
      dVar7 = atan(SQRT(dVar5) / dVar14);
      dVar7 = dVar7 + dVar7;
    }
    else {
      dVar7 = DAT_00418458;
      if (0.0 < dVar14) {
        dVar7 = DAT_00417e90;
      }
    }
    dVar7 = dVar7 / SQRT(dVar5);
  }
  else {
    dVar7 = 2.0 / dVar14 + (dVar5 * -0.6666666666666666) / (dVar14 * dVar14 * dVar14);
  }
  local_b0[0] = param_1 + 3;
  param_1[4] = dVar6 * dVar7;
  *local_b0[0] = dVar15 * dVar7;
  param_1[5] = dVar13 * dVar7;
  if (param_4 != (undefined8 *)0x0 || param_5 != (undefined8 *)0x0) {
    uStack_98 = 3;
    local_88 = 6;
    local_a0 = param_1;
    FUN_0169aa20(&local_80,local_b0);
    if (param_4 != (undefined8 *)0x0) {
      param_4[0x10] = 0;
      param_4[0xf] = 0;
      param_4[0x12] = 0;
      param_4[0x11] = 0;
      param_4[0x14] = 0;
      param_4[0x13] = 0;
      uVar2 = _UNK_0040ffd8;
      uVar1 = _DAT_0040ffd0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0x19] = 0;
      param_4[0x1a] = 0;
      param_4[0x18] = 0;
      param_4[0x1e] = 0;
      param_4[0x1f] = 0;
      *param_4 = 0x3ff0000000000000;
      param_4[1] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0x3ff0000000000000;
      param_4[8] = uVar2;
      param_4[7] = uVar1;
      param_4[0x20] = 0;
      param_4[0x16] = dStack_78;
      param_4[0x15] = local_80;
      param_4[0x17] = local_70;
      param_4[0x1c] = dStack_60;
      param_4[0x1b] = local_68;
      param_4[0x1d] = local_58;
      param_4[0x22] = dStack_48;
      param_4[0x21] = local_50;
      param_4[0x23] = local_40;
    }
    uVar4 = _UNK_00414218;
    uVar3 = _DAT_00414210;
    uVar2 = _UNK_004101f8;
    uVar1 = _DAT_004101f0;
    if (param_5 != (undefined8 *)0x0) {
      dVar7 = dVar13 + dVar13;
      dVar9 = dVar6 + dVar6;
      dVar11 = dVar14 * (dVar15 + dVar15);
      dVar5 = (dVar15 + dVar15) * dVar15;
      param_5[0x10] = 0;
      param_5[0xf] = 0;
      param_5[0x12] = 0;
      param_5[0x11] = 0;
      param_5[0x14] = 0;
      param_5[0x13] = 0;
      param_5[0xd] = 0x8000000000000000;
      param_5[0xc] = 0x8000000000000000;
      param_5[4] = 0;
      param_5[5] = 0;
      param_5[10] = 0;
      param_5[0xb] = 0;
      param_5[0x19] = 0;
      param_5[0x1a] = 0;
      param_5[0x18] = 0;
      param_5[0x1e] = 0;
      param_5[0x1f] = 0;
      param_5[0x20] = 0;
      param_5[0xe] = 0xbff0000000000000;
      param_5[2] = 0x8000000000000000;
      param_5[3] = 0;
      param_5[8] = 0x8000000000000000;
      param_5[9] = 0;
      param_5[1] = uVar4;
      *param_5 = uVar3;
      param_5[7] = uVar2;
      param_5[6] = uVar1;
      dVar17 = dVar7 * dVar6 - dVar11;
      dVar11 = dVar7 * dVar6 + dVar11;
      dVar16 = dVar9 * dVar15 - dVar14 * dVar7;
      dVar10 = dVar9 * dVar15 + dVar14 * dVar7;
      dVar12 = 1.0 - (dVar5 + dVar13 * dVar7);
      dVar8 = 1.0 - (dVar9 * dVar6 + dVar13 * dVar7);
      dVar5 = 1.0 - (dVar5 + dVar9 * dVar6);
      dVar13 = dVar7 * dVar15 + dVar14 * dVar9;
      dVar6 = dVar7 * dVar15 - dVar14 * dVar9;
      local_80 = -local_80;
      dStack_78 = -dStack_78;
      local_40 = -local_40;
      param_5[0x17] = (dVar6 * local_40 - dVar10 * local_58) - local_70 * dVar8;
      param_5[0x1d] = (dVar11 * local_40 - dVar12 * local_58) - local_70 * dVar16;
      param_5[0x16] = (dStack_78 * dVar8 - dStack_60 * dVar10) - dStack_48 * dVar6;
      param_5[0x15] = (local_80 * dVar8 - local_68 * dVar10) - local_50 * dVar6;
      param_5[0x1c] = (dStack_78 * dVar16 - dStack_60 * dVar12) - dStack_48 * dVar11;
      param_5[0x1b] = (local_80 * dVar16 - local_68 * dVar12) - local_50 * dVar11;
      param_5[0x22] = (dStack_78 * dVar13 - dStack_60 * dVar17) - dStack_48 * dVar5;
      param_5[0x21] = (local_80 * dVar13 - local_68 * dVar17) - local_50 * dVar5;
      param_5[0x23] = (dVar5 * local_40 - dVar17 * local_58) - local_70 * dVar13;
    }
  }
  return;
}


// ==== 0169e3c0  FUN_0169e3c0  size=1376

void FUN_0169e3c0(double *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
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
  
  pdVar2 = (double *)*param_2;
  dVar13 = -*pdVar2;
  dVar19 = -pdVar2[1];
  dVar4 = -pdVar2[2];
  dVar9 = -pdVar2[3];
  dVar14 = -pdVar2[4];
  dVar20 = -pdVar2[5];
  dVar5 = -pdVar2[6];
  dVar10 = -pdVar2[7];
  dVar15 = -pdVar2[8];
  dVar21 = -pdVar2[9];
  dVar6 = -pdVar2[10];
  dVar11 = -pdVar2[0xb];
  dVar16 = -pdVar2[0xc];
  dVar22 = -pdVar2[0xd];
  dVar7 = -pdVar2[0xe];
  dVar12 = -pdVar2[0xf];
  dVar25 = -pdVar2[0x10];
  dVar29 = -pdVar2[0x11];
  dVar28 = pdVar2[0x12];
  dVar17 = -dVar28;
  dVar23 = -pdVar2[0x13];
  dVar26 = -pdVar2[0x14];
  dVar30 = -pdVar2[0x15];
  dVar18 = -pdVar2[0x16];
  dVar24 = -pdVar2[0x17];
  dVar35 = pdVar2[0x18];
  dVar32 = -dVar35;
  dVar37 = -pdVar2[0x19];
  dVar27 = -pdVar2[0x1a];
  dVar31 = -pdVar2[0x1b];
  dVar40 = -pdVar2[0x1c];
  dVar43 = -pdVar2[0x1d];
  dVar36 = pdVar2[0x1e];
  dVar33 = -dVar36;
  dVar38 = -pdVar2[0x1f];
  dVar41 = -pdVar2[0x20];
  dVar44 = -pdVar2[0x21];
  dVar34 = -pdVar2[0x22];
  dVar39 = -pdVar2[0x23];
  pdVar3 = (double *)param_2[7];
  dVar8 = *pdVar3;
  pdVar1 = pdVar3 + 1;
  dVar46 = *pdVar1;
  dVar42 = pdVar3[2];
  dVar48 = pdVar3[3];
  dVar45 = pdVar3[4];
  dVar47 = pdVar3[5];
  param_1[1] = (((dVar19 * dVar8 + dVar10 * dVar46 + dVar22 * dVar42) - pdVar2[0x13] * dVar48) -
               pdVar2[0x19] * dVar45) - pdVar2[0x1f] * dVar47;
  *param_1 = (((dVar13 * dVar8 + dVar5 * dVar46 + dVar16 * dVar42) - dVar28 * dVar48) -
             dVar35 * dVar45) - dVar36 * dVar47;
  dVar8 = *pdVar3;
  dVar35 = *pdVar1;
  dVar42 = pdVar3[2];
  dVar45 = pdVar3[3];
  dVar28 = pdVar3[4];
  dVar36 = pdVar3[5];
  param_1[3] = dVar9 * dVar8 + dVar21 * dVar35 + dVar12 * dVar42 + dVar30 * dVar45 + dVar31 * dVar28
               + dVar44 * dVar36;
  param_1[2] = dVar4 * dVar8 + dVar15 * dVar35 + dVar7 * dVar42 + dVar26 * dVar45 + dVar27 * dVar28
               + dVar41 * dVar36;
  dVar8 = *pdVar3;
  dVar35 = *pdVar1;
  dVar42 = pdVar3[2];
  dVar45 = pdVar3[3];
  dVar28 = pdVar3[4];
  dVar36 = pdVar3[5];
  param_1[5] = dVar20 * dVar8 + dVar11 * dVar35 + dVar29 * dVar42 + dVar24 * dVar45 +
               dVar43 * dVar28 + dVar39 * dVar36;
  param_1[4] = dVar14 * dVar8 + dVar6 * dVar35 + dVar25 * dVar42 + dVar18 * dVar45 + dVar40 * dVar28
               + dVar34 * dVar36;
  dVar28 = pdVar3[6];
  dVar35 = pdVar3[7];
  dVar42 = pdVar3[8];
  dVar45 = pdVar3[9];
  dVar8 = pdVar3[10];
  dVar36 = pdVar3[0xb];
  param_1[7] = dVar19 * dVar28 + dVar10 * dVar35 + dVar22 * dVar42 + dVar23 * dVar45 +
               dVar37 * dVar8 + dVar38 * dVar36;
  param_1[6] = dVar13 * dVar28 + dVar5 * dVar35 + dVar16 * dVar42 + dVar17 * dVar45 + dVar32 * dVar8
               + dVar33 * dVar36;
  dVar28 = pdVar3[6];
  dVar35 = pdVar3[7];
  dVar42 = pdVar3[8];
  dVar45 = pdVar3[9];
  dVar8 = pdVar3[10];
  dVar36 = pdVar3[0xb];
  param_1[9] = dVar9 * dVar28 + dVar21 * dVar35 + dVar12 * dVar42 + dVar30 * dVar45 + dVar31 * dVar8
               + dVar44 * dVar36;
  param_1[8] = dVar4 * dVar28 + dVar15 * dVar35 + dVar7 * dVar42 + dVar26 * dVar45 + dVar27 * dVar8
               + dVar41 * dVar36;
  dVar28 = pdVar3[6];
  dVar35 = pdVar3[7];
  dVar42 = pdVar3[8];
  dVar45 = pdVar3[9];
  dVar8 = pdVar3[10];
  dVar36 = pdVar3[0xb];
  param_1[0xb] = dVar20 * dVar28 + dVar11 * dVar35 + dVar29 * dVar42 + dVar24 * dVar45 +
                 dVar43 * dVar8 + dVar39 * dVar36;
  param_1[10] = dVar14 * dVar28 + dVar6 * dVar35 + dVar25 * dVar42 + dVar18 * dVar45 +
                dVar40 * dVar8 + dVar34 * dVar36;
  dVar28 = pdVar3[0xc];
  dVar35 = pdVar3[0xd];
  dVar42 = pdVar3[0xe];
  dVar45 = pdVar3[0xf];
  dVar8 = pdVar3[0x10];
  dVar36 = pdVar3[0x11];
  param_1[0xd] = dVar19 * dVar28 + dVar10 * dVar35 + dVar22 * dVar42 + dVar23 * dVar45 +
                 dVar37 * dVar8 + dVar38 * dVar36;
  param_1[0xc] = dVar13 * dVar28 + dVar5 * dVar35 + dVar16 * dVar42 + dVar17 * dVar45 +
                 dVar32 * dVar8 + dVar33 * dVar36;
  dVar28 = pdVar3[0xc];
  dVar35 = pdVar3[0xd];
  dVar42 = pdVar3[0xe];
  dVar45 = pdVar3[0xf];
  dVar8 = pdVar3[0x10];
  dVar36 = pdVar3[0x11];
  param_1[0xf] = dVar9 * dVar28 + dVar21 * dVar35 + dVar12 * dVar42 + dVar30 * dVar45 +
                 dVar31 * dVar8 + dVar44 * dVar36;
  param_1[0xe] = dVar4 * dVar28 + dVar15 * dVar35 + dVar7 * dVar42 + dVar26 * dVar45 +
                 dVar27 * dVar8 + dVar41 * dVar36;
  dVar28 = pdVar3[0xc];
  dVar35 = pdVar3[0xd];
  dVar42 = pdVar3[0xe];
  dVar45 = pdVar3[0xf];
  dVar8 = pdVar3[0x10];
  dVar36 = pdVar3[0x11];
  param_1[0x11] =
       dVar20 * dVar28 + dVar11 * dVar35 + dVar29 * dVar42 + dVar24 * dVar45 + dVar43 * dVar8 +
       dVar39 * dVar36;
  param_1[0x10] =
       dVar14 * dVar28 + dVar6 * dVar35 + dVar25 * dVar42 + dVar18 * dVar45 + dVar40 * dVar8 +
       dVar34 * dVar36;
  dVar28 = pdVar3[0x12];
  dVar35 = pdVar3[0x13];
  dVar42 = pdVar3[0x14];
  dVar45 = pdVar3[0x15];
  dVar8 = pdVar3[0x16];
  dVar36 = pdVar3[0x17];
  param_1[0x13] =
       dVar19 * dVar28 + dVar10 * dVar35 + dVar22 * dVar42 + dVar23 * dVar45 + dVar37 * dVar8 +
       dVar38 * dVar36;
  param_1[0x12] =
       dVar13 * dVar28 + dVar5 * dVar35 + dVar16 * dVar42 + dVar17 * dVar45 + dVar32 * dVar8 +
       dVar33 * dVar36;
  dVar28 = pdVar3[0x12];
  dVar35 = pdVar3[0x13];
  dVar42 = pdVar3[0x14];
  dVar45 = pdVar3[0x15];
  dVar8 = pdVar3[0x16];
  dVar36 = pdVar3[0x17];
  param_1[0x15] =
       dVar9 * dVar28 + dVar21 * dVar35 + dVar12 * dVar42 + dVar30 * dVar45 + dVar31 * dVar8 +
       dVar44 * dVar36;
  param_1[0x14] =
       dVar4 * dVar28 + dVar15 * dVar35 + dVar7 * dVar42 + dVar26 * dVar45 + dVar27 * dVar8 +
       dVar41 * dVar36;
  dVar28 = pdVar3[0x12];
  dVar35 = pdVar3[0x13];
  dVar42 = pdVar3[0x14];
  dVar45 = pdVar3[0x15];
  dVar8 = pdVar3[0x16];
  dVar36 = pdVar3[0x17];
  param_1[0x17] =
       dVar20 * dVar28 + dVar11 * dVar35 + dVar29 * dVar42 + dVar24 * dVar45 + dVar43 * dVar8 +
       dVar39 * dVar36;
  param_1[0x16] =
       dVar14 * dVar28 + dVar6 * dVar35 + dVar25 * dVar42 + dVar18 * dVar45 + dVar40 * dVar8 +
       dVar34 * dVar36;
  dVar28 = pdVar3[0x18];
  dVar35 = pdVar3[0x19];
  dVar42 = pdVar3[0x1a];
  dVar45 = pdVar3[0x1b];
  dVar8 = pdVar3[0x1c];
  dVar36 = pdVar3[0x1d];
  param_1[0x19] =
       dVar19 * dVar28 + dVar10 * dVar35 + dVar22 * dVar42 + dVar23 * dVar45 + dVar37 * dVar8 +
       dVar38 * dVar36;
  param_1[0x18] =
       dVar13 * dVar28 + dVar5 * dVar35 + dVar16 * dVar42 + dVar17 * dVar45 + dVar32 * dVar8 +
       dVar33 * dVar36;
  dVar28 = pdVar3[0x18];
  dVar35 = pdVar3[0x19];
  dVar42 = pdVar3[0x1a];
  dVar45 = pdVar3[0x1b];
  dVar8 = pdVar3[0x1c];
  dVar36 = pdVar3[0x1d];
  param_1[0x1b] =
       dVar9 * dVar28 + dVar21 * dVar35 + dVar12 * dVar42 + dVar30 * dVar45 + dVar31 * dVar8 +
       dVar44 * dVar36;
  param_1[0x1a] =
       dVar4 * dVar28 + dVar15 * dVar35 + dVar7 * dVar42 + dVar26 * dVar45 + dVar27 * dVar8 +
       dVar41 * dVar36;
  dVar28 = pdVar3[0x18];
  dVar35 = pdVar3[0x19];
  dVar42 = pdVar3[0x1a];
  dVar45 = pdVar3[0x1b];
  dVar8 = pdVar3[0x1c];
  dVar36 = pdVar3[0x1d];
  param_1[0x1d] =
       dVar20 * dVar28 + dVar11 * dVar35 + dVar29 * dVar42 + dVar24 * dVar45 + dVar43 * dVar8 +
       dVar39 * dVar36;
  param_1[0x1c] =
       dVar14 * dVar28 + dVar6 * dVar35 + dVar25 * dVar42 + dVar18 * dVar45 + dVar40 * dVar8 +
       dVar34 * dVar36;
  dVar28 = pdVar3[0x1e];
  dVar35 = pdVar3[0x1f];
  dVar42 = pdVar3[0x20];
  dVar45 = pdVar3[0x21];
  dVar8 = pdVar3[0x22];
  dVar36 = pdVar3[0x23];
  param_1[0x1f] =
       dVar19 * dVar28 + dVar10 * dVar35 + dVar22 * dVar42 + dVar23 * dVar45 + dVar37 * dVar8 +
       dVar38 * dVar36;
  param_1[0x1e] =
       dVar13 * dVar28 + dVar5 * dVar35 + dVar16 * dVar42 + dVar17 * dVar45 + dVar32 * dVar8 +
       dVar33 * dVar36;
  dVar5 = pdVar3[0x1e];
  dVar28 = pdVar3[0x1f];
  dVar13 = pdVar3[0x20];
  dVar16 = pdVar3[0x21];
  dVar8 = pdVar3[0x22];
  dVar10 = pdVar3[0x23];
  param_1[0x21] =
       dVar9 * dVar5 + dVar21 * dVar28 + dVar12 * dVar13 + dVar30 * dVar16 + dVar31 * dVar8 +
       dVar44 * dVar10;
  param_1[0x20] =
       dVar4 * dVar5 + dVar15 * dVar28 + dVar7 * dVar13 + dVar26 * dVar16 + dVar27 * dVar8 +
       dVar41 * dVar10;
  dVar4 = pdVar3[0x1e];
  dVar5 = pdVar3[0x1f];
  dVar28 = pdVar3[0x20];
  dVar9 = pdVar3[0x21];
  dVar8 = pdVar3[0x22];
  dVar7 = pdVar3[0x23];
  param_1[0x23] =
       dVar20 * dVar4 + dVar11 * dVar5 + dVar29 * dVar28 + dVar24 * dVar9 + dVar43 * dVar8 +
       dVar39 * dVar7;
  param_1[0x22] =
       dVar14 * dVar4 + dVar6 * dVar5 + dVar25 * dVar28 + dVar18 * dVar9 + dVar40 * dVar8 +
       dVar34 * dVar7;
  return;
}


// ==== 0169e920  FUN_0169e920  size=664

void FUN_0169e920(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x30);
  *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(*(long *)param_1[1] + 0x38);
  *(undefined8 *)(lVar1 + 0x40) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x40);
  *(undefined8 *)(lVar1 + 0x58) = *(undefined8 *)(*(long *)param_1[1] + 0x48);
  *(undefined8 *)(lVar1 + 0x50) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x50);
  *(undefined8 *)(lVar1 + 0x68) = *(undefined8 *)(*(long *)param_1[1] + 0x58);
  *(undefined8 *)(lVar1 + 0x60) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x60);
  *(undefined8 *)(lVar1 + 0x88) = *(undefined8 *)(*(long *)param_1[1] + 0x68);
  *(undefined8 *)(lVar1 + 0x80) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x70);
  *(undefined8 *)(lVar1 + 0x98) = *(undefined8 *)(*(long *)param_1[1] + 0x78);
  *(undefined8 *)(lVar1 + 0x90) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x80);
  *(undefined8 *)(lVar1 + 0xa8) = *(undefined8 *)(*(long *)param_1[1] + 0x88);
  *(undefined8 *)(lVar1 + 0xa0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x90);
  *(undefined8 *)(lVar1 + 200) = *(undefined8 *)(*(long *)param_1[1] + 0x98);
  *(undefined8 *)(lVar1 + 0xc0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0xa0);
  *(undefined8 *)(lVar1 + 0xd8) = *(undefined8 *)(*(long *)param_1[1] + 0xa8);
  *(undefined8 *)(lVar1 + 0xd0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0xb0);
  *(undefined8 *)(lVar1 + 0xe8) = *(undefined8 *)(*(long *)param_1[1] + 0xb8);
  *(undefined8 *)(lVar1 + 0xe0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0xc0);
  *(undefined8 *)(lVar1 + 0x108) = *(undefined8 *)(*(long *)param_1[1] + 200);
  *(undefined8 *)(lVar1 + 0x100) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0xd0);
  *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(*(long *)param_1[1] + 0xd8);
  *(undefined8 *)(lVar1 + 0x110) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0xe0);
  *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(*(long *)param_1[1] + 0xe8);
  *(undefined8 *)(lVar1 + 0x120) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0xf0);
  *(undefined8 *)(lVar1 + 0x148) = *(undefined8 *)(*(long *)param_1[1] + 0xf8);
  *(undefined8 *)(lVar1 + 0x140) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x100);
  *(undefined8 *)(lVar1 + 0x158) = *(undefined8 *)(*(long *)param_1[1] + 0x108);
  *(undefined8 *)(lVar1 + 0x150) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x110);
  *(undefined8 *)(lVar1 + 0x168) = *(undefined8 *)(*(long *)param_1[1] + 0x118);
  *(undefined8 *)(lVar1 + 0x160) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x120);
  *(undefined8 *)(lVar1 + 0x188) = *(undefined8 *)(*(long *)param_1[1] + 0x128);
  *(undefined8 *)(lVar1 + 0x180) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x130);
  *(undefined8 *)(lVar1 + 0x198) = *(undefined8 *)(*(long *)param_1[1] + 0x138);
  *(undefined8 *)(lVar1 + 400) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x140);
  *(undefined8 *)(lVar1 + 0x1a8) = *(undefined8 *)(*(long *)param_1[1] + 0x148);
  *(undefined8 *)(lVar1 + 0x1a0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x150);
  *(undefined8 *)(lVar1 + 0x1c8) = *(undefined8 *)(*(long *)param_1[1] + 0x158);
  *(undefined8 *)(lVar1 + 0x1c0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x160);
  *(undefined8 *)(lVar1 + 0x1d8) = *(undefined8 *)(*(long *)param_1[1] + 0x168);
  *(undefined8 *)(lVar1 + 0x1d0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x170);
  *(undefined8 *)(lVar1 + 0x1e8) = *(undefined8 *)(*(long *)param_1[1] + 0x178);
  *(undefined8 *)(lVar1 + 0x1e0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x180);
  *(undefined8 *)(lVar1 + 0x208) = *(undefined8 *)(*(long *)param_1[1] + 0x188);
  *(undefined8 *)(lVar1 + 0x200) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 400);
  *(undefined8 *)(lVar1 + 0x218) = *(undefined8 *)(*(long *)param_1[1] + 0x198);
  *(undefined8 *)(lVar1 + 0x210) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1a0);
  *(undefined8 *)(lVar1 + 0x228) = *(undefined8 *)(*(long *)param_1[1] + 0x1a8);
  *(undefined8 *)(lVar1 + 0x220) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1b0);
  *(undefined8 *)(lVar1 + 0x248) = *(undefined8 *)(*(long *)param_1[1] + 0x1b8);
  *(undefined8 *)(lVar1 + 0x240) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1c0);
  *(undefined8 *)(lVar1 + 600) = *(undefined8 *)(*(long *)param_1[1] + 0x1c8);
  *(undefined8 *)(lVar1 + 0x250) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1d0);
  *(undefined8 *)(lVar1 + 0x268) = *(undefined8 *)(*(long *)param_1[1] + 0x1d8);
  *(undefined8 *)(lVar1 + 0x260) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1e0);
  *(undefined8 *)(lVar1 + 0x288) = *(undefined8 *)(*(long *)param_1[1] + 0x1e8);
  *(undefined8 *)(lVar1 + 0x280) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1f0);
  *(undefined8 *)(lVar1 + 0x298) = *(undefined8 *)(*(long *)param_1[1] + 0x1f8);
  *(undefined8 *)(lVar1 + 0x290) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x200);
  *(undefined8 *)(lVar1 + 0x2a8) = *(undefined8 *)(*(long *)param_1[1] + 0x208);
  *(undefined8 *)(lVar1 + 0x2a0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x210);
  *(undefined8 *)(lVar1 + 0x2c8) = *(undefined8 *)(*(long *)param_1[1] + 0x218);
  *(undefined8 *)(lVar1 + 0x2c0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x220);
  *(undefined8 *)(lVar1 + 0x2d8) = *(undefined8 *)(*(long *)param_1[1] + 0x228);
  *(undefined8 *)(lVar1 + 0x2d0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x230);
  *(undefined8 *)(lVar1 + 0x2e8) = *(undefined8 *)(*(long *)param_1[1] + 0x238);
  *(undefined8 *)(lVar1 + 0x2e0) = uVar2;
  return;
}


// ==== 0169ebb8  FUN_0169ebb8  size=416

/* WARNING: Type propagation algorithm not settling */

void FUN_0169ebb8(undefined4 *param_1,long *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float __x;
  float fVar6;
  float local_a0;
  float afStack_9c [3];
  undefined8 local_90;
  undefined4 local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  undefined4 local_78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  float local_60;
  float *local_58;
  float *local_48;
  
  pfVar1 = afStack_9c + 1;
  uVar4 = *(undefined8 *)((float *)*param_2 + 1);
  fVar6 = *(float *)*param_2;
  afStack_9c[1] = 0.0;
  fVar3 = (float)uVar4;
  fVar5 = (float)((ulong)uVar4 >> 0x20);
  *(float *)((ulong)pfVar1 | 4) = fVar5;
  local_90 = CONCAT44(-fVar5,-fVar3);
  fStack_7c = -fVar6;
  fVar2 = fVar6 + fVar6 * (fVar3 * fVar3 + fVar5 * fVar5);
  local_88 = 0;
  local_78 = 0;
  local_84 = fVar6;
  local_80 = fVar3;
  if (1.1920929e-07 <= fVar2) {
    __x = SQRT(fVar2);
    sincosf(__x,afStack_9c,&local_a0);
    param_1[3] = fVar5 * 0.5 + 0.0;
    param_1[7] = fVar6 * 0.5 + 0.0;
    local_60 = 1.0 / fVar2 - (local_a0 + 1.0) / ((__x + __x) * afStack_9c[0]);
    param_1[1] = 0.0 - fVar5 * 0.5;
    param_1[2] = fVar3 * 0.5 + 0.0;
    *param_1 = 0x3f800000;
    param_1[4] = 0x3f800000;
    param_1[8] = 0x3f800000;
    param_1[5] = 0.0 - fVar6 * 0.5;
    param_1[6] = 0.0 - fVar3 * 0.5;
  }
  else {
    local_60 = fVar2 / 720.0 + 0.083333336;
    *param_1 = 0x3f800000;
    param_1[4] = 0x3f800000;
    param_1[8] = 0x3f800000;
    param_1[1] = 0.0 - fVar5 * 0.5;
    param_1[2] = fVar3 * 0.5 + 0.0;
    param_1[3] = fVar5 * 0.5 + 0.0;
    param_1[5] = 0.0 - fVar6 * 0.5;
    param_1[6] = 0.0 - fVar3 * 0.5;
    param_1[7] = fVar6 * 0.5 + 0.0;
  }
  local_58 = pfVar1;
  local_48 = pfVar1;
  FUN_0169ed58(param_1,auStack_68,auStack_70);
  return;
}


// ==== 0169ed58  FUN_0169ed58  size=504

void FUN_0169ed58(float *param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  
  pfVar1 = *(float **)(param_2 + 0x10);
  pfVar2 = *(float **)(param_2 + 0x20);
  fVar3 = *(float *)(param_2 + 8);
  *param_1 = *param_1 +
             fVar3 * *pfVar1 +
             *pfVar2 * (fVar3 * pfVar1[3] + pfVar2[1] * fVar3 * pfVar1[6] * pfVar2[2]);
  param_1[1] = param_1[1] +
               fVar3 * pfVar1[1] +
               *pfVar2 * (fVar3 * pfVar1[4] + pfVar2[1] * fVar3 * pfVar1[7] * pfVar2[2]);
  param_1[2] = param_1[2] +
               fVar3 * pfVar1[2] +
               *pfVar2 * (fVar3 * pfVar1[5] + pfVar2[1] * fVar3 * pfVar1[8] * pfVar2[2]);
  param_1[3] = param_1[3] +
               fVar3 * *pfVar1 +
               pfVar2[3] * (fVar3 * pfVar1[3] + pfVar2[4] * fVar3 * pfVar1[6] * pfVar2[5]);
  param_1[4] = param_1[4] +
               fVar3 * pfVar1[1] +
               pfVar2[3] * (fVar3 * pfVar1[4] + pfVar2[4] * fVar3 * pfVar1[7] * pfVar2[5]);
  param_1[5] = param_1[5] +
               fVar3 * pfVar1[2] +
               pfVar2[3] * (fVar3 * pfVar1[5] + pfVar2[4] * fVar3 * pfVar1[8] * pfVar2[5]);
  param_1[6] = param_1[6] +
               fVar3 * *pfVar1 +
               pfVar2[6] * (fVar3 * pfVar1[3] + pfVar2[7] * fVar3 * pfVar1[6] * pfVar2[8]);
  param_1[7] = param_1[7] +
               fVar3 * pfVar1[1] +
               pfVar2[6] * (fVar3 * pfVar1[4] + pfVar2[7] * fVar3 * pfVar1[7] * pfVar2[8]);
  param_1[8] = param_1[8] +
               fVar3 * pfVar1[2] +
               pfVar2[6] * (fVar3 * pfVar1[5] + pfVar2[7] * fVar3 * pfVar1[8] * pfVar2[8]);
  return;
}


// ==== 0169ef50  FUN_0169ef50  size=392

void FUN_0169ef50(long param_1,long *param_2)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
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
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  puVar5 = (undefined8 *)*param_2;
  lVar4 = 0;
  uVar11 = puVar5[1];
  uVar7 = *puVar5;
  uVar8 = puVar5[2];
  uVar12 = puVar5[4];
  uVar9 = puVar5[3];
  uVar10 = puVar5[5];
  uVar14 = puVar5[7];
  uVar13 = puVar5[6];
  uVar15 = puVar5[8];
  uVar17 = puVar5[10];
  uVar16 = puVar5[9];
  uVar18 = puVar5[0xb];
  uVar20 = puVar5[0xd];
  uVar19 = puVar5[0xc];
  uVar21 = puVar5[0xe];
  uVar23 = puVar5[0x10];
  uVar22 = puVar5[0xf];
  uVar24 = puVar5[0x11];
  lVar6 = param_2[7];
  do {
    pfVar1 = (float *)(lVar6 + 0xc + lVar4);
    fVar25 = pfVar1[-3];
    fVar26 = pfVar1[-2];
    fVar28 = pfVar1[-1];
    fVar2 = *pfVar1;
    pfVar3 = pfVar1 + 1;
    fVar29 = pfVar1[2];
    fVar27 = *pfVar3;
    puVar5 = (undefined8 *)(param_1 + lVar4);
    puVar5[1] = CONCAT44(-(float)((ulong)uVar11 >> 0x20) * fVar25 +
                         -(float)((ulong)uVar12 >> 0x20) * fVar26 +
                         -(float)((ulong)uVar14 >> 0x20) * fVar28 +
                         fVar2 * -(float)((ulong)uVar17 >> 0x20) +
                         -(float)((ulong)uVar20 >> 0x20) * fVar27 +
                         -(float)((ulong)uVar23 >> 0x20) * fVar29,
                         -(float)uVar11 * fVar25 + -(float)uVar12 * fVar26 + -(float)uVar14 * fVar28
                         + fVar2 * -(float)uVar17 + -(float)uVar20 * fVar27 +
                         -(float)uVar23 * fVar29);
    *puVar5 = CONCAT44(-(float)((ulong)uVar7 >> 0x20) * fVar25 +
                       -(float)((ulong)uVar9 >> 0x20) * fVar26 +
                       -(float)((ulong)uVar13 >> 0x20) * fVar28 +
                       fVar2 * -(float)((ulong)uVar16 >> 0x20) +
                       -(float)((ulong)uVar19 >> 0x20) * fVar27 +
                       -(float)((ulong)uVar22 >> 0x20) * fVar29,
                       -(float)uVar7 * fVar25 + -(float)uVar9 * fVar26 + -(float)uVar13 * fVar28 +
                       fVar2 * -(float)uVar16 + -(float)uVar19 * fVar27 + -(float)uVar22 * fVar29);
    *(float *)(puVar5 + 2) =
         -(float)uVar8 + pfVar1[-3] * (pfVar1[-1] * -(float)uVar15 - (float)uVar10 * pfVar1[-2]) +
         ((pfVar1[2] * -(float)uVar24 - (float)uVar21 * *pfVar3) - *pfVar1 * (float)uVar18);
    lVar4 = lVar4 + 0x18;
    *(float *)((long)puVar5 + 0x14) =
         -(float)((ulong)uVar8 >> 0x20) +
         pfVar1[-3] *
         (pfVar1[-1] * -(float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar10 >> 0x20) * pfVar1[-2]
         ) + ((pfVar1[2] * -(float)((ulong)uVar24 >> 0x20) -
              (float)((ulong)uVar21 >> 0x20) * *pfVar3) - *pfVar1 * (float)((ulong)uVar18 >> 0x20));
  } while (lVar4 != 0x90);
  return;
}


// ==== 0169f0d8  FUN_0169f0d8  size=1716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169f0d8(double *param_1)

{
  double *pdVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  ulong uVar5;
  double dVar6;
  long lVar7;
  ulong uVar8;
  double dVar9;
  double *pdVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  double *pdVar16;
  double *pdVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  double *pdVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  double *pdVar27;
  ulong uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double *local_f8 [2];
  ulong local_e8;
  double *pdStack_e0;
  double *local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong local_a8;
  undefined8 uStack_a0;
  double *local_98;
  ulong uStack_90;
  long local_88;
  double *pdStack_80;
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  
  uVar3 = _UNK_0040ef18;
  uVar2 = _DAT_0040ef10;
  if (*(char *)((long)param_1 + 0x361) == '\0') {
    dVar29 = 1.7763568394002505e-15;
    dVar6 = param_1[0x6f];
  }
  else {
    dVar29 = param_1[0x6d];
    dVar6 = param_1[0x6f];
  }
  if ((long)dVar6 < 1) {
    return;
  }
  dVar29 = ABS(param_1[0x6e]) * dVar29;
  if (dVar6 == 4.94065645841247e-324) {
    dVar9 = 0.0;
    uVar25 = 0;
  }
  else {
    dVar9 = (double)((ulong)dVar6 & 0xfffffffffffffffe);
    lVar7 = 0;
    lVar11 = 0;
    dVar31 = dVar9;
    pdVar10 = param_1;
    do {
      dVar30 = *pdVar10;
      pdVar27 = pdVar10 + 9;
      pdVar10 = pdVar10 + 0x12;
      lVar7 = lVar7 + (ulong)(dVar29 < ABS(dVar30));
      dVar31 = (double)((long)dVar31 - 2);
      lVar11 = lVar11 + (ulong)(dVar29 < ABS(*pdVar27));
    } while (dVar31 != 0.0);
    uVar25 = lVar11 + lVar7;
    if (dVar6 == dVar9) goto LAB_0169f1bc;
  }
  lVar7 = (long)dVar6 - (long)dVar9;
  pdVar10 = param_1 + (long)dVar9 * 9;
  do {
    lVar7 = lVar7 + -1;
    uVar25 = uVar25 + (dVar29 < ABS(*pdVar10));
    pdVar10 = pdVar10 + 9;
  } while (lVar7 != 0);
LAB_0169f1bc:
  uVar28 = uVar25 - 1;
  if (uVar28 < 7) {
    uVar23 = 8 - uVar25;
    lVar14 = uVar25 * 8 + -8;
    lVar11 = uVar25 * 9 + -8;
    pdVar27 = param_1 + uVar25 * 9;
    lVar26 = 0;
    lVar7 = 0;
    pdVar1 = param_1 + lVar14;
    uVar12 = uVar23 & 0xfffffffffffffffe;
    pdVar10 = pdVar27 + 7;
    uVar5 = uVar25;
    uVar24 = uVar28;
    do {
      pdVar27 = pdVar27 + -1;
      pdVar22 = param_1 + lVar14 + lVar7 * -8;
      if (uVar24 != uVar28) {
        uVar8 = (ulong)param_1 >> 3 & 1;
        if ((long)uVar24 < (long)uVar8 || ((ulong)param_1 & 7) != 0) {
          uVar8 = uVar24 + 1;
        }
        uVar13 = (uVar24 + 1) - uVar8;
        uVar15 = uVar13;
        if ((long)uVar13 < 0) {
          uVar15 = uVar13 + 1;
        }
        if (0 < (long)uVar8) {
          if ((uVar8 < 4) || ((pdVar22 < pdVar1 + uVar8 && (pdVar1 < pdVar22 + uVar8)))) {
            uVar19 = 0;
          }
          else {
            uVar19 = uVar8 & 0xfffffffffffffffc;
            uVar21 = uVar19;
            pdVar16 = pdVar1;
            do {
              pdVar17 = (double *)((long)pdVar16 + lVar26);
              dVar29 = *pdVar16;
              dVar31 = pdVar16[3];
              dVar6 = pdVar16[2];
              dVar30 = pdVar17[1];
              dVar9 = *pdVar17;
              dVar33 = pdVar17[3];
              dVar32 = pdVar17[2];
              uVar21 = uVar21 - 4;
              pdVar17[1] = pdVar16[1];
              *pdVar17 = dVar29;
              pdVar17[3] = dVar31;
              pdVar17[2] = dVar6;
              pdVar16[1] = dVar30;
              *pdVar16 = dVar9;
              pdVar16[3] = dVar33;
              pdVar16[2] = dVar32;
              pdVar16 = pdVar16 + 4;
            } while (uVar21 != 0);
            if (uVar8 == uVar19) goto LAB_0169f31c;
          }
          lVar20 = uVar8 - uVar19;
          pdVar16 = pdVar1 + uVar19;
          do {
            dVar29 = *(double *)((long)pdVar16 + lVar26);
            lVar20 = lVar20 + -1;
            *(double *)((long)pdVar16 + lVar26) = *pdVar16;
            *pdVar16 = dVar29;
            pdVar16 = pdVar16 + 1;
          } while (lVar20 != 0);
        }
LAB_0169f31c:
        uVar15 = uVar15 & 0xfffffffffffffffe;
        uVar19 = uVar15 + uVar8;
        if (1 < (long)uVar13) {
          pdVar16 = pdVar1 + uVar8;
          uVar13 = uVar8;
          do {
            dVar29 = *(double *)((long)pdVar16 + lVar26);
            dVar31 = pdVar16[1];
            dVar6 = *pdVar16;
            uVar13 = uVar13 + 2;
            pdVar16[1] = ((double *)((long)pdVar16 + lVar26))[1];
            *pdVar16 = dVar29;
            ((double *)((long)pdVar16 + lVar26))[1] = dVar31;
            *(double *)((long)pdVar16 + lVar26) = dVar6;
            pdVar16 = pdVar16 + 2;
          } while ((long)uVar13 < (long)uVar19);
        }
        if ((long)uVar19 <= (long)uVar24) {
          uVar13 = ((uVar25 - lVar7) - uVar8) - uVar15;
          if ((3 < uVar13) &&
             ((lVar20 = uVar8 + uVar15, param_1 + (lVar11 - lVar7) <= pdVar22 + lVar20 ||
              (param_1 + lVar11 + lVar7 * -9 <= pdVar1 + lVar20)))) {
            uVar19 = uVar19 + (uVar13 & 0xfffffffffffffffc);
            uVar8 = (uVar5 - uVar8) - uVar15 & 0xfffffffffffffffc;
            pdVar16 = pdVar1 + lVar20;
            do {
              pdVar17 = (double *)((long)pdVar16 + lVar26);
              dVar29 = *pdVar16;
              dVar31 = pdVar16[3];
              dVar6 = pdVar16[2];
              dVar30 = pdVar17[1];
              dVar9 = *pdVar17;
              dVar33 = pdVar17[3];
              dVar32 = pdVar17[2];
              uVar8 = uVar8 - 4;
              pdVar17[1] = pdVar16[1];
              *pdVar17 = dVar29;
              pdVar17[3] = dVar31;
              pdVar17[2] = dVar6;
              pdVar16[1] = dVar30;
              *pdVar16 = dVar9;
              pdVar16[3] = dVar33;
              pdVar16[2] = dVar32;
              pdVar16 = pdVar16 + 4;
            } while (uVar8 != 0);
            if (uVar13 == (uVar13 & 0xfffffffffffffffc)) goto LAB_0169f3f8;
          }
          do {
            dVar29 = *(double *)((long)pdVar1 + uVar19 * 8 + lVar26);
            uVar8 = uVar19 + 1;
            *(double *)((long)pdVar1 + uVar19 * 8 + lVar26) = pdVar1[uVar19];
            pdVar1[uVar19] = dVar29;
            uVar19 = uVar8;
          } while (uVar5 != uVar8);
        }
      }
LAB_0169f3f8:
      pdStack_e0 = param_1 + uVar24;
      dVar29 = (pdStack_e0 + uVar28 * 8)[8];
      dVar29 = dVar29 * dVar29;
      pdVar16 = pdVar10;
      lVar20 = uVar25 - 7;
      if (uVar25 < 7) {
        do {
          bVar4 = lVar20 != -1;
          dVar29 = dVar29 + *pdVar16 * *pdVar16;
          pdVar16 = pdVar16 + 8;
          lVar20 = lVar20 + 1;
        } while (bVar4);
      }
      dVar6 = pdStack_e0[uVar28 * 8];
      pdVar16 = pdStack_e0 + 0x72;
      if (dVar29 <= 2.2250738585072014e-308) {
        *pdVar16 = 0.0;
        uVar8 = uVar12;
        uVar15 = 0;
        pdVar17 = pdVar10;
        if (uVar23 < 2) {
LAB_0169f4a0:
          lVar20 = (uVar25 - 8) + uVar15;
          pdVar17 = pdVar27 + uVar15 * 8;
          do {
            bVar4 = lVar20 != -1;
            lVar20 = lVar20 + 1;
            *pdVar17 = 0.0;
            pdVar17 = pdVar17 + 8;
          } while (bVar4);
        }
        else {
          do {
            pdVar17[-8] = 0.0;
            *pdVar17 = 0.0;
            uVar8 = uVar8 - 2;
            pdVar17 = pdVar17 + 0x10;
          } while (uVar8 != 0);
          uVar15 = uVar12;
          if (uVar23 != uVar12) goto LAB_0169f4a0;
        }
        param_1[uVar24 + uVar28 * 8] = dVar6;
      }
      else {
        dVar29 = SQRT(dVar29 + dVar6 * dVar6);
        if (0.0 <= dVar6) {
          dVar29 = -dVar29;
        }
        dVar31 = dVar6 - dVar29;
        if (uVar23 < 3) {
          uVar8 = 0;
LAB_0169f508:
          lVar20 = (uVar25 - 8) + uVar8;
          lVar18 = uVar8 << 6;
          do {
            bVar4 = lVar20 != -1;
            lVar20 = lVar20 + 1;
            *(double *)((long)pdVar27 + lVar18) = *(double *)((long)pdVar27 + lVar18) / dVar31;
            lVar18 = lVar18 + 0x40;
          } while (bVar4);
        }
        else {
          lVar20 = 0;
          uVar8 = uVar12;
          do {
            dVar9 = *(double *)((long)pdVar10 + lVar20);
            uVar8 = uVar8 - 2;
            *(double *)((long)pdVar27 + lVar20) = *(double *)((long)pdVar27 + lVar20) / dVar31;
            *(double *)((long)pdVar10 + lVar20) = dVar9 / dVar31;
            lVar20 = lVar20 + 0x80;
          } while (uVar8 != 0);
          uVar8 = uVar12;
          if (uVar23 != uVar12) goto LAB_0169f508;
        }
        *pdVar16 = (dVar29 - dVar6) / dVar29;
        param_1[uVar24 + uVar28 * 8] = dVar29;
      }
      if (0 < (long)uVar24) {
        local_78 = 0;
        uStack_b8 = uVar3;
        local_c0 = uVar2;
        local_68 = 8;
        local_f8[0] = pdStack_e0 + uVar25 * 8;
        uStack_a0 = 1;
        local_e8 = uVar23;
        local_d0 = param_1;
        uStack_c8 = uVar24;
        local_a8 = uVar25;
        local_98 = param_1 + uVar28 * 8;
        uStack_90 = uVar24;
        local_88 = 9 - uVar25;
        pdStack_80 = param_1;
        uStack_70 = uVar28;
        FUN_016a07e4(&local_98,local_f8,pdVar16,param_1 + 0x7a);
      }
      if (uVar24 != uVar28) {
        uVar8 = (ulong)param_1 >> 3 & 1;
        if ((long)uVar24 < (long)uVar8 || ((ulong)param_1 & 7) != 0) {
          uVar8 = uVar24 + 1;
        }
        uVar13 = (uVar24 + 1) - uVar8;
        uVar15 = uVar13;
        if ((long)uVar13 < 0) {
          uVar15 = uVar13 + 1;
        }
        if (0 < (long)uVar8) {
          if ((uVar8 < 4) || ((pdVar22 < pdVar1 + uVar8 && (pdVar1 < pdVar22 + uVar8)))) {
            uVar19 = 0;
          }
          else {
            uVar19 = uVar8 & 0xfffffffffffffffc;
            uVar21 = uVar19;
            pdVar16 = pdVar1;
            do {
              pdVar17 = (double *)((long)pdVar16 + lVar26);
              dVar29 = *pdVar16;
              dVar31 = pdVar16[3];
              dVar6 = pdVar16[2];
              dVar30 = pdVar17[1];
              dVar9 = *pdVar17;
              dVar33 = pdVar17[3];
              dVar32 = pdVar17[2];
              uVar21 = uVar21 - 4;
              pdVar17[1] = pdVar16[1];
              *pdVar17 = dVar29;
              pdVar17[3] = dVar31;
              pdVar17[2] = dVar6;
              pdVar16[1] = dVar30;
              *pdVar16 = dVar9;
              pdVar16[3] = dVar33;
              pdVar16[2] = dVar32;
              pdVar16 = pdVar16 + 4;
            } while (uVar21 != 0);
            if (uVar8 == uVar19) goto LAB_0169f624;
          }
          lVar20 = uVar8 - uVar19;
          pdVar16 = pdVar1 + uVar19;
          do {
            dVar29 = *(double *)((long)pdVar16 + lVar26);
            lVar20 = lVar20 + -1;
            *(double *)((long)pdVar16 + lVar26) = *pdVar16;
            *pdVar16 = dVar29;
            pdVar16 = pdVar16 + 1;
          } while (lVar20 != 0);
        }
LAB_0169f624:
        uVar15 = uVar15 & 0xfffffffffffffffe;
        uVar19 = uVar15 + uVar8;
        if (1 < (long)uVar13) {
          pdVar16 = pdVar1 + uVar8;
          uVar13 = uVar8;
          do {
            dVar29 = *(double *)((long)pdVar16 + lVar26);
            dVar31 = pdVar16[1];
            dVar6 = *pdVar16;
            uVar13 = uVar13 + 2;
            pdVar16[1] = ((double *)((long)pdVar16 + lVar26))[1];
            *pdVar16 = dVar29;
            ((double *)((long)pdVar16 + lVar26))[1] = dVar31;
            *(double *)((long)pdVar16 + lVar26) = dVar6;
            pdVar16 = pdVar16 + 2;
          } while ((long)uVar13 < (long)uVar19);
        }
        if ((long)uVar19 <= (long)uVar24) {
          uVar13 = ((uVar25 - lVar7) - uVar8) - uVar15;
          if ((3 < uVar13) &&
             ((lVar20 = uVar8 + uVar15, param_1 + (lVar11 - lVar7) <= pdVar22 + lVar20 ||
              (param_1 + lVar11 + lVar7 * -9 <= pdVar1 + lVar20)))) {
            uVar19 = uVar19 + (uVar13 & 0xfffffffffffffffc);
            uVar8 = (uVar5 - uVar8) - uVar15 & 0xfffffffffffffffc;
            pdVar22 = pdVar1 + lVar20;
            do {
              pdVar16 = (double *)((long)pdVar22 + lVar26);
              dVar29 = *pdVar22;
              dVar31 = pdVar22[3];
              dVar6 = pdVar22[2];
              dVar30 = pdVar16[1];
              dVar9 = *pdVar16;
              dVar33 = pdVar16[3];
              dVar32 = pdVar16[2];
              uVar8 = uVar8 - 4;
              pdVar16[1] = pdVar22[1];
              *pdVar16 = dVar29;
              pdVar16[3] = dVar31;
              pdVar16[2] = dVar6;
              pdVar22[1] = dVar30;
              *pdVar22 = dVar9;
              pdVar22[3] = dVar33;
              pdVar22[2] = dVar32;
              pdVar22 = pdVar22 + 4;
            } while (uVar8 != 0);
            if (uVar13 == (uVar13 & 0xfffffffffffffffc)) goto LAB_0169f24c;
          }
          do {
            dVar29 = *(double *)((long)pdVar1 + uVar19 * 8 + lVar26);
            uVar8 = uVar19 + 1;
            *(double *)((long)pdVar1 + uVar19 * 8 + lVar26) = pdVar1[uVar19];
            pdVar1[uVar19] = dVar29;
            uVar19 = uVar8;
          } while (uVar5 != uVar8);
        }
      }
LAB_0169f24c:
      lVar7 = lVar7 + 1;
      lVar26 = lVar26 + -0x40;
      uVar5 = uVar5 - 1;
      pdVar10 = pdVar10 + -1;
      bVar4 = 0 < (long)uVar24;
      uVar24 = uVar24 - 1;
    } while (bVar4);
  }
  return;
}


// ==== 0169f78c  FUN_0169f78c  size=1756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0169f78c(double *param_1)

{
  ulong uVar1;
  double *pdVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  double *local_170;
  long lStack_168;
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
  long lStack_f0;
  double *local_e8;
  double *local_e0;
  double local_d8;
  double *local_d0;
  double dStack_c8;
  double dStack_c0;
  undefined8 local_b8;
  double local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  double local_78;
  
  bVar4 = false;
  dVar18 = SQRT(param_1[2] * param_1[2] + *param_1 * *param_1 +
                param_1[6] * param_1[6] + param_1[4] * param_1[4] +
                param_1[3] * param_1[3] + param_1[1] * param_1[1] +
                param_1[7] * param_1[7] + param_1[5] * param_1[5]);
  param_1[100] = dVar18;
  param_1[0x5c] = dVar18;
  pdVar15 = param_1 + 8;
  dVar18 = SQRT(param_1[10] * param_1[10] + *pdVar15 * *pdVar15 +
                param_1[0xe] * param_1[0xe] + param_1[0xc] * param_1[0xc] +
                param_1[0xb] * param_1[0xb] + param_1[9] * param_1[9] +
                param_1[0xf] * param_1[0xf] + param_1[0xd] * param_1[0xd]);
  param_1[0x65] = dVar18;
  param_1[0x5d] = dVar18;
  dVar18 = SQRT(param_1[0x12] * param_1[0x12] + param_1[0x10] * param_1[0x10] +
                param_1[0x16] * param_1[0x16] + param_1[0x14] * param_1[0x14] +
                param_1[0x13] * param_1[0x13] + param_1[0x11] * param_1[0x11] +
                param_1[0x17] * param_1[0x17] + param_1[0x15] * param_1[0x15]);
  dVar22 = SQRT(param_1[0x1a] * param_1[0x1a] + param_1[0x18] * param_1[0x18] +
                param_1[0x1e] * param_1[0x1e] + param_1[0x1c] * param_1[0x1c] +
                param_1[0x1b] * param_1[0x1b] + param_1[0x19] * param_1[0x19] +
                param_1[0x1f] * param_1[0x1f] + param_1[0x1d] * param_1[0x1d]);
  param_1[0x66] = dVar18;
  param_1[0x5e] = dVar18;
  param_1[0x67] = dVar22;
  param_1[0x5f] = dVar22;
  dVar18 = SQRT(param_1[0x22] * param_1[0x22] + param_1[0x20] * param_1[0x20] +
                param_1[0x26] * param_1[0x26] + param_1[0x24] * param_1[0x24] +
                param_1[0x23] * param_1[0x23] + param_1[0x21] * param_1[0x21] +
                param_1[0x27] * param_1[0x27] + param_1[0x25] * param_1[0x25]);
  dVar22 = SQRT(param_1[0x2a] * param_1[0x2a] + param_1[0x28] * param_1[0x28] +
                param_1[0x2e] * param_1[0x2e] + param_1[0x2c] * param_1[0x2c] +
                param_1[0x2b] * param_1[0x2b] + param_1[0x29] * param_1[0x29] +
                param_1[0x2f] * param_1[0x2f] + param_1[0x2d] * param_1[0x2d]);
  param_1[0x68] = dVar18;
  param_1[0x60] = dVar18;
  param_1[0x69] = dVar22;
  param_1[0x61] = dVar22;
  dVar18 = SQRT(param_1[0x32] * param_1[0x32] + param_1[0x30] * param_1[0x30] +
                param_1[0x36] * param_1[0x36] + param_1[0x34] * param_1[0x34] +
                param_1[0x33] * param_1[0x33] + param_1[0x31] * param_1[0x31] +
                param_1[0x37] * param_1[0x37] + param_1[0x35] * param_1[0x35]);
  dVar22 = SQRT(param_1[0x3a] * param_1[0x3a] + param_1[0x38] * param_1[0x38] +
                param_1[0x3e] * param_1[0x3e] + param_1[0x3c] * param_1[0x3c] +
                param_1[0x3b] * param_1[0x3b] + param_1[0x39] * param_1[0x39] +
                param_1[0x3f] * param_1[0x3f] + param_1[0x3d] * param_1[0x3d]);
  param_1[0x6a] = dVar18;
  param_1[0x62] = dVar18;
  param_1[0x6b] = dVar22;
  param_1[99] = dVar22;
  uVar6 = _UNK_00413178;
  uVar5 = _DAT_00413170;
  dVar22 = *(double *)*(undefined1 (*) [16])(param_1 + 0x5c);
  auVar26 = NEON_fmax(*(undefined1 (*) [16])(param_1 + 0x60),*(undefined1 (*) [16])(param_1 + 0x62),
                      8);
  auVar27 = NEON_fmax(*(undefined1 (*) [16])(param_1 + 0x5c),*(undefined1 (*) [16])(param_1 + 0x5e),
                      8);
  auVar26 = NEON_fmax(auVar27,auVar26,8);
  auVar26 = NEON_fmaxp(auVar26,auVar26,8);
  dVar23 = auVar26._0_8_ * 2.220446049250313e-16;
  dVar18 = 0.0;
  pdVar14 = param_1 + 9;
  param_1[0x6f] = 3.95252516672997e-323;
  param_1[0x6e] = 0.0;
  pdVar16 = param_1;
  do {
    lVar10 = 0;
    lVar17 = 0x5d;
    dVar20 = dVar22;
    do {
      dVar24 = pdVar16[lVar17];
      lVar7 = lVar17 + -0x5c;
      lVar17 = lVar17 + 1;
      dVar13 = dVar24;
      if (dVar24 <= dVar20) {
        dVar24 = dVar20;
        lVar7 = lVar10;
        dVar13 = dVar22;
      }
      dVar22 = dVar13;
      lVar10 = lVar7;
      dVar13 = dVar18;
      dVar20 = dVar24;
    } while ((long)dVar18 + lVar17 != 100);
    while( true ) {
      lVar17 = 8 - (long)dVar13;
      if ((param_1[0x6f] == 3.95252516672997e-323) &&
         (dVar22 * dVar22 < dVar23 * dVar23 * 0.125 * (double)lVar17)) {
        param_1[0x6f] = dVar13;
      }
      dVar18 = (double)(lVar10 + (long)dVar13);
      param_1[(long)dVar13 + 0x4c] = dVar18;
      if (lVar10 != 0) {
        pdVar9 = param_1 + (long)dVar13 * 8;
        dVar28 = *pdVar9;
        pdVar2 = param_1 + (long)dVar18 * 8;
        dVar24 = *pdVar2;
        dVar25 = pdVar2[1];
        dVar22 = pdVar2[2];
        dVar20 = pdVar2[3];
        dVar21 = pdVar9[3];
        dVar19 = pdVar9[2];
        pdVar2[1] = pdVar9[1];
        *pdVar2 = dVar28;
        pdVar2[3] = dVar21;
        pdVar2[2] = dVar19;
        dVar28 = pdVar9[4];
        pdVar9[1] = dVar25;
        *pdVar9 = dVar24;
        pdVar9[3] = dVar20;
        pdVar9[2] = dVar22;
        dVar24 = pdVar2[4];
        dVar25 = pdVar2[5];
        dVar22 = pdVar2[6];
        dVar20 = pdVar2[7];
        dVar21 = pdVar9[7];
        dVar19 = pdVar9[6];
        pdVar2[5] = pdVar9[5];
        pdVar2[4] = dVar28;
        pdVar2[7] = dVar21;
        pdVar2[6] = dVar19;
        pdVar9[5] = dVar25;
        pdVar9[4] = dVar24;
        pdVar9[7] = dVar20;
        pdVar9[6] = dVar22;
        dVar22 = param_1[(long)dVar13 + 0x5c];
        param_1[(long)dVar13 + 0x5c] = param_1[(long)dVar18 + 0x5c];
        param_1[(long)dVar18 + 0x5c] = dVar22;
        dVar22 = param_1[(long)dVar13 + 100];
        param_1[(long)dVar13 + 100] = param_1[(long)dVar18 + 100];
        param_1[(long)dVar18 + 100] = dVar22;
        bVar4 = (bool)(bVar4 ^ 1);
      }
      pdVar9 = param_1 + (long)dVar13 * 8;
      local_170 = pdVar9 + (long)dVar13;
      local_110 = local_170 + 1;
      local_118 = 8;
      uStack_140 = 0;
      local_130 = 8;
      local_108 = 7 - (long)dVar13;
      dStack_c8 = 0.0;
      local_b8 = 8;
      uStack_98 = uVar6;
      local_a0 = uVar5;
      local_88 = 8;
      lStack_168 = lVar17;
      local_158 = pdVar9;
      local_148 = param_1;
      dStack_138 = dVar13;
      dStack_128 = dVar13;
      local_f8 = local_170;
      local_e0 = pdVar9;
      local_d0 = param_1;
      local_b0 = dVar13;
      lStack_f0 = lVar17;
      dStack_c0 = dVar13;
      FUN_0070922c(&local_170,&local_110,param_1 + (long)dVar13 + 0x40,&local_78);
      param_1[(long)dVar13 * 9] = local_78;
      if (param_1[0x6e] < ABS(local_78)) {
        param_1[0x6e] = ABS(local_78);
      }
      uVar12 = 7 - (long)dVar13;
      dVar18 = (double)((long)dVar13 + 1);
      local_170 = param_1 + (long)dVar13 + (long)dVar18 * 8;
      local_110 = pdVar9 + (long)dVar18;
      uStack_140 = 8;
      local_e0 = (double *)0x0;
      local_d0 = (double *)0x8;
      local_b8 = 8;
      lStack_168 = lVar17;
      local_160 = uVar12;
      local_158 = param_1;
      local_150 = dVar13;
      local_148 = (double *)dVar18;
      local_108 = uVar12;
      local_f8 = pdVar9;
      local_e8 = param_1;
      local_d8 = dVar13;
      dStack_c8 = dVar18;
      FUN_0169fe68(&local_170,&local_110,param_1 + (long)dVar13 + 0x40,param_1 + (long)dVar13 + 0x55
                  );
      if ((ulong)dVar13 < 7) {
        if (uVar12 == 0) {
          lVar17 = 0;
          pdVar9 = pdVar15;
          do {
            dVar22 = pdVar16[lVar17 + 0x5d];
            if (dVar22 != 0.0) {
              dVar20 = (ABS(*pdVar9) / dVar22 + 1.0) * (1.0 - ABS(*pdVar9) / dVar22);
              if (dVar20 <= 0.0) {
                dVar20 = 0.0;
              }
              if (1.4901161193847656e-08 <
                  (dVar22 / pdVar16[lVar17 + 0x65]) * (dVar22 / pdVar16[lVar17 + 0x65]) * dVar20) {
                dVar22 = dVar22 * SQRT(dVar20);
              }
              else {
                pdVar16[lVar17 + 0x65] = 0.0;
                dVar22 = 0.0;
              }
              pdVar16[lVar17 + 0x5d] = dVar22;
            }
            lVar17 = lVar17 + 1;
            pdVar9 = pdVar9 + 8;
          } while ((long)dVar13 + lVar17 != 7);
        }
        else {
          uVar8 = uVar12 & 0xfffffffffffffffe;
          pdVar9 = pdVar14;
          dVar22 = dVar18;
          do {
            dVar20 = param_1[(long)dVar22 + 0x5c];
            if (dVar20 != 0.0) {
              dVar24 = (ABS(param_1[(long)dVar22 * 8 + (long)dVar13]) / dVar20 + 1.0) *
                       (1.0 - ABS(param_1[(long)dVar22 * 8 + (long)dVar13]) / dVar20);
              if (dVar24 <= 0.0) {
                dVar24 = 0.0;
              }
              if (1.4901161193847656e-08 <
                  (dVar20 / param_1[(long)dVar22 + 100]) * (dVar20 / param_1[(long)dVar22 + 100]) *
                  dVar24) {
                dVar20 = dVar20 * SQRT(dVar24);
              }
              else {
                pdVar2 = param_1 + (long)dVar22 * 8 + (long)dVar18;
                if (dVar13 == 2.96439387504748e-323) {
                  dVar20 = *pdVar2 * *pdVar2;
                }
                else {
                  dVar20 = *pdVar2 * *pdVar2;
                  dVar24 = pdVar2[1] * pdVar2[1];
                  if ((ulong)dVar13 < 4) {
                    dVar25 = SUB168(*(undefined1 (*) [16])(pdVar2 + 2),0);
                    dVar19 = SUB168(*(undefined1 (*) [16])(pdVar2 + 2),8);
                    dVar20 = dVar20 + dVar25 * dVar25;
                    dVar24 = dVar24 + dVar19 * dVar19;
                    if ((long)(uVar12 & 0xfffffffffffffffc) < (long)uVar8) {
                      dVar25 = SUB168(*(undefined1 (*) [16])(pdVar2 + (uVar12 & 0xfffffffffffffffc))
                                      ,0);
                      dVar19 = SUB168(*(undefined1 (*) [16])(pdVar2 + (uVar12 & 0xfffffffffffffffc))
                                      ,8);
                      dVar20 = dVar20 + dVar25 * dVar25;
                      dVar24 = dVar24 + dVar19 * dVar19;
                    }
                  }
                  dVar20 = dVar20 + dVar24;
                  uVar11 = uVar8;
                  if (uVar8 < uVar12) {
                    do {
                      uVar1 = uVar11 + 1;
                      dVar20 = dVar20 + pdVar9[uVar11] * pdVar9[uVar11];
                      uVar11 = uVar1;
                    } while ((long)dVar13 + uVar1 != 7);
                  }
                }
                dVar20 = SQRT(dVar20);
                param_1[(long)dVar22 + 100] = dVar20;
              }
              param_1[(long)dVar22 + 0x5c] = dVar20;
            }
            dVar22 = (double)((long)dVar22 + 1);
            pdVar9 = pdVar9 + 8;
          } while (dVar22 != 3.95252516672997e-323);
        }
      }
      dVar24 = _DAT_00414930;
      dVar20 = _UNK_0040fd28;
      dVar22 = _DAT_0040fd20;
      if (dVar18 == 3.95252516672997e-323) {
        uVar12 = -((ulong)param_1[0x4c] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x4c] & 0xffffffff) << 2;
        param_1[0x49] = _UNK_00414938;
        param_1[0x48] = dVar24;
        param_1[0x4b] = dVar20;
        param_1[0x4a] = dVar22;
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((long)param_1 + uVar12 + 0x240);
        *(undefined4 *)((long)param_1 + uVar12 + 0x240) = 0;
        uVar3 = *(undefined4 *)((long)param_1 + 0x244);
        uVar12 = -((ulong)param_1[0x4d] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x4d] & 0xffffffff) << 2;
        *(undefined4 *)((long)param_1 + 0x244) = *(undefined4 *)((long)param_1 + uVar12 + 0x240);
        *(undefined4 *)((long)param_1 + uVar12 + 0x240) = uVar3;
        uVar3 = *(undefined4 *)(param_1 + 0x49);
        uVar12 = -((ulong)param_1[0x4e] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x4e] & 0xffffffff) << 2;
        *(undefined4 *)(param_1 + 0x49) = *(undefined4 *)((long)param_1 + uVar12 + 0x240);
        *(undefined4 *)((long)param_1 + uVar12 + 0x240) = uVar3;
        uVar3 = *(undefined4 *)((long)param_1 + 0x24c);
        uVar12 = -((ulong)param_1[0x4f] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x4f] & 0xffffffff) << 2;
        *(undefined4 *)((long)param_1 + 0x24c) = *(undefined4 *)((long)param_1 + uVar12 + 0x240);
        *(undefined4 *)((long)param_1 + uVar12 + 0x240) = uVar3;
        uVar3 = *(undefined4 *)(param_1 + 0x4a);
        uVar12 = -((ulong)param_1[0x50] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x50] & 0xffffffff) << 2;
        *(undefined4 *)(param_1 + 0x4a) = *(undefined4 *)((long)param_1 + uVar12 + 0x240);
        *(undefined4 *)((long)param_1 + uVar12 + 0x240) = uVar3;
        uVar3 = *(undefined4 *)((long)param_1 + 0x254);
        uVar12 = -((ulong)param_1[0x51] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x51] & 0xffffffff) << 2;
        *(undefined4 *)((long)param_1 + 0x254) = *(undefined4 *)((long)param_1 + uVar12 + 0x240);
        *(undefined4 *)((long)param_1 + uVar12 + 0x240) = uVar3;
        uVar3 = *(undefined4 *)(param_1 + 0x4b);
        uVar12 = -((ulong)param_1[0x52] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x52] & 0xffffffff) << 2;
        *(undefined4 *)(param_1 + 0x4b) = *(undefined4 *)((long)param_1 + uVar12 + 0x240);
        *(undefined4 *)((long)param_1 + uVar12 + 0x240) = uVar3;
        uVar12 = -((ulong)param_1[0x53] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x53] & 0xffffffff) << 2;
        uVar3 = *(undefined4 *)((long)param_1 + 0x25c);
        *(undefined4 *)((long)param_1 + 0x25c) = *(undefined4 *)((long)param_1 + uVar12 + 0x240);
        dVar18 = -NAN;
        if (!bVar4) {
          dVar18 = 4.94065645841247e-324;
        }
        *(undefined4 *)((long)param_1 + uVar12 + 0x240) = uVar3;
        param_1[0x70] = dVar18;
        *(undefined1 *)(param_1 + 0x6c) = 1;
        return;
      }
      dVar22 = param_1[(long)dVar13 + 0x5d];
      pdVar16 = pdVar16 + 1;
      pdVar14 = pdVar14 + 9;
      pdVar15 = pdVar15 + 9;
      if (dVar18 != 3.45845952088873e-323) break;
      lVar10 = 0;
      dVar13 = dVar18;
    }
  } while( true );
}


// ==== 0169fe68  FUN_0169fe68  size=916

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169fe68(long *param_1,undefined8 *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  double *pdVar8;
  undefined8 uVar9;
  long lVar10;
  double *pdVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 ****local_2b0;
  long lStack_2a8;
  undefined8 *puStack_2a0;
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
  undefined8 *puStack_230;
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
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_178;
  double *apdStack_170 [2];
  undefined8 *local_160;
  undefined8 ****local_150;
  undefined8 ****ppppuStack_148;
  undefined8 *local_140;
  long *local_138;
  long local_130;
  long lStack_128;
  long lStack_120;
  long local_118;
  long local_110;
  long lStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  long lStack_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  double *local_c8 [2];
  undefined8 *local_b8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar7 = param_1[1] + -1;
  if (lVar7 == 0) {
    local_240 = (undefined8 ****)(1.0 - *param_3);
    local_2b0 = (undefined8 ****)*param_1;
    local_150 = &local_2b0;
    local_140 = &local_1d0;
    ppppuStack_148 = &local_240;
    local_138 = param_1;
    FUN_016a01fc(&local_150);
  }
  else if (*param_3 != 0.0) {
    puVar13 = (undefined8 *)param_1[2];
    local_2b0 = (undefined8 ****)(*param_1 + 8);
    lStack_280 = param_1[3];
    lStack_288 = param_1[2];
    local_270 = param_1[5];
    lStack_278 = param_1[4];
    lStack_268 = param_1[6];
    local_290 = param_1[1];
    lStack_298 = *param_1;
    puVar12 = (undefined8 *)((ulong)param_4 >> 3 & 1);
    uStack_1e8 = _UNK_004114e8;
    local_1f0 = _DAT_004114e0;
    uVar5 = param_2[9];
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uVar9 = param_2[3];
    uVar6 = param_2[0xb];
    uStack_98 = param_2[6];
    local_a0 = param_2[5];
    uStack_88 = param_2[8];
    uStack_90 = param_2[7];
    uStack_258 = _UNK_004114e8;
    uStack_260 = _DAT_004114e0;
    if ((long)puVar13 <= (long)puVar12 || ((ulong)param_4 & 7) != 0) {
      puVar12 = puVar13;
    }
    uVar14 = (long)puVar13 - (long)puVar12;
    uVar2 = uVar14;
    if ((long)uVar14 < 0) {
      uVar2 = uVar14 + 1;
    }
    lStack_2a8 = lVar7;
    puStack_2a0 = puVar13;
    local_250 = lStack_268;
    local_240 = local_2b0;
    lStack_238 = lVar7;
    puStack_230 = puVar13;
    local_228 = lStack_298;
    lStack_220 = local_290;
    local_218 = lStack_288;
    lStack_210 = lStack_280;
    local_208 = lStack_278;
    lStack_200 = local_270;
    local_1f8 = lStack_268;
    local_1e0 = lStack_268;
    if (0 < (long)puVar12) {
      memset(param_4,0,(long)puVar12 << 3);
    }
    lVar7 = (uVar2 & 0xfffffffffffffffe) + (long)puVar12;
    if (1 < (long)uVar14) {
      lVar10 = lVar7;
      if (lVar7 <= (long)((long)puVar12 + 2U)) {
        lVar10 = (long)puVar12 + 2U;
      }
      memset(param_4 + (long)puVar12,0,(lVar10 + ~(ulong)puVar12) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar7 < (long)puVar13) {
      memset(param_4 + lVar7,0,((long)uVar14 % 2) * 8);
    }
    lStack_108 = lStack_268;
    local_110 = local_270;
    local_f8 = uStack_258;
    uStack_100 = uStack_260;
    ppppuStack_148 = (undefined8 ****)lStack_2a8;
    local_150 = local_2b0;
    local_138 = (long *)lStack_298;
    local_140 = puStack_2a0;
    local_1d8 = 0x3ff0000000000000;
    lStack_128 = lStack_288;
    local_130 = local_290;
    local_118 = lStack_278;
    lStack_120 = lStack_280;
    uStack_1c8 = uStack_78;
    local_1d0 = local_80;
    uStack_1a0 = uStack_98;
    local_1a8 = local_a0;
    uStack_190 = uStack_88;
    local_198 = uStack_90;
    lStack_f0 = local_250;
    local_1b8 = uVar9;
    local_188 = uVar5;
    local_178 = uVar6;
    apdStack_170[0] = param_4;
    local_160 = puVar13;
    FUN_016a038c(&local_150,&local_1d0,apdStack_170,&local_1d8);
    pdVar4 = (double *)*param_1;
    if (0 < (long)puVar13) {
      if ((puVar13 < (undefined8 *)0x5) ||
         ((param_4 < pdVar4 + (long)puVar13 * 8 + -7 && (pdVar4 < param_4 + (long)puVar13)))) {
        lVar7 = 0;
      }
      else {
        uVar2 = 4;
        if (((ulong)puVar13 & 3) != 0) {
          uVar2 = (ulong)puVar13 & 3;
        }
        lVar7 = (long)puVar13 - uVar2;
        pdVar8 = pdVar4 + 0x10;
        pdVar11 = param_4 + 2;
        lVar10 = lVar7;
        do {
          pdVar1 = pdVar8 + -8;
          dVar15 = pdVar8[-0x10];
          dVar16 = pdVar8[8];
          dVar17 = *pdVar8;
          pdVar8 = pdVar8 + 0x20;
          lVar10 = lVar10 + -4;
          pdVar11[-1] = *pdVar1 + pdVar11[-1];
          pdVar11[-2] = dVar15 + pdVar11[-2];
          pdVar11[1] = dVar16 + pdVar11[1];
          *pdVar11 = dVar17 + *pdVar11;
          pdVar11 = pdVar11 + 4;
        } while (lVar10 != 0);
      }
      lVar10 = (long)puVar13 - lVar7;
      pdVar4 = pdVar4 + lVar7 * 8;
      pdVar8 = param_4 + lVar7;
      do {
        lVar10 = lVar10 + -1;
        *pdVar8 = *pdVar4 + *pdVar8;
        pdVar4 = pdVar4 + 8;
        pdVar8 = pdVar8 + 1;
      } while (lVar10 != 0);
      pdVar4 = (double *)*param_1;
    }
    lVar7 = param_1[2];
    local_138 = (long *)*param_3;
    pdVar8 = param_4;
    if (0 < lVar7) {
      do {
        lVar7 = lVar7 + -1;
        *pdVar4 = *pdVar4 - *pdVar8 * (double)local_138;
        pdVar4 = pdVar4 + 8;
        pdVar8 = pdVar8 + 1;
      } while (lVar7 != 0);
      local_138 = (long *)*param_3;
    }
    lStack_128 = param_2[1];
    local_130 = *param_2;
    ppppuStack_148 = (undefined8 ****)param_2[1];
    local_118 = param_2[3];
    local_e8 = param_2[9];
    local_d8 = param_2[0xb];
    uStack_100 = param_2[6];
    lStack_108 = param_2[5];
    lStack_f0 = param_2[8];
    local_f8 = param_2[7];
    local_c8[0] = param_4;
    local_b8 = puVar13;
    FUN_016a04e8(&local_240,&local_150,local_c8,&local_2b0,&local_1d0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016a01fc  FUN_016a01fc  size=400

void FUN_016a01fc(undefined8 *param_1)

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
          *(double *)(*(long *)*param_1 + uVar7 * 0x40) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + uVar7 * 0x40);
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
        lVar5 = lVar5 + 8;
        uVar12 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar12 = uVar13;
        }
        lVar3 = lVar3 + 0x40;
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
      lVar3 = lVar3 + 0x40;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 016a038c  FUN_016a038c  size=316

void FUN_016a038c(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3d != 0) goto LAB_016a049c;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0xc];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x4000 < uVar6) {
      pvVar3 = malloc(uVar6 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_016a042c;
      }
LAB_016a049c:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_016a042c:
  uStack_80 = 1;
                    /* try { // try from 016a043c to 016a0457 has its CatchHandler @ 016a04c8 */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_009befc4(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x4000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016a04e8  FUN_016a04e8  size=764

void FUN_016a04e8(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  ulong uVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  double *pdVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double local_c0 [6];
  double dStack_90;
  undefined8 uStack_88;
  ulong local_80;
  double local_70 [5];
  undefined8 uStack_48;
  double dStack_40;
  undefined8 uStack_38;
  ulong local_30;
  long local_18;
  
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  lVar11 = *param_3;
  local_30 = 0;
  pdVar5 = *(double **)(param_2 + 0x20);
  uVar10 = *(ulong *)(param_2 + 0x28);
  dVar20 = *(double *)(param_2 + 0x18);
  if (uVar10 != 0) {
    uVar13 = uVar10;
    if ((long)uVar10 < 0) {
      uVar13 = uVar10 + 1;
    }
    uVar13 = uVar13 & 0xfffffffffffffffe;
    local_30 = uVar10;
    if (1 < (long)uVar10) {
      lVar15 = 0;
      pdVar8 = local_70;
      pdVar17 = pdVar5;
      do {
        dVar21 = *pdVar17;
        lVar15 = lVar15 + 2;
        pdVar8[1] = dVar20 * pdVar17[1];
        *pdVar8 = dVar20 * dVar21;
        pdVar8 = pdVar8 + 2;
        pdVar17 = pdVar17 + 2;
      } while (lVar15 < (long)uVar13);
    }
    uVar2 = (long)uVar10 % 2;
    if (uVar2 != 0 && (long)uVar13 <= (long)uVar10) {
      uVar6 = uVar13;
      if (3 < uVar2) {
        uVar16 = uVar2 & 0xfffffffffffffffc;
        uVar6 = uVar13 + uVar16;
        pdVar17 = local_70 + uVar13 + 2;
        pdVar8 = pdVar5 + uVar13 + 2;
        uVar13 = uVar16;
        do {
          pdVar4 = pdVar8 + -1;
          dVar21 = pdVar8[-2];
          dVar23 = pdVar8[1];
          dVar22 = *pdVar8;
          uVar13 = uVar13 - 4;
          pdVar8 = pdVar8 + 4;
          pdVar17[-1] = dVar20 * *pdVar4;
          pdVar17[-2] = dVar20 * dVar21;
          pdVar17[1] = dVar20 * dVar23;
          *pdVar17 = dVar20 * dVar22;
          pdVar17 = pdVar17 + 4;
        } while (uVar13 != 0);
        if (uVar2 == uVar16) goto LAB_016a05e4;
      }
      lVar15 = uVar10 - uVar6;
      pdVar5 = pdVar5 + uVar6;
      pdVar8 = local_70 + uVar6;
      do {
        lVar15 = lVar15 + -1;
        *pdVar8 = dVar20 * *pdVar5;
        pdVar5 = pdVar5 + 1;
        pdVar8 = pdVar8 + 1;
      } while (lVar15 != 0);
    }
  }
LAB_016a05e4:
  local_c0[5] = (double)uStack_48;
  local_c0[4] = local_70[4];
  uStack_88 = uStack_38;
  dStack_90 = dStack_40;
  local_c0[1] = local_70[1];
  local_c0[0] = local_70[0];
  local_c0[3] = local_70[3];
  local_c0[2] = local_70[2];
  local_80 = local_30;
  lVar15 = param_1[2];
  if (0 < lVar15) {
    lVar12 = 0;
    lVar14 = 0;
    do {
      lVar18 = param_1[0xc];
      lVar1 = *param_1;
      uVar2 = param_1[1];
      dStack_40 = *(double *)(lVar11 + lVar14 * 8);
      uVar10 = lVar1 + lVar18 * lVar14 * 8;
      uVar13 = uVar10 >> 3 & 1;
      if ((long)uVar2 <= (long)uVar13 || (uVar10 & 7) != 0) {
        uVar13 = uVar2;
      }
      uVar6 = uVar2 - uVar13;
      uVar10 = uVar6;
      if ((long)uVar6 < 0) {
        uVar10 = uVar6 + 1;
      }
      if (0 < (long)uVar13) {
        if (uVar13 < 4) {
          uVar7 = 0;
        }
        else {
          uVar7 = uVar13 & 0xfffffffffffffffc;
          pdVar5 = (double *)(lVar1 + lVar18 * lVar12 + 0x10);
          uVar16 = uVar7;
          pdVar8 = local_c0 + 2;
          do {
            local_70[2] = pdVar8[-2];
            local_70[0] = *pdVar8;
            uVar16 = uVar16 - 4;
            pdVar8 = pdVar8 + 4;
            pdVar5[-1] = pdVar5[-1] - dStack_40 * pdVar5[-1];
            pdVar5[-2] = pdVar5[-2] - dStack_40 * pdVar5[-2];
            pdVar5[1] = pdVar5[1] - dStack_40 * pdVar5[1];
            *pdVar5 = *pdVar5 - dStack_40 * *pdVar5;
            pdVar5 = pdVar5 + 4;
          } while (uVar16 != 0);
          local_70[4] = dStack_40;
          if (uVar13 == uVar7) goto LAB_016a06e8;
        }
        lVar9 = uVar13 - uVar7;
        pdVar5 = local_c0 + uVar7;
        pdVar8 = (double *)(lVar1 + uVar7 * 8 + lVar18 * lVar12);
        do {
          local_70[2] = *pdVar8;
          lVar9 = lVar9 + -1;
          local_70[4] = local_70[2] - *pdVar5 * dStack_40;
          *pdVar8 = local_70[4];
          pdVar5 = pdVar5 + 1;
          pdVar8 = pdVar8 + 1;
        } while (lVar9 != 0);
      }
LAB_016a06e8:
      lVar9 = (uVar10 & 0xfffffffffffffffe) + uVar13;
      if (1 < (long)uVar6) {
        pdVar5 = local_c0 + uVar13;
        pdVar8 = (double *)(lVar1 + uVar13 * 8 + lVar18 * lVar12);
        uVar16 = uVar13;
        do {
          local_70[2] = *pdVar5;
          uVar16 = uVar16 + 2;
          local_70[0] = *pdVar8 - dStack_40 * *pdVar8;
          pdVar8[1] = pdVar8[1] - dStack_40 * pdVar8[1];
          *pdVar8 = local_70[0];
          pdVar5 = pdVar5 + 2;
          pdVar8 = pdVar8 + 2;
          local_70[4] = dStack_40;
        } while ((long)uVar16 < lVar9);
      }
      if (lVar9 < (long)uVar2) {
        uVar6 = (long)uVar6 % 2;
        if (3 < uVar6) {
          lVar19 = uVar13 + (uVar10 & 0xfffffffffffffffe);
          uVar13 = uVar6 & 0xfffffffffffffffc;
          lVar9 = lVar9 + uVar13;
          pdVar5 = (double *)(lVar1 + lVar19 * 8 + lVar18 * lVar12 + 0x10);
          pdVar8 = local_c0 + 2 + lVar19;
          uVar10 = uVar13;
          do {
            local_70[2] = pdVar8[-2];
            local_70[0] = *pdVar8;
            uVar10 = uVar10 - 4;
            pdVar8 = pdVar8 + 4;
            pdVar5[-1] = pdVar5[-1] - dStack_40 * pdVar5[-1];
            pdVar5[-2] = pdVar5[-2] - dStack_40 * pdVar5[-2];
            pdVar5[1] = pdVar5[1] - dStack_40 * pdVar5[1];
            *pdVar5 = *pdVar5 - dStack_40 * *pdVar5;
            pdVar5 = pdVar5 + 4;
          } while (uVar10 != 0);
          local_70[4] = dStack_40;
          if (uVar6 == uVar13) goto LAB_016a061c;
        }
        lVar19 = uVar2 - lVar9;
        pdVar5 = local_c0 + lVar9;
        pdVar8 = (double *)(lVar1 + lVar9 * 8 + lVar18 * lVar12);
        do {
          local_70[2] = *pdVar8;
          lVar19 = lVar19 + -1;
          local_70[4] = local_70[2] - *pdVar5 * dStack_40;
          *pdVar8 = local_70[4];
          pdVar5 = pdVar5 + 1;
          pdVar8 = pdVar8 + 1;
        } while (lVar19 != 0);
      }
LAB_016a061c:
      lVar14 = lVar14 + 1;
      lVar12 = lVar12 + 8;
    } while (lVar14 != lVar15);
  }
  if (*(long *)(lVar3 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(dStack_40,local_70[4],local_70[2],local_70[0]);
  }
  return;
}


// ==== 016a07e4  FUN_016a07e4  size=1384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a07e4(ulong *param_1,ulong *param_2,double *param_3,void *param_4)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  ulong **ppuVar4;
  long lVar5;
  double *pdVar6;
  void *pvVar7;
  double *pdVar8;
  ulong **ppuVar9;
  ulong **ppuVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  ulong **ppuVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  size_t __n;
  ulong uVar18;
  ulong uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  ulong *local_188;
  ulong **local_180;
  long lStack_178;
  ulong local_170;
  ulong uStack_168;
  ulong local_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  ulong local_128;
  undefined1 auStack_120 [8];
  ulong local_118 [2];
  ulong *local_108;
  ulong **local_100;
  undefined1 *local_f8;
  ulong *local_f0;
  void *local_e8;
  ulong **ppuStack_e0;
  ulong local_c8 [2];
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_78;
  ulong uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar11 = param_1[2] - 1;
  if (lVar11 == 0) {
    local_188 = (ulong *)(1.0 - *param_3);
    local_118[0] = *param_1;
    local_108 = local_118;
    local_100 = &local_188;
    local_f8 = auStack_120;
    local_f0 = param_1;
    FUN_016a01fc(&local_108);
    goto LAB_016a0c94;
  }
  if (*param_3 == 0.0) goto LAB_016a0c94;
  ppuVar4 = (ulong **)param_1[1];
  puVar1 = (ulong *)(*param_1 + param_1[6] * 8);
  uStack_168 = param_1[1];
  local_170 = *param_1;
  uStack_158 = param_1[3];
  local_160 = param_1[2];
  uStack_148 = param_1[5];
  uStack_150 = param_1[4];
  uVar17 = param_1[6];
  ppuVar9 = (ulong **)((ulong)param_4 >> 3 & 1);
  uStack_130 = _UNK_0040ef18;
  local_138 = _DAT_0040ef10;
  if ((long)ppuVar4 <= (long)ppuVar9 || ((ulong)param_4 & 7) != 0) {
    ppuVar9 = ppuVar4;
  }
  uVar19 = (long)ppuVar4 - (long)ppuVar9;
  uVar18 = *param_2;
  uVar2 = uVar19;
  if ((long)uVar19 < 0) {
    uVar2 = uVar19 + 1;
  }
  __n = (long)ppuVar9 * 8;
  local_188 = puVar1;
  local_180 = ppuVar4;
  lStack_178 = lVar11;
  local_140 = uVar17;
  local_128 = uVar17;
  if (0 < (long)ppuVar9) {
    memset(param_4,0,__n);
  }
  lVar13 = (uVar2 & 0xfffffffffffffffe) + (long)ppuVar9;
  if (1 < (long)uVar19) {
    lVar3 = lVar13;
    if (lVar13 <= (long)((long)ppuVar9 + 2U)) {
      lVar3 = (long)ppuVar9 + 2U;
    }
    memset((void *)((long)param_4 + (long)ppuVar9 * 8),0,
           (lVar3 + ~(ulong)ppuVar9) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar13 < (long)ppuVar4) {
    memset((void *)((long)param_4 + lVar13 * 8),0,((long)uVar19 % 2) * 8);
  }
  local_118[1] = 8;
  local_118[0] = uVar18;
  local_108 = puVar1;
  local_100 = (ulong **)uVar17;
  FUN_009beaa8(0x3ff0000000000000,ppuVar4,lVar11,&local_108,local_118,param_4,1);
  pvVar7 = (void *)*param_1;
  if (0 < (long)ppuVar9) {
    if ((ppuVar9 < (ulong **)0x4) ||
       ((param_4 < (void *)((long)pvVar7 + __n) && (pvVar7 < (void *)((long)param_4 + __n))))) {
      ppuVar10 = (ulong **)0x0;
    }
    else {
      ppuVar10 = (ulong **)((ulong)ppuVar9 & 0xfffffffffffffffc);
      pdVar8 = (double *)((long)param_4 + 0x10);
      pdVar12 = (double *)((long)pvVar7 + 0x10);
      ppuVar14 = ppuVar10;
      do {
        pdVar6 = pdVar12 + -1;
        dVar20 = pdVar12[-2];
        dVar22 = pdVar12[1];
        dVar21 = *pdVar12;
        ppuVar14 = (ulong **)((long)ppuVar14 + -4);
        pdVar12 = pdVar12 + 4;
        pdVar8[-1] = *pdVar6 + pdVar8[-1];
        pdVar8[-2] = dVar20 + pdVar8[-2];
        pdVar8[1] = dVar22 + pdVar8[1];
        *pdVar8 = dVar21 + *pdVar8;
        pdVar8 = pdVar8 + 4;
      } while (ppuVar14 != (ulong **)0x0);
      if (ppuVar9 == ppuVar10) goto LAB_016a09d8;
    }
    lVar11 = (long)ppuVar9 - (long)ppuVar10;
    pdVar8 = (double *)((long)pvVar7 + (long)ppuVar10 * 8);
    pdVar12 = (double *)((long)param_4 + (long)ppuVar10 * 8);
    do {
      lVar11 = lVar11 + -1;
      *pdVar12 = *pdVar8 + *pdVar12;
      pdVar8 = pdVar8 + 1;
      pdVar12 = pdVar12 + 1;
    } while (lVar11 != 0);
  }
LAB_016a09d8:
  if (1 < (long)uVar19) {
    pdVar8 = (double *)((long)pvVar7 + __n);
    pdVar12 = (double *)((long)param_4 + __n);
    ppuVar10 = ppuVar9;
    do {
      dVar20 = *pdVar8;
      ppuVar10 = (ulong **)((long)ppuVar10 + 2);
      pdVar12[1] = pdVar8[1] + pdVar12[1];
      *pdVar12 = dVar20 + *pdVar12;
      pdVar8 = pdVar8 + 2;
      pdVar12 = pdVar12 + 2;
    } while ((long)ppuVar10 < lVar13);
  }
  if (lVar13 < (long)ppuVar4) {
    uVar19 = (long)uVar19 % 2;
    if (3 < uVar19) {
      if (((void *)((long)pvVar7 + (long)ppuVar4 * 8) <= (void *)((long)param_4 + lVar13 * 8)) ||
         ((void *)((long)param_4 + (long)ppuVar4 * 8) <= (void *)((long)pvVar7 + lVar13 * 8))) {
        uVar18 = uVar19 & 0xfffffffffffffffc;
        lVar13 = lVar13 + uVar18;
        lVar11 = ((long)ppuVar9 + (uVar2 & 0xfffffffffffffffe)) * 8 + 0x10;
        pdVar12 = (double *)((long)param_4 + lVar11);
        pdVar8 = (double *)((long)pvVar7 + lVar11);
        uVar17 = uVar18;
        do {
          pdVar6 = pdVar8 + -1;
          dVar20 = pdVar8[-2];
          dVar22 = pdVar8[1];
          dVar21 = *pdVar8;
          uVar17 = uVar17 - 4;
          pdVar8 = pdVar8 + 4;
          pdVar12[-1] = *pdVar6 + pdVar12[-1];
          pdVar12[-2] = dVar20 + pdVar12[-2];
          pdVar12[1] = dVar22 + pdVar12[1];
          *pdVar12 = dVar21 + *pdVar12;
          pdVar12 = pdVar12 + 4;
        } while (uVar17 != 0);
        if (uVar19 == uVar18) goto LAB_016a0ac4;
      }
    }
    lVar11 = (long)ppuVar4 - lVar13;
    pdVar8 = (double *)((long)pvVar7 + lVar13 * 8);
    pdVar12 = (double *)((long)param_4 + lVar13 * 8);
    do {
      lVar11 = lVar11 + -1;
      *pdVar12 = *pdVar8 + *pdVar12;
      pdVar8 = pdVar8 + 1;
      pdVar12 = pdVar12 + 1;
    } while (lVar11 != 0);
  }
LAB_016a0ac4:
  pvVar7 = (void *)*param_1;
  uVar2 = param_1[1];
  dVar20 = *param_3;
  uVar17 = (ulong)pvVar7 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar17 || ((ulong)pvVar7 & 7) != 0) {
    uVar17 = uVar2;
  }
  uVar18 = uVar2 - uVar17;
  uVar19 = uVar18;
  if ((long)uVar18 < 0) {
    uVar19 = uVar18 + 1;
  }
  if (0 < (long)uVar17) {
    if ((uVar17 < 4) ||
       ((pvVar7 < (void *)((long)param_4 + uVar17 * 8) &&
        (param_4 < (void *)((long)pvVar7 + uVar17 * 8))))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar17 & 0xfffffffffffffffc;
      pdVar8 = (double *)((long)pvVar7 + 0x10);
      uVar16 = uVar15;
      do {
        uVar16 = uVar16 - 4;
        pdVar8[-1] = pdVar8[-1] - dVar20 * pdVar8[-1];
        pdVar8[-2] = pdVar8[-2] - dVar20 * pdVar8[-2];
        pdVar8[1] = pdVar8[1] - dVar20 * pdVar8[1];
        *pdVar8 = *pdVar8 - dVar20 * *pdVar8;
        pdVar8 = pdVar8 + 4;
      } while (uVar16 != 0);
      if (uVar17 == uVar15) goto LAB_016a0b48;
    }
    lVar11 = uVar17 - uVar15;
    pdVar8 = (double *)((long)param_4 + uVar15 * 8);
    pdVar12 = (double *)((long)pvVar7 + uVar15 * 8);
    do {
      lVar11 = lVar11 + -1;
      *pdVar12 = *pdVar12 - *pdVar8 * dVar20;
      pdVar8 = pdVar8 + 1;
      pdVar12 = pdVar12 + 1;
    } while (lVar11 != 0);
  }
LAB_016a0b48:
  lVar11 = (uVar19 & 0xfffffffffffffffe) + uVar17;
  if (1 < (long)uVar18) {
    pdVar8 = (double *)((long)pvVar7 + uVar17 * 8);
    uVar15 = uVar17;
    do {
      uVar15 = uVar15 + 2;
      pdVar8[1] = pdVar8[1] - dVar20 * pdVar8[1];
      *pdVar8 = *pdVar8 - dVar20 * *pdVar8;
      pdVar8 = pdVar8 + 2;
    } while ((long)uVar15 < lVar11);
  }
  if (lVar11 < (long)uVar2) {
    uVar18 = (long)uVar18 % 2;
    if (3 < uVar18) {
      lVar13 = (uVar17 + (uVar19 & 0xfffffffffffffffe)) * 8;
      if (((void *)((long)param_4 + uVar2 * 8) <= (void *)((long)pvVar7 + lVar13)) ||
         ((void *)((long)pvVar7 + uVar2 * 8) <= (void *)((long)param_4 + lVar13))) {
        uVar19 = uVar18 & 0xfffffffffffffffc;
        lVar11 = lVar11 + uVar19;
        pdVar8 = (double *)((long)pvVar7 + lVar13 + 0x10);
        uVar17 = uVar19;
        do {
          uVar17 = uVar17 - 4;
          pdVar8[-1] = pdVar8[-1] - dVar20 * pdVar8[-1];
          pdVar8[-2] = pdVar8[-2] - dVar20 * pdVar8[-2];
          pdVar8[1] = pdVar8[1] - dVar20 * pdVar8[1];
          *pdVar8 = *pdVar8 - dVar20 * *pdVar8;
          pdVar8 = pdVar8 + 4;
        } while (uVar17 != 0);
        if (uVar18 == uVar19) goto LAB_016a0c3c;
      }
    }
    lVar13 = uVar2 - lVar11;
    pdVar8 = (double *)((long)pvVar7 + lVar11 * 8);
    pdVar12 = (double *)((long)param_4 + lVar11 * 8);
    do {
      lVar13 = lVar13 + -1;
      *pdVar8 = *pdVar8 - *pdVar12 * dVar20;
      pdVar8 = pdVar8 + 1;
      pdVar12 = pdVar12 + 1;
    } while (lVar13 != 0);
  }
LAB_016a0c3c:
  local_c8[0] = *param_2;
  local_f0 = (ulong *)*param_3;
  local_b8 = param_2[2];
  uStack_b0 = param_2[3];
  uStack_98 = param_2[6];
  local_a0 = param_2[5];
  uStack_88 = param_2[8];
  local_90 = param_2[7];
  uStack_70 = param_2[0xb];
  local_78 = param_2[10];
  local_100 = ppuVar4;
  local_e8 = param_4;
  ppuStack_e0 = ppuVar4;
  FUN_016a0d4c(&local_188,&local_108,local_c8,local_118,auStack_120);
LAB_016a0c94:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016a0d4c  FUN_016a0d4c  size=768

void FUN_016a0d4c(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  ulong uVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  double *pdVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double local_c0 [6];
  double dStack_90;
  undefined8 uStack_88;
  ulong local_80;
  double local_70 [5];
  undefined8 uStack_48;
  double dStack_40;
  undefined8 uStack_38;
  ulong local_30;
  long local_18;
  
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  lVar11 = *param_3;
  local_30 = 0;
  pdVar5 = *(double **)(param_2 + 0x20);
  uVar10 = *(ulong *)(param_2 + 0x28);
  dVar20 = *(double *)(param_2 + 0x18);
  if (uVar10 != 0) {
    uVar13 = uVar10;
    if ((long)uVar10 < 0) {
      uVar13 = uVar10 + 1;
    }
    uVar13 = uVar13 & 0xfffffffffffffffe;
    local_30 = uVar10;
    if (1 < (long)uVar10) {
      lVar15 = 0;
      pdVar8 = local_70;
      pdVar17 = pdVar5;
      do {
        dVar21 = *pdVar17;
        lVar15 = lVar15 + 2;
        pdVar8[1] = dVar20 * pdVar17[1];
        *pdVar8 = dVar20 * dVar21;
        pdVar8 = pdVar8 + 2;
        pdVar17 = pdVar17 + 2;
      } while (lVar15 < (long)uVar13);
    }
    uVar2 = (long)uVar10 % 2;
    if (uVar2 != 0 && (long)uVar13 <= (long)uVar10) {
      uVar6 = uVar13;
      if (3 < uVar2) {
        uVar16 = uVar2 & 0xfffffffffffffffc;
        uVar6 = uVar13 + uVar16;
        pdVar17 = local_70 + uVar13 + 2;
        pdVar8 = pdVar5 + uVar13 + 2;
        uVar13 = uVar16;
        do {
          pdVar4 = pdVar8 + -1;
          dVar21 = pdVar8[-2];
          dVar23 = pdVar8[1];
          dVar22 = *pdVar8;
          uVar13 = uVar13 - 4;
          pdVar8 = pdVar8 + 4;
          pdVar17[-1] = dVar20 * *pdVar4;
          pdVar17[-2] = dVar20 * dVar21;
          pdVar17[1] = dVar20 * dVar23;
          *pdVar17 = dVar20 * dVar22;
          pdVar17 = pdVar17 + 4;
        } while (uVar13 != 0);
        if (uVar2 == uVar16) goto LAB_016a0e48;
      }
      lVar15 = uVar10 - uVar6;
      pdVar5 = pdVar5 + uVar6;
      pdVar8 = local_70 + uVar6;
      do {
        lVar15 = lVar15 + -1;
        *pdVar8 = dVar20 * *pdVar5;
        pdVar5 = pdVar5 + 1;
        pdVar8 = pdVar8 + 1;
      } while (lVar15 != 0);
    }
  }
LAB_016a0e48:
  local_c0[5] = (double)uStack_48;
  local_c0[4] = local_70[4];
  uStack_88 = uStack_38;
  dStack_90 = dStack_40;
  local_c0[1] = local_70[1];
  local_c0[0] = local_70[0];
  local_c0[3] = local_70[3];
  local_c0[2] = local_70[2];
  local_80 = local_30;
  lVar15 = param_1[2];
  if (0 < lVar15) {
    lVar12 = 0;
    lVar14 = 0;
    do {
      lVar18 = param_1[0xc];
      lVar1 = *param_1;
      uVar2 = param_1[1];
      dStack_40 = *(double *)(lVar11 + lVar14 * 0x40);
      uVar10 = lVar1 + lVar18 * lVar14 * 8;
      uVar13 = uVar10 >> 3 & 1;
      if ((long)uVar2 <= (long)uVar13 || (uVar10 & 7) != 0) {
        uVar13 = uVar2;
      }
      uVar6 = uVar2 - uVar13;
      uVar10 = uVar6;
      if ((long)uVar6 < 0) {
        uVar10 = uVar6 + 1;
      }
      if (0 < (long)uVar13) {
        if (uVar13 < 4) {
          uVar7 = 0;
        }
        else {
          uVar7 = uVar13 & 0xfffffffffffffffc;
          pdVar5 = (double *)(lVar1 + lVar18 * lVar12 + 0x10);
          uVar16 = uVar7;
          pdVar8 = local_c0 + 2;
          do {
            local_70[2] = pdVar8[-2];
            local_70[0] = *pdVar8;
            uVar16 = uVar16 - 4;
            pdVar8 = pdVar8 + 4;
            pdVar5[-1] = pdVar5[-1] - dStack_40 * pdVar5[-1];
            pdVar5[-2] = pdVar5[-2] - dStack_40 * pdVar5[-2];
            pdVar5[1] = pdVar5[1] - dStack_40 * pdVar5[1];
            *pdVar5 = *pdVar5 - dStack_40 * *pdVar5;
            pdVar5 = pdVar5 + 4;
          } while (uVar16 != 0);
          local_70[4] = dStack_40;
          if (uVar13 == uVar7) goto LAB_016a0f50;
        }
        lVar9 = uVar13 - uVar7;
        pdVar5 = local_c0 + uVar7;
        pdVar8 = (double *)(lVar1 + uVar7 * 8 + lVar18 * lVar12);
        do {
          local_70[2] = *pdVar8;
          lVar9 = lVar9 + -1;
          local_70[4] = local_70[2] - *pdVar5 * dStack_40;
          *pdVar8 = local_70[4];
          pdVar5 = pdVar5 + 1;
          pdVar8 = pdVar8 + 1;
        } while (lVar9 != 0);
      }
LAB_016a0f50:
      lVar9 = (uVar10 & 0xfffffffffffffffe) + uVar13;
      if (1 < (long)uVar6) {
        pdVar5 = local_c0 + uVar13;
        pdVar8 = (double *)(lVar1 + uVar13 * 8 + lVar18 * lVar12);
        uVar16 = uVar13;
        do {
          local_70[2] = *pdVar5;
          uVar16 = uVar16 + 2;
          local_70[0] = *pdVar8 - dStack_40 * *pdVar8;
          pdVar8[1] = pdVar8[1] - dStack_40 * pdVar8[1];
          *pdVar8 = local_70[0];
          pdVar5 = pdVar5 + 2;
          pdVar8 = pdVar8 + 2;
          local_70[4] = dStack_40;
        } while ((long)uVar16 < lVar9);
      }
      if (lVar9 < (long)uVar2) {
        uVar6 = (long)uVar6 % 2;
        if (3 < uVar6) {
          lVar19 = uVar13 + (uVar10 & 0xfffffffffffffffe);
          uVar13 = uVar6 & 0xfffffffffffffffc;
          lVar9 = lVar9 + uVar13;
          pdVar5 = (double *)(lVar1 + lVar19 * 8 + lVar18 * lVar12 + 0x10);
          pdVar8 = local_c0 + 2 + lVar19;
          uVar10 = uVar13;
          do {
            local_70[2] = pdVar8[-2];
            local_70[0] = *pdVar8;
            uVar10 = uVar10 - 4;
            pdVar8 = pdVar8 + 4;
            pdVar5[-1] = pdVar5[-1] - dStack_40 * pdVar5[-1];
            pdVar5[-2] = pdVar5[-2] - dStack_40 * pdVar5[-2];
            pdVar5[1] = pdVar5[1] - dStack_40 * pdVar5[1];
            *pdVar5 = *pdVar5 - dStack_40 * *pdVar5;
            pdVar5 = pdVar5 + 4;
          } while (uVar10 != 0);
          local_70[4] = dStack_40;
          if (uVar6 == uVar13) goto LAB_016a0e80;
        }
        lVar19 = uVar2 - lVar9;
        pdVar5 = local_c0 + lVar9;
        pdVar8 = (double *)(lVar1 + lVar9 * 8 + lVar18 * lVar12);
        do {
          local_70[2] = *pdVar8;
          lVar19 = lVar19 + -1;
          local_70[4] = local_70[2] - *pdVar5 * dStack_40;
          *pdVar8 = local_70[4];
          pdVar5 = pdVar5 + 1;
          pdVar8 = pdVar8 + 1;
        } while (lVar19 != 0);
      }
LAB_016a0e80:
      lVar14 = lVar14 + 1;
      lVar12 = lVar12 + 8;
    } while (lVar14 != lVar15);
  }
  if (*(long *)(lVar3 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(dStack_40,local_70[4],local_70[2],local_70[0]);
  }
  return;
}


// ==== 016a104c  FUN_016a104c  size=1032

void FUN_016a104c(double *param_1,undefined8 param_2,double *param_3)

{
  double *pdVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  double dVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  double *pdVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  double *local_6e8;
  double *pdStack_6e0;
  undefined1 local_6d8;
  double *local_6d0;
  undefined8 uStack_6c8;
  undefined8 local_6c0;
  undefined8 local_6b8;
  double local_6b0 [64];
  double *local_4b0 [2];
  double *local_4a0 [2];
  double **local_490;
  double **local_488;
  double **local_480;
  double *pdStack_478;
  undefined8 local_470;
  double *apdStack_460 [64];
  double *apdStack_260 [65];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*(char *)((long)param_1 + 0x361) == '\0') {
    dVar17 = 1.7763568394002505e-15;
    dVar5 = param_1[0x6f];
  }
  else {
    dVar17 = param_1[0x6d];
    dVar5 = param_1[0x6f];
  }
  if (0 < (long)dVar5) {
    dVar17 = ABS(param_1[0x6e]) * dVar17;
    if (dVar5 == 4.94065645841247e-324) {
      dVar9 = 0.0;
      uVar16 = 0;
LAB_016a1118:
      lVar6 = (long)dVar5 - (long)dVar9;
      pdVar10 = param_1 + (long)dVar9 * 9;
      do {
        lVar6 = lVar6 + -1;
        uVar16 = uVar16 + (dVar17 < ABS(*pdVar10));
        pdVar10 = pdVar10 + 9;
      } while (lVar6 != 0);
    }
    else {
      dVar9 = (double)((ulong)dVar5 & 0xfffffffffffffffe);
      lVar6 = 0;
      lVar7 = 0;
      dVar13 = dVar9;
      pdVar10 = param_1;
      do {
        dVar19 = *pdVar10;
        pdVar1 = pdVar10 + 9;
        pdVar10 = pdVar10 + 0x12;
        lVar6 = lVar6 + (ulong)(dVar17 < ABS(dVar19));
        dVar13 = (double)((long)dVar13 - 2);
        lVar7 = lVar7 + (ulong)(dVar17 < ABS(*pdVar1));
      } while (dVar13 != 0.0);
      uVar16 = lVar7 + lVar6;
      if (dVar5 != dVar9) goto LAB_016a1118;
    }
    if (uVar16 != 0) {
      local_490 = &local_6e8;
      local_488 = local_4a0;
      local_480 = local_4b0;
      local_6e8 = local_6b0;
      pdStack_478 = local_6b0;
      FUN_016a176c(&local_490);
      pdStack_6e0 = param_1 + 0x40;
      local_6d8 = 1;
      uStack_6c8 = 0;
      local_6e8 = param_1;
      local_6d0 = (double *)uVar16;
      FUN_016a1a74(&local_6e8,local_6b0,&local_490,0);
      uStack_6c8 = 0;
      local_6c0 = 0;
      local_6b8 = 8;
      if (local_6b0 != param_3) {
        lVar7 = 0;
        lVar6 = 0;
        uVar11 = 0;
        do {
          if (0 < (long)uVar11) {
            param_3[lVar6 * 8] = local_6b0[lVar6 * 8];
          }
          uVar12 = uVar16 - uVar11 & 0xfffffffffffffffe;
          lVar8 = uVar12 + uVar11;
          if (0 < (long)uVar12) {
            lVar14 = uVar11 << 3;
            uVar12 = uVar11;
            do {
              uVar12 = uVar12 + 2;
              puVar2 = (undefined8 *)((long)local_6b0 + lVar14 + lVar7);
              uVar18 = *puVar2;
              puVar3 = (undefined8 *)((long)param_3 + lVar14 + lVar7);
              puVar3[1] = puVar2[1];
              *puVar3 = uVar18;
              lVar14 = lVar14 + 0x10;
            } while ((long)uVar12 < lVar8);
          }
          for (; lVar8 < (long)uVar16; lVar8 = lVar8 + 1) {
            *(undefined8 *)((long)param_3 + lVar8 * 8 + lVar7) =
                 *(undefined8 *)((long)local_6b0 + lVar8 * 8 + lVar7);
          }
          uVar12 = (long)uVar11 % 2;
          lVar6 = lVar6 + 1;
          uVar11 = uVar16;
          if ((long)uVar12 <= (long)uVar16) {
            uVar11 = uVar12;
          }
          lVar7 = lVar7 + 0x40;
          local_4b0[0] = param_3;
          local_4a0[0] = local_6b0;
        } while (lVar6 != 8);
      }
      local_490 = apdStack_460;
      local_488 = apdStack_260;
      local_470 = 8;
      pdStack_478 = (double *)0x8;
      local_480 = (double **)0x8;
      local_6e8 = param_3;
      pdStack_6e0 = (double *)uVar16;
      local_6d0 = param_3;
      FUN_007ce4b4(uVar16,8,param_1,8,param_3,8,&local_490);
      if (uVar16 < 8) {
        local_4a0[0] = param_3 + uVar16;
        uVar16 = 8 - uVar16;
        uVar11 = (ulong)local_4a0[0] >> 3 & 1;
        lVar8 = 0;
        lVar7 = 0;
        lVar6 = 0;
        local_490 = local_4a0;
        local_488 = &local_6e8;
        if ((long)uVar16 <= (long)uVar11) {
          uVar11 = uVar16;
        }
        local_6e8 = (double *)0x0;
        do {
          if (0 < (long)uVar11) {
            local_4a0[0][lVar6 * 8] = 0.0;
          }
          uVar12 = uVar16 - uVar11 & 0xfffffffffffffffe;
          lVar14 = uVar12 + uVar11;
          if (0 < (long)uVar12) {
            lVar15 = (uVar11 + lVar7) * 8;
            uVar12 = uVar11;
            do {
              uVar12 = uVar12 + 2;
              ((undefined8 *)((long)local_4a0[0] + lVar15))[1] = 0;
              *(undefined8 *)((long)local_4a0[0] + lVar15) = 0;
              lVar15 = lVar15 + 0x10;
            } while ((long)uVar12 < lVar14);
          }
          for (; lVar14 < (long)uVar16; lVar14 = lVar14 + 1) {
            *(undefined8 *)((long)local_4a0[0] + lVar14 * 8 + lVar8) = 0;
          }
          uVar12 = (long)uVar11 % 2;
          lVar6 = lVar6 + 1;
          lVar7 = lVar7 + 8;
          uVar11 = uVar16;
          if ((long)uVar12 <= (long)uVar16) {
            uVar11 = uVar12;
          }
          lVar8 = lVar8 + 0x40;
        } while (lVar6 != 8);
        FUN_016a1454(param_1,param_3);
      }
      FUN_016a3ccc(param_3,param_1 + 0x48,param_3);
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
      goto LAB_016a1450;
    }
  }
  param_3[0x3d] = 0.0;
  param_3[0x3c] = 0.0;
  param_3[0x3f] = 0.0;
  param_3[0x3e] = 0.0;
  param_3[0x39] = 0.0;
  param_3[0x38] = 0.0;
  param_3[0x3b] = 0.0;
  param_3[0x3a] = 0.0;
  param_3[0x35] = 0.0;
  param_3[0x34] = 0.0;
  param_3[0x37] = 0.0;
  param_3[0x36] = 0.0;
  param_3[0x31] = 0.0;
  param_3[0x30] = 0.0;
  param_3[0x33] = 0.0;
  param_3[0x32] = 0.0;
  param_3[0x2d] = 0.0;
  param_3[0x2c] = 0.0;
  param_3[0x2f] = 0.0;
  param_3[0x2e] = 0.0;
  param_3[0x29] = 0.0;
  param_3[0x28] = 0.0;
  param_3[0x2b] = 0.0;
  param_3[0x2a] = 0.0;
  param_3[0x25] = 0.0;
  param_3[0x24] = 0.0;
  param_3[0x27] = 0.0;
  param_3[0x26] = 0.0;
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
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_016a1450:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016a1454  FUN_016a1454  size=764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a1454(double *param_1,long param_2)

{
  double *pdVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  long lVar9;
  double dVar10;
  double *pdVar11;
  double dVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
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
  
  local_68 = 8;
  if (*(char *)((long)param_1 + 0x361) == '\0') {
    dVar17 = 1.7763568394002505e-15;
    dVar8 = param_1[0x6f];
  }
  else {
    dVar17 = param_1[0x6d];
    dVar8 = param_1[0x6f];
  }
  if ((long)dVar8 < 1) {
    lVar13 = 0;
  }
  else {
    dVar17 = ABS(param_1[0x6e]) * dVar17;
    if (dVar8 == 4.94065645841247e-324) {
      dVar10 = 0.0;
      lVar13 = 0;
    }
    else {
      dVar10 = (double)((ulong)dVar8 & 0xfffffffffffffffe);
      lVar9 = 0;
      lVar13 = 0;
      dVar12 = dVar10;
      pdVar11 = param_1;
      do {
        dVar18 = *pdVar11;
        pdVar1 = pdVar11 + 9;
        pdVar11 = pdVar11 + 0x12;
        lVar9 = lVar9 + (ulong)(dVar17 < ABS(dVar18));
        dVar12 = (double)((long)dVar12 - 2);
        lVar13 = lVar13 + (ulong)(dVar17 < ABS(*pdVar1));
      } while (dVar12 != 0.0);
      lVar13 = lVar13 + lVar9;
      if (dVar8 == dVar10) goto LAB_016a154c;
    }
    lVar9 = (long)dVar8 - (long)dVar10;
    pdVar11 = param_1 + (long)dVar10 * 9;
    do {
      lVar9 = lVar9 + -1;
      lVar13 = lVar13 + (ulong)(dVar17 < ABS(*pdVar11));
      pdVar11 = pdVar11 + 9;
    } while (lVar9 != 0);
  }
LAB_016a154c:
  FUN_016a32d4(local_78,&local_68);
  uVar7 = _UNK_004128c8;
  uVar6 = _DAT_004128c0;
  uVar5 = _UNK_0040ef18;
  uVar4 = _DAT_0040ef10;
  lVar9 = lVar13 + -1;
  if (0 < lVar13) {
    lVar14 = 0;
    lVar15 = 0;
    puVar2 = (undefined8 *)(param_2 + lVar9 * 8);
    lVar16 = lVar13 * 0x40 + 0x200;
    do {
      if (lVar9 != lVar15) {
        puVar3 = (undefined8 *)(param_2 + lVar14);
        uVar19 = *puVar3;
        *puVar3 = *puVar2;
        *puVar2 = uVar19;
        uVar19 = puVar3[8];
        puVar3[8] = puVar2[8];
        puVar2[8] = uVar19;
        uVar19 = puVar3[0x10];
        puVar3[0x10] = puVar2[0x10];
        puVar2[0x10] = uVar19;
        uVar19 = puVar3[0x18];
        puVar3[0x18] = puVar2[0x18];
        puVar2[0x18] = uVar19;
        uVar19 = puVar3[0x20];
        puVar3[0x20] = puVar2[0x20];
        puVar2[0x20] = uVar19;
        uVar19 = puVar3[0x28];
        puVar3[0x28] = puVar2[0x28];
        puVar2[0x28] = uVar19;
        uVar19 = puVar3[0x30];
        puVar3[0x30] = puVar2[0x30];
        puVar2[0x30] = uVar19;
        uVar19 = puVar3[0x38];
        puVar3[0x38] = puVar2[0x38];
        puVar2[0x38] = uVar19;
      }
      lStack_f8 = (long)param_1 + lVar14;
      uStack_80 = uVar7;
      local_88 = uVar6;
      local_100 = local_68 - lVar13;
      lStack_a8 = local_100 + 1;
      local_c0 = 8 - local_100;
      local_110[0] = (long)param_1 + lVar16 + local_68 * -0x40;
      uStack_d0 = uVar5;
      local_d8 = uVar4;
      uStack_b8 = 1;
                    /* try { // try from 016a1684 to 016a168f has its CatchHandler @ 016a1750 */
      local_e8 = param_1;
      lStack_e0 = lVar15;
      local_b0 = puVar2;
      local_98 = param_2;
      lStack_90 = lVar9;
      FUN_016a33a0(&local_b0,local_110,lStack_f8 + 0x390,local_78[0]);
      if (lVar9 != lVar15) {
        puVar3 = (undefined8 *)(param_2 + lVar14);
        uVar19 = *puVar3;
        *puVar3 = *puVar2;
        *puVar2 = uVar19;
        uVar19 = puVar3[8];
        puVar3[8] = puVar2[8];
        puVar2[8] = uVar19;
        uVar19 = puVar3[0x10];
        puVar3[0x10] = puVar2[0x10];
        puVar2[0x10] = uVar19;
        uVar19 = puVar3[0x18];
        puVar3[0x18] = puVar2[0x18];
        puVar2[0x18] = uVar19;
        uVar19 = puVar3[0x20];
        puVar3[0x20] = puVar2[0x20];
        puVar2[0x20] = uVar19;
        uVar19 = puVar3[0x28];
        puVar3[0x28] = puVar2[0x28];
        puVar2[0x28] = uVar19;
        uVar19 = puVar3[0x30];
        puVar3[0x30] = puVar2[0x30];
        puVar2[0x30] = uVar19;
        uVar19 = puVar3[0x38];
        puVar3[0x38] = puVar2[0x38];
        puVar2[0x38] = uVar19;
      }
      lVar15 = lVar15 + 1;
      lVar14 = lVar14 + 8;
      lVar16 = lVar16 + 8;
    } while (lVar13 != lVar15);
  }
  if (local_78[0] != 0) {
    free(*(void **)(local_78[0] + -8));
  }
  return;
}


// ==== 016a176c  FUN_016a176c  size=776

void FUN_016a176c(undefined8 *param_1)

{
  **(undefined8 **)*param_1 = 0x3ff0000000000000;
  *(undefined8 *)(*(long *)*param_1 + 8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x10) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x18) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x20) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x28) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x30) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x38) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x40) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x48) = 0x3ff0000000000000;
  *(undefined8 *)(*(long *)*param_1 + 0x50) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x58) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x60) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x68) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x70) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x78) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x80) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x88) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x90) = 0x3ff0000000000000;
  *(undefined8 *)(*(long *)*param_1 + 0x98) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xa0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xa8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xb0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xb8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xc0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 200) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xd0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xd8) = 0x3ff0000000000000;
  *(undefined8 *)(*(long *)*param_1 + 0xe0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xe8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xf0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0xf8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x100) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x108) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x110) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x118) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x120) = 0x3ff0000000000000;
  *(undefined8 *)(*(long *)*param_1 + 0x128) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x130) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x138) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x140) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x148) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x150) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x158) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x160) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x168) = 0x3ff0000000000000;
  *(undefined8 *)(*(long *)*param_1 + 0x170) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x178) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x180) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x188) = 0;
  *(undefined8 *)(*(long *)*param_1 + 400) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x198) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1a0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1a8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1b0) = 0x3ff0000000000000;
  *(undefined8 *)(*(long *)*param_1 + 0x1b8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1c0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1c8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1d0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1d8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1e0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1e8) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1f0) = 0;
  *(undefined8 *)(*(long *)*param_1 + 0x1f8) = 0x3ff0000000000000;
  return;
}


// ==== 016a1a74  FUN_016a1a74  size=844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a1a74(long *param_1,long param_2,undefined8 param_3,ulong param_4)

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
  
  uVar3 = _UNK_004128c8;
  uVar2 = _DAT_004128c0;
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
      if (bVar4) {
        lVar9 = -1;
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_88 = param_2 + local_68 * 0x48;
          local_80 = 8 - local_68;
          uStack_58 = 8;
          uStack_90 = 8;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 7 - local_68;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x40;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_016a228c(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
      else {
        lVar9 = -1;
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_80 = 8 - local_68;
          local_88 = param_2 + local_68 * 8;
          local_78 = 8;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 7 - local_68;
          uStack_90 = 8;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x40;
          local_70 = param_2;
          FUN_016a228c(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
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
        uStack_58 = 8;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x48;
        local_b8 = 8 - local_a0;
        uStack_90 = 8;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x40;
        local_c8 = 8;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_016a1dc0(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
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
        local_b8 = 8 - local_a0;
        local_c0 = param_2 + local_a0 * 8;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x40;
        uStack_58 = 8;
        local_b0 = 8;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_c8 = 8;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_016a1dc0(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 016a1dc0  FUN_016a1dc0  size=1140

void FUN_016a1dc0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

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
  long *local_6f0;
  undefined8 *puStack_6e8;
  undefined8 auStack_6e0 [64];
  long local_4e0;
  long local_4d8;
  long local_4c8 [3];
  undefined8 local_4b0;
  undefined1 auStack_4a8 [8];
  undefined8 *local_4a0;
  undefined1 *local_498;
  long local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 auStack_470 [64];
  undefined1 auStack_270 [520];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_4b0 = param_2[2];
  FUN_00a552f0(local_4c8,&local_4b0,&local_4b0);
  if ((param_4 & 1) == 0) {
    FUN_016a2600(local_4c8,param_2,param_3);
  }
  else {
                    /* try { // try from 016a1e18 to 016a1e3b has its CatchHandler @ 016a2270 */
    FUN_016a2600(local_4c8,param_2,param_3);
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
  local_4e0 = lVar14;
  local_4d8 = lVar17;
  if (1 < (long)uVar18) {
    uVar9 = uVar12;
    if ((long)uVar12 < 3) {
      uVar9 = 2;
    }
    memset(auStack_6e0,0,uVar9 << 3);
  }
  if ((long)uVar12 < (long)uVar18) {
    memset(auStack_6e0 + ((long)uVar7 >> 1) * 2,0,uVar18 * 8 + ((long)uVar7 >> 1) * -0x10);
  }
  local_6f0 = (long *)0x3ff0000000000000;
  lVar1 = lVar3;
  if (lVar14 <= lVar3) {
    lVar1 = lVar14;
  }
  local_480 = 8;
  local_4a0 = auStack_470;
  local_498 = auStack_270;
  uStack_488 = 8;
  local_490 = 8;
                    /* try { // try from 016a1ef8 to 016a1f27 has its CatchHandler @ 016a226c */
  FUN_0070cf7c(lVar1,lVar17,lVar3,uVar2,uVar13,uVar15,uVar16,auStack_6e0,local_4e0,&local_6f0,
               &local_4a0);
  local_6f0 = local_4c8;
  puStack_6e8 = auStack_6e0;
  if ((param_4 & 1) == 0) {
    local_498 = (undefined1 *)0x0;
    local_4a0 = (undefined8 *)0x0;
    local_490 = 0;
                    /* try { // try from 016a2068 to 016a2077 has its CatchHandler @ 016a2234 */
    FUN_016a2f3c(&local_4a0,&local_6f0,auStack_4a8);
    puVar6 = local_4a0;
    if (((undefined1 *)local_4e0 != local_498) || (local_4d8 != local_490)) {
      local_4e0 = (long)local_498;
      local_4d8 = local_490;
    }
    uVar18 = local_490 * (long)local_498;
    uVar7 = uVar18;
    if ((long)uVar18 < 0) {
      uVar7 = uVar18 + 1;
    }
    uVar7 = uVar7 & 0xfffffffffffffffe;
    if (1 < (long)uVar18) {
      lVar14 = 0;
      puVar8 = auStack_6e0;
      puVar10 = local_4a0;
      do {
        uVar15 = *puVar10;
        lVar14 = lVar14 + 2;
        puVar8[1] = puVar10[1];
        *puVar8 = uVar15;
        puVar8 = puVar8 + 2;
        puVar10 = puVar10 + 2;
      } while (lVar14 < (long)uVar7);
    }
    if ((long)uVar18 <= (long)uVar7) goto LAB_016a217c;
    uVar9 = (long)uVar18 % 2;
    uVar12 = uVar7;
    if (3 < uVar9) {
      if ((puVar6 + uVar18 <= auStack_6e0 + uVar7) || (auStack_6e0 + uVar18 <= puVar6 + uVar7)) {
        uVar11 = uVar9 & 0xfffffffffffffffc;
        uVar12 = uVar7 + uVar11;
        puVar10 = auStack_6e0 + uVar7 + 2;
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
        if (uVar9 == uVar11) goto LAB_016a2180;
      }
    }
    lVar14 = uVar18 - uVar12;
    puVar8 = puVar6 + uVar12;
    puVar10 = auStack_6e0 + uVar12;
    do {
      lVar14 = lVar14 + -1;
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar14 != 0);
  }
  else {
    local_498 = (undefined1 *)0x0;
    local_4a0 = (undefined8 *)0x0;
    local_490 = 0;
                    /* try { // try from 016a1f44 to 016a1f53 has its CatchHandler @ 016a2238 */
    FUN_016a2d00(&local_4a0,&local_6f0,auStack_4a8);
    puVar6 = local_4a0;
    if (((undefined1 *)local_4e0 != local_498) || (local_4d8 != local_490)) {
      local_4e0 = (long)local_498;
      local_4d8 = local_490;
    }
    uVar18 = local_490 * (long)local_498;
    uVar7 = uVar18;
    if ((long)uVar18 < 0) {
      uVar7 = uVar18 + 1;
    }
    uVar7 = uVar7 & 0xfffffffffffffffe;
    if (1 < (long)uVar18) {
      lVar14 = 0;
      puVar8 = auStack_6e0;
      puVar10 = local_4a0;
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
        if ((puVar6 + uVar18 <= auStack_6e0 + uVar7) || (auStack_6e0 + uVar18 <= puVar6 + uVar7)) {
          uVar11 = uVar9 & 0xfffffffffffffffc;
          uVar12 = uVar7 + uVar11;
          puVar10 = auStack_6e0 + uVar7 + 2;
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
          if (uVar9 == uVar11) goto LAB_016a2180;
        }
      }
      lVar14 = uVar18 - uVar12;
      puVar8 = puVar6 + uVar12;
      puVar10 = auStack_6e0 + uVar12;
      do {
        lVar14 = lVar14 + -1;
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar14 != 0);
    }
    else {
LAB_016a217c:
      if (puVar6 == (undefined8 *)0x0) goto LAB_016a2188;
    }
  }
LAB_016a2180:
  free((void *)puVar6[-1]);
LAB_016a2188:
  local_6f0 = (long *)0xbff0000000000000;
  local_4a0 = auStack_470;
  local_480 = 8;
  local_498 = auStack_270;
  uStack_488 = 8;
  local_490 = 8;
                    /* try { // try from 016a21c8 to 016a21eb has its CatchHandler @ 016a2268 */
  FUN_00710c18(lVar3,local_4d8,lVar1,uVar2,uVar13,auStack_6e0,local_4e0,*param_1,param_1[6],
               &local_6f0,&local_4a0);
  if (local_4c8[0] != 0) {
    free(*(void **)(local_4c8[0] + -8));
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016a228c  FUN_016a228c  size=884

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a228c(double *param_1,long *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  long lVar8;
  double *pdVar9;
  double dVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  double local_250;
  long lStack_248;
  double dStack_240;
  double local_238;
  double dStack_230;
  double *local_228;
  double dStack_220;
  double local_218;
  double dStack_210;
  double local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  double local_1f0;
  undefined8 local_1e8;
  double *local_1e0;
  long lStack_1d8;
  long local_1c8;
  long lStack_1c0;
  long local_1b8;
  long lStack_1b0;
  double local_1a0;
  long lStack_198;
  double dStack_190;
  double dStack_188;
  double local_180;
  double *pdStack_178;
  double dStack_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  double local_140;
  double *local_130 [2];
  double local_120;
  double *local_110;
  double *pdStack_108;
  double **local_100;
  double *local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  double local_d8;
  long lStack_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double *pdStack_b0;
  double local_a8;
  double dStack_a0;
  double local_98;
  double dStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  double local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar5 = (long)param_1[1] + -1;
  if (lVar5 == 0) {
    local_1a0 = 1.0 - *param_3;
    local_250 = *param_1;
    local_110 = &local_250;
    pdStack_108 = &local_1a0;
    local_100 = &local_1e0;
    local_f8 = param_1;
    FUN_016a01fc(&local_110);
  }
  else if (*param_3 != 0.0) {
    dVar10 = param_1[2];
    local_250 = (double)((long)*param_1 + 8);
    dStack_230 = param_1[1];
    local_238 = *param_1;
    dStack_220 = param_1[3];
    local_228 = (double *)param_1[2];
    dStack_210 = param_1[5];
    local_218 = param_1[4];
    local_208 = param_1[6];
    uStack_1f8 = _UNK_004114e8;
    local_200 = _DAT_004114e0;
    pdStack_108 = (double *)param_2[1];
    local_110 = (double *)*param_2;
    dVar7 = (double)((ulong)param_4 >> 3 & 1);
    lStack_e0 = param_2[6];
    local_e8 = param_2[5];
    lStack_f0 = param_2[4];
    local_f8 = (double *)param_2[3];
    if ((long)dVar10 <= (long)dVar7 || ((ulong)param_4 & 7) != 0) {
      dVar7 = dVar10;
    }
    uVar11 = (long)dVar10 - (long)dVar7;
    uStack_80 = _UNK_004114e8;
    local_88 = _DAT_004114e0;
    uVar2 = uVar11;
    if ((long)uVar11 < 0) {
      uVar2 = uVar11 + 1;
    }
    lStack_248 = lVar5;
    dStack_240 = dVar10;
    local_1f0 = local_208;
    local_d8 = local_250;
    lStack_d0 = lVar5;
    local_c8 = dVar10;
    dStack_c0 = local_238;
    local_b8 = dStack_230;
    pdStack_b0 = local_228;
    local_a8 = dStack_220;
    dStack_a0 = local_218;
    local_98 = dStack_210;
    dStack_90 = local_208;
    local_78 = local_208;
    if (0 < (long)dVar7) {
      memset(param_4,0,(long)dVar7 << 3);
    }
    lVar5 = (uVar2 & 0xfffffffffffffffe) + (long)dVar7;
    if (1 < (long)uVar11) {
      lVar8 = lVar5;
      if (lVar5 <= (long)((long)dVar7 + 2U)) {
        lVar8 = (long)dVar7 + 2U;
      }
      memset(param_4 + (long)dVar7,0,(lVar8 + ~(ulong)dVar7) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar5 < (long)dVar10) {
      memset(param_4 + lVar5,0,((long)uVar11 % 2) * 8);
    }
    lStack_198 = lStack_d0;
    local_1a0 = local_d8;
    dStack_188 = dStack_c0;
    dStack_190 = local_c8;
    dStack_158 = dStack_90;
    local_160 = local_98;
    uStack_148 = uStack_80;
    uStack_150 = local_88;
    local_1e8 = 0x3ff0000000000000;
    pdStack_178 = pdStack_b0;
    local_180 = local_b8;
    dStack_168 = dStack_a0;
    dStack_170 = local_a8;
    local_140 = local_78;
    lStack_1d8 = (long)pdStack_108;
    local_1e0 = local_110;
    lStack_1b0 = lStack_e0;
    local_1b8 = local_e8;
    lStack_1c0 = lStack_f0;
    local_1c8 = (long)local_f8;
    local_130[0] = param_4;
    local_120 = dVar10;
    FUN_016a3178(&local_1a0,&local_1e0,local_130,&local_1e8);
    pdVar4 = (double *)*param_1;
    if (0 < (long)dVar10) {
      if (((ulong)dVar10 < 5) ||
         ((param_4 < pdVar4 + (long)dVar10 * 8 + -7 && (pdVar4 < param_4 + (long)dVar10)))) {
        lVar5 = 0;
      }
      else {
        uVar2 = 4;
        if (((ulong)dVar10 & 3) != 0) {
          uVar2 = (ulong)dVar10 & 3;
        }
        lVar5 = (long)dVar10 - uVar2;
        pdVar6 = pdVar4 + 0x10;
        pdVar9 = param_4 + 2;
        lVar8 = lVar5;
        do {
          pdVar1 = pdVar6 + -8;
          dVar7 = pdVar6[-0x10];
          dVar12 = pdVar6[8];
          dVar13 = *pdVar6;
          pdVar6 = pdVar6 + 0x20;
          lVar8 = lVar8 + -4;
          pdVar9[-1] = *pdVar1 + pdVar9[-1];
          pdVar9[-2] = dVar7 + pdVar9[-2];
          pdVar9[1] = dVar12 + pdVar9[1];
          *pdVar9 = dVar13 + *pdVar9;
          pdVar9 = pdVar9 + 4;
        } while (lVar8 != 0);
      }
      lVar8 = (long)dVar10 - lVar5;
      pdVar4 = pdVar4 + lVar5 * 8;
      pdVar6 = param_4 + lVar5;
      do {
        lVar8 = lVar8 + -1;
        *pdVar6 = *pdVar4 + *pdVar6;
        pdVar4 = pdVar4 + 8;
        pdVar6 = pdVar6 + 1;
      } while (lVar8 != 0);
      pdVar4 = (double *)*param_1;
    }
    dVar7 = param_1[2];
    local_f8 = (double *)*param_3;
    pdVar6 = param_4;
    if (0 < (long)dVar7) {
      do {
        dVar7 = (double)((long)dVar7 + -1);
        *pdVar4 = *pdVar4 - *pdVar6 * (double)local_f8;
        pdVar4 = pdVar4 + 8;
        pdVar6 = pdVar6 + 1;
      } while (dVar7 != 0.0);
      local_f8 = (double *)*param_3;
    }
    local_e8 = param_2[1];
    lStack_f0 = *param_2;
    pdStack_108 = (double *)param_2[1];
    lStack_d0 = param_2[4];
    local_d8 = (double)param_2[3];
    dStack_c0 = (double)param_2[6];
    local_c8 = (double)param_2[5];
    pdStack_b0 = param_4;
    dStack_a0 = dVar10;
    FUN_016a04e8(&local_250,&local_110,&pdStack_b0,&local_1a0,&local_1e0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016a2600  FUN_016a2600  size=1444

void FUN_016a2600(long *param_1,long *param_2,long *param_3)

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
        FUN_016a2ba4(&local_278,auStack_138,local_210,&local_280);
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
                  if (uVar24 == uVar11) goto LAB_016a29fc;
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
LAB_016a29fc:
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
                    if (uVar15 == uVar21) goto LAB_016a28f4;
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
LAB_016a28f4:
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


// ==== 016a2ba4  FUN_016a2ba4  size=316

void FUN_016a2ba4(undefined8 *param_1,long param_2,undefined8 *param_3,double *param_4)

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
  if (uVar1 >> 0x3d != 0) goto LAB_016a2cb4;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x4000 < uVar1) {
      pvVar5 = malloc(uVar1 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_016a2c48;
      }
LAB_016a2cb4:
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
LAB_016a2c48:
  uVar8 = *param_3;
                    /* try { // try from 016a2c4c to 016a2c73 has its CatchHandler @ 016a2ce0 */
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


// ==== 016a2d00  FUN_016a2d00  size=292

void FUN_016a2d00(undefined8 *param_1,long *param_2)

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
  lVar5 = *(long *)(lVar6 + 0x208);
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
  FUN_016a2e24(param_1,*param_2,lVar6,&local_48);
  return;
}


// ==== 016a2e24  FUN_016a2e24  size=220

void FUN_016a2e24(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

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
  lVar3 = *(long *)(param_3 + 0x208);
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
                    /* try { // try from 016a2ea8 to 016a2ec7 has its CatchHandler @ 016a2f00 */
  FUN_0070f5c4(lVar1,lVar3,lVar2,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x200),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 016a2f3c  FUN_016a2f3c  size=292

void FUN_016a2f3c(undefined8 *param_1,long *param_2)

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
  lVar5 = *(long *)(lVar6 + 0x208);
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
  FUN_016a3060(param_1,param_2,lVar6,&local_48);
  return;
}


// ==== 016a3060  FUN_016a3060  size=220

void FUN_016a3060(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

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
  lVar3 = *(long *)(param_3 + 0x208);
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
                    /* try { // try from 016a30e4 to 016a3103 has its CatchHandler @ 016a313c */
  FUN_00710278(lVar2,lVar3,lVar1,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x200),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 016a3178  FUN_016a3178  size=316

void FUN_016a3178(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3d != 0) goto LAB_016a3288;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0xc];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x4000 < uVar6) {
      pvVar3 = malloc(uVar6 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_016a3218;
      }
LAB_016a3288:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_016a3218:
  uStack_80 = 1;
                    /* try { // try from 016a3228 to 016a3243 has its CatchHandler @ 016a32b4 */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_009befc4(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x4000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016a32d4  FUN_016a32d4  size=176

void FUN_016a32d4(ulong *param_1,ulong *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = *param_2;
  if (uVar4 != 0) {
    if ((long)uVar4 < 1) {
      uVar3 = 0;
    }
    else {
      if (uVar4 >> 0x3d != 0) {
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016a336c to 016a3383 has its CatchHandler @ 016a3384 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar1 = malloc(uVar4 * 8 + 0x10);
      if (pvVar1 == (void *)0x0) {
LAB_016a331c:
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016a332c to 016a3343 has its CatchHandler @ 016a3384 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 == 0) goto LAB_016a331c;
    }
    *param_1 = uVar3;
  }
  param_1[1] = uVar4;
  return;
}


// ==== 016a33a0  FUN_016a33a0  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a33a0(long *param_1,undefined8 *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  long local_188;
  long lStack_180;
  long local_170;
  long lStack_168;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  long local_128;
  double *local_120;
  undefined8 uStack_118;
  long local_110;
  long lStack_108;
  double local_100 [7];
  undefined8 uStack_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  double *local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar3 = param_1[1] + -1;
  if (lVar3 == 0) {
    local_100[2] = 1.0 - *param_3;
    local_100[0] = 4.94065645841247e-324;
    FUN_016a36e8(param_1,local_100,&local_188);
  }
  else if (*param_3 != 0.0) {
    local_188 = *param_1 + 8;
    lStack_168 = param_1[1];
    local_170 = *param_1;
    lStack_140 = param_1[6];
    local_148 = param_1[5];
    lStack_150 = param_1[4];
    local_158 = param_1[3];
    uStack_130 = _UNK_004114e8;
    local_138 = _DAT_004114e0;
    uVar7 = param_2[2];
    pdVar6 = (double *)*param_2;
    param_4[5] = 0.0;
    param_4[4] = 0.0;
    param_4[7] = 0.0;
    param_4[6] = 0.0;
    param_4[1] = 0.0;
    *param_4 = 0.0;
    param_4[3] = 0.0;
    param_4[2] = 0.0;
    lStack_180 = lVar3;
    local_128 = lStack_140;
    if (uVar7 >> 0x3d != 0) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    if (uVar7 != 0) {
      if ((uVar7 < 5) || ((local_100 < pdVar6 + uVar7 * 8 + -7 && (pdVar6 < local_100 + uVar7)))) {
        lVar9 = 0;
      }
      else {
        uVar2 = 4;
        if ((uVar7 & 3) != 0) {
          uVar2 = uVar7 & 3;
        }
        lVar9 = uVar7 - uVar2;
        pdVar10 = pdVar6 + 0x10;
        pdVar11 = local_100 + 2;
        lVar8 = lVar9;
        do {
          pdVar1 = pdVar10 + -8;
          dVar12 = pdVar10[-0x10];
          dVar13 = pdVar10[8];
          dVar14 = *pdVar10;
          pdVar10 = pdVar10 + 0x20;
          lVar8 = lVar8 + -4;
          pdVar11[-1] = *pdVar1;
          pdVar11[-2] = dVar12;
          pdVar11[1] = dVar13;
          *pdVar11 = dVar14;
          pdVar11 = pdVar11 + 4;
        } while (lVar8 != 0);
      }
      lVar8 = uVar7 - lVar9;
      pdVar6 = pdVar6 + lVar9 * 8;
      pdVar10 = local_100 + lVar9;
      do {
        lVar8 = lVar8 + -1;
        *pdVar10 = *pdVar6;
        pdVar6 = pdVar6 + 8;
        pdVar10 = pdVar10 + 1;
      } while (lVar8 != 0);
    }
    local_120 = local_100;
    uStack_118 = 1;
    local_110 = local_188;
    lStack_108 = lStack_140;
    FUN_009befc4(0x3ff0000000000000,8,lVar3,&local_110,&local_120,param_4,1);
    pdVar6 = (double *)*param_1;
    dVar13 = *param_4;
    dVar12 = *pdVar6;
    *param_4 = dVar12 + dVar13;
    param_4[1] = pdVar6[8] + param_4[1];
    param_4[2] = pdVar6[0x10] + param_4[2];
    param_4[3] = pdVar6[0x18] + param_4[3];
    param_4[4] = pdVar6[0x20] + param_4[4];
    param_4[5] = pdVar6[0x28] + param_4[5];
    param_4[6] = pdVar6[0x30] + param_4[6];
    param_4[7] = pdVar6[0x38] + param_4[7];
    pdVar6 = (double *)*param_1;
    dVar14 = *param_3;
    *pdVar6 = *pdVar6 - (dVar12 + dVar13) * dVar14;
    pdVar6[8] = pdVar6[8] - param_4[1] * dVar14;
    pdVar6[0x10] = pdVar6[0x10] - param_4[2] * dVar14;
    pdVar6[0x18] = pdVar6[0x18] - param_4[3] * dVar14;
    pdVar6[0x20] = pdVar6[0x20] - param_4[4] * dVar14;
    pdVar6[0x28] = pdVar6[0x28] - param_4[5] * dVar14;
    pdVar6[0x30] = pdVar6[0x30] - param_4[6] * dVar14;
    pdVar6[0x38] = pdVar6[0x38] - param_4[7] * dVar14;
    local_100[1] = (double)param_2[2];
    uStack_c8 = param_2[3];
    local_100[3] = *param_3;
    local_100[4] = (double)*param_2;
    uStack_b0 = param_2[6];
    local_b8 = param_2[5];
    uStack_a0 = param_2[8];
    local_a8 = param_2[7];
    uStack_88 = param_2[0xb];
    local_90 = param_2[10];
    local_100[6] = local_100[1];
    local_78[0] = param_4;
    FUN_016a3a14(&local_188,local_100,local_78,&local_110,&local_120);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016a36e8  FUN_016a36e8  size=320

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016a36e8(ulong *param_1,long param_2,undefined8 param_3)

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
        *(double *)(local_30[0] + lVar4 * 0x40) =
             local_20[0] * *(double *)(local_30[0] + lVar4 * 0x40);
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
      lVar3 = lVar3 + 8;
      uVar7 = uVar5;
      if ((long)uVar8 <= (long)uVar5) {
        uVar7 = uVar8;
      }
      lVar2 = lVar2 + 0x40;
    } while (lVar4 != 8);
  }
  else {
    local_40 = param_3;
    local_38 = param_1;
    FUN_016a3828(&local_50);
  }
  return;
}


// ==== 016a3828  FUN_016a3828  size=492

void FUN_016a3828(undefined8 *param_1)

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
        *(double *)(lVar2 + 0x40) = *(double *)param_1[1] * *(double *)(lVar2 + 0x40);
      } while (lVar1 < *(long *)(param_1[3] + 8));
      if (0 < *(long *)(param_1[3] + 8)) {
        lVar1 = 0;
        do {
          lVar2 = *(long *)*param_1 + lVar1 * 8;
          lVar1 = lVar1 + 1;
          *(double *)(lVar2 + 0x80) = *(double *)param_1[1] * *(double *)(lVar2 + 0x80);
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
              *(double *)(lVar2 + 0x100) = *(double *)param_1[1] * *(double *)(lVar2 + 0x100);
            } while (lVar1 < *(long *)(param_1[3] + 8));
            if (0 < *(long *)(param_1[3] + 8)) {
              lVar1 = 0;
              do {
                lVar2 = *(long *)*param_1 + lVar1 * 8;
                lVar1 = lVar1 + 1;
                *(double *)(lVar2 + 0x140) = *(double *)param_1[1] * *(double *)(lVar2 + 0x140);
              } while (lVar1 < *(long *)(param_1[3] + 8));
              if (0 < *(long *)(param_1[3] + 8)) {
                lVar1 = 0;
                do {
                  lVar2 = *(long *)*param_1 + lVar1 * 8;
                  lVar1 = lVar1 + 1;
                  *(double *)(lVar2 + 0x180) = *(double *)param_1[1] * *(double *)(lVar2 + 0x180);
                } while (lVar1 < *(long *)(param_1[3] + 8));
                if (0 < *(long *)(param_1[3] + 8)) {
                  lVar1 = 0;
                  do {
                    lVar2 = *(long *)*param_1 + lVar1 * 8;
                    lVar1 = lVar1 + 1;
                    *(double *)(lVar2 + 0x1c0) = *(double *)param_1[1] * *(double *)(lVar2 + 0x1c0);
                  } while (lVar1 < *(long *)(param_1[3] + 8));
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 016a3a14  FUN_016a3a14  size=696

void FUN_016a3a14(long *param_1,long param_2,long *param_3)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  double *pdVar6;
  double *pdVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double local_c0 [6];
  double dStack_90;
  undefined8 uStack_88;
  ulong local_80;
  double local_70 [7];
  undefined8 uStack_38;
  ulong local_30;
  long local_18;
  
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  local_80 = *(ulong *)(param_2 + 0x30);
  lVar11 = *param_3;
  if (local_80 != 0) {
    dVar18 = *(double *)(param_2 + 0x18);
    lVar12 = *(long *)(param_2 + 0x20);
    local_30 = local_80;
    if (0 < (long)local_80) {
      if (local_80 < 5) {
        lVar13 = 0;
      }
      else {
        uVar10 = 4;
        if ((local_80 & 3) != 0) {
          uVar10 = local_80 & 3;
        }
        lVar13 = local_80 - uVar10;
        pdVar6 = (double *)(lVar12 + 0x80);
        pdVar7 = local_70 + 2;
        lVar14 = lVar13;
        do {
          pdVar1 = pdVar6 + -8;
          dVar19 = pdVar6[-0x10];
          dVar20 = pdVar6[8];
          dVar21 = *pdVar6;
          pdVar6 = pdVar6 + 0x20;
          lVar14 = lVar14 + -4;
          pdVar7[-1] = dVar18 * *pdVar1;
          pdVar7[-2] = dVar18 * dVar19;
          pdVar7[1] = dVar18 * dVar20;
          *pdVar7 = dVar18 * dVar21;
          pdVar7 = pdVar7 + 4;
        } while (lVar14 != 0);
      }
      lVar14 = local_80 - lVar13;
      pdVar6 = (double *)(lVar12 + lVar13 * 0x40);
      pdVar7 = local_70 + lVar13;
      do {
        lVar14 = lVar14 + -1;
        *pdVar7 = dVar18 * *pdVar6;
        pdVar6 = pdVar6 + 8;
        pdVar7 = pdVar7 + 1;
        local_80 = local_30;
      } while (lVar14 != 0);
    }
  }
  lVar14 = 0;
  lVar12 = 0;
  local_c0[1] = local_70[1];
  local_c0[0] = local_70[0];
  local_c0[3] = local_70[3];
  local_c0[2] = local_70[2];
  local_c0[5] = local_70[5];
  local_c0[4] = local_70[4];
  uStack_88 = uStack_38;
  dStack_90 = local_70[6];
  do {
    lVar15 = param_1[0xc];
    lVar13 = *param_1;
    uVar2 = param_1[1];
    dVar18 = *(double *)(lVar11 + lVar12 * 8);
    uVar10 = lVar13 + lVar15 * lVar12 * 8;
    uVar17 = uVar10 >> 3 & 1;
    if ((long)uVar2 <= (long)uVar17 || (uVar10 & 7) != 0) {
      uVar17 = uVar2;
    }
    uVar4 = uVar2 - uVar17;
    uVar10 = uVar4;
    if ((long)uVar4 < 0) {
      uVar10 = uVar4 + 1;
    }
    if (0 < (long)uVar17) {
      if (uVar17 < 4) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar17 & 0xfffffffffffffffc;
        pdVar6 = (double *)(lVar13 + lVar15 * lVar14 + 0x10);
        uVar9 = uVar5;
        pdVar7 = local_c0 + 2;
        do {
          local_70[4] = pdVar7[-2];
          local_70[6] = *pdVar7;
          uVar9 = uVar9 - 4;
          pdVar7 = pdVar7 + 4;
          pdVar6[-1] = pdVar6[-1] - dVar18 * pdVar6[-1];
          pdVar6[-2] = pdVar6[-2] - dVar18 * pdVar6[-2];
          pdVar6[1] = pdVar6[1] - dVar18 * pdVar6[1];
          *pdVar6 = *pdVar6 - dVar18 * *pdVar6;
          pdVar6 = pdVar6 + 4;
        } while (uVar9 != 0);
        local_70[2] = dVar18;
        if (uVar17 == uVar5) goto LAB_016a3bd0;
      }
      lVar8 = uVar17 - uVar5;
      pdVar6 = local_c0 + uVar5;
      pdVar7 = (double *)(lVar13 + uVar5 * 8 + lVar15 * lVar14);
      do {
        local_70[4] = *pdVar7;
        lVar8 = lVar8 + -1;
        local_70[2] = local_70[4] - *pdVar6 * dVar18;
        *pdVar7 = local_70[2];
        pdVar6 = pdVar6 + 1;
        pdVar7 = pdVar7 + 1;
      } while (lVar8 != 0);
    }
LAB_016a3bd0:
    lVar8 = (uVar10 & 0xfffffffffffffffe) + uVar17;
    if (1 < (long)uVar4) {
      pdVar6 = local_c0 + uVar17;
      pdVar7 = (double *)(lVar13 + uVar17 * 8 + lVar15 * lVar14);
      uVar9 = uVar17;
      do {
        local_70[4] = *pdVar6;
        uVar9 = uVar9 + 2;
        local_70[6] = *pdVar7 - dVar18 * *pdVar7;
        pdVar7[1] = pdVar7[1] - dVar18 * pdVar7[1];
        *pdVar7 = local_70[6];
        pdVar6 = pdVar6 + 2;
        pdVar7 = pdVar7 + 2;
        local_70[2] = dVar18;
      } while ((long)uVar9 < lVar8);
    }
    if (lVar8 < (long)uVar2) {
      uVar4 = (long)uVar4 % 2;
      if (3 < uVar4) {
        lVar16 = uVar17 + (uVar10 & 0xfffffffffffffffe);
        uVar17 = uVar4 & 0xfffffffffffffffc;
        lVar8 = lVar8 + uVar17;
        pdVar6 = (double *)(lVar13 + lVar16 * 8 + lVar15 * lVar14 + 0x10);
        pdVar7 = local_c0 + 2 + lVar16;
        uVar10 = uVar17;
        do {
          local_70[4] = pdVar7[-2];
          local_70[6] = *pdVar7;
          uVar10 = uVar10 - 4;
          pdVar7 = pdVar7 + 4;
          pdVar6[-1] = pdVar6[-1] - dVar18 * pdVar6[-1];
          pdVar6[-2] = pdVar6[-2] - dVar18 * pdVar6[-2];
          pdVar6[1] = pdVar6[1] - dVar18 * pdVar6[1];
          *pdVar6 = *pdVar6 - dVar18 * *pdVar6;
          pdVar6 = pdVar6 + 4;
        } while (uVar10 != 0);
        local_70[2] = dVar18;
        if (uVar4 == uVar17) goto LAB_016a3b04;
      }
      lVar16 = uVar2 - lVar8;
      pdVar6 = (double *)(lVar13 + lVar8 * 8 + lVar15 * lVar14);
      pdVar7 = local_c0 + lVar8;
      do {
        local_70[4] = *pdVar6;
        lVar16 = lVar16 + -1;
        local_70[2] = local_70[4] - *pdVar7 * dVar18;
        *pdVar6 = local_70[2];
        pdVar6 = pdVar6 + 1;
        pdVar7 = pdVar7 + 1;
      } while (lVar16 != 0);
    }
LAB_016a3b04:
    lVar12 = lVar12 + 1;
    lVar14 = lVar14 + 8;
    if (lVar12 == 8) {
      if (*(long *)(lVar3 + 0x28) == local_18) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(dVar18,local_70[2],local_70[4],local_70[6]);
    }
  } while( true );
}


// ==== 016a3ccc  FUN_016a3ccc  size=840

void FUN_016a3ccc(undefined8 *param_1,int *param_2,undefined8 *param_3)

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
    local_8[0] = '\0';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    local_8[4] = '\0';
    local_8[5] = '\0';
    local_8[6] = '\0';
    local_8[7] = '\0';
    while (lVar4 < 8) {
      puVar6 = param_1 + lVar4 + 0x20;
      lVar5 = lVar4;
      while (lVar4 = lVar5 + 1, local_8[lVar5] != '\0') {
        puVar6 = puVar6 + 1;
        lVar5 = lVar4;
        if (lVar4 == 8) {
          return;
        }
      }
      local_8[lVar5] = '\x01';
      iVar2 = param_2[lVar5];
      while (lVar3 = (long)iVar2, lVar3 != lVar5) {
        puVar1 = param_1 + lVar3;
        uVar7 = *puVar1;
        *puVar1 = puVar6[-0x20];
        puVar6[-0x20] = uVar7;
        uVar7 = puVar1[8];
        puVar1[8] = puVar6[-0x18];
        puVar6[-0x18] = uVar7;
        uVar7 = puVar1[0x10];
        puVar1[0x10] = puVar6[-0x10];
        puVar6[-0x10] = uVar7;
        uVar7 = puVar1[0x18];
        puVar1[0x18] = puVar6[-8];
        puVar6[-8] = uVar7;
        uVar7 = puVar1[0x20];
        puVar1[0x20] = *puVar6;
        *puVar6 = uVar7;
        uVar7 = puVar1[0x28];
        puVar1[0x28] = puVar6[8];
        puVar6[8] = uVar7;
        uVar7 = puVar1[0x30];
        puVar1[0x30] = puVar6[0x10];
        puVar6[0x10] = uVar7;
        uVar7 = puVar1[0x38];
        puVar1[0x38] = puVar6[0x18];
        puVar6[0x18] = uVar7;
        local_8[lVar3] = '\x01';
        iVar2 = param_2[lVar3];
      }
      if (6 < lVar5) {
        return;
      }
    }
  }
  else {
    puVar6 = param_1 + *param_2;
    *puVar6 = *param_3;
    puVar6[8] = param_3[8];
    puVar6[0x10] = param_3[0x10];
    puVar6[0x18] = param_3[0x18];
    puVar6[0x20] = param_3[0x20];
    puVar6[0x28] = param_3[0x28];
    puVar6[0x30] = param_3[0x30];
    puVar6[0x38] = param_3[0x38];
    puVar6 = param_1 + param_2[1];
    *puVar6 = param_3[1];
    puVar6[8] = param_3[9];
    puVar6[0x10] = param_3[0x11];
    puVar6[0x18] = param_3[0x19];
    puVar6[0x20] = param_3[0x21];
    puVar6[0x28] = param_3[0x29];
    puVar6[0x30] = param_3[0x31];
    puVar6[0x38] = param_3[0x39];
    puVar6 = param_1 + param_2[2];
    *puVar6 = param_3[2];
    puVar6[8] = param_3[10];
    puVar6[0x10] = param_3[0x12];
    puVar6[0x18] = param_3[0x1a];
    puVar6[0x20] = param_3[0x22];
    puVar6[0x28] = param_3[0x2a];
    puVar6[0x30] = param_3[0x32];
    puVar6[0x38] = param_3[0x3a];
    puVar6 = param_1 + param_2[3];
    *puVar6 = param_3[3];
    puVar6[8] = param_3[0xb];
    puVar6[0x10] = param_3[0x13];
    puVar6[0x18] = param_3[0x1b];
    puVar6[0x20] = param_3[0x23];
    puVar6[0x28] = param_3[0x2b];
    puVar6[0x30] = param_3[0x33];
    puVar6[0x38] = param_3[0x3b];
    puVar6 = param_1 + param_2[4];
    *puVar6 = param_3[4];
    puVar6[8] = param_3[0xc];
    puVar6[0x10] = param_3[0x14];
    puVar6[0x18] = param_3[0x1c];
    puVar6[0x20] = param_3[0x24];
    puVar6[0x28] = param_3[0x2c];
    puVar6[0x30] = param_3[0x34];
    puVar6[0x38] = param_3[0x3c];
    puVar6 = param_1 + param_2[5];
    *puVar6 = param_3[5];
    puVar6[8] = param_3[0xd];
    puVar6[0x10] = param_3[0x15];
    puVar6[0x18] = param_3[0x1d];
    puVar6[0x20] = param_3[0x25];
    puVar6[0x28] = param_3[0x2d];
    puVar6[0x30] = param_3[0x35];
    puVar6[0x38] = param_3[0x3d];
    puVar6 = param_1 + param_2[6];
    *puVar6 = param_3[6];
    puVar6[8] = param_3[0xe];
    puVar6[0x10] = param_3[0x16];
    puVar6[0x18] = param_3[0x1e];
    puVar6[0x20] = param_3[0x26];
    puVar6[0x28] = param_3[0x2e];
    puVar6[0x30] = param_3[0x36];
    puVar6[0x38] = param_3[0x3e];
    param_1 = param_1 + param_2[7];
    *param_1 = param_3[7];
    param_1[8] = param_3[0xf];
    param_1[0x10] = param_3[0x17];
    param_1[0x18] = param_3[0x1f];
    param_1[0x20] = param_3[0x27];
    param_1[0x28] = param_3[0x2f];
    param_1[0x30] = param_3[0x37];
    param_1[0x38] = param_3[0x3f];
  }
  return;
}


// ==== 016a4014  FUN_016a4014  size=132

void FUN_016a4014(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined1 auStack_a0 [88];
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_1;
  local_48 = (undefined1 *)*param_2;
  if (local_48 == (undefined1 *)0x0) {
    local_48 = auStack_a0;
  }
  uStack_30 = 8;
  uStack_40 = 1;
  FUN_009befc4(*param_4,8,8,&local_38,&local_48,*param_3,1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016a4098  FUN_016a4098  size=1852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016a4098(double *param_1)

{
  bool bVar1;
  double *pdVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  double *pdVar11;
  ulong uVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  double *pdVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  double *pdVar28;
  ulong uVar29;
  ulong uVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double *local_f8 [2];
  ulong local_e8;
  double *pdStack_e0;
  double *local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong local_a8;
  undefined8 uStack_a0;
  double *local_98;
  ulong uStack_90;
  long local_88;
  double *pdStack_80;
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  
  uVar4 = _UNK_0040ef18;
  uVar3 = _DAT_0040ef10;
  if (*(char *)((long)param_1 + 0x231) == '\0') {
    dVar31 = 1.3322676295501878e-15;
    dVar5 = param_1[0x49];
  }
  else {
    dVar31 = param_1[0x47];
    dVar5 = param_1[0x49];
  }
  if (0 < (long)dVar5) {
    dVar31 = ABS(param_1[0x48]) * dVar31;
    if ((ulong)dVar5 < 5) {
      lVar8 = 0;
      uVar25 = 0;
    }
    else {
      uVar25 = 4;
      if (((ulong)dVar5 & 3) != 0) {
        uVar25 = (ulong)dVar5 & 3;
      }
      lVar8 = (long)dVar5 - uVar25;
      lVar10 = 0;
      lVar17 = 0;
      lVar18 = 0;
      lVar21 = 0;
      pdVar15 = param_1;
      lVar16 = lVar8;
      do {
        dVar32 = *pdVar15;
        pdVar2 = pdVar15 + 0xe;
        pdVar11 = pdVar15 + 7;
        pdVar28 = pdVar15 + 0x15;
        lVar16 = lVar16 + -4;
        pdVar15 = pdVar15 + 0x1c;
        lVar10 = lVar10 + (ulong)(dVar31 < ABS(dVar32));
        lVar17 = lVar17 + (ulong)(dVar31 < ABS(*pdVar11));
        lVar18 = lVar18 + (ulong)(dVar31 < ABS(*pdVar2));
        lVar21 = lVar21 + (ulong)(dVar31 < ABS(*pdVar28));
      } while (lVar16 != 0);
      uVar25 = lVar18 + lVar10 + lVar21 + lVar17;
    }
    lVar16 = (long)dVar5 - lVar8;
    lVar8 = lVar8 * 0x38;
    do {
      uVar27 = uVar25;
      pdVar15 = (double *)((long)param_1 + lVar8);
      lVar8 = lVar8 + 0x38;
      lVar16 = lVar16 + -1;
      uVar25 = uVar27 + (dVar31 < ABS(*pdVar15));
    } while (lVar16 != 0);
    uVar29 = uVar25 - 1;
    if (uVar29 < 5) {
      uVar30 = 6 - uVar25;
      lVar17 = uVar25 * 6 + -6;
      lVar21 = uVar25 * 7 + -6;
      uVar9 = uVar30 & 0xfffffffffffffffe;
      lVar16 = uVar27 + (dVar31 < ABS(*pdVar15));
      pdVar2 = param_1 + lVar17;
      lVar10 = 5 - lVar16;
      pdVar11 = param_1 + lVar16 * 7;
      lVar26 = 0;
      lVar8 = 0;
      lVar18 = 6 - lVar16;
      pdVar28 = param_1 + lVar16 * 6 + -6;
      pdVar15 = pdVar11 + 5;
      uVar27 = uVar29;
      do {
        pdVar11 = pdVar11 + -1;
        pdVar14 = param_1 + lVar17 + lVar8 * -6;
        if (uVar27 != uVar29) {
          uVar6 = (ulong)param_1 >> 3 & 1;
          if ((long)uVar27 < (long)uVar6 || ((ulong)param_1 & 7) != 0) {
            uVar6 = uVar27 + 1;
          }
          uVar12 = (uVar27 + 1) - uVar6;
          uVar19 = uVar12;
          if ((long)uVar12 < 0) {
            uVar19 = uVar12 + 1;
          }
          if (0 < (long)uVar6) {
            if ((uVar6 < 4) || ((pdVar14 < pdVar2 + uVar6 && (pdVar2 < pdVar14 + uVar6)))) {
              uVar22 = 0;
            }
            else {
              uVar22 = uVar6 & 0xfffffffffffffffc;
              uVar24 = uVar22;
              pdVar13 = pdVar28;
              do {
                pdVar20 = (double *)((long)pdVar13 + lVar26);
                dVar31 = *pdVar13;
                dVar32 = pdVar13[3];
                dVar5 = pdVar13[2];
                dVar33 = pdVar20[1];
                dVar36 = *pdVar20;
                dVar35 = pdVar20[3];
                dVar34 = pdVar20[2];
                uVar24 = uVar24 - 4;
                pdVar20[1] = pdVar13[1];
                *pdVar20 = dVar31;
                pdVar20[3] = dVar32;
                pdVar20[2] = dVar5;
                pdVar13[1] = dVar33;
                *pdVar13 = dVar36;
                pdVar13[3] = dVar35;
                pdVar13[2] = dVar34;
                pdVar13 = pdVar13 + 4;
              } while (uVar24 != 0);
              if (uVar6 == uVar22) goto LAB_016a433c;
            }
            lVar23 = uVar6 - uVar22;
            pdVar13 = pdVar28 + uVar22;
            do {
              dVar31 = *(double *)((long)pdVar13 + lVar26);
              lVar23 = lVar23 + -1;
              *(double *)((long)pdVar13 + lVar26) = *pdVar13;
              *pdVar13 = dVar31;
              pdVar13 = pdVar13 + 1;
            } while (lVar23 != 0);
          }
LAB_016a433c:
          uVar19 = uVar19 & 0xfffffffffffffffe;
          lVar23 = uVar19 + uVar6;
          if (1 < (long)uVar12) {
            pdVar13 = pdVar28 + uVar6;
            uVar12 = uVar6;
            do {
              dVar31 = *(double *)((long)pdVar13 + lVar26);
              dVar32 = pdVar13[1];
              dVar5 = *pdVar13;
              uVar12 = uVar12 + 2;
              pdVar13[1] = ((double *)((long)pdVar13 + lVar26))[1];
              *pdVar13 = dVar31;
              ((double *)((long)pdVar13 + lVar26))[1] = dVar32;
              *(double *)((long)pdVar13 + lVar26) = dVar5;
              pdVar13 = pdVar13 + 2;
            } while ((long)uVar12 < lVar23);
          }
          if (lVar23 <= (long)uVar27) {
            uVar12 = ((uVar25 - lVar8) - uVar6) - uVar19;
            if ((3 < uVar12) &&
               ((lVar7 = uVar6 + uVar19, param_1 + (lVar21 - lVar8) <= pdVar14 + lVar7 ||
                (param_1 + lVar21 + lVar8 * -7 <= pdVar2 + lVar7)))) {
              lVar23 = lVar23 + (uVar12 & 0xfffffffffffffffc);
              uVar6 = (lVar16 - uVar6) - uVar19 & 0xfffffffffffffffc;
              pdVar13 = pdVar28 + lVar7;
              do {
                pdVar20 = (double *)((long)pdVar13 + lVar26);
                dVar31 = *pdVar13;
                dVar32 = pdVar13[3];
                dVar5 = pdVar13[2];
                dVar33 = pdVar20[1];
                dVar36 = *pdVar20;
                dVar35 = pdVar20[3];
                dVar34 = pdVar20[2];
                uVar6 = uVar6 - 4;
                pdVar20[1] = pdVar13[1];
                *pdVar20 = dVar31;
                pdVar20[3] = dVar32;
                pdVar20[2] = dVar5;
                pdVar13[1] = dVar33;
                *pdVar13 = dVar36;
                pdVar13[3] = dVar35;
                pdVar13[2] = dVar34;
                pdVar13 = pdVar13 + 4;
              } while (uVar6 != 0);
              if (uVar12 == (uVar12 & 0xfffffffffffffffc)) goto LAB_016a4418;
            }
            lVar7 = lVar16 - lVar23;
            pdVar13 = pdVar28 + lVar23;
            do {
              dVar31 = *(double *)((long)pdVar13 + lVar26);
              lVar7 = lVar7 + -1;
              *(double *)((long)pdVar13 + lVar26) = *pdVar13;
              *pdVar13 = dVar31;
              pdVar13 = pdVar13 + 1;
            } while (lVar7 != 0);
          }
        }
LAB_016a4418:
        pdStack_e0 = param_1 + uVar27;
        dVar31 = (pdStack_e0 + uVar29 * 6)[6];
        dVar31 = dVar31 * dVar31;
        pdVar13 = pdVar15;
        lVar23 = lVar10;
        if (uVar25 < 5) {
          do {
            lVar23 = lVar23 + -1;
            dVar31 = dVar31 + *pdVar13 * *pdVar13;
            pdVar13 = pdVar13 + 6;
          } while (lVar23 != 0);
        }
        dVar5 = pdStack_e0[uVar29 * 6];
        pdVar13 = pdStack_e0 + 0x4c;
        if (dVar31 <= 2.2250738585072014e-308) {
          *pdVar13 = 0.0;
          uVar6 = uVar9;
          uVar19 = 0;
          pdVar20 = pdVar15;
          if (uVar30 < 2) {
LAB_016a44c0:
            lVar23 = lVar18 - uVar19;
            pdVar20 = pdVar11 + uVar19 * 6;
            do {
              lVar23 = lVar23 + -1;
              *pdVar20 = 0.0;
              pdVar20 = pdVar20 + 6;
            } while (lVar23 != 0);
          }
          else {
            do {
              pdVar20[-6] = 0.0;
              *pdVar20 = 0.0;
              uVar6 = uVar6 - 2;
              pdVar20 = pdVar20 + 0xc;
            } while (uVar6 != 0);
            uVar19 = uVar9;
            if (uVar30 != uVar9) goto LAB_016a44c0;
          }
          param_1[uVar27 + uVar29 * 6] = dVar5;
        }
        else {
          dVar31 = SQRT(dVar31 + dVar5 * dVar5);
          if (0.0 <= dVar5) {
            dVar31 = -dVar31;
          }
          dVar32 = dVar5 - dVar31;
          if (uVar30 < 3) {
            uVar6 = 0;
LAB_016a4528:
            lVar7 = lVar18 - uVar6;
            lVar23 = uVar6 * 0x30;
            do {
              lVar7 = lVar7 + -1;
              *(double *)((long)pdVar11 + lVar23) = *(double *)((long)pdVar11 + lVar23) / dVar32;
              lVar23 = lVar23 + 0x30;
            } while (lVar7 != 0);
          }
          else {
            lVar23 = 0;
            uVar6 = uVar9;
            do {
              dVar36 = *(double *)((long)pdVar15 + lVar23);
              uVar6 = uVar6 - 2;
              *(double *)((long)pdVar11 + lVar23) = *(double *)((long)pdVar11 + lVar23) / dVar32;
              *(double *)((long)pdVar15 + lVar23) = dVar36 / dVar32;
              lVar23 = lVar23 + 0x60;
            } while (uVar6 != 0);
            uVar6 = uVar9;
            if (uVar30 != uVar9) goto LAB_016a4528;
          }
          *pdVar13 = (dVar31 - dVar5) / dVar31;
          param_1[uVar27 + uVar29 * 6] = dVar31;
        }
        if (0 < (long)uVar27) {
          local_78 = 0;
          local_68 = 6;
          uStack_b8 = uVar4;
          local_c0 = uVar3;
          local_f8[0] = pdStack_e0 + uVar25 * 6;
          uStack_a0 = 1;
          local_e8 = uVar30;
          local_d0 = param_1;
          uStack_c8 = uVar27;
          local_a8 = uVar25;
          local_98 = param_1 + uVar29 * 6;
          uStack_90 = uVar27;
          local_88 = 7 - uVar25;
          pdStack_80 = param_1;
          uStack_70 = uVar29;
          FUN_016a54c0(&local_98,local_f8,pdVar13,param_1 + 0x52);
        }
        if (uVar27 != uVar29) {
          uVar6 = (ulong)param_1 >> 3 & 1;
          if ((long)uVar27 < (long)uVar6 || ((ulong)param_1 & 7) != 0) {
            uVar6 = uVar27 + 1;
          }
          uVar12 = (uVar27 + 1) - uVar6;
          uVar19 = uVar12;
          if ((long)uVar12 < 0) {
            uVar19 = uVar12 + 1;
          }
          if (0 < (long)uVar6) {
            if ((uVar6 < 4) || ((pdVar14 < pdVar2 + uVar6 && (pdVar2 < pdVar14 + uVar6)))) {
              uVar22 = 0;
            }
            else {
              uVar22 = uVar6 & 0xfffffffffffffffc;
              uVar24 = uVar22;
              pdVar13 = pdVar28;
              do {
                pdVar20 = (double *)((long)pdVar13 + lVar26);
                dVar31 = *pdVar13;
                dVar32 = pdVar13[3];
                dVar5 = pdVar13[2];
                dVar33 = pdVar20[1];
                dVar36 = *pdVar20;
                dVar35 = pdVar20[3];
                dVar34 = pdVar20[2];
                uVar24 = uVar24 - 4;
                pdVar20[1] = pdVar13[1];
                *pdVar20 = dVar31;
                pdVar20[3] = dVar32;
                pdVar20[2] = dVar5;
                pdVar13[1] = dVar33;
                *pdVar13 = dVar36;
                pdVar13[3] = dVar35;
                pdVar13[2] = dVar34;
                pdVar13 = pdVar13 + 4;
              } while (uVar24 != 0);
              if (uVar6 == uVar22) goto LAB_016a466c;
            }
            lVar23 = uVar6 - uVar22;
            pdVar13 = pdVar28 + uVar22;
            do {
              dVar31 = *(double *)((long)pdVar13 + lVar26);
              lVar23 = lVar23 + -1;
              *(double *)((long)pdVar13 + lVar26) = *pdVar13;
              *pdVar13 = dVar31;
              pdVar13 = pdVar13 + 1;
            } while (lVar23 != 0);
          }
LAB_016a466c:
          uVar19 = uVar19 & 0xfffffffffffffffe;
          lVar23 = uVar19 + uVar6;
          if (1 < (long)uVar12) {
            pdVar13 = pdVar28 + uVar6;
            uVar12 = uVar6;
            do {
              dVar31 = *(double *)((long)pdVar13 + lVar26);
              dVar32 = pdVar13[1];
              dVar5 = *pdVar13;
              uVar12 = uVar12 + 2;
              pdVar13[1] = ((double *)((long)pdVar13 + lVar26))[1];
              *pdVar13 = dVar31;
              ((double *)((long)pdVar13 + lVar26))[1] = dVar32;
              *(double *)((long)pdVar13 + lVar26) = dVar5;
              pdVar13 = pdVar13 + 2;
            } while ((long)uVar12 < lVar23);
          }
          if (lVar23 <= (long)uVar27) {
            uVar12 = ((uVar25 - lVar8) - uVar6) - uVar19;
            if ((3 < uVar12) &&
               ((lVar7 = uVar6 + uVar19, param_1 + (lVar21 - lVar8) <= pdVar14 + lVar7 ||
                (param_1 + lVar21 + lVar8 * -7 <= pdVar2 + lVar7)))) {
              lVar23 = lVar23 + (uVar12 & 0xfffffffffffffffc);
              uVar6 = (lVar16 - uVar6) - uVar19 & 0xfffffffffffffffc;
              pdVar14 = pdVar28 + lVar7;
              do {
                pdVar13 = (double *)((long)pdVar14 + lVar26);
                dVar31 = *pdVar14;
                dVar32 = pdVar14[3];
                dVar5 = pdVar14[2];
                dVar33 = pdVar13[1];
                dVar36 = *pdVar13;
                dVar35 = pdVar13[3];
                dVar34 = pdVar13[2];
                uVar6 = uVar6 - 4;
                pdVar13[1] = pdVar14[1];
                *pdVar13 = dVar31;
                pdVar13[3] = dVar32;
                pdVar13[2] = dVar5;
                pdVar14[1] = dVar33;
                *pdVar14 = dVar36;
                pdVar14[3] = dVar35;
                pdVar14[2] = dVar34;
                pdVar14 = pdVar14 + 4;
              } while (uVar6 != 0);
              if (uVar12 == (uVar12 & 0xfffffffffffffffc)) goto LAB_016a4264;
            }
            lVar7 = lVar16 - lVar23;
            pdVar14 = pdVar28 + lVar23;
            do {
              dVar31 = *(double *)((long)pdVar14 + lVar26);
              lVar7 = lVar7 + -1;
              *(double *)((long)pdVar14 + lVar26) = *pdVar14;
              *pdVar14 = dVar31;
              pdVar14 = pdVar14 + 1;
            } while (lVar7 != 0);
          }
        }
LAB_016a4264:
        lVar8 = lVar8 + 1;
        lVar26 = lVar26 + -0x30;
        lVar16 = lVar16 + -1;
        pdVar15 = pdVar15 + -1;
        bVar1 = 0 < (long)uVar27;
        uVar27 = uVar27 - 1;
      } while (bVar1);
    }
  }
  return;
}


// ==== 016a47d4  FUN_016a47d4  size=1580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016a47d4(double *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  double dVar25;
  double dVar26;
  double dVar27;
  double *local_170;
  long lStack_168;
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
  long lStack_f0;
  double *local_e8;
  double *local_e0;
  double local_d8;
  double *local_d0;
  double dStack_c8;
  double dStack_c0;
  undefined8 local_b8;
  double local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  double local_78;
  
  bVar3 = false;
  dVar18 = SQRT(param_1[4] * param_1[4] + param_1[2] * param_1[2] + *param_1 * *param_1 +
                param_1[5] * param_1[5] + param_1[3] * param_1[3] + param_1[1] * param_1[1]);
  param_1[0x40] = dVar18;
  param_1[0x3a] = dVar18;
  pdVar15 = param_1 + 6;
  dVar18 = SQRT(param_1[10] * param_1[10] + param_1[8] * param_1[8] + *pdVar15 * *pdVar15 +
                param_1[0xb] * param_1[0xb] + param_1[9] * param_1[9] + param_1[7] * param_1[7]);
  param_1[0x41] = dVar18;
  param_1[0x3b] = dVar18;
  dVar18 = SQRT(param_1[0x10] * param_1[0x10] + param_1[0xe] * param_1[0xe] +
                param_1[0xc] * param_1[0xc] +
                param_1[0x11] * param_1[0x11] + param_1[0xf] * param_1[0xf] +
                param_1[0xd] * param_1[0xd]);
  dVar21 = SQRT(param_1[0x16] * param_1[0x16] + param_1[0x14] * param_1[0x14] +
                param_1[0x12] * param_1[0x12] +
                param_1[0x17] * param_1[0x17] + param_1[0x15] * param_1[0x15] +
                param_1[0x13] * param_1[0x13]);
  param_1[0x42] = dVar18;
  param_1[0x3c] = dVar18;
  param_1[0x43] = dVar21;
  param_1[0x3d] = dVar21;
  dVar18 = SQRT(param_1[0x1c] * param_1[0x1c] + param_1[0x1a] * param_1[0x1a] +
                param_1[0x18] * param_1[0x18] +
                param_1[0x1d] * param_1[0x1d] + param_1[0x1b] * param_1[0x1b] +
                param_1[0x19] * param_1[0x19]);
  dVar21 = SQRT(param_1[0x22] * param_1[0x22] + param_1[0x20] * param_1[0x20] +
                param_1[0x1e] * param_1[0x1e] +
                param_1[0x23] * param_1[0x23] + param_1[0x21] * param_1[0x21] +
                param_1[0x1f] * param_1[0x1f]);
  param_1[0x44] = dVar18;
  param_1[0x3e] = dVar18;
  param_1[0x45] = dVar21;
  param_1[0x3f] = dVar21;
  uVar5 = _UNK_0040fc48;
  uVar4 = _DAT_0040fc40;
  dVar21 = *(double *)*(undefined1 (*) [16])(param_1 + 0x3a);
  auVar24 = NEON_fmax(*(undefined1 (*) [16])(param_1 + 0x3c),*(undefined1 (*) [16])(param_1 + 0x3e),
                      8);
  auVar24 = NEON_fmax(*(undefined1 (*) [16])(param_1 + 0x3a),auVar24,8);
  auVar24 = NEON_fmaxp(auVar24,auVar24,8);
  dVar22 = auVar24._0_8_ * 2.220446049250313e-16;
  dVar18 = 0.0;
  pdVar14 = param_1 + 7;
  param_1[0x49] = 2.96439387504748e-323;
  param_1[0x48] = 0.0;
  pdVar16 = param_1;
  do {
    lVar6 = 0;
    lVar17 = 0x3b;
    dVar19 = dVar21;
    do {
      dVar23 = pdVar16[lVar17];
      lVar9 = lVar17 + -0x3a;
      lVar17 = lVar17 + 1;
      dVar13 = dVar23;
      if (dVar23 <= dVar19) {
        dVar23 = dVar19;
        lVar9 = lVar6;
        dVar13 = dVar21;
      }
      dVar21 = dVar13;
      lVar6 = lVar9;
      dVar13 = dVar18;
      dVar19 = dVar23;
    } while ((long)dVar18 + lVar17 != 0x40);
    while( true ) {
      lVar17 = 6 - (long)dVar13;
      if ((param_1[0x49] == 2.96439387504748e-323) &&
         (dVar21 * dVar21 < ((dVar22 * dVar22) / 6.0) * (double)lVar17)) {
        param_1[0x49] = dVar13;
      }
      dVar18 = (double)(lVar6 + (long)dVar13);
      param_1[(long)dVar13 + 0x2e] = dVar18;
      if (lVar6 != 0) {
        pdVar8 = param_1 + (long)dVar13 * 6;
        dVar27 = *pdVar8;
        pdVar10 = param_1 + (long)dVar18 * 6;
        dVar26 = pdVar10[1];
        dVar25 = *pdVar10;
        dVar21 = pdVar10[2];
        dVar19 = pdVar10[3];
        dVar20 = pdVar8[3];
        dVar23 = pdVar8[2];
        pdVar10[1] = pdVar8[1];
        *pdVar10 = dVar27;
        pdVar10[3] = dVar20;
        pdVar10[2] = dVar23;
        pdVar8[1] = dVar26;
        *pdVar8 = dVar25;
        pdVar8[3] = dVar19;
        pdVar8[2] = dVar21;
        dVar23 = pdVar8[4];
        dVar21 = pdVar10[4];
        dVar19 = pdVar10[5];
        pdVar10[5] = pdVar8[5];
        pdVar10[4] = dVar23;
        pdVar8[5] = dVar19;
        pdVar8[4] = dVar21;
        dVar21 = param_1[(long)dVar13 + 0x3a];
        param_1[(long)dVar13 + 0x3a] = param_1[(long)dVar18 + 0x3a];
        param_1[(long)dVar18 + 0x3a] = dVar21;
        dVar21 = param_1[(long)dVar13 + 0x40];
        param_1[(long)dVar13 + 0x40] = param_1[(long)dVar18 + 0x40];
        param_1[(long)dVar18 + 0x40] = dVar21;
        bVar3 = (bool)(bVar3 ^ 1);
      }
      pdVar8 = param_1 + (long)dVar13 * 6;
      local_170 = pdVar8 + (long)dVar13;
      local_108 = 5 - (long)dVar13;
      local_110 = local_170 + 1;
      local_118 = 6;
      uStack_140 = 0;
      local_130 = 6;
      dStack_c8 = 0.0;
      local_b8 = 6;
      uStack_98 = uVar5;
      local_a0 = uVar4;
      local_88 = 6;
      lStack_168 = lVar17;
      local_158 = pdVar8;
      local_148 = param_1;
      dStack_138 = dVar13;
      dStack_128 = dVar13;
      local_f8 = local_170;
      local_e0 = pdVar8;
      local_d0 = param_1;
      local_b0 = dVar13;
      lStack_f0 = lVar17;
      dStack_c0 = dVar13;
      FUN_0070922c(&local_170,&local_110,param_1 + (long)dVar13 + 0x24,&local_78);
      param_1[(long)dVar13 * 7] = local_78;
      if (param_1[0x48] < ABS(local_78)) {
        param_1[0x48] = ABS(local_78);
      }
      uVar12 = 5 - (long)dVar13;
      dVar18 = (double)((long)dVar13 + 1);
      local_170 = param_1 + (long)dVar13 + (long)dVar18 * 6;
      local_110 = pdVar8 + (long)dVar18;
      uStack_140 = 6;
      local_e0 = (double *)0x0;
      local_d0 = (double *)0x6;
      local_b8 = 6;
      lStack_168 = lVar17;
      local_160 = uVar12;
      local_158 = param_1;
      local_150 = dVar13;
      local_148 = (double *)dVar18;
      local_108 = uVar12;
      local_f8 = pdVar8;
      local_e8 = param_1;
      local_d8 = dVar13;
      dStack_c8 = dVar18;
      FUN_016a4e00(&local_170,&local_110,param_1 + (long)dVar13 + 0x24,param_1 + (long)dVar13 + 0x35
                  );
      if ((ulong)dVar13 < 5) {
        if (uVar12 == 0) {
          lVar17 = 0;
          pdVar8 = pdVar15;
          do {
            dVar21 = pdVar16[lVar17 + 0x3b];
            if (dVar21 != 0.0) {
              dVar19 = (ABS(*pdVar8) / dVar21 + 1.0) * (1.0 - ABS(*pdVar8) / dVar21);
              if (dVar19 <= 0.0) {
                dVar19 = 0.0;
              }
              if (1.4901161193847656e-08 <
                  (dVar21 / pdVar16[lVar17 + 0x41]) * (dVar21 / pdVar16[lVar17 + 0x41]) * dVar19) {
                dVar21 = dVar21 * SQRT(dVar19);
              }
              else {
                pdVar16[lVar17 + 0x41] = 0.0;
                dVar21 = 0.0;
              }
              pdVar16[lVar17 + 0x3b] = dVar21;
            }
            lVar17 = lVar17 + 1;
            pdVar8 = pdVar8 + 6;
          } while ((long)dVar13 + lVar17 != 5);
        }
        else {
          uVar7 = uVar12 & 0xfffffffffffffffe;
          pdVar8 = pdVar14;
          dVar21 = dVar18;
          do {
            dVar19 = param_1[(long)dVar21 + 0x3a];
            if (dVar19 != 0.0) {
              dVar23 = (ABS(param_1[(long)dVar21 * 6 + (long)dVar13]) / dVar19 + 1.0) *
                       (1.0 - ABS(param_1[(long)dVar21 * 6 + (long)dVar13]) / dVar19);
              if (dVar23 <= 0.0) {
                dVar23 = 0.0;
              }
              if (1.4901161193847656e-08 <
                  (dVar19 / param_1[(long)dVar21 + 0x40]) * (dVar19 / param_1[(long)dVar21 + 0x40])
                  * dVar23) {
                dVar19 = dVar19 * SQRT(dVar23);
              }
              else {
                pdVar10 = param_1 + (long)dVar21 * 6 + (long)dVar18;
                if (dVar13 == 1.97626258336499e-323) {
                  dVar19 = *pdVar10 * *pdVar10;
                }
                else {
                  dVar19 = *pdVar10 * *pdVar10;
                  dVar23 = pdVar10[1] * pdVar10[1];
                  if ((ulong)dVar13 < 2) {
                    dVar20 = SUB168(*(undefined1 (*) [16])(pdVar10 + 2),0);
                    dVar25 = SUB168(*(undefined1 (*) [16])(pdVar10 + 2),8);
                    dVar19 = dVar19 + dVar20 * dVar20;
                    dVar23 = dVar23 + dVar25 * dVar25;
                    if ((long)(uVar12 & 0xfffffffffffffffc) < (long)uVar7) {
                      dVar20 = SUB168(*(undefined1 (*) [16])
                                       (pdVar10 + (uVar12 & 0xfffffffffffffffc)),0);
                      dVar25 = SUB168(*(undefined1 (*) [16])
                                       (pdVar10 + (uVar12 & 0xfffffffffffffffc)),8);
                      dVar19 = dVar19 + dVar20 * dVar20;
                      dVar23 = dVar23 + dVar25 * dVar25;
                    }
                  }
                  dVar19 = dVar19 + dVar23;
                  uVar11 = uVar7;
                  if (uVar7 < uVar12) {
                    do {
                      uVar1 = uVar11 + 1;
                      dVar19 = dVar19 + pdVar8[uVar11] * pdVar8[uVar11];
                      uVar11 = uVar1;
                    } while ((long)dVar13 + uVar1 != 5);
                  }
                }
                dVar19 = SQRT(dVar19);
                param_1[(long)dVar21 + 0x40] = dVar19;
              }
              param_1[(long)dVar21 + 0x3a] = dVar19;
            }
            dVar21 = (double)((long)dVar21 + 1);
            pdVar8 = pdVar8 + 6;
          } while (dVar21 != 2.96439387504748e-323);
        }
      }
      dVar19 = DAT_00418cc0;
      dVar21 = _DAT_00414930;
      if (dVar18 == 2.96439387504748e-323) {
        param_1[0x2b] = _UNK_00414938;
        param_1[0x2a] = dVar21;
        uVar12 = -((ulong)param_1[0x2e] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x2e] & 0xffffffff) << 2;
        param_1[0x2c] = dVar19;
        *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)((long)param_1 + uVar12 + 0x150);
        *(undefined4 *)((long)param_1 + uVar12 + 0x150) = 0;
        uVar2 = *(undefined4 *)((long)param_1 + 0x154);
        uVar12 = -((ulong)param_1[0x2f] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x2f] & 0xffffffff) << 2;
        *(undefined4 *)((long)param_1 + 0x154) = *(undefined4 *)((long)param_1 + uVar12 + 0x150);
        *(undefined4 *)((long)param_1 + uVar12 + 0x150) = uVar2;
        uVar2 = *(undefined4 *)(param_1 + 0x2b);
        uVar12 = -((ulong)param_1[0x30] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x30] & 0xffffffff) << 2;
        *(undefined4 *)(param_1 + 0x2b) = *(undefined4 *)((long)param_1 + uVar12 + 0x150);
        *(undefined4 *)((long)param_1 + uVar12 + 0x150) = uVar2;
        uVar2 = *(undefined4 *)((long)param_1 + 0x15c);
        uVar12 = -((ulong)param_1[0x31] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x31] & 0xffffffff) << 2;
        *(undefined4 *)((long)param_1 + 0x15c) = *(undefined4 *)((long)param_1 + uVar12 + 0x150);
        *(undefined4 *)((long)param_1 + uVar12 + 0x150) = uVar2;
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        uVar12 = -((ulong)param_1[0x32] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x32] & 0xffffffff) << 2;
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)((long)param_1 + uVar12 + 0x150);
        *(undefined4 *)((long)param_1 + uVar12 + 0x150) = uVar2;
        uVar12 = -((ulong)param_1[0x33] >> 0x1f & 1) & 0xfffffffc00000000 |
                 ((ulong)param_1[0x33] & 0xffffffff) << 2;
        uVar2 = *(undefined4 *)((long)param_1 + 0x164);
        *(undefined4 *)((long)param_1 + 0x164) = *(undefined4 *)((long)param_1 + uVar12 + 0x150);
        dVar18 = -NAN;
        if (!bVar3) {
          dVar18 = 4.94065645841247e-324;
        }
        *(undefined4 *)((long)param_1 + uVar12 + 0x150) = uVar2;
        param_1[0x4a] = dVar18;
        *(undefined1 *)(param_1 + 0x46) = 1;
        return;
      }
      dVar21 = param_1[(long)dVar13 + 0x3b];
      pdVar16 = pdVar16 + 1;
      pdVar14 = pdVar14 + 7;
      pdVar15 = pdVar15 + 7;
      if (dVar18 != 2.47032822920623e-323) break;
      lVar6 = 0;
      dVar13 = dVar18;
    }
  } while( true );
}


