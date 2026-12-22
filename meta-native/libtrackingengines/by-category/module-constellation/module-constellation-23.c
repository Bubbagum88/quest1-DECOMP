// module-constellation part 23 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015b8dd0  FUN_015b8dd0  [none]
//   015b9008  FUN_015b9008  [none]
//   015b9088  FUN_015b9088  [none]
//   015b9294  FUN_015b9294  [none]
//   015b9334  FUN_015b9334  [none]
//   015b9354  FUN_015b9354  [none]
//   015b9368  FUN_015b9368  [none]
//   015b94ac  FUN_015b94ac  [none]
//   015b97f4  FUN_015b97f4  [none]
//   015b9930  FUN_015b9930  [none]
//   015b9d34  FUN_015b9d34  [none]
//   015ba128  FUN_015ba128  [none]
//   015ba458  FUN_015ba458  [none]
//   015baa68  FUN_015baa68  [none]
//   015baaa0  FUN_015baaa0  [none]
//   015badf4  FUN_015badf4  [none]
//   015baf58  FUN_015baf58  [none]
//   015baf8c  FUN_015baf8c  [none]
//   015bb00c  FUN_015bb00c  [none]
//   015bb1c4  FUN_015bb1c4  [none]
//   015bb3a0  FUN_015bb3a0  [none]
//   015bb9e4  FUN_015bb9e4  [none]
//   015bbc58  FUN_015bbc58  [none]
//   015bbdd4  FUN_015bbdd4  [none]
//   015bbe40  FUN_015bbe40  [none]
//   015bbf48  FUN_015bbf48  [none]
//   015bc02c  FUN_015bc02c  [none]
//   015bc53c  FUN_015bc53c  [none]
//   015bca90  FUN_015bca90  [none]
//   015bcee0  FUN_015bcee0  [none]
//   015bd008  FUN_015bd008  [none]
//   015bd1b4  FUN_015bd1b4  [none]
//   015bd318  FUN_015bd318  [none]
//   015cad6c  FUN_015cad6c  [none]
//   015cadc8  FUN_015cadc8  [none]
//   015cafe8  FUN_015cafe8  [none]
//   015cb568  FUN_015cb568  [none]
//   015cb8bc  FUN_015cb8bc  [none]
//   015cbab8  FUN_015cbab8  [none]
//   015cbc04  FUN_015cbc04  [none]
//   015cbd50  FUN_015cbd50  [none]
//   015cc8d0  FUN_015cc8d0  [none]
//   015ccadc  FUN_015ccadc  [none]
//   015cd320  FUN_015cd320  [none]

// ==== 015b8dd0  FUN_015b8dd0  size=568

undefined8
FUN_015b8dd0(double param_1,double param_2,double param_3,double param_4,double *param_5,
            char *param_6)

{
  undefined8 uVar1;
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
  double local_80;
  double dStack_78;
  double local_70;
  double local_68;
  double dStack_60;
  double local_58;
  double local_50;
  double dStack_48;
  double local_40;
  
  if (*param_6 == '\0') {
LAB_015b8e78:
    if (param_6[1] == '\0') {
      if (param_6[2] != '\0') {
        dVar17 = (double)*(float *)(param_6 + 0x2fc);
        dVar11 = (double)*(float *)(param_6 + 0x2f8);
        dVar8 = param_5[5];
        dVar7 = param_5[4];
        dVar10 = (double)*(float *)(param_6 + 0x300);
        dVar15 = param_5[2];
        dVar14 = param_5[1];
        dVar4 = param_5[3];
        dVar2 = *(double *)(param_6 + 0x28) * dVar17 + dVar11 * *(double *)(param_6 + 0x10) +
                dVar10 * *(double *)(param_6 + 0x40);
        dVar6 = param_5[8];
        dVar5 = param_5[7];
        dVar12 = *param_5;
        dVar9 = *(double *)(param_6 + 0x30) * dVar17 + *(double *)(param_6 + 0x18) * dVar11 +
                *(double *)(param_6 + 0x48) * dVar10;
        dVar13 = *(double *)(param_6 + 0x38) * dVar17 + *(double *)(param_6 + 0x20) * dVar11 +
                 *(double *)(param_6 + 0x50) * dVar10;
        dVar16 = param_5[6];
        dVar3 = cos(param_4);
        if ((dVar9 * dVar7 + dVar4 * dVar2 + dVar13 * dVar8) * dVar17 +
            dVar11 * (dVar15 * dVar13 + dVar14 * dVar9 + dVar2 * dVar12) +
            dVar10 * (dVar9 * dVar5 + dVar16 * dVar2 + dVar13 * dVar6) <= dVar3) goto LAB_015b8fec;
      }
    }
    else {
      dVar7 = param_5[2];
      dVar6 = param_5[3];
      dVar16 = *(double *)(param_6 + 0x30);
      dVar13 = *(double *)(param_6 + 0x28);
      dVar2 = *param_5;
      dVar3 = param_5[1];
      dVar10 = *(double *)(param_6 + 0x18);
      dVar17 = *(double *)(param_6 + 0x10);
      dVar4 = param_5[6];
      dVar5 = param_5[7];
      dVar8 = param_5[4];
      dVar9 = param_5[5];
      dVar14 = *(double *)(param_6 + 0x48);
      dVar12 = *(double *)(param_6 + 0x40);
      dVar11 = param_5[8];
      local_80 = dVar13 * dVar6 + dVar17 * dVar2 + dVar12 * dVar4;
      dStack_78 = dVar16 * dVar6 + dVar10 * dVar2 + dVar14 * dVar4;
      local_68 = dVar13 * dVar8 + dVar17 * dVar3 + dVar12 * dVar5;
      dStack_60 = dVar16 * dVar8 + dVar10 * dVar3 + dVar14 * dVar5;
      local_50 = dVar13 * dVar9 + dVar17 * dVar7 + dVar12 * dVar11;
      dStack_48 = dVar16 * dVar9 + dVar10 * dVar7 + dVar14 * dVar11;
      dVar16 = *(double *)(param_6 + 0x38);
      dVar13 = *(double *)(param_6 + 0x20);
      dVar17 = *(double *)(param_6 + 0x50);
      local_70 = dVar6 * dVar16 + dVar13 * dVar2 + dVar17 * dVar4;
      dVar3 = dVar8 * dVar16 + dVar13 * dVar3 + dVar17 * dVar5;
      dVar4 = dVar9 * dVar16 + dVar13 * dVar7 + dVar17 * dVar11;
      local_58 = dVar3;
      local_40 = dVar4;
      dVar2 = (double)FUN_007cf2b4(&local_80);
      if (param_3 * param_3 < dVar3 * dVar3 + dVar2 * dVar2 + dVar4 * dVar4) goto LAB_015b8fec;
    }
    uVar1 = 1;
  }
  else {
    local_80 = *(double *)(param_6 + 0x58);
    dStack_78 = *(double *)(param_6 + 0x60);
    local_70 = *(double *)(param_6 + 0x68);
    if ((param_5[10] - dStack_78) * (param_5[10] - dStack_78) +
        (param_5[9] - local_80) * (param_5[9] - local_80) +
        (param_5[0xb] - local_70) * (param_5[0xb] - local_70) <= param_1 * param_1) {
      dVar2 = 1.0 / SQRT(dStack_78 * dStack_78 + local_80 * local_80 + local_70 * local_70);
      local_80 = local_80 * dVar2;
      dStack_78 = dStack_78 * dVar2;
      local_70 = local_70 * dVar2;
      dVar2 = (double)FUN_015baa68(param_5 + 9,&local_80);
      if (dVar2 <= param_2 * param_2) goto LAB_015b8e78;
    }
LAB_015b8fec:
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 015b9008  FUN_015b9008  size=128

uint FUN_015b9008(long param_1,short *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_2 + 4) * 2;
  if (lVar2 == 0) {
    uVar1 = 1;
  }
  else {
    do {
      lVar2 = lVar2 + -2;
      uVar1 = FUN_015b9088(*(long *)(param_1 + 0x70) + (long)*param_2 * 0x24,param_3,param_4);
      if ((uVar1 & 1) == 0) break;
      param_2 = param_2 + 1;
    } while (lVar2 != 0);
  }
  return uVar1 & 1;
}


// ==== 015b9088  FUN_015b9088  size=524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_015b9088(float *param_1,double *param_2,long *param_3)

{
  int iVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b0;
  double dStack_a8;
  undefined8 local_a0 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78 [2];
  undefined8 local_68;
  double *local_58 [2];
  undefined1 *local_48 [5];
  
  local_48[0] = (undefined1 *)&local_d0;
  dVar8 = (double)param_1[1];
  dVar4 = (double)*param_1;
  dVar3 = (double)param_1[2];
  local_c0 = param_2[7] * dVar8 + dVar4 * param_2[6] + dVar3 * param_2[8] + param_2[0xb];
  if (local_c0 < *(double *)(PTR_DAT_019a6370 + 0x10)) {
    return false;
  }
  if (*(double *)(PTR_DAT_019a6378 + 0x10) < local_c0) {
    return false;
  }
  dVar6 = (double)param_1[4];
  dVar5 = (double)param_1[3];
  dVar7 = (double)param_1[5];
  dStack_c8 = param_2[4] * dVar8 + dVar4 * param_2[3] + dVar3 * param_2[5] + param_2[10];
  local_d0 = param_2[1] * dVar8 + dVar4 * *param_2 + dVar3 * param_2[2] + param_2[9];
  if ((double)param_1[6] <=
      2.220446049250313e-16 -
      ((param_2[4] * dVar6 + dVar5 * param_2[3] + dVar7 * param_2[5]) * dStack_c8 +
       local_d0 * (param_2[1] * dVar6 + dVar5 * *param_2 + dVar7 * param_2[2]) +
      local_c0 * (param_2[7] * dVar6 + dVar5 * param_2[6] + dVar7 * param_2[8])) /
      SQRT(dStack_c8 * dStack_c8 + local_d0 * local_d0 + local_c0 * local_c0)) {
    if (param_3 == (long *)0x0) {
      return true;
    }
    local_58[0] = &local_b0;
    local_78[0] = 0;
    local_68 = 2;
    local_a0[0] = 0;
    uStack_88 = _UNK_00412ae8;
    local_90 = _DAT_00412ae0;
    uVar2 = (**(code **)(*param_3 + 0xd0))(param_3,local_48,local_58,local_78,local_a0);
    if ((uVar2 & 1) == 0) {
      dStack_a8 = dRam0000000001a3bee8;
      local_b0 = _DAT_01a3bee0;
    }
    dVar3 = *(double *)(PTR_DAT_019a6380 + 0x10);
    iVar1 = (**(code **)(*param_3 + 0x80))(param_3);
    if (((-dVar3 <= local_b0) && (-dVar3 <= dStack_a8)) &&
       (local_b0 <= dVar3 + (double)((short)iVar1 + -1))) {
      return dStack_a8 <= dVar3 + (double)((iVar1 >> 0x10) + -1);
    }
  }
  return false;
}


// ==== 015b9294  FUN_015b9294  size=160

void FUN_015b9294(double *param_1,float *param_2,double *param_3)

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
  
  dVar1 = *param_3;
  dVar2 = param_3[1];
  dVar9 = param_3[4];
  dVar10 = param_3[5];
  dVar13 = param_3[6];
  dVar15 = param_3[7];
  dVar4 = (double)param_2[1];
  dVar11 = (double)param_2[4];
  dVar6 = param_3[2];
  dVar7 = param_3[3];
  dVar3 = (double)*param_2;
  dVar5 = (double)param_2[3];
  dVar8 = param_3[8];
  dVar12 = param_3[10];
  dVar14 = param_3[0xb];
  dVar16 = (double)param_2[2];
  dVar17 = (double)param_2[5];
  *param_1 = dVar2 * dVar4 + dVar3 * dVar1 + dVar16 * dVar6 + param_3[9];
  param_1[1] = dVar9 * dVar4 + dVar3 * dVar7 + dVar16 * dVar10 + dVar12;
  param_1[2] = dVar15 * dVar4 + dVar3 * dVar13 + dVar16 * dVar8 + dVar14;
  param_1[3] = dVar2 * dVar11 + dVar5 * dVar1 + dVar17 * dVar6;
  param_1[4] = dVar9 * dVar11 + dVar5 * dVar7 + dVar17 * dVar10;
  param_1[5] = dVar15 * dVar11 + dVar5 * dVar13 + dVar17 * dVar8;
  return;
}


// ==== 015b9334  FUN_015b9334  size=32

bool FUN_015b9334(double param_1,long param_2)

{
  return param_1 + 2.220446049250313e-16 < (double)*(float *)(param_2 + 0x18);
}


// ==== 015b9354  FUN_015b9354  size=20

bool FUN_015b9354(double param_1,long param_2)

{
  return (double)*(float *)(param_2 + 0x1c) <= param_1;
}


// ==== 015b9368  FUN_015b9368  size=324

void FUN_015b9368(long param_1,double *param_2,long param_3)

{
  double *pdVar1;
  int iVar2;
  ulong uVar3;
  double *pdVar4;
  long lVar5;
  undefined8 *puVar6;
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
  
  uVar3 = *(ulong *)(param_3 + 0x180) & 0xffffffff;
  iVar2 = (int)*(ulong *)(param_3 + 0x180);
  *(long *)(param_1 + 0x180) = (long)iVar2;
  if (uVar3 != 0) {
    lVar5 = (long)iVar2;
    puVar6 = (undefined8 *)(param_1 + 0x40);
    do {
      puVar6[-4] = 0;
      puVar6[-5] = 0;
      puVar6[-1] = 0;
      *puVar6 = 0x3ff0000000000000;
      puVar6[-2] = 0;
      puVar6[-3] = 0;
      puVar6[-6] = 0;
      puVar6[-7] = 0;
      puVar6[-8] = 0x3ff0000000000000;
      puVar6[-4] = 0x3ff0000000000000;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      lVar5 = lVar5 + -1;
      puVar6 = puVar6 + 0xc;
    } while (lVar5 != 0);
  }
  if (0 < iVar2) {
    dVar8 = param_2[1];
    dVar7 = *param_2;
    dVar10 = param_2[4];
    dVar9 = param_2[3];
    dVar12 = param_2[7];
    dVar11 = param_2[6];
    dVar13 = param_2[2];
    dVar14 = param_2[5];
    dVar15 = param_2[8];
    dVar16 = param_2[9];
    dVar17 = param_2[10];
    dVar18 = param_2[0xb];
    pdVar1 = (double *)(param_1 + 0x30);
    pdVar4 = (double *)(param_3 + 0x30);
    do {
      dVar20 = pdVar4[-6];
      dVar21 = pdVar4[-5];
      dVar23 = pdVar4[-2];
      dVar24 = pdVar4[-1];
      dVar25 = *pdVar4;
      dVar27 = pdVar4[1];
      dVar19 = pdVar4[-4];
      dVar22 = pdVar4[-3];
      dVar29 = pdVar4[2];
      dVar30 = pdVar4[3];
      dVar26 = pdVar4[4];
      dVar28 = pdVar4[5];
      uVar3 = uVar3 - 1;
      pdVar1[-5] = dVar10 * dVar21 + dVar8 * dVar20 + dVar12 * dVar19;
      pdVar1[-6] = dVar9 * dVar21 + dVar7 * dVar20 + dVar11 * dVar19;
      pdVar1[-4] = dVar21 * dVar14 + dVar13 * dVar20 + dVar15 * dVar19;
      pdVar1[-2] = dVar10 * dVar23 + dVar8 * dVar22 + dVar12 * dVar24;
      pdVar1[-3] = dVar9 * dVar23 + dVar7 * dVar22 + dVar11 * dVar24;
      pdVar1[-1] = dVar14 * dVar23 + dVar22 * dVar13 + dVar24 * dVar15;
      *pdVar1 = dVar9 * dVar27 + dVar7 * dVar25 + dVar11 * dVar29;
      pdVar1[1] = dVar10 * dVar27 + dVar8 * dVar25 + dVar12 * dVar29;
      pdVar1[2] = dVar14 * dVar27 + dVar25 * dVar13 + dVar29 * dVar15;
      pdVar1[3] = dVar30 + dVar21 * dVar17 + dVar16 * dVar20 + dVar18 * dVar19;
      pdVar1[4] = dVar26 + dVar23 * dVar17 + dVar16 * dVar22 + dVar18 * dVar24;
      pdVar1[5] = dVar27 * dVar17 + dVar16 * dVar25 + dVar18 * dVar29 + dVar28;
      pdVar1 = pdVar1 + 0xc;
      pdVar4 = pdVar4 + 0xc;
    } while (uVar3 != 0);
  }
  return;
}


// ==== 015b94ac  FUN_015b94ac  size=840

void FUN_015b94ac(long param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  ulong uVar4;
  double *pdVar5;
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
  double local_130 [7];
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double adStack_b8 [3];
  double local_58;
  
  dVar3 = DAT_00418620;
  dVar25 = *param_3;
  dVar26 = param_3[1];
  dVar11 = param_2[4];
  dVar13 = param_2[5];
  dVar10 = param_2[3];
  dVar17 = param_3[2];
  dVar12 = param_2[10];
  dVar7 = dVar26 * param_2[7] + param_2[6] * dVar25 + param_2[8] * dVar17 + param_2[0xb];
  dVar22 = (param_2[1] * dVar26 + dVar25 * *param_2 + dVar17 * param_2[2] + param_2[9]) / dVar7;
  pdVar5 = (double *)(param_1 + 8);
  uVar4 = 0;
  local_130[1] = DAT_00418628;
  dVar6 = DAT_00418628;
  local_130[0] = dVar22;
  do {
    dStack_f8 = param_2[1];
    local_130[6] = *param_2;
    dStack_e8 = param_2[3];
    local_f0 = param_2[2];
    local_c0 = param_2[8];
    dStack_d8 = param_2[5];
    local_e0 = param_2[4];
    dVar9 = param_2[7];
    local_d0 = param_2[6];
    adStack_b8[0] = param_2[9];
    adStack_b8[2] = param_2[0xb];
    adStack_b8[1] = param_2[10];
    if (uVar4 < 3) {
      adStack_b8[uVar4] = adStack_b8[uVar4] + dVar6;
    }
    else {
      local_130[3] = 0.0;
      local_130[4] = 0.0;
      local_130[5] = 0.0;
      local_130[uVar4] = 1e-06;
      dVar2 = local_130[5];
      dVar1 = local_130[4];
      dVar22 = local_130[3];
      dVar15 = local_130[3] * local_130[3];
      dVar19 = local_130[4] * local_130[4];
      dVar18 = dVar15 + dVar19;
      dVar16 = local_130[5] * local_130[5];
      dVar8 = dVar18 + dVar16;
      dStack_c8 = dVar9;
      if (dVar3 <= dVar8) {
        if (dVar6 <= dVar8) {
          dVar6 = 1.0 / SQRT(dVar8);
          sincos(SQRT(dVar8),&local_58,local_130 + 2);
          dVar9 = local_58 * dVar6;
          dVar6 = (1.0 - local_130[2]) * dVar6 * dVar6;
        }
        else {
          dVar6 = dVar8 * -0.041666666666666664 + 0.5;
          dVar9 = (DAT_00418c10 * dVar8 + 1.0) * dVar8 * -0.16666666666666666 + 1.0;
        }
      }
      else {
        dVar9 = dVar8 * -0.16666666666666666 + 1.0;
        dVar6 = 0.5;
      }
      dVar21 = 1.0 - dVar6 * dVar18;
      dVar18 = 1.0 - dVar6 * (dVar19 + dVar16);
      dVar19 = 1.0 - dVar6 * (dVar15 + dVar16);
      dVar8 = dVar22 * dVar1 * dVar6;
      dVar15 = dVar22 * dVar2 * dVar6;
      dVar6 = dVar1 * dVar2 * dVar6;
      dVar20 = dVar8 - dVar2 * dVar9;
      dVar24 = dVar6 - dVar22 * dVar9;
      dVar6 = dVar6 + dVar22 * dVar9;
      dVar8 = dVar8 + dVar2 * dVar9;
      dVar14 = dVar15 + dVar1 * dVar9;
      dVar15 = dVar15 - dVar1 * dVar9;
      dVar23 = dStack_e8 * dVar6;
      dVar16 = dVar6 * dStack_d8;
      dVar22 = dVar8 * local_130[6];
      dVar1 = dStack_f8 * dVar8;
      dVar8 = local_f0 * dVar8;
      dVar9 = dVar15 * local_130[6];
      dVar2 = dStack_f8 * dVar15;
      dVar15 = local_f0 * dVar15;
      local_130[6] = dVar20 * dStack_e8 + local_130[6] * dVar18 + local_d0 * dVar14;
      dStack_f8 = dVar20 * local_e0 + dStack_f8 * dVar18 + dStack_c8 * dVar14;
      local_f0 = dVar20 * dStack_d8 + local_f0 * dVar18 + local_c0 * dVar14;
      dStack_e8 = dVar19 * dStack_e8 + dVar22 + local_d0 * dVar24;
      dStack_d8 = dVar19 * dStack_d8 + dVar8 + local_c0 * dVar24;
      local_d0 = dVar23 + dVar9 + local_d0 * dVar21;
      dVar9 = dVar6 * local_e0 + dVar2 + dStack_c8 * dVar21;
      local_c0 = dVar16 + dVar15 + local_c0 * dVar21;
      local_e0 = dVar19 * local_e0 + dVar1 + dStack_c8 * dVar24;
      dVar6 = local_130[1];
      dVar22 = local_130[0];
    }
    adStack_b8[2] = dVar26 * dVar9 + local_d0 * dVar25 + local_c0 * dVar17 + adStack_b8[2];
    uVar4 = uVar4 + 1;
    pdVar5[-1] = ((dVar26 * dStack_f8 + local_130[6] * dVar25 + local_f0 * dVar17 + adStack_b8[0]) /
                  adStack_b8[2] - dVar22) / dVar6;
    *pdVar5 = ((dVar26 * local_e0 + dStack_e8 * dVar25 + dStack_d8 * dVar17 + adStack_b8[1]) /
               adStack_b8[2] -
              (dVar26 * dVar11 + dVar10 * dVar25 + dVar13 * dVar17 + dVar12) / dVar7) / dVar6;
    pdVar5 = pdVar5 + 2;
  } while (uVar4 != 6);
  return;
}


// ==== 015b97f4  FUN_015b97f4  size=316

void FUN_015b97f4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *local_398;
  undefined1 auStack_390 [288];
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
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_150 = *param_3;
  local_148 = param_3[1];
  local_140 = param_3[2];
  local_120 = param_3[3];
  local_118 = param_3[4];
  local_110 = param_3[5];
  local_f0 = param_3[6];
  local_e8 = param_3[7];
  local_e0 = param_3[8];
  local_138 = 0;
  local_130 = 0;
  local_128 = 0;
  local_108 = 0;
  local_f8 = 0;
  local_100 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  local_a8 = local_150;
  local_a0 = local_148;
  local_98 = local_140;
  local_78 = local_120;
  local_70 = local_118;
  local_68 = local_110;
  local_48 = local_f0;
  local_40 = local_e8;
  local_38 = local_e0;
  FUN_015b9d34(auStack_390,&local_150,param_2);
  local_398 = &local_150;
  FUN_015b9930(&local_270,auStack_390,&local_398);
  param_1[1] = uStack_268;
  *param_1 = local_270;
  param_1[3] = uStack_258;
  param_1[2] = uStack_260;
  param_1[5] = uStack_248;
  param_1[4] = local_250;
  param_1[7] = uStack_238;
  param_1[6] = uStack_240;
  param_1[9] = uStack_228;
  param_1[8] = local_230;
  param_1[0xb] = uStack_218;
  param_1[10] = uStack_220;
  param_1[0xd] = uStack_208;
  param_1[0xc] = local_210;
  param_1[0xf] = uStack_1f8;
  param_1[0xe] = uStack_200;
  param_1[0x11] = uStack_1e8;
  param_1[0x10] = local_1f0;
  param_1[0x13] = uStack_1d8;
  param_1[0x12] = uStack_1e0;
  param_1[0x15] = uStack_1c8;
  param_1[0x14] = local_1d0;
  param_1[0x17] = uStack_1b8;
  param_1[0x16] = uStack_1c0;
  param_1[0x19] = uStack_1a8;
  param_1[0x18] = local_1b0;
  param_1[0x1b] = uStack_198;
  param_1[0x1a] = uStack_1a0;
  param_1[0x1d] = uStack_188;
  param_1[0x1c] = local_190;
  param_1[0x1f] = uStack_178;
  param_1[0x1e] = uStack_180;
  param_1[0x21] = uStack_168;
  param_1[0x20] = local_170;
  param_1[0x23] = uStack_158;
  param_1[0x22] = uStack_160;
  return;
}


// ==== 015b9930  FUN_015b9930  size=1028

void FUN_015b9930(double *param_1,double *param_2,undefined8 *param_3)

