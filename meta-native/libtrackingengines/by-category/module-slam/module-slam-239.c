// module-slam part 239 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016bc84c  FUN_016bc84c  [none]
//   016bca84  FUN_016bca84  [none]
//   016bcac8  FUN_016bcac8  [none]
//   016bcc2c  FUN_016bcc2c  [none]
//   016bcc70  FUN_016bcc70  [none]
//   016bcdec  FUN_016bcdec  [none]
//   016bce30  FUN_016bce30  [none]
//   016bce74  FUN_016bce74  [none]
//   016bcff0  FUN_016bcff0  [none]
//   016bd008  FUN_016bd008  [none]
//   016bd034  FUN_016bd034  [none]
//   016bd198  FUN_016bd198  [none]
//   016bd1dc  FUN_016bd1dc  [none]
//   016bd350  FUN_016bd350  [none]
//   016bd4b4  FUN_016bd4b4  [none]
//   016bd4f8  FUN_016bd4f8  [none]
//   016bd708  FUN_016bd708  [none]
//   016bd750  FUN_016bd750  [none]
//   016bd8b4  FUN_016bd8b4  [none]
//   016bd8f8  FUN_016bd8f8  [none]
//   016bdb08  FUN_016bdb08  [none]
//   016bdb50  FUN_016bdb50  [none]
//   016bdcfc  FUN_016bdcfc  [none]
//   016bdd40  FUN_016bdd40  [none]
//   016bdd84  FUN_016bdd84  [none]
//   016bddc8  FUN_016bddc8  [none]
//   016be3b0  FUN_016be3b0  [none]
//   016be998  FUN_016be998  [none]
//   016bea64  FUN_016bea64  [none]
//   016bed74  FUN_016bed74  [none]
//   016bedcc  FUN_016bedcc  [none]
//   016beee4  FUN_016beee4  [none]
//   016bf174  FUN_016bf174  [none]
//   016bf188  FUN_016bf188  [none]
//   016bf1d4  FUN_016bf1d4  [none]
//   016bf2c8  FUN_016bf2c8  [none]
//   016bf2f0  FUN_016bf2f0  [none]
//   016bf3c0  FUN_016bf3c0  [none]
//   016bf478  FUN_016bf478  [none]
//   016bf568  FUN_016bf568  [none]
//   016bf5b0  FUN_016bf5b0  [none]
//   016bf840  FUN_016bf840  [none]
//   016bf854  FUN_016bf854  [none]
//   016bf89c  FUN_016bf89c  [none]
//   016bf98c  FUN_016bf98c  [none]
//   016bf9b4  FUN_016bf9b4  [none]
//   016bf9c4  FUN_016bf9c4  [none]
//   016bfae0  FUN_016bfae0  [none]
//   016bfe08  FUN_016bfe08  [none]
//   016c0130  FUN_016c0130  [none]
//   016c081c  FUN_016c081c  [none]
//   016c0b80  FUN_016c0b80  [none]
//   016c0cfc  FUN_016c0cfc  [none]
//   016c0dd4  FUN_016c0dd4  [none]
//   016c0f14  FUN_016c0f14  [none]
//   016c1240  FUN_016c1240  [none]
//   016c1568  FUN_016c1568  [none]
//   016c18cc  FUN_016c18cc  [none]
//   016c1a4c  FUN_016c1a4c  [none]
//   016c1bc8  FUN_016c1bc8  [none]
//   016c1c94  FUN_016c1c94  [none]
//   016c1d60  FUN_016c1d60  [none]
//   016c1e7c  FUN_016c1e7c  [none]
//   016c1f98  FUN_016c1f98  [none]
//   016c20b4  FUN_016c20b4  [none]
//   016c2124  FUN_016c2124  [none]
//   016c21bc  FUN_016c21bc  [none]
//   016c21c4  FUN_016c21c4  [none]
//   016c236c  FUN_016c236c  [none]
//   016c2380  FUN_016c2380  [none]
//   016c2410  FUN_016c2410  [none]
//   016c24a4  FUN_016c24a4  [none]
//   016c255c  FUN_016c255c  [none]
//   016c2568  FUN_016c2568  [none]
//   016c2620  FUN_016c2620  [none]
//   016c2648  FUN_016c2648  [none]
//   016c26a4  FUN_016c26a4  [none]
//   016c27c0  FUN_016c27c0  [none]
//   016c291c  FUN_016c291c  [none]
//   016c2974  FUN_016c2974  [none]
//   016c2b1c  FUN_016c2b1c  [none]
//   016c2b30  FUN_016c2b30  [none]
//   016c2bc0  FUN_016c2bc0  [none]
//   016c2c44  FUN_016c2c44  [none]
//   016c2cf8  FUN_016c2cf8  [none]
//   016c2db0  FUN_016c2db0  [none]
//   016c2dd8  FUN_016c2dd8  [none]
//   016c2e34  FUN_016c2e34  [none]
//   016c2f58  FUN_016c2f58  [none]
//   016c2f78  FUN_016c2f78  [none]
//   016c32e8  FUN_016c32e8  [none]
//   016c33d4  FUN_016c33d4  [none]
//   016c35d0  FUN_016c35d0  [none]
//   016c37f0  FUN_016c37f0  [none]
//   016c3820  FUN_016c3820  [none]
//   016c3bd0  FUN_016c3bd0  [none]
//   016c3cbc  FUN_016c3cbc  [none]
//   016c3ea0  FUN_016c3ea0  [none]
//   016c40a8  FUN_016c40a8  [none]
//   016c41c4  FUN_016c41c4  [none]
//   016c42e0  FUN_016c42e0  [none]
//   016c43fc  FUN_016c43fc  [none]
//   016c4518  FUN_016c4518  [none]
//   016c4634  FUN_016c4634  [none]
//   016c46b4  FUN_016c46b4  [none]
//   016c4754  FUN_016c4754  [none]
//   016c48fc  FUN_016c48fc  [none]
//   016c4910  FUN_016c4910  [none]
//   016c49a0  FUN_016c49a0  [none]
//   016c4a44  FUN_016c4a44  [none]
//   016c4b1c  FUN_016c4b1c  [none]
//   016c4b28  FUN_016c4b28  [none]
//   016c4be0  FUN_016c4be0  [none]
//   016c4c08  FUN_016c4c08  [none]
//   016c4c68  FUN_016c4c68  [none]
//   016c4e0c  FUN_016c4e0c  [none]
//   016c4f78  FUN_016c4f78  [none]
//   016c4fd8  FUN_016c4fd8  [none]
//   016c5180  FUN_016c5180  [none]
//   016c5194  FUN_016c5194  [none]
//   016c5224  FUN_016c5224  [none]
//   016c52b0  FUN_016c52b0  [none]
//   016c538c  FUN_016c538c  [none]
//   016c5398  FUN_016c5398  [none]
//   016c5450  FUN_016c5450  [none]
//   016c5478  FUN_016c5478  [none]
//   016c54d8  FUN_016c54d8  [none]
//   016c5598  FUN_016c5598  [none]
//   016c55c0  FUN_016c55c0  [none]
//   016c596c  FUN_016c596c  [none]
//   016c5ab8  FUN_016c5ab8  [none]
//   016c5b78  FUN_016c5b78  [none]

// ==== 016bc84c  FUN_016bc84c  size=568

void FUN_016bc84c(double *param_1,double *param_2,double *param_3)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double __y;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_110 [5];
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0 [5];
  double local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  undefined8 local_78;
  
  dVar2 = DAT_004188b0;
  local_c0[0] = 0.0;
  local_78 = 0;
  local_c0[2] = param_3[7];
  local_c0[1] = param_3[6];
  local_c0[4] = param_3[9];
  local_c0[3] = param_3[8];
  auVar12 = NEON_fmov(0x3fe0000000000000,8);
  dStack_90 = param_3[0xb];
  local_98 = param_3[10];
  dStack_80 = param_3[0xd];
  local_88 = param_3[0xc];
  local_110[1] = local_c0[2] * 0.5;
  local_e0 = auVar12._0_8_;
  local_110[2] = (local_c0[3] - local_c0[1]) * local_e0;
  dStack_d8 = auVar12._8_8_;
  local_110[3] = (local_c0[4] - local_c0[2]) * dStack_d8;
  local_110[4] = (local_98 - local_c0[3]) * local_e0;
  dStack_e8 = (dStack_90 - local_c0[4]) * dStack_d8;
  local_110[0] = (local_c0[1] + local_c0[1]) - local_110[1];
  local_d0 = (0.0 - local_88) * 0.5;
  local_e0 = (local_88 - local_98) * local_e0;
  dStack_d8 = (dStack_80 - dStack_90) * dStack_d8;
  dVar14 = ((0.0 - dStack_80) + (0.0 - dStack_80)) - local_d0;
  dVar9 = param_2[1];
  dVar8 = *param_2;
  dVar15 = SQRT(dVar8 * dVar8 + dVar9 * dVar9);
  if (2.220446049250313e-16 <= dVar15) {
    dVar6 = *param_3;
    __y = dVar15;
    iVar3 = 0x13;
    dStack_c8 = dVar14;
    do {
      dVar7 = atan2(__y,1.0);
      dVar7 = (2.0 / dVar6) * dVar7;
      dVar10 = dVar7 * 9.0;
      uVar4 = (uint)dVar10;
      if ((int)uVar4 < 9) {
        dVar10 = dVar10 - (double)(int)uVar4;
        uVar5 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
        dVar13 = dVar10 * dVar10;
        dVar11 = dVar10 * dVar13;
        dVar16 = dVar13 * 3.0;
        dVar18 = *(double *)((long)local_c0 + uVar5 + 8);
        dVar17 = *(double *)((long)local_110 + uVar5 + 8);
        dVar11 = (dVar10 + (dVar11 - (dVar13 + dVar13))) * *(double *)((long)local_110 + uVar5) +
                 *(double *)((long)local_c0 + uVar5) * (((dVar11 + dVar11) - dVar16) + 1.0) +
                 dVar18 * (dVar16 - (dVar11 + dVar11)) + dVar17 * (dVar11 - dVar13);
        dVar10 = (dVar16 + dVar10 * -4.0 + 1.0) * *(double *)((long)local_110 + uVar5) +
                 *(double *)((long)local_c0 + uVar5) * (dVar13 * 6.0 - dVar10 * 6.0) +
                 dVar18 * (dVar10 * 6.0 - dVar13 * 6.0) + dVar17 * (dVar16 - (dVar10 + dVar10));
      }
      else {
        dVar11 = dVar14 * (dVar10 + -9.0);
        dVar10 = dVar14;
      }
      dVar7 = ((dVar7 + dVar11) - dVar15) /
              ((2.0 / dVar6) * (1.0 / (__y * __y + 1.0)) * ((dVar10 + 0.0) * 9.0 + 1.0));
      __y = __y - dVar7;
    } while ((dVar2 <= ABS(dVar7)) && (bVar1 = iVar3 != 0, iVar3 = iVar3 + -1, bVar1));
    dVar8 = dVar8 * (__y / dVar15);
    dVar9 = dVar9 * (__y / dVar15);
  }
  else {
    dVar9 = param_2[1];
    dVar8 = *param_2;
  }
  param_1[1] = dVar9;
  *param_1 = dVar8;
  return;
}


// ==== 016bca84  FUN_016bca84  size=68

void FUN_016bca84(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_019a7ca8,0);
    FUN_016bcac8(PTR_DAT_019a7880,uVar1);
    return;
  }
  FUN_016bcac8(PTR_DAT_019a7880,0);
  return;
}


// ==== 016bcac8  FUN_016bcac8  size=356

void FUN_016bcac8(long *param_1,long param_2)

{
  long *plVar1;
  char *pcVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  param_2 = param_2 - param_1[2];
  uStack_48 = param_2 >> 6;
  if (param_2 < 0) {
    local_50 = "poolIndex";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("poolIndex >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_38 = param_1[4];
  if (uStack_38 <= uStack_48) {
    pcVar2 = "static_cast<std::size_t>(poolIndex) < indices_.size()";
    local_50 = "static_cast<std::size_t>(poolIndex)";
    local_40 = "indices_.size()";
LAB_016bcc18:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar2,&local_50,&DAT_0040e0d9,0);
  }
  puVar5 = (ulong *)param_1[5];
  lVar6 = uStack_38 * 8;
  puVar3 = puVar5;
  do {
    puVar4 = puVar3;
    if (*puVar3 == uStack_48) break;
    lVar6 = lVar6 + -8;
    puVar3 = puVar3 + 1;
    puVar4 = puVar5 + uStack_38;
  } while (lVar6 != 0);
  if ((puVar4 != puVar5 + uStack_38) && ((long)puVar4 - (long)puVar5 != -8)) {
    uStack_38 = param_1[6];
    uVar7 = (long)puVar4 - (long)puVar5 >> 3;
    if (uStack_38 <= uVar7) {
      local_50 = "index";
      local_40 = "indexCount_";
      pcVar2 = "index < indexCount_";
      uStack_48 = uVar7;
      goto LAB_016bcc18;
    }
    uVar8 = *puVar4;
    plVar1 = (long *)(param_1[2] + uVar8 * 0x40);
    (**(code **)*plVar1)(plVar1);
    *plVar1 = param_1[3];
    lVar6 = param_1[6];
    param_1[3] = uVar8;
    *param_1 = *param_1 + -1;
    param_1[6] = lVar6 + -1;
    *(undefined8 *)(param_1[5] + uVar7 * 8) = *(undefined8 *)(param_1[5] + (lVar6 + -1) * 8);
  }
  return;
}


// ==== 016bcc2c  FUN_016bcc2c  size=68

void FUN_016bcc2c(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_019a7cb0,0);
    FUN_016bcc70(PTR_DAT_019a78a0,uVar1);
    return;
  }
  FUN_016bcc70(PTR_DAT_019a78a0,0);
  return;
}


// ==== 016bcc70  FUN_016bcc70  size=380

void FUN_016bcc70(long *param_1,long param_2)

{
  char *pcVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  param_2 = param_2 - param_1[2];
  uStack_48 = (param_2 >> 3) * -0x71c71c71c71c71c7;
  if (param_2 < 0) {
    local_50 = "poolIndex";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("poolIndex >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_38 = param_1[4];
  if (uStack_38 <= uStack_48) {
    pcVar1 = "static_cast<std::size_t>(poolIndex) < indices_.size()";
    local_50 = "static_cast<std::size_t>(poolIndex)";
    local_40 = "indices_.size()";
LAB_016bcdd8:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar1,&local_50,&DAT_0040e0d9,0);
  }
  puVar4 = (ulong *)param_1[5];
  lVar5 = uStack_38 * 8;
  puVar2 = puVar4;
  do {
    puVar3 = puVar2;
    if (*puVar2 == uStack_48) break;
    lVar5 = lVar5 + -8;
    puVar2 = puVar2 + 1;
    puVar3 = puVar4 + uStack_38;
  } while (lVar5 != 0);
  if ((puVar3 != puVar4 + uStack_38) && ((long)puVar3 - (long)puVar4 != -8)) {
    uStack_38 = param_1[6];
    uVar7 = (long)puVar3 - (long)puVar4 >> 3;
    if (uStack_38 <= uVar7) {
      local_50 = "index";
      local_40 = "indexCount_";
      pcVar1 = "index < indexCount_";
      uStack_48 = uVar7;
      goto LAB_016bcdd8;
    }
    uVar8 = *puVar3;
    plVar6 = (long *)(param_1[2] + uVar8 * 0x48);
    (**(code **)*plVar6)(plVar6);
    *plVar6 = param_1[3];
    lVar5 = param_1[6];
    param_1[3] = uVar8;
    *param_1 = *param_1 + -1;
    param_1[6] = lVar5 + -1;
    *(undefined8 *)(param_1[5] + uVar7 * 8) = *(undefined8 *)(param_1[5] + (lVar5 + -1) * 8);
  }
  return;
}


// ==== 016bcdec  FUN_016bcdec  size=68

void FUN_016bcdec(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_019a7cb8,0);
    FUN_016bcac8(PTR_DAT_019a78b8,uVar1);
    return;
  }
  FUN_016bcac8(PTR_DAT_019a78b8,0);
  return;
}


// ==== 016bce30  FUN_016bce30  size=68

void FUN_016bce30(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_PTR_019a7cc0,0);
    FUN_016bce74(PTR_DAT_019a78d0,uVar1);
    return;
  }
  FUN_016bce74(PTR_DAT_019a78d0,0);
  return;
}


// ==== 016bce74  FUN_016bce74  size=380

void FUN_016bce74(long *param_1,long param_2)

{
  char *pcVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  param_2 = param_2 - param_1[2];
  uStack_48 = (param_2 >> 3) * 0x2e8ba2e8ba2e8ba3;
  if (param_2 < 0) {
    local_50 = "poolIndex";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("poolIndex >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_38 = param_1[4];
  if (uStack_38 <= uStack_48) {
    pcVar1 = "static_cast<std::size_t>(poolIndex) < indices_.size()";
    local_50 = "static_cast<std::size_t>(poolIndex)";
    local_40 = "indices_.size()";
LAB_016bcfdc:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar1,&local_50,&DAT_0040e0d9,0);
  }
  puVar4 = (ulong *)param_1[5];
  lVar5 = uStack_38 * 8;
  puVar2 = puVar4;
  do {
    puVar3 = puVar2;
    if (*puVar2 == uStack_48) break;
    lVar5 = lVar5 + -8;
    puVar2 = puVar2 + 1;
    puVar3 = puVar4 + uStack_38;
  } while (lVar5 != 0);
  if ((puVar3 != puVar4 + uStack_38) && ((long)puVar3 - (long)puVar4 != -8)) {
    uStack_38 = param_1[6];
    uVar7 = (long)puVar3 - (long)puVar4 >> 3;
    if (uStack_38 <= uVar7) {
      local_50 = "index";
      local_40 = "indexCount_";
      pcVar1 = "index < indexCount_";
      uStack_48 = uVar7;
      goto LAB_016bcfdc;
    }
    uVar8 = *puVar3;
    plVar6 = (long *)(param_1[2] + uVar8 * 0x58);
    (**(code **)*plVar6)(plVar6);
    *plVar6 = param_1[3];
    lVar5 = param_1[6];
    param_1[3] = uVar8;
    *param_1 = *param_1 + -1;
    param_1[6] = lVar5 + -1;
    *(undefined8 *)(param_1[5] + uVar7 * 8) = *(undefined8 *)(param_1[5] + (lVar5 + -1) * 8);
  }
  return;
}


// ==== 016bcff0  FUN_016bcff0  size=40

void FUN_016bcff0(long param_1)

{
  if (param_1 != 0) {
    FUN_0192a9dc(param_1,PTR_PTR_0199df70,&PTR_DAT_019a7000);
    return;
  }
  FUN_016bd034(PTR_DAT_019a78e8,0);
  return;
}


// ==== 016bd008  FUN_016bd008  size=28

void FUN_016bd008(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_019224f4();
  FUN_016bd034(PTR_DAT_019a78e8,uVar1);
  return;
}


// ==== 016bd034  FUN_016bd034  size=356

void FUN_016bd034(long *param_1,long param_2)

{
  long *plVar1;
  char *pcVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  param_2 = param_2 - param_1[2];
  uStack_48 = param_2 >> 7;
  if (param_2 < 0) {
    local_50 = "poolIndex";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("poolIndex >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_38 = param_1[4];
  if (uStack_38 <= uStack_48) {
    pcVar2 = "static_cast<std::size_t>(poolIndex) < indices_.size()";
    local_50 = "static_cast<std::size_t>(poolIndex)";
    local_40 = "indices_.size()";
LAB_016bd184:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar2,&local_50,&DAT_0040e0d9,0);
  }
  puVar5 = (ulong *)param_1[5];
  lVar6 = uStack_38 * 8;
  puVar3 = puVar5;
  do {
    puVar4 = puVar3;
    if (*puVar3 == uStack_48) break;
    lVar6 = lVar6 + -8;
    puVar3 = puVar3 + 1;
    puVar4 = puVar5 + uStack_38;
  } while (lVar6 != 0);
  if ((puVar4 != puVar5 + uStack_38) && ((long)puVar4 - (long)puVar5 != -8)) {
    uStack_38 = param_1[6];
    uVar7 = (long)puVar4 - (long)puVar5 >> 3;
    if (uStack_38 <= uVar7) {
      local_50 = "index";
      local_40 = "indexCount_";
      pcVar2 = "index < indexCount_";
      uStack_48 = uVar7;
      goto LAB_016bd184;
    }
    uVar8 = *puVar4;
    plVar1 = (long *)(param_1[2] + uVar8 * 0x80);
    (**(code **)*plVar1)(plVar1);
    *plVar1 = param_1[3];
    lVar6 = param_1[6];
    param_1[3] = uVar8;
    *param_1 = *param_1 + -1;
    param_1[6] = lVar6 + -1;
    *(undefined8 *)(param_1[5] + uVar7 * 8) = *(undefined8 *)(param_1[5] + (lVar6 + -1) * 8);
  }
  return;
}


// ==== 016bd198  FUN_016bd198  size=68

void FUN_016bd198(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_019a7cd0,0);
    FUN_016bd1dc(PTR_DAT_019a78f8,uVar1);
    return;
  }
  FUN_016bd1dc(PTR_DAT_019a78f8,0);
  return;
}


// ==== 016bd1dc  FUN_016bd1dc  size=372

void FUN_016bd1dc(long *param_1,long param_2)

{
  char *pcVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  param_2 = param_2 - param_1[2];
  uStack_48 = (param_2 >> 4) * -0x3333333333333333;
  if (param_2 < 0) {
    local_50 = "poolIndex";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("poolIndex >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_38 = param_1[4];
  if (uStack_38 <= uStack_48) {
    pcVar1 = "static_cast<std::size_t>(poolIndex) < indices_.size()";
    local_50 = "static_cast<std::size_t>(poolIndex)";
    local_40 = "indices_.size()";
LAB_016bd33c:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar1,&local_50,&DAT_0040e0d9,0);
  }
  puVar4 = (ulong *)param_1[5];
  lVar5 = uStack_38 * 8;
  puVar2 = puVar4;
  do {
    puVar3 = puVar2;
    if (*puVar2 == uStack_48) break;
    lVar5 = lVar5 + -8;
    puVar2 = puVar2 + 1;
    puVar3 = puVar4 + uStack_38;
  } while (lVar5 != 0);
  if ((puVar3 != puVar4 + uStack_38) && ((long)puVar3 - (long)puVar4 != -8)) {
    uStack_38 = param_1[6];
    uVar7 = (long)puVar3 - (long)puVar4 >> 3;
    if (uStack_38 <= uVar7) {
      local_50 = "index";
      local_40 = "indexCount_";
      pcVar1 = "index < indexCount_";
      uStack_48 = uVar7;
      goto LAB_016bd33c;
    }
    uVar8 = *puVar3;
    plVar6 = (long *)(param_1[2] + uVar8 * 0x50);
    (**(code **)*plVar6)(plVar6);
    *plVar6 = param_1[3];
    lVar5 = param_1[6];
    param_1[3] = uVar8;
    *param_1 = *param_1 + -1;
    param_1[6] = lVar5 + -1;
    *(undefined8 *)(param_1[5] + uVar7 * 8) = *(undefined8 *)(param_1[5] + (lVar5 + -1) * 8);
  }
  return;
}


// ==== 016bd350  FUN_016bd350  size=300

long * FUN_016bd350(long *param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *local_88;
  ulong uStack_80;
  char *local_78;
  ulong uStack_70;
  
  uStack_70 = param_1[4];
  uStack_80 = param_1[6];
  if (uStack_80 < uStack_70) {
    lVar6 = param_1[3];
    if (lVar6 == -1) {
      plVar5 = (long *)0x0;
    }
    else {
      lVar7 = param_1[2];
      plVar5 = (long *)(lVar7 + lVar6 * 0x58);
      lVar4 = *plVar5;
      *param_1 = *param_1 + 1;
      param_1[3] = lVar4;
      uVar3 = (**(code **)(*param_2 + 0x80))(param_2);
      lVar4 = param_2[9];
      lVar1 = param_2[10];
      local_88 = param_2 + 3;
      if (lVar1 != 0) {
        FUN_0192a820(1,lVar1 + 8);
      }
                    /* try { // try from 016bd3e0 to 016bd3eb has its CatchHandler @ 016bd47c */
      FUN_016baaac(plVar5,uVar3,&local_88);
      puVar2 = PTR_DAT_019a16f0;
      lVar7 = lVar7 + lVar6 * 0x58;
      *(long *)(lVar7 + 0x48) = lVar4;
      *(long *)(lVar7 + 0x50) = lVar1;
      *plVar5 = (long)(puVar2 + 0x10);
      uStack_80 = param_1[6];
    }
    *(long *)(param_1[5] + uStack_80 * 8) = lVar6;
    param_1[6] = param_1[6] + 1;
    return plVar5;
  }
  local_88 = (long *)0x3ad6a6;
  local_78 = "capacity()";
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("indexCount_ < capacity()",&local_88,&DAT_0040e0d9,0);
}


// ==== 016bd4b4  FUN_016bd4b4  size=68

void FUN_016bd4b4(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_0199df78,0);
    FUN_016bce74(PTR_DAT_019a7908,uVar1);
    return;
  }
  FUN_016bce74(PTR_DAT_019a7908,0);
  return;
}


// ==== 016bd4f8  FUN_016bd4f8  size=412

void FUN_016bd4f8(long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long local_68;
  long lStack_60;
  long local_50;
  undefined8 uStack_48;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_019a7888;
  uVar1 = *(undefined4 *)(param_2 + 0xa4);
  param_1[1] = DAT_00418ba0;
  *(undefined4 *)(param_1 + 2) = uVar1;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *param_1 = (long)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a16e0;
  local_68 = param_2 + 0x10;
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_2 + 0xa0);
  *param_1 = (long)(puVar2 + 0x10);
  lStack_60 = *(long *)(param_2 + 0x90);
  local_50 = 0;
  uStack_48 = 0;
  if (lStack_60 != 0xb) {
    local_40 = "params.size()";
    local_30 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_28 = 0xb;
                    /* try { // try from 016bd65c to 016bd677 has its CatchHandler @ 016bd6e4 */
    lStack_38 = lStack_60;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_40,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016bd564 to 016bd58b has its CatchHandler @ 016bd6e4 */
  FUN_00d3e488(param_1 + 3,&local_68,&local_40);
  (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  *param_1 = (long)(PTR_DAT_019a16e8 + 0x10);
  if (*(long *)(param_2 + 0xa8) == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = FUN_019224f4(*(long *)(param_2 + 0xa8),PTR_PTR_019a7cd8,PTR_DAT_019a7ce0,0);
  }
  param_1[9] = lVar3;
                    /* try { // try from 016bd60c to 016bd613 has its CatchHandler @ 016bd694 */
  plVar4 = (long *)FUN_0068b3fc(0x20);
  puVar2 = PTR_DAT_019a7ce8;
  plVar4[2] = 0;
  plVar4[3] = lVar3;
  *plVar4 = (long)(puVar2 + 0x10);
  plVar4[1] = 0;
  param_1[10] = (long)plVar4;
  if (lVar3 != 0) {
    return;
  }
                    /* try { // try from 016bd678 to 016bd693 has its CatchHandler @ 016bd6ac */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(lut_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 016bd708  FUN_016bd708  size=72

long FUN_016bd708(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception22CameraLutModelTe_019a7cf0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception22CameraLutModelTe_019a7cf0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 016bd750  FUN_016bd750  size=300

long * FUN_016bd750(long *param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *local_88;
  ulong uStack_80;
  char *local_78;
  ulong uStack_70;
  
  uStack_70 = param_1[4];
  uStack_80 = param_1[6];
  if (uStack_80 < uStack_70) {
    lVar6 = param_1[3];
    if (lVar6 == -1) {
      plVar5 = (long *)0x0;
    }
    else {
      lVar7 = param_1[2];
      plVar5 = (long *)(lVar7 + lVar6 * 0x58);
      lVar4 = *plVar5;
      *param_1 = *param_1 + 1;
      param_1[3] = lVar4;
      uVar3 = (**(code **)(*param_2 + 0x80))(param_2);
      lVar4 = param_2[9];
      lVar1 = param_2[10];
      local_88 = param_2 + 3;
      if (lVar1 != 0) {
        FUN_0192a820(1,lVar1 + 8);
      }
                    /* try { // try from 016bd7e0 to 016bd7eb has its CatchHandler @ 016bd87c */
      FUN_00f52f48(plVar5,uVar3,&local_88);
      puVar2 = PTR_DAT_019a1978;
      lVar7 = lVar7 + lVar6 * 0x58;
      *(long *)(lVar7 + 0x48) = lVar4;
      *(long *)(lVar7 + 0x50) = lVar1;
      *plVar5 = (long)(puVar2 + 0x10);
      uStack_80 = param_1[6];
    }
    *(long *)(param_1[5] + uStack_80 * 8) = lVar6;
    param_1[6] = param_1[6] + 1;
    return plVar5;
  }
  local_88 = (long *)0x3ad6a6;
  local_78 = "capacity()";
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("indexCount_ < capacity()",&local_88,&DAT_0040e0d9,0);
}


// ==== 016bd8b4  FUN_016bd8b4  size=68

void FUN_016bd8b4(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_019a7cf8,0);
    FUN_016bdb50(PTR_DAT_019a7918,uVar1);
    return;
  }
  FUN_016bdb50(PTR_DAT_019a7918,0);
  return;
}


// ==== 016bd8f8  FUN_016bd8f8  size=412

void FUN_016bd8f8(long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long local_68;
  long lStack_60;
  long local_50;
  undefined8 uStack_48;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_019a7888;
  uVar1 = *(undefined4 *)(param_2 + 0xa4);
  param_1[1] = DAT_00418ba0;
  *(undefined4 *)(param_1 + 2) = uVar1;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *param_1 = (long)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a1968;
  local_68 = param_2 + 0x10;
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_2 + 0xa0);
  *param_1 = (long)(puVar2 + 0x10);
  lStack_60 = *(long *)(param_2 + 0x90);
  local_50 = 0;
  uStack_48 = 0;
  if (lStack_60 != 0xb) {
    local_40 = "params.size()";
    local_30 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_28 = 0xb;
                    /* try { // try from 016bda5c to 016bda77 has its CatchHandler @ 016bdae4 */
    lStack_38 = lStack_60;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_40,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016bd964 to 016bd98b has its CatchHandler @ 016bdae4 */
  FUN_00d3e488(param_1 + 3,&local_68,&local_40);
  (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  *param_1 = (long)(PTR_DAT_019a1970 + 0x10);
  if (*(long *)(param_2 + 0xa8) == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = FUN_019224f4(*(long *)(param_2 + 0xa8),PTR_PTR_019a7cd8,PTR_DAT_019a7d00,0);
  }
  param_1[9] = lVar3;
                    /* try { // try from 016bda0c to 016bda13 has its CatchHandler @ 016bda94 */
  plVar4 = (long *)FUN_0068b3fc(0x20);
  puVar2 = PTR_DAT_019a7d08;
  plVar4[2] = 0;
  plVar4[3] = lVar3;
  *plVar4 = (long)(puVar2 + 0x10);
  plVar4[1] = 0;
  param_1[10] = (long)plVar4;
  if (lVar3 != 0) {
    return;
  }
                    /* try { // try from 016bda78 to 016bda93 has its CatchHandler @ 016bdaac */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(lut_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 016bdb08  FUN_016bdb08  size=72

long FUN_016bdb08(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception22CameraLutModelTe_019a7d10) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception22CameraLutModelTe_019a7d10),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 016bdb50  FUN_016bdb50  size=428

void FUN_016bdb50(long *param_1,long param_2)

{
  char *pcVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  param_2 = param_2 - param_1[2];
  uStack_48 = (param_2 >> 3) * 0x2e8ba2e8ba2e8ba3;
  if (param_2 < 0) {
    local_50 = "poolIndex";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("poolIndex >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_38 = param_1[4];
  if (uStack_38 <= uStack_48) {
    pcVar1 = "static_cast<std::size_t>(poolIndex) < indices_.size()";
    local_50 = "static_cast<std::size_t>(poolIndex)";
    local_40 = "indices_.size()";
LAB_016bdce8:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar1,&local_50,&DAT_0040e0d9,0);
  }
  puVar4 = (ulong *)param_1[5];
  lVar5 = uStack_38 * 8;
  puVar2 = puVar4;
  do {
    puVar3 = puVar2;
    if (*puVar2 == uStack_48) break;
    lVar5 = lVar5 + -8;
    puVar2 = puVar2 + 1;
    puVar3 = puVar4 + uStack_38;
  } while (lVar5 != 0);
  if ((puVar3 != puVar4 + uStack_38) && ((long)puVar3 - (long)puVar4 != -8)) {
    uStack_38 = param_1[6];
    uVar7 = (long)puVar3 - (long)puVar4 >> 3;
    if (uStack_38 <= uVar7) {
      local_50 = "index";
      local_40 = "indexCount_";
      pcVar1 = "index < indexCount_";
      uStack_48 = uVar7;
      goto LAB_016bdce8;
    }
    uVar8 = *puVar3;
    plVar9 = (long *)(param_1[2] + uVar8 * 0x58);
    plVar6 = (long *)plVar9[10];
    *plVar9 = (long)(PTR_DAT_019a1970 + 0x10);
    if ((plVar6 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    *plVar9 = param_1[3];
    lVar5 = param_1[6];
    param_1[3] = uVar8;
    *param_1 = *param_1 + -1;
    param_1[6] = lVar5 + -1;
    *(undefined8 *)(param_1[5] + uVar7 * 8) = *(undefined8 *)(param_1[5] + (lVar5 + -1) * 8);
  }
  return;
}


// ==== 016bdcfc  FUN_016bdcfc  size=68

void FUN_016bdcfc(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_019a7d18,0);
    FUN_016bcc70(PTR_DAT_019a7928,uVar1);
    return;
  }
  FUN_016bcc70(PTR_DAT_019a7928,0);
  return;
}


// ==== 016bdd40  FUN_016bdd40  size=68

void FUN_016bdd40(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_019a7d20,0);
    FUN_016bcc70(PTR_DAT_019a7940,uVar1);
    return;
  }
  FUN_016bcc70(PTR_DAT_019a7940,0);
  return;
}


// ==== 016bdd84  FUN_016bdd84  size=68

void FUN_016bdd84(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_019224f4(param_1,PTR_PTR_0199df70,PTR_DAT_019a7d28,0);
    FUN_016bd1dc(PTR_DAT_019a7958,uVar1);
    return;
  }
  FUN_016bd1dc(PTR_DAT_019a7958,0);
  return;
}


// ==== 016bddc8  FUN_016bddc8  size=1300

void FUN_016bddc8(undefined8 *param_1,undefined4 param_2,undefined4 param_3,long *param_4,
                 ulong param_5,long *param_6)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  void *unaff_x20;
  char *local_60;
  ulong local_58;
  char *local_50;
  undefined8 uStack_48;
  undefined4 local_34;
  
  local_34 = param_3;
  switch(param_2) {
  case 0:
    switch(param_4[1] - *param_4 >> 3) {
    case 3:
      plVar3 = (long *)FUN_0068b3fc(0x58);
                    /* try { // try from 016bde50 to 016bde57 has its CatchHandler @ 016be2cc */
      FUN_00eb1c18(plVar3,param_3,param_4);
      break;
    case 4:
      plVar3 = (long *)FUN_0068b3fc(0x70);
                    /* try { // try from 016be160 to 016be167 has its CatchHandler @ 016be2c4 */
      FUN_016be998(plVar3,param_3,param_4);
      break;
    case 5:
      plVar3 = (long *)FUN_0068b3fc(0x78);
                    /* try { // try from 016be128 to 016be12f has its CatchHandler @ 016be2d0 */
      FUN_016c1bc8(plVar3,param_3,param_4);
      break;
    default:
      pcVar4 = "Unsupported number of parameters to PlanarCameraModel: {}";
LAB_016be2b8:
      uVar5 = FUN_006e9e20(0,"Fatal error",pcVar4,0x39);
                    /* catch() { ... } // from try @ 016be160 with catch @ 016be2c4 */
                    /* catch() { ... } // from try @ 016bded4 with catch @ 016be364 */
      free(unaff_x20);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar5);
    case 8:
      plVar3 = (long *)FUN_0068b3fc(0xb0);
                    /* try { // try from 016be144 to 016be14b has its CatchHandler @ 016be2c8 */
      FUN_016c1c94(plVar3,param_3,param_4);
    }
    break;
  case 1:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Fisheye is a deprecated camera model",0x24);
  case 2:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Hybridoma is a deprecated camera model",0x26);
  case 3:
    if ((param_5 & 1) == 0) {
      plVar3 = (long *)FUN_0068b3fc(0x80);
                    /* try { // try from 016be0f0 to 016be0f7 has its CatchHandler @ 016be2dc */
      FUN_016c1d60(plVar3,param_3,param_4);
    }
    else {
      plVar3 = (long *)FUN_0068b3fc(0xc0);
                    /* try { // try from 016bdf78 to 016bdf8b has its CatchHandler @ 016be2e4 */
      FUN_016f3098(0x3feb333333333333,plVar3,param_3,param_4);
    }
    break;
  case 4:
    if ((param_5 & 1) == 0) {
      plVar3 = (long *)FUN_0068b3fc(0x80);
                    /* try { // try from 016be0d4 to 016be0db has its CatchHandler @ 016be2e0 */
      FUN_00ea3658(plVar3,param_3,param_4);
    }
    else {
      plVar3 = (long *)FUN_0068b3fc(0x1988);
                    /* try { // try from 016bdf58 to 016bdf5f has its CatchHandler @ 016be2e8 */
      FUN_016fb324(plVar3,param_3,param_4);
    }
    break;
  case 5:
    lVar6 = param_4[1] - *param_4 >> 3;
    if (lVar6 == 9) {
      plVar3 = (long *)FUN_0068b3fc(0x70);
                    /* try { // try from 016be10c to 016be113 has its CatchHandler @ 016be2d4 */
      FUN_016c1f98(plVar3,param_3,param_4);
    }
    else {
      if (lVar6 != 8) {
        pcVar4 = "Unsupported number of parameters to RadTanCameraModel: {}";
        goto LAB_016be2b8;
      }
      plVar3 = (long *)FUN_0068b3fc(0x70);
                    /* try { // try from 016bdff4 to 016bdffb has its CatchHandler @ 016be2d8 */
      FUN_016c1e7c(plVar3,param_3,param_4);
    }
    break;
  case 6:
    plVar3 = (long *)FUN_0068b3fc(0x70);
                    /* try { // try from 016bded4 to 016bdedb has its CatchHandler @ 016be364 */
    FUN_016c41c4(plVar3,param_3,param_4);
    break;
  case 7:
    if (param_4[1] - *param_4 != 0x18) {
      local_58 = param_4[1] - *param_4 >> 3;
      local_50 = "SphericalCameraModel<Scalar>::NUM_PARAMETERS";
      uStack_48 = 3;
      pcVar4 = "intrinsics.size() == SphericalCameraModel<Scalar>::NUM_PARAMETERS";
LAB_016be204:
      local_60 = "intrinsics.size()";
                    /* WARNING: Subroutine does not return */
      FUN_006f059c(pcVar4,&local_60,&DAT_0040e0d9,0);
    }
    plVar3 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 016bdeb4 to 016bdebf has its CatchHandler @ 016be308 */
    FUN_016ce730(plVar3,&local_34,param_4);
    break;
  case 8:
    plVar3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 016bdfbc to 016bdfc3 has its CatchHandler @ 016be354 */
    FUN_016c42e0(plVar3,param_3,param_4);
    break;
  case 9:
    plVar3 = (long *)FUN_0068b3fc(0x50);
                    /* try { // try from 016be080 to 016be087 has its CatchHandler @ 016be34c */
    FUN_016d10c0(plVar3,param_3,param_4);
    break;
  case 10:
    plVar3 = (long *)FUN_0068b3fc(0x90);
                    /* try { // try from 016be09c to 016be0a3 has its CatchHandler @ 016be348 */
    FUN_016c4518(plVar3,param_3,param_4);
    break;
  case 0xb:
    plVar3 = (long *)FUN_0068b3fc(0x90);
                    /* try { // try from 016bdf38 to 016bdf3f has its CatchHandler @ 016be35c */
    FUN_00ea37b0(plVar3,param_3,param_4);
    break;
  case 0xc:
    plVar3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 016bdfa0 to 016bdfa7 has its CatchHandler @ 016be358 */
    FUN_016c40a8(plVar3,param_3,param_4);
    break;
  default:
    FUN_00c39064(&local_60);
    uVar1 = (ulong)((byte)local_60 >> 1);
    pcVar4 = (char *)((ulong)&local_60 | 1);
    if (((byte)local_60 & 1) != 0) {
      uVar1 = local_58;
      pcVar4 = local_50;
    }
                    /* try { // try from 016be278 to 016be293 has its CatchHandler @ 016be2ec */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(0,"Fatal error","Unsupported camera model: {}",0x1c,pcVar4,uVar1);
  case 0xf:
    plVar3 = (long *)FUN_0068b3fc(0x100);
                    /* try { // try from 016be0b8 to 016be0bf has its CatchHandler @ 016be344 */
    FUN_016c43fc(plVar3,param_3,param_4);
    break;
  case 0x10:
    lVar6 = *param_6;
    lVar2 = param_6[1];
    if (lVar2 != 0) {
      FUN_0192a820(1,lVar2 + 8);
    }
                    /* try { // try from 016bde70 to 016bde77 has its CatchHandler @ 016be378 */
    plVar3 = (long *)FUN_0068b3fc(0x90);
                    /* try { // try from 016bde80 to 016bde87 has its CatchHandler @ 016be310 */
    FUN_016d1da8(plVar3,param_3,param_4);
    plVar3[0x10] = lVar6;
    plVar3[0x11] = lVar2;
    puVar7 = PTR_DAT_019a16b8;
    goto LAB_016be038;
  case 0x11:
    if (param_4[1] - *param_4 != 0x48) {
      local_58 = param_4[1] - *param_4 >> 3;
      pcVar4 = "intrinsics.size() == RadTanK3CameraModel<Scalar>::NUM_PARAMETERS";
      local_50 = "RadTanK3CameraModel<Scalar>::NUM_PARAMETERS";
      uStack_48 = 9;
      goto LAB_016be204;
    }
    plVar3 = (long *)FUN_0068b3fc(0x70);
                    /* try { // try from 016be064 to 016be06b has its CatchHandler @ 016be300 */
    FUN_016c1f98(plVar3,param_3,param_4);
    break;
  case 0x12:
    if (param_4[1] - *param_4 != 0x20) {
      local_58 = param_4[1] - *param_4 >> 3;
      local_50 = "SphericalPanoCameraModel<Scalar>::NUM_PARAMETERS";
      uStack_48 = 4;
      pcVar4 = "intrinsics.size() == SphericalPanoCameraModel<Scalar>::NUM_PARAMETERS";
      goto LAB_016be204;
    }
    plVar3 = (long *)FUN_0068b3fc(0x50);
                    /* try { // try from 016bdf1c to 016bdf23 has its CatchHandler @ 016be304 */
    FUN_016d0014(plVar3,param_3,param_4);
    break;
  case 0x13:
    lVar6 = *param_6;
    lVar2 = param_6[1];
    if (lVar2 != 0) {
      FUN_0192a820(1,lVar2 + 8);
    }
                    /* try { // try from 016be014 to 016be01b has its CatchHandler @ 016be350 */
    plVar3 = (long *)FUN_0068b3fc(0x90);
                    /* try { // try from 016be024 to 016be02b has its CatchHandler @ 016be30c */
    FUN_016d1ec4(plVar3,param_3,param_4);
    plVar3[0x10] = lVar6;
    plVar3[0x11] = lVar2;
    puVar7 = PTR_DAT_019a1938;
LAB_016be038:
    *plVar3 = (long)(puVar7 + 0x10);
    break;
  case 0x16:
    plVar3 = (long *)FUN_0068b3fc(0x120);
                    /* try { // try from 016bdef0 to 016bdef7 has its CatchHandler @ 016be360 */
    FUN_016cac9c(plVar3,param_3,param_4);
  }
  *param_1 = plVar3;
  return;
}