{
  double dVar1;
  double *pdVar2;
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
  
  pdVar2 = (double *)*param_3;
  dVar15 = pdVar2[0x23];
  dVar44 = pdVar2[0x21];
  dVar3 = pdVar2[0x22];
  dVar31 = pdVar2[0x1f];
  dVar45 = pdVar2[0x20];
  dVar37 = pdVar2[0x18];
  dVar36 = pdVar2[0x19];
  dVar49 = pdVar2[0x11];
  dVar43 = pdVar2[0x12];
  dVar16 = pdVar2[0x1d];
  dVar48 = pdVar2[0x1e];
  dVar4 = pdVar2[0x1c];
  dVar40 = pdVar2[0xd];
  dVar35 = pdVar2[0xe];
  dVar39 = pdVar2[6];
  dVar24 = pdVar2[7];
  dVar32 = pdVar2[0x1a];
  dVar17 = pdVar2[0x1b];
  dVar5 = pdVar2[0x16];
  dVar46 = pdVar2[0x17];
  dVar21 = pdVar2[0x15];
  dVar18 = pdVar2[10];
  dVar33 = pdVar2[0x13];
  dVar6 = pdVar2[0x14];
  dVar7 = pdVar2[0xf];
  dVar42 = pdVar2[0x10];
  dVar8 = pdVar2[0xb];
  dVar41 = pdVar2[0xc];
  dVar34 = pdVar2[8];
  dVar9 = pdVar2[9];
  dVar10 = pdVar2[5];
  dVar11 = pdVar2[4];
  dVar47 = pdVar2[2];
  dVar12 = pdVar2[3];
  dVar1 = *pdVar2;
  dVar28 = param_2[0xb];
  dVar27 = param_2[10];
  dVar30 = param_2[5];
  dVar29 = param_2[4];
  dVar14 = param_2[7];
  dVar13 = param_2[6];
  dVar26 = param_2[9];
  dVar25 = param_2[8];
  dVar23 = param_2[1];
  dVar22 = *param_2;
  dVar20 = param_2[3];
  dVar19 = param_2[2];
  dVar38 = pdVar2[1];
  param_1[9] = dVar14 * dVar33 + dVar13 * dVar43 + dVar25 * dVar6 + dVar26 * dVar21 + dVar27 * dVar5
               + dVar28 * dVar46;
  param_1[8] = dVar14 * dVar40 + dVar13 * dVar41 + dVar25 * dVar35 + dVar26 * dVar7 +
               dVar27 * dVar42 + dVar28 * dVar49;
  param_1[0xb] = dVar14 * dVar31 + dVar13 * dVar48 + dVar25 * dVar45 + dVar26 * dVar44 +
                 dVar27 * dVar3 + dVar28 * dVar15;
  param_1[10] = dVar14 * dVar36 + dVar13 * dVar37 + dVar25 * dVar32 + dVar26 * dVar17 +
                dVar27 * dVar4 + dVar28 * dVar16;
  param_1[5] = dVar23 * dVar31 + dVar22 * dVar48 + dVar19 * dVar45 + dVar20 * dVar44 +
               dVar29 * dVar3 + dVar30 * dVar15;
  param_1[4] = dVar23 * dVar36 + dVar22 * dVar37 + dVar19 * dVar32 + dVar20 * dVar17 +
               dVar29 * dVar4 + dVar30 * dVar16;
  param_1[7] = dVar14 * dVar24 + dVar13 * dVar39 + dVar25 * dVar34 + dVar26 * dVar9 +
               dVar27 * dVar18 + dVar28 * dVar8;
  param_1[6] = dVar14 * dVar38 + dVar13 * dVar1 + dVar25 * dVar47 + dVar26 * dVar12 +
               dVar27 * dVar11 + dVar28 * dVar10;
  param_1[1] = dVar23 * dVar24 + dVar22 * dVar39 + dVar19 * dVar34 + dVar20 * dVar9 +
               dVar29 * dVar18 + dVar30 * dVar8;
  *param_1 = dVar23 * dVar38 + dVar22 * dVar1 + dVar19 * dVar47 + dVar20 * dVar12 + dVar29 * dVar11
             + dVar30 * dVar10;
  param_1[3] = dVar23 * dVar33 + dVar22 * dVar43 + dVar19 * dVar6 + dVar20 * dVar21 + dVar29 * dVar5
               + dVar30 * dVar46;
  param_1[2] = dVar23 * dVar40 + dVar22 * dVar41 + dVar19 * dVar35 + dVar20 * dVar7 +
               dVar29 * dVar42 + dVar30 * dVar49;
  dVar14 = param_2[0x13];
  dVar13 = param_2[0x12];
  dVar26 = param_2[0x15];
  dVar25 = param_2[0x14];
  dVar23 = param_2[0xd];
  dVar22 = param_2[0xc];
  dVar20 = param_2[0xf];
  dVar19 = param_2[0xe];
  dVar28 = param_2[0x17];
  dVar27 = param_2[0x16];
  dVar30 = param_2[0x11];
  dVar29 = param_2[0x10];
  param_1[0x15] =
       dVar14 * dVar33 + dVar13 * dVar43 + dVar25 * dVar6 + dVar26 * dVar21 + dVar27 * dVar5 +
       dVar28 * dVar46;
  param_1[0x14] =
       dVar14 * dVar40 + dVar13 * dVar41 + dVar25 * dVar35 + dVar26 * dVar7 + dVar27 * dVar42 +
       dVar28 * dVar49;
  param_1[0x17] =
       dVar14 * dVar31 + dVar13 * dVar48 + dVar25 * dVar45 + dVar26 * dVar44 + dVar27 * dVar3 +
       dVar28 * dVar15;
  param_1[0x16] =
       dVar14 * dVar36 + dVar13 * dVar37 + dVar25 * dVar32 + dVar26 * dVar17 + dVar27 * dVar4 +
       dVar28 * dVar16;
  param_1[0x11] =
       dVar23 * dVar31 + dVar22 * dVar48 + dVar19 * dVar45 + dVar20 * dVar44 + dVar29 * dVar3 +
       dVar30 * dVar15;
  param_1[0x10] =
       dVar23 * dVar36 + dVar22 * dVar37 + dVar19 * dVar32 + dVar20 * dVar17 + dVar29 * dVar4 +
       dVar30 * dVar16;
  param_1[0x13] =
       dVar14 * dVar24 + dVar13 * dVar39 + dVar25 * dVar34 + dVar26 * dVar9 + dVar27 * dVar18 +
       dVar28 * dVar8;
  param_1[0x12] =
       dVar14 * dVar38 + dVar13 * dVar1 + dVar25 * dVar47 + dVar26 * dVar12 + dVar27 * dVar11 +
       dVar28 * dVar10;
  param_1[0xd] = dVar23 * dVar24 + dVar22 * dVar39 + dVar19 * dVar34 + dVar20 * dVar9 +
                 dVar29 * dVar18 + dVar30 * dVar8;
  param_1[0xc] = dVar23 * dVar38 + dVar22 * dVar1 + dVar19 * dVar47 + dVar20 * dVar12 +
                 dVar29 * dVar11 + dVar30 * dVar10;
  param_1[0xf] = dVar23 * dVar33 + dVar22 * dVar43 + dVar19 * dVar6 + dVar20 * dVar21 +
                 dVar29 * dVar5 + dVar30 * dVar46;
  param_1[0xe] = dVar23 * dVar40 + dVar22 * dVar41 + dVar19 * dVar35 + dVar20 * dVar7 +
                 dVar29 * dVar42 + dVar30 * dVar49;
  dVar14 = param_2[0x1f];
  dVar13 = param_2[0x1e];
  dVar20 = param_2[0x19];
  dVar19 = param_2[0x18];
  dVar25 = param_2[0x1b];
  dVar22 = param_2[0x1a];
  dVar29 = param_2[0x21];
  dVar27 = param_2[0x20];
  dVar26 = param_2[0x23];
  dVar23 = param_2[0x22];
  dVar30 = param_2[0x1d];
  dVar28 = param_2[0x1c];
  param_1[0x21] =
       dVar14 * dVar33 + dVar13 * dVar43 + dVar27 * dVar6 + dVar29 * dVar21 + dVar23 * dVar5 +
       dVar26 * dVar46;
  param_1[0x20] =
       dVar14 * dVar40 + dVar13 * dVar41 + dVar27 * dVar35 + dVar29 * dVar7 + dVar23 * dVar42 +
       dVar26 * dVar49;
  param_1[0x23] =
       dVar14 * dVar31 + dVar13 * dVar48 + dVar27 * dVar45 + dVar29 * dVar44 + dVar23 * dVar3 +
       dVar26 * dVar15;
  param_1[0x22] =
       dVar14 * dVar36 + dVar13 * dVar37 + dVar27 * dVar32 + dVar29 * dVar17 + dVar23 * dVar4 +
       dVar26 * dVar16;
  param_1[0x1d] =
       dVar20 * dVar31 + dVar19 * dVar48 + dVar22 * dVar45 + dVar25 * dVar44 + dVar28 * dVar3 +
       dVar30 * dVar15;
  param_1[0x1c] =
       dVar20 * dVar36 + dVar19 * dVar37 + dVar22 * dVar32 + dVar25 * dVar17 + dVar28 * dVar4 +
       dVar30 * dVar16;
  param_1[0x1f] =
       dVar14 * dVar24 + dVar13 * dVar39 + dVar27 * dVar34 + dVar29 * dVar9 + dVar23 * dVar18 +
       dVar26 * dVar8;
  param_1[0x1e] =
       dVar14 * dVar38 + dVar13 * dVar1 + dVar27 * dVar47 + dVar29 * dVar12 + dVar23 * dVar11 +
       dVar26 * dVar10;
  param_1[0x19] =
       dVar20 * dVar24 + dVar19 * dVar39 + dVar22 * dVar34 + dVar25 * dVar9 + dVar28 * dVar18 +
       dVar30 * dVar8;
  param_1[0x18] =
       dVar20 * dVar38 + dVar19 * dVar1 + dVar22 * dVar47 + dVar25 * dVar12 + dVar28 * dVar11 +
       dVar30 * dVar10;
  param_1[0x1b] =
       dVar20 * dVar33 + dVar19 * dVar43 + dVar22 * dVar6 + dVar25 * dVar21 + dVar28 * dVar5 +
       dVar30 * dVar46;
  param_1[0x1a] =
       dVar20 * dVar40 + dVar19 * dVar41 + dVar22 * dVar35 + dVar25 * dVar7 + dVar28 * dVar42 +
       dVar30 * dVar49;
  return;
}


// ==== 015b9d34  FUN_015b9d34  size=1012

void FUN_015b9d34(double *param_1,double *param_2,double *param_3)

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
  
  dVar1 = param_3[0x16];
  dVar9 = param_2[1];
  dVar8 = *param_2;
  dVar7 = param_2[3];
  dVar6 = param_2[2];
  dVar12 = param_3[6];
  dVar47 = param_3[7];
  dVar20 = param_3[10];
  dVar43 = param_3[0xb];
  dVar3 = param_2[5];
  dVar2 = param_2[4];
  dVar5 = param_2[7];
  dVar4 = param_2[6];
  dVar11 = param_2[9];
  dVar10 = param_2[8];
  dVar14 = param_2[0xb];
  dVar13 = param_2[10];
  dVar38 = *param_3;
  dVar39 = param_3[1];
  dVar42 = param_3[4];
  dVar44 = param_3[5];
  dVar28 = param_3[0xc];
  dVar27 = param_3[0xd];
  dVar45 = param_3[0x10];
  dVar15 = param_3[0x11];
  dVar40 = param_3[8];
  dVar41 = param_3[9];
  dVar25 = param_3[0x12];
  dVar23 = param_3[0x13];
  dVar24 = param_3[2];
  dVar22 = param_3[3];
  dVar21 = param_3[0xe];
  dVar48 = param_3[0xf];
  dVar36 = param_3[0x14];
  dVar16 = param_3[0x15];
  dVar26 = param_3[0x17];
  dVar37 = param_3[0x18];
  dVar32 = param_3[0x19];
  dVar17 = param_3[0x1a];
  dVar29 = param_3[0x1b];
  dVar46 = param_3[0x1c];
  dVar33 = param_3[0x1d];
  dVar30 = param_3[0x1e];
  dVar18 = param_3[0x1f];
  dVar34 = param_3[0x20];
  dVar35 = param_3[0x21];
  dVar31 = param_3[0x22];
  dVar19 = param_3[0x23];
  param_1[9] = dVar5 * dVar41 + dVar4 * dVar22 + dVar10 * dVar48 + dVar11 * dVar16 + dVar13 * dVar29
               + dVar14 * dVar35;
  param_1[8] = dVar5 * dVar40 + dVar4 * dVar24 + dVar10 * dVar21 + dVar11 * dVar36 + dVar13 * dVar17
               + dVar14 * dVar34;
  param_1[0xb] = dVar5 * dVar43 + dVar4 * dVar44 + dVar10 * dVar15 + dVar11 * dVar26 +
                 dVar13 * dVar33 + dVar14 * dVar19;
  param_1[10] = dVar5 * dVar20 + dVar4 * dVar42 + dVar10 * dVar45 + dVar11 * dVar1 + dVar13 * dVar46
                + dVar14 * dVar31;
  param_1[5] = dVar9 * dVar43 + dVar8 * dVar44 + dVar6 * dVar15 + dVar7 * dVar26 + dVar2 * dVar33 +
               dVar3 * dVar19;
  param_1[4] = dVar9 * dVar20 + dVar8 * dVar42 + dVar6 * dVar45 + dVar7 * dVar1 + dVar2 * dVar46 +
               dVar3 * dVar31;
  param_1[7] = dVar5 * dVar47 + dVar4 * dVar39 + dVar10 * dVar27 + dVar11 * dVar23 + dVar13 * dVar32
               + dVar14 * dVar18;
  param_1[6] = dVar5 * dVar12 + dVar4 * dVar38 + dVar10 * dVar28 + dVar11 * dVar25 + dVar13 * dVar37
               + dVar14 * dVar30;
  param_1[1] = dVar9 * dVar47 + dVar8 * dVar39 + dVar6 * dVar27 + dVar7 * dVar23 + dVar2 * dVar32 +
               dVar3 * dVar18;
  *param_1 = dVar9 * dVar12 + dVar8 * dVar38 + dVar6 * dVar28 + dVar7 * dVar25 + dVar2 * dVar37 +
             dVar3 * dVar30;
  param_1[3] = dVar9 * dVar41 + dVar8 * dVar22 + dVar6 * dVar48 + dVar7 * dVar16 + dVar2 * dVar29 +
               dVar3 * dVar35;
  param_1[2] = dVar9 * dVar40 + dVar8 * dVar24 + dVar6 * dVar21 + dVar7 * dVar36 + dVar2 * dVar17 +
               dVar3 * dVar34;
  dVar3 = param_2[0x13];
  dVar2 = param_2[0x12];
  dVar11 = param_2[0x15];
  dVar10 = param_2[0x14];
  dVar7 = param_2[0xd];
  dVar6 = param_2[0xc];
  dVar5 = param_2[0xf];
  dVar4 = param_2[0xe];
  dVar9 = param_2[0x17];
  dVar8 = param_2[0x16];
  dVar14 = param_2[0x11];
  dVar13 = param_2[0x10];
  param_1[0x15] =
       dVar3 * dVar41 + dVar2 * dVar22 + dVar10 * dVar48 + dVar11 * dVar16 + dVar8 * dVar29 +
       dVar9 * dVar35;
  param_1[0x14] =
       dVar3 * dVar40 + dVar2 * dVar24 + dVar10 * dVar21 + dVar11 * dVar36 + dVar8 * dVar17 +
       dVar9 * dVar34;
  param_1[0x17] =
       dVar3 * dVar43 + dVar2 * dVar44 + dVar10 * dVar15 + dVar11 * dVar26 + dVar8 * dVar33 +
       dVar9 * dVar19;
  param_1[0x16] =
       dVar3 * dVar20 + dVar2 * dVar42 + dVar10 * dVar45 + dVar11 * dVar1 + dVar8 * dVar46 +
       dVar9 * dVar31;
  param_1[0x11] =
       dVar7 * dVar43 + dVar6 * dVar44 + dVar4 * dVar15 + dVar5 * dVar26 + dVar13 * dVar33 +
       dVar14 * dVar19;
  param_1[0x10] =
       dVar7 * dVar20 + dVar6 * dVar42 + dVar4 * dVar45 + dVar5 * dVar1 + dVar13 * dVar46 +
       dVar14 * dVar31;
  param_1[0x13] =
       dVar3 * dVar47 + dVar2 * dVar39 + dVar10 * dVar27 + dVar11 * dVar23 + dVar8 * dVar32 +
       dVar9 * dVar18;
  param_1[0x12] =
       dVar3 * dVar12 + dVar2 * dVar38 + dVar10 * dVar28 + dVar11 * dVar25 + dVar8 * dVar37 +
       dVar9 * dVar30;
  param_1[0xd] = dVar7 * dVar47 + dVar6 * dVar39 + dVar4 * dVar27 + dVar5 * dVar23 + dVar13 * dVar32
                 + dVar14 * dVar18;
  param_1[0xc] = dVar7 * dVar12 + dVar6 * dVar38 + dVar4 * dVar28 + dVar5 * dVar25 + dVar13 * dVar37
                 + dVar14 * dVar30;
  param_1[0xf] = dVar7 * dVar41 + dVar6 * dVar22 + dVar4 * dVar48 + dVar5 * dVar16 + dVar13 * dVar29
                 + dVar14 * dVar35;
  param_1[0xe] = dVar7 * dVar40 + dVar6 * dVar24 + dVar4 * dVar21 + dVar5 * dVar36 + dVar13 * dVar17
                 + dVar14 * dVar34;
  dVar3 = param_2[0x1f];
  dVar2 = param_2[0x1e];
  dVar13 = param_2[0x21];
  dVar10 = param_2[0x20];
  dVar5 = param_2[0x19];
  dVar4 = param_2[0x18];
  dVar8 = param_2[0x1b];
  dVar6 = param_2[0x1a];
  dVar14 = param_2[0x1d];
  dVar11 = param_2[0x1c];
  dVar9 = param_2[0x23];
  dVar7 = param_2[0x22];
  param_1[0x21] =
       dVar3 * dVar41 + dVar2 * dVar22 + dVar10 * dVar48 + dVar13 * dVar16 + dVar7 * dVar29 +
       dVar9 * dVar35;
  param_1[0x20] =
       dVar3 * dVar40 + dVar2 * dVar24 + dVar10 * dVar21 + dVar13 * dVar36 + dVar7 * dVar17 +
       dVar9 * dVar34;
  param_1[0x23] =
       dVar3 * dVar43 + dVar2 * dVar44 + dVar10 * dVar15 + dVar13 * dVar26 + dVar7 * dVar33 +
       dVar9 * dVar19;
  param_1[0x22] =
       dVar3 * dVar20 + dVar2 * dVar42 + dVar10 * dVar45 + dVar13 * dVar1 + dVar7 * dVar46 +
       dVar9 * dVar31;
  param_1[0x1d] =
       dVar5 * dVar43 + dVar4 * dVar44 + dVar6 * dVar15 + dVar8 * dVar26 + dVar11 * dVar33 +
       dVar14 * dVar19;
  param_1[0x1c] =
       dVar5 * dVar20 + dVar4 * dVar42 + dVar6 * dVar45 + dVar8 * dVar1 + dVar11 * dVar46 +
       dVar14 * dVar31;
  param_1[0x1f] =
       dVar3 * dVar47 + dVar2 * dVar39 + dVar10 * dVar27 + dVar13 * dVar23 + dVar7 * dVar32 +
       dVar9 * dVar18;
  param_1[0x1e] =
       dVar3 * dVar12 + dVar2 * dVar38 + dVar10 * dVar28 + dVar13 * dVar25 + dVar7 * dVar37 +
       dVar9 * dVar30;
  param_1[0x19] =
       dVar5 * dVar47 + dVar4 * dVar39 + dVar6 * dVar27 + dVar8 * dVar23 + dVar11 * dVar32 +
       dVar14 * dVar18;
  param_1[0x18] =
       dVar5 * dVar12 + dVar4 * dVar38 + dVar6 * dVar28 + dVar8 * dVar25 + dVar11 * dVar37 +
       dVar14 * dVar30;
  param_1[0x1b] =
       dVar5 * dVar41 + dVar4 * dVar22 + dVar6 * dVar48 + dVar8 * dVar16 + dVar11 * dVar29 +
       dVar14 * dVar35;
  param_1[0x1a] =
       dVar5 * dVar40 + dVar4 * dVar24 + dVar6 * dVar21 + dVar8 * dVar36 + dVar11 * dVar17 +
       dVar14 * dVar34;
  return;
}


// ==== 015ba128  FUN_015ba128  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * FUN_015ba128(double *param_1,double *param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  double *pdVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 *puVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 *puVar18;
  double dVar19;
  
  dVar13 = _UNK_0040ffd8;
  dVar8 = _DAT_0040ffd0;
  dVar14 = param_2[1];
  dVar12 = *param_2;
  dVar19 = SQRT(dVar12 * dVar12 + dVar14 * dVar14 + param_2[2] * param_2[2]);
  if (2.220446049250313e-16 <= dVar19) goto LAB_015ba3e0;
  uVar7 = (ulong)param_2 & 7;
  uVar3 = (ulong)param_2 >> 3 & 1;
  if (uVar7 != 0) {
    uVar3 = 3;
  }
  if (uVar3 == 0) {
    dVar15 = 0.0;
    dVar19 = 0.0;
    if (uVar7 == 0) {
      puVar11 = (undefined1 *)0x3ff0000000000000;
      dVar15 = 0.0;
      uVar7 = 2;
      dVar12 = 0.0;
      pdVar4 = param_2;
      goto LAB_015ba308;
    }
  }
  else {
    uVar5 = uVar3 & 2;
    if (uVar7 == 0) {
      dVar19 = ABS(dVar12);
      if (0.0 < dVar19) goto LAB_015ba1c0;
LAB_015ba228:
      puVar11 = (undefined1 *)0x3ff0000000000000;
      dVar15 = 0.0;
      if (!NAN(dVar19)) {
        dVar19 = 0.0;
      }
joined_r0x015ba29c:
      dVar12 = dVar19;
      if (uVar7 != 0) goto LAB_015ba3d8;
    }
    else {
      auVar9._0_8_ = ABS(dVar12);
      auVar9._8_8_ = ABS(dVar14);
      auVar10 = NEON_fmaxp(auVar9,auVar9,8);
      dVar19 = auVar10._0_8_;
      if (uVar5 < uVar3) {
        lVar6 = uVar3 - uVar5;
        pdVar4 = (double *)((long)param_2 + ((ulong)(uint)((int)uVar3 << 3) & 0x10));
        do {
          dVar19 = ABS(*pdVar4);
          if (ABS(*pdVar4) <= auVar10._0_8_) {
            dVar19 = auVar10._0_8_;
          }
          auVar10._8_8_ = 0;
          auVar10._0_8_ = dVar19;
          lVar6 = lVar6 + -1;
          pdVar4 = pdVar4 + 1;
        } while (lVar6 != 0);
      }
      if (dVar19 <= 0.0) goto LAB_015ba228;
LAB_015ba1c0:
      dVar15 = 0.0 / dVar19;
      puVar11 = (undefined1 *)(1.0 / dVar19);
      if ((double)puVar11 <= 1.79769313486232e+308) {
        if (1.79769313486232e+308 < dVar19) {
          puVar11 = (undefined1 *)0x3ff0000000000000;
        }
      }
      else {
        dVar19 = 5.562684646268003e-309;
        puVar11 = &DAT_7fefffffffffffff;
      }
      dVar15 = dVar15 * dVar15 * 0.0;
      if (uVar7 != 0) {
        dVar12 = dVar12 * (double)puVar11 * dVar12 * (double)puVar11 +
                 dVar14 * (double)puVar11 * dVar14 * (double)puVar11;
        if (uVar5 < uVar3) {
          lVar6 = uVar3 - uVar5;
          pdVar4 = (double *)((long)param_2 + ((ulong)(uint)((int)uVar3 << 3) & 0x10));
          do {
            lVar6 = lVar6 + -1;
            dVar12 = dVar12 + (double)puVar11 * *pdVar4 * (double)puVar11 * *pdVar4;
            pdVar4 = pdVar4 + 1;
          } while (lVar6 != 0);
        }
        dVar15 = dVar15 + dVar12;
        goto joined_r0x015ba29c;
      }
      dVar15 = dVar15 + (double)puVar11 * dVar12 * (double)puVar11 * dVar12;
      dVar12 = dVar19;
    }
    pdVar4 = param_2 + uVar3;
    uVar7 = (uVar3 ^ 3) & 2;
    if (uVar3 < 2) {
LAB_015ba308:
      dVar14 = *pdVar4;
      auVar16._0_8_ = ABS(dVar14);
      auVar16._8_8_ = ABS(pdVar4[1]);
      auVar17 = NEON_fmaxp(auVar16,auVar16,8);
      dVar19 = auVar17._0_8_;
      uVar5 = uVar7;
      if (uVar7 < (uVar3 ^ 3)) {
        do {
          uVar1 = uVar5 + 1;
          dVar19 = ABS(param_2[uVar3 + uVar5]);
          if (ABS(param_2[uVar3 + uVar5]) <= auVar17._0_8_) {
            dVar19 = auVar17._0_8_;
          }
          auVar17._8_8_ = 0;
          auVar17._0_8_ = dVar19;
          uVar5 = uVar1;
        } while ((uVar3 ^ 3) != uVar1);
      }
      bVar2 = false;
      if (dVar19 <= dVar12) goto LAB_015ba2dc;
LAB_015ba34c:
      puVar11 = (undefined1 *)(1.0 / dVar19);
      puVar18 = &DAT_7fefffffffffffff;
      dVar15 = dVar15 * (dVar12 / dVar19) * (dVar12 / dVar19);
      if ((double)puVar11 <= 1.79769313486232e+308) {
        if (1.79769313486232e+308 < dVar19) {
          puVar11 = (undefined1 *)0x3ff0000000000000;
        }
        goto LAB_015ba2e8;
      }
      dVar19 = 5.562684646268003e-309;
      dVar12 = 5.562684646268003e-309;
      if (uVar3 != 3) goto LAB_015ba2f8;
LAB_015ba380:
      dVar19 = dVar12;
      dVar12 = 0.0;
    }
    else {
      dVar14 = *pdVar4;
      bVar2 = true;
      dVar19 = ABS(dVar14);
      if (dVar12 < dVar19) goto LAB_015ba34c;
LAB_015ba2dc:
      if (!NAN(dVar19)) {
        dVar19 = dVar12;
      }
LAB_015ba2e8:
      if (dVar19 <= 0.0) goto LAB_015ba3d8;
      puVar18 = puVar11;
      dVar12 = dVar19;
      if (uVar3 == 3) goto LAB_015ba380;
LAB_015ba2f8:
      if (bVar2) {
        dVar12 = (double)puVar18 * dVar14 * (double)puVar18 * dVar14;
      }
      else {
        dVar12 = *pdVar4 * (double)puVar18 * *pdVar4 * (double)puVar18 +
                 pdVar4[1] * (double)puVar18 * pdVar4[1] * (double)puVar18;
        if (uVar7 < (uVar3 ^ 3)) {
          lVar6 = (uVar3 ^ 3) - uVar7;
          pdVar4 = pdVar4 + uVar7;
          do {
            lVar6 = lVar6 + -1;
            dVar12 = dVar12 + (double)puVar18 * *pdVar4 * (double)puVar18 * *pdVar4;
            pdVar4 = pdVar4 + 1;
          } while (lVar6 != 0);
        }
      }
    }
    dVar15 = dVar15 + dVar12;
  }
LAB_015ba3d8:
  dVar19 = dVar19 * SQRT(dVar15);
LAB_015ba3e0:
  if (dVar19 == 0.0) {
    param_1[3] = 0.0;
    param_1[1] = dVar13;
    *param_1 = dVar8;
    dVar8 = 0.0;
  }
  else {
    dVar8 = atan2(dVar19,ABS(param_2[3]));
    param_1[3] = dVar8 + dVar8;
    dVar13 = *param_2;
    dVar8 = -dVar19;
    if (0.0 <= param_2[3]) {
      dVar8 = dVar19;
    }
    param_1[1] = param_2[1] / dVar8;
    *param_1 = dVar13 / dVar8;
    dVar8 = param_2[2] / dVar8;
  }
  param_1[2] = dVar8;
  return param_1;
}


// ==== 015ba458  FUN_015ba458  size=524

void FUN_015ba458(double *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  double *pdVar3;
  double *pdVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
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
  double local_50 [5];
  double local_28;
  double local_20;
  double dStack_18;
  double local_10;
  
  pdVar3 = (double *)*param_2;
  pdVar4 = (double *)param_2[1];
  dVar11 = pdVar3[1];
  dVar10 = *pdVar3;
  dVar13 = pdVar3[4];
  dVar12 = pdVar3[3];
  dVar8 = pdVar4[3];
  dVar15 = pdVar3[7];
  dVar14 = pdVar3[6];
  dVar9 = pdVar4[6];
  dVar19 = pdVar4[7];
  local_50[0] = dVar10 * *pdVar4 + dVar12 * dVar8 + dVar14 * dVar9;
  local_50[1] = dVar11 * *pdVar4 + dVar13 * dVar8 + dVar15 * dVar9;
  dVar17 = pdVar3[8];
  dVar18 = pdVar3[5];
  dVar16 = pdVar3[2];
  local_50[2] = dVar9 * dVar17 + dVar18 * dVar8 + *pdVar4 * dVar16;
  dVar8 = pdVar4[1];
  local_50[3] = dVar10 * dVar8 + dVar12 * pdVar4[4] + dVar14 * dVar19;
  local_50[4] = dVar11 * dVar8 + dVar13 * pdVar4[4] + dVar15 * dVar19;
  local_28 = dVar18 * pdVar4[4] + dVar19 * dVar17 + pdVar4[1] * dVar16;
  dVar8 = pdVar4[8];
  local_20 = dVar10 * pdVar4[2] + dVar12 * pdVar4[5] + dVar14 * dVar8;
  dStack_18 = dVar11 * pdVar4[2] + dVar13 * pdVar4[5] + dVar15 * dVar8;
  local_10 = dVar18 * pdVar4[5] + dVar8 * dVar17 + pdVar4[2] * dVar16;
  dVar8 = local_50[4] + local_10 + local_50[0];
  if (0.0 < dVar8) {
    dVar8 = SQRT(dVar8 + 1.0);
    dVar9 = 0.5 / dVar8;
    param_1[3] = dVar8 * 0.5;
    *param_1 = dVar9 * (local_28 - dStack_18);
    param_1[2] = (local_50[1] - local_50[3]) * dVar9;
    param_1[1] = (local_20 - local_50[2]) * dVar9;
    return;
  }
  lVar1 = 3;
  if (local_50[4] <= local_50[0]) {
    lVar1 = 0;
  }
  uVar2 = 2;
  if (local_10 <= local_50[lVar1 + (ulong)(local_50[0] < local_50[4])]) {
    uVar2 = (ulong)(local_50[0] < local_50[4]);
  }
  uVar5 = ((int)uVar2 + 1U) % 3;
  uVar6 = (ulong)uVar5;
  uVar7 = (ulong)((uVar5 + 1) % 3);
  lVar1 = uVar6 + (ulong)uVar5 * 2;
  dVar8 = SQRT(((local_50[uVar2 * 4] - local_50[uVar6 * 4]) - local_50[uVar7 * 4]) + 1.0);
  param_1[uVar2] = dVar8 * 0.5;
  dVar8 = 0.5 / dVar8;
  param_1[3] = (local_50[lVar1 + uVar7] - local_50[uVar7 * 3 + uVar6]) * dVar8;
  param_1[uVar6] = dVar8 * (local_50[uVar2 * 3 + uVar6] + local_50[lVar1 + uVar2]);
  param_1[uVar7] = dVar8 * (local_50[uVar2 * 3 + uVar7] + local_50[uVar7 * 3 + uVar2]);
  return;
}


// ==== 015baa68  FUN_015baa68  size=56

undefined1  [16] FUN_015baa68(double *param_1,double *param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = *param_1;
  dVar3 = param_1[1];
  dVar5 = param_1[2];
  dVar4 = dVar3 * param_2[1] + *param_2 * dVar1 + param_2[2] * dVar5;
  dVar1 = (dVar3 * dVar3 + dVar1 * dVar1 + dVar5 * dVar5) - dVar4 * dVar4;
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar1;
  return auVar2;
}


// ==== 015baaa0  FUN_015baaa0  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015baaa0(double *param_1,double *param_2,double *param_3,double *param_4,long *param_5,
                 undefined8 *param_6)

{
  ulong uVar1;
  double dVar2;
  double extraout_d0;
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
  double local_120;
  double dStack_118;
  double local_110;
  undefined8 local_100 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  double *local_d8 [2];
  undefined8 local_c8;
  undefined8 *local_b8 [2];
  undefined1 *local_a8 [5];
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_a8[0] = (undefined1 *)&local_120;
  dVar4 = *param_3;
  dVar5 = param_3[1];
  dVar13 = param_4[2];
  dVar11 = param_4[3];
  dVar14 = param_4[4];
  dVar16 = param_4[5];
  dVar18 = param_3[4];
  dVar3 = param_3[5];
  dVar19 = param_3[6];
  dVar20 = param_3[7];
  dVar8 = *param_4;
  dVar9 = param_4[1];
  dVar2 = param_3[2];
  dVar17 = param_3[3];
  dVar21 = param_4[10];
  dVar24 = param_4[0xb];
  dVar12 = param_4[8];
  dVar15 = param_4[9];
  dVar22 = param_4[6];
  dVar26 = param_4[7];
  dVar6 = param_3[8];
  dVar23 = *param_2;
  dVar25 = param_2[1];
  dVar27 = param_2[2];
  local_d8[0] = &local_80;
  dVar7 = (dVar5 * dVar14 + dVar9 * dVar4 + dVar26 * dVar2) * dVar25 +
          dVar23 * (dVar5 * dVar11 + dVar8 * dVar4 + dVar22 * dVar2) +
          dVar27 * (dVar5 * dVar16 + dVar13 * dVar4 + dVar12 * dVar2);
  dVar10 = (dVar14 * dVar18 + dVar17 * dVar9 + dVar3 * dVar26) * dVar25 +
           dVar23 * (dVar11 * dVar18 + dVar17 * dVar8 + dVar3 * dVar22) +
           dVar27 * (dVar16 * dVar18 + dVar17 * dVar13 + dVar3 * dVar12);
  local_b8[0] = &local_50;
  dVar8 = (dVar14 * dVar20 + dVar19 * dVar9 + dVar6 * dVar26) * dVar25 +
          dVar23 * (dVar11 * dVar20 + dVar19 * dVar8 + dVar6 * dVar22) +
          dVar27 * (dVar16 * dVar20 + dVar19 * dVar13 + dVar6 * dVar12);
  local_120 = param_3[9] + dVar5 * dVar21 + dVar15 * dVar4 + dVar24 * dVar2 + dVar7;
  dVar2 = param_3[10] + dVar18 * dVar21 + dVar15 * dVar17 + dVar24 * dVar3 + dVar10;
  dVar3 = dVar20 * dVar21 + dVar15 * dVar19 + dVar24 * dVar6 + param_3[0xb] + dVar8;
  local_100[0] = 0;
  local_c8 = 2;
  uStack_e8 = _UNK_00412ae8;
  local_f0 = _DAT_00412ae0;
  dStack_118 = dVar2;
  local_110 = dVar3;
  uVar1 = (**(code **)(*param_5 + 0xd0))(param_5,local_a8,local_b8,local_d8,local_100);
  if ((uVar1 & 1) == 0) {
    local_50 = 0x7ff8000000000000;
    uStack_48 = 0x7ff8000000000000;
    local_80 = extraout_d0;
    local_60 = dVar2;
    dStack_78 = dVar3;
    dStack_58 = dVar7;
    local_70 = dVar8;
    dStack_68 = dVar10;
  }
  *param_6 = local_50;
  param_6[1] = uStack_48;
  dVar18 = *param_2;
  dVar15 = param_2[1];
  dVar10 = param_3[1];
  dVar9 = *param_3;
  dVar2 = param_3[2];
  dVar6 = param_3[4];
  dVar5 = param_3[3];
  dVar3 = param_3[5];
  dVar8 = param_3[7];
  dVar7 = param_3[6];
  dVar4 = param_3[8];
  dVar13 = param_2[2];
  dVar11 = param_4[3];
  dVar12 = *param_4;
  dVar19 = dVar15 * param_4[7] + param_4[6] * dVar18 + param_4[8] * dVar13;
  dVar16 = param_4[4];
  dVar20 = param_4[5];
  dVar17 = param_4[1];
  dVar14 = param_4[2];
  param_1[1] = dVar6 * local_70 + dVar10 * local_80 + dVar8 * local_60;
  *param_1 = dVar5 * local_70 + dVar9 * local_80 + dVar7 * local_60;
  param_1[2] = local_70 * dVar3 + dVar2 * local_80 + dVar4 * local_60;
  param_1[7] = dVar6 * dStack_68 + dVar10 * dStack_78 + dVar8 * dStack_58;
  param_1[6] = dVar5 * dStack_68 + dVar9 * dStack_78 + dVar7 * dStack_58;
  dVar16 = dVar15 * dVar16 + dVar18 * dVar11 + dVar13 * dVar20;
  dVar13 = dVar17 * dVar15 + dVar12 * dVar18 + dVar14 * dVar13;
  param_1[8] = dStack_68 * dVar3 + dVar2 * dStack_78 + dVar4 * dStack_58;
  dVar15 = (dVar9 * -0.0 - dVar19 * dVar10) + dVar16 * dVar2;
  dVar11 = (dVar19 * dVar9 - dVar10 * 0.0) - dVar13 * dVar2;
  dVar14 = (dVar5 * -0.0 - dVar19 * dVar6) + dVar16 * dVar3;
  dVar12 = (dVar19 * dVar5 - dVar6 * 0.0) - dVar13 * dVar3;
  dVar3 = (dVar6 * dVar13 - dVar5 * dVar16) + dVar3 * -0.0;
  dVar5 = (dVar7 * -0.0 - dVar19 * dVar8) + dVar16 * dVar4;
  dVar6 = (dVar19 * dVar7 - dVar8 * 0.0) - dVar13 * dVar4;
  dVar2 = (dVar10 * dVar13 - dVar9 * dVar16) + dVar2 * -0.0;
  dVar4 = (dVar8 * dVar13 - dVar7 * dVar16) + dVar4 * -0.0;
  param_1[4] = dVar12 * local_70 + dVar11 * local_80 + dVar6 * local_60;
  param_1[3] = dVar14 * local_70 + dVar15 * local_80 + dVar5 * local_60;
  param_1[5] = local_70 * dVar3 + dVar2 * local_80 + dVar4 * local_60;
  param_1[10] = dVar12 * dStack_68 + dVar11 * dStack_78 + dVar6 * dStack_58;
  param_1[9] = dVar14 * dStack_68 + dVar15 * dStack_78 + dVar5 * dStack_58;
  param_1[0xb] = dStack_68 * dVar3 + dVar2 * dStack_78 + dVar4 * dStack_58;
  return;
}


// ==== 015badf4  FUN_015badf4  size=356

undefined1  [16]
FUN_015badf4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  
  FUN_015baaa0(&local_90,param_2,param_3,param_5 + 0x10,param_4,&local_30);
  FUN_00c7b464(&local_f0,&local_90,param_5 + 0x70);
  local_30 = (double)(float)*(undefined8 *)(param_1 + 4) - local_30;
  dStack_28 = (double)(float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20) - dStack_28;
  dVar1 = dStack_e8 * dStack_58 + local_60 * local_f0 + local_50 * local_e0 + dStack_48 * dStack_d8
          + local_40 * local_d0 + dStack_38 * dStack_c8 + (double)*(float *)(param_1 + 0x38);
  dVar3 = dStack_88 * dStack_b8 + local_c0 * local_90 + local_b0 * local_80 + dStack_a8 * dStack_78
          + local_a0 * local_70 + dStack_98 * dStack_68 + (double)*(float *)(param_1 + 0x34);
  dVar5 = dStack_e8 * dStack_88 + local_90 * local_f0 + local_80 * local_e0 + dStack_78 * dStack_d8
          + local_70 * local_d0 + dStack_68 * dStack_c8 + (double)*(float *)(param_1 + 0x30);
  dVar4 = dStack_58 * dStack_b8 + local_c0 * local_60 + local_b0 * local_50 + dStack_a8 * dStack_48
          + local_a0 * local_40 + dStack_98 * dStack_38 + (double)*(float *)(param_1 + 0x3c);
  dVar6 = 1.0 / (dVar5 * dVar4 - dVar1 * dVar3);
  auVar2._0_8_ = local_30 * (local_30 * dVar4 * dVar6 + dStack_28 * dVar6 * -dVar1) +
                 dStack_28 * (local_30 * dVar6 * -dVar3 + dStack_28 * dVar5 * dVar6);
  auVar2._8_8_ = 0;
  return auVar2;
}


// ==== 015baf58  FUN_015baf58  size=52

void FUN_015baf58(int *param_1,int param_2)

{
  double dVar1;
  
  *param_1 = param_2;
  if (param_2 < 1) {
    dVar1 = 0.0;
  }
  else {
    dVar1 = -2.0 / (double)param_2;
  }
  *(double *)(param_1 + 2) = dVar1;
  *(double *)(param_1 + 4) = dVar1 * 0.5 + 1.0;
  return;
}


// ==== 015baf8c  FUN_015baf8c  size=128

/* WARNING: Type propagation algorithm not settling */

void FUN_015baf8c(undefined8 param_1,long param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double local_58;
  double adStack_50 [2];
  undefined4 local_40;
  double local_38;
  double local_30;
  double dStack_28;
  
  dVar1 = *(double *)(param_2 + 0x10) + (double)param_3 * *(double *)(param_2 + 8);
  dVar2 = SQRT(1.0 - dVar1 * dVar1);
  sincos((double)param_3 * DAT_00418c88,adStack_50,&local_58);
  local_38 = local_58 * dVar2;
  local_30 = adStack_50[0] * dVar2;
  adStack_50[1] = 0.0;
  local_40 = 1;
  dStack_28 = dVar1;
  FUN_015bb00c(param_1,&local_38,adStack_50 + 1);
  return;
}


// ==== 015bb00c  FUN_015bb00c  size=376

void FUN_015bb00c(double *param_1,double *param_2,int *param_3)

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
  
  dVar4 = *param_2;
  dVar2 = param_2[1];
  dVar1 = param_2[2];
  dVar3 = (double)(long)param_3[2];
  dVar5 = (double)(long)param_3[1];
  dVar7 = (double)(long)*param_3;
  dVar9 = dVar1 * dVar7 - dVar4 * dVar3;
  dVar8 = dVar2 * dVar3 - dVar1 * dVar5;
  dVar10 = dVar4 * dVar5 - dVar2 * dVar7;
  dVar12 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if (dVar12 == 0.0) {
    param_1[4] = 0.0;
    param_1[3] = 0.0;
    param_1[6] = 0.0;
    param_1[5] = 0.0;
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 1.0;
    param_1[4] = 1.0;
    param_1[7] = 0.0;
    param_1[8] = 1.0;
    return;
  }
  dVar12 = 1.0 / SQRT(dVar12);
  dVar8 = dVar8 * dVar12;
  dVar9 = dVar9 * dVar12;
  dVar10 = dVar10 * dVar12;
  dVar12 = 1.0 / SQRT(dVar4 * dVar4 + dVar2 * dVar2 + dVar1 * dVar1);
  dVar14 = 1.0 / SQRT(dVar5 * dVar5 + dVar7 * dVar7 + dVar3 * dVar3);
  dVar4 = dVar4 * dVar12;
  dVar1 = dVar1 * dVar12;
  dVar7 = dVar14 * dVar7;
  dVar3 = dVar14 * dVar3;
  dVar2 = dVar2 * dVar12;
  dVar14 = dVar14 * dVar5;
  dVar13 = dVar10 * dVar2 - dVar9 * dVar1;
  dVar11 = dVar10 * dVar14 - dVar9 * dVar3;
  dVar15 = dVar8 * dVar1 - dVar10 * dVar4;
  dVar5 = dVar8 * dVar3 - dVar10 * dVar7;
  dVar12 = dVar9 * dVar4 - dVar8 * dVar2;
  dVar6 = dVar9 * dVar7 - dVar8 * dVar14;
  *param_1 = dVar8 * dVar8 + dVar4 * dVar7 + dVar13 * dVar11;
  param_1[1] = dVar8 * dVar9 + dVar2 * dVar7 + dVar15 * dVar11;
  param_1[2] = dVar8 * dVar10 + dVar1 * dVar7 + dVar12 * dVar11;
  param_1[3] = dVar8 * dVar9 + dVar14 * dVar4 + dVar5 * dVar13;
  param_1[4] = dVar9 * dVar9 + dVar14 * dVar2 + dVar5 * dVar15;
  param_1[5] = dVar10 * dVar9 + dVar14 * dVar1 + dVar5 * dVar12;
  param_1[6] = dVar8 * dVar10 + dVar3 * dVar4 + dVar6 * dVar13;
  param_1[7] = dVar10 * dVar9 + dVar3 * dVar2 + dVar6 * dVar15;
  param_1[8] = dVar10 * dVar10 + dVar3 * dVar1 + dVar6 * dVar12;
  return;
}


// ==== 015bb1c4  FUN_015bb1c4  size=476

void FUN_015bb1c4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,double *param_4,
                 long *param_5)

{
  double *pdVar1;
  uint uVar2;
  long lVar3;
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
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a0;
  double dStack_98;
  double local_90;
  double local_80;
  double dStack_78;
  double local_70;
  double local_60;
  double dStack_58;
  double local_50;
  double local_40;
  double dStack_38;
  double local_30;
  
  local_40 = (double)(float)*param_1;
  dStack_38 = (double)(float)((ulong)*param_1 >> 0x20);
  local_30 = (double)*(float *)(param_1 + 1);
  local_60 = (double)(float)*(undefined8 *)((long)param_1 + 0xc);
  dStack_58 = (double)(float)((ulong)*(undefined8 *)((long)param_1 + 0xc) >> 0x20);
  local_50 = (double)*(float *)((long)param_1 + 0x14);
  local_80 = (double)(float)param_1[3];
  dStack_78 = (double)(float)((ulong)param_1[3] >> 0x20);
  local_70 = (double)*(float *)(param_1 + 4);
  local_a0 = (double)(float)*param_2;
  dStack_98 = (double)(float)((ulong)*param_2 >> 0x20);
  local_90 = (double)*(float *)(param_2 + 1);
  local_c0 = (double)(float)*(undefined8 *)((long)param_2 + 0xc);
  dStack_b8 = (double)(float)((ulong)*(undefined8 *)((long)param_2 + 0xc) >> 0x20);
  local_b0 = (double)*(float *)((long)param_2 + 0x14);
  local_e0 = (double)(float)param_2[3];
  dStack_d8 = (double)(float)((ulong)param_2[3] >> 0x20);
  local_d0 = (double)*(float *)(param_2 + 4);
  uVar2 = FUN_015f0fe8(&local_40,&local_60,&local_80,&local_a0,&local_c0,&local_e0,param_5,0);
  if (0 < (int)uVar2) {
    lVar3 = 0;
    do {
      dVar11 = param_4[4];
      dVar10 = param_4[3];
      dVar12 = param_4[5];
      dVar13 = param_4[9];
      dVar15 = param_4[10];
      dVar7 = param_4[1];
      dVar6 = *param_4;
      dVar8 = param_4[2];
      pdVar1 = (double *)(*param_5 + lVar3);
      dVar5 = param_4[7];
      dVar4 = param_4[6];
      dVar9 = param_4[8];
      dVar14 = param_4[0xb];
      dVar20 = pdVar1[4];
      dVar19 = pdVar1[3];
      dVar18 = pdVar1[1];
      dVar16 = *pdVar1;
      dVar22 = pdVar1[5];
      dVar25 = pdVar1[10];
      dVar27 = pdVar1[0xb];
      dVar21 = pdVar1[2];
      dVar17 = pdVar1[8];
      dVar26 = pdVar1[9];
      dVar24 = pdVar1[7];
      dVar23 = pdVar1[6];
      lVar3 = lVar3 + 0x60;
      pdVar1[1] = dVar20 * dVar10 + dVar18 * dVar6 + dVar24 * dVar4;
      *pdVar1 = dVar19 * dVar10 + dVar16 * dVar6 + dVar23 * dVar4;
      pdVar1[2] = dVar22 * dVar10 + dVar21 * dVar6 + dVar17 * dVar4;
      pdVar1[4] = dVar20 * dVar11 + dVar18 * dVar7 + dVar24 * dVar5;
      pdVar1[3] = dVar19 * dVar11 + dVar16 * dVar7 + dVar23 * dVar5;
      pdVar1[5] = dVar22 * dVar11 + dVar21 * dVar7 + dVar17 * dVar5;
      pdVar1[7] = dVar20 * dVar12 + dVar18 * dVar8 + dVar24 * dVar9;
      pdVar1[6] = dVar19 * dVar12 + dVar16 * dVar8 + dVar23 * dVar9;
      pdVar1[8] = dVar12 * dVar22 + dVar21 * dVar8 + dVar17 * dVar9;
      pdVar1[10] = (dVar11 * dVar25 + dVar7 * dVar26 + dVar5 * dVar27) -
                   (dVar11 * dVar15 + dVar7 * dVar13 + dVar5 * dVar14);
      pdVar1[9] = (dVar10 * dVar25 + dVar6 * dVar26 + dVar4 * dVar27) -
                  (dVar10 * dVar15 + dVar6 * dVar13 + dVar4 * dVar14);
      pdVar1[0xb] = (dVar12 * dVar25 + dVar26 * dVar8 + dVar27 * dVar9) -
                    (dVar12 * dVar15 + dVar13 * dVar8 + dVar14 * dVar9);
    } while ((ulong)uVar2 * 0x60 - lVar3 != 0);
  }
  return;
}


// ==== 015bb3a0  FUN_015bb3a0  size=1604

ulong FUN_015bb3a0(undefined8 *param_1,float *param_2,long param_3,double *param_4,long *param_5)