// ==== 016be3b0  FUN_016be3b0  size=1300

void FUN_016be3b0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,long *param_4,
                 ulong param_5,long *param_6)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  void *unaff_x20;
  char *local_60;
  ulong local_58;
  char *local_50;
  undefined8 uStack_48;
  undefined4 local_34;
  
  local_34 = param_3;
  switch(param_2) {
  case 0:
    switch(param_4[1] - *param_4 >> 2) {
    case 3:
      plVar3 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 016be438 to 016be43f has its CatchHandler @ 016be8b4 */
      FUN_016d1fe0(plVar3,param_3,param_4);
      break;
    case 4:
      plVar3 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 016be748 to 016be74f has its CatchHandler @ 016be8ac */
      FUN_016d20a8(plVar3,param_3,param_4);
      break;
    case 5:
      plVar3 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 016be710 to 016be717 has its CatchHandler @ 016be8b8 */
      FUN_016d21c0(plVar3,param_3,param_4);
      break;
    default:
      pcVar4 = "Unsupported number of parameters to PlanarCameraModel: {}";
LAB_016be8a0:
      uVar5 = FUN_006e9e20(0,"Fatal error",pcVar4,0x39);
                    /* catch() { ... } // from try @ 016be748 with catch @ 016be8ac */
                    /* catch() { ... } // from try @ 016be4bc with catch @ 016be94c */
      free(unaff_x20);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar5);
    case 8:
      plVar3 = (long *)FUN_0068b3fc(0x60);
                    /* try { // try from 016be72c to 016be733 has its CatchHandler @ 016be8b0 */
      FUN_016d2288(plVar3,param_3,param_4);
    }
    break;
  case 1:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Fisheye is a deprecated camera model",0x24);
  case 2:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Hybridoma is a deprecated camera model",0x26);
  case 3:
    if ((param_5 & 1) == 0) {
      plVar3 = (long *)FUN_0068b3fc(0x48);
                    /* try { // try from 016be6d8 to 016be6df has its CatchHandler @ 016be8c4 */
      FUN_016d23a8(plVar3,param_3,param_4);
    }
    else {
      plVar3 = (long *)FUN_0068b3fc(0x60);
                    /* try { // try from 016be560 to 016be573 has its CatchHandler @ 016be8cc */
      FUN_016f51a4(0x3f59999a,plVar3,param_3,param_4);
    }
    break;
  case 4:
    if ((param_5 & 1) == 0) {
      plVar3 = (long *)FUN_0068b3fc(0x48);
                    /* try { // try from 016be6bc to 016be6c3 has its CatchHandler @ 016be8c8 */
      FUN_00eaa674(plVar3,param_3,param_4);
    }
    else {
      plVar3 = (long *)FUN_0068b3fc(0xcc8);
                    /* try { // try from 016be540 to 016be547 has its CatchHandler @ 016be8d0 */
      FUN_016fd638(plVar3,param_3,param_4);
    }
    break;
  case 5:
    lVar6 = param_4[1] - *param_4 >> 2;
    if (lVar6 == 9) {
      plVar3 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 016be6f4 to 016be6fb has its CatchHandler @ 016be8bc */
      FUN_016d25d8(plVar3,param_3,param_4);
    }
    else {
      if (lVar6 != 8) {
        pcVar4 = "Unsupported number of parameters to RadTanCameraModel: {}";
        goto LAB_016be8a0;
      }
      plVar3 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 016be5dc to 016be5e3 has its CatchHandler @ 016be8c0 */
      FUN_016d24c0(plVar3,param_3,param_4);
    }
    break;
  case 6:
    plVar3 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 016be4bc to 016be4c3 has its CatchHandler @ 016be94c */
    FUN_016d2808(plVar3,param_3,param_4);
    break;
  case 7:
    if (param_4[1] - *param_4 != 0xc) {
      local_58 = param_4[1] - *param_4 >> 2;
      local_50 = "SphericalCameraModel<Scalar>::NUM_PARAMETERS";
      uStack_48 = 3;
      pcVar4 = "intrinsics.size() == SphericalCameraModel<Scalar>::NUM_PARAMETERS";
LAB_016be7ec:
      local_60 = "intrinsics.size()";
                    /* WARNING: Subroutine does not return */
      FUN_006f059c(pcVar4,&local_60,&DAT_0040e0d9,0);
    }
    plVar3 = (long *)FUN_0068b3fc(0x28);
                    /* try { // try from 016be49c to 016be4a7 has its CatchHandler @ 016be8f0 */
    FUN_016d2d80(plVar3,&local_34,param_4);
    break;
  case 8:
    plVar3 = (long *)FUN_0068b3fc(0x58);
                    /* try { // try from 016be5a4 to 016be5ab has its CatchHandler @ 016be93c */
    FUN_016d2920(plVar3,param_3,param_4);
    break;
  case 9:
    plVar3 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 016be668 to 016be66f has its CatchHandler @ 016be934 */
    FUN_016d30b0(plVar3,param_3,param_4);
    break;
  case 10:
    plVar3 = (long *)FUN_0068b3fc(0x50);
                    /* try { // try from 016be684 to 016be68b has its CatchHandler @ 016be930 */
    FUN_016d2b50(plVar3,param_3,param_4);
    break;
  case 0xb:
    plVar3 = (long *)FUN_0068b3fc(0x50);
                    /* try { // try from 016be520 to 016be527 has its CatchHandler @ 016be944 */
    FUN_00eaa7c8(plVar3,param_3,param_4);
    break;
  case 0xc:
    plVar3 = (long *)FUN_0068b3fc(0x50);
                    /* try { // try from 016be588 to 016be58f has its CatchHandler @ 016be940 */
    FUN_016d26f0(plVar3,param_3,param_4);
    break;
  default:
    FUN_00c39064(&local_60);
    uVar1 = (ulong)((byte)local_60 >> 1);
    pcVar4 = (char *)((ulong)&local_60 | 1);
    if (((byte)local_60 & 1) != 0) {
      uVar1 = local_58;
      pcVar4 = local_50;
    }
                    /* try { // try from 016be860 to 016be87b has its CatchHandler @ 016be8d4 */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(0,"Fatal error","Unsupported camera model: {}",0x1c,pcVar4,uVar1);
  case 0xf:
    plVar3 = (long *)FUN_0068b3fc(0x80);
                    /* try { // try from 016be6a0 to 016be6a7 has its CatchHandler @ 016be92c */
    FUN_016d2a38(plVar3,param_3,param_4);
    break;
  case 0x10:
    lVar6 = *param_6;
    lVar2 = param_6[1];
    if (lVar2 != 0) {
      FUN_0192a820(1,lVar2 + 8);
    }
                    /* try { // try from 016be458 to 016be45f has its CatchHandler @ 016be960 */
    plVar3 = (long *)FUN_0068b3fc(0x58);
                    /* try { // try from 016be468 to 016be46f has its CatchHandler @ 016be8f8 */
    FUN_016d31c8(plVar3,param_3,param_4);
    plVar3[9] = lVar6;
    plVar3[10] = lVar2;
    puVar7 = PTR_DAT_019a16f0;
    goto LAB_016be620;
  case 0x11:
    if (param_4[1] - *param_4 != 0x24) {
      local_58 = param_4[1] - *param_4 >> 2;
      pcVar4 = "intrinsics.size() == RadTanK3CameraModel<Scalar>::NUM_PARAMETERS";
      local_50 = "RadTanK3CameraModel<Scalar>::NUM_PARAMETERS";
      uStack_48 = 9;
      goto LAB_016be7ec;
    }
    plVar3 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 016be64c to 016be653 has its CatchHandler @ 016be8e8 */
    FUN_016d25d8(plVar3,param_3,param_4);
    break;
  case 0x12:
    if (param_4[1] - *param_4 != 0x10) {
      local_58 = param_4[1] - *param_4 >> 2;
      local_50 = "SphericalPanoCameraModel<Scalar>::NUM_PARAMETERS";
      uStack_48 = 4;
      pcVar4 = "intrinsics.size() == SphericalPanoCameraModel<Scalar>::NUM_PARAMETERS";
      goto LAB_016be7ec;
    }
    plVar3 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 016be504 to 016be50b has its CatchHandler @ 016be8ec */
    FUN_016d2f98(plVar3,param_3,param_4);
    break;
  case 0x13:
    lVar6 = *param_6;
    lVar2 = param_6[1];
    if (lVar2 != 0) {
      FUN_0192a820(1,lVar2 + 8);
    }
                    /* try { // try from 016be5fc to 016be603 has its CatchHandler @ 016be938 */
    plVar3 = (long *)FUN_0068b3fc(0x58);
                    /* try { // try from 016be60c to 016be613 has its CatchHandler @ 016be8f4 */
    FUN_016d32e0(plVar3,param_3,param_4);
    plVar3[9] = lVar6;
    plVar3[10] = lVar2;
    puVar7 = PTR_DAT_019a1978;
LAB_016be620:
    *plVar3 = (long)(puVar7 + 0x10);
    break;
  case 0x16:
    plVar3 = (long *)FUN_0068b3fc(0x98);
                    /* try { // try from 016be4d8 to 016be4df has its CatchHandler @ 016be948 */
    FUN_016d2c68(plVar3,param_3,param_4);
  }
  *param_1 = plVar3;
  return;
}


// ==== 016be998  FUN_016be998  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016be998(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char *local_38;
  long lStack_30;
  char *local_28;
  long local_20;
  undefined8 uStack_18;
  
  local_38 = (char *)*param_3;
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  lVar2 = _UNK_00413868;
  lVar1 = _DAT_00413860;
  *param_1 = (long)(PTR_DAT_019a7d30 + 0x10);
  param_1[2] = lVar2;
  param_1[1] = lVar1;
  local_20 = 0;
  uStack_18 = 0;
  lStack_30 = 4;
                    /* try { // try from 016be9d8 to 016be9df has its CatchHandler @ 016bea48 */
  FUN_016bea64(param_1,&local_38);
  if (local_20 != 0) {
    free(*(void **)(local_20 + -8));
  }
  if (param_3[1] - *param_3 == 0x20) {
    return;
  }
  lStack_30 = param_3[1] - *param_3 >> 3;
  local_38 = "params.size()";
  local_28 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_20 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_38,&DAT_0040e0d9,0
              );
}


// ==== 016bea64  FUN_016bea64  size=784

void FUN_016bea64(long *param_1,long *param_2)

{
  int iVar1;
  double *pdVar2;
  double dVar3;
  long lVar4;
  double dVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  double dVar9;
  double dVar10;
  char *pcVar11;
  double dVar12;
  undefined8 **ppuVar13;
  double *local_b0;
  double local_a8;
  undefined8 **local_a0;
  double local_98;
  double **local_80 [4];
  char *local_60;
  double dStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  if (param_2[1] != 4) {
    local_60 = "params.size()";
    local_50 = "static_cast<Eigen::Index>(NUM_PARAMETERS)";
    uStack_48 = 4;
    dStack_58 = (double)param_2[1];
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(NUM_PARAMETERS)",&local_60,
                 &DAT_0040e0d9,0);
  }
  pdVar2 = (double *)*param_2;
  dVar12 = pdVar2[1];
  dVar5 = *pdVar2;
  dVar3 = (double)(int)(short)(int)param_1[3];
  param_1[0xb] = (long)dVar12;
  param_1[10] = (long)dVar5;
  dVar10 = pdVar2[3];
  dVar9 = pdVar2[2];
  param_1[0xd] = (long)dVar10;
  param_1[0xc] = (long)dVar9;
  param_1[7] = (long)(dVar3 * dVar12 + -0.5);
  param_1[6] = (long)(dVar3 * dVar5);
  param_1[9] = (long)dVar10;
  param_1[8] = (long)((double)((int)param_1[3] >> 0x10) * dVar9 + -0.5);
  lVar4 = FUN_00d3fdb0();
  param_1[2] = lVar4;
  lVar4 = param_1[3];
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1);
  local_80[0] = (double **)&local_a0;
  local_a0 = (undefined8 **)(double)(int)(short)iVar1;
  dVar12 = (double)(iVar1 >> 0x10) * 0.5;
  local_98 = dVar12;
  (**(code **)(*param_1 + 0x108))(&local_60,param_1,local_80);
  dVar5 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
          (double)local_50 * (double)local_50;
  pcVar8 = local_60;
  dVar3 = dStack_58;
  pcVar11 = local_50;
  if (0.0 < dVar5) {
    dVar5 = SQRT(dVar5);
    pcVar8 = (char *)((double)local_60 / dVar5);
    dVar3 = dStack_58 / dVar5;
    pcVar11 = (char *)((double)local_50 / dVar5);
  }
  local_a0 = &local_b0;
  local_b0 = (double *)0x0;
  local_a8 = dVar12;
  (**(code **)(*param_1 + 0x108))(&local_60,param_1,&local_a0);
  dVar12 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
           (double)local_50 * (double)local_50;
  pcVar6 = local_60;
  dVar5 = dStack_58;
  pcVar7 = local_50;
  if (0.0 < dVar12) {
    dVar12 = SQRT(dVar12);
    pcVar6 = (char *)((double)local_60 / dVar12);
    dVar5 = dStack_58 / dVar12;
    pcVar7 = (char *)((double)local_50 / dVar12);
  }
  dVar5 = acos((double)pcVar8 * (double)pcVar6 + dVar3 * dVar5 + (double)pcVar7 * (double)pcVar11);
  dVar3 = dVar5;
  if (0.0 <= dVar5) {
    iVar1 = (**(code **)(*param_1 + 0x80))(param_1);
    local_80[0] = (double **)&local_a0;
    ppuVar13 = (undefined8 **)((double)(int)(short)iVar1 * 0.5);
    local_98 = 0.0;
    local_a0 = ppuVar13;
    (**(code **)(*param_1 + 0x108))(&local_60,param_1,local_80);
    dVar12 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
             (double)local_50 * (double)local_50;
    pcVar8 = local_60;
    dVar3 = dStack_58;
    pcVar11 = local_50;
    if (0.0 < dVar12) {
      dVar12 = SQRT(dVar12);
      pcVar8 = (char *)((double)local_60 / dVar12);
      dVar3 = dStack_58 / dVar12;
      pcVar11 = (char *)((double)local_50 / dVar12);
    }
    local_a0 = &local_b0;
    local_b0 = (double *)ppuVar13;
    local_a8 = (double)(iVar1 >> 0x10);
    (**(code **)(*param_1 + 0x108))(&local_60,param_1,&local_a0);
    dVar12 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
             (double)local_50 * (double)local_50;
    if (0.0 < dVar12) {
      dVar12 = SQRT(dVar12);
      local_60 = (char *)((double)local_60 / dVar12);
      dStack_58 = dStack_58 / dVar12;
      local_50 = (char *)((double)local_50 / dVar12);
    }
    dVar3 = acos((double)pcVar8 * (double)local_60 + dVar3 * dStack_58 +
                 (double)local_50 * (double)pcVar11);
    if (0.0 <= dVar3) {
      dVar5 = dVar5 / (double)(int)(short)(int)lVar4;
      dVar3 = dVar3 / (double)((int)lVar4 >> 0x10);
      if (dVar5 <= dVar3) {
        dVar3 = dVar5;
      }
      param_1[1] = (long)dVar3;
      return;
    }
  }
  dStack_58 = dVar3;
  local_60 = "angle";
  local_50 = "0.0";
  uStack_48 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("angle >= 0.0",&local_60,&DAT_0040e0d9,0);
}


// ==== 016bed74  FUN_016bed74  size=88

void FUN_016bed74(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x70);
  puVar1 = PTR_DAT_019a7d30;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x48);
  lVar4 = *(long *)(param_2 + 0x40);
  plVar2[7] = *(long *)(param_2 + 0x38);
  plVar2[6] = lVar3;
  plVar2[9] = lVar5;
  plVar2[8] = lVar4;
  lVar4 = *(long *)(param_2 + 0x58);
  lVar3 = *(long *)(param_2 + 0x50);
  lVar6 = *(long *)(param_2 + 0x68);
  lVar5 = *(long *)(param_2 + 0x60);
  *param_1 = plVar2;
  plVar2[0xb] = lVar4;
  plVar2[10] = lVar3;
  plVar2[0xd] = lVar6;
  plVar2[0xc] = lVar5;
  return;
}


// ==== 016bedcc  FUN_016bedcc  size=260

void FUN_016bedcc(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  undefined4 uVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  
  iVar1 = *(int *)(param_2 + 0x18);
  plVar5 = (long *)FUN_0068b3fc(0x40);
  puVar4 = PTR_DAT_019a7d38;
  dVar9 = *(double *)(param_2 + 0x68);
  dVar8 = *(double *)(param_2 + 0x60);
  auVar2._12_4_ = (int)((ulong)*(undefined8 *)(param_2 + 0x58) >> 0x20);
  auVar2._0_12_ = *(undefined1 (*) [12])(param_2 + 0x50);
  fVar10 = (float)SUB128(*(undefined1 (*) [12])(param_2 + 0x50),0);
  plVar5[1] = DAT_00418ba0;
  plVar5[7] = CONCAT44((float)dVar9,(float)dVar8);
  plVar5[6] = CONCAT44((float)auVar2._8_8_,fVar10);
  *(int *)(plVar5 + 2) = iVar1;
  *(undefined4 *)((long)plVar5 + 0x14) = 0;
  *plVar5 = (long)(puVar4 + 0x10);
  plVar5[5] = CONCAT44((float)dVar9,(float)(iVar1 >> 0x10) * (float)dVar8 + -0.5);
  plVar5[4] = CONCAT44((float)(int)(short)iVar1 * (float)auVar2._8_8_ + -0.5,
                       (float)(int)(short)iVar1 * fVar10);
                    /* try { // try from 016bee70 to 016bee8f has its CatchHandler @ 016beed0 */
  uVar6 = FUN_00d3e0a0();
  lVar3 = plVar5[2];
  *(undefined4 *)((long)plVar5 + 0xc) = uVar6;
  fVar7 = (float)FUN_00d5e814(plVar5);
  fVar10 = (float)FUN_00d5e95c(plVar5);
  fVar7 = fVar7 / (float)(int)(short)(int)lVar3;
  fVar10 = fVar10 / (float)((int)lVar3 >> 0x10);
  if (fVar7 <= fVar10) {
    fVar10 = fVar7;
  }
  *(float *)(plVar5 + 1) = fVar10;
  *param_1 = plVar5;
  return;
}


// ==== 016beee4  FUN_016beee4  size=532