{
  ulong uVar1;
  double *pdVar2;
  long lVar3;
  double dVar4;
  undefined8 uVar5;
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
  double local_180;
  double dStack_178;
  double local_170;
  double local_160;
  double dStack_158;
  double local_150;
  double local_140;
  double dStack_138;
  double local_130;
  double local_120;
  double dStack_118;
  double local_110;
  double local_100;
  double dStack_f8;
  double local_f0;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  
  if (*(char *)(param_3 + 1) == '\0') {
    if (*(char *)(param_3 + 2) != '\0') {
      dVar7 = (double)*(float *)(param_3 + 0x2fc);
      dVar4 = (double)*(float *)(param_3 + 0x2f8);
      dVar6 = (double)*(float *)(param_3 + 0x300);
      local_e0 = param_4[1] * dVar7 + dVar4 * *param_4 + dVar6 * param_4[2];
      dStack_d8 = param_4[4] * dVar7 + dVar4 * param_4[3] + dVar6 * param_4[5];
      local_d0 = param_4[7] * dVar7 + dVar4 * param_4[6] + dVar6 * param_4[8];
      FUN_015bbc58(&local_c8,&local_e0,(undefined8 *)(param_3 + 0x304));
      dVar6 = (double)param_2[1];
      dVar4 = (double)*param_2;
      dVar7 = (double)param_2[2];
      dStack_f8 = local_a8 * dVar6 + dVar4 * local_b0 + dVar7 * local_a0;
      local_100 = local_c0 * dVar6 + dVar4 * local_c8 + dVar7 * local_b8;
      local_f0 = local_90 * dVar6 + dVar4 * local_98 + dVar7 * local_88;
      dVar4 = 1.0 / SQRT(dStack_f8 * dStack_f8 + local_100 * local_100 + local_f0 * local_f0);
      local_100 = local_100 * dVar4;
      dStack_f8 = dStack_f8 * dVar4;
      local_f0 = local_f0 * dVar4;
      dVar6 = (double)param_2[4];
      dVar4 = (double)param_2[3];
      dVar7 = (double)param_2[5];
      dStack_118 = local_a8 * dVar6 + dVar4 * local_b0 + dVar7 * local_a0;
      local_120 = local_c0 * dVar6 + dVar4 * local_c8 + dVar7 * local_b8;
      local_110 = local_90 * dVar6 + dVar4 * local_98 + dVar7 * local_88;
      dVar4 = 1.0 / SQRT(dStack_118 * dStack_118 + local_120 * local_120 + local_110 * local_110);
      local_120 = local_120 * dVar4;
      dStack_118 = dStack_118 * dVar4;
      local_110 = local_110 * dVar4;
      local_140 = (double)(float)*param_1;
      dStack_138 = (double)(float)((ulong)*param_1 >> 0x20);
      local_130 = (double)*(float *)(param_1 + 1);
      local_160 = (double)(float)*(undefined8 *)((long)param_1 + 0xc);
      dStack_158 = (double)(float)((ulong)*(undefined8 *)((long)param_1 + 0xc) >> 0x20);
      local_150 = (double)*(float *)((long)param_1 + 0x14);
      uVar5 = *(undefined8 *)(param_3 + 0x304);
      local_180 = (double)(float)uVar5;
      dStack_178 = (double)(float)((ulong)uVar5 >> 0x20);
      local_170 = (double)*(float *)(param_3 + 0x30c);
      uVar1 = FUN_015f0e38(&local_100,&local_120,&local_140,&local_160,&local_180,param_5,0);
      if ((int)uVar1 < 1) {
        return uVar1;
      }
      lVar3 = 0;
      do {
        dVar6 = param_4[4];
        dVar4 = param_4[3];
        dVar32 = param_4[5];
        dVar8 = param_4[9];
        dVar17 = param_4[10];
        pdVar2 = (double *)(*param_5 + lVar3);
        dVar30 = param_4[1];
        dVar29 = *param_4;
        dVar31 = param_4[2];
        dVar12 = pdVar2[4];
        dVar11 = pdVar2[3];
        dVar10 = pdVar2[1];
        dVar9 = *pdVar2;
        dVar16 = pdVar2[5];
        dVar20 = pdVar2[10];
        dVar21 = pdVar2[0xb];
        dVar15 = pdVar2[2];
        dVar18 = pdVar2[8];
        dVar19 = pdVar2[9];
        dVar14 = pdVar2[7];
        dVar13 = pdVar2[6];
        dVar27 = param_4[7];
        dVar26 = param_4[6];
        dVar28 = param_4[8];
        dVar22 = local_a8 * dVar11 + local_c0 * dVar9 + local_90 * dVar13;
        dVar23 = local_a8 * dVar12 + local_c0 * dVar10 + local_90 * dVar14;
        dVar7 = param_4[0xb];
        lVar3 = lVar3 + 0x60;
        dVar24 = local_a8 * dVar16 + dVar15 * local_c0 + dVar18 * local_90;
        dVar25 = local_a8 * dVar20 + dVar19 * local_c0 + dVar21 * local_90;
        dVar33 = local_b0 * dVar11 + local_c8 * dVar9 + local_98 * dVar13;
        dVar36 = local_b0 * dVar12 + local_c8 * dVar10 + local_98 * dVar14;
        dVar34 = local_b0 * dVar16 + dVar15 * local_c8 + dVar18 * local_98;
        dVar35 = local_b0 * dVar20 + dVar19 * local_c8 + dVar21 * local_98;
        dVar19 = local_a0 * dVar20 + dVar19 * local_b8 + dVar21 * local_88;
        dVar11 = local_a0 * dVar11 + local_b8 * dVar9 + local_88 * dVar13;
        dVar10 = local_a0 * dVar12 + local_b8 * dVar10 + local_88 * dVar14;
        dVar9 = local_a0 * dVar16 + dVar15 * local_b8 + dVar18 * local_88;
        pdVar2[1] = dVar23 * dVar4 + dVar36 * dVar29 + dVar10 * dVar26;
        *pdVar2 = dVar22 * dVar4 + dVar33 * dVar29 + dVar11 * dVar26;
        pdVar2[2] = dVar24 * dVar4 + dVar34 * dVar29 + dVar9 * dVar26;
        pdVar2[4] = dVar23 * dVar6 + dVar36 * dVar30 + dVar10 * dVar27;
        pdVar2[3] = dVar22 * dVar6 + dVar33 * dVar30 + dVar11 * dVar27;
        pdVar2[5] = dVar24 * dVar6 + dVar34 * dVar30 + dVar9 * dVar27;
        pdVar2[7] = dVar23 * dVar32 + dVar36 * dVar31 + dVar10 * dVar28;
        pdVar2[6] = dVar22 * dVar32 + dVar33 * dVar31 + dVar11 * dVar28;
        pdVar2[8] = dVar32 * dVar24 + dVar34 * dVar31 + dVar9 * dVar28;
        pdVar2[10] = (dVar6 * dVar25 + dVar30 * dVar35 + dVar27 * dVar19) -
                     (dVar6 * dVar17 + dVar30 * dVar8 + dVar27 * dVar7);
        pdVar2[9] = (dVar4 * dVar25 + dVar29 * dVar35 + dVar26 * dVar19) -
                    (dVar4 * dVar17 + dVar29 * dVar8 + dVar26 * dVar7);
        pdVar2[0xb] = (dVar32 * dVar25 + dVar35 * dVar31 + dVar19 * dVar28) -
                      (dVar32 * dVar17 + dVar8 * dVar31 + dVar7 * dVar28);
      } while ((uVar1 & 0xffffffff) * 0x60 - lVar3 != 0);
      return uVar1;
    }
  }
  else {
    dVar6 = *param_4;
    dVar7 = param_4[1];
    dVar21 = *(double *)(param_3 + 0x20);
    dVar8 = *(double *)(param_3 + 0x28);
    dVar4 = *(double *)(param_3 + 0x10);
    dVar13 = *(double *)(param_3 + 0x18);
    dVar9 = param_4[2];
    dVar10 = *(double *)(param_3 + 0x40);
    dVar19 = *(double *)(param_3 + 0x48);
    dVar11 = dVar7 * dVar8 + dVar4 * dVar6 + dVar10 * dVar9;
    dVar12 = *(double *)(param_3 + 0x30);
    dVar22 = *(double *)(param_3 + 0x50);
    dVar15 = dVar7 * dVar12 + dVar13 * dVar6 + dVar19 * dVar9;
    dVar20 = *(double *)(param_3 + 0x38);
    dVar16 = dVar7 * dVar20 + dVar21 * dVar6 + dVar22 * dVar9;
    dVar7 = param_4[3];
    dVar6 = param_4[4];
    dVar9 = param_4[5];
    dVar14 = dVar8 * dVar6 + dVar7 * dVar4 + dVar9 * dVar10;
    dVar18 = dVar12 * dVar6 + dVar7 * dVar13 + dVar9 * dVar19;
    dVar17 = dVar20 * dVar6 + dVar7 * dVar21 + dVar9 * dVar22;
    dVar7 = param_4[6];
    dVar6 = param_4[7];
    dVar9 = param_4[8];
    dVar4 = dVar8 * dVar6 + dVar7 * dVar4 + dVar9 * dVar10;
    dVar8 = dVar12 * dVar6 + dVar7 * dVar13 + dVar9 * dVar19;
    dVar6 = dVar20 * dVar6 + dVar7 * dVar21 + dVar9 * dVar22;
    local_100 = (double)(float)*param_1;
    dStack_f8 = (double)(float)((ulong)*param_1 >> 0x20);
    local_f0 = (double)*(float *)(param_1 + 1);
    local_120 = (double)(float)*(undefined8 *)((long)param_1 + 0xc);
    dStack_118 = (double)(float)((ulong)*(undefined8 *)((long)param_1 + 0xc) >> 0x20);
    local_110 = (double)*(float *)((long)param_1 + 0x14);
    local_140 = (double)(float)*(undefined8 *)param_2;
    dStack_138 = (double)(float)((ulong)*(undefined8 *)param_2 >> 0x20);
    local_130 = (double)param_2[2];
    local_160 = (double)(float)*(undefined8 *)(param_2 + 3);
    dStack_158 = (double)(float)((ulong)*(undefined8 *)(param_2 + 3) >> 0x20);
    local_150 = (double)param_2[5];
    local_c8 = dVar11;
    local_c0 = dVar15;
    local_b8 = dVar16;
    local_b0 = dVar14;
    local_a8 = dVar18;
    local_a0 = dVar17;
    local_98 = dVar4;
    local_90 = dVar8;
    local_88 = dVar6;
    uVar1 = FUN_015bb9e4(&local_100,&local_120,&local_140,&local_160,&local_c8,&local_e0);
    if ((uVar1 & 1) != 0) {
      dVar23 = param_4[4];
      dVar22 = param_4[3];
      dVar19 = param_4[5];
      dVar21 = param_4[10];
      dVar13 = param_4[0xb];
      dVar10 = param_4[1];
      dVar9 = *param_4;
      dVar12 = param_4[2];
      dVar7 = param_4[8];
      dVar20 = param_4[9];
      dVar25 = param_4[7];
      dVar24 = param_4[6];
      pdVar2 = (double *)*param_5;
      *pdVar2 = dVar14 * dVar22 + dVar11 * dVar9 + dVar4 * dVar24;
      pdVar2[1] = dVar18 * dVar22 + dVar15 * dVar9 + dVar8 * dVar24;
      pdVar2[2] = dVar17 * dVar22 + dVar16 * dVar9 + dVar6 * dVar24;
      pdVar2[3] = dVar14 * dVar23 + dVar11 * dVar10 + dVar4 * dVar25;
      pdVar2[4] = dVar18 * dVar23 + dVar15 * dVar10 + dVar8 * dVar25;
      pdVar2[5] = dVar17 * dVar23 + dVar16 * dVar10 + dVar6 * dVar25;
      pdVar2[6] = dVar14 * dVar19 + dVar12 * dVar11 + dVar7 * dVar4;
      pdVar2[7] = dVar18 * dVar19 + dVar12 * dVar15 + dVar7 * dVar8;
      pdVar2[8] = dVar17 * dVar19 + dVar12 * dVar16 + dVar7 * dVar6;
      pdVar2[10] = (dVar23 * dStack_d8 + dVar10 * local_e0 + dVar25 * local_d0) -
                   (dVar23 * dVar21 + dVar10 * dVar20 + dVar25 * dVar13);
      pdVar2[9] = (dVar22 * dStack_d8 + dVar9 * local_e0 + dVar24 * local_d0) -
                  (dVar22 * dVar21 + dVar9 * dVar20 + dVar24 * dVar13);
      pdVar2[0xb] = (dVar19 * dStack_d8 + local_e0 * dVar12 + local_d0 * dVar7) -
                    (dVar19 * dVar21 + dVar20 * dVar12 + dVar13 * dVar7);
      return 1;
    }
  }
  return 0;
}


// ==== 015bb9e4  FUN_015bb9e4  size=628

undefined8
FUN_015bb9e4(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
            double *param_6)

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
  
  dVar3 = *param_1;
  dVar1 = *param_2;
  if ((ABS(dVar3 - dVar1) < DAT_00417d48) && (ABS(param_1[1] - param_2[1]) < DAT_00417d48)) {
    return 0;
  }
  dVar9 = param_3[2];
  dVar7 = param_4[2];
  if (DAT_00417db0 < param_3[1] * param_4[1] + *param_4 * *param_3 + dVar7 * dVar9) {
    return 0;
  }
  if ((dVar9 != 0.0) && (dVar7 != 0.0)) {
    dVar11 = param_1[1];
    dVar13 = param_1[2];
    dVar14 = param_2[1];
    dVar15 = param_2[2];
    dVar6 = *param_3 / dVar9;
    dVar9 = param_3[1] / dVar9;
    dVar10 = *param_4 / dVar7;
    dVar8 = param_5[1] * dVar11 + dVar3 * *param_5 + dVar13 * param_5[2];
    dVar12 = dVar11 * param_5[4] + param_5[3] * dVar3 + param_5[5] * dVar13;
    dVar4 = dVar11 * param_5[7] + param_5[6] * dVar3 + param_5[8] * dVar13;
    dVar5 = param_5[1] * dVar14 + dVar1 * *param_5 + dVar15 * param_5[2];
    dVar2 = param_5[4] * dVar14 + dVar1 * param_5[3] + dVar15 * param_5[5];
    dVar15 = param_5[7] * dVar14 + dVar1 * param_5[6] + dVar15 * param_5[8];
    dVar7 = param_4[1] / dVar7;
    dVar1 = dVar6;
    dVar3 = dVar9;
    dVar11 = dVar8;
    dVar13 = dVar12;
    dVar14 = dVar4;
    if (((dVar6 == 0.0) || (dVar9 == 0.0)) && ((dVar10 != 0.0 || (dVar7 != 0.0)))) {
      dVar1 = dVar10;
      dVar3 = dVar7;
      dVar10 = dVar6;
      dVar11 = dVar5;
      dVar13 = dVar2;
      dVar14 = dVar15;
      dVar5 = dVar8;
      dVar2 = dVar12;
      dVar15 = dVar4;
      dVar7 = dVar9;
    }
    if ((dVar1 == 0.0) || (dVar1 == dVar10)) {
      if (dVar3 == 0.0) {
        return 0;
      }
      if (dVar3 == dVar7) {
        return 0;
      }
      dVar10 = dVar3 - dVar7;
      dVar9 = (dVar13 / dVar3 +
              ((dVar13 * dVar7) / (dVar3 * dVar10) -
              ((dVar2 + dVar7 * dVar14) - dVar7 * dVar15) / dVar10)) - dVar14;
      param_6[1] = (((dVar13 * dVar7 - dVar3 * dVar2) - dVar3 * dVar7 * dVar14) +
                   dVar3 * dVar7 * dVar15) / dVar10;
      param_6[2] = dVar9;
      *param_6 = (dVar1 * dVar9 + dVar1 * dVar14) - dVar11;
    }
    else {
      dVar9 = dVar1 - dVar10;
      dVar7 = (dVar11 / dVar1 +
              ((dVar11 * dVar10) / (dVar1 * dVar9) -
              ((dVar5 + dVar10 * dVar14) - dVar10 * dVar15) / dVar9)) - dVar14;
      param_6[2] = dVar7;
      *param_6 = (((dVar11 * dVar10 - dVar1 * dVar5) - dVar1 * dVar10 * dVar14) +
                 dVar1 * dVar10 * dVar15) / dVar9;
      param_6[1] = (dVar3 * dVar7 + dVar3 * dVar14) - dVar13;
    }
    return 1;
  }
  if ((PTR_PTR_019a63d0[0x10] & 0xf) == 0) {
    return 0;
  }
  FUN_015bbe40(PTR_PTR_019a63d0,1,
               "[P2P w/ Rotation] image object rays at z = 0.\nRay 1: {}\nRay 2: {}",0x41,param_3,
               param_4);
  return 0;
}


// ==== 015bbc58  FUN_015bbc58  size=380

void FUN_015bbc58(double *param_1,double *param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  dVar7 = param_2[1];
  dVar2 = param_2[2];
  fVar5 = *param_3;
  dVar8 = *param_2;
  dVar9 = dVar7 * (double)fVar1 - dVar2 * (double)fVar3;
  dVar10 = dVar2 * (double)fVar5 - dVar8 * (double)fVar1;
  dVar11 = dVar8 * (double)fVar3 - dVar7 * (double)fVar5;
  dVar12 = dVar10 * dVar10 + dVar9 * dVar9 + dVar11 * dVar11;
  if (dVar12 == 0.0) {
    param_1[4] = 0.0;
    param_1[3] = 0.0;
    param_1[6] = 0.0;
    param_1[5] = 0.0;
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 1.0;
    param_1[4] = 1.0;
    param_1[7] = 0.0;
    param_1[8] = 1.0;
    return;
  }
  dVar12 = 1.0 / SQRT(dVar12);
  dVar9 = dVar9 * dVar12;
  dVar10 = dVar10 * dVar12;
  dVar11 = dVar11 * dVar12;
  dVar13 = 1.0 / SQRT(dVar8 * dVar8 + dVar7 * dVar7 + dVar2 * dVar2);
  fVar15 = 1.0 / SQRT(fVar1 + fVar1 * (fVar5 + fVar5 * fVar3 * fVar3));
  dVar8 = dVar8 * dVar13;
  dVar2 = dVar2 * dVar13;
  dVar6 = (double)(fVar5 * fVar15);
  dVar12 = (double)(fVar1 * fVar15);
  dVar7 = dVar7 * dVar13;
  dVar13 = (double)(fVar3 * fVar15);
  dVar14 = dVar11 * dVar7 - dVar10 * dVar2;
  dVar16 = dVar9 * dVar2 - dVar11 * dVar8;
  dVar18 = dVar11 * dVar13 - dVar10 * dVar12;
  dVar19 = dVar9 * dVar12 - dVar11 * dVar6;
  dVar17 = dVar10 * dVar8 - dVar9 * dVar7;
  dVar4 = dVar10 * dVar6 - dVar9 * dVar13;
  *param_1 = dVar9 * dVar9 + dVar6 * dVar8 + dVar14 * dVar18;
  param_1[1] = dVar9 * dVar10 + dVar6 * dVar7 + dVar16 * dVar18;
  param_1[2] = dVar9 * dVar11 + dVar6 * dVar2 + dVar17 * dVar18;
  param_1[3] = dVar9 * dVar10 + dVar13 * dVar8 + dVar19 * dVar14;
  param_1[4] = dVar10 * dVar10 + dVar13 * dVar7 + dVar19 * dVar16;
  param_1[5] = dVar11 * dVar10 + dVar13 * dVar2 + dVar19 * dVar17;
  param_1[6] = dVar9 * dVar11 + dVar12 * dVar8 + dVar4 * dVar14;
  param_1[7] = dVar11 * dVar10 + dVar12 * dVar7 + dVar4 * dVar16;
  param_1[8] = dVar11 * dVar11 + dVar12 * dVar2 + dVar4 * dVar17;
  return;
}


// ==== 015bbdd4  FUN_015bbdd4  size=108

undefined8
FUN_015bbdd4(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long *param_5)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_5;
  *puVar1 = *(undefined8 *)(param_3 + 0x10);
  puVar1[1] = *(undefined8 *)(param_3 + 0x18);
  puVar1[2] = *(undefined8 *)(param_3 + 0x20);
  puVar1[3] = *(undefined8 *)(param_3 + 0x28);
  puVar1[4] = *(undefined8 *)(param_3 + 0x30);
  puVar1[5] = *(undefined8 *)(param_3 + 0x38);
  puVar1[6] = *(undefined8 *)(param_3 + 0x40);
  puVar1[7] = *(undefined8 *)(param_3 + 0x48);
  puVar1[8] = *(undefined8 *)(param_3 + 0x50);
  puVar1[9] = *(undefined8 *)(param_3 + 0x58);
  puVar1[10] = *(undefined8 *)(param_3 + 0x60);
  puVar1[0xb] = *(undefined8 *)(param_3 + 0x68);
  return 1;
}


// ==== 015bbe40  FUN_015bbe40  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015bbe40(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined *puStack_128;
  undefined8 local_120;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_0199d640;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199d640;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 015bbeb8 to 015bbee3 has its CatchHandler @ 015bbf28 */
  local_130 = param_5;
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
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


// ==== 015bbf48  FUN_015bbf48  size=156

void FUN_015bbf48(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  uVar1 = *(ulong *)(param_4 + 0x180);
  *param_1 = 0x7ff0000000000000;
  lVar2 = (long)(int)uVar1;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[2] = 0x3ff0000000000000;
  param_1[6] = 0x3ff0000000000000;
  param_1[9] = 0;
  param_1[10] = 0x3ff0000000000000;
  param_1[0xb] = 0;
  param_1[0x22] = lVar2;
  if ((uVar1 & 0xffffffff) != 0) {
    puVar3 = param_1 + 0xf;
    do {
      *(undefined1 *)(puVar3 + -1) = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 5;
    } while (lVar2 != 0);
  }
  *(undefined4 *)(param_1 + 0x47) = 0;
  *(undefined4 *)((long)param_1 + 0x23b) = 0;
                    /* try { // try from 015bbfcc to 015bbfd3 has its CatchHandler @ 015bbfe4 */
  FUN_015bc02c();
  return;
}


// ==== 015bc02c  FUN_015bc02c  size=1296

void FUN_015bc02c(double param_1,long param_2,long param_3,long param_4,double *param_5,int *param_6
                 ,double *param_7)