void FUN_016beee4(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *local_198;
  long local_190 [2];
  undefined8 *local_180;
  undefined8 uStack_178;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
                    /* try { // try from 016bef10 to 016bef47 has its CatchHandler @ 016bf104 */
  uVar3 = FUN_01910e40(local_148 + 2,"Camera Type: PlanarCameraModel<",0x1f);
  uVar3 = FUN_018f8e88(uVar3,1);
  uVar3 = FUN_01910e40(uVar3,&DAT_0040d261,2);
  uVar3 = FUN_01910e40(uVar3,"  Image Size: ",0xe);
  uVar1 = *(uint *)(param_2 + 0x18);
                    /* try { // try from 016bef50 to 016befe7 has its CatchHandler @ 016bf108 */
  uVar4 = FUN_01910e40(uVar3,"(",1);
  uVar4 = FUN_018f8b68(uVar4,uVar1);
  uVar4 = FUN_01910e40(uVar4,", ",2);
  uVar4 = FUN_018f8b68(uVar4,uVar1 >> 0x10);
  FUN_01910e40(uVar4,")",1);
  local_190[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  FUN_01910e40(uVar3,"  Focal length: ",0x10);
  puVar5 = (undefined8 *)(param_2 + 0x30);
  uVar3 = FUN_018f9628(*puVar5);
  local_190[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  Principal point: ",0x13);
  uStack_158 = *(undefined8 *)(param_2 + 0x40);
  local_160 = *(undefined8 *)(param_2 + 0x38);
  local_150 = &local_160;
                    /* try { // try from 016beff8 to 016bf023 has its CatchHandler @ 016bf100 */
  uVar3 = FUN_00d5f364(uVar3,&local_150);
  local_190[0] = CONCAT71(local_190[0]._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  Radial distortion params: ",0x1c);
  local_190[0] = param_2 + 0x48;
  uStack_178 = 3;
  local_168 = 4;
                    /* try { // try from 016bf03c to 016bf067 has its CatchHandler @ 016bf0fc */
  local_180 = puVar5;
  uVar3 = FUN_016c1240(uVar3,local_190);
  local_198 = (undefined8 *)CONCAT71(local_198._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,&local_198,1);
  uVar3 = FUN_01910e40(uVar3,"  params: ",10);
                    /* try { // try from 016bf06c to 016bf073 has its CatchHandler @ 016bf0f8 */
  local_198 = puVar5;
  FUN_016c0f14(uVar3,&local_198);
                    /* try { // try from 016bf07c to 016bf087 has its CatchHandler @ 016bf104 */
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar3;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 016bf174  FUN_016bf174  size=20

void FUN_016bf174(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x50;
  param_1[1] = 4;
  return;
}


// ==== 016bf188  FUN_016bf188  size=76

void FUN_016bf188(long param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  pdVar1 = (double *)*param_2;
  dVar4 = pdVar1[1];
  dVar3 = *pdVar1;
  dVar2 = (double)(int)(short)*(int *)(param_1 + 0x18);
  *(double *)(param_1 + 0x58) = dVar4;
  *(double *)(param_1 + 0x50) = dVar3;
  dVar6 = pdVar1[3];
  dVar5 = pdVar1[2];
  *(double *)(param_1 + 0x68) = dVar6;
  *(double *)(param_1 + 0x60) = dVar5;
  *(double *)(param_1 + 0x38) = dVar2 * dVar4 + -0.5;
  *(double *)(param_1 + 0x30) = dVar2 * dVar3;
  *(double *)(param_1 + 0x48) = dVar6;
  *(double *)(param_1 + 0x40) = (double)(*(int *)(param_1 + 0x18) >> 0x10) * dVar5 + -0.5;
  return;
}


// ==== 016bf1d4  FUN_016bf1d4  size=244

bool FUN_016bf1d4(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  undefined8 local_30;
  undefined8 uStack_28;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((0.0 < dVar6) &&
     ((*pdVar4 / dVar6) * (*pdVar4 / dVar6) + (pdVar4[1] / dVar6) * (pdVar4[1] / dVar6) <=
      (double)param_1[2])) {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016c18cc(&local_30,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    puVar5[1] = uStack_28;
    *puVar5 = local_30;
    pdVar4 = (double *)*param_3;
    iVar3 = (**(code **)(*param_1 + 0x80))(param_1);
    dVar6 = *pdVar4;
    if (((0.0 <= dVar6) && (dVar7 = pdVar4[1], 0.0 <= dVar7)) &&
       (dVar6 <= (double)((short)iVar3 + -1))) {
      return dVar7 <= (double)((iVar3 >> 0x10) + -1);
    }
  }
  return false;
}


// ==== 016bf2c8  FUN_016bf2c8  size=40

void FUN_016bf2c8(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016c18cc(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 016bf2f0  FUN_016bf2f0  size=208

void FUN_016bf2f0(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = (*(double *)*param_3 - *(double *)(param_2 + 0x38)) / *(double *)(param_2 + 0x30);
  dVar2 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x40)) / *(double *)(param_2 + 0x30);
  dVar4 = dVar1 * dVar1 + dVar2 * dVar2;
  dVar3 = 1.0;
  if (0.0 < dVar4) {
    dVar4 = SQRT(dVar4);
    dVar6 = *(double *)(param_2 + 0x48) * 3.0 + 0.0;
    dVar7 = *(double *)(param_2 + 0x48) + 0.0;
    dVar5 = (dVar4 * (dVar7 * dVar4 * dVar4 + 1.0) - dVar4) / (dVar6 * dVar4 * dVar4 + 1.0);
    dVar3 = dVar4 - dVar5;
    if ((DAT_00418628 <= ABS(dVar5)) &&
       (dVar5 = (dVar3 * (dVar3 * dVar3 * dVar7 + 1.0) - dVar4) / (dVar3 * dVar3 * dVar6 + 1.0),
       dVar3 = dVar3 - dVar5, DAT_00418628 <= ABS(dVar5))) {
      dVar3 = dVar3 - (dVar3 * (dVar3 * dVar3 * dVar7 + 1.0) - dVar4) /
                      (dVar3 * dVar3 * dVar6 + 1.0);
    }
    dVar3 = dVar3 / dVar4;
  }
  param_1[1] = dVar2 * dVar3;
  *param_1 = dVar1 * dVar3;
  param_1[2] = 1.0;
  return;
}


// ==== 016bf3c0  FUN_016bf3c0  size=184

undefined8 FUN_016bf3c0(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pdVar5 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar5;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar5[1], dVar6 < 0.0)) || ((double)((short)iVar2 + -1) < dVar7))
     || ((double)((iVar2 >> 0x10) + -1) < dVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_016c1a4c(&local_40,param_2,param_1 + 6,plVar1);
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_38;
    *puVar4 = local_40;
  }
  return uVar3;
}


// ==== 016bf478  FUN_016bf478  size=240

void FUN_016bf478(long param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  lStack_38 = param_2[1];
  if (lStack_38 == 4) {
    uVar5 = ((undefined8 *)*param_2)[1];
    uVar4 = *(undefined8 *)*param_2;
    fVar6 = (float)(int)(short)*(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x38) = uVar5;
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    *(ulong *)(param_1 + 0x28) =
         CONCAT44((int)((ulong)uVar5 >> 0x20),
                  (float)(*(int *)(param_1 + 0x10) >> 0x10) * (float)uVar5 + -0.5);
    *(ulong *)(param_1 + 0x20) =
         CONCAT44(fVar6 * (float)((ulong)uVar4 >> 0x20) + -0.5,fVar6 * (float)uVar4);
    uVar2 = FUN_00d3e0a0();
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    fVar3 = (float)FUN_00d5e814(param_1);
    fVar3 = fVar3 / (float)(int)(short)iVar1;
    fVar6 = (float)FUN_00d5e95c(param_1);
    fVar6 = fVar6 / (float)(iVar1 >> 0x10);
    if (fVar3 <= fVar6) {
      fVar6 = fVar3;
    }
    *(float *)(param_1 + 8) = fVar6;
    return;
  }
  local_40 = "params.size()";
  local_30 = "static_cast<Eigen::Index>(NUM_PARAMETERS)";
  uStack_28 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(NUM_PARAMETERS)",&local_40,&DAT_0040e0d9,
               0);
}


// ==== 016bf568  FUN_016bf568  size=72

void FUN_016bf568(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_019a7d38;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x30);
  *param_1 = plVar2;
  plVar2[5] = lVar6;
  plVar2[4] = lVar5;
  plVar2[7] = lVar4;
  plVar2[6] = lVar3;
  return;
}


// ==== 016bf5b0  FUN_016bf5b0  size=532

void FUN_016bf5b0(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *local_190;
  long local_188 [2];
  undefined4 *local_178;
  undefined8 uStack_170;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 *local_150;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
                    /* try { // try from 016bf5dc to 016bf613 has its CatchHandler @ 016bf7d0 */
  uVar3 = FUN_01910e40(local_148 + 2,"Camera Type: PlanarCameraModel<",0x1f);
  uVar3 = FUN_018f8e88(uVar3,1);
  uVar3 = FUN_01910e40(uVar3,&DAT_0040d261,2);
  uVar3 = FUN_01910e40(uVar3,"  Image Size: ",0xe);
  uVar1 = *(uint *)(param_2 + 0x10);
                    /* try { // try from 016bf61c to 016bf6b3 has its CatchHandler @ 016bf7d4 */
  uVar4 = FUN_01910e40(uVar3,"(",1);
  uVar4 = FUN_018f8b68(uVar4,uVar1);
  uVar4 = FUN_01910e40(uVar4,", ",2);
  uVar4 = FUN_018f8b68(uVar4,uVar1 >> 0x10);
  FUN_01910e40(uVar4,")",1);
  local_188[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  FUN_01910e40(uVar3,"  Focal length: ",0x10);
  puVar5 = (undefined4 *)(param_2 + 0x20);
  uVar3 = FUN_018f94a8(*puVar5);
  local_188[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  uVar3 = FUN_01910e40(uVar3,"  Principal point: ",0x13);
  local_158 = *(undefined8 *)(param_2 + 0x24);
  local_150 = &local_158;
                    /* try { // try from 016bf6c4 to 016bf6ef has its CatchHandler @ 016bf7cc */
  uVar3 = FUN_00a88674(uVar3,&local_150);
  local_188[0] = CONCAT71(local_188[0]._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  uVar3 = FUN_01910e40(uVar3,"  Radial distortion params: ",0x1c);
  local_188[0] = param_2 + 0x2c;
  uStack_170 = 3;
  local_160 = 4;
                    /* try { // try from 016bf708 to 016bf733 has its CatchHandler @ 016bf7c8 */
  local_178 = puVar5;
  uVar3 = FUN_016bfe08(uVar3,local_188);
  local_190 = (undefined4 *)CONCAT71(local_190._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,&local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  params: ",10);
  local_190 = puVar5;
                    /* try { // try from 016bf738 to 016bf73f has its CatchHandler @ 016bf7c4 */
  FUN_016bfae0(uVar3,&local_190);
                    /* try { // try from 016bf748 to 016bf753 has its CatchHandler @ 016bf7d0 */
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar3;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 016bf840  FUN_016bf840  size=20

void FUN_016bf840(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x30;
  param_1[1] = 4;
  return;
}


// ==== 016bf854  FUN_016bf854  size=72

void FUN_016bf854(long param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  
  uVar2 = ((undefined8 *)*param_2)[1];
  uVar1 = *(undefined8 *)*param_2;
  fVar3 = (float)(int)(short)*(int *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(ulong *)(param_1 + 0x28) =
       CONCAT44((int)((ulong)uVar2 >> 0x20),
                (float)(*(int *)(param_1 + 0x10) >> 0x10) * (float)uVar2 + -0.5);
  *(ulong *)(param_1 + 0x20) =
       CONCAT44(fVar3 * (float)((ulong)uVar1 >> 0x20) + -0.5,fVar3 * (float)uVar1);
  return;
}


// ==== 016bf89c  FUN_016bf89c  size=240

bool FUN_016bf89c(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar6 = *(float *)((undefined8 *)*param_2 + 1);
  if ((0.0 < fVar6) &&
     (uVar8 = *(undefined8 *)*param_2, fVar7 = (float)uVar8 / fVar6,
     fVar6 = (float)((ulong)uVar8 >> 0x20) / fVar6,
     fVar7 * fVar7 + fVar6 * fVar6 <= *(float *)((long)param_1 + 0xc))) {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016c0b80(&local_18,param_2,param_1 + 4,plVar1,plVar2);
    puVar4 = (undefined4 *)*param_3;
    *puVar4 = local_18;
    puVar4[1] = local_14;
    pfVar5 = (float *)*param_3;
    iVar3 = (**(code **)(*param_1 + 0x80))(param_1);
    fVar6 = *pfVar5;
    if (((0.0 <= fVar6) && (fVar7 = pfVar5[1], 0.0 <= fVar7)) &&
       (fVar6 <= (float)((short)iVar3 + -1))) {
      return fVar7 <= (float)((iVar3 >> 0x10) + -1);
    }
  }
  return false;
}


// ==== 016bf98c  FUN_016bf98c  size=40

void FUN_016bf98c(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016c0b80(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 016bf9b4  FUN_016bf9b4  size=16

void FUN_016bf9b4(long param_1,undefined8 param_2)

{
  FUN_016c0cfc(param_2,param_1 + 0x20);
  return;
}


// ==== 016bf9c4  FUN_016bf9c4  size=284

undefined8 FUN_016bf9c4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  
  pfVar7 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar9 = *pfVar7;
  if ((((fVar9 < 0.0) || (fVar8 = pfVar7[1], fVar8 < 0.0)) || ((float)((short)iVar2 + -1) < fVar9))
     || ((float)((iVar2 >> 0x10) + -1) < fVar8)) {
    uVar3 = 0;
  }
  else {
    fVar9 = *(float *)(param_1 + 4);
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    local_38 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                        (float)((ulong)*(undefined8 *)((long)param_1 + 0x24) >> 0x20)) / fVar9,
                        ((float)*(undefined8 *)*param_2 -
                        (float)*(undefined8 *)((long)param_1 + 0x24)) / fVar9);
    FUN_016c0dd4(&local_40,&local_38,param_1 + 4,plVar1);
    if (plVar1 != (long *)0x0) {
      puVar4 = (undefined8 *)*plVar1;
      lVar6 = plVar1[2];
      fVar9 = 1.0 / fVar9;
      *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) * fVar9,(float)*puVar4 * fVar9);
      uVar3 = *(undefined8 *)((long)puVar4 + lVar6 * 4);
      *(ulong *)((long)puVar4 + lVar6 * 4) =
           CONCAT44((float)((ulong)uVar3 >> 0x20) * fVar9,(float)uVar3 * fVar9);
    }
    puVar5 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar5 = local_40;
    puVar5[1] = local_3c;
  }
  return uVar3;
}


// ==== 016bfae0  FUN_016bfae0  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016bfae0(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = ((undefined8 *)*param_2)[1];
  local_30 = *(undefined8 *)*param_2;
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 016bfb24 to 016bfb57 has its CatchHandler @ 016bfd9c */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 016bfb58 to 016bfb67 has its CatchHandler @ 016bfcb4 */
  uVar1 = FUN_016c0130(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  return uVar1;
}


// ==== 016bfe08  FUN_016bfe08  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016bfe08(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  undefined4 local_18 [2];
  
  local_18[0] = *(undefined4 *)*param_2;
  local_f0 = 0x2002;
  local_ee = 0;
  local_108 = 0xa02;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_168[0] = 0;
                    /* try { // try from 016bfe4c to 016bfe7f has its CatchHandler @ 016c00c4 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 016bfe80 to 016bfe8f has its CatchHandler @ 016bffdc */
  uVar1 = FUN_016c081c(param_1,local_18,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 016c0130  FUN_016c0130  size=1652

long * FUN_016c0130(long *param_1,undefined4 *param_2,byte *param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 6;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar14 = 0;
    bVar5 = true;
    bVar4 = param_3[0xb0];
    goto joined_r0x016c01b0;
  }
  bVar5 = false;
  uVar14 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar4 = param_3[0xb0];
joined_r0x016c01b0:
  if ((bVar4 & 1) == 0) {
    lVar11 = *(long *)PTR_PTR_01997930;
    lVar8 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016c01f8 to 016c020b has its CatchHandler @ 016c07bc */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    plVar7 = local_178 + 2;
    FUN_018f94a8(*param_2,plVar7);
                    /* try { // try from 016c020c to 016c0217 has its CatchHandler @ 016c07b8 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar13 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016c02ac to 016c02bb has its CatchHandler @ 016c07bc */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[1],plVar7);
                    /* try { // try from 016c02bc to 016c02c7 has its CatchHandler @ 016c07b8 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar13) {
        uVar10 = uVar13;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016c0368 to 016c0377 has its CatchHandler @ 016c07bc */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[2],plVar7);
                    /* try { // try from 016c0378 to 016c0383 has its CatchHandler @ 016c07b8 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar10) {
        uVar13 = uVar10;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar10) {
        uVar13 = uVar10;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016c0424 to 016c0433 has its CatchHandler @ 016c07bc */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[3],plVar7);
                    /* try { // try from 016c0434 to 016c043f has its CatchHandler @ 016c07b8 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar10 = uVar13;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar10 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar12 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 016c04e8 to 016c0507 has its CatchHandler @ 016c07a4 */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x30] >> 1);
  pbVar3 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x38);
    pbVar3 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (uVar10 == 0) {
    FUN_018f94a8(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f94a8(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f94a8(param_2[2],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(param_2[2],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
  }
  FUN_018f94a8(param_2[3],param_1);
  uVar13 = (ulong)(param_3[0x48] >> 1);
  pbVar3 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x50);
    pbVar3 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (!bVar5) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar14;
  }
  if (uVar10 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 016c081c  FUN_016c081c  size=756

long * FUN_016c081c(long *param_1,undefined4 *param_2,byte *param_3)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 6;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar13 = 0;
    bVar5 = true;
    bVar4 = param_3[0xb0];
    plVar7 = (long *)PTR_PTR_01997930;
    goto joined_r0x016c0898;
  }
  bVar5 = false;
  uVar13 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar4 = param_3[0xb0];
  plVar7 = (long *)PTR_PTR_01997930;
joined_r0x016c0898:
  PTR_PTR_01997930 = (undefined *)plVar7;
  if ((bVar4 & 1) == 0) {
    lVar10 = *plVar7;
    lVar8 = plVar7[8];
    lVar2 = plVar7[9];
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016c08e4 to 016c08f3 has its CatchHandler @ 016c0b28 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(*param_2,local_178 + 2);
                    /* try { // try from 016c08f4 to 016c08ff has its CatchHandler @ 016c0b10 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar11 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar11 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar10;
    *(long *)((long)local_178 + *(long *)(lVar10 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,plVar7 + 1);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar11 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar12 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 016c0994 to 016c09b3 has its CatchHandler @ 016c0b14 */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar1);
  if (uVar11 == 0) {
    uVar1 = (ulong)(param_3[0x30] >> 1);
    pbVar3 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar1);
  }
  else {
    uVar1 = (ulong)(param_3[0x30] >> 1);
    pbVar3 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar1);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  FUN_018f94a8(*param_2,param_1);
  uVar1 = (ulong)(param_3[0x48] >> 1);
  pbVar3 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 0x50);
    pbVar3 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar3,uVar1);
  uVar1 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar1);
  if (!bVar5) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar13;
  }
  if (uVar11 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 016c0b80  FUN_016c0b80  size=380

void FUN_016c0b80(undefined8 *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar4 = *(undefined8 *)*param_2;
  fVar8 = 1.0 / *(float *)((undefined8 *)*param_2 + 1);
  fVar3 = (float)uVar4 * fVar8;
  fVar5 = (float)((ulong)uVar4 >> 0x20) * fVar8;
  fVar6 = fVar3 * fVar3 + fVar5 * fVar5;
  fVar7 = fVar6 + (param_3[3] + 0.0) * 1.0;
  if (param_4 != (long *)0x0) {
    fVar9 = fVar6 + param_3[3] * 0.0;
    pfVar1 = (float *)*param_4;
    lVar2 = param_4[2];
    fVar9 = fVar9 + fVar9;
    fVar10 = fVar3 * fVar9;
    fVar11 = fVar7 + fVar3 * fVar10;
    fVar9 = fVar7 + fVar5 * fVar5 * fVar9;
    fVar10 = fVar5 * fVar10;
    fVar12 = fVar8 * *param_3;
    fVar8 = -(fVar8 * *param_3);
    fVar13 = fVar12 * fVar10;
    *pfVar1 = fVar12 * fVar11;
    pfVar1[1] = fVar13;
    pfVar1[lVar2] = fVar13;
    (pfVar1 + lVar2)[1] = fVar12 * fVar9;
    fVar10 = fVar10 * fVar8;
    uVar4 = NEON_rev64(CONCAT44(fVar5,fVar3),4);
    *(ulong *)(*param_4 + param_4[2] * 8) =
         CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar10 + fVar5 * fVar9 * fVar8,
                  (float)uVar4 * fVar10 + fVar3 * fVar11 * fVar8);
  }
  if (param_5 != (long *)0x0) {
    *(float *)*param_5 = fVar3 * fVar7;
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0;
    *(float *)(*param_5 + 4) = fVar5 * fVar7;
    *(undefined4 *)(*param_5 + param_5[3] * 4 + 4) = 0;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0x3f800000;
    *(float *)(*param_5 + param_5[3] * 0xc) = fVar6;
    *(float *)(*param_5 + param_5[3] * 0xc + 4) = fVar6;
    *(float *)(*param_5 + param_5[3] * 0xc) =
         fVar3 * *param_3 * *(float *)(*param_5 + param_5[3] * 0xc);
    lVar2 = *param_5 + param_5[3] * 0xc;
    *(float *)(lVar2 + 4) = fVar5 * *param_3 * *(float *)(lVar2 + 4);
  }
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) +
                      fVar5 * fVar7 * *param_3,
                      (float)*(undefined8 *)(param_3 + 1) + fVar3 * fVar7 * *param_3);
  return;
}