{
  int iVar1;
  void *__ptr;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar6;
  float *pfVar7;
  double *pdVar8;
  undefined2 *puVar9;
  double dVar10;
  long lVar11;
  short sVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined1 *puVar16;
  double dVar17;
  undefined1 *puVar18;
  int local_25c;
  short local_23c [2];
  double local_238;
  double dStack_230;
  double local_228;
  int local_21c;
  double local_218 [49];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  double dVar5;
  
  dVar10 = param_7[0x22];
  uVar4 = *(ulong *)(param_4 + 0x180) & 0xffffffff;
  iVar3 = (int)*(ulong *)(param_4 + 0x180);
  dVar5 = (double)(long)iVar3;
  if ((ulong)dVar5 < (ulong)dVar10) {
    pdVar8 = param_7 + (long)dVar10 * 5 + 0xb;
    lVar11 = (long)dVar10 - (long)iVar3;
    do {
      __ptr = (void *)pdVar8[-1];
      if (__ptr != (void *)0x0) {
        *pdVar8 = (double)__ptr;
        free(__ptr);
      }
      lVar11 = lVar11 + -1;
      pdVar8 = pdVar8 + -5;
    } while (lVar11 != 0);
  }
  param_7[0x22] = dVar5;
  if ((ulong)dVar10 < (ulong)dVar5) {
    lVar11 = (long)iVar3 - (long)dVar10;
    pdVar8 = param_7 + (long)dVar10 * 5 + 0xf;
    do {
      *(undefined1 *)(pdVar8 + -1) = 0;
      pdVar8[1] = 0.0;
      pdVar8[2] = 0.0;
      *pdVar8 = 0.0;
      *(undefined4 *)(pdVar8 + 3) = 0;
      lVar11 = lVar11 + -1;
      pdVar8 = pdVar8 + 5;
    } while (lVar11 != 0);
    dVar5 = param_7[0x22];
  }
  if (dVar5 != 0.0) {
    lVar11 = (long)dVar5 * 0x28;
    pdVar8 = param_7 + 0x12;
    do {
      *(undefined4 *)pdVar8 = 0;
      lVar11 = lVar11 + -0x28;
      pdVar8[-2] = pdVar8[-3];
      pdVar8 = pdVar8 + 5;
    } while (lVar11 != 0);
  }
  *param_7 = INFINITY;
  param_7[3] = NAN;
  param_7[2] = NAN;
  param_7[5] = NAN;
  param_7[4] = NAN;
  param_7[7] = NAN;
  param_7[6] = NAN;
  param_7[9] = NAN;
  param_7[8] = NAN;
  param_7[0xb] = NAN;
  param_7[10] = NAN;
  param_7[0xd] = NAN;
  param_7[0xc] = NAN;
  *(undefined1 *)(param_7 + 1) = 0;
  param_7[0x24] = 0.0;
  param_7[0x23] = 0.0;
  param_7[0x26] = 0.0;
  param_7[0x25] = 0.0;
  param_7[0x28] = 0.0;
  param_7[0x27] = 0.0;
  param_7[0x2a] = 0.0;
  param_7[0x29] = 0.0;
  param_7[0x2c] = 0.0;
  param_7[0x2b] = 0.0;
  param_7[0x2e] = 0.0;
  param_7[0x2d] = 0.0;
  param_7[0x30] = 0.0;
  param_7[0x2f] = 0.0;
  param_7[0x32] = 0.0;
  param_7[0x31] = 0.0;
  param_7[0x34] = 0.0;
  param_7[0x33] = 0.0;
  param_7[0x36] = 0.0;
  param_7[0x35] = 0.0;
  param_7[0x38] = 0.0;
  param_7[0x37] = 0.0;
  param_7[0x3a] = 0.0;
  param_7[0x39] = 0.0;
  param_7[0x3c] = 0.0;
  param_7[0x3b] = 0.0;
  param_7[0x3e] = 0.0;
  param_7[0x3d] = 0.0;
  param_7[0x40] = 0.0;
  param_7[0x3f] = 0.0;
  param_7[0x42] = 0.0;
  param_7[0x41] = 0.0;
  param_7[0x44] = 0.0;
  param_7[0x43] = 0.0;
  param_7[0x46] = 0.0;
  param_7[0x45] = 0.0;
  *(undefined8 *)((long)param_7 + 0x237) = 0;
  FUN_015b9368(local_218,param_5,param_4);
  *param_7 = 0.0;
  local_21c = 0;
  lVar11 = *(long *)(param_2 + 0x70);
  lVar13 = *(long *)(param_2 + 0x78);
  if (lVar13 == lVar11) {
    local_25c = 0;
    uVar15 = 0;
  }
  else {
    local_25c = 0;
    do {
      if (0 < iVar3) {
        uVar15 = 0;
        do {
          while( true ) {
            plVar6 = (long *)(param_3 + uVar15 * 0x38);
            iVar1 = (int)plVar6[6];
            if ((iVar1 == -1) || ((lVar11 = *plVar6, lVar11 == 0 && (iVar1 != 0)))) {
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
            uVar2 = FUN_015b9088(*(long *)(param_2 + 0x70) + (long)local_21c * 0x24,
                                 local_218 + uVar15 * 0xc,0);
            if ((uVar2 & 1) != 0) break;
            dVar5 = *param_7;
LAB_015bc238:
            *param_7 = param_1 * param_1 + dVar5;
            uVar15 = uVar15 + 1;
            if (uVar15 == uVar4) goto LAB_015bc1e0;
          }
          pfVar7 = (float *)(*(long *)(param_2 + 0x70) + (long)local_21c * 0x24);
          dVar17 = (double)pfVar7[1];
          dVar10 = (double)*pfVar7;
          dVar5 = (double)pfVar7[2];
          local_238 = local_218[uVar15 * 0xc + 1] * dVar17 + dVar10 * local_218[uVar15 * 0xc] +
                      dVar5 * local_218[uVar15 * 0xc + 2] + local_218[uVar15 * 0xc + 9];
          dStack_230 = local_218[uVar15 * 0xc + 4] * dVar17 + dVar10 * local_218[uVar15 * 0xc + 3] +
                       dVar5 * local_218[uVar15 * 0xc + 5] + local_218[uVar15 * 0xc + 10];
          local_228 = local_218[uVar15 * 0xc + 7] * dVar17 + dVar10 * local_218[uVar15 * 0xc + 6] +
                      dVar5 * local_218[uVar15 * 0xc + 8] + local_218[uVar15 * 0xc + 0xb];
          if (iVar1 == 0) {
LAB_015bc3f8:
            dVar5 = *param_7;
            goto LAB_015bc238;
          }
          lVar13 = 0;
          uVar2 = 0xffff;
          puVar14 = (undefined8 *)(lVar11 + 0x20);
          puVar18 = &DAT_7fefffffffffffff;
          do {
            uStack_88 = puVar14[-1];
            local_90 = puVar14[-2];
            local_80 = *puVar14;
            puVar16 = (undefined1 *)FUN_015baa68(&local_238,&local_90);
            sVar12 = (short)lVar13;
            if ((double)puVar18 <= (double)puVar16) {
              sVar12 = (short)uVar2;
            }
            lVar13 = lVar13 + 1;
            if ((double)puVar18 <= (double)puVar16) {
              puVar16 = puVar18;
            }
            uVar2 = (ulong)(uint)(int)sVar12;
            puVar14 = puVar14 + 10;
            puVar18 = puVar16;
          } while (iVar1 != lVar13);
          local_23c[0] = sVar12;
          if (sVar12 < 0) goto LAB_015bc3f8;
          lVar11 = lVar11 + (uVar2 & 0xffff) * 0x50;
          local_90 = *(undefined8 *)(lVar11 + 0x10);
          uStack_88 = *(undefined8 *)(lVar11 + 0x18);
          local_80 = *(undefined8 *)(lVar11 + 0x20);
          dVar10 = (double)FUN_015baa68(&local_238,&local_90);
          dVar5 = *param_7;
          if (param_1 * param_1 <= dVar10) goto LAB_015bc238;
          *param_7 = dVar10 + dVar5;
          puVar9 = (undefined2 *)param_7[uVar15 * 5 + 0x10];
          if (puVar9 < (undefined2 *)param_7[uVar15 * 5 + 0x11]) {
            *puVar9 = (short)local_21c;
            puVar9[1] = local_23c[0];
            param_7[uVar15 * 5 + 0x10] = (double)(puVar9 + 2);
          }
          else {
            FUN_015bcee0(param_7 + uVar15 * 5 + 0xf,&local_21c,local_23c);
          }
          local_25c = local_25c + 1;
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar4);
LAB_015bc1e0:
        lVar11 = *(long *)(param_2 + 0x70);
        lVar13 = *(long *)(param_2 + 0x78);
      }
      local_21c = local_21c + 1;
      uVar15 = (lVar13 - lVar11 >> 2) * -0x71c71c71c71c71c7;
    } while ((ulong)(long)local_21c <= uVar15 && uVar15 - (long)local_21c != 0);
  }
  iVar3 = (int)uVar15 * iVar3 - *param_6;
  if (iVar3 < 1) {
    *(undefined1 *)(param_7 + 1) = 0;
    *param_7 = (double)&DAT_7fefffffffffffff;
  }
  else {
    *param_7 = SQRT(*param_7 / (double)iVar3);
    param_7[2] = *param_5;
    param_7[3] = param_5[1];
    param_7[4] = param_5[2];
    param_7[5] = param_5[3];
    param_7[6] = param_5[4];
    param_7[7] = param_5[5];
    param_7[8] = param_5[6];
    param_7[9] = param_5[7];
    param_7[10] = param_5[8];
    param_7[0xb] = param_5[9];
    param_7[0xc] = param_5[10];
    param_7[0xd] = param_5[0xb];
    *(bool *)(param_7 + 1) = *param_6 < local_25c;
  }
  return;
}


// ==== 015bc53c  FUN_015bc53c  size=1364

void FUN_015bc53c(double param_1,long param_2,long param_3,long param_4,double *param_5,long param_6
                 ,int *param_7,long param_8,double *param_9,long param_10)

{
  short *psVar1;
  int iVar2;
  ulong uVar3;
  void *__ptr;
  float *pfVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  double *pdVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  double dVar14;
  long lVar15;
  short *psVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_28c;
  double local_250;
  double dStack_248;
  double local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  double local_220;
  double dStack_218;
  double local_210;
  double local_208 [49];
  
  param_1 = param_1 * param_1;
  if (((*(byte *)(DAT_01a3bfa0 + 0x10) & 1) != 0) && (!NAN(*(double *)(param_6 + 0x70)))) {
    param_1 = *(double *)(DAT_01a3bfb0 + 0x10) * *(double *)(DAT_01a3bfb0 + 0x10);
  }
  dVar14 = param_9[0x22];
  uVar12 = *(ulong *)(param_4 + 0x180);
  iVar6 = (int)uVar12;
  dVar13 = (double)(long)iVar6;
  if ((ulong)dVar13 < (ulong)dVar14) {
    pdVar9 = param_9 + (long)dVar14 * 5 + 0xb;
    lVar15 = (long)dVar14 - (long)iVar6;
    do {
      __ptr = (void *)pdVar9[-1];
      if (__ptr != (void *)0x0) {
        *pdVar9 = (double)__ptr;
        free(__ptr);
      }
      lVar15 = lVar15 + -1;
      pdVar9 = pdVar9 + -5;
    } while (lVar15 != 0);
  }
  param_9[0x22] = dVar13;
  if ((ulong)dVar14 < (ulong)dVar13) {
    lVar15 = (long)iVar6 - (long)dVar14;
    pdVar9 = param_9 + (long)dVar14 * 5 + 0xf;
    do {
      *(undefined1 *)(pdVar9 + -1) = 0;
      pdVar9[1] = 0.0;
      pdVar9[2] = 0.0;
      *pdVar9 = 0.0;
      *(undefined4 *)(pdVar9 + 3) = 0;
      lVar15 = lVar15 + -1;
      pdVar9 = pdVar9 + 5;
    } while (lVar15 != 0);
    dVar13 = param_9[0x22];
  }
  if (dVar13 != 0.0) {
    lVar15 = (long)dVar13 * 0x28;
    pdVar9 = param_9 + 0x12;
    do {
      *(undefined4 *)pdVar9 = 0;
      lVar15 = lVar15 + -0x28;
      pdVar9[-2] = pdVar9[-3];
      pdVar9 = pdVar9 + 5;
    } while (lVar15 != 0);
  }
  param_9[3] = NAN;
  param_9[2] = NAN;
  param_9[5] = NAN;
  param_9[4] = NAN;
  param_9[7] = NAN;
  param_9[6] = NAN;
  param_9[9] = NAN;
  param_9[8] = NAN;
  param_9[0xb] = NAN;
  param_9[10] = NAN;
  param_9[0xd] = NAN;
  param_9[0xc] = NAN;
  *(undefined1 *)(param_9 + 1) = 0;
  param_9[0x24] = 0.0;
  param_9[0x23] = 0.0;
  param_9[0x26] = 0.0;
  param_9[0x25] = 0.0;
  param_9[0x28] = 0.0;
  param_9[0x27] = 0.0;
  param_9[0x2a] = 0.0;
  param_9[0x29] = 0.0;
  param_9[0x2c] = 0.0;
  param_9[0x2b] = 0.0;
  param_9[0x2e] = 0.0;
  param_9[0x2d] = 0.0;
  param_9[0x30] = 0.0;
  param_9[0x2f] = 0.0;
  param_9[0x32] = 0.0;
  param_9[0x31] = 0.0;
  param_9[0x34] = 0.0;
  param_9[0x33] = 0.0;
  param_9[0x36] = 0.0;
  param_9[0x35] = 0.0;
  param_9[0x38] = 0.0;
  param_9[0x37] = 0.0;
  param_9[0x3a] = 0.0;
  param_9[0x39] = 0.0;
  param_9[0x3c] = 0.0;
  param_9[0x3b] = 0.0;
  param_9[0x3e] = 0.0;
  param_9[0x3d] = 0.0;
  param_9[0x40] = 0.0;
  param_9[0x3f] = 0.0;
  param_9[0x42] = 0.0;
  param_9[0x41] = 0.0;
  param_9[0x44] = 0.0;
  param_9[0x43] = 0.0;
  param_9[0x46] = 0.0;
  param_9[0x45] = 0.0;
  *(undefined8 *)((long)param_9 + 0x237) = 0;
  *param_9 = 0.0;
  FUN_015b9368(local_208,param_5,param_4);
  if (iVar6 < 1) {
    iVar6 = 0;
    local_28c = 0;
  }
  else {
    uVar11 = 0;
    iVar6 = 0;
    local_28c = 0;
    do {
      plVar10 = (long *)(param_3 + uVar11 * 0x38);
      iVar2 = (int)plVar10[6];
      if ((iVar2 == -1) || ((lVar15 = *plVar10, lVar15 == 0 && (iVar2 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar7 = param_8 + uVar11 * 0x28;
      psVar16 = *(short **)(lVar7 + 8);
      psVar1 = *(short **)(lVar7 + 0x10);
      uVar3 = (long)psVar1 - (long)psVar16;
      if (uVar3 != 0) {
        do {
          while( true ) {
            pfVar4 = (float *)(*(long *)(param_2 + 0x70) + (long)*psVar16 * 0x24);
            fVar20 = *pfVar4;
            fVar19 = pfVar4[1];
            fVar18 = pfVar4[2];
            uVar5 = FUN_015b9088(pfVar4,local_208 + uVar11 * 0xc,0);
            if ((uVar5 & 1) != 0) break;
            dVar13 = *param_9;
LAB_015bc7f4:
            *param_9 = param_1 + dVar13;
            psVar16 = psVar16 + 2;
            if (psVar1 == psVar16) goto LAB_015bc708;
          }
          dVar14 = (double)fVar19;
          dVar13 = (double)fVar20;
          dVar17 = (double)fVar18;
          local_220 = local_208[uVar11 * 0xc + 1] * dVar14 + dVar13 * local_208[uVar11 * 0xc] +
                      dVar17 * local_208[uVar11 * 0xc + 2] + local_208[uVar11 * 0xc + 9];
          dStack_218 = local_208[uVar11 * 0xc + 4] * dVar14 + dVar13 * local_208[uVar11 * 0xc + 3] +
                       dVar17 * local_208[uVar11 * 0xc + 5] + local_208[uVar11 * 0xc + 10];
          local_210 = local_208[uVar11 * 0xc + 7] * dVar14 + dVar13 * local_208[uVar11 * 0xc + 6] +
                      dVar17 * local_208[uVar11 * 0xc + 8] + local_208[uVar11 * 0xc + 0xb];
          lVar7 = lVar15 + (long)psVar16[1] * 0x50;
          local_238 = *(undefined8 *)(lVar7 + 0x10);
          local_230 = *(undefined8 *)(lVar7 + 0x18);
          local_228 = *(undefined8 *)(lVar7 + 0x20);
          if (((*(byte *)(DAT_01a3bfa0 + 0x10) & 1) == 0) || (NAN(*(double *)(param_6 + 0x70)))) {
            dVar14 = (double)FUN_015baa68(&local_220,&local_238);
            dVar13 = *param_9;
          }
          else {
            local_250 = dVar13;
            dStack_248 = dVar14;
            local_240 = dVar17;
            dVar14 = (double)FUN_015badf4(lVar15 + (long)psVar16[1] * 0x50,&local_250,
                                          param_4 + uVar11 * 0x60,
                                          *(undefined8 *)(param_10 + uVar11 * 8));
            dVar13 = *param_9;
          }
          if (param_1 < dVar14) goto LAB_015bc7f4;
          *param_9 = dVar14 + dVar13;
          puVar8 = (undefined4 *)param_9[uVar11 * 5 + 0x10];
          if (puVar8 == (undefined4 *)param_9[uVar11 * 5 + 0x11]) {
            FUN_006c160c(param_9 + uVar11 * 5 + 0xf,psVar16);
          }
          else {
            *puVar8 = *(undefined4 *)psVar16;
            param_9[uVar11 * 5 + 0x10] = (double)(puVar8 + 1);
          }
          local_28c = local_28c + 1;
          psVar16 = psVar16 + 2;
        } while (psVar1 != psVar16);
      }
LAB_015bc708:
      uVar11 = uVar11 + 1;
      iVar6 = iVar6 + (int)(uVar3 >> 2);
    } while (uVar11 != (uVar12 & 0xffffffff));
  }
  if (iVar6 - *param_7 < 1) {
    *(undefined1 *)(param_9 + 1) = 0;
    *param_9 = (double)&DAT_7fefffffffffffff;
  }
  else {
    *param_9 = SQRT(*param_9 / (double)(iVar6 - *param_7));
    param_9[2] = *param_5;
    param_9[3] = param_5[1];
    param_9[4] = param_5[2];
    param_9[5] = param_5[3];
    param_9[6] = param_5[4];
    param_9[7] = param_5[5];
    param_9[8] = param_5[6];
    param_9[9] = param_5[7];
    param_9[10] = param_5[8];
    param_9[0xb] = param_5[9];
    param_9[0xc] = param_5[10];
    param_9[0xd] = param_5[0xb];
    *(bool *)(param_9 + 1) = *param_7 < local_28c;
  }
  return;
}


// ==== 015bca90  FUN_015bca90  size=1008

void FUN_015bca90(long param_1,double param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8)

{
  float *pfVar1;
  float *pfVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  float *pfVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined2 local_23c [2];
  double local_238;
  double dStack_230;
  double local_228;
  int local_21c;
  double local_218 [49];
  double local_90;
  double dStack_88;
  double local_80;
  
  param_2 = param_2 * param_2;
  if (((*(byte *)(DAT_01a3bfa0 + 0x10) & 1) != 0) && (!NAN(*(double *)(param_6 + 0x70)))) {
    param_2 = *(double *)(DAT_01a3bfa8 + 0x10) * *(double *)(DAT_01a3bfa8 + 0x10);
  }
  FUN_015b9368(local_218,param_6 + 0x10,param_5);
  uVar15 = *(ulong *)(param_5 + 0x180) & 0xffffffff;
  iVar12 = (int)*(ulong *)(param_5 + 0x180);
  *(long *)(param_1 + 0xa0) = (long)iVar12;
  if (uVar15 != 0) {
    lVar8 = (long)iVar12;
    puVar10 = (undefined8 *)(param_1 + 8);
    do {
      *(undefined1 *)(puVar10 + -1) = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      *puVar10 = 0;
      *(undefined4 *)(puVar10 + 3) = 0;
      lVar8 = lVar8 + -1;
      puVar10 = puVar10 + 5;
    } while (lVar8 != 0);
  }
  local_21c = 0;
  lVar8 = *(long *)(param_3 + 0x70);
  lVar16 = *(long *)(param_3 + 0x78);
  if (0 < (int)((ulong)(lVar16 - lVar8) >> 2) * 0x38e38e39) {
    do {
      if (0 < iVar12) {
        pfVar18 = (float *)(lVar8 + (long)local_21c * 0x24);
        lVar8 = lVar8 + (long)local_21c * 0x24;
        uVar17 = 0;
        pfVar1 = (float *)(lVar8 + 4);
        pfVar2 = (float *)(lVar8 + 8);
        do {
                    /* try { // try from 015bcc2c to 015bcc3b has its CatchHandler @ 015bce84 */
          uVar7 = FUN_015b9088(pfVar18,local_218 + uVar17 * 0xc,0);
          if ((uVar7 & 1) != 0) {
            dVar21 = (double)*pfVar1;
            dVar20 = (double)*pfVar18;
            dVar22 = (double)*pfVar2;
            local_238 = local_218[uVar17 * 0xc + 1] * dVar21 + dVar20 * local_218[uVar17 * 0xc] +
                        dVar22 * local_218[uVar17 * 0xc + 2] + local_218[uVar17 * 0xc + 9];
            dStack_230 = local_218[uVar17 * 0xc + 4] * dVar21 + dVar20 * local_218[uVar17 * 0xc + 3]
                         + dVar22 * local_218[uVar17 * 0xc + 5] + local_218[uVar17 * 0xc + 10];
            local_228 = local_218[uVar17 * 0xc + 7] * dVar21 + dVar20 * local_218[uVar17 * 0xc + 6]
                        + dVar22 * local_218[uVar17 * 0xc + 8] + local_218[uVar17 * 0xc + 0xb];
            plVar9 = (long *)(param_4 + uVar17 * 0x38);
            lVar8 = *plVar9;
            iVar6 = (int)plVar9[6];
            if (((*(byte *)(DAT_01a3bfa0 + 0x10) & 1) == 0) || (NAN(*(double *)(param_6 + 0x70)))) {
              if ((iVar6 == -1) || ((lVar8 == 0 && (iVar6 != 0)))) {
LAB_015bce7c:
                    /* WARNING: Subroutine does not return */
                FUN_0068cbd4();
              }
              plVar9 = (long *)(param_7 + uVar17 * 0x18);
              puVar3 = (ushort *)*plVar9;
              puVar4 = (ushort *)plVar9[1];
              if (((long)puVar4 - (long)puVar3 == -2) ||
                 ((puVar3 == (ushort *)0x0 && (puVar4 != (ushort *)0x0)))) goto LAB_015bce7c;
              dVar20 = param_2;
              uVar14 = 0xffff;
              while (uVar13 = uVar14, dVar21 = dVar20, puVar4 != puVar3) {
                uVar5 = *puVar3;
                lVar16 = lVar8 + (long)(short)uVar5 * 0x50;
                dStack_88 = *(double *)(lVar16 + 0x18);
                local_90 = *(double *)(lVar16 + 0x10);
                local_80 = *(double *)(lVar16 + 0x20);
                    /* try { // try from 015bcde0 to 015bcdeb has its CatchHandler @ 015bce88 */
                dVar20 = (double)FUN_015baa68(&local_238,&local_90);
                puVar3 = puVar3 + 1;
                uVar14 = (uint)uVar5;
                if (dVar21 <= dVar20) {
                  dVar20 = dVar21;
                  uVar14 = uVar13;
                }
              }
              local_23c[0] = (undefined2)uVar13;
              uVar13 = uVar13 >> 0xf;
            }
            else {
              if ((iVar6 == -1) || ((lVar8 == 0 && (iVar6 != 0)))) goto LAB_015bce7c;
              local_90 = (double)*pfVar18;
              dStack_88 = (double)*pfVar1;
              local_80 = (double)*pfVar2;
              if (iVar6 == 0) {
                uVar14 = 0xffff;
              }
              else {
                lVar16 = 0;
                uVar19 = *(undefined8 *)(param_8 + uVar17 * 8);
                dVar20 = param_2;
                uVar13 = 0xffff;
                do {
                    /* try { // try from 015bcd4c to 015bcd63 has its CatchHandler @ 015bce8c */
                  dVar21 = (double)FUN_015badf4(lVar8,&local_90,param_5 + uVar17 * 0x60,uVar19,
                                                param_6);
                  uVar14 = (uint)lVar16;
                  if (dVar20 <= dVar21) {
                    uVar14 = uVar13;
                  }
                  lVar16 = lVar16 + 1;
                  if (dVar20 <= dVar21) {
                    dVar21 = dVar20;
                  }
                  lVar8 = lVar8 + 0x50;
                  dVar20 = dVar21;
                  uVar13 = uVar14;
                } while (iVar6 != lVar16);
              }
              local_23c[0] = (undefined2)uVar14;
              uVar13 = uVar14 >> 0xf & 1;
            }
            if (uVar13 == 0) {
              lVar8 = param_1 + uVar17 * 0x28;
              plVar9 = (long *)(lVar8 + 0x10);
              puVar11 = (undefined2 *)*plVar9;
              if (puVar11 < *(undefined2 **)(lVar8 + 0x18)) {
                puVar11[1] = local_23c[0];
                *puVar11 = (short)local_21c;
                *plVar9 = (long)(puVar11 + 2);
              }
              else {
                    /* try { // try from 015bce48 to 015bce53 has its CatchHandler @ 015bce80 */
                FUN_015bcee0(param_1 + uVar17 * 0x28 + 8,&local_21c,local_23c);
              }
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar15);
        lVar8 = *(long *)(param_3 + 0x70);
        lVar16 = *(long *)(param_3 + 0x78);
      }
      local_21c = local_21c + 1;
    } while (local_21c < (int)((ulong)(lVar16 - lVar8) >> 2) * 0x38e38e39);
  }
  return;
}


// ==== 015bcee0  FUN_015bcee0  size=260

void FUN_015bcee0(undefined8 *param_1,undefined4 *param_2,undefined2 *param_3)

{
  ulong uVar1;
  undefined2 *puVar2;
  void *__src;
  undefined2 uVar3;
  void *__dest;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) + 1;
  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - (long)__src >> 1;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x1ffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 2)) {
    uVar1 = 0x3fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 2);
  }
  uVar3 = *param_3;
  puVar2 = (undefined2 *)((long)__dest + ((long)__n >> 2) * 4);
  *puVar2 = (short)*param_2;
  puVar2[1] = uVar3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 4);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 015bd008  FUN_015bd008  size=372

void FUN_015bd008(ulong param_1,undefined8 param_2,undefined *param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  if ((param_1 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a63e0);
    puVar1 = PTR_DAT_019a63e8;
    param_3 = PTR_DAT_019a63e8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_019a63e8 = 0x94d06be0ac6835;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 015bd098 to 015bd09f has its CatchHandler @ 015bd19c */
      FUN_017734ec(param_2);
      FUN_01921464(PTR_DAT_019a63e0);
      param_3 = PTR_DAT_019a63e8;
    }
  }
  DAT_01a3bfa0 = param_3;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_019a63f0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a63f0);
    puVar1 = PTR_DAT_019a63f8;
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4008000000000000,8);
      *(undefined8 *)PTR_DAT_019a63f8 = 0x294d06be2fd6964;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015bd0f4 to 015bd0fb has its CatchHandler @ 015bd18c */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_019a63f0);
    }
  }
  DAT_01a3bfa8 = PTR_DAT_019a63f8;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_019a6400 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6400);
    puVar1 = PTR_DAT_019a6408;
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4000000000000000,8);
      *(undefined8 *)PTR_DAT_019a6408 = 0x294d06bebdf2cae;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015bd150 to 015bd157 has its CatchHandler @ 015bd17c */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_019a6400);
      DAT_01a3bfb0 = PTR_DAT_019a6408;
      return;
    }
  }
  DAT_01a3bfb0 = PTR_DAT_019a6408;
  return;
}


// ==== 015bd1b4  FUN_015bd1b4  size=328

void FUN_015bd1b4(double param_1,uint *param_2,uint param_3,uint param_4,uint param_5)

{
  void *__s;
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  char *local_60;
  double local_58;
  char *local_50;
  undefined8 uStack_48;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = param_5;
  __s = (void *)thunk_FUN_0068b3fc((long)(int)(param_4 * param_3));
  memset(__s,0,(long)(int)(param_4 * param_3));
  *(void **)(param_2 + 4) = __s;
  if (0.0 <= param_1) {
    if ((0 < (int)param_4) && (0 < (int)param_3)) {
      dVar4 = (double)(int)param_3 * 0.5;
      dVar5 = (double)(int)param_4 * 0.5;
      lVar1 = 0;
      uVar2 = 0;
      do {
        dVar6 = (double)(int)uVar2 - dVar5;
        uVar3 = 0;
        do {
          dVar7 = (double)(int)uVar3 - dVar4;
          dVar7 = (dVar6 * dVar6 + dVar7 * dVar7) *
                  ((param_1 + -1.0) / (dVar5 * dVar5 + dVar4 * dVar4)) + 1.0;
          if (dVar7 <= 0.0) {
            dVar7 = 0.0;
          }
          *(char *)(*(long *)(param_2 + 4) + lVar1 + uVar3) = (char)(int)(dVar7 * 64.0);
          uVar3 = uVar3 + 1;
        } while (param_3 != uVar3);
        uVar2 = uVar2 + 1;
        lVar1 = lVar1 + (ulong)param_3;
      } while (uVar2 != param_4);
    }
    return;
  }
  local_60 = "cornerCorrectionFactor";
  local_50 = "0.0";
  uStack_48 = 0;
  local_58 = param_1;
                    /* try { // try from 015bd2e0 to 015bd2fb has its CatchHandler @ 015bd2fc */
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("cornerCorrectionFactor >= 0.0",&local_60,
               "Vignetting correction factor must be greater than or equal to 0.",0x40);
}


// ==== 015bd318  FUN_015bd318  size=128

void FUN_015bd318(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  
  FUN_015bd1b4();
  puVar2 = PTR_free_01999140;
  puVar1 = PTR_FUN_01999138;
  *(undefined8 *)(param_1 + 0x18) = 0x101000000000000;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined **)(param_1 + 0x28) = puVar1;
  *(undefined **)(param_1 + 0x30) = puVar2;
                    /* try { // try from 015bd35c to 015bd36b has its CatchHandler @ 015bd398 */
  FUN_0176beb4((undefined8 *)(param_1 + 0x18),param_2,param_3,param_4);
  *(short *)(param_1 + 0x38) = (short)param_2;
  *(short *)(param_1 + 0x3a) = (short)param_3;
  *(short *)(param_1 + 0x3c) = (short)param_4;
  *(undefined2 *)(param_1 + 0x3e) = 0x101;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x20);
  return;
}