// ==== 016c0cfc  FUN_016c0cfc  size=216

void FUN_016c0cfc(undefined8 *param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = ((float)*(undefined8 *)*param_2 - (float)*(undefined8 *)(param_3 + 1)) / *param_3;
  fVar2 = ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) / *param_3;
  fVar4 = fVar1 * fVar1 + fVar2 * fVar2;
  fVar3 = 1.0;
  if (0.0 < fVar4) {
    fVar4 = SQRT(fVar4);
    fVar7 = param_3[3] + 0.0;
    fVar6 = param_3[3] + 0.0;
    fVar5 = (fVar4 * (fVar4 * fVar4 + fVar7 * 1.0) - fVar4) / (fVar4 * fVar4 + fVar6 * 1.0);
    fVar3 = fVar4 - fVar5;
    if ((DAT_00418628 <= (double)ABS(fVar5)) &&
       (fVar5 = (fVar3 * (fVar7 + fVar3 * fVar3 * 1.0) - fVar4) / (fVar6 + fVar3 * fVar3 * 1.0),
       fVar3 = fVar3 - fVar5, DAT_00418628 <= (double)ABS(fVar5))) {
      fVar3 = fVar3 - (fVar3 * (fVar7 + fVar3 * fVar3 * 1.0) - fVar4) /
                      (fVar6 + fVar3 * fVar3 * 1.0);
    }
    fVar3 = fVar3 / fVar4;
  }
  *param_1 = CONCAT44(fVar2 * fVar3,fVar1 * fVar3);
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  return;
}


// ==== 016c0dd4  FUN_016c0dd4  size=320

void FUN_016c0dd4(float *param_1,float *param_2,long param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = *param_2;
  fVar1 = param_2[1];
  fVar4 = fVar2 + fVar2 * fVar1 * fVar1;
  fVar3 = 1.0;
  if (0.0 < fVar4) {
    fVar4 = SQRT(fVar4);
    fVar7 = *(float *)(param_3 + 0xc) + 0.0;
    fVar6 = *(float *)(param_3 + 0xc) + 0.0;
    fVar5 = (fVar4 * (fVar4 * fVar4 + fVar7 * 1.0) - fVar4) / (fVar4 * fVar4 + fVar6 * 1.0);
    fVar3 = fVar4 - fVar5;
    if ((DAT_00418628 <= (double)ABS(fVar5)) &&
       (fVar5 = (fVar3 * (fVar7 + fVar3 * fVar3 * 1.0) - fVar4) / (fVar6 + fVar3 * fVar3 * 1.0),
       fVar3 = fVar3 - fVar5, DAT_00418628 <= (double)ABS(fVar5))) {
      fVar3 = fVar3 - (fVar3 * (fVar7 + fVar3 * fVar3 * 1.0) - fVar4) /
                      (fVar6 + fVar3 * fVar3 * 1.0);
    }
    fVar3 = fVar3 / fVar4;
  }
  fVar2 = fVar3 * fVar2;
  fVar3 = fVar3 * fVar1;
  *param_1 = fVar2;
  param_1[1] = fVar3;
  if (param_4 != (long *)0x0) {
    fVar1 = fVar2 + fVar2 * fVar3 * fVar3;
    fVar4 = fVar1 + *(float *)(param_3 + 0xc) * 0.0;
    fVar4 = fVar4 + fVar4;
    fVar1 = fVar1 + (*(float *)(param_3 + 0xc) + 0.0) * 1.0;
    fVar5 = fVar2 * fVar4;
    fVar2 = fVar2 + fVar5 * fVar1;
    fVar1 = fVar3 + fVar3 * fVar4 * fVar1;
    fVar4 = 1.0 / (fVar2 * fVar1 - fVar3 * fVar5 * fVar3 * fVar5);
    *(float *)*param_4 = fVar1 * fVar4;
    fVar1 = fVar4 * -(fVar3 * fVar5);
    *(float *)(*param_4 + 4) = fVar1;
    *(float *)(*param_4 + param_4[2] * 4) = fVar1;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar4 * fVar2;
  }
  return;
}


// ==== 016c0f14  FUN_016c0f14  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016c0f14(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  uStack_28 = puVar2[3];
  uStack_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 016c0f5c to 016c0f8f has its CatchHandler @ 016c11d4 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 016c0f90 to 016c0f9f has its CatchHandler @ 016c10ec */
  uVar1 = FUN_00e69554(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 016c1240  FUN_016c1240  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016c1240(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)*param_2;
  local_f0 = 0x2002;
  local_ee = 0;
  local_108 = 0xa02;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_168[0] = 0;
                    /* try { // try from 016c1284 to 016c12b7 has its CatchHandler @ 016c14fc */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 016c12b8 to 016c12c7 has its CatchHandler @ 016c1414 */
  uVar1 = FUN_016c1568(param_1,&local_18,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 016c1568  FUN_016c1568  size=756

long * FUN_016c1568(long *param_1,undefined8 *param_2,byte *param_3)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 0xf;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar13 = 0;
    bVar5 = true;
    bVar4 = param_3[0xb0];
    plVar7 = (long *)PTR_PTR_01997930;
    goto joined_r0x016c15e4;
  }
  bVar5 = false;
  uVar13 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar4 = param_3[0xb0];
  plVar7 = (long *)PTR_PTR_01997930;
joined_r0x016c15e4:
  PTR_PTR_01997930 = (undefined *)plVar7;
  if ((bVar4 & 1) == 0) {
    lVar10 = *plVar7;
    lVar8 = plVar7[8];
    lVar2 = plVar7[9];
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016c1630 to 016c163f has its CatchHandler @ 016c1874 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(*param_2,local_178 + 2);
                    /* try { // try from 016c1640 to 016c164b has its CatchHandler @ 016c185c */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar11 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar11 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar10;
    *(long *)((long)local_178 + *(long *)(lVar10 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,plVar7 + 1);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar11 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar12 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 016c16e0 to 016c16ff has its CatchHandler @ 016c1860 */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar1);
  if (uVar11 == 0) {
    uVar1 = (ulong)(param_3[0x30] >> 1);
    pbVar3 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar1);
  }
  else {
    uVar1 = (ulong)(param_3[0x30] >> 1);
    pbVar3 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar1);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  FUN_018f9628(*param_2,param_1);
  uVar1 = (ulong)(param_3[0x48] >> 1);
  pbVar3 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 0x50);
    pbVar3 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar3,uVar1);
  uVar1 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar1);
  if (!bVar5) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar13;
  }
  if (uVar11 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 016c18cc  FUN_016c18cc  size=384

void FUN_016c18cc(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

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
  
  pdVar1 = (double *)*param_2;
  dVar7 = 1.0 / pdVar1[2];
  dVar3 = *pdVar1 * dVar7;
  dVar4 = pdVar1[1] * dVar7;
  dVar5 = dVar3 * dVar3 + dVar4 * dVar4;
  dVar6 = dVar5 * (param_3[3] + 0.0) + 1.0;
  if (param_4 != (long *)0x0) {
    dVar8 = param_3[3] + dVar5 * 0.0;
    lVar2 = param_4[2];
    dVar8 = dVar8 + dVar8;
    pdVar1 = (double *)*param_4;
    dVar10 = dVar3 * dVar8;
    dVar11 = dVar6 + dVar10 * dVar3;
    dVar8 = dVar6 + dVar8 * dVar4 * dVar4;
    dVar10 = dVar10 * dVar4;
    dVar9 = dVar7 * *param_3;
    dVar7 = -(dVar7 * *param_3);
    pdVar1[1] = dVar10 * dVar9;
    *pdVar1 = dVar11 * dVar9;
    (pdVar1 + lVar2)[1] = dVar8 * dVar9;
    pdVar1[lVar2] = dVar10 * dVar9;
    pdVar1 = (double *)(*param_4 + param_4[2] * 0x10);
    pdVar1[1] = dVar10 * dVar7 * dVar3 + dVar8 * dVar7 * dVar4;
    *pdVar1 = dVar11 * dVar7 * dVar3 + dVar10 * dVar7 * dVar4;
  }
  if (param_5 != (long *)0x0) {
    *(double *)*param_5 = dVar3 * dVar6;
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0;
    *(double *)(*param_5 + 8) = dVar4 * dVar6;
    *(undefined8 *)(*param_5 + param_5[3] * 8 + 8) = 0;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0x3ff0000000000000;
    *(double *)(*param_5 + param_5[3] * 0x18) = dVar5;
    *(double *)(*param_5 + param_5[3] * 0x18 + 8) = dVar5;
    *(double *)(*param_5 + param_5[3] * 0x18) =
         dVar3 * *param_3 * *(double *)(*param_5 + param_5[3] * 0x18);
    lVar2 = *param_5 + param_5[3] * 0x18;
    *(double *)(lVar2 + 8) = *param_3 * dVar4 * *(double *)(lVar2 + 8);
  }
  dVar5 = *param_3;
  dVar7 = param_3[1];
  param_1[1] = param_3[2] + dVar4 * dVar6 * dVar5;
  *param_1 = dVar7 + dVar3 * dVar6 * dVar5;
  return;
}


// ==== 016c1a4c  FUN_016c1a4c  size=380

void FUN_016c1a4c(double *param_1,long *param_2,double *param_3,long *param_4)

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
  
  dVar3 = *param_3;
  dVar4 = (*(double *)*param_2 - param_3[1]) / dVar3;
  dVar5 = (((double *)*param_2)[1] - param_3[2]) / dVar3;
  dVar7 = dVar4 * dVar4 + dVar5 * dVar5;
  dVar6 = 1.0;
  if (0.0 < dVar7) {
    dVar7 = SQRT(dVar7);
    dVar9 = param_3[3] * 3.0 + 0.0;
    dVar10 = param_3[3] + 0.0;
    dVar8 = (dVar7 * (dVar10 * dVar7 * dVar7 + 1.0) - dVar7) / (dVar9 * dVar7 * dVar7 + 1.0);
    dVar6 = dVar7 - dVar8;
    if ((DAT_00418628 <= ABS(dVar8)) &&
       (dVar8 = (dVar6 * (dVar6 * dVar6 * dVar10 + 1.0) - dVar7) / (dVar6 * dVar6 * dVar9 + 1.0),
       dVar6 = dVar6 - dVar8, DAT_00418628 <= ABS(dVar8))) {
      dVar6 = dVar6 - (dVar6 * (dVar6 * dVar6 * dVar10 + 1.0) - dVar7) /
                      (dVar6 * dVar6 * dVar9 + 1.0);
    }
    dVar6 = dVar6 / dVar7;
  }
  dVar4 = dVar4 * dVar6;
  dVar5 = dVar5 * dVar6;
  param_1[1] = dVar5;
  *param_1 = dVar4;
  if (param_4 != (long *)0x0) {
    dVar6 = dVar4 * dVar4 + dVar5 * dVar5;
    dVar7 = param_3[3] + dVar6 * 0.0;
    dVar7 = dVar7 + dVar7;
    dVar6 = (param_3[3] + 0.0) * dVar6 + 1.0;
    dVar8 = dVar7 * dVar4;
    dVar7 = dVar6 + dVar5 * dVar7 * dVar5;
    dVar6 = dVar6 + dVar8 * dVar4;
    dVar4 = 1.0 / (dVar6 * dVar7 - dVar5 * dVar8 * dVar5 * dVar8);
    *(double *)*param_4 = dVar7 * dVar4;
    dVar5 = dVar4 * -(dVar5 * dVar8);
    *(double *)(*param_4 + 8) = dVar5;
    dVar3 = 1.0 / dVar3;
    *(double *)(*param_4 + param_4[2] * 8) = dVar5;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar6 * dVar4;
    pdVar1 = (double *)*param_4;
    lVar2 = param_4[2];
    pdVar1[1] = pdVar1[1] * dVar3;
    *pdVar1 = *pdVar1 * dVar3;
    dVar4 = pdVar1[lVar2];
    (pdVar1 + lVar2)[1] = (pdVar1 + lVar2)[1] * dVar3;
    pdVar1[lVar2] = dVar4 * dVar3;
  }
  return;
}


// ==== 016c1bc8  FUN_016c1bc8  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c1bc8(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char *local_38;
  long lStack_30;
  char *local_28;
  long local_20;
  undefined8 uStack_18;
  
  local_38 = (char *)*param_3;
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  lVar2 = _UNK_00413868;
  lVar1 = _DAT_00413860;
  *param_1 = (long)(PTR_DAT_019a0910 + 0x10);
  param_1[2] = lVar2;
  param_1[1] = lVar1;
  local_20 = 0;
  uStack_18 = 0;
  lStack_30 = 5;
                    /* try { // try from 016c1c08 to 016c1c0f has its CatchHandler @ 016c1c78 */
  FUN_00d6a3dc(param_1,&local_38);
  if (local_20 != 0) {
    free(*(void **)(local_20 + -8));
  }
  if (param_3[1] - *param_3 == 0x28) {
    return;
  }
  lStack_30 = param_3[1] - *param_3 >> 3;
  local_38 = "params.size()";
  local_28 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_20 = 5;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_38,&DAT_0040e0d9,0
              );
}


// ==== 016c1c94  FUN_016c1c94  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c1c94(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char *local_38;
  long lStack_30;
  char *local_28;
  long local_20;
  undefined8 uStack_18;
  
  local_38 = (char *)*param_3;
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  lVar2 = _UNK_00413868;
  lVar1 = _DAT_00413860;
  *param_1 = (long)(PTR_DAT_019a0b50 + 0x10);
  param_1[2] = lVar2;
  param_1[1] = lVar1;
  local_20 = 0;
  uStack_18 = 0;
  lStack_30 = 8;
                    /* try { // try from 016c1cd4 to 016c1cdb has its CatchHandler @ 016c1d44 */
  FUN_00d77aec(param_1,&local_38);
  if (local_20 != 0) {
    free(*(void **)(local_20 + -8));
  }
  if (param_3[1] - *param_3 == 0x40) {
    return;
  }
  lStack_30 = param_3[1] - *param_3 >> 3;
  local_38 = "params.size()";
  local_28 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_20 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_38,&DAT_0040e0d9,0
              );
}