// ==== 015cad6c  FUN_015cad6c  size=92

undefined1  [16] FUN_015cad6c(double *param_1,double *param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar1 = *param_2;
  dVar3 = param_2[1];
  dVar4 = param_2[2];
  dVar6 = *param_1;
  dVar7 = param_1[1];
  dVar5 = 1.0 / SQRT(dVar3 * dVar3 + dVar1 * dVar1 + dVar4 * dVar4);
  dVar8 = param_1[2];
  dVar1 = dVar7 * dVar3 * dVar5 + dVar1 * dVar5 * dVar6 + dVar4 * dVar5 * dVar8;
  dVar1 = (dVar7 * dVar7 + dVar6 * dVar6 + dVar8 * dVar8) - dVar1 * dVar1;
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar1;
  return auVar2;
}


// ==== 015cadc8  FUN_015cadc8  size=544

void FUN_015cadc8(double *param_1,double *param_2,double *param_3,undefined8 *param_4)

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
  
  dVar1 = *param_2;
  dVar2 = param_2[1];
  dVar9 = param_3[4];
  dVar8 = param_3[3];
  dVar16 = param_2[4];
  dVar17 = param_2[5];
  dVar18 = param_2[6];
  dVar20 = param_2[7];
  dVar6 = param_3[1];
  dVar5 = *param_3;
  dVar10 = param_3[5];
  dVar13 = param_2[2];
  dVar15 = param_2[3];
  dVar22 = param_3[10];
  dVar24 = param_3[0xb];
  dVar7 = param_3[2];
  dVar4 = param_3[8];
  dVar23 = param_3[9];
  dVar14 = param_3[7];
  dVar12 = param_3[6];
  dVar3 = param_2[8];
  dVar11 = param_2[9];
  dVar19 = param_2[10];
  dVar21 = param_2[0xb];
  param_1[1] = dVar9 * dVar2 + dVar6 * dVar1 + dVar14 * dVar13;
  *param_1 = dVar8 * dVar2 + dVar5 * dVar1 + dVar12 * dVar13;
  param_1[2] = dVar2 * dVar10 + dVar7 * dVar1 + dVar4 * dVar13;
  param_1[4] = dVar9 * dVar16 + dVar6 * dVar15 + dVar14 * dVar17;
  param_1[3] = dVar8 * dVar16 + dVar5 * dVar15 + dVar12 * dVar17;
  param_1[5] = dVar10 * dVar16 + dVar15 * dVar7 + dVar17 * dVar4;
  param_1[7] = dVar9 * dVar20 + dVar6 * dVar18 + dVar14 * dVar3;
  param_1[6] = dVar8 * dVar20 + dVar5 * dVar18 + dVar12 * dVar3;
  param_1[8] = dVar10 * dVar20 + dVar18 * dVar7 + dVar3 * dVar4;
  param_1[9] = dVar11 + dVar2 * dVar22 + dVar23 * dVar1 + dVar24 * dVar13;
  param_1[10] = dVar19 + dVar16 * dVar22 + dVar23 * dVar15 + dVar24 * dVar17;
  param_1[0xb] = dVar20 * dVar22 + dVar23 * dVar18 + dVar24 * dVar3 + dVar21;
  if (param_4 != (undefined8 *)0x0) {
    memset(param_4 + 1,0,0x238);
    *param_4 = 0x3ff0000000000000;
    param_4[0xd] = 0x3ff0000000000000;
    param_4[0x1a] = 0x3ff0000000000000;
    dVar1 = *param_2;
    dVar2 = param_2[1];
    dVar3 = param_3[9];
    dVar5 = param_3[10];
    dVar12 = param_2[4];
    dVar10 = param_2[5];
    dVar14 = param_2[6];
    dVar7 = param_2[7];
    dVar6 = param_2[2];
    dVar8 = param_2[3];
    dVar4 = param_3[0xb];
    dVar9 = param_2[8];
    param_4[3] = 0x8000000000000000;
    dVar1 = dVar2 * dVar5 + dVar3 * dVar1 + dVar4 * dVar6;
    dVar2 = dVar5 * dVar12 + dVar8 * dVar3 + dVar10 * dVar4;
    dVar3 = dVar5 * dVar7 + dVar14 * dVar3 + dVar9 * dVar4;
    param_4[0x10] = 0x8000000000000000;
    param_4[0x1d] = 0x8000000000000000;
    param_4[0x28] = 0;
    param_4[0x29] = 0;
    param_4[0x34] = 0x3ff0000000000000;
    param_4[0x35] = 0;
    param_4[0x3f] = 0;
    param_4[0x40] = 0;
    param_4[0x27] = 0x3ff0000000000000;
    param_4[0x33] = 0;
    param_4[0x11] = dVar1;
    param_4[4] = dVar3;
    param_4[5] = -dVar2;
    param_4[0xf] = -dVar3;
    param_4[0x1b] = dVar2;
    param_4[0x1c] = -dVar1;
    param_4[0x41] = 0x3ff0000000000000;
    param_4[6] = *param_2;
    param_4[7] = param_2[1];
    param_4[8] = param_2[2];
    param_4[0x12] = param_2[3];
    param_4[0x13] = param_2[4];
    param_4[0x14] = param_2[5];
    param_4[0x1e] = param_2[6];
    param_4[0x1f] = param_2[7];
    param_4[0x20] = param_2[8];
    param_4[0x2d] = *param_2;
    param_4[0x2e] = param_2[1];
    param_4[0x2f] = param_2[2];
    param_4[0x39] = param_2[3];
    param_4[0x3a] = param_2[4];
    param_4[0x3b] = param_2[5];
    param_4[0x45] = param_2[6];
    param_4[0x46] = param_2[7];
    param_4[0x47] = param_2[8];
  }
  return;
}


// ==== 015cafe8  FUN_015cafe8  size=1388

void FUN_015cafe8(undefined8 param_1,undefined8 param_2,double *param_3,double *param_4,
                 double *param_5,undefined8 *param_6)

{
  long lVar1;
  double *__ptr;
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
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar77;
  double dVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  double dVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  double dVar88;
  double dVar89;
  double dVar90;
  double dVar91;
  double dVar92;
  double dVar93;
  double dVar94;
  double dVar95;
  double dVar96;
  double dVar97;
  double dVar98;
  double dVar99;
  double dVar100;
  double dVar101;
  double dVar102;
  double dVar103;
  double dVar104;
  double dVar105;
  double dVar106;
  double dVar107;
  double dVar108;
  double dVar109;
  double dVar110;
  double dVar111;
  double dVar112;
  double dVar113;
  double dVar114;
  double dVar115;
  double dVar116;
  double dVar117;
  double dVar118;
  double dVar119;
  double dVar120;
  double dVar121;
  double dVar122;
  double dVar123;
  double dVar124;
  double dVar125;
  double dVar126;
  double dVar127;
  double dVar128;
  double dVar129;
  double dVar130;
  double dVar131;
  double dVar132;
  double dVar133;
  double dVar134;
  double dVar135;
  double dVar136;
  double dVar137;
  double dVar138;
  double dVar139;
  double dVar140;
  double dVar141;
  double dVar142;
  double dVar143;
  double dVar144;
  double dVar145;
  double dVar146;
  double dVar147;
  double dVar148;
  double dVar149;
  double dVar150;
  double dVar151;
  double dVar152;
  double dVar153;
  double dVar154;
  double dVar155;
  double dVar156;
  double dVar157;
  double dVar158;
  double *local_638;
  double local_630 [72];
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  double local_2d0 [72];
  
  __ptr = (double *)thunk_FUN_0068b3fc(0x480);
  memset(__ptr + 6,0,0x420);
  dVar4 = *param_3;
  dVar28 = param_3[3];
  dVar3 = param_3[2];
  __ptr[1] = param_3[1];
  *__ptr = dVar4;
  __ptr[3] = dVar28;
  __ptr[2] = dVar3;
  dVar3 = param_3[4];
  dVar5 = param_3[7];
  dVar4 = param_3[6];
  __ptr[5] = param_3[5];
  __ptr[4] = dVar3;
  dVar28 = param_3[9];
  dVar3 = param_3[8];
  __ptr[0xd] = dVar5;
  __ptr[0xc] = dVar4;
  __ptr[0xf] = dVar28;
  __ptr[0xe] = dVar3;
  dVar3 = param_3[10];
  dVar5 = param_3[0xd];
  dVar4 = param_3[0xc];
  __ptr[0x11] = param_3[0xb];
  __ptr[0x10] = dVar3;
  dVar28 = param_3[0xf];
  dVar3 = param_3[0xe];
  __ptr[0x19] = dVar5;
  __ptr[0x18] = dVar4;
  __ptr[0x1b] = dVar28;
  __ptr[0x1a] = dVar3;
  dVar3 = param_3[0x10];
  dVar5 = param_3[0x13];
  dVar4 = param_3[0x12];
  __ptr[0x1d] = param_3[0x11];
  __ptr[0x1c] = dVar3;
  dVar28 = param_3[0x15];
  dVar3 = param_3[0x14];
  __ptr[0x25] = dVar5;
  __ptr[0x24] = dVar4;
  __ptr[0x27] = dVar28;
  __ptr[0x26] = dVar3;
  dVar3 = param_3[0x16];
  dVar5 = param_3[0x19];
  dVar4 = param_3[0x18];
  __ptr[0x29] = param_3[0x17];
  __ptr[0x28] = dVar3;
  dVar28 = param_3[0x1b];
  dVar3 = param_3[0x1a];
  __ptr[0x31] = dVar5;
  __ptr[0x30] = dVar4;
  __ptr[0x33] = dVar28;
  __ptr[0x32] = dVar3;
  dVar3 = param_3[0x1c];
  dVar5 = param_3[0x1f];
  dVar4 = param_3[0x1e];
  __ptr[0x35] = param_3[0x1d];
  __ptr[0x34] = dVar3;
  dVar28 = param_3[0x21];
  dVar3 = param_3[0x20];
  __ptr[0x3d] = dVar5;
  __ptr[0x3c] = dVar4;
  __ptr[0x3f] = dVar28;
  __ptr[0x3e] = dVar3;
  dVar3 = param_3[0x22];
  __ptr[0x41] = param_3[0x23];
  __ptr[0x40] = dVar3;
  dVar4 = *param_4;
  dVar28 = param_4[3];
  dVar3 = param_4[2];
  __ptr[0x4f] = param_4[1];
  __ptr[0x4e] = dVar4;
  __ptr[0x51] = dVar28;
  __ptr[0x50] = dVar3;
  dVar3 = param_4[4];
  dVar5 = param_4[7];
  dVar4 = param_4[6];
  __ptr[0x53] = param_4[5];
  __ptr[0x52] = dVar3;
  dVar28 = param_4[9];
  dVar3 = param_4[8];
  __ptr[0x5b] = dVar5;
  __ptr[0x5a] = dVar4;
  __ptr[0x5d] = dVar28;
  __ptr[0x5c] = dVar3;
  dVar3 = param_4[10];
  dVar5 = param_4[0xd];
  dVar4 = param_4[0xc];
  __ptr[0x5f] = param_4[0xb];
  __ptr[0x5e] = dVar3;
  dVar28 = param_4[0xf];
  dVar3 = param_4[0xe];
  __ptr[0x67] = dVar5;
  __ptr[0x66] = dVar4;
  __ptr[0x69] = dVar28;
  __ptr[0x68] = dVar3;
  dVar3 = param_4[0x10];
  dVar5 = param_4[0x13];
  dVar4 = param_4[0x12];
  __ptr[0x6b] = param_4[0x11];
  __ptr[0x6a] = dVar3;
  dVar28 = param_4[0x15];
  dVar3 = param_4[0x14];
  __ptr[0x73] = dVar5;
  __ptr[0x72] = dVar4;
  __ptr[0x75] = dVar28;
  __ptr[0x74] = dVar3;
  dVar3 = param_4[0x16];
  dVar5 = param_4[0x19];
  dVar4 = param_4[0x18];
  __ptr[0x77] = param_4[0x17];
  __ptr[0x76] = dVar3;
  dVar28 = param_4[0x1b];
  dVar3 = param_4[0x1a];
  __ptr[0x7f] = dVar5;
  __ptr[0x7e] = dVar4;
  __ptr[0x81] = dVar28;
  __ptr[0x80] = dVar3;
  dVar3 = param_4[0x1c];
  __ptr[0x83] = param_4[0x1d];
  __ptr[0x82] = dVar3;
  dVar3 = param_4[0x1e];
  __ptr[0x8b] = param_4[0x1f];
  __ptr[0x8a] = dVar3;
  dVar3 = param_4[0x20];
  __ptr[0x8d] = param_4[0x21];
  __ptr[0x8c] = dVar3;
  dVar3 = param_4[0x22];
  __ptr[0x8f] = param_4[0x23];
  __ptr[0x8e] = dVar3;
  FUN_015cadc8(local_630,param_1,param_2,local_2d0);
  param_5[1] = local_630[1];
  *param_5 = local_630[0];
  param_5[3] = local_630[3];
  param_5[2] = local_630[2];
  param_5[5] = local_630[5];
  param_5[4] = local_630[4];
  param_5[7] = local_630[7];
  param_5[6] = local_630[6];
  param_5[9] = local_630[9];
  param_5[8] = local_630[8];
  param_5[0xb] = local_630[0xb];
  param_5[10] = local_630[10];
  dVar80 = __ptr[0x85];
  dVar55 = __ptr[0x84];
  dVar29 = __ptr[1];
  dVar3 = *__ptr;
  dVar146 = __ptr[0x8d];
  dVar145 = __ptr[0x8c];
  dVar148 = __ptr[9];
  dVar147 = __ptr[8];
  dVar150 = __ptr[0xb];
  dVar149 = __ptr[10];
  dVar152 = __ptr[0x15];
  dVar151 = __ptr[0x14];
  dVar154 = __ptr[0x17];
  dVar153 = __ptr[0x16];
  dVar81 = __ptr[3];
  dVar56 = __ptr[2];
  dVar30 = __ptr[0xd];
  dVar28 = __ptr[0xc];
  dVar156 = __ptr[0x21];
  dVar155 = __ptr[0x20];
  dVar157 = __ptr[0x22];
  dVar158 = __ptr[0x23];
  dVar118 = __ptr[0x2d];
  dVar117 = __ptr[0x2c];
  dVar120 = __ptr[0x2f];
  dVar119 = __ptr[0x2e];
  dVar122 = __ptr[0x39];
  dVar121 = __ptr[0x38];
  dVar124 = __ptr[0x3b];
  dVar123 = __ptr[0x3a];
  dVar82 = __ptr[0xf];
  dVar57 = __ptr[0xe];
  dVar31 = __ptr[0x19];
  dVar4 = __ptr[0x18];
  dVar126 = __ptr[0x45];
  dVar125 = __ptr[0x44];
  dVar128 = __ptr[0x47];
  dVar127 = __ptr[0x46];
  dVar130 = __ptr[0x51];
  dVar129 = __ptr[0x50];
  dVar132 = __ptr[0x53];
  dVar131 = __ptr[0x52];
  dVar106 = __ptr[0x69];
  dVar105 = __ptr[0x68];
  dVar108 = __ptr[0x6b];
  dVar107 = __ptr[0x6a];
  dVar83 = __ptr[0x1b];
  dVar58 = __ptr[0x1a];
  dVar32 = __ptr[0x25];
  dVar5 = __ptr[0x24];
  dVar110 = __ptr[0x75];
  dVar109 = __ptr[0x74];
  dVar112 = __ptr[0x77];
  dVar111 = __ptr[0x76];
  dVar114 = __ptr[0x83];
  dVar113 = __ptr[0x82];
  dVar116 = __ptr[0x8f];
  dVar115 = __ptr[0x8e];
  dVar84 = __ptr[0x27];
  dVar59 = __ptr[0x26];
  dVar33 = __ptr[0x31];
  dVar6 = __ptr[0x30];
  dVar85 = __ptr[0x33];
  dVar60 = __ptr[0x32];
  dVar34 = __ptr[0x3d];
  dVar7 = __ptr[0x3c];
  dVar86 = __ptr[0x3f];
  dVar61 = __ptr[0x3e];
  dVar35 = __ptr[0x49];
  dVar8 = __ptr[0x48];
  dVar87 = __ptr[0x4b];
  dVar62 = __ptr[0x4a];
  dVar36 = __ptr[0x55];
  dVar9 = __ptr[0x54];
  dVar88 = __ptr[0x57];
  dVar63 = __ptr[0x56];
  dVar37 = __ptr[0x61];
  dVar10 = __ptr[0x60];
  dVar89 = __ptr[99];
  dVar64 = __ptr[0x62];
  dVar38 = __ptr[0x6d];
  dVar11 = __ptr[0x6c];
  dVar90 = __ptr[0x6f];
  dVar65 = __ptr[0x6e];
  dVar39 = __ptr[0x79];
  dVar12 = __ptr[0x78];
  dVar91 = __ptr[0x7b];
  dVar66 = __ptr[0x7a];
  dVar40 = __ptr[0x87];
  dVar13 = __ptr[0x86];
  dVar92 = __ptr[0x89];
  dVar67 = __ptr[0x88];
  dVar41 = __ptr[5];
  dVar14 = __ptr[4];
  dVar93 = __ptr[7];
  dVar68 = __ptr[6];
  dVar42 = __ptr[0x11];
  dVar15 = __ptr[0x10];
  dVar94 = __ptr[0x13];
  dVar69 = __ptr[0x12];
  dVar43 = __ptr[0x1d];
  dVar16 = __ptr[0x1c];
  dVar95 = __ptr[0x1f];
  dVar70 = __ptr[0x1e];
  dVar44 = __ptr[0x29];
  dVar17 = __ptr[0x28];
  dVar96 = __ptr[0x2b];
  dVar71 = __ptr[0x2a];
  dVar45 = __ptr[0x35];
  dVar18 = __ptr[0x34];
  dVar97 = __ptr[0x37];
  dVar72 = __ptr[0x36];
  dVar46 = __ptr[0x41];
  dVar19 = __ptr[0x40];
  dVar98 = __ptr[0x43];
  dVar73 = __ptr[0x42];
  dVar47 = __ptr[0x4d];
  dVar20 = __ptr[0x4c];
  dVar99 = __ptr[0x4f];
  dVar74 = __ptr[0x4e];
  dVar48 = __ptr[0x59];
  dVar21 = __ptr[0x58];
  dVar100 = __ptr[0x5b];
  dVar75 = __ptr[0x5a];
  dVar49 = __ptr[0x65];
  dVar22 = __ptr[100];
  dVar101 = __ptr[0x67];
  dVar76 = __ptr[0x66];
  dVar50 = __ptr[0x71];
  dVar23 = __ptr[0x70];
  dVar102 = __ptr[0x73];
  dVar77 = __ptr[0x72];
  dVar51 = __ptr[0x7d];
  dVar24 = __ptr[0x7c];
  dVar103 = __ptr[0x7f];
  dVar78 = __ptr[0x7e];
  dVar52 = __ptr[0x8b];
  dVar25 = __ptr[0x8a];
  dVar53 = __ptr[0x81];
  dVar26 = __ptr[0x80];
  dVar54 = __ptr[0x5d];
  dVar27 = __ptr[0x5c];
  dVar104 = __ptr[0x5f];
  dVar79 = __ptr[0x5e];
  lVar2 = 0;
  do {
    dVar144 = *(double *)((long)local_2d0 + lVar2 + 8);
    dVar133 = *(double *)((long)local_2d0 + lVar2 + 0x10);
    dVar138 = *(double *)((long)local_2d0 + lVar2);
    dVar139 = *(double *)((long)local_2d0 + lVar2 + 0x18);
    dVar134 = *(double *)((long)local_2d0 + lVar2 + 0x20);
    dVar140 = *(double *)((long)local_2d0 + lVar2 + 0x28);
    dVar135 = *(double *)((long)local_2d0 + lVar2 + 0x30);
    dVar141 = *(double *)((long)local_2d0 + lVar2 + 0x38);
    dVar136 = *(double *)((long)local_2d0 + lVar2 + 0x40);
    dVar142 = *(double *)((long)local_2d0 + lVar2 + 0x48);
    dVar137 = *(double *)((long)local_2d0 + lVar2 + 0x50);
    dVar143 = *(double *)((long)local_2d0 + lVar2 + 0x58);
    lVar1 = lVar2 + 0x60;
    *(double *)((long)local_630 + lVar2 + 0x48) =
         dVar152 * dVar144 + dVar148 * dVar138 + dVar156 * dVar133 + dVar118 * dVar139 +
         dVar122 * dVar134 + dVar126 * dVar140 + dVar130 * dVar135 + dVar54 * dVar141 +
         dVar106 * dVar136 + dVar110 * dVar142 + dVar53 * dVar137 + dVar146 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x40) =
         dVar151 * dVar144 + dVar147 * dVar138 + dVar155 * dVar133 + dVar117 * dVar139 +
         dVar121 * dVar134 + dVar125 * dVar140 + dVar129 * dVar135 + dVar27 * dVar141 +
         dVar105 * dVar136 + dVar109 * dVar142 + dVar26 * dVar137 + dVar145 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x58) =
         dVar154 * dVar144 + dVar150 * dVar138 + dVar158 * dVar133 + dVar120 * dVar139 +
         dVar124 * dVar134 + dVar128 * dVar140 + dVar132 * dVar135 + dVar104 * dVar141 +
         dVar108 * dVar136 + dVar112 * dVar142 + dVar114 * dVar137 + dVar116 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x50) =
         dVar153 * dVar144 + dVar149 * dVar138 + dVar157 * dVar133 + dVar119 * dVar139 +
         dVar123 * dVar134 + dVar127 * dVar140 + dVar131 * dVar135 + dVar79 * dVar141 +
         dVar107 * dVar136 + dVar111 * dVar142 + dVar113 * dVar137 + dVar115 * dVar143;
    *(double *)((long)local_630 + lVar2 + 8) =
         dVar30 * dVar144 + dVar29 * dVar138 + dVar31 * dVar133 + dVar32 * dVar139 +
         dVar33 * dVar134 + dVar34 * dVar140 + dVar35 * dVar135 + dVar36 * dVar141 +
         dVar37 * dVar136 + dVar38 * dVar142 + dVar39 * dVar137 + dVar80 * dVar143;
    *(double *)((long)local_630 + lVar2) =
         dVar28 * dVar144 + dVar3 * dVar138 + dVar4 * dVar133 + dVar5 * dVar139 + dVar6 * dVar134 +
         dVar7 * dVar140 + dVar8 * dVar135 + dVar9 * dVar141 + dVar10 * dVar136 + dVar11 * dVar142 +
         dVar12 * dVar137 + dVar55 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x18) =
         dVar82 * dVar144 + dVar81 * dVar138 + dVar83 * dVar133 + dVar84 * dVar139 +
         dVar85 * dVar134 + dVar86 * dVar140 + dVar87 * dVar135 + dVar88 * dVar141 +
         dVar89 * dVar136 + dVar90 * dVar142 + dVar91 * dVar137 + dVar40 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x10) =
         dVar57 * dVar144 + dVar56 * dVar138 + dVar58 * dVar133 + dVar59 * dVar139 +
         dVar60 * dVar134 + dVar61 * dVar140 + dVar62 * dVar135 + dVar63 * dVar141 +
         dVar64 * dVar136 + dVar65 * dVar142 + dVar66 * dVar137 + dVar13 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x28) =
         dVar42 * dVar144 + dVar41 * dVar138 + dVar43 * dVar133 + dVar44 * dVar139 +
         dVar45 * dVar134 + dVar46 * dVar140 + dVar47 * dVar135 + dVar48 * dVar141 +
         dVar49 * dVar136 + dVar50 * dVar142 + dVar51 * dVar137 + dVar92 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x20) =
         dVar15 * dVar144 + dVar14 * dVar138 + dVar16 * dVar133 + dVar17 * dVar139 +
         dVar18 * dVar134 + dVar19 * dVar140 + dVar20 * dVar135 + dVar21 * dVar141 +
         dVar22 * dVar136 + dVar23 * dVar142 + dVar24 * dVar137 + dVar67 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x38) =
         dVar94 * dVar144 + dVar93 * dVar138 + dVar95 * dVar133 + dVar96 * dVar139 +
         dVar97 * dVar134 + dVar98 * dVar140 + dVar99 * dVar135 + dVar100 * dVar141 +
         dVar101 * dVar136 + dVar102 * dVar142 + dVar103 * dVar137 + dVar52 * dVar143;
    *(double *)((long)local_630 + lVar2 + 0x30) =
         dVar69 * dVar144 + dVar68 * dVar138 + dVar70 * dVar133 + dVar71 * dVar139 +
         dVar72 * dVar134 + dVar73 * dVar140 + dVar74 * dVar135 + dVar75 * dVar141 +
         dVar76 * dVar136 + dVar77 * dVar142 + dVar78 * dVar137 + dVar25 * dVar143;
    lVar2 = lVar1;
  } while (lVar1 != 0x240);
  local_638 = local_2d0;
                    /* try { // try from 015cb4c8 to 015cb4d7 has its CatchHandler @ 015cb554 */
  FUN_015cb568(&local_3f0,local_630,&local_638);
  param_6[1] = uStack_3e8;
  *param_6 = local_3f0;
  param_6[3] = uStack_3d8;
  param_6[2] = uStack_3e0;
  param_6[5] = uStack_3c8;
  param_6[4] = local_3d0;
  param_6[7] = uStack_3b8;
  param_6[6] = uStack_3c0;
  param_6[9] = uStack_3a8;
  param_6[8] = local_3b0;
  param_6[0xb] = uStack_398;
  param_6[10] = uStack_3a0;
  param_6[0xd] = uStack_388;
  param_6[0xc] = local_390;
  param_6[0xf] = uStack_378;
  param_6[0xe] = uStack_380;
  param_6[0x11] = uStack_368;
  param_6[0x10] = local_370;
  param_6[0x13] = uStack_358;
  param_6[0x12] = uStack_360;
  param_6[0x15] = uStack_348;
  param_6[0x14] = local_350;
  param_6[0x17] = uStack_338;
  param_6[0x16] = uStack_340;
  param_6[0x19] = uStack_328;
  param_6[0x18] = local_330;
  param_6[0x1b] = uStack_318;
  param_6[0x1a] = uStack_320;
  param_6[0x1d] = uStack_308;
  param_6[0x1c] = local_310;
  param_6[0x1f] = uStack_2f8;
  param_6[0x1e] = uStack_300;
  param_6[0x21] = uStack_2e8;
  param_6[0x20] = local_2f0;
  param_6[0x23] = uStack_2d8;
  param_6[0x22] = uStack_2e0;
  free(__ptr);
  return;
}


// ==== 015cb568  FUN_015cb568  size=852

void FUN_015cb568(long param_1,long param_2,long *param_3)

{
  double *pdVar1;
  long lVar2;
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
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar77;
  double dVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  double dVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  
  pdVar3 = (double *)*param_3;
  lVar2 = 0;
  dVar4 = *pdVar3;
  dVar30 = pdVar3[1];
  dVar82 = pdVar3[0x32];
  dVar83 = pdVar3[0x33];
  dVar84 = pdVar3[0x34];
  dVar85 = pdVar3[0x35];
  dVar5 = pdVar3[2];
  dVar86 = pdVar3[0x36];
  dVar87 = pdVar3[0x37];
  dVar61 = pdVar3[0x38];
  dVar62 = pdVar3[0x39];
  dVar63 = pdVar3[0x3a];
  dVar64 = pdVar3[0x3b];
  dVar31 = pdVar3[3];
  dVar6 = pdVar3[4];
  dVar65 = pdVar3[0x3c];
  dVar66 = pdVar3[0x3d];
  dVar67 = pdVar3[0x3e];
  dVar68 = pdVar3[0x3f];
  dVar55 = pdVar3[0x42];
  dVar32 = pdVar3[5];
  dVar7 = pdVar3[6];
  dVar56 = pdVar3[0x43];
  dVar57 = pdVar3[0x44];
  dVar58 = pdVar3[0x45];
  dVar33 = pdVar3[7];
  dVar8 = pdVar3[8];
  dVar59 = pdVar3[0x46];
  dVar60 = pdVar3[0x47];
  dVar34 = pdVar3[9];
  dVar9 = pdVar3[10];
  dVar35 = pdVar3[0xb];
  dVar10 = pdVar3[0xc];
  dVar36 = pdVar3[0xd];
  dVar11 = pdVar3[0xe];
  dVar37 = pdVar3[0xf];
  dVar12 = pdVar3[0x10];
  dVar38 = pdVar3[0x11];
  dVar13 = pdVar3[0x12];
  dVar39 = pdVar3[0x13];
  dVar14 = pdVar3[0x14];
  dVar40 = pdVar3[0x15];
  dVar15 = pdVar3[0x16];
  dVar41 = pdVar3[0x17];
  dVar16 = pdVar3[0x18];
  dVar42 = pdVar3[0x19];
  dVar17 = pdVar3[0x1a];
  dVar43 = pdVar3[0x1b];
  dVar18 = pdVar3[0x1c];
  dVar44 = pdVar3[0x1d];
  dVar19 = pdVar3[0x1e];
  dVar45 = pdVar3[0x1f];
  dVar20 = pdVar3[0x20];
  dVar46 = pdVar3[0x21];
  dVar21 = pdVar3[0x22];
  dVar47 = pdVar3[0x23];
  dVar22 = pdVar3[0x24];
  dVar48 = pdVar3[0x25];
  dVar23 = pdVar3[0x26];
  dVar49 = pdVar3[0x27];
  dVar24 = pdVar3[0x28];
  dVar50 = pdVar3[0x29];
  dVar25 = pdVar3[0x2a];
  dVar51 = pdVar3[0x2b];
  dVar26 = pdVar3[0x2c];
  dVar52 = pdVar3[0x2d];
  dVar27 = pdVar3[0x2e];
  dVar53 = pdVar3[0x2f];
  dVar28 = pdVar3[0x30];
  dVar81 = pdVar3[0x31];
  dVar29 = pdVar3[0x40];
  dVar54 = pdVar3[0x41];
  pdVar3 = (double *)(param_2 + 0x30);
  do {
    dVar69 = pdVar3[-6];
    dVar70 = pdVar3[-5];
    dVar76 = pdVar3[-4];
    dVar71 = pdVar3[-3];
    pdVar1 = (double *)(param_1 + 0x18 + lVar2);
    lVar2 = lVar2 + 0x30;
    dVar77 = pdVar3[-2];
    dVar72 = pdVar3[-1];
    dVar78 = *pdVar3;
    dVar73 = pdVar3[1];
    dVar79 = pdVar3[2];
    dVar74 = pdVar3[3];
    dVar80 = pdVar3[4];
    dVar75 = pdVar3[5];
    pdVar3 = pdVar3 + 0xc;
    pdVar1[1] = dVar70 * dVar81 + dVar28 * dVar69 + dVar82 * dVar76 + dVar83 * dVar71 +
                dVar84 * dVar77 + dVar85 * dVar72 + dVar86 * dVar78 + dVar87 * dVar73 +
                dVar61 * dVar79 + dVar62 * dVar74 + dVar63 * dVar80 + dVar64 * dVar75;
    pdVar1[2] = dVar70 * dVar66 + dVar65 * dVar69 + dVar67 * dVar76 + dVar68 * dVar71 +
                dVar29 * dVar77 + dVar54 * dVar72 + dVar55 * dVar78 + dVar56 * dVar73 +
                dVar57 * dVar79 + dVar58 * dVar74 + dVar59 * dVar80 + dVar60 * dVar75;
    pdVar1[-3] = dVar70 * dVar30 + dVar4 * dVar69 + dVar5 * dVar76 + dVar31 * dVar71 +
                 dVar6 * dVar77 + dVar32 * dVar72 + dVar7 * dVar78 + dVar33 * dVar73 +
                 dVar8 * dVar79 + dVar34 * dVar74 + dVar9 * dVar80 + dVar35 * dVar75;
    pdVar1[-2] = dVar70 * dVar36 + dVar10 * dVar69 + dVar11 * dVar76 + dVar37 * dVar71 +
                 dVar12 * dVar77 + dVar38 * dVar72 + dVar13 * dVar78 + dVar39 * dVar73 +
                 dVar14 * dVar79 + dVar40 * dVar74 + dVar15 * dVar80 + dVar41 * dVar75;
    pdVar1[-1] = dVar70 * dVar42 + dVar16 * dVar69 + dVar17 * dVar76 + dVar43 * dVar71 +
                 dVar18 * dVar77 + dVar44 * dVar72 + dVar19 * dVar78 + dVar45 * dVar73 +
                 dVar20 * dVar79 + dVar46 * dVar74 + dVar21 * dVar80 + dVar47 * dVar75;
    *pdVar1 = dVar70 * dVar48 + dVar22 * dVar69 + dVar23 * dVar76 + dVar49 * dVar71 +
              dVar24 * dVar77 + dVar50 * dVar72 + dVar25 * dVar78 + dVar51 * dVar73 +
              dVar26 * dVar79 + dVar52 * dVar74 + dVar27 * dVar80 + dVar53 * dVar75;
  } while (lVar2 != 0x120);
  return;
}


// ==== 015cb8bc  FUN_015cb8bc  size=508

void FUN_015cb8bc(double *param_1,double *param_2,undefined8 *param_3,undefined8 *param_4,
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
  undefined8 *local_2c8;
  undefined1 auStack_2c0 [144];
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  double local_1c8;
  double dStack_1c0;
  double local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  double local_198;
  double dStack_190;
  double local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  double local_168;
  double dStack_160;
  double local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uStack_50 = 0;
  local_58 = 0;
  uStack_60 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_90 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  local_f8 = 0;
  uStack_100 = 0;
  local_108 = 0;
  local_128 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_148 = param_3[1];
  local_150 = *param_3;
  local_140 = param_3[2];
  local_118 = param_3[4];
  uStack_120 = param_3[3];
  uStack_110 = param_3[5];
  local_e8 = param_3[7];
  uStack_f0 = param_3[6];
  uStack_e0 = param_3[8];
  uStack_a0 = param_4[1];
  local_a8 = *param_4;
  local_98 = param_4[2];
  uStack_70 = param_4[4];
  local_78 = param_4[3];
  local_68 = param_4[5];
  uStack_40 = param_4[7];
  local_48 = param_4[6];
  local_38 = param_4[8];
  local_1c8 = *param_1;
  dStack_1c0 = param_1[1];
  dVar6 = param_2[2];
  dVar5 = param_2[3];
  dVar7 = param_2[4];
  dVar8 = param_2[5];
  dStack_190 = param_1[4];
  local_188 = param_1[5];
  local_168 = param_1[6];
  dStack_160 = param_1[7];
  dVar1 = *param_2;
  dVar2 = param_2[1];
  local_1b8 = param_1[2];
  local_198 = param_1[3];
  dVar3 = param_2[6];
  dVar4 = param_2[7];
  dVar9 = param_2[8];
  local_158 = param_1[8];
  uStack_1a0 = 0;
  uStack_1b0 = 0;
  uStack_180 = 0;
  uStack_1d0 = 0;
  local_1d8 = 0;
  local_1e0 = 0x3ff0000000000000;
  local_1a8 = 0x3ff0000000000000;
  local_178 = 0;
  uStack_170 = 0x3ff0000000000000;
  *param_5 = dStack_1c0 * dVar5 + dVar1 * local_1c8 + dVar3 * local_1b8;
  param_5[1] = dStack_1c0 * dVar7 + dVar2 * local_1c8 + dVar4 * local_1b8;
  param_5[2] = dStack_1c0 * dVar8 + dVar6 * local_1c8 + dVar9 * local_1b8;
  param_5[3] = dVar5 * dStack_190 + local_198 * dVar1 + local_188 * dVar3;
  param_5[4] = dVar7 * dStack_190 + local_198 * dVar2 + local_188 * dVar4;
  param_5[5] = dVar8 * dStack_190 + local_198 * dVar6 + local_188 * dVar9;
  param_5[6] = dVar5 * dStack_160 + local_168 * dVar1 + local_158 * dVar3;
  param_5[7] = dVar7 * dStack_160 + local_168 * dVar2 + local_158 * dVar4;
  param_5[8] = dVar8 * dStack_160 + local_168 * dVar6 + local_158 * dVar9;
  FUN_015cbc04(auStack_2c0,&local_1e0,&local_150);
  local_2c8 = &local_1e0;
  FUN_015cbab8(&local_230,auStack_2c0,&local_2c8);
  param_6[1] = uStack_228;
  *param_6 = local_230;
  param_6[3] = uStack_218;
  param_6[2] = uStack_220;
  param_6[5] = uStack_208;
  param_6[4] = local_210;
  param_6[7] = uStack_1f8;
  param_6[6] = uStack_200;
  param_6[8] = local_1f0;
  return;
}


// ==== 015cbab8  FUN_015cbab8  size=332

void FUN_015cbab8(double *param_1,double *param_2,long *param_3)

{
  double *pdVar1;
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
  
  pdVar1 = (double *)*param_3;
  dVar13 = *param_2;
  dVar14 = param_2[1];
  dVar15 = param_2[2];
  dVar16 = param_2[3];
  dVar17 = param_2[4];
  dVar18 = param_2[5];
  dVar5 = *pdVar1;
  dVar12 = pdVar1[1];
  dVar6 = pdVar1[2];
  dVar4 = pdVar1[3];
  dVar3 = pdVar1[4];
  dVar2 = pdVar1[5];
  *param_1 = dVar14 * dVar12 + dVar5 * dVar13 + dVar6 * dVar15 + dVar4 * dVar16 + dVar3 * dVar17 +
             dVar2 * dVar18;
  dVar7 = pdVar1[6];
  dVar19 = pdVar1[7];
  dVar8 = pdVar1[8];
  dVar9 = pdVar1[9];
  dVar10 = pdVar1[10];
  dVar11 = pdVar1[0xb];
  param_1[1] = dVar14 * dVar19 + dVar7 * dVar13 + dVar8 * dVar15 + dVar9 * dVar16 + dVar10 * dVar17
               + dVar11 * dVar18;
  dVar20 = pdVar1[0xc];
  dVar21 = pdVar1[0xd];
  dVar22 = pdVar1[0xe];
  dVar23 = pdVar1[0xf];
  dVar24 = pdVar1[0x10];
  dVar25 = pdVar1[0x11];
  param_1[2] = dVar14 * dVar21 + dVar20 * dVar13 + dVar22 * dVar15 + dVar23 * dVar16 +
               dVar24 * dVar17 + dVar25 * dVar18;
  dVar15 = param_2[6];
  dVar14 = param_2[7];
  dVar17 = param_2[8];
  dVar18 = param_2[9];
  dVar16 = param_2[10];
  dVar13 = param_2[0xb];
  param_1[3] = dVar12 * dVar14 + dVar15 * dVar5 + dVar17 * dVar6 + dVar18 * dVar4 + dVar16 * dVar3 +
               dVar13 * dVar2;
  param_1[4] = dVar19 * dVar14 + dVar15 * dVar7 + dVar17 * dVar8 + dVar18 * dVar9 + dVar16 * dVar10
               + dVar13 * dVar11;
  param_1[5] = dVar21 * dVar14 + dVar15 * dVar20 + dVar17 * dVar22 + dVar18 * dVar23 +
               dVar16 * dVar24 + dVar13 * dVar25;
  dVar13 = param_2[0xc];
  dVar14 = param_2[0xd];
  dVar15 = param_2[0xe];
  dVar16 = param_2[0xf];
  dVar17 = param_2[0x10];
  dVar18 = param_2[0x11];
  param_1[6] = dVar12 * dVar14 + dVar13 * dVar5 + dVar15 * dVar6 + dVar16 * dVar4 + dVar17 * dVar3 +
               dVar18 * dVar2;
  param_1[7] = dVar19 * dVar14 + dVar13 * dVar7 + dVar15 * dVar8 + dVar16 * dVar9 + dVar17 * dVar10
               + dVar18 * dVar11;
  param_1[8] = dVar21 * dVar14 + dVar13 * dVar20 + dVar15 * dVar22 + dVar16 * dVar23 +
               dVar17 * dVar24 + dVar18 * dVar25;
  return;
}


// ==== 015cbc04  FUN_015cbc04  size=332

void FUN_015cbc04(double *param_1,double *param_2,double *param_3)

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
  
  dVar2 = param_3[1];
  dVar1 = *param_3;
  dVar10 = param_3[3];
  dVar9 = param_3[2];
  dVar8 = param_3[0xd];
  dVar7 = param_3[0xc];
  dVar12 = param_3[0xf];
  dVar11 = param_3[0xe];
  dVar4 = param_3[0x19];
  dVar3 = param_3[0x18];
  dVar6 = param_3[0x1b];
  dVar5 = param_3[0x1a];
  dVar30 = param_3[5];
  dVar29 = param_3[4];
  dVar38 = param_3[7];
  dVar37 = param_3[6];
  dVar36 = param_3[9];
  dVar35 = param_3[8];
  dVar34 = param_3[0xb];
  dVar33 = param_3[10];
  dVar32 = param_3[0x11];
  dVar31 = param_3[0x10];
  dVar26 = param_3[0x13];
  dVar25 = param_3[0x12];
  dVar28 = param_3[0x15];
  dVar27 = param_3[0x14];
  dVar24 = param_3[0x17];
  dVar23 = param_3[0x16];
  dVar22 = param_3[0x1d];
  dVar21 = param_3[0x1c];
  dVar16 = param_3[0x1f];
  dVar15 = param_3[0x1e];
  dVar20 = param_3[0x21];
  dVar19 = param_3[0x20];
  dVar14 = param_3[0x23];
  dVar13 = param_3[0x22];
  dVar18 = *param_2;
  dVar41 = param_2[2];
  dVar42 = param_2[3];
  dVar40 = param_2[1];
  dVar39 = param_2[4];
  dVar17 = param_2[5];
  param_1[1] = dVar38 * dVar40 + dVar18 * dVar2 + dVar8 * dVar41 + dVar26 * dVar42 + dVar4 * dVar39
               + dVar16 * dVar17;
  *param_1 = dVar37 * dVar40 + dVar18 * dVar1 + dVar7 * dVar41 + dVar25 * dVar42 + dVar3 * dVar39 +
             dVar15 * dVar17;
  param_1[2] = dVar35 * dVar40 + dVar18 * dVar9 + dVar11 * dVar41 + dVar27 * dVar42 + dVar5 * dVar39
               + dVar19 * dVar17;
  param_1[3] = dVar36 * dVar40 + dVar18 * dVar10 + dVar12 * dVar41 + dVar28 * dVar42 +
               dVar6 * dVar39 + dVar20 * dVar17;
  param_1[5] = dVar34 * dVar40 + dVar18 * dVar30 + dVar32 * dVar41 + dVar24 * dVar42 +
               dVar22 * dVar39 + dVar14 * dVar17;
  param_1[4] = dVar33 * dVar40 + dVar18 * dVar29 + dVar31 * dVar41 + dVar23 * dVar42 +
               dVar21 * dVar39 + dVar13 * dVar17;
  dVar39 = param_2[6];
  dVar17 = param_2[7];
  dVar41 = param_2[8];
  dVar42 = param_2[9];
  dVar40 = param_2[10];
  dVar18 = param_2[0xb];
  param_1[7] = dVar38 * dVar17 + dVar2 * dVar39 + dVar8 * dVar41 + dVar26 * dVar42 + dVar4 * dVar40
               + dVar16 * dVar18;
  param_1[6] = dVar37 * dVar17 + dVar1 * dVar39 + dVar7 * dVar41 + dVar25 * dVar42 + dVar3 * dVar40
               + dVar15 * dVar18;
  param_1[8] = dVar35 * dVar17 + dVar9 * dVar39 + dVar11 * dVar41 + dVar27 * dVar42 + dVar5 * dVar40
               + dVar19 * dVar18;
  param_1[9] = dVar36 * dVar17 + dVar10 * dVar39 + dVar12 * dVar41 + dVar28 * dVar42 +
               dVar6 * dVar40 + dVar20 * dVar18;
  param_1[0xb] = dVar34 * dVar17 + dVar30 * dVar39 + dVar32 * dVar41 + dVar24 * dVar42 +
                 dVar22 * dVar40 + dVar14 * dVar18;
  param_1[10] = dVar33 * dVar17 + dVar29 * dVar39 + dVar31 * dVar41 + dVar23 * dVar42 +
                dVar21 * dVar40 + dVar13 * dVar18;
  dVar18 = param_2[0xc];
  dVar17 = param_2[0xd];
  dVar39 = param_2[0xe];
  dVar40 = param_2[0xf];
  dVar41 = param_2[0x10];
  dVar42 = param_2[0x11];
  param_1[0xd] = dVar38 * dVar17 + dVar2 * dVar18 + dVar8 * dVar39 + dVar26 * dVar40 +
                 dVar4 * dVar41 + dVar16 * dVar42;
  param_1[0xc] = dVar37 * dVar17 + dVar1 * dVar18 + dVar7 * dVar39 + dVar25 * dVar40 +
                 dVar3 * dVar41 + dVar15 * dVar42;
  param_1[0xf] = dVar36 * dVar17 + dVar10 * dVar18 + dVar12 * dVar39 + dVar28 * dVar40 +
                 dVar6 * dVar41 + dVar20 * dVar42;
  param_1[0xe] = dVar35 * dVar17 + dVar9 * dVar18 + dVar11 * dVar39 + dVar27 * dVar40 +
                 dVar5 * dVar41 + dVar19 * dVar42;
  param_1[0x11] =
       dVar34 * dVar17 + dVar30 * dVar18 + dVar32 * dVar39 + dVar24 * dVar40 + dVar22 * dVar41 +
       dVar14 * dVar42;
  param_1[0x10] =
       dVar33 * dVar17 + dVar29 * dVar18 + dVar31 * dVar39 + dVar23 * dVar40 + dVar21 * dVar41 +
       dVar13 * dVar42;
  return;
}


// ==== 015cbd50  FUN_015cbd50  size=276

void FUN_015cbd50(double *param_1,double *param_2,double *param_3,double *param_4)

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
  
  dVar2 = param_1[7];
  dVar1 = param_1[6];
  dVar4 = param_1[1];
  dVar3 = *param_1;
  dVar10 = param_1[4];
  dVar9 = param_1[3];
  dVar12 = param_1[5];
  dVar6 = param_1[2];
  dVar5 = param_1[8];
  dVar7 = -dVar9;
  dVar8 = -dVar10;
  param_3[6] = dVar6;
  param_3[7] = dVar12;
  param_3[8] = dVar5;
  param_3[3] = dVar4;
  param_3[2] = dVar1;
  param_3[5] = dVar2;
  param_3[4] = dVar10;
  param_3[1] = dVar9;
  *param_3 = dVar3;
  dVar20 = param_2[2];
  dVar17 = param_2[3];
  dVar9 = *param_2;
  dVar11 = param_2[1];
  dVar21 = param_2[4];
  dVar23 = param_2[5];
  dVar12 = -dVar12;
  dVar13 = param_2[6];
  dVar15 = param_2[7];
  dVar24 = param_2[8];
  dVar25 = (dVar7 * dVar17 - dVar3 * dVar9) - dVar1 * dVar13;
  dVar10 = (dVar17 * dVar12 - dVar6 * dVar9) - dVar13 * dVar5;
  dVar18 = (dVar7 * dVar21 - dVar3 * dVar11) - dVar1 * dVar15;
  dVar19 = (dVar8 * dVar21 - dVar4 * dVar11) - dVar2 * dVar15;
  dVar22 = (dVar7 * dVar23 - dVar3 * dVar20) - dVar1 * dVar24;
  dVar11 = (dVar21 * dVar12 - dVar6 * dVar11) - dVar15 * dVar5;
  dVar16 = (dVar23 * dVar12 - dVar6 * dVar20) - dVar24 * dVar5;
  dVar15 = dVar18 * dVar12 - dVar6 * dVar18 * dVar12;
  dVar21 = dVar19 * dVar7 - dVar3 * dVar19 * dVar7;
  dVar14 = dVar8 * dVar19 - dVar4 * dVar8 * dVar19;
  dVar9 = dVar12 * dVar19 - ((dVar8 * dVar17 - dVar4 * dVar9) - dVar2 * dVar13) * dVar12 * dVar19;
  param_4[1] = (dVar8 * dVar18 - dVar4 * dVar25) - dVar2 * dVar22;
  *param_4 = (dVar7 * dVar18 - dVar3 * dVar25) - dVar1 * dVar22;
  param_4[3] = dVar21 - dVar1 * dVar21;
  param_4[2] = dVar15 - dVar5 * dVar15;
  param_4[5] = dVar9 - ((dVar8 * dVar23 - dVar4 * dVar20) - dVar2 * dVar24) * dVar9;
  param_4[4] = dVar14 - dVar2 * dVar14;
  param_4[7] = (dVar8 * dVar11 - dVar4 * dVar10) - dVar2 * dVar16;
  param_4[6] = (dVar7 * dVar11 - dVar3 * dVar10) - dVar1 * dVar16;
  param_4[8] = (dVar11 * dVar12 - dVar6 * dVar10) - dVar16 * dVar5;
  return;
}


// ==== 015cc8d0  FUN_015cc8d0  size=524

float FUN_015cc8d0(float param_1,long *param_2)