// ==== 016c1d60  FUN_016c1d60  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c1d60(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a01d8;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x58) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xb;
                    /* try { // try from 016c1db0 to 016c1dd7 has its CatchHandler @ 016c1e60 */
    FUN_00d401c8(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016c1e7c  FUN_016c1e7c  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c1e7c(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a0d98;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x40) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 8;
                    /* try { // try from 016c1ecc to 016c1ef3 has its CatchHandler @ 016c1f7c */
    FUN_00d85f44(param_1 + 6,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[6],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016c1f98  FUN_016c1f98  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c1f98(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7d40;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x48) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 9;
                    /* try { // try from 016c1fe8 to 016c200f has its CatchHandler @ 016c2098 */
    FUN_016c37f0(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 9;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016c20b4  FUN_016c20b4  size=112

void FUN_016c20b4(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_0068b3fc(0x70);
  puVar1 = PTR_DAT_019a7d40;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x28);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar3;
  lVar5 = *(long *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x68);
  lVar7 = *(long *)(param_2 + 0x60);
  lVar6 = *(long *)(param_2 + 0x58);
  lVar9 = *(long *)(param_2 + 0x50);
  lVar8 = *(long *)(param_2 + 0x48);
  *param_1 = plVar2;
  plVar2[8] = lVar5;
  plVar2[7] = lVar4;
  plVar2[0xd] = lVar3;
  plVar2[0xc] = lVar7;
  plVar2[0xb] = lVar6;
  plVar2[10] = lVar9;
  plVar2[9] = lVar8;
  return;
}


// ==== 016c2124  FUN_016c2124  size=124

void FUN_016c2124(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 016c2164 to 016c2173 has its CatchHandler @ 016c21a0 */
  local_40[0] = auStack_68;
  FUN_016c27c0(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 016c21bc  FUN_016c21bc  size=8

undefined8 FUN_016c21bc(void)

{
  return 0x11;
}


// ==== 016c21c4  FUN_016c21c4  size=316

void FUN_016c21c4(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_RadialTangentialK5_019a3478);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016c2248;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_RadialTangentialK5_019a3478,__n);
LAB_016c2248:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016c2254 to 016c225b has its CatchHandler @ 016c2350 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016c2268 to 016c2277 has its CatchHandler @ 016c2340 */
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016c2284 to 016c2293 has its CatchHandler @ 016c2330 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 9;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 5;
                    /* try { // try from 016c22ac to 016c22c3 has its CatchHandler @ 016c2300 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016c236c  FUN_016c236c  size=20

void FUN_016c236c(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x28;
  param_1[1] = 9;
  return;
}


// ==== 016c2380  FUN_016c2380  size=116

void FUN_016c2380(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016c23a0 to 016c23a7 has its CatchHandler @ 016c23f4 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016c2410  FUN_016c2410  size=148

void FUN_016c2410(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 9) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[6] = (long)pdVar1[1];
    param_1[5] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[8] = (long)pdVar1[3];
    param_1[7] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[10] = (long)pdVar1[5];
    param_1[9] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xc] = (long)pdVar1[7];
    param_1[0xb] = (long)dVar3;
    param_1[0xd] = (long)pdVar1[8];
                    /* WARNING: Could not recover jumptable at 0x016c2468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 9;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016c24a4  FUN_016c24a4  size=184

void FUN_016c24a4(double param_1,long *param_2)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar2 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar2 / param_1,param_2);
  auVar3 = NEON_fmov(0x3fe0000000000000,8);
  auVar4 = NEON_fmov(0xbfe0000000000000,8);
  param_2[6] = (long)((double)param_2[6] * param_1);
  param_2[5] = (long)((double)param_2[5] * param_1);
  param_2[8] = (long)(auVar4._8_8_ + ((double)param_2[8] + auVar3._8_8_) * param_1);
  param_2[7] = (long)(auVar4._0_8_ + ((double)param_2[7] + auVar3._0_8_) * param_1);
  return;
}


// ==== 016c255c  FUN_016c255c  size=12

void FUN_016c255c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  param_1[1] = *(undefined8 *)(param_2 + 0x30);
  *param_1 = uVar1;
  return;
}


// ==== 016c2568  FUN_016c2568  size=184

undefined8 FUN_016c2568(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 <= 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016c3820(&local_50,param_2,param_1 + 5,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 016c2620  FUN_016c2620  size=40

void FUN_016c2620(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016c3820(param_2,param_1 + 0x28,plVar1,plVar2);
  return;
}


// ==== 016c2648  FUN_016c2648  size=92

void FUN_016c2648(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double dStack_18;
  
  local_20 = (*(double *)*param_3 - *(double *)(param_2 + 0x38)) / *(double *)(param_2 + 0x28);
  dStack_18 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x40)) / *(double *)(param_2 + 0x30);
  FUN_016c3cbc(&local_30,&local_20,(double *)(param_2 + 0x28),0);
  param_1[2] = 0x3ff0000000000000;
  param_1[1] = uStack_28;
  *param_1 = local_30;
  return;
}


// ==== 016c26a4  FUN_016c26a4  size=284

undefined8 FUN_016c26a4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  double local_40;
  double dStack_38;
  
  pdVar6 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar10 = *pdVar6;
  if ((((dVar10 < 0.0) || (dVar7 = pdVar6[1], dVar7 < 0.0)) ||
      ((double)((short)iVar2 + -1) < dVar10)) || ((double)((iVar2 >> 0x10) + -1) < dVar7)) {
    uVar3 = 0;
  }
  else {
    auVar13 = NEON_fmov(0x3ff0000000000000,8);
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    dVar10 = auVar13._0_8_ / (double)param_1[5];
    dVar7 = auVar13._8_8_ / (double)param_1[6];
    local_40 = dVar10 * (*(double *)*param_2 - (double)param_1[7]);
    dStack_38 = dVar7 * (((double *)*param_2)[1] - (double)param_1[8]);
    FUN_016c3ea0(&local_50,&local_40,param_1 + 5,plVar1);
    if (plVar1 != (long *)0x0) {
      pdVar6 = (double *)*plVar1;
      lVar5 = plVar1[2];
      dVar9 = pdVar6[1];
      dVar8 = *pdVar6;
      dVar12 = (pdVar6 + lVar5)[1];
      dVar11 = pdVar6[lVar5];
      pdVar6[1] = dVar9 * dVar10 + dVar12 * 0.0;
      *pdVar6 = dVar8 * dVar10 + dVar11 * 0.0;
      (pdVar6 + lVar5)[1] = dVar9 * 0.0 + dVar12 * dVar7;
      pdVar6[lVar5] = dVar8 * 0.0 + dVar11 * dVar7;
    }
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_48;
    *puVar4 = local_50;
  }
  return uVar3;
}


// ==== 016c27c0  FUN_016c27c0  size=304

void FUN_016c27c0(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  float local_7c;
  float local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  float local_5c;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x40);
  uVar2 = *param_2;
  pdVar5 = *(double **)*param_3;
  local_58 = &local_7c;
  local_7c = (float)*pdVar5;
  local_78 = (float)pdVar5[1];
  uStack_6c = CONCAT44((float)pdVar5[5],(float)pdVar5[4]);
  local_74 = CONCAT44((float)pdVar5[3],(float)pdVar5[2]);
  local_64 = CONCAT44((float)pdVar5[7],(float)pdVar5[6]);
  dVar3 = pdVar5[8];
  puVar1 = PTR_DAT_019a7d48 + 0x10;
  plVar4[1] = DAT_00418ba0;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)puVar1;
  local_5c = (float)dVar3;
  uStack_50 = 9;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 016c2870 to 016c2897 has its CatchHandler @ 016c28f0 */
  FUN_016c2f58(plVar4 + 3,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 3),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 016c28b0 to 016c28d7 has its CatchHandler @ 016c2908 */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 016c291c  FUN_016c291c  size=88

void FUN_016c291c(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  plVar3 = (long *)FUN_0068b3fc(0x40);
  puVar2 = PTR_DAT_019a7d48;
  lVar4 = *(long *)(param_2 + 8);
  plVar3[2] = *(long *)(param_2 + 0x10);
  plVar3[1] = lVar4;
  *plVar3 = (long)(puVar2 + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x18);
  lVar7 = *(long *)(param_2 + 0x30);
  lVar6 = *(long *)(param_2 + 0x28);
  *param_1 = plVar3;
  *(undefined4 *)(plVar3 + 7) = uVar1;
  plVar3[4] = lVar5;
  plVar3[3] = lVar4;
  plVar3[6] = lVar7;
  plVar3[5] = lVar6;
  return;
}


// ==== 016c2974  FUN_016c2974  size=316

void FUN_016c2974(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_b0;
  undefined8 uStack_a8;
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80 [3];
  undefined1 auStack_68 [8];
  undefined1 *local_60 [3];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_RadialTangentialK5_019a3478);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016c29f8;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_RadialTangentialK5_019a3478,__n);
LAB_016c29f8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016c2a04 to 016c2a0b has its CatchHandler @ 016c2b00 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016c2a18 to 016c2a27 has its CatchHandler @ 016c2af0 */
  (**(code **)(*param_2 + 200))(auStack_68,param_2);
                    /* try { // try from 016c2a34 to 016c2a43 has its CatchHandler @ 016c2ae0 */
  local_60[0] = auStack_68;
  (**(code **)(*param_2 + 0xc0))(auStack_88,param_2);
  local_b0 = param_2 + 5;
  local_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 5;
                    /* try { // try from 016c2a5c to 016c2a73 has its CatchHandler @ 016c2ab0 */
  local_80[0] = auStack_88;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_80,&local_b0);
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016c2b1c  FUN_016c2b1c  size=20

void FUN_016c2b1c(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x18;
  param_1[1] = 9;
  return;
}


// ==== 016c2b30  FUN_016c2b30  size=116

void FUN_016c2b30(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016c2b50 to 016c2b57 has its CatchHandler @ 016c2ba4 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016c2bc0  FUN_016c2bc0  size=132

void FUN_016c2bc0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 9) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[4] = param_2[1];
    param_1[3] = lVar1;
    lVar2 = param_2[2];
    param_1[6] = param_2[3];
    param_1[5] = lVar2;
    *(int *)(param_1 + 7) = (int)param_2[4];
                    /* WARNING: Could not recover jumptable at 0x016c2c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 9;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016c2c44  FUN_016c2c44  size=180

void FUN_016c2c44(float param_1,long *param_2)

{
  int iVar1;
  float fVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)(param_1 * (float)(int)(short)iVar1) & 0xffffU |
             (int)(param_1 * (float)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar2 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar2 / param_1,param_2);
  param_2[3] = CONCAT44((float)((ulong)param_2[3] >> 0x20) * param_1,(float)param_2[3] * param_1);
  param_2[4] = CONCAT44(((float)((ulong)param_2[4] >> 0x20) + 0.5) * param_1 + -0.5,
                        ((float)param_2[4] + 0.5) * param_1 + -0.5);
  return;
}


// ==== 016c2cf8  FUN_016c2cf8  size=184

undefined8 FUN_016c2cf8(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 <= 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016c2f78(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016c2db0  FUN_016c2db0  size=40

void FUN_016c2db0(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016c2f78(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 016c2dd8  FUN_016c2dd8  size=92

void FUN_016c2dd8(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  local_18 = CONCAT44(((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20)) /
                      (float)((ulong)uVar1 >> 0x20),
                      ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x20)) /
                      (float)uVar1);
  FUN_016c33d4(&local_20,&local_18,(undefined8 *)(param_2 + 0x18),0);
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  *param_1 = local_20;
  return;
}


// ==== 016c2e34  FUN_016c2e34  size=292

undefined8 FUN_016c2e34(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  
  pfVar6 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar11 = *pfVar6;
  if ((((fVar11 < 0.0) || (fVar7 = pfVar6[1], fVar7 < 0.0)) || ((float)((short)iVar2 + -1) < fVar11)
      ) || ((float)((iVar2 >> 0x10) + -1) < fVar7)) {
    uVar3 = 0;
  }
  else {
    lVar9 = param_1[3];
    uVar3 = NEON_fmov(0x3f800000,4);
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    fVar11 = (float)uVar3 / (float)lVar9;
    fVar7 = (float)((ulong)uVar3 >> 0x20) / (float)((ulong)lVar9 >> 0x20);
    local_38 = CONCAT44(fVar7 * ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                                (float)((ulong)param_1[4] >> 0x20)),
                        fVar11 * ((float)*(undefined8 *)*param_2 - (float)param_1[4]));
    FUN_016c35d0(&local_40,&local_38,param_1 + 3,plVar1);
    if (plVar1 != (long *)0x0) {
      lVar9 = plVar1[2];
      puVar5 = (undefined8 *)*plVar1;
      uVar3 = *(undefined8 *)((long)puVar5 + lVar9 * 4);
      fVar8 = (float)uVar3;
      fVar10 = (float)((ulong)uVar3 >> 0x20);
      fVar12 = (float)*puVar5;
      fVar13 = (float)((ulong)*puVar5 >> 0x20);
      *puVar5 = CONCAT44(fVar10 * 0.0 + fVar13 * fVar11,fVar8 * 0.0 + fVar12 * fVar11);
      *(ulong *)((long)puVar5 + lVar9 * 4) =
           CONCAT44(fVar10 * fVar7 + fVar13 * 0.0,fVar8 * fVar7 + fVar12 * 0.0);
    }
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_40;
    puVar4[1] = local_3c;
  }
  return uVar3;
}


// ==== 016c2f58  FUN_016c2f58  size=32

void FUN_016c2f58(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar1 + 4);
  return;
}


// ==== 016c2f78  FUN_016c2f78  size=880

void FUN_016c2f78(undefined8 *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  float fStack_34;
  
  uVar6 = *(undefined8 *)*param_2;
  fVar3 = 1.0 / *(float *)((undefined8 *)*param_2 + 1);
  local_38 = (float)uVar6 * fVar3;
  fStack_34 = (float)((ulong)uVar6 >> 0x20) * fVar3;
  pfVar1 = (float *)0x0;
  if (param_4 != (long *)0x0) {
    pfVar1 = &local_50;
  }
  FUN_016c32e8(&local_58,&local_38,param_3,pfVar1);
  if (param_4 != (long *)0x0) {
    fVar4 = *param_3;
    fVar5 = param_3[1];
    fVar7 = fVar3 * fVar4;
    *(float *)*param_4 = fVar7 * local_50;
    *(float *)(*param_4 + param_4[2] * 4) = fVar7 * local_48;
    *(float *)(*param_4 + param_4[2] * 8) =
         fVar3 * -(fVar3 * fVar4) *
         (*(float *)*param_2 + local_50 * ((float *)*param_2)[1] * local_48);
    fVar4 = fVar3 * fVar5;
    *(float *)(*param_4 + 4) = fVar4 * local_4c;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar4 * local_44;
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
         fVar3 * -(fVar3 * fVar5) *
         (*(float *)*param_2 + local_4c * ((float *)*param_2)[1] * local_44);
  }
  if (param_5 != (long *)0x0) {
    fVar4 = *param_3;
    fVar3 = param_3[1];
    *(float *)*param_5 = local_58;
    fVar8 = local_38 * local_38;
    fVar9 = fStack_34 * fStack_34;
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
    fVar5 = fVar8 + fVar9;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc) = 0;
    *(float *)(*param_5 + param_5[3] * 0x10) = local_38 * fVar5;
    fVar7 = fVar5 * fVar5;
    *(float *)(*param_5 + param_5[3] * 0x14) = local_38 * fVar7;
    fVar10 = local_38 * fStack_34 + local_38 * fStack_34;
    *(float *)(*param_5 + param_5[3] * 0x18) = fVar10;
    *(float *)(*param_5 + param_5[3] * 0x1c) = fVar8 + fVar8 + fVar5;
    *(undefined4 *)(*param_5 + 4) = 0;
    *(float *)(*param_5 + param_5[3] * 4 + 4) = fStack_54;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc + 4) = 0x3f800000;
    *(float *)(*param_5 + (param_5[3] << 4 | 4U)) = fStack_34 * fVar5;
    *(float *)(*param_5 + param_5[3] * 0x14 + 4) = fStack_34 * fVar7;
    *(float *)(*param_5 + (param_5[3] * 0x18 | 4U)) = fVar5 + fVar9 + fVar9;
    *(float *)(*param_5 + param_5[3] * 0x1c + 4) = fVar10;
    lVar2 = param_5[3];
    pfVar1 = (float *)(*param_5 + lVar2 * 0x10);
    *pfVar1 = fVar4 * *pfVar1;
    pfVar1[lVar2] = fVar4 * pfVar1[lVar2];
    pfVar1[lVar2 * 2] = fVar4 * pfVar1[lVar2 * 2];
    pfVar1[lVar2 * 3] = fVar4 * pfVar1[lVar2 * 3];
    lVar2 = param_5[3];
    pfVar1 = (float *)(*param_5 + lVar2 * 0x10 + 4);
    *pfVar1 = fVar3 * *pfVar1;
    pfVar1[lVar2] = fVar3 * pfVar1[lVar2];
    pfVar1[lVar2 * 2] = fVar3 * pfVar1[lVar2 * 2];
    pfVar1[lVar2 * 3] = fVar3 * pfVar1[lVar2 * 3];
    *(float *)(*param_5 + param_5[3] * 0x20) = fVar4 * local_38 * fVar5 * fVar7;
    *(float *)(*param_5 + (param_5[3] << 5 | 4U)) = fVar3 * fStack_34 * fVar5 * fVar7;
  }
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)param_3 >> 0x20) * fStack_54,
                      (float)*(undefined8 *)(param_3 + 2) + (float)*(undefined8 *)param_3 * local_58
                     );
  return;
}


// ==== 016c32e8  FUN_016c32e8  size=236

void FUN_016c32e8(float *param_1,float *param_2,long param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar9 = *(float *)(param_3 + 0x10);
  fVar11 = *(float *)(param_3 + 0x20);
  fVar3 = *(float *)(param_3 + 0x18);
  fVar7 = *(float *)(param_3 + 0x1c);
  fVar4 = fVar1 * fVar1;
  fVar5 = fVar2 * fVar2;
  fVar14 = fVar4 + fVar5;
  fVar12 = *(float *)(param_3 + 0x14) * fVar14;
  fVar13 = fVar14 + (fVar9 + fVar12) * fVar14 * fVar14 * fVar14 * fVar11;
  fVar6 = fVar2 * fVar1;
  fVar8 = fVar3 + fVar3;
  fVar10 = fVar7 + fVar7;
  *param_1 = fVar4 + fVar4 + fVar14 + fVar7 * (fVar6 + fVar8 * fVar13 * fVar1) + fVar1;
  param_1[1] = fVar3 + (fVar14 + fVar5 + fVar5) * (fVar6 + fVar10 * fVar13 * fVar2) + fVar2;
  if (param_4 != (float *)0x0) {
    fVar12 = fVar12 * 4.0;
    fVar9 = fVar9 + fVar9;
    fVar11 = fVar14 * fVar14 * fVar11 + 0.0;
    fVar6 = fVar2 + fVar10 * (fVar8 + fVar1 * (fVar6 + fVar11 * (fVar6 + fVar9 * fVar6 * fVar12)));
    *param_4 = fVar7 * 6.0 +
               fVar1 * (fVar2 + fVar8 * (fVar4 + fVar11 * (fVar4 + fVar12 * (fVar4 + fVar9 * (fVar13
                                                                                             + 1.0))
                                                          )));
    param_4[1] = fVar6;
    param_4[2] = fVar6;
    param_4[3] = fVar2 + fVar3 * 6.0 *
                         (fVar10 + fVar1 * (fVar5 + fVar11 * (fVar5 + fVar12 * (fVar5 + fVar9 * (
                                                  fVar13 + 1.0)))));
  }
  return;
}


// ==== 016c33d4  FUN_016c33d4  size=508

void FUN_016c33d4(float *param_1,undefined8 *param_2,long param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  uVar3 = *param_2;
  iVar1 = 0x31;
  *(undefined8 *)param_1 = uVar3;
  fVar4 = *(float *)(param_3 + 0x10);
  fVar5 = *(float *)(param_3 + 0x14);
  fVar6 = *(float *)(param_3 + 0x18);
  fVar7 = *(float *)(param_3 + 0x1c);
  fVar8 = *(float *)(param_3 + 0x20);
  fVar14 = *(float *)((long)param_2 + 4);
  fVar11 = (float)((ulong)uVar3 >> 0x20);
  fVar2 = (float)uVar3;
  fVar15 = fVar6 + fVar6;
  fVar16 = fVar7 + fVar7;
  fVar17 = fVar4 + fVar4;
  while( true ) {
    fVar12 = (float)uVar3;
    fVar19 = fVar12 * fVar12;
    fVar20 = fVar11 * fVar11;
    fVar24 = fVar20 + fVar19;
    fVar9 = fVar5 * fVar24;
    fVar22 = fVar11 * fVar12;
    fVar10 = fVar9 * 4.0;
    fVar13 = (float)((ulong)uVar3 >> 0x20);
    fVar25 = fVar24 + (fVar4 + fVar9) * fVar24 * fVar24 * fVar24 * fVar8;
    fVar9 = fVar24 * fVar24 * fVar8 + 0.0;
    fVar23 = fVar11 + fVar16 * (fVar15 + fVar12 * (fVar22 + fVar9 * (fVar22 + fVar17 * fVar22 * 
                                                  fVar10)));
    fVar18 = fVar7 * 6.0 +
             fVar12 * (fVar11 + fVar15 * (fVar19 + fVar9 * (fVar19 + fVar10 * (fVar19 + fVar17 * (
                                                  fVar25 + 1.0)))));
    fVar21 = fVar23 * fVar23;
    fVar10 = fVar11 + fVar6 * 6.0 *
                      (fVar16 + fVar12 * (fVar20 + fVar9 * (fVar20 + fVar10 * (fVar20 + fVar17 * (
                                                  fVar25 + 1.0)))));
    fVar20 = fVar14 - (fVar6 + (fVar20 + fVar20 + fVar24) * (fVar22 + fVar16 * fVar25 * fVar13) +
                      fVar13);
    fVar22 = fVar2 - (fVar19 + fVar19 + fVar24 + fVar7 * (fVar22 + fVar15 * fVar25 * fVar12) +
                     fVar12);
    fVar13 = fVar18 * fVar18 + fVar21;
    fVar11 = fVar18 + fVar23 * fVar23 * fVar10;
    fVar19 = 1.0 / (fVar21 + fVar21 * (fVar18 * fVar18 * fVar10 * fVar10 -
                                      fVar10 * (fVar18 + fVar18) * fVar21));
    fVar12 = fVar11 * fVar19;
    fVar9 = (1.0 / fVar13) * fVar11 * fVar11 + fVar19 * (1.0 / fVar13);
    fVar11 = param_1[1] +
             fVar22 + (fVar23 * fVar13 * fVar19 - fVar18 * fVar12) *
                      fVar20 * (fVar10 * fVar13 * fVar19 - fVar23 * fVar12);
    *param_1 = *param_1 +
               fVar22 + (fVar18 * fVar9 - fVar23 * fVar12) *
                        fVar20 * (fVar23 * fVar9 - fVar10 * fVar12);
    param_1[1] = fVar11;
    if ((fVar22 + fVar22 * fVar20 * fVar20 < 9.9999994e-11) || (iVar1 == 0)) break;
    uVar3 = *(undefined8 *)param_1;
    iVar1 = iVar1 + -1;
  }
  if (param_4 != (float *)0x0) {
    fVar11 = 1.0 / (fVar18 * fVar10 - fVar21);
    *param_4 = fVar10 * fVar11;
    param_4[1] = fVar11 * -fVar23;
    param_4[2] = fVar11 * -fVar23;
    param_4[3] = fVar11 * fVar18;
  }
  return;
}


// ==== 016c35d0  FUN_016c35d0  size=544

void FUN_016c35d0(float *param_1,undefined8 *param_2,long param_3,long *param_4)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  uVar3 = *param_2;
  iVar1 = 0x31;
  *(undefined8 *)param_1 = uVar3;
  fVar4 = *(float *)(param_3 + 0x10);
  fVar5 = *(float *)(param_3 + 0x14);
  fVar6 = *(float *)(param_3 + 0x18);
  fVar7 = *(float *)(param_3 + 0x1c);
  fVar8 = *(float *)(param_3 + 0x20);
  fVar14 = *(float *)((long)param_2 + 4);
  fVar11 = (float)((ulong)uVar3 >> 0x20);
  fVar2 = (float)uVar3;
  fVar15 = fVar6 + fVar6;
  fVar16 = fVar7 + fVar7;
  fVar17 = fVar4 + fVar4;
  while( true ) {
    fVar12 = (float)uVar3;
    fVar19 = fVar12 * fVar12;
    fVar20 = fVar11 * fVar11;
    fVar24 = fVar20 + fVar19;
    fVar9 = fVar5 * fVar24;
    fVar22 = fVar11 * fVar12;
    fVar10 = fVar9 * 4.0;
    fVar13 = (float)((ulong)uVar3 >> 0x20);
    fVar25 = fVar24 + (fVar4 + fVar9) * fVar24 * fVar24 * fVar24 * fVar8;
    fVar9 = fVar24 * fVar24 * fVar8 + 0.0;
    fVar23 = fVar11 + fVar16 * (fVar15 + fVar12 * (fVar22 + fVar9 * (fVar22 + fVar17 * fVar22 * 
                                                  fVar10)));
    fVar18 = fVar7 * 6.0 +
             fVar12 * (fVar11 + fVar15 * (fVar19 + fVar9 * (fVar19 + fVar10 * (fVar19 + fVar17 * (
                                                  fVar25 + 1.0)))));
    fVar21 = fVar23 * fVar23;
    fVar10 = fVar11 + fVar6 * 6.0 *
                      (fVar16 + fVar12 * (fVar20 + fVar9 * (fVar20 + fVar10 * (fVar20 + fVar17 * (
                                                  fVar25 + 1.0)))));
    fVar20 = fVar14 - (fVar6 + (fVar20 + fVar20 + fVar24) * (fVar22 + fVar16 * fVar25 * fVar13) +
                      fVar13);
    fVar22 = fVar2 - (fVar19 + fVar19 + fVar24 + fVar7 * (fVar22 + fVar15 * fVar25 * fVar12) +
                     fVar12);
    fVar13 = fVar18 * fVar18 + fVar21;
    fVar11 = fVar18 + fVar23 * fVar23 * fVar10;
    fVar19 = 1.0 / (fVar21 + fVar21 * (fVar18 * fVar18 * fVar10 * fVar10 -
                                      fVar10 * (fVar18 + fVar18) * fVar21));
    fVar12 = fVar11 * fVar19;
    fVar9 = (1.0 / fVar13) * fVar11 * fVar11 + fVar19 * (1.0 / fVar13);
    fVar11 = param_1[1] +
             fVar22 + (fVar23 * fVar13 * fVar19 - fVar18 * fVar12) *
                      fVar20 * (fVar10 * fVar13 * fVar19 - fVar23 * fVar12);
    *param_1 = *param_1 +
               fVar22 + (fVar18 * fVar9 - fVar23 * fVar12) *
                        fVar20 * (fVar23 * fVar9 - fVar10 * fVar12);
    param_1[1] = fVar11;
    if ((fVar22 + fVar22 * fVar20 * fVar20 < 9.9999994e-11) || (iVar1 == 0)) break;
    uVar3 = *(undefined8 *)param_1;
    iVar1 = iVar1 + -1;
  }
  if (param_4 != (long *)0x0) {
    fVar11 = 1.0 / (fVar18 * fVar10 - fVar21);
    *(float *)*param_4 = fVar10 * fVar11;
    *(float *)(*param_4 + 4) = fVar11 * -fVar23;
    *(float *)(*param_4 + param_4[2] * 4) = fVar11 * -fVar23;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar11 * fVar18;
  }
  return;
}


// ==== 016c37f0  FUN_016c37f0  size=48

void FUN_016c37f0(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  param_1[8] = puVar1[8];
  return;
}


// ==== 016c3820  FUN_016c3820  size=944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c3820(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  long local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  long local_118;
  double local_110;
  double dStack_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double dStack_d8;
  undefined1 auStack_d0 [8];
  long *local_c8;
  double *pdStack_c0;
  undefined1 *local_b8;
  long *local_b0;
  long alStack_a8 [2];
  long local_98;
  double local_90 [2];
  
  pdVar4 = (double *)*param_2;
  dVar5 = 1.0 / pdVar4[2];
  local_e0 = *pdVar4 * dVar5;
  dStack_d8 = pdVar4[1] * dVar5;
  pdVar4 = (double *)0x0;
  if (param_4 != (long *)0x0) {
    pdVar4 = &local_100;
  }
  FUN_016c3bd0(&local_110,&local_e0,param_3,pdVar4);
  dVar3 = dStack_d8;
  dVar7 = local_e0;
  if (param_4 != (long *)0x0) {
    dVar6 = *param_3;
    dVar8 = param_3[1];
    dVar9 = dVar5 * dVar6;
    *(double *)*param_4 = dVar9 * local_100;
    *(double *)(*param_4 + param_4[2] * 8) = dVar9 * local_f0;
    *(double *)(*param_4 + param_4[2] * 0x10) =
         dVar5 * -(dVar5 * dVar6) *
         (((double *)*param_2)[1] * local_f0 + local_100 * *(double *)*param_2);
    dVar6 = dVar5 * dVar8;
    *(double *)(*param_4 + 8) = dVar6 * local_f8;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar6 * local_e8;
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
         dVar5 * -(dVar5 * dVar8) *
         (((double *)*param_2)[1] * local_e8 + local_f8 * *(double *)*param_2);
  }
  if (param_5 != (long *)0x0) {
    dVar10 = *param_3;
    dVar9 = param_3[1];
    *(double *)*param_5 = local_110;
    dVar5 = local_e0 * local_e0;
    dVar6 = dStack_d8 * dStack_d8;
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
    dVar11 = dVar5 + dVar6;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0x3ff0000000000000;
    dVar12 = dVar11 * dVar11;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18) = 0;
    *(double *)(*param_5 + param_5[3] * 0x20) = local_e0 * dVar11;
    *(double *)(*param_5 + param_5[3] * 0x28) = local_e0 * dVar12;
    dVar8 = local_e0 * dStack_d8 + local_e0 * dStack_d8;
    *(double *)(*param_5 + param_5[3] * 0x30) = dVar8;
    *(double *)(*param_5 + param_5[3] * 0x38) = dVar5 + dVar5 + dVar11;
    *(undefined8 *)(*param_5 + 8) = 0;
    *(double *)(*param_5 + param_5[3] * 8 + 8) = dStack_108;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18 + 8) = 0x3ff0000000000000;
    *(double *)(*param_5 + (param_5[3] << 5 | 8U)) = dStack_d8 * dVar11;
    uVar2 = _UNK_00414158;
    uVar1 = _DAT_00414150;
    *(double *)(*param_5 + param_5[3] * 0x28 + 8) = dStack_d8 * dVar12;
    *(double *)(*param_5 + (param_5[3] * 0x30 | 8U)) = dVar11 + dVar6 + dVar6;
    uStack_120 = _UNK_00416fb8;
    local_128 = _DAT_00416fb0;
    *(double *)(*param_5 + param_5[3] * 0x38 + 8) = dVar8;
    local_118 = param_5[3];
    uStack_138 = uVar2;
    local_140 = uVar1;
    local_148 = *param_5 + local_118 * 0x20;
    local_130 = param_5;
    local_c8 = alStack_a8;
    pdStack_c0 = local_90;
    local_b8 = auStack_d0;
    local_b0 = &local_148;
    alStack_a8[0] = local_148;
    local_98 = local_118;
    local_90[0] = dVar10;
    FUN_00a53b54(&local_c8);
    local_118 = param_5[3];
    local_148 = *param_5 + local_118 * 0x20 + 8;
    uStack_138 = uVar2;
    local_140 = uVar1;
    uStack_120 = uVar2;
    local_128 = uVar1;
    local_130 = param_5;
    local_c8 = alStack_a8;
    pdStack_c0 = local_90;
    local_b8 = auStack_d0;
    local_b0 = &local_148;
    alStack_a8[0] = local_148;
    local_98 = local_118;
    local_90[0] = dVar9;
    FUN_00a53b54(&local_c8);
    *(double *)(*param_5 + param_5[3] * 0x40) = dVar10 * dVar7 * dVar11 * dVar12;
    *(double *)(*param_5 + (param_5[3] << 6 | 8U)) = dVar9 * dVar3 * dVar11 * dVar12;
  }
  dVar5 = *param_3;
  dVar7 = param_3[2];
  param_1[1] = param_3[3] + param_3[1] * dStack_108;
  *param_1 = dVar7 + dVar5 * local_110;
  return;
}


// ==== 016c3bd0  FUN_016c3bd0  size=236

void FUN_016c3bd0(double *param_1,double *param_2,long param_3,double *param_4)

{
  undefined1 (*pauVar1) [16];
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
  undefined1 auVar15 [16];
  double dVar16;
  
  dVar2 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = dVar2;
  dVar3 = param_2[1];
  dVar2 = *param_2;
  dVar11 = *(double *)(param_3 + 0x20);
  dVar12 = *(double *)(param_3 + 0x40);
  pauVar1 = (undefined1 (*) [16])(param_3 + 0x30);
  dVar5 = *(double *)(param_3 + 0x38);
  dVar4 = *(double *)*pauVar1;
  dVar9 = dVar2 * dVar2;
  dVar10 = dVar3 * dVar3;
  dVar16 = dVar9 + dVar10;
  dVar13 = *(double *)(param_3 + 0x28) * dVar16;
  dVar14 = dVar16 * dVar16 * dVar16 * dVar12 + (dVar11 + dVar13) * dVar16;
  dVar8 = dVar2 * dVar3;
  dVar6 = dVar4 + dVar4;
  dVar7 = dVar5 + dVar5;
  auVar15 = NEON_ext(*pauVar1,*pauVar1,8,1);
  param_1[1] = param_1[1] +
               param_1[1] * dVar14 + dVar7 * dVar8 + (dVar10 + dVar10 + dVar16) * auVar15._8_8_;
  *param_1 = *param_1 + *param_1 * dVar14 + dVar6 * dVar8 + (dVar9 + dVar9 + dVar16) * auVar15._0_8_
  ;
  if (param_4 != (double *)0x0) {
    dVar13 = dVar13 * 4.0;
    dVar11 = dVar11 + dVar11;
    dVar12 = dVar16 * dVar16 * dVar12 * 6.0 + 0.0;
    dVar8 = dVar2 * dVar6 + dVar8 * dVar13 + dVar11 * dVar8 + dVar12 * dVar8 + dVar3 * dVar7;
    *param_4 = dVar14 + 1.0 + dVar11 * dVar9 + dVar13 * dVar9 + dVar12 * dVar9 + dVar3 * dVar6 +
               dVar5 * 6.0 * dVar2;
    param_4[1] = dVar8;
    param_4[2] = dVar8;
    param_4[3] = dVar14 + 1.0 + dVar11 * dVar10 + dVar13 * dVar10 + dVar12 * dVar10 + dVar2 * dVar7
                 + dVar4 * 6.0 * dVar3;
  }
  return;
}


// ==== 016c3cbc  FUN_016c3cbc  size=484

void FUN_016c3cbc(double *param_1,double *param_2,long param_3,double *param_4)

{
  bool bVar1;
  int iVar2;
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
  
  dVar3 = DAT_00417e10;
  dVar4 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = dVar4;
  dVar4 = *(double *)(param_3 + 0x20);
  dVar5 = *(double *)(param_3 + 0x30);
  dVar6 = *(double *)(param_3 + 0x38);
  dVar10 = *param_1;
  dVar9 = param_1[1];
  dVar11 = dVar5 + dVar5;
  dVar12 = dVar6 + dVar6;
  dVar13 = dVar4 + dVar4;
  iVar2 = 0x31;
  do {
    dVar16 = dVar10 * dVar10;
    dVar18 = dVar9 * dVar9;
    dVar20 = dVar16 + dVar18;
    dVar7 = *(double *)(param_3 + 0x28) * dVar20;
    dVar14 = dVar10 * dVar9;
    dVar8 = dVar7 * 4.0;
    dVar21 = dVar20 * dVar20 * dVar20 * *(double *)(param_3 + 0x40) + (dVar4 + dVar7) * dVar20;
    dVar7 = dVar20 * dVar20 * *(double *)(param_3 + 0x40) * 6.0 + 0.0;
    dVar15 = dVar14 * dVar8 + dVar13 * dVar14 + dVar7 * dVar14 + dVar11 * dVar10 + dVar12 * dVar9;
    dVar17 = dVar21 + 1.0 + dVar13 * dVar16 + dVar8 * dVar16 + dVar7 * dVar16 + dVar11 * dVar9 +
             dVar6 * 6.0 * dVar10;
    dVar22 = dVar15 * dVar15;
    dVar19 = dVar21 + 1.0 + dVar13 * dVar18 + dVar8 * dVar18 + dVar7 * dVar18 + dVar12 * dVar10 +
             dVar5 * 6.0 * dVar9;
    dVar7 = param_2[1] -
            (dVar9 + dVar9 * dVar21 + dVar12 * dVar14 + (dVar20 + dVar18 + dVar18) * dVar5);
    dVar20 = *param_2 -
             (dVar10 + dVar10 * dVar21 + dVar11 * dVar14 + dVar6 * (dVar16 + dVar16 + dVar20));
    dVar18 = dVar17 * dVar17 + dVar22;
    dVar8 = dVar15 * dVar19 + dVar15 * dVar17;
    dVar14 = 1.0 / ((dVar17 * dVar17 * dVar19 * dVar19 - dVar19 * (dVar17 + dVar17) * dVar22) +
                   dVar22 * dVar22);
    dVar16 = dVar8 * dVar14;
    dVar8 = 1.0 / dVar18 + dVar14 * (1.0 / dVar18) * dVar8 * dVar8;
    dVar10 = dVar10 + dVar7 * (dVar15 * dVar8 - dVar19 * dVar16) +
                      (dVar17 * dVar8 - dVar15 * dVar16) * dVar20;
    dVar9 = dVar9 + dVar7 * (dVar19 * dVar18 * dVar14 - dVar15 * dVar16) +
                    (dVar15 * dVar18 * dVar14 - dVar17 * dVar16) * dVar20;
    if (dVar7 * dVar7 + dVar20 * dVar20 < dVar3) break;
    bVar1 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  *param_1 = dVar10;
  param_1[1] = dVar9;
  if (param_4 != (double *)0x0) {
    dVar3 = 1.0 / (dVar17 * dVar19 - dVar22);
    *param_4 = dVar19 * dVar3;
    param_4[1] = dVar3 * -dVar15;
    param_4[2] = dVar3 * -dVar15;
    param_4[3] = dVar3 * dVar17;
  }
  return;
}


// ==== 016c3ea0  FUN_016c3ea0  size=520

void FUN_016c3ea0(double *param_1,double *param_2,long param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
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
  
  dVar3 = DAT_00417e10;
  dVar4 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = dVar4;
  dVar4 = *(double *)(param_3 + 0x20);
  dVar5 = *(double *)(param_3 + 0x30);
  dVar6 = *(double *)(param_3 + 0x38);
  dVar10 = *param_1;
  dVar9 = param_1[1];
  dVar11 = dVar5 + dVar5;
  dVar12 = dVar6 + dVar6;
  dVar13 = dVar4 + dVar4;
  iVar2 = 0x31;
  do {
    dVar16 = dVar10 * dVar10;
    dVar18 = dVar9 * dVar9;
    dVar20 = dVar16 + dVar18;
    dVar7 = *(double *)(param_3 + 0x28) * dVar20;
    dVar14 = dVar10 * dVar9;
    dVar8 = dVar7 * 4.0;
    dVar21 = dVar20 * dVar20 * dVar20 * *(double *)(param_3 + 0x40) + (dVar4 + dVar7) * dVar20;
    dVar7 = dVar20 * dVar20 * *(double *)(param_3 + 0x40) * 6.0 + 0.0;
    dVar15 = dVar14 * dVar8 + dVar13 * dVar14 + dVar7 * dVar14 + dVar11 * dVar10 + dVar12 * dVar9;
    dVar17 = dVar21 + 1.0 + dVar13 * dVar16 + dVar8 * dVar16 + dVar7 * dVar16 + dVar11 * dVar9 +
             dVar6 * 6.0 * dVar10;
    dVar22 = dVar15 * dVar15;
    dVar19 = dVar21 + 1.0 + dVar13 * dVar18 + dVar8 * dVar18 + dVar7 * dVar18 + dVar12 * dVar10 +
             dVar5 * 6.0 * dVar9;
    dVar7 = param_2[1] -
            (dVar9 + dVar9 * dVar21 + dVar12 * dVar14 + (dVar20 + dVar18 + dVar18) * dVar5);
    dVar20 = *param_2 -
             (dVar10 + dVar10 * dVar21 + dVar11 * dVar14 + dVar6 * (dVar16 + dVar16 + dVar20));
    dVar18 = dVar17 * dVar17 + dVar22;
    dVar8 = dVar15 * dVar19 + dVar15 * dVar17;
    dVar14 = 1.0 / ((dVar17 * dVar17 * dVar19 * dVar19 - dVar19 * (dVar17 + dVar17) * dVar22) +
                   dVar22 * dVar22);
    dVar16 = dVar8 * dVar14;
    dVar8 = 1.0 / dVar18 + dVar14 * (1.0 / dVar18) * dVar8 * dVar8;
    dVar10 = dVar10 + dVar7 * (dVar15 * dVar8 - dVar19 * dVar16) +
                      (dVar17 * dVar8 - dVar15 * dVar16) * dVar20;
    dVar9 = dVar9 + dVar7 * (dVar19 * dVar18 * dVar14 - dVar15 * dVar16) +
                    (dVar15 * dVar18 * dVar14 - dVar17 * dVar16) * dVar20;
    if (dVar7 * dVar7 + dVar20 * dVar20 < dVar3) break;
    bVar1 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  *param_1 = dVar10;
  param_1[1] = dVar9;
  if (param_4 != (long *)0x0) {
    dVar3 = 1.0 / (dVar17 * dVar19 - dVar22);
    *(double *)*param_4 = dVar19 * dVar3;
    *(double *)(*param_4 + 8) = dVar3 * -dVar15;
    *(double *)(*param_4 + param_4[2] * 8) = dVar3 * -dVar15;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar3 * dVar17;
  }
  return;
}


// ==== 016c40a8  FUN_016c40a8  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c40a8(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7ca0;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x70) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xe;
                    /* try { // try from 016c40f8 to 016c411f has its CatchHandler @ 016c41a8 */
    FUN_016bc680(param_1 + 6,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[6],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xe;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016c41c4  FUN_016c41c4  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c41c4(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a0fe8;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x40) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 8;
                    /* try { // try from 016c4214 to 016c423b has its CatchHandler @ 016c42c4 */
    FUN_00d85f44(param_1 + 6,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[6],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016c42e0  FUN_016c42e0  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c42e0(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7c90;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x78) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xf;
                    /* try { // try from 016c4330 to 016c4357 has its CatchHandler @ 016c43e0 */
    FUN_016b73e8(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xf;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016c43fc  FUN_016c43fc  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c43fc(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7c98;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0xd0) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0x1a;
                    /* try { // try from 016c444c to 016c4473 has its CatchHandler @ 016c44fc */
    FUN_016b9da0(param_1 + 6,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[6],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0x1a;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016c4518  FUN_016c4518  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016c4518(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7d50;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x68) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xd;
                    /* try { // try from 016c4568 to 016c458f has its CatchHandler @ 016c4618 */
    FUN_016c8084(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xd;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016c4634  FUN_016c4634  size=128

void FUN_016c4634(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_0068b3fc(0x90);
  puVar1 = PTR_DAT_019a7d50;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar7 = *(long *)(param_2 + 0x50);
  lVar6 = *(long *)(param_2 + 0x48);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar3;
  plVar2[8] = lVar5;
  plVar2[7] = lVar4;
  plVar2[10] = lVar7;
  plVar2[9] = lVar6;
  lVar5 = *(long *)(param_2 + 0x60);
  lVar4 = *(long *)(param_2 + 0x58);
  lVar3 = *(long *)(param_2 + 0x88);
  lVar7 = *(long *)(param_2 + 0x80);
  lVar6 = *(long *)(param_2 + 0x78);
  lVar9 = *(long *)(param_2 + 0x70);
  lVar8 = *(long *)(param_2 + 0x68);
  *param_1 = plVar2;
  plVar2[0xc] = lVar5;
  plVar2[0xb] = lVar4;
  plVar2[0x11] = lVar3;
  plVar2[0x10] = lVar7;
  plVar2[0xf] = lVar6;
  plVar2[0xe] = lVar9;
  plVar2[0xd] = lVar8;
  return;
}


// ==== 016c46b4  FUN_016c46b4  size=124

void FUN_016c46b4(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 016c46f4 to 016c4703 has its CatchHandler @ 016c4730 */
  local_40[0] = auStack_68;
  FUN_016c4e0c(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 016c4754  FUN_016c4754  size=316

void FUN_016c4754(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_Omnidirectional46_019a3460);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016c47d8;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_Omnidirectional46_019a3460,__n);
LAB_016c47d8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016c47e4 to 016c47eb has its CatchHandler @ 016c48e0 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016c47f8 to 016c4807 has its CatchHandler @ 016c48d0 */
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016c4814 to 016c4823 has its CatchHandler @ 016c48c0 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 7;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0xb;
                    /* try { // try from 016c483c to 016c4853 has its CatchHandler @ 016c4890 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016c48fc  FUN_016c48fc  size=20

void FUN_016c48fc(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x28;
  param_1[1] = 0xd;
  return;
}


// ==== 016c4910  FUN_016c4910  size=116

void FUN_016c4910(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016c4930 to 016c4937 has its CatchHandler @ 016c4984 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016c49a0  FUN_016c49a0  size=164

void FUN_016c49a0(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xd) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[6] = (long)pdVar1[1];
    param_1[5] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[8] = (long)pdVar1[3];
    param_1[7] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[10] = (long)pdVar1[5];
    param_1[9] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xc] = (long)pdVar1[7];
    param_1[0xb] = (long)dVar3;
    dVar3 = pdVar1[8];
    param_1[0xe] = (long)pdVar1[9];
    param_1[0xd] = (long)dVar3;
    dVar3 = pdVar1[10];
    param_1[0x10] = (long)pdVar1[0xb];
    param_1[0xf] = (long)dVar3;
    param_1[0x11] = (long)pdVar1[0xc];
                    /* WARNING: Could not recover jumptable at 0x016c4a08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xd;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016c4a44  FUN_016c4a44  size=216

void FUN_016c4a44(double param_1,long *param_2)

{
  int iVar1;
  double *pdVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar3 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar3 / param_1,param_2);
  pdVar2 = (double *)(param_2 + 5);
  auVar4 = NEON_fmov(0x3fe0000000000000,8);
  auVar5 = NEON_fmov(0xbfe0000000000000,8);
  dVar3 = param_1 * param_1 * param_1;
  param_2[8] = (long)((double)param_2[8] / dVar3);
  param_2[7] = (long)((double)param_2[7] / (dVar3 * param_1));
  param_2[10] = (long)((double)param_2[10] / param_1);
  param_2[9] = (long)((double)param_2[9] / (param_1 * param_1));
  param_2[6] = (long)(auVar5._8_8_ + ((double)param_2[6] + auVar4._8_8_) * param_1);
  *pdVar2 = auVar5._0_8_ + (*pdVar2 + auVar4._0_8_) * param_1;
  FUN_016c80c4(pdVar2);
  return;
}


// ==== 016c4b1c  FUN_016c4b1c  size=12

void FUN_016c4b1c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  return;
}


// ==== 016c4b28  FUN_016c4b28  size=184

undefined8 FUN_016c4b28(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 == 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016ca86c(&local_50,param_2,param_1 + 5,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 016c4be0  FUN_016c4be0  size=40

void FUN_016c4be0(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016ca86c(param_2,param_1 + 0x28,plVar1,plVar2);
  return;
}


// ==== 016c4c08  FUN_016c4c08  size=96

void FUN_016c4c08(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = *(double *)*param_3 - *(double *)(param_2 + 0x28);
  dVar2 = ((double *)*param_3)[1] - *(double *)(param_2 + 0x30);
  dVar3 = SQRT(dVar1 * dVar1 + dVar2 * dVar2);
  dVar3 = *(double *)(param_2 + 0x58) +
          (*(double *)(param_2 + 0x50) +
          (*(double *)(param_2 + 0x48) +
          (*(double *)(param_2 + 0x40) + (*(double *)(param_2 + 0x38) + dVar3 * 0.0) * dVar3) *
          dVar3) * dVar3) * dVar3;
  param_1[1] = dVar2 / dVar3;
  *param_1 = dVar1 / dVar3;
  param_1[2] = 1.0;
  return;
}


// ==== 016c4c68  FUN_016c4c68  size=420

undefined8 FUN_016c4c68(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  pdVar2 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar4 = *pdVar2;
  if ((((0.0 <= dVar4) && (dVar3 = pdVar2[1], 0.0 <= dVar3)) &&
      (dVar4 <= (double)((short)iVar1 + -1))) && (dVar3 <= (double)((iVar1 >> 0x10) + -1))) {
    dVar6 = (double)param_1[9];
    dVar4 = *(double *)*param_2 - (double)param_1[5];
    dVar3 = ((double *)*param_2)[1] - (double)param_1[6];
    dVar7 = SQRT(dVar4 * dVar4 + dVar3 * dVar3);
    dVar5 = 1.0 / ((double)param_1[0xb] +
                  ((double)param_1[10] +
                  (dVar6 + ((double)param_1[8] + ((double)param_1[7] + dVar7 * 0.0) * dVar7) * dVar7
                  ) * dVar7) * dVar7);
    if ((param_4 != (long *)0x0) && (pdVar2 = (double *)*param_4, pdVar2 != (double *)0x0)) {
      if (2.2250738585072014e-308 <= dVar7) {
        dVar7 = (((double)param_1[10] +
                 (dVar6 + dVar6 +
                 (dVar7 * (dVar7 * 0.0 + (double)param_1[7] * 4.0) + (double)param_1[8] * 3.0) *
                 dVar7) * dVar7) / dVar7) * dVar5;
        dVar6 = dVar5 * dVar7;
        *pdVar2 = dVar5 - dVar6 * dVar4 * dVar4;
        dVar7 = -(dVar5 * dVar7) * dVar4 * dVar3;
        *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar5 - dVar6 * dVar3 * dVar3;
      }
      else {
        dVar7 = 0.0;
        pdVar2[param_4[2] + 1] = dVar5;
        *(double *)*param_4 = dVar5;
      }
      *(double *)(*param_4 + 8) = dVar7;
      *(double *)(*param_4 + param_4[2] * 8) = dVar7;
    }
    pdVar2 = (double *)*param_3;
    pdVar2[1] = dVar3 * dVar5;
    *pdVar2 = dVar4 * dVar5;
    return 1;
  }
  return 0;
}


// ==== 016c4e0c  FUN_016c4e0c  size=320

void FUN_016c4e0c(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  float local_8c;
  float local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  float local_5c;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x50);
  uVar2 = *param_2;
  pdVar5 = *(double **)*param_3;
  local_58 = &local_8c;
  local_8c = (float)*pdVar5;
  local_88 = (float)pdVar5[1];
  uStack_7c = CONCAT44((float)pdVar5[5],(float)pdVar5[4]);
  local_84 = CONCAT44((float)pdVar5[3],(float)pdVar5[2]);
  uStack_6c = CONCAT44((float)pdVar5[9],(float)pdVar5[8]);
  local_74 = CONCAT44((float)pdVar5[7],(float)pdVar5[6]);
  local_64 = CONCAT44((float)pdVar5[0xb],(float)pdVar5[10]);
  dVar3 = pdVar5[0xc];
  puVar1 = PTR_DAT_019a7d58 + 0x10;
  plVar4[1] = DAT_00418ba0;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)puVar1;
  local_5c = (float)dVar3;
  uStack_50 = 0xd;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 016c4ecc to 016c4ef3 has its CatchHandler @ 016c4f4c */
  FUN_016c5598(plVar4 + 3,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 3),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 016c4f0c to 016c4f33 has its CatchHandler @ 016c4f64 */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 016c4f78  FUN_016c4f78  size=96

void FUN_016c4f78(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar3 = (long *)FUN_0068b3fc(0x50);
  puVar2 = PTR_DAT_019a7d58;
  lVar4 = *(long *)(param_2 + 8);
  plVar3[2] = *(long *)(param_2 + 0x10);
  plVar3[1] = lVar4;
  *plVar3 = (long)(puVar2 + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 0x48);
  lVar5 = *(long *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar7 = *(long *)(param_2 + 0x30);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar9 = *(long *)(param_2 + 0x20);
  lVar8 = *(long *)(param_2 + 0x18);
  *param_1 = plVar3;
  *(undefined4 *)(plVar3 + 9) = uVar1;
  plVar3[8] = lVar5;
  plVar3[7] = lVar4;
  plVar3[6] = lVar7;
  plVar3[5] = lVar6;
  plVar3[4] = lVar9;
  plVar3[3] = lVar8;
  return;
}


// ==== 016c4fd8  FUN_016c4fd8  size=316

void FUN_016c4fd8(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_b0;
  undefined8 uStack_a8;
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80 [3];
  undefined1 auStack_68 [8];
  undefined1 *local_60 [3];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_Omnidirectional46_019a3460);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016c505c;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_Omnidirectional46_019a3460,__n);
LAB_016c505c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016c5068 to 016c506f has its CatchHandler @ 016c5164 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016c507c to 016c508b has its CatchHandler @ 016c5154 */
  (**(code **)(*param_2 + 200))(auStack_68,param_2);
                    /* try { // try from 016c5098 to 016c50a7 has its CatchHandler @ 016c5144 */
  local_60[0] = auStack_68;
  (**(code **)(*param_2 + 0xc0))(auStack_88,param_2);
  local_b0 = param_2 + 4;
  local_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 0xb;
                    /* try { // try from 016c50c0 to 016c50d7 has its CatchHandler @ 016c5114 */
  local_80[0] = auStack_88;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_80,&local_b0);
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016c5180  FUN_016c5180  size=20

void FUN_016c5180(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x18;
  param_1[1] = 0xd;
  return;
}


// ==== 016c5194  FUN_016c5194  size=116

void FUN_016c5194(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016c51b4 to 016c51bb has its CatchHandler @ 016c5208 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016c5224  FUN_016c5224  size=140

void FUN_016c5224(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xd) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[4] = param_2[1];
    param_1[3] = lVar1;
    lVar2 = param_2[2];
    param_1[6] = param_2[3];
    param_1[5] = lVar2;
    lVar2 = param_2[4];
    param_1[8] = param_2[5];
    param_1[7] = lVar2;
    *(int *)(param_1 + 9) = (int)param_2[6];
                    /* WARNING: Could not recover jumptable at 0x016c5274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xd;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016c52b0  FUN_016c52b0  size=220

void FUN_016c52b0(float param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  float fVar3;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)(param_1 * (float)(int)(short)iVar1) & 0xffffU |
             (int)(param_1 * (float)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar3 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar3 / param_1,param_2);
  plVar2 = param_2 + 3;
  fVar3 = param_1 * param_1 * param_1;
  *plVar2 = CONCAT44(((float)((ulong)*plVar2 >> 0x20) + 0.5) * param_1 + -0.5,
                     ((float)*plVar2 + 0.5) * param_1 + -0.5);
  param_2[5] = CONCAT44((float)((ulong)param_2[5] >> 0x20) / param_1,
                        (float)param_2[5] / (param_1 * param_1));
  param_2[4] = CONCAT44((float)((ulong)param_2[4] >> 0x20) / fVar3,
                        (float)param_2[4] / (fVar3 * param_1));
  FUN_016c55c0(plVar2);
  return;
}


// ==== 016c538c  FUN_016c538c  size=12

void FUN_016c538c(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x48);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  return;
}


// ==== 016c5398  FUN_016c5398  size=184

undefined8 FUN_016c5398(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016c7af0(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016c5450  FUN_016c5450  size=40

void FUN_016c5450(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016c7af0(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 016c5478  FUN_016c5478  size=96

void FUN_016c5478(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x18);
  fVar2 = (float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20);
  fVar3 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  fVar3 = fVar3 + (fVar3 + (fVar3 + (fVar3 + (fVar3 + (float)*(undefined8 *)(param_2 + 0x20) * 0.0)
                                             * (float)((ulong)*(undefined8 *)(param_2 + 0x20) >>
                                                      0x20)) *
                                    (float)*(undefined8 *)(param_2 + 0x28)) *
                           (float)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20)) *
                  *(float *)(param_2 + 0x30);
  *param_1 = CONCAT44(fVar2 / fVar3,fVar1 / fVar3);
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  return;
}


// ==== 016c54d8  FUN_016c54d8  size=192

undefined8 FUN_016c54d8(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar5 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar7 = *pfVar5;
  if ((((fVar7 < 0.0) || (fVar6 = pfVar5[1], fVar6 < 0.0)) || ((float)((short)iVar2 + -1) < fVar7))
     || ((float)((iVar2 >> 0x10) + -1) < fVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_016c7f70(&local_38,param_2,param_1 + 3,plVar1);
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_38;
    puVar4[1] = local_34;
  }
  return uVar3;
}


// ==== 016c5598  FUN_016c5598  size=40

void FUN_016c5598(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(puVar1 + 6);
  return;
}


// ==== 016c55c0  FUN_016c55c0  size=720

void FUN_016c55c0(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float __x;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  float *local_198;
  undefined8 uStack_190;
  long local_188 [2];
  float local_174;
  float *local_170;
  float *local_168;
  float *local_160;
  float *local_158;
  float *local_150;
  float *local_148;
  float local_140;
  undefined4 uStack_13c;
  long local_48;
  float *pfVar5;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_158 = (float *)0x0;
  local_150 = (float *)0x0;
  local_148 = (float *)0x0;
  local_170 = (float *)0x0;
  local_168 = (float *)0x0;
  local_160 = (float *)0x0;
  local_174 = 0.0;
  __x = *(float *)(param_1 + 8) + 0.0 + *(float *)(param_1 + 0xc) * 0.0 +
        *(float *)(param_1 + 0x10) * 0.0 + *(float *)(param_1 + 0x14) * 0.0 +
        *(float *)(param_1 + 0x18) * 0.0;
  while ((0.0 < __x && (local_174 < 10000.0))) {
    if (local_168 < local_160) {
      *local_168 = local_174;
      local_168 = local_168 + 1;
    }
    else {
                    /* try { // try from 016c56a0 to 016c56ab has its CatchHandler @ 016c5920 */
      FUN_00705744(&local_170,&local_174);
    }
    local_140 = atan2f(local_174,__x);
    if (local_150 < local_148) {
      *local_150 = local_140;
      local_150 = local_150 + 1;
    }
    else {
                    /* try { // try from 016c56c8 to 016c56d3 has its CatchHandler @ 016c5930 */
      FUN_00705744(&local_158,&local_140);
    }
    local_174 = local_174 + 1.0;
    fVar11 = local_174 +
             (local_174 +
             (local_174 +
             (local_174 + (local_174 + *(float *)(param_1 + 8) * 0.0) * *(float *)(param_1 + 0xc)) *
             *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x14)) * *(float *)(param_1 + 0x18);
    bVar1 = __x < fVar11;
    __x = fVar11;
    if (bVar1) {
                    /* try { // try from 016c5854 to 016c586f has its CatchHandler @ 016c5940 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "Polynomial must be monotonic decreasing from x=[0, inf) until zero-crossing. Check lens calibration!"
                   ,100);
    }
  }
  if (local_174 == 10000.0) {
                    /* try { // try from 016c5870 to 016c588b has its CatchHandler @ 016c5910 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Polynomial is decreasing too slowly. Check lens calibration!",0x3c
                );
  }
                    /* try { // try from 016c56ec to 016c56f7 has its CatchHandler @ 016c5900 */
  FUN_016c596c(local_188,&local_158);
  local_198 = (float *)0x0;
  uStack_190 = 0;
                    /* try { // try from 016c5708 to 016c5713 has its CatchHandler @ 016c58f0 */
  FUN_00a45950(&local_198,(long)local_168 - (long)local_170 >> 2,1);
  if (local_170 != local_168) {
    uVar7 = (long)local_168 + (-4 - (long)local_170);
    pfVar4 = local_170;
    pfVar6 = local_198;
    if ((0x1b < uVar7) &&
       ((lVar2 = (uVar7 & 0xfffffffffffffffc) + 4, (float *)((long)local_170 + lVar2) <= local_198
        || ((float *)((long)local_198 + lVar2) <= local_170)))) {
      uVar7 = (uVar7 >> 2) + 1;
      uVar8 = uVar7 & 0x7ffffffffffffff8;
      pfVar4 = local_170 + 4;
      pfVar6 = local_198 + 4;
      uVar9 = uVar8;
      do {
        pfVar5 = pfVar4 + -2;
        uVar10 = *(undefined8 *)(pfVar4 + -4);
        uVar13 = *(undefined8 *)(pfVar4 + 2);
        uVar12 = *(undefined8 *)pfVar4;
        pfVar4 = pfVar4 + 8;
        uVar9 = uVar9 - 8;
        *(undefined8 *)(pfVar6 + -2) = *(undefined8 *)pfVar5;
        *(undefined8 *)(pfVar6 + -4) = uVar10;
        *(undefined8 *)(pfVar6 + 2) = uVar13;
        *(undefined8 *)pfVar6 = uVar12;
        pfVar6 = pfVar6 + 8;
      } while (uVar9 != 0);
      pfVar4 = local_170 + uVar8;
      pfVar6 = local_198 + uVar8;
      if (uVar7 == uVar8) goto LAB_016c57ac;
    }
    do {
      pfVar5 = pfVar4 + 1;
      *pfVar6 = *pfVar4;
      pfVar4 = pfVar5;
      pfVar6 = pfVar6 + 1;
    } while (local_168 != pfVar5);
  }
LAB_016c57ac:
                    /* try { // try from 016c57ac to 016c57b7 has its CatchHandler @ 016c58a8 */
  FUN_016c5b78(&local_140,local_188);
                    /* try { // try from 016c57b8 to 016c57c7 has its CatchHandler @ 016c5890 */
  FUN_016c6ff4(&local_140,&local_198,&local_1b0);
  if (CONCAT44(uStack_13c,local_140) != 0) {
    free(*(void **)(CONCAT44(uStack_13c,local_140) + -8));
  }
  *(undefined8 *)(param_1 + 0x2c) = local_1a0;
  *(undefined8 *)(param_1 + 0x24) = uStack_1a8;
  *(undefined8 *)(param_1 + 0x1c) = local_1b0;
  if (local_198 != (float *)0x0) {
    free(*(void **)(local_198 + -2));
  }
  if (local_188[0] != 0) {
    free(*(void **)(local_188[0] + -8));
  }
  if (local_170 != (float *)0x0) {
    local_168 = local_170;
    free(local_170);
  }
  if (local_158 != (float *)0x0) {
    local_150 = local_158;
    free(local_158);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016c596c  FUN_016c596c  size=304

void FUN_016c596c(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  double dVar4;
  
  lVar1 = *param_2;
  lVar3 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 016c5994 to 016c599f has its CatchHandler @ 016c5a9c */
  FUN_016c5ab8(param_1,lVar3 - lVar1 >> 2,6);
  lVar1 = *param_2;
  if (param_2[1] != lVar1) {
    uVar2 = 0;
    do {
      lVar3 = uVar2 * 4;
      dVar4 = pow((double)*(float *)(lVar1 + lVar3),6.0);
      *(float *)(*param_1 + lVar3) = (float)dVar4;
      dVar4 = pow((double)*(float *)(*param_2 + lVar3),5.0);
      *(float *)(*param_1 + (uVar2 + param_1[1]) * 4) = (float)dVar4;
      dVar4 = pow((double)*(float *)(*param_2 + lVar3),4.0);
      *(float *)(*param_1 + param_1[1] * 8 + lVar3) = (float)dVar4;
      dVar4 = pow((double)*(float *)(*param_2 + lVar3),3.0);
      uVar2 = uVar2 + 1;
      *(float *)(*param_1 + param_1[1] * 0xc + lVar3) = (float)dVar4;
      *(float *)(*param_1 + param_1[1] * 0x10 + lVar3) =
           *(float *)(*param_2 + lVar3) * *(float *)(*param_2 + lVar3);
      *(undefined4 *)(*param_1 + param_1[1] * 0x14 + lVar3) = *(undefined4 *)(*param_2 + lVar3);
      lVar1 = *param_2;
    } while (uVar2 < (ulong)(param_2[1] - lVar1 >> 2));
  }
  return;
}


// ==== 016c5ab8  FUN_016c5ab8  size=192

void FUN_016c5ab8(ulong *param_1,ulong param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = 0x7fffffffffffffff / param_3;
    }
    if (lVar1 < (long)param_2) goto LAB_016c5b38;
  }
  uVar4 = param_3 * param_2;
  if (param_1[1] * 6 - uVar4 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3e != 0) || (pvVar2 = malloc(uVar4 * 4 + 0x10), pvVar2 == (void *)0x0)) {
LAB_016c5b38:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_016c5b38;
    }
    *param_1 = uVar4;
  }
  param_1[1] = param_2;
  return;
}


// ==== 016c5b78  FUN_016c5b78  size=332

void FUN_016c5b78(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar4 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 016c5b90 to 016c5b97 has its CatchHandler @ 016c5cc4 */
  FUN_016c5ab8(param_1,lVar4,6);
  lVar4 = param_2[1];
  *(undefined2 *)(param_1 + 0x19) = 0;
  if (5 < lVar4) {
    lVar4 = 6;
  }
  param_1[5] = lVar4;
  puVar1 = (undefined8 *)*param_2;
  lVar4 = param_2[1];
  if (param_1[1] != lVar4) {
                    /* try { // try from 016c5bc0 to 016c5cb7 has its CatchHandler @ 016c5cc8 */
    FUN_016c5ab8(param_1,lVar4,6);
    lVar4 = param_1[1];
  }
  puVar5 = (undefined8 *)*param_1;
  uVar9 = lVar4 * 6;
  uVar7 = uVar9 + 3;
  if (-1 < (long)uVar9) {
    uVar7 = uVar9;
  }
  uVar7 = uVar7 & 0xfffffffffffffffc;
  if (3 < (long)uVar9) {
    lVar10 = 0;
    puVar11 = puVar5;
    puVar13 = puVar1;
    do {
      uVar15 = *puVar13;
      lVar10 = lVar10 + 4;
      puVar11[1] = puVar13[1];
      *puVar11 = uVar15;
      puVar11 = puVar11 + 2;
      puVar13 = puVar13 + 2;
    } while (lVar10 < (long)uVar7);
  }
  if ((long)(uVar7 + lVar4 * -6) < 0 != SBORROW8(uVar7,uVar9)) {
    uVar9 = lVar4 * 6 - uVar7;
    if (7 < uVar9) {
      lVar10 = uVar7 * 4;
      if ((puVar1 + lVar4 * 3 <= (undefined8 *)((long)puVar5 + lVar10)) ||
         (puVar5 + lVar4 * 3 <= (undefined8 *)((long)puVar1 + lVar10))) {
        uVar12 = uVar9 & 0xfffffffffffffff8;
        uVar7 = uVar7 + uVar12;
        puVar13 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
        puVar11 = (undefined8 *)((long)puVar1 + lVar10 + 0x10);
        uVar14 = uVar12;
        do {
          puVar2 = puVar11 + -1;
          uVar15 = puVar11[-2];
          uVar17 = puVar11[1];
          uVar16 = *puVar11;
          uVar14 = uVar14 - 8;
          puVar11 = puVar11 + 4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar15;
          puVar13[1] = uVar17;
          *puVar13 = uVar16;
          puVar13 = puVar13 + 4;
        } while (uVar14 != 0);
        if (uVar9 == uVar12) goto LAB_016c5cb0;
      }
    }
    lVar4 = uVar7 + lVar4 * -6;
    puVar6 = (undefined4 *)((long)puVar5 + uVar7 * 4);
    puVar8 = (undefined4 *)((long)puVar1 + uVar7 * 4);
    do {
      bVar3 = lVar4 != -1;
      lVar4 = lVar4 + 1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (bVar3);
  }
LAB_016c5cb0:
  FUN_016c5ce4(param_1);
  return;
}