{
  double *pdVar1;
  ulong uVar2;
  double *pdVar3;
  double dVar4;
  float fVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  char *local_80;
  double local_78;
  char *local_70;
  undefined8 uStack_68;
  
  dVar4 = DAT_00418978;
  if (param_1 < 0.0) {
    local_78 = (double)param_1;
    pcVar6 = "angleToleranceInRadians >= 0.0";
    local_80 = "angleToleranceInRadians";
    local_70 = "0.0";
    uStack_68 = 0;
LAB_015ccac8:
                    /* WARNING: Subroutine does not return */
    FUN_008c2328(pcVar6,&local_80,&DAT_0040e0d9,0);
  }
  pdVar3 = (double *)*param_2;
  iVar8 = (int)(param_2[1] - (long)pdVar3 >> 4);
  if (2 < iVar8) {
    dVar13 = pdVar3[(ulong)(iVar8 - 1) * 2];
    dVar14 = (pdVar3 + (ulong)(iVar8 - 1) * 2)[1];
    dVar11 = *pdVar3;
    dVar12 = pdVar3[1];
    if ((DAT_00418978 < ABS(dVar11 - dVar13)) || (DAT_00418978 < ABS(dVar12 - dVar14))) {
      uVar7 = (ulong)(param_2[1] - (long)pdVar3) >> 4 & 0xffffffff;
      dVar15 = pdVar3[(ulong)(uVar7 != 1) * 2];
      dVar17 = (pdVar3 + (ulong)(uVar7 != 1) * 2)[1];
      if ((DAT_00418978 < ABS(dVar15 - dVar11)) || (DAT_00418978 < ABS(dVar17 - dVar12))) {
        dVar14 = dVar12 - dVar14;
        dVar13 = dVar11 - dVar13;
        dVar17 = dVar17 - dVar12;
        dVar12 = 1.0 / SQRT(dVar14 * dVar14 + dVar13 * dVar13);
        lVar9 = 0;
        dVar15 = dVar15 - dVar11;
        pdVar10 = pdVar3 + 3;
        dVar14 = dVar14 * dVar12;
        fVar18 = 0.0;
        dVar11 = dVar13 * dVar12;
        do {
          dVar13 = 1.0 / SQRT(dVar17 * dVar17 + dVar15 * dVar15);
          dVar19 = dVar15 * dVar13;
          dVar12 = dVar14 * dVar19;
          dVar14 = dVar17 * dVar13;
          dVar11 = asin(dVar11 * dVar14 - dVar12);
          fVar5 = (float)((double)fVar18 - dVar11);
          if ((double)-param_1 <= dVar11) {
            fVar5 = fVar18;
          }
          fVar18 = fVar5;
          if (uVar7 - 1 == lVar9) {
            local_78 = (double)fVar18;
            if (DAT_00418f08 <= local_78) {
              return fVar18;
            }
            local_80 = "angleChangeInRadians";
            local_70 = "-1e-6";
            uStack_68 = 0xbeb0c6f7a0b5ed8d;
            pcVar6 = "angleChangeInRadians >= -1e-6";
            goto LAB_015ccac8;
          }
          uVar2 = 0;
          if (uVar7 - 2 != lVar9) {
            uVar2 = (ulong)((int)lVar9 + 2);
          }
          pdVar1 = pdVar10 + -1;
          dVar12 = *pdVar10;
          dVar16 = pdVar3[uVar2 * 2];
          dVar13 = (pdVar3 + uVar2 * 2)[1];
          lVar9 = lVar9 + 1;
          pdVar10 = pdVar10 + 2;
          dVar15 = dVar16 - *pdVar1;
          dVar17 = dVar13 - dVar12;
          dVar11 = dVar19;
        } while ((dVar4 < ABS(dVar16 - *pdVar1)) || (dVar4 < ABS(dVar13 - dVar12)));
      }
    }
  }
  return -1.0;
}


// ==== 015ccadc  FUN_015ccadc  size=2012

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_015ccadc(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
            long param_6,long param_7,undefined8 param_8,long param_9,long param_10,long param_11,
            long param_12,undefined8 *param_13,undefined8 param_14,undefined8 *param_15,
            byte param_16)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  size_t __n;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 local_800;
  undefined8 uStack_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  char local_7e0;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined1 local_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 *local_770;
  undefined8 *local_768;
  undefined8 *local_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 local_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_708;
  undefined1 *puStack_700;
  void *local_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0 [24];
  long local_610;
  ulong local_608;
  int local_5d0;
  long local_568;
  ulong local_560;
  int local_528;
  long local_450;
  long local_438;
  undefined8 local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  local_7e0 = '\0';
  local_7c0 = 0;
  local_770 = (undefined8 *)0x0;
  local_768 = (undefined8 *)0x0;
  local_760 = (undefined8 *)0x0;
  uStack_758 = 0x3ff0000000000000;
  local_840 = *param_1;
  uStack_838 = param_1[1];
  local_830 = param_1[2];
  uStack_828 = param_1[3];
  lVar7 = 0x60;
  if ((param_16 & 1) == 0) {
    lVar7 = 0x80;
  }
  local_820 = param_1[4];
  uStack_818 = param_1[5];
  local_810 = param_1[6];
  uStack_808 = param_1[7];
  local_800 = param_1[8];
  uStack_7f8 = param_1[9];
  local_7f0 = param_1[10];
  uStack_7e8 = param_1[0xb];
  local_7d8 = uStack_7f8;
  uStack_7d0 = local_7f0;
  local_7c8 = uStack_7e8;
  local_7b8 = local_840;
  uStack_7b0 = uStack_838;
  local_7a8 = local_830;
  *(undefined1 *)((long)&local_840 + lVar7) = 1;
  uStack_7a0 = uStack_828;
  local_798 = local_820;
  uStack_790 = uStack_818;
  local_788 = local_810;
  uStack_780 = uStack_808;
  local_778 = local_800;
  if (param_11 != 0) {
    param_11 = param_11 + -1;
    do {
      puVar1 = local_770;
      __n = (long)local_768 - (long)local_770;
      uVar8 = ((long)__n >> 3) * -0x71c71c71c71c71c7 + 1;
      if (0x38e38e38e38e38e < uVar8) {
                    /* try { // try from 015cd2a0 to 015cd2b3 has its CatchHandler @ 015cd304 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_770);
      }
      lVar7 = (long)local_760 - (long)local_770 >> 3;
      uVar10 = lVar7 * 0x1c71c71c71c71c72;
      if (uVar8 <= uVar10) {
        uVar8 = uVar10;
      }
      if (0x1c71c71c71c71c6 < (ulong)(lVar7 * -0x71c71c71c71c71c7)) {
        uVar8 = 0x38e38e38e38e38e;
      }
      if (uVar8 == 0) {
        lVar7 = 0;
      }
      else {
        if (0x38e38e38e38e38e < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 015ccc98 to 015ccc9b has its CatchHandler @ 015cd300 */
        lVar7 = FUN_0068b3fc(uVar8 * 0x48);
      }
      puVar14 = (undefined8 *)(lVar7 + ((long)__n >> 3) * 8);
      puVar13 = (undefined8 *)((long)puVar14 - __n);
      puVar14[5] = 0;
      puVar14[4] = 0;
      puVar14[7] = 0;
      puVar14[6] = 0;
      puVar14[1] = 0;
      *puVar14 = 0;
      puVar14[3] = 0;
      puVar14[2] = 0;
      puVar14[2] = 0x3ff0000000000000;
      puVar14[7] = 0;
      puVar14[8] = 0;
      puVar14[5] = 0;
      puVar14[6] = 0;
      if (0 < (long)__n) {
        memcpy(puVar13,puVar1,__n);
      }
      local_760 = (undefined8 *)(lVar7 + uVar8 * 0x48);
      local_768 = puVar14 + 9;
      local_770 = puVar13;
      if (puVar1 != (undefined8 *)0x0) {
        free(puVar1);
      }
      while( true ) {
        local_768[-9] = &local_840;
        local_768[-8] = &local_7d8;
        local_768[-1] = &local_7b8;
        local_768[-5] = param_12;
        local_768[-6] = param_3 + (long)*(int *)(param_12 + 0x14) * 0x60;
        local_768[-4] = param_5 + (long)*(int *)(param_12 + 0x10) * 0x18;
        if (param_6 != 0 && param_9 != 0) {
          local_768[-3] = param_7 + (long)*(int *)(param_12 + 0x10) * 0x18;
          local_768[-2] = param_10 + (long)*(int *)(param_12 + 0x10) * 0x20;
        }
        if (param_11 == 0) goto LAB_015ccdbc;
        param_11 = param_11 + -1;
        param_12 = param_12 + 0x18;
        if (local_760 <= local_768) break;
        local_768[5] = 0;
        local_768[4] = 0;
        local_768[7] = 0;
        local_768[6] = 0;
        local_768[1] = 0;
        *local_768 = 0;
        local_768[3] = 0;
        local_768[2] = 0;
        local_768[2] = 0x3ff0000000000000;
        local_768[7] = 0;
        local_768[8] = 0;
        local_768[5] = 0;
        local_768[6] = 0;
        local_768 = local_768 + 9;
      }
    } while( true );
  }
LAB_015ccdbc:
  local_708 = 0;
  puStack_700 = &LAB_01388000;
  uStack_6f0 = 0;
  local_6f8 = (void *)0x0;
  uStack_6e0 = 0;
  uStack_6e8 = 0;
  local_6d8 = 0;
  puVar1 = &local_708;
  if (param_15 != (undefined8 *)0x0) {
    puVar1 = param_15;
  }
  plVar4 = (long *)puVar1[2];
  puVar1[6] = 0;
  if (plVar4 != (long *)0x0) {
    puVar13 = &local_708;
    if (param_15 != (undefined8 *)0x0) {
      puVar13 = param_15;
    }
    puVar14 = &uStack_6e8;
    if (param_15 != (undefined8 *)0x0) {
      puVar14 = param_15 + 4;
    }
    puVar13[3] = plVar4;
    *puVar14 = plVar4 + 2;
    puVar13[5] = plVar4[1] + -0x10;
    puVar13 = (undefined8 *)*plVar4;
    if ((void *)*plVar4 != (void *)0x0) {
      do {
        pvVar12 = (void *)*puVar13;
        free(puVar13);
        puVar13 = (undefined8 *)pvVar12;
      } while (pvVar12 != (void *)0x0);
      plVar4 = (long *)puVar1[2];
    }
    *plVar4 = 0;
  }
                    /* try { // try from 015cce40 to 015cce4b has its CatchHandler @ 015cd2c8 */
  FUN_015cd320(local_6d0,puVar1);
  local_90 = 0;
                    /* try { // try from 015cce54 to 015cce6b has its CatchHandler @ 015cd2d4 */
  FUN_015d1010(local_6d0,&local_770,0);
  FUN_015cdc78(local_6d0);
  FUN_015d0d34(local_6d0);
  plVar4 = (long *)puVar1[2];
  puVar1[6] = 0;
  if (plVar4 != (long *)0x0) {
    puVar13 = &local_708;
    if (param_15 != (undefined8 *)0x0) {
      puVar13 = param_15;
    }
    puVar14 = &uStack_6e8;
    if (param_15 != (undefined8 *)0x0) {
      puVar14 = param_15 + 4;
    }
    puVar13[3] = plVar4;
    *puVar14 = plVar4 + 2;
    puVar13[5] = plVar4[1] + -0x10;
    puVar13 = (undefined8 *)*plVar4;
    if ((void *)*plVar4 != (void *)0x0) {
      do {
        pvVar12 = (void *)*puVar13;
        free(puVar13);
        puVar13 = (undefined8 *)pvVar12;
      } while (pvVar12 != (void *)0x0);
      plVar4 = (long *)puVar1[2];
    }
    *plVar4 = 0;
  }
                    /* try { // try from 015cced0 to 015ccedb has its CatchHandler @ 015cd2c0 */
  FUN_015cd320(local_6d0,puVar1);
  local_728 = 0;
  uStack_748 = 0;
  local_750 = 0;
  uStack_738 = 0;
  uStack_740 = 0;
  uStack_718 = _UNK_0040e8d8;
  local_720 = _DAT_0040e8d0;
  local_90 = 0;
                    /* try { // try from 015ccef8 to 015ccf0f has its CatchHandler @ 015cd2d0 */
  FUN_015d1010(local_6d0,&local_770,&local_750);
  FUN_015cdc78(local_6d0);
  if (local_7e0 == '\0') {
    param_13[1] = uStack_838;
    *param_13 = local_840;
    param_13[3] = uStack_828;
    param_13[2] = local_830;
    uVar8 = (ulong)&local_840 >> 0x20;
    param_13[5] = uStack_818;
    param_13[4] = local_820;
    param_13[7] = uStack_808;
    param_13[6] = local_810;
    param_13[9] = uStack_7f8;
    param_13[8] = local_800;
    param_13[0xb] = uStack_7e8;
    param_13[10] = local_7f0;
    uVar10 = (((ulong)(uint)((int)&local_840 << 3) | 8) ^ uVar8) * -0x622015f714c7d297;
    uVar8 = (uVar10 ^ uVar8 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
    uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
    if ((local_560 & local_560 - 1) == 0) {
      plVar4 = *(long **)(local_568 + (local_560 - 1 & uVar8) * 8);
      do {
        do {
          plVar4 = (long *)*plVar4;
        } while (uVar8 - plVar4[1] != 0);
      } while ((undefined8 *)plVar4[2] != &local_840);
    }
    else {
      uVar10 = uVar8;
      if (local_560 <= uVar8) {
        uVar10 = 0;
        if (local_560 != 0) {
          uVar10 = uVar8 / local_560;
        }
        uVar10 = uVar8 - uVar10 * local_560;
      }
      plVar4 = *(long **)(local_568 + uVar10 * 8);
      do {
        do {
          plVar4 = (long *)*plVar4;
        } while (uVar8 - plVar4[1] != 0);
      } while ((undefined8 *)plVar4[2] != &local_840);
    }
    uVar8 = (long)*(int *)((long)plVar4 + 0x18) - (long)local_528;
    piVar5 = *(int **)(**(long **)(local_450 + 0x20) + uVar8 * 0x20);
    lVar7 = **(long **)(local_450 + 0x20) + uVar8 * 0x20;
    iVar3 = (int)uVar8;
    if (*(char *)(*(long *)(local_450 + 0x10) + 2) == '\0') {
      piVar9 = piVar5;
      do {
        piVar5 = piVar9;
        if (piVar5 == *(int **)(lVar7 + 8)) goto LAB_015cd224;
        piVar9 = piVar5 + 4;
      } while (*piVar5 != iVar3);
LAB_015cd1f0:
      if (*(long *)(piVar5 + 2) != 0) goto LAB_015cd22c;
    }
    else {
      piVar9 = *(int **)(lVar7 + 8);
      lVar7 = (long)piVar9 - (long)piVar5;
      if (lVar7 != 0) {
        uVar10 = lVar7 >> 4;
        piVar6 = piVar5;
        do {
          uVar11 = uVar10 >> 1;
          piVar5 = piVar6 + uVar11 * 4 + 4;
          uVar10 = uVar10 + ~uVar11;
          if (iVar3 <= piVar6[uVar11 * 4]) {
            piVar5 = piVar6;
            uVar10 = uVar11;
          }
          piVar6 = piVar5;
        } while (uVar10 != 0);
      }
      if ((piVar5 != piVar9) && (*piVar5 == iVar3)) goto LAB_015cd1f0;
    }
LAB_015cd224:
                    /* try { // try from 015cd224 to 015cd22b has its CatchHandler @ 015cd2b8 */
    FUN_009b9c7c(*(long *)(local_450 + 0x10),uVar8,uVar8 & 0xffffffff);
    goto LAB_015cd22c;
  }
  uVar8 = (ulong)&local_7d8 >> 0x20;
  param_13[1] = uStack_7b0;
  *param_13 = local_7b8;
  param_13[3] = uStack_7a0;
  param_13[2] = local_7a8;
  param_13[5] = uStack_790;
  param_13[4] = local_798;
  param_13[7] = uStack_780;
  param_13[6] = local_788;
  param_13[8] = local_778;
  param_13[10] = uStack_7d0;
  param_13[9] = local_7d8;
  param_13[0xb] = local_7c8;
  uVar10 = (((ulong)(uint)((int)&local_7d8 << 3) | 8) ^ uVar8) * -0x622015f714c7d297;
  uVar8 = (uVar10 ^ uVar8 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
  uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
  if ((local_608 & local_608 - 1) == 0) {
    plVar4 = *(long **)(local_610 + (local_608 - 1 & uVar8) * 8);
    do {
      do {
        plVar4 = (long *)*plVar4;
      } while (uVar8 - plVar4[1] != 0);
    } while ((undefined8 *)plVar4[2] != &local_7d8);
  }
  else {
    uVar10 = uVar8;
    if (local_608 <= uVar8) {
      uVar10 = 0;
      if (local_608 != 0) {
        uVar10 = uVar8 / local_608;
      }
      uVar10 = uVar8 - uVar10 * local_608;
    }
    plVar4 = *(long **)(local_610 + uVar10 * 8);
    do {
      do {
        plVar4 = (long *)*plVar4;
      } while (uVar8 - plVar4[1] != 0);
    } while ((undefined8 *)plVar4[2] != &local_7d8);
  }
  uVar8 = (long)*(int *)((long)plVar4 + 0x18) - (long)local_5d0;
  piVar5 = *(int **)(**(long **)(local_438 + 0x20) + uVar8 * 0x20);
  lVar7 = **(long **)(local_438 + 0x20) + uVar8 * 0x20;
  iVar3 = (int)uVar8;
  if (*(char *)(*(long *)(local_438 + 0x10) + 2) == '\0') {
    piVar9 = piVar5;
    do {
      piVar5 = piVar9;
      if (piVar5 == *(int **)(lVar7 + 8)) goto LAB_015cd138;
      piVar9 = piVar5 + 4;
    } while (*piVar5 != iVar3);
LAB_015cd104:
    if (*(long *)(piVar5 + 2) != 0) goto LAB_015cd22c;
  }
  else {
    piVar9 = *(int **)(lVar7 + 8);
    lVar7 = (long)piVar9 - (long)piVar5;
    if (lVar7 != 0) {
      uVar10 = lVar7 >> 4;
      piVar6 = piVar5;
      do {
        uVar11 = uVar10 >> 1;
        piVar5 = piVar6 + uVar11 * 4 + 4;
        uVar10 = uVar10 + ~uVar11;
        if (iVar3 <= piVar6[uVar11 * 4]) {
          piVar5 = piVar6;
          uVar10 = uVar11;
        }
        piVar6 = piVar5;
      } while (uVar10 != 0);
    }
    if ((piVar5 != piVar9) && (*piVar5 == iVar3)) goto LAB_015cd104;
  }
LAB_015cd138:
                    /* try { // try from 015cd138 to 015cd13f has its CatchHandler @ 015cd2bc */
  FUN_00a0a58c(*(long *)(local_438 + 0x10),uVar8,uVar8 & 0xffffffff);
LAB_015cd22c:
  uVar16 = 0;
  FUN_015d0d34(local_6d0);
  while (local_6f8 != (void *)0x0) {
                    /* WARNING: Load size is inaccurate */
    pvVar12 = *local_6f8;
    free(local_6f8);
    local_6f8 = pvVar12;
  }
  if (local_770 != (undefined8 *)0x0) {
    local_768 = local_770;
    free(local_770);
  }
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar15._8_8_ = uVar16;
  auVar15._0_8_ = local_6d0[0];
  return auVar15;
}


// ==== 015cd320  FUN_015cd320  size=1420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015cd320(undefined8 *param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  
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
  pcVar1 = (char *)(param_1 + 0x4f);
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x44] = param_2;
  param_1[0x46] = 0;
  param_1[0x47] = param_2;
  param_1[0x48] = 0;
  param_1[0x45] = param_1 + 0x46;
  param_1[0x49] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = param_2;
                    /* try { // try from 015cd438 to 015cd447 has its CatchHandler @ 015cd90c */
  FUN_015d19f0(pcVar1,param_2,&DAT_01a3cda0);
  uVar13 = param_1[10];
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  param_1[0x61] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x59] = uVar13;
  param_1[0x5c] = uVar13;
  param_1[0x5e] = uVar13;
  param_1[0x66] = uVar13;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = uVar13;
  param_1[0x6a] = 0;
  param_1[0x6b] = uVar13;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6d) = 0x3f800000;
  param_1[0x6e] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0;
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = param_2;
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  uVar3 = *(undefined4 *)(param_1 + 0x55);
  param_1[0x74] = pcVar1;
  param_1[0x75] = param_1 + 0x4b;
  param_1[0x76] = param_2;
  *(undefined1 *)(param_1 + 0x77) = 0;
  param_1[0x78] = 0;
  *(undefined4 *)(param_1 + 0x79) = uVar2;
  *(undefined4 *)((long)param_1 + 0x3cc) = uVar3;
                    /* try { // try from 015cd4ec to 015cd50f has its CatchHandler @ 015cd978 */
  puVar8 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(puVar8,param_2,uVar2,uVar3);
  param_1[0x78] = puVar8;
                    /* try { // try from 015cd520 to 015cd527 has its CatchHandler @ 015cd8e8 */
  (**(code **)*puVar8)(puVar8,param_1[0x50]);
  if (*pcVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x77) = 1;
  }
  uVar2 = *(undefined4 *)((long)param_1 + 0x2a4);
  uVar3 = *(undefined4 *)((long)param_1 + 0x2ac);
  *(undefined1 *)(param_1 + 0x7a) = 0;
  param_1[0x7b] = 0;
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  *(undefined4 *)((long)param_1 + 0x3e4) = uVar3;
                    /* try { // try from 015cd550 to 015cd573 has its CatchHandler @ 015cd960 */
  puVar8 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(puVar8,param_2,uVar2,uVar3);
  param_1[0x7b] = puVar8;
                    /* try { // try from 015cd584 to 015cd58b has its CatchHandler @ 015cd8d4 */
  (**(code **)*puVar8)(puVar8,param_1[0x53]);
  if (*pcVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x7a) = 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  uVar3 = *(undefined4 *)((long)param_1 + 0x2ac);
  *(undefined1 *)(param_1 + 0x7d) = 0;
  param_1[0x7e] = 0;
  *(undefined4 *)(param_1 + 0x7f) = uVar2;
  *(undefined4 *)((long)param_1 + 0x3fc) = uVar3;
                    /* try { // try from 015cd5b4 to 015cd5d7 has its CatchHandler @ 015cd948 */
  puVar8 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a07e04(puVar8,param_2,uVar2,uVar3);
  param_1[0x7e] = puVar8;
                    /* try { // try from 015cd5e8 to 015cd5ef has its CatchHandler @ 015cd8c0 */
  (**(code **)*puVar8)(puVar8,param_1[0x51]);
  uVar2 = *(undefined4 *)((long)param_1 + 0x2a4);
  uVar3 = *(undefined4 *)(param_1 + 0x55);
  *(undefined1 *)(param_1 + 0x80) = 0;
  param_1[0x81] = 0;
  *(undefined4 *)(param_1 + 0x82) = uVar2;
  *(undefined4 *)((long)param_1 + 0x414) = uVar3;
                    /* try { // try from 015cd608 to 015cd62b has its CatchHandler @ 015cd930 */
  puVar8 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a0559c(puVar8,param_2,uVar2,uVar3);
  param_1[0x81] = puVar8;
                    /* try { // try from 015cd63c to 015cd643 has its CatchHandler @ 015cd8ac */
  (**(code **)*puVar8)(puVar8,param_1[0x52]);
  plVar12 = param_1 + 0x84;
  *(undefined1 *)(param_1 + 0x83) = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
                    /* try { // try from 015cd654 to 015cd677 has its CatchHandler @ 015cdc64 */
  plVar9 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(plVar9,param_2,0,0);
  plVar10 = (long *)*plVar12;
  *plVar12 = (long)plVar9;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 0xc0))();
    plVar9 = (long *)*plVar12;
  }
                    /* try { // try from 015cd69c to 015cd6a3 has its CatchHandler @ 015cdc64 */
  (**(code **)(*plVar9 + 0x20))(plVar9);
  *(undefined1 *)(param_1 + 0x86) = 0;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x83) = 1;
  param_1[0x87] = 0;
                    /* try { // try from 015cd6bc to 015cd6df has its CatchHandler @ 015cd91c */
  lVar11 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a07e04(lVar11,param_2,0,0);
  plVar12 = (long *)param_1[0x87];
  param_1[0x87] = lVar11;
  if (plVar12 != (long *)0x0) {
    (**(code **)(*plVar12 + 0xc0))();
  }
  plVar12 = param_1 + 0x8a;
  *(undefined1 *)(param_1 + 0x89) = 0;
  param_1[0x8b] = 0;
  param_1[0x8a] = 0;
                    /* try { // try from 015cd708 to 015cd72b has its CatchHandler @ 015cdc50 */
  plVar9 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar9,param_2,0,0);
  plVar10 = (long *)*plVar12;
  *plVar12 = (long)plVar9;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 0xc0))();
    plVar9 = (long *)*plVar12;
  }
                    /* try { // try from 015cd750 to 015cd757 has its CatchHandler @ 015cdc50 */
  (**(code **)(*plVar9 + 0x20))(plVar9);
  plVar12 = param_1 + 0x8d;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x89) = 1;
  param_1[0x8d] = 0;
                    /* try { // try from 015cd770 to 015cd793 has its CatchHandler @ 015cd98c */
  plVar9 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar9,param_2,0,0);
  plVar10 = (long *)*plVar12;
  *plVar12 = (long)plVar9;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 0xc0))();
    plVar9 = (long *)*plVar12;
  }
                    /* try { // try from 015cd7b8 to 015cd7bf has its CatchHandler @ 015cd98c */
  (**(code **)(*plVar9 + 0x20))(plVar9);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  uVar6 = _UNK_00414108;
  uVar5 = _DAT_00414100;
  uVar4 = _UNK_0040f398;
  uVar13 = _DAT_0040f390;
  param_1[0xa3] = param_1[0x76];
  param_1[0xa7] = param_1[0x76];
  param_1[0xab] = uVar6;
  param_1[0xaa] = uVar5;
  uVar6 = _UNK_00412f88;
  uVar5 = _DAT_00412f80;
  param_1[0x8f] = 0;
  param_1[0x92] = param_2;
  param_1[0x93] = 0;
  param_1[0x96] = param_2;
  param_1[0x97] = 0;
  param_1[0x9a] = param_2;
  param_1[0x9b] = 0;
  param_1[0x9e] = param_2;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa2] = 0;
  param_1[0xa6] = 0;
  param_1[0x91] = 0;
  param_1[0x90] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x99] = 0;
  param_1[0x98] = 0;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0xa1] = 0;
  param_1[0xa0] = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xa9] = uVar4;
  param_1[0xa8] = uVar13;
  param_1[0xaf] = 0x4341c37937e08000;
  param_1[0xae] = uVar4;
  param_1[0xad] = uVar13;
  *(undefined4 *)(param_1 + 0xb1) = 0;
  param_1[0xb4] = 0;
  param_1[0xb3] = 0;
  *(undefined4 *)(param_1 + 0xb8) = 500;
  puVar7 = PTR_DAT_0199b508;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  param_1[0xb7] = uVar6;
  param_1[0xb6] = uVar5;
  param_1[0xc0] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)((long)param_1 + 0x5d4) = 0;
  *(undefined8 *)((long)param_1 + 0x5cc) = 0;
  *(undefined8 *)((long)param_1 + 0x5c4) = 0;
  param_1[200] = puVar7;
  return;
}


