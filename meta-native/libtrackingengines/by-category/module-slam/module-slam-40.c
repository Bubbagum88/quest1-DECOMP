// module-slam part 40 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0093ca28  FUN_0093ca28  [none]
//   0093cb80  FUN_0093cb80  [none]
//   0093cd24  FUN_0093cd24  [none]
//   0093d050  FUN_0093d050  [none]
//   0093d33c  FUN_0093d33c  [none]
//   0093d4f8  FUN_0093d4f8  [none]
//   0093dd48  FUN_0093dd48  [none]
//   0093e044  FUN_0093e044  [none]
//   0093e110  FUN_0093e110  [none]
//   0093e258  FUN_0093e258  [none]
//   0093e4f4  FUN_0093e4f4  [none]
//   0093e634  FUN_0093e634  [none]
//   0093e68c  FUN_0093e68c  [none]
//   0093e864  FUN_0093e864  [none]
//   0093ea00  FUN_0093ea00  [none]
//   0093ea74  FUN_0093ea74  [none]
//   0093ea88  FUN_0093ea88  [none]
//   0093f200  FUN_0093f200  [none]
//   0093f9c4  FUN_0093f9c4  [none]
//   009401d8  FUN_009401d8  [none]
//   0094083c  FUN_0094083c  [none]
//   00940b64  FUN_00940b64  [none]
//   00940f20  FUN_00940f20  [none]
//   009412b8  FUN_009412b8  [none]
//   009414f0  FUN_009414f0  [none]
//   0094209c  FUN_0094209c  [none]
//   00942164  FUN_00942164  [none]
//   009422cc  FUN_009422cc  [none]
//   00942d6c  FUN_00942d6c  [none]
//   0094326c  FUN_0094326c  [none]

// ==== 0093ca28  FUN_0093ca28  size=308

int FUN_0093ca28(undefined8 param_1,undefined8 *param_2,int *param_3,int *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
                    /* try { // try from 0093ca50 to 0093ca57 has its CatchHandler @ 0093cb60 */
  uVar4 = FUN_00c40a48();
  puVar2 = local_40;
  if (((uVar4 & 1) == 0) || (*(int *)(local_40 + -6) != *param_3)) {
    iVar5 = -1;
  }
  else if (*(int *)((long)local_40 + -0x2c) == param_3[1]) {
    local_50 = *param_2;
    iVar3 = 0x7fffffff;
    puVar1 = local_48;
    while (iVar5 = iVar3, puVar1 != puVar2) {
                    /* try { // try from 0093ca98 to 0093caa7 has its CatchHandler @ 0093cb64 */
      iVar3 = FUN_0093c5d8(param_1,&local_50,puVar1);
      puVar6 = puVar1 + 6;
      local_50 = *puVar1;
      puVar1 = puVar6;
      if (iVar5 <= iVar3) {
        iVar3 = iVar5;
      }
    }
    if (*param_4 == 0) {
      iVar5 = (int)((float)iVar5 /
                   (float)(ulong)(((long)local_40 - (long)local_48 >> 4) * -0x5555555555555555));
    }
    else if (*param_4 != 1) {
                    /* try { // try from 0093cad0 to 0093caeb has its CatchHandler @ 0093cb5c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "Undefined accumulating method provided to getAlongShortestPathInfo",0x42);
    }
  }
  else {
    iVar5 = -1;
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return iVar5;
}


// ==== 0093cb80  FUN_0093cb80  size=420

void FUN_0093cb80(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4,int *param_5,
                 undefined8 param_6,int *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  double dVar12;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ulong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  float local_48;
  undefined8 local_40;
  undefined4 local_38 [2];
  
  if (*param_7 <= *param_5) {
    local_60 = *param_2;
    local_40 = *param_3;
    local_38[0] = FUN_00cb8018(param_1,&local_60,&local_40);
    uVar7 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))(param_1 + 0x380,local_38);
    uVar5 = (uint)uVar7;
    if ((((int)uVar5 < 0) || (*(uint *)(param_1 + 0x3bc) <= uVar5)) ||
       ((*(ulong *)(*(long *)(param_1 + 0x3a0) + (ulong)(uVar5 >> 6) * 8) >> (uVar7 & 0x3f) & 1) ==
        0)) {
      local_60 = local_60 & 0xffffffff00000000;
      iVar6 = FUN_0093ca28(param_1,param_2,param_3,&local_60);
      if (iVar6 < *param_5) {
        fVar8 = -(float)*param_4;
        fVar9 = -(float)((ulong)*param_4 >> 0x20);
        fVar11 = -*(float *)(param_4 + 1);
        fVar10 = *(float *)((long)param_4 + 0xc);
        fVar15 = *(float *)(param_4 + 2);
        fVar13 = (float)((ulong)*(undefined8 *)((long)param_4 + 0x14) >> 0x20);
        fVar17 = fVar8 * fVar8;
        fVar18 = fVar9 * fVar9;
        auVar3._4_4_ = fVar18;
        auVar3._0_4_ = fVar17;
        auVar3._8_4_ = fVar11 * fVar11;
        auVar3._12_4_ = fVar10 * fVar10;
        auVar4._4_4_ = fVar18;
        auVar4._0_4_ = fVar17;
        auVar4._8_4_ = fVar11 * fVar11;
        auVar4._12_4_ = fVar10 * fVar10;
        auVar19 = NEON_ext(auVar3,auVar4,8,1);
        fVar17 = SQRT(fVar17 + fVar18 + auVar19._0_4_ + auVar19._4_4_);
        fVar8 = fVar8 / fVar17;
        fVar9 = fVar9 / fVar17;
        fVar11 = fVar11 / fVar17;
        fVar10 = fVar10 / fVar17;
        auVar19._4_4_ = fVar9;
        auVar19._0_4_ = fVar8;
        auVar19._8_4_ = fVar11;
        auVar19._12_4_ = fVar10;
        auVar20._4_4_ = fVar9;
        auVar20._0_4_ = fVar8;
        auVar20._8_4_ = fVar11;
        auVar20._12_4_ = fVar10;
        auVar19 = NEON_ext(auVar19,auVar20,8,1);
        fVar17 = (float)*(undefined8 *)((long)param_4 + 0x14);
        auVar1._4_4_ = fVar9;
        auVar1._0_4_ = fVar8;
        auVar1._8_4_ = fVar11;
        auVar1._12_4_ = fVar10;
        auVar2._4_4_ = fVar9;
        auVar2._0_4_ = fVar8;
        auVar2._8_4_ = fVar11;
        auVar2._12_4_ = fVar10;
        auVar20 = NEON_ext(auVar1,auVar2,4,1);
        fVar16 = fVar15 * fVar9 - fVar17 * fVar8;
        fVar16 = fVar16 + fVar16;
        dVar12 = (double)CONCAT44(fVar13 * fVar8,fVar17 * auVar19._0_4_) -
                 (double)CONCAT44(fVar15 * auVar20._4_4_,fVar13 * auVar20._0_4_);
        fVar18 = SUB84(dVar12,0);
        fVar14 = (float)((ulong)dVar12 >> 0x20);
        fVar18 = fVar18 + fVar18;
        fVar14 = fVar14 + fVar14;
        uStack_58 = CONCAT44(fVar10,fVar11);
        local_60 = CONCAT44(fVar9,fVar8);
        dVar12 = (double)CONCAT44(auVar20._4_4_ * fVar18,auVar20._0_4_ * fVar16) -
                 (double)CONCAT44(fVar8 * fVar16,auVar19._0_4_ * fVar14);
        local_48 = (fVar8 * fVar14 - fVar9 * fVar18) + (fVar16 * fVar10 - fVar13);
        local_50 = CONCAT44(-fVar17 + fVar14 * fVar10 + (float)((ulong)dVar12 >> 0x20),
                            -fVar15 + fVar18 * fVar10 + SUB84(dVar12,0));
        FUN_00cb8240(param_1,param_3,param_2,&local_60);
        FUN_00cb8240(param_1,param_2,param_3,param_4);
      }
    }
  }
  return;
}


// ==== 0093cd24  FUN_0093cd24  size=812

void FUN_0093cd24(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,float *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined4 *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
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
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar33;
  undefined1 auVar32 [16];
  float fVar34;
  
  fVar8 = *(float *)(param_3 + 3);
  fVar9 = -(float)*param_1;
  fVar10 = -(float)((ulong)*param_1 >> 0x20);
  fVar12 = -*(float *)(param_1 + 1);
  fVar11 = *(float *)((long)param_1 + 0xc);
  fVar13 = fVar9 * fVar9;
  fVar15 = fVar10 * fVar10;
  auVar3._4_4_ = fVar15;
  auVar3._0_4_ = fVar13;
  auVar3._8_4_ = fVar12 * fVar12;
  auVar3._12_4_ = fVar11 * fVar11;
  auVar4._4_4_ = fVar15;
  auVar4._0_4_ = fVar13;
  auVar4._8_4_ = fVar12 * fVar12;
  auVar4._12_4_ = fVar11 * fVar11;
  auVar28 = NEON_ext(auVar3,auVar4,8,1);
  fVar15 = SQRT(fVar13 + fVar15 + auVar28._0_4_ + auVar28._4_4_);
  fVar13 = *(float *)(param_1 + 2);
  fVar18 = *(float *)(param_3 + 1);
  fVar19 = *(float *)((long)param_3 + 0xc);
  auVar29._0_4_ = fVar9 / fVar15;
  auVar29._4_4_ = fVar10 / fVar15;
  auVar29._8_4_ = fVar12 / fVar15;
  auVar29._12_4_ = fVar11 / fVar15;
  fVar9 = (float)param_3[2];
  fVar12 = (float)((ulong)param_3[2] >> 0x20);
  auVar28 = NEON_ext(auVar29,auVar29,8,1);
  auVar32 = NEON_ext(auVar29,auVar29,4,1);
  fVar11 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x14) >> 0x20);
  fVar16 = (float)((ulong)*param_3 >> 0x20);
  fVar30 = auVar28._0_4_;
  fVar31 = auVar32._0_4_;
  fVar33 = auVar32._4_4_;
  dVar23 = (double)CONCAT44(fVar33 * fVar9,fVar31 * fVar8) -
           (double)CONCAT44(auVar29._0_4_ * fVar8,fVar30 * fVar12);
  fVar10 = (float)*(undefined8 *)((long)param_1 + 0x14);
  fVar15 = (float)*param_3;
  dVar26 = (double)CONCAT44(fVar11 * auVar29._0_4_,fVar10 * fVar30) -
           (double)CONCAT44(fVar13 * fVar33,fVar11 * fVar31);
  fVar34 = fVar13 * auVar29._4_4_ - fVar10 * auVar29._0_4_;
  fVar21 = auVar29._0_4_ * fVar12 - auVar29._4_4_ * fVar9;
  fVar34 = fVar34 + fVar34;
  fVar21 = fVar21 + fVar21;
  fVar14 = ((fVar19 * auVar29._12_4_ - fVar15 * auVar29._0_4_) - auVar29._4_4_ * fVar16) -
           fVar18 * auVar29._8_4_;
  fVar22 = SUB84(dVar23,0);
  fVar24 = (float)((ulong)dVar23 >> 0x20);
  fVar22 = fVar22 + fVar22;
  fVar24 = fVar24 + fVar24;
  fVar25 = SUB84(dVar26,0);
  fVar27 = (float)((ulong)dVar26 >> 0x20);
  fVar25 = fVar25 + fVar25;
  fVar27 = fVar27 + fVar27;
  dVar23 = (double)CONCAT44(fVar18 * auVar29._12_4_ + fVar33 * fVar19 + fVar16 * auVar29._0_4_,
                            fVar16 * auVar29._12_4_ + fVar31 * fVar19 + fVar15 * fVar30) -
           (double)CONCAT44(fVar15 * auVar29._4_4_,auVar29._0_4_ * fVar18);
  fVar15 = (fVar15 * auVar29._12_4_ + fVar19 * auVar29._0_4_ + fVar18 * auVar29._4_4_) -
           fVar16 * auVar29._8_4_;
  fVar16 = SUB84(dVar23,0);
  dVar26 = (double)CONCAT44(fVar33 * fVar22,fVar31 * fVar21) -
           (double)CONCAT44(auVar29._0_4_ * fVar21,fVar30 * fVar24);
  fVar17 = (float)((ulong)dVar23 >> 0x20);
  dVar23 = (double)CONCAT44(fVar33 * fVar25,fVar31 * fVar34) -
           (double)CONCAT44(auVar29._0_4_ * fVar34,fVar30 * fVar27);
  fVar18 = fVar15 * fVar15;
  fVar19 = fVar16 * fVar16;
  auVar5._4_4_ = fVar19;
  auVar5._0_4_ = fVar18;
  auVar5._8_4_ = fVar17 * fVar17;
  auVar5._12_4_ = fVar14 * fVar14;
  auVar6._4_4_ = fVar19;
  auVar6._0_4_ = fVar18;
  auVar6._8_4_ = fVar17 * fVar17;
  auVar6._12_4_ = fVar14 * fVar14;
  auVar28 = NEON_ext(auVar5,auVar6,8,1);
  param_6[2] = CONCAT44(-fVar10 + fVar27 * auVar29._12_4_ + (float)((ulong)dVar23 >> 0x20) +
                        fVar12 + fVar24 * auVar29._12_4_ + (float)((ulong)dVar26 >> 0x20),
                        -fVar13 + fVar25 * auVar29._12_4_ + SUB84(dVar23,0) +
                        fVar9 + fVar22 * auVar29._12_4_ + SUB84(dVar26,0));
  fVar9 = SQRT(fVar18 + fVar19 + auVar28._0_4_ + auVar28._4_4_);
  *(float *)(param_6 + 3) =
       (auVar29._0_4_ * fVar27 - auVar29._4_4_ * fVar25) + (fVar34 * auVar29._12_4_ - fVar11) +
       (auVar29._0_4_ * fVar24 - auVar29._4_4_ * fVar22) + fVar8 + fVar21 * auVar29._12_4_;
  param_6[1] = CONCAT44(fVar14 / fVar9,fVar17 / fVar9);
  *param_6 = CONCAT44(fVar16 / fVar9,fVar15 / fVar9);
  dVar26 = DAT_004188c0;
  dVar23 = DAT_00418178;
  fVar8 = *(float *)(param_2 + 1);
  fVar9 = -(float)*param_3;
  fVar10 = -(float)((ulong)*param_3 >> 0x20);
  fVar11 = -*(float *)(param_3 + 1);
  fVar13 = *(float *)((long)param_3 + 0xc);
  fVar15 = (float)*param_2;
  fVar14 = (float)((ulong)*param_2 >> 0x20);
  auVar20._0_4_ = fVar9 * fVar9;
  auVar20._4_4_ = fVar10 * fVar10;
  auVar20._8_4_ = fVar11 * fVar11;
  auVar20._12_4_ = fVar13 * fVar13;
  auVar28 = NEON_ext(auVar20,auVar20,8,1);
  fVar12 = SQRT(auVar20._0_4_ + auVar20._4_4_ + auVar28._0_4_ + auVar28._4_4_);
  fVar9 = fVar9 / fVar12;
  fVar10 = fVar10 / fVar12;
  fVar11 = fVar11 / fVar12;
  fVar13 = fVar13 / fVar12;
  auVar28._4_4_ = fVar10;
  auVar28._0_4_ = fVar9;
  auVar28._8_4_ = fVar11;
  auVar28._12_4_ = fVar13;
  auVar32._4_4_ = fVar10;
  auVar32._0_4_ = fVar9;
  auVar32._8_4_ = fVar11;
  auVar32._12_4_ = fVar13;
  auVar28 = NEON_ext(auVar28,auVar32,4,1);
  auVar1._4_4_ = fVar10;
  auVar1._0_4_ = fVar9;
  auVar1._8_4_ = fVar11;
  auVar1._12_4_ = fVar13;
  auVar2._4_4_ = fVar10;
  auVar2._0_4_ = fVar9;
  auVar2._8_4_ = fVar11;
  auVar2._12_4_ = fVar13;
  auVar32 = NEON_ext(auVar1,auVar2,8,1);
  fVar18 = fVar14 * fVar9 - fVar15 * fVar10;
  dVar7 = (double)CONCAT44(fVar15 * auVar28._4_4_,fVar8 * auVar28._0_4_) -
          (double)CONCAT44(fVar8 * fVar9,fVar14 * auVar32._0_4_);
  fVar18 = fVar18 + fVar18;
  fVar11 = SUB84(dVar7,0);
  fVar12 = (float)((ulong)dVar7 >> 0x20);
  fVar11 = fVar11 + fVar11;
  fVar12 = fVar12 + fVar12;
  dVar7 = (double)CONCAT44(auVar28._4_4_ * fVar11,auVar28._0_4_ * fVar18) -
          (double)CONCAT44(fVar9 * fVar18,auVar32._0_4_ * fVar12);
  *(float *)(param_7 + 1) = (fVar9 * fVar12 - fVar10 * fVar11) + fVar8 + fVar18 * fVar13;
  *param_7 = CONCAT44(fVar14 + fVar12 * fVar13 + (float)((ulong)dVar7 >> 0x20),
                      fVar15 + fVar11 * fVar13 + SUB84(dVar7,0));
  *param_8 = 0x3dcccccd;
  fVar9 = SQRT(*(float *)(param_6 + 2) +
               *(float *)(param_6 + 2) *
               (*(float *)((long)param_6 + 0x14) +
               *(float *)((long)param_6 + 0x14) * *(float *)(param_6 + 3) * *(float *)(param_6 + 3))
              );
  if (fVar9 <= 1.0) {
    fVar9 = 1.0;
  }
  fVar9 = (float)NEON_fminnm(fVar9,0x41a00000);
  fVar11 = (float)((double)fVar9 * dVar26 + dVar23);
  fVar10 = (float)((((double)fVar9 * dVar26 + DAT_00418a40) / 180.0) * DAT_00417f88);
  fVar11 = 1.0 / (fVar9 * fVar9 * fVar11 * fVar11);
  fVar9 = 1.0 / (fVar9 * fVar9 * fVar10 * fVar10);
  param_4[0x3a] = 0.0;
  param_4[0x3b] = 0.0;
  param_4[0x38] = 0.0;
  param_4[0x39] = 0.0;
  param_4[0x3e] = 0.0;
  param_4[0x3f] = 0.0;
  param_4[0x3c] = 0.0;
  param_4[0x3d] = 0.0;
  param_4[0x32] = 0.0;
  param_4[0x33] = 0.0;
  param_4[0x30] = 0.0;
  param_4[0x31] = 0.0;
  param_4[0x36] = 0.0;
  param_4[0x37] = 0.0;
  param_4[0x34] = 0.0;
  param_4[0x35] = 0.0;
  param_4[0x2a] = 0.0;
  param_4[0x2b] = 0.0;
  param_4[0x28] = 0.0;
  param_4[0x29] = 0.0;
  param_4[0x2e] = 0.0;
  param_4[0x2f] = 0.0;
  param_4[0x2c] = 0.0;
  param_4[0x2d] = 0.0;
  param_4[0x22] = 0.0;
  param_4[0x23] = 0.0;
  param_4[0x20] = 0.0;
  param_4[0x21] = 0.0;
  param_4[0x26] = 0.0;
  param_4[0x27] = 0.0;
  param_4[0x24] = 0.0;
  param_4[0x25] = 0.0;
  param_4[0x1a] = 0.0;
  param_4[0x1b] = 0.0;
  param_4[0x18] = 0.0;
  param_4[0x19] = 0.0;
  param_4[0x1e] = 0.0;
  param_4[0x1f] = 0.0;
  param_4[0x1c] = 0.0;
  param_4[0x1d] = 0.0;
  param_4[0x12] = 0.0;
  param_4[0x13] = 0.0;
  param_4[0x10] = 0.0;
  param_4[0x11] = 0.0;
  param_4[0x16] = 0.0;
  param_4[0x17] = 0.0;
  param_4[0x14] = 0.0;
  param_4[0x15] = 0.0;
  param_4[10] = 0.0;
  param_4[0xb] = 0.0;
  param_4[8] = 0.0;
  param_4[9] = 0.0;
  param_4[0xe] = 0.0;
  param_4[0xf] = 0.0;
  param_4[0xc] = 0.0;
  param_4[0xd] = 0.0;
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  param_4[0] = 0.0;
  param_4[1] = 0.0;
  param_4[6] = 0.0;
  param_4[7] = 0.0;
  param_4[4] = 0.0;
  param_4[5] = 0.0;
  param_4[0x36] = 13131.248;
  param_4[0x3f] = 13131.248;
  *param_4 = fVar11;
  param_4[9] = fVar11;
  param_4[0x12] = fVar11;
  param_4[0x1b] = fVar9;
  param_4[0x24] = fVar9;
  param_4[0x2d] = fVar9;
  param_5[1] = 0;
  *param_5 = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  return;
}


// ==== 0093d050  FUN_0093d050  size=716

void FUN_0093d050(int *param_1,long param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long ****pppplVar8;
  long *****ppppplVar9;
  long *****ppppplVar10;
  long lVar11;
  long ****pppplVar12;
  long *plVar13;
  long *****ppppplVar14;
  undefined8 local_80;
  long ****local_78;
  long ****local_70;
  long local_68;
  
  local_70 = (long ****)0x0;
  local_68 = 0;
  plVar13 = *(long **)(param_3 + 8);
  plVar2 = *(long **)(param_3 + 0x10);
  local_78 = (long ****)&local_70;
  if (plVar13 == plVar2) {
    param_1[0] = -1;
    param_1[1] = -1;
  }
  else {
    plVar1 = (long *)(param_2 + 0x1e0);
    do {
      lVar11 = *plVar13;
                    /* try { // try from 0093d0dc to 0093d0e3 has its CatchHandler @ 0093d320 */
      uVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar11 + 8);
      uVar4 = (uint)uVar7;
      if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_2 + 0x21c))) &&
          ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1)
           != 0)) &&
         (*(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(lVar11 + 8) * 4) ==
          *(int *)(lVar11 + 0xc))) {
        local_80 = *(undefined8 *)(*plVar13 + 8);
                    /* try { // try from 0093d134 to 0093d1df has its CatchHandler @ 0093d31c */
        iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_80);
        lVar11 = *(long *)(param_2 + 0x290) + (long)iVar5 * 0x150;
        iVar5 = *(int *)(lVar11 + 0x70);
        uVar4 = *(uint *)(lVar11 + 0x74);
        ppppplVar14 = &local_70;
        ppppplVar9 = &local_70;
        ppppplVar10 = (long *****)local_70;
        while (ppppplVar10 != (long *****)0x0) {
          while( true ) {
            ppppplVar9 = ppppplVar10;
            iVar6 = *(int *)((long)ppppplVar9 + 0x1c);
            bVar3 = uVar4 < *(uint *)(ppppplVar9 + 4);
            if (iVar5 != iVar6) {
              bVar3 = iVar5 < iVar6;
            }
            if (!bVar3) break;
            ppppplVar10 = (long *****)*ppppplVar9;
            ppppplVar14 = ppppplVar9;
            if ((long *****)*ppppplVar9 == (long *****)0x0) {
              pppplVar12 = *ppppplVar9;
              goto joined_r0x0093d214;
            }
          }
          bVar3 = *(uint *)(ppppplVar9 + 4) < uVar4;
          if (iVar5 != iVar6) {
            bVar3 = iVar6 < iVar5;
          }
          if (!bVar3) break;
          ppppplVar14 = ppppplVar9 + 1;
          ppppplVar10 = (long *****)*ppppplVar14;
        }
        pppplVar12 = *ppppplVar14;
joined_r0x0093d214:
        if (pppplVar12 == (long ****)0x0) {
          pppplVar12 = (long ****)FUN_0068b3fc(0x28);
          *(int *)((long)pppplVar12 + 0x1c) = iVar5;
          *(uint *)(pppplVar12 + 4) = uVar4;
          *(undefined4 *)((long)pppplVar12 + 0x24) = 0;
          *pppplVar12 = (long ***)0x0;
          pppplVar12[1] = (long ***)0x0;
          pppplVar12[2] = (long ***)ppppplVar9;
          *ppppplVar14 = pppplVar12;
          pppplVar8 = pppplVar12;
          if ((long *****)*local_78 != (long *****)0x0) {
            pppplVar8 = *ppppplVar14;
            local_78 = (long ****)*local_78;
          }
          FUN_0068b434(local_70,pppplVar8);
          local_68 = local_68 + 1;
        }
        *(int *)((long)pppplVar12 + 0x24) = *(int *)((long)pppplVar12 + 0x24) + 1;
      }
      plVar13 = plVar13 + 1;
    } while (plVar13 != plVar2);
    param_1[0] = -1;
    param_1[1] = -1;
    if ((long *****)local_78 != &local_70) {
      iVar5 = -1;
      ppppplVar14 = (long *****)local_78;
      do {
                    /* try { // try from 0093d258 to 0093d27b has its CatchHandler @ 0093d324 */
        iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))
                          ((long *)(param_2 + 0x2b0),(long)ppppplVar14 + 0x1c);
        FUN_00cb8418(&local_80,param_2,*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0 + 0xa8);
        if (((int)local_80 != -1) && (iVar6 = *(int *)((long)ppppplVar14 + 0x24), iVar5 < iVar6)) {
          *param_1 = (int)local_80;
          param_1[1] = local_80._4_4_;
          iVar5 = iVar6;
        }
        ppppplVar9 = (long *****)ppppplVar14[1];
        if ((long *****)ppppplVar14[1] == (long *****)0x0) {
          ppppplVar9 = ppppplVar14 + 2;
          ppppplVar10 = (long *****)*ppppplVar9;
          if ((long *****)*ppppplVar10 != ppppplVar14) {
            do {
              pppplVar12 = *ppppplVar9;
              ppppplVar9 = (long *****)(pppplVar12 + 2);
              ppppplVar10 = (long *****)*ppppplVar9;
            } while (*ppppplVar10 != pppplVar12);
          }
        }
        else {
          do {
            ppppplVar10 = ppppplVar9;
            ppppplVar9 = (long *****)*ppppplVar10;
          } while ((long *****)*ppppplVar10 != (long *****)0x0);
        }
        ppppplVar14 = ppppplVar10;
      } while (ppppplVar10 != &local_70);
    }
  }
  FUN_0068cfac(&local_78,local_70);
  return;
}


// ==== 0093d33c  FUN_0093d33c  size=396

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093d33c(undefined1 *param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  int local_48 [4];
  void *local_38;
  
  lVar1 = param_2 + 8;
  FUN_00cb8418(local_48,param_3,lVar1);
  if (local_48[0] == -1) {
    if ((PTR_PTR_0199aed8[0x10] & 0xe) != 0) {
      iVar4 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(param_3 + 0x1e0,lVar1);
      FUN_0071614c(local_48,*(long *)(param_3 + 0x290) + (long)iVar4 * 0x150);
                    /* try { // try from 0093d41c to 0093d433 has its CatchHandler @ 0093d4dc */
      FUN_01911fec(local_60,local_48,0,8,local_48);
      if (((byte)local_48[0] & 1) != 0) {
        free(local_38);
      }
      uVar2 = (ulong)(local_60[0] >> 1);
      pvVar3 = (void *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        uVar2 = local_58;
        pvVar3 = local_50;
      }
                    /* try { // try from 0093d468 to 0093d483 has its CatchHandler @ 0093d4c8 */
      FUN_006a054c(PTR_PTR_0199aed8,2,
                   "ImmPoint\'s latest observations on PG keyRig: frameID {} uid {}",0x3e,
                   *(undefined8 *)(param_2 + 0x60),pvVar3,uVar2);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
    }
    uVar9 = _UNK_00415c78;
    uVar8 = _DAT_00415c70;
    *param_1 = 0;
    uVar6 = 0;
    *(undefined8 *)(param_1 + 0x18) = uVar9;
    *(undefined8 *)(param_1 + 0x10) = uVar8;
    uVar7 = 0;
  }
  else {
    iVar4 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(param_3 + 0x1e0,lVar1);
    iVar4 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))
                      (param_3 + 0x7c0,
                       *(long *)(param_3 + 0x290) + (long)iVar4 * 0x150 +
                       (long)*(char *)(param_2 + 0x10) * 4 + 0x80);
    puVar5 = (undefined8 *)(*(long *)(param_3 + 0x800) + (long)iVar4 * 0x30);
    uVar9 = puVar5[1];
    uVar8 = *puVar5;
    uVar6 = puVar5[2];
    uVar7 = *(undefined4 *)(puVar5 + 3);
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x18) = uVar9;
    *(undefined8 *)(param_1 + 0x10) = uVar8;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  return;
}


// ==== 0093d4f8  FUN_0093d4f8  size=1980

uint FUN_0093d4f8(long param_1,long param_2,float *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  float *__ptr;
  float *pfVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  char *pcVar16;
  undefined8 in_x7;
  undefined8 *puVar17;
  float *pfVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar27;
  float *pfVar28;
  long *plVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar38;
  float fVar39;
  double dVar40;
  float fVar41;
  float fVar42;
  float *local_130;
  float *local_128;
  float *local_120;
  float *local_118;
  float *local_110;
  float *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  long lStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  long local_98;
  
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  plVar29 = *(long **)(param_1 + 8);
  plVar1 = *(long **)(param_1 + 0x10);
  uVar25 = (long)plVar1 - (long)plVar29;
  if ((int)(uVar25 >> 3) < 2) {
    uVar15 = 0;
    goto LAB_0093dc24;
  }
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  local_f8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_118 = (float *)0x0;
  local_110 = (float *)0x0;
  local_108 = (float *)0x0;
  local_130 = (float *)0x0;
  local_128 = (float *)0x0;
  local_120 = (float *)0x0;
  if (uVar25 * 0x20000000 == 0) {
    if (plVar29 != plVar1) goto LAB_0093d5e4;
LAB_0093db9c:
    uVar25 = 0;
    local_130 = local_128;
LAB_0093dbac:
    if ((PTR_PTR_0199aed8[0x10] & 0xf) != 0) {
                    /* try { // try from 0093dbc0 to 0093dbdf has its CatchHandler @ 0093dcb4 */
      FUN_0069c7cc(PTR_PTR_0199aed8,1,"Insufficient observations ({}) to triangulateImmaturePoint",
                   0x3a,uVar25);
    }
    uVar15 = 0;
  }
  else {
    if ((long)(uVar25 * 0x20000000) < 0) {
                    /* try { // try from 0093dc68 to 0093dc73 has its CatchHandler @ 0093dcd4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar20 = (uVar25 & 0x7ffffffff) << 2;
                    /* try { // try from 0093d580 to 0093d5cb has its CatchHandler @ 0093dcd4 */
    local_e8 = (undefined8 *)FUN_0068b3fc(lVar20);
    lVar26 = (long)(uVar25 * 0x20000000) >> 0x20;
    local_d8 = local_e8 + lVar26 * 4;
    local_e0 = local_e8;
    local_100 = (undefined8 *)FUN_0068b3fc(lVar20);
    local_f0 = local_100 + lVar26 * 4;
    local_f8 = local_100;
    local_118 = (float *)FUN_0068b3fc(uVar25 & 0x7ffffffff);
    local_108 = local_118 + lVar26 * 2;
    local_110 = local_118;
    local_128 = (float *)FUN_0068b3fc((uVar25 & 0x7ffffffff) << 1);
    local_120 = local_128 + lVar26 * 4;
    if (plVar29 == plVar1) goto LAB_0093db9c;
LAB_0093d5e4:
    local_130 = local_128;
    do {
                    /* try { // try from 0093d650 to 0093d65b has its CatchHandler @ 0093dcdc */
      FUN_0093d33c(&local_d0,*plVar29,param_2);
      uVar14 = local_a8;
      uVar13 = uStack_ac;
      uVar12 = local_b0;
      uVar11 = uStack_b8;
      uVar23 = local_c0;
      if ((char)local_d0 != '\0') {
        lVar26 = *plVar29;
                    /* try { // try from 0093d684 to 0093d6d7 has its CatchHandler @ 0093dcd8 */
        uVar25 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                           ((long *)(param_2 + 0x1e0),lVar26 + 8);
        uVar15 = (uint)uVar25;
        if (((-1 < (int)uVar15) && (uVar15 < *(uint *)(param_2 + 0x21c))) &&
           ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar15 >> 6) * 8) >> (uVar25 & 0x3f) &
            1) != 0)) {
          iVar2 = *(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(lVar26 + 8) * 4);
          if (iVar2 == *(int *)(lVar26 + 0xc)) {
            local_d0 = CONCAT44(iVar2,*(int *)(lVar26 + 8));
            pcVar16 = (char *)FUN_00cb7fe8(param_2,&local_d0);
            puVar27 = local_e0;
            puVar10 = local_e8;
            if (*pcVar16 != '\0') {
              fVar42 = (float)((ulong)*(undefined8 *)(pcVar16 + 0x18) >> 0x20);
              fVar30 = *(float *)(pcVar16 + 0x20);
              fVar34 = -(float)*(undefined8 *)(pcVar16 + 0x10);
              fVar35 = -(float)((ulong)*(undefined8 *)(pcVar16 + 0x10) >> 0x20);
              fVar38 = -(float)*(undefined8 *)(pcVar16 + 0x18);
              fVar32 = fVar34 * fVar34;
              fVar33 = fVar35 * fVar35;
              auVar36._4_4_ = fVar33;
              auVar36._0_4_ = fVar32;
              auVar36._8_4_ = fVar38 * fVar38;
              auVar36._12_4_ = fVar42 * fVar42;
              auVar37._4_4_ = fVar33;
              auVar37._0_4_ = fVar32;
              auVar37._8_4_ = fVar38 * fVar38;
              auVar37._12_4_ = fVar42 * fVar42;
              auVar36 = NEON_ext(auVar36,auVar37,8,1);
              fVar32 = SQRT(fVar32 + fVar33 + auVar36._0_4_ + auVar36._4_4_);
              fVar34 = fVar34 / fVar32;
              fVar35 = fVar35 / fVar32;
              fVar38 = fVar38 / fVar32;
              fVar42 = fVar42 / fVar32;
              auVar4._4_4_ = fVar35;
              auVar4._0_4_ = fVar34;
              auVar4._8_4_ = fVar38;
              auVar4._12_4_ = fVar42;
              auVar5._4_4_ = fVar35;
              auVar5._0_4_ = fVar34;
              auVar5._8_4_ = fVar38;
              auVar5._12_4_ = fVar42;
              auVar36 = NEON_ext(auVar4,auVar5,8,1);
              fVar31 = (float)((ulong)*(undefined8 *)(pcVar16 + 0x24) >> 0x20);
              auVar6._4_4_ = fVar35;
              auVar6._0_4_ = fVar34;
              auVar6._8_4_ = fVar38;
              auVar6._12_4_ = fVar42;
              auVar7._4_4_ = fVar35;
              auVar7._0_4_ = fVar34;
              auVar7._8_4_ = fVar38;
              auVar7._12_4_ = fVar42;
              auVar37 = NEON_ext(auVar6,auVar7,4,1);
              fVar32 = (float)*(undefined8 *)(pcVar16 + 0x24);
              dVar40 = (double)CONCAT44(fVar31 * fVar34,fVar32 * auVar36._0_4_) -
                       (double)CONCAT44(fVar30 * auVar37._4_4_,fVar31 * auVar37._0_4_);
              fVar33 = fVar30 * fVar35 - fVar32 * fVar34;
              fVar33 = fVar33 + fVar33;
              fVar39 = SUB84(dVar40,0);
              fVar41 = (float)((ulong)dVar40 >> 0x20);
              fVar39 = fVar39 + fVar39;
              fVar41 = fVar41 + fVar41;
              dVar40 = (double)CONCAT44(fVar34 * fVar41,auVar36._0_4_ * fVar39) -
                       (double)CONCAT44(fVar35 * fVar39,fVar34 * fVar33);
              fVar30 = (fVar42 * fVar39 - fVar30) + (fVar33 * fVar35 - fVar38 * fVar41);
              uVar22 = CONCAT44((float)((ulong)dVar40 >> 0x20) + -fVar31 + fVar33 * fVar42,
                                SUB84(dVar40,0) + -fVar32 + fVar41 * fVar42);
              if (local_e0 < local_d8) {
                local_e0[1] = CONCAT44(fVar42,fVar38);
                *local_e0 = CONCAT44(fVar35,fVar34);
                *(float *)(local_e0 + 2) = fVar30;
                *(undefined8 *)((long)local_e0 + 0x14) = uVar22;
                local_e0 = local_e0 + 4;
              }
              else {
                lVar26 = (long)local_e0 - (long)local_e8 >> 5;
                uVar25 = lVar26 + 1;
                if (uVar25 >> 0x3b != 0) {
                    /* try { // try from 0093dc74 to 0093dc7b has its CatchHandler @ 0093dcd0 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_e8);
                }
                uVar19 = (long)local_d8 - (long)local_e8 >> 4;
                if (uVar25 <= uVar19) {
                  uVar25 = uVar19;
                }
                if (0x3fffffffffffffe < (ulong)((long)local_d8 - (long)local_e8 >> 5)) {
                  uVar25 = 0x7ffffffffffffff;
                }
                if (uVar25 == 0) {
                  lVar20 = 0;
                }
                else {
                  if (uVar25 >> 0x3b != 0) {
                    /* try { // try from 0093dc8c to 0093dc97 has its CatchHandler @ 0093dcd0 */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 0093d7fc to 0093d7ff has its CatchHandler @ 0093dcbc */
                  lVar20 = FUN_0068b3fc(uVar25 << 5);
                }
                local_e0 = (undefined8 *)(lVar20 + lVar26 * 0x20);
                local_e0[1] = CONCAT44(fVar42,fVar38);
                *local_e0 = CONCAT44(fVar35,fVar34);
                *(float *)(local_e0 + 2) = fVar30;
                *(undefined8 *)((long)local_e0 + 0x14) = uVar22;
                puVar17 = local_e0;
                puVar8 = puVar27;
                for (; puVar27 != puVar10; puVar27 = puVar27 + -4) {
                  uVar22 = puVar27[-4];
                  puVar17[-3] = puVar27[-3];
                  puVar17[-4] = uVar22;
                  uVar22 = puVar27[-2];
                  *(undefined4 *)(puVar17 + -1) = *(undefined4 *)(puVar27 + -1);
                  puVar17[-2] = uVar22;
                  puVar17 = puVar17 + -4;
                  puVar8 = local_e8;
                }
                local_d8 = (undefined8 *)(lVar20 + uVar25 * 0x20);
                local_e0 = local_e0 + 4;
                local_e8 = puVar17;
                if (puVar8 != (undefined8 *)0x0) {
                  free(puVar8);
                }
              }
              puVar27 = local_f8;
              puVar10 = local_100;
              if (local_f8 < local_f0) {
                *(undefined4 *)(local_f8 + 2) = uVar12;
                *(undefined4 *)((long)local_f8 + 0x14) = uVar13;
                *(undefined4 *)(local_f8 + 3) = uVar14;
                local_f8[1] = uVar11;
                *local_f8 = uVar23;
                local_f8 = local_f8 + 4;
              }
              else {
                lVar26 = (long)local_f8 - (long)local_100 >> 5;
                uVar25 = lVar26 + 1;
                if (uVar25 >> 0x3b != 0) {
                    /* try { // try from 0093dc7c to 0093dc83 has its CatchHandler @ 0093dccc */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_100);
                }
                uVar19 = (long)local_f0 - (long)local_100 >> 4;
                if (uVar25 <= uVar19) {
                  uVar25 = uVar19;
                }
                if (0x3fffffffffffffe < (ulong)((long)local_f0 - (long)local_100 >> 5)) {
                  uVar25 = 0x7ffffffffffffff;
                }
                if (uVar25 == 0) {
                  lVar20 = 0;
                }
                else {
                  if (uVar25 >> 0x3b != 0) {
                    /* try { // try from 0093dc98 to 0093dca3 has its CatchHandler @ 0093dccc */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 0093d8dc to 0093d8df has its CatchHandler @ 0093dcd8 */
                  lVar20 = FUN_0068b3fc(uVar25 << 5);
                }
                local_f8 = (undefined8 *)(lVar20 + lVar26 * 0x20);
                local_f8[1] = uVar11;
                *local_f8 = uVar23;
                *(undefined4 *)(local_f8 + 2) = uVar12;
                *(undefined4 *)((long)local_f8 + 0x14) = uVar13;
                *(undefined4 *)(local_f8 + 3) = uVar14;
                puVar17 = local_f8;
                puVar8 = puVar27;
                for (; puVar27 != puVar10; puVar27 = puVar27 + -4) {
                  uVar23 = puVar27[-4];
                  puVar17[-3] = puVar27[-3];
                  puVar17[-4] = uVar23;
                  uVar23 = puVar27[-2];
                  *(undefined4 *)(puVar17 + -1) = *(undefined4 *)(puVar27 + -1);
                  puVar17[-2] = uVar23;
                  puVar17 = puVar17 + -4;
                  puVar8 = local_100;
                }
                local_f0 = (undefined8 *)(lVar20 + uVar25 * 0x20);
                local_f8 = local_f8 + 4;
                local_100 = puVar17;
                if (puVar8 != (undefined8 *)0x0) {
                  free(puVar8);
                }
              }
              pfVar28 = local_110;
              pfVar9 = local_118;
              lVar26 = *plVar29;
              fVar30 = *(float *)(lVar26 + 0x5c);
              if (local_110 < local_108) {
                *local_110 = *(float *)(lVar26 + 0x54) / fVar30;
                local_110[1] = *(float *)(lVar26 + 0x58) / fVar30;
                local_110 = local_110 + 2;
              }
              else {
                lVar20 = (long)local_110 - (long)local_118 >> 3;
                uVar25 = lVar20 + 1;
                if (uVar25 >> 0x3d != 0) {
                    /* try { // try from 0093dc84 to 0093dc8b has its CatchHandler @ 0093dcc8 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_118);
                }
                uVar19 = (long)local_108 - (long)local_118 >> 2;
                if (uVar25 <= uVar19) {
                  uVar25 = uVar19;
                }
                if (0xffffffffffffffe < (ulong)((long)local_108 - (long)local_118 >> 3)) {
                  uVar25 = 0x1fffffffffffffff;
                }
                if (uVar25 == 0) {
                  lVar21 = 0;
                }
                else {
                  if (uVar25 >> 0x3d != 0) {
                    /* try { // try from 0093dca4 to 0093dcaf has its CatchHandler @ 0093dcc8 */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 0093d9d0 to 0093d9d3 has its CatchHandler @ 0093dcb8 */
                  lVar21 = FUN_0068b3fc(uVar25 << 3);
                }
                local_110 = (float *)(lVar21 + lVar20 * 8);
                *local_110 = *(float *)(lVar26 + 0x54) / fVar30;
                local_110[1] = *(float *)(lVar26 + 0x58) / fVar30;
                pfVar18 = local_110;
                __ptr = pfVar28;
                while (pfVar28 != pfVar9) {
                  pfVar28 = pfVar28 + -2;
                  pfVar18 = pfVar18 + -2;
                  *(undefined8 *)pfVar18 = *(undefined8 *)pfVar28;
                  __ptr = local_118;
                }
                local_108 = (float *)(lVar21 + uVar25 * 8);
                local_110 = local_110 + 2;
                local_118 = pfVar18;
                if (__ptr != (float *)0x0) {
                  free(__ptr);
                }
              }
              lVar26 = *plVar29;
              local_d0 = lVar26 + 0x20;
              lStack_c8 = local_d0;
              if (local_128 < local_120) {
                *local_128 = *(float *)(lVar26 + 0x20) +
                             *(float *)(lVar26 + 0x20) *
                             *(float *)(lVar26 + 0x24) * *(float *)(lVar26 + 0x24);
                local_128[1] = *(float *)(lVar26 + 0x28) +
                               *(float *)(lVar26 + 0x20) *
                               *(float *)(lVar26 + 0x2c) * *(float *)(lVar26 + 0x24);
                local_128[2] = *(float *)(lVar26 + 0x20) +
                               *(float *)(lVar26 + 0x28) *
                               *(float *)(lVar26 + 0x24) * *(float *)(lVar26 + 0x2c);
                local_128[3] = *(float *)(lVar26 + 0x28) +
                               *(float *)(lVar26 + 0x28) *
                               *(float *)(lVar26 + 0x2c) * *(float *)(lVar26 + 0x2c);
                local_128 = local_128 + 4;
              }
              else {
                    /* try { // try from 0093da50 to 0093da5b has its CatchHandler @ 0093dcc4 */
                FUN_0093e4f4(&local_130,&local_d0);
              }
            }
          }
        }
      }
      plVar29 = plVar29 + 1;
    } while (plVar29 != plVar1);
    lVar26 = (long)local_110 - (long)local_118;
    uVar25 = lVar26 >> 3;
    if (uVar25 < 2) goto LAB_0093dbac;
    if ((((lVar26 == -8) || ((local_118 == (float *)0x0 && (lVar26 != 0)))) ||
        (lVar26 = (long)local_e0 - (long)local_e8, lVar26 == -0x20)) ||
       (((local_e8 == (undefined8 *)0x0 && (lVar26 != 0)) ||
        ((lVar20 = (long)local_f8 - (long)local_100, lVar20 == -0x20 ||
         ((local_100 == (undefined8 *)0x0 && (lVar20 != 0)))))))) {
LAB_0093dc64:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 0093dabc to 0093dacb has its CatchHandler @ 0093dcd4 */
    uVar25 = FUN_0162ab24(param_3,uVar25,local_118,lVar26 >> 5,local_e8,lVar20 >> 5);
    if ((uVar25 & 1) == 0) {
      fVar30 = local_110[-2];
      *param_3 = fVar30;
      fVar32 = local_110[-1];
      param_3[2] = 10.0;
      *param_3 = fVar30 * 10.0;
      param_3[1] = fVar32 * 10.0;
    }
    lVar26 = (long)local_110 - (long)local_118;
    if ((((lVar26 == -8) ||
         ((((local_118 == (float *)0x0 && (lVar26 != 0)) ||
           (lVar20 = (long)local_e0 - (long)local_e8, lVar20 == -0x20)) ||
          ((local_e8 == (undefined8 *)0x0 && (lVar20 != 0)))))) ||
        ((lVar21 = (long)local_f8 - (long)local_100, lVar21 == -0x20 ||
         ((local_100 == (undefined8 *)0x0 && (lVar21 != 0)))))) ||
       ((lVar24 = (long)local_128 - (long)local_130, lVar24 == -0x10 ||
        ((local_130 == (float *)0x0 && (lVar24 != 0)))))) goto LAB_0093dc64;
                    /* try { // try from 0093db68 to 0093db7b has its CatchHandler @ 0093dcc0 */
    uVar15 = FUN_0162afa8(param_3,lVar26 >> 3,local_118,lVar20 >> 5,local_e8,lVar21 >> 5,local_100,
                          in_x7,lVar24 >> 4,local_130,0,0,0,0);
  }
  if (local_130 != (float *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (local_118 != (float *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (local_100 != (undefined8 *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_e8 != (undefined8 *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
LAB_0093dc24:
  if (*(long *)(lVar3 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar15 & 1;
}


// ==== 0093dd48  FUN_0093dd48  size=764

ulong FUN_0093dd48(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined1 (*pauVar1) [12];
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  char *pcVar10;
  long *plVar11;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  double dVar38;
  float local_80;
  float fStack_7c;
  int local_70;
  int iStack_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  float local_50;
  undefined8 local_4c;
  long local_38;
  long *plVar12;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar15 = 0;
  if (*(long **)(param_2 + 8) != *(long **)(param_2 + 0x10)) {
    uVar13 = 0;
    plVar11 = *(long **)(param_2 + 8);
    lVar16 = lVar15;
    do {
      plVar12 = plVar11 + 1;
      uVar14 = *(ulong *)(*plVar11 + 0x60);
      lVar15 = *plVar11;
      if (uVar14 <= uVar13) {
        lVar15 = lVar16;
        uVar14 = uVar13;
      }
      uVar13 = uVar14;
      plVar11 = plVar12;
      lVar16 = lVar15;
    } while (*(long **)(param_2 + 0x10) != plVar12);
  }
  if (((param_3 & 1) != 0) || (*(float *)(lVar15 + 0x50) < 0.0)) {
    uVar13 = FUN_0093d4f8(param_2,param_1,param_4);
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return (ulong)((uint)uVar13 & 1);
    }
    goto LAB_0093e040;
  }
  FUN_0093d33c(&local_70,lVar15,param_1);
  if ((char)local_70 == '\0') {
LAB_0093e018:
    uVar13 = 0;
  }
  else {
    uVar13 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,lVar15 + 8);
    uVar9 = (uint)uVar13;
    if ((((int)uVar9 < 0) || (*(uint *)(param_1 + 0x21c) <= uVar9)) ||
       ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar9 >> 6) * 8) >> (uVar13 & 0x3f) & 1) ==
        0)) goto LAB_0093e018;
    iVar2 = *(int *)(*(long *)(param_1 + 0x220) + (long)*(int *)(lVar15 + 8) * 4);
    if ((iVar2 != *(int *)(lVar15 + 0xc)) ||
       (local_70 = *(int *)(lVar15 + 8), iStack_6c = iVar2,
       pcVar10 = (char *)FUN_00cb7fe8(param_1,&local_70), *pcVar10 == '\0')) goto LAB_0093e018;
    fVar26 = *(float *)(lVar15 + 0x50);
    local_80 = (float)local_4c;
    fStack_7c = (float)((ulong)local_4c >> 0x20);
    fVar18 = -(float)local_60;
    fVar20 = -(float)((ulong)local_60 >> 0x20);
    fVar22 = -(float)uStack_58;
    fVar29 = (float)((ulong)uStack_58 >> 0x20);
    fVar23 = *(float *)(lVar15 + 0x5c) / fVar26;
    fVar27 = fVar18 * fVar18;
    fVar28 = fVar20 * fVar20;
    auVar5._4_4_ = fVar28;
    auVar5._0_4_ = fVar27;
    auVar5._8_4_ = fVar22 * fVar22;
    auVar5._12_4_ = fVar29 * fVar29;
    auVar6._4_4_ = fVar28;
    auVar6._0_4_ = fVar27;
    auVar6._8_4_ = fVar22 * fVar22;
    auVar6._12_4_ = fVar29 * fVar29;
    auVar31 = NEON_ext(auVar5,auVar6,8,1);
    fVar27 = SQRT(fVar27 + fVar28 + auVar31._0_4_ + auVar31._4_4_);
    fVar18 = fVar18 / fVar27;
    fVar20 = fVar20 / fVar27;
    fVar22 = fVar22 / fVar27;
    fVar29 = fVar29 / fVar27;
    auVar7._4_4_ = fVar20;
    auVar7._0_4_ = fVar18;
    auVar7._8_4_ = fVar22;
    auVar7._12_4_ = fVar29;
    auVar8._4_4_ = fVar20;
    auVar8._0_4_ = fVar18;
    auVar8._8_4_ = fVar22;
    auVar8._12_4_ = fVar29;
    auVar31 = NEON_ext(auVar7,auVar8,8,1);
    fVar21 = (float)*(undefined8 *)(lVar15 + 0x54) / fVar26;
    fVar26 = (float)((ulong)*(undefined8 *)(lVar15 + 0x54) >> 0x20) / fVar26;
    fVar34 = auVar31._0_4_;
    fVar35 = local_50 * fVar20 - local_80 * fVar18;
    fVar35 = fVar35 + fVar35;
    dVar38 = (double)CONCAT44(fStack_7c * fVar18,local_80 * fVar34) -
             (double)CONCAT44(local_50 * fVar22,fStack_7c * fVar20);
    fVar37 = fVar18 * fVar26 - fVar21 * fVar20;
    dVar30 = (double)CONCAT44(fVar21 * fVar22,fVar20 * fVar23) -
             (double)CONCAT44(fVar18 * fVar23,fVar34 * fVar26);
    fVar32 = SUB84(dVar38,0);
    fVar32 = fVar32 + fVar32;
    fVar33 = (float)((ulong)dVar38 >> 0x20);
    fVar33 = fVar33 + fVar33;
    fVar37 = fVar37 + fVar37;
    fVar24 = SUB84(dVar30,0);
    fVar24 = fVar24 + fVar24;
    fVar25 = (float)((ulong)dVar30 >> 0x20);
    fVar25 = fVar25 + fVar25;
    pauVar1 = (undefined1 (*) [12])(pcVar10 + 0x10);
    fVar17 = (float)((ulong)*(undefined8 *)(pcVar10 + 0x18) >> 0x20);
    uVar19 = *(undefined8 *)*pauVar1;
    fVar27 = (float)uVar19;
    fVar28 = (float)((ulong)uVar19 >> 0x20);
    dVar30 = (double)CONCAT44(fVar22 * fVar32,fVar20 * fVar35) -
             (double)CONCAT44(fVar18 * fVar35,fVar34 * fVar33);
    dVar38 = (double)CONCAT44(fVar22 * fVar24,fVar20 * fVar37) -
             (double)CONCAT44(fVar18 * fVar37,fVar34 * fVar25);
    auVar31._12_4_ = fVar17;
    auVar31._0_12_ = *pauVar1;
    auVar4._12_4_ = fVar17;
    auVar4._0_12_ = *pauVar1;
    auVar31 = NEON_ext(auVar31,auVar4,8,1);
    fVar22 = (fVar18 * fVar33 - fVar20 * fVar32) + (fVar35 * fVar29 - fStack_7c) +
             fVar23 + fVar37 * fVar29 + (fVar18 * fVar25 - fVar20 * fVar24);
    fVar18 = -local_50 + fVar32 * fVar29 + SUB84(dVar30,0) +
             fVar21 + fVar24 * fVar29 + SUB84(dVar38,0);
    fVar20 = -local_80 + fVar33 * fVar29 + (float)((ulong)dVar30 >> 0x20) +
             fVar26 + fVar25 * fVar29 + (float)((ulong)dVar38 >> 0x20);
    uVar36 = NEON_ext(uVar19,auVar31._0_8_,4,1);
    fVar24 = (float)((ulong)uVar36 >> 0x20);
    fVar23 = fVar27 * fVar20 - fVar28 * fVar18;
    dVar30 = (double)CONCAT44(fVar24 * fVar18,(float)uVar36 * fVar22) -
             (double)CONCAT44(fVar27 * fVar22,auVar31._0_4_ * fVar20);
    fVar23 = fVar23 + fVar23;
    fVar21 = SUB84(dVar30,0);
    fVar26 = (float)((ulong)dVar30 >> 0x20);
    fVar21 = fVar21 + fVar21;
    fVar26 = fVar26 + fVar26;
    uVar19 = *(undefined8 *)(pcVar10 + 0x20);
    dVar30 = (double)CONCAT44(fVar24 * fVar21,(float)uVar36 * fVar23) -
             (double)CONCAT44(fVar27 * fVar23,auVar31._0_4_ * fVar26);
    uVar13 = 1;
    *(float *)(param_4 + 1) =
         *(float *)(pcVar10 + 0x28) + (fVar27 * fVar26 - fVar28 * fVar21) + fVar22 + fVar23 * fVar17
    ;
    *param_4 = CONCAT44((float)((ulong)uVar19 >> 0x20) +
                        fVar20 + fVar26 * fVar17 + (float)((ulong)dVar30 >> 0x20),
                        (float)uVar19 + fVar18 + fVar21 * fVar17 + SUB84(dVar30,0));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return uVar13;
  }
LAB_0093e040:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar13);
}


// ==== 0093e044  FUN_0093e044  size=204

void FUN_0093e044(undefined8 param_1,long param_2,long *param_3,undefined8 param_4,byte param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  byte *local_38;
  byte local_24 [4];
  
  local_24[0] = param_5 & 1;
  local_38 = local_24;
  uVar3 = *(ulong *)(param_2 + 0x10);
  uVar4 = 0;
  do {
    if (-1 < *(short *)(*(long *)(param_2 + 0x30) + uVar4 * 2)) break;
    uVar4 = uVar4 + 1;
  } while (uVar4 <= uVar3);
  local_48 = param_1;
  uStack_40 = param_4;
  if (uVar4 != uVar3 + 1) {
    do {
      FUN_0093e110(&local_48,*(undefined8 *)(*(long *)(param_2 + 0x18) + uVar4 * 0x10 + 8));
      do {
        uVar5 = uVar4;
        uVar4 = uVar5 + 1;
        if (*(ulong *)(param_2 + 0x10) < uVar4) break;
      } while (*(short *)(*(long *)(param_2 + 0x30) + 2 + uVar5 * 2) < 0);
    } while (uVar3 != uVar5);
  }
  puVar1 = (undefined8 *)param_3[1];
  for (puVar2 = (undefined8 *)*param_3; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    FUN_0093e110(&local_48,*puVar2);
  }
  return;
}


// ==== 0093e110  FUN_0093e110  size=328

void FUN_0093e110(long *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *(long *)(param_2 + 8);
  if (*(long *)(param_2 + 0x10) == lVar6) {
    iVar5 = 0;
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do {
      lVar7 = *param_1;
      lVar6 = *(long *)(lVar6 + uVar3 * 8);
      uVar2 = (**(code **)(*(long *)(lVar7 + 0x1e0) + 0x30))(lVar7 + 0x1e0,lVar6 + 8);
      uVar1 = (uint)uVar2;
      if (((((int)uVar1 < 0) || (*(uint *)(lVar7 + 0x21c) <= uVar1)) ||
          ((*(ulong *)(*(long *)(lVar7 + 0x200) + (ulong)(uVar1 >> 6) * 8) >> (uVar2 & 0x3f) & 1) ==
           0)) || (*(int *)(*(long *)(lVar7 + 0x220) + (long)*(int *)(lVar6 + 8) * 4) !=
                   *(int *)(lVar6 + 0xc))) {
        if (*(long *)param_1[1] != 0) {
          FUN_00c382bc(*(long *)param_1[1],lVar6 + 0x68);
        }
        FUN_00c38164(param_2,iVar4);
      }
      else {
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 1;
      }
      lVar6 = *(long *)(param_2 + 8);
      uVar3 = (ulong)iVar4;
      uVar2 = *(long *)(param_2 + 0x10) - lVar6 >> 3;
    } while (uVar3 < uVar2);
  }
  if (((*(char *)param_1[2] != '\0') && (uVar2 != (long)iVar5)) &&
     ((*(uint *)(PTR_PTR_0199aed8 + 0x10) & 0xf) != 0)) {
    FUN_006a044c(PTR_PTR_0199aed8,1,
                 "Conflicted residual record between immPoint stored {} and actual valid-in-map {}",
                 0x50);
    return;
  }
  return;
}


// ==== 0093e258  FUN_0093e258  size=668

long * FUN_0093e258(undefined8 *param_1,long *param_2,long *param_3,long *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  plVar6 = param_1 + 1;
  if (plVar6 != param_2) {
    iVar1 = *param_5;
    uVar3 = param_5[1];
    iVar2 = *(int *)((long)param_2 + 0x1c);
    bVar4 = uVar3 < *(uint *)(param_2 + 4);
    if (iVar1 != iVar2) {
      bVar4 = iVar1 < iVar2;
    }
    if (!bVar4) {
      bVar4 = *(uint *)(param_2 + 4) < uVar3;
      if (iVar1 != iVar2) {
        bVar4 = iVar2 < iVar1;
      }
      if (!bVar4) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar7 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar7 = param_2 + 2;
        plVar9 = (long *)*plVar7;
        if ((long *)*plVar9 != param_2) {
          do {
            lVar8 = *plVar7;
            plVar7 = (long *)(lVar8 + 0x10);
            plVar9 = (long *)*plVar7;
          } while (*plVar9 != lVar8);
        }
      }
      else {
        do {
          plVar9 = plVar7;
          plVar7 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
      }
      if (plVar9 == plVar6) {
LAB_0093e440:
        if (param_2[1] == 0) {
          *param_3 = (long)param_2;
          return param_2 + 1;
        }
        *param_3 = (long)plVar9;
        return plVar9;
      }
      bVar4 = uVar3 < *(uint *)(plVar9 + 4);
      if (iVar1 != *(int *)((long)plVar9 + 0x1c)) {
        bVar4 = iVar1 < *(int *)((long)plVar9 + 0x1c);
      }
      if (bVar4) goto LAB_0093e440;
      if ((long *)*plVar6 != (long *)0x0) {
        plVar7 = param_1 + 1;
        plVar6 = (long *)*plVar6;
        do {
          while( true ) {
            plVar9 = plVar6;
            iVar2 = *(int *)((long)plVar9 + 0x1c);
            bVar4 = uVar3 < *(uint *)(plVar9 + 4);
            if (iVar1 != iVar2) {
              bVar4 = iVar1 < iVar2;
            }
            if (!bVar4) break;
            plVar7 = plVar9;
            plVar6 = (long *)*plVar9;
            if ((long *)*plVar9 == (long *)0x0) goto LAB_0093e4dc;
          }
          bVar4 = *(uint *)(plVar9 + 4) < uVar3;
          if (iVar1 != iVar2) {
            bVar4 = iVar2 < iVar1;
          }
          if (!bVar4) break;
          plVar7 = plVar9 + 1;
          plVar6 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
        *param_3 = (long)plVar9;
        return plVar7;
      }
      goto LAB_0093e4d0;
    }
  }
  plVar9 = (long *)*param_2;
  plVar7 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar5 = plVar9;
    if (plVar9 == (long *)0x0) {
      plVar7 = param_2 + 2;
      if (*(long **)*plVar7 == param_2) {
        do {
          lVar8 = *plVar7;
          plVar7 = (long *)(lVar8 + 0x10);
        } while (*(long *)*plVar7 == lVar8);
      }
      plVar7 = (long *)*plVar7;
    }
    else {
      do {
        plVar7 = plVar5;
        plVar5 = (long *)plVar7[1];
      } while ((long *)plVar7[1] != (long *)0x0);
    }
    iVar1 = *param_5;
    uVar3 = param_5[1];
    bVar4 = *(uint *)(plVar7 + 4) < uVar3;
    if (*(int *)((long)plVar7 + 0x1c) != iVar1) {
      bVar4 = *(int *)((long)plVar7 + 0x1c) < iVar1;
    }
    if (!bVar4) {
      if ((long *)*plVar6 != (long *)0x0) {
        plVar7 = param_1 + 1;
        plVar6 = (long *)*plVar6;
        do {
          while( true ) {
            plVar9 = plVar6;
            iVar2 = *(int *)((long)plVar9 + 0x1c);
            bVar4 = uVar3 < *(uint *)(plVar9 + 4);
            if (iVar1 != iVar2) {
              bVar4 = iVar1 < iVar2;
            }
            if (!bVar4) break;
            plVar7 = plVar9;
            plVar6 = (long *)*plVar9;
            if ((long *)*plVar9 == (long *)0x0) {
LAB_0093e4dc:
              *param_3 = (long)plVar9;
              return plVar9;
            }
          }
          bVar4 = *(uint *)(plVar9 + 4) < uVar3;
          if (iVar1 != iVar2) {
            bVar4 = iVar2 < iVar1;
          }
          if (!bVar4) break;
          plVar7 = plVar9 + 1;
          plVar6 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
        *param_3 = (long)plVar9;
        return plVar7;
      }
LAB_0093e4d0:
      *param_3 = (long)plVar6;
      return plVar6;
    }
  }
  if (plVar9 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar7;
  return plVar7 + 1;
}


// ==== 0093e4f4  FUN_0093e4f4  size=320

void FUN_0093e4f4(long *param_1,long *param_2)

{
  ulong uVar1;
  float *pfVar2;
  void *pvVar3;
  float *pfVar4;
  float *pfVar5;
  undefined8 *puVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  void *__ptr;
  long lVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar10 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar9 = param_1[2] - (long)pvVar3 >> 3;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 << 4);
  }
  pfVar4 = (float *)*param_2;
  pfVar5 = (float *)param_2[1];
  pfVar8 = (float *)(lVar7 + lVar10 * 0x10);
  *pfVar8 = *pfVar4 + *pfVar5 * pfVar4[1] * pfVar5[1];
  pfVar8[1] = pfVar4[2] + *pfVar5 * pfVar4[3] * pfVar5[1];
  pfVar8[2] = *pfVar4 + pfVar5[2] * pfVar4[1] * pfVar5[3];
  pfVar2 = pfVar8 + 4;
  pfVar8[3] = pfVar4[2] + pfVar5[2] * pfVar4[3] * pfVar5[3];
  if (__ptr != pvVar3) {
    do {
      puVar6 = (undefined8 *)((long)__ptr + -8);
      uVar11 = *(undefined8 *)((long)__ptr + -0x10);
      __ptr = (void *)((long)__ptr + -0x10);
      *(undefined8 *)(pfVar8 + -2) = *puVar6;
      *(undefined8 *)(pfVar8 + -4) = uVar11;
      pfVar8 = pfVar8 + -4;
    } while (pvVar3 != __ptr);
    __ptr = (void *)*param_1;
  }
  *param_1 = (long)pfVar8;
  param_1[1] = (long)pfVar2;
  param_1[2] = lVar7 + uVar1 * 0x10;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0093e634  FUN_0093e634  size=24

void FUN_0093e634(long *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0199aef8;
  param_1[2] = param_3;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[1] = param_2;
  return;
}


// ==== 0093e68c  FUN_0093e68c  size=352

void FUN_0093e68c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,int *param_6,undefined8 *param_7)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_650 [24];
  void *local_638;
  void *local_630;
  void *local_98;
  void *local_90;
  void *local_78;
  void *local_70;
  
  uVar4 = *(undefined8 *)(param_6 + 0xb);
  uVar8 = *(undefined8 *)(param_6 + 6);
  uVar7 = *(undefined8 *)(param_6 + 4);
  uVar6 = *(undefined8 *)(param_6 + 10);
  uVar5 = *(undefined8 *)(param_6 + 8);
  uVar10 = *(undefined8 *)(param_6 + 2);
  uVar9 = *(undefined8 *)param_6;
  *(undefined8 *)((long)param_1 + 0x34) = *(undefined8 *)(param_6 + 0xd);
  *(undefined8 *)((long)param_1 + 0x2c) = uVar4;
  param_1[3] = uVar8;
  param_1[2] = uVar7;
  param_1[5] = uVar6;
  param_1[4] = uVar5;
  param_1[1] = uVar10;
  *param_1 = uVar9;
  uVar5 = param_7[1];
  uVar4 = *param_7;
  param_1[10] = param_2;
  param_1[0xb] = param_3;
  *(undefined8 *)((long)param_1 + 0x44) = uVar5;
  *(undefined8 *)((long)param_1 + 0x3c) = uVar4;
  param_1[0xc] = *param_4;
  param_1[0xd] = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = param_5;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  *(undefined8 *)((long)param_1 + 0xd4) = 0xffffffffffffffff;
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
                    /* try { // try from 0093e70c to 0093e713 has its CatchHandler @ 0093e7ec */
  FUN_00b8bf50(auStack_650,param_6[1] + *param_6,param_6[2],param_6[0xd]);
  FUN_0093e864(param_1[0xe],auStack_650);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (local_98 != (void *)0x0) {
    while (pvVar1 = local_90, pvVar1 != local_98) {
      if (*(char *)((long)pvVar1 + -0xd0) != '\0') {
        *(undefined1 *)((long)pvVar1 + -0xd0) = 0;
      }
      local_90 = (void *)((long)pvVar1 + -0x1e0);
      if (*(char *)((long)pvVar1 + -0x1d0) != '\0') {
        if (*(char *)((long)pvVar1 + -0x100) != '\0') {
          *(undefined1 *)((long)pvVar1 + -0x100) = 0;
        }
        *(char *)((long)pvVar1 + -0x1d0) = '\0';
      }
    }
    local_90 = local_98;
    free(local_98);
  }
  if (local_638 != (void *)0x0) {
    local_630 = local_638;
    free(local_638);
  }
  plVar3 = (long *)param_1[0x19];
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  return;
}


// ==== 0093e864  FUN_0093e864  size=412

undefined8 * FUN_0093e864(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar6 = param_2[1];
  uVar7 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar6;
  *param_1 = uVar7;
  pvVar3 = (void *)param_1[3];
  if (pvVar3 != (void *)0x0) {
    param_1[4] = pvVar3;
    free(pvVar3);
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
  memcpy(param_1 + 6,param_2 + 6,0x588);
  pvVar3 = (void *)param_1[0xb7];
  if (pvVar3 != (void *)0x0) {
    pvVar5 = pvVar3;
    pvVar4 = (void *)param_1[0xb8];
    if ((void *)param_1[0xb8] != pvVar3) {
      do {
        if (*(char *)((long)pvVar4 + -0xd0) != '\0') {
          *(undefined1 *)((long)pvVar4 + -0xd0) = 0;
        }
        pvVar5 = (void *)((long)pvVar4 + -0x1e0);
        if (*(char *)((long)pvVar4 + -0x1d0) != '\0') {
          if (*(char *)((long)pvVar4 + -0x100) != '\0') {
            *(undefined1 *)((long)pvVar4 + -0x100) = 0;
          }
          *(char *)((long)pvVar4 + -0x1d0) = '\0';
        }
        pvVar4 = pvVar5;
      } while (pvVar3 != pvVar5);
      pvVar5 = (void *)param_1[0xb7];
    }
    param_1[0xb8] = pvVar3;
    free(pvVar5);
    param_1[0xb7] = 0;
    param_1[0xb8] = 0;
    param_1[0xb9] = 0;
  }
  param_1[0xb7] = param_2[0xb7];
  param_1[0xb8] = param_2[0xb8];
  param_1[0xb9] = param_2[0xb9];
  param_2[0xb7] = 0;
  param_2[0xb8] = 0;
  param_2[0xb9] = 0;
  pvVar3 = (void *)param_1[0xbb];
  *(undefined4 *)(param_1 + 0xba) = *(undefined4 *)(param_2 + 0xba);
  uVar7 = param_2[0xc1];
  if (pvVar3 != (void *)0x0) {
    param_1[0xbc] = pvVar3;
    free(pvVar3);
    param_1[0xbb] = 0;
    param_1[0xbc] = 0;
    param_1[0xbd] = 0;
  }
  param_1[0xbb] = param_2[0xbb];
  param_1[0xbc] = param_2[0xbc];
  param_1[0xbd] = param_2[0xbd];
  param_2[0xbb] = 0;
  param_2[0xbc] = 0;
  param_2[0xbd] = 0;
  uVar6 = param_2[0xbf];
  param_1[0xc1] = uVar7;
  lVar2 = param_1[0xbc] - param_1[0xbb];
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = param_1[0xbb];
  }
  param_1[0xbf] = uVar6;
  param_1[0xbe] = lVar1;
  param_1[0xc0] = lVar2 >> 4;
  param_2[0xbf] = 0;
  *(undefined4 *)(param_1 + 0xc3) = *(undefined4 *)(param_2 + 0xc3);
  return param_1;
}


// ==== 0093ea00  FUN_0093ea00  size=116

void FUN_0093ea00(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plVar5 = *(long **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  if ((plVar5 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 != 0))
  {
    cVar3 = *(char *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  else {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
    cVar3 = *(char *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  return;
}


// ==== 0093ea74  FUN_0093ea74  size=20

void FUN_0093ea74(long param_1)

{
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (*(char *)(param_1 + 0x90) != '\0') {
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  return;
}


// ==== 0093ea88  FUN_0093ea88  size=1912

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0093ea88(long param_1,long param_2,char *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined *local_70 [2];
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    if (*param_3 != '\0') {
      return 1;
    }
    if (*(int *)(param_2 + 0x10) == -1) {
      if ((PTR_PTR_0199af08[0x10] & 0xe) != 0) {
        if (((DAT_019bf540 & 1) == 0) && (iVar11 = FUN_0192134c(&DAT_019bf540), iVar11 != 0)) {
          DAT_019bf570 = 0;
          DAT_019bf568 = _UNK_00416538;
          DAT_019bf560 = _DAT_00416530;
          FUN_01921464(&DAT_019bf540);
        }
        lVar13 = FUN_018f5418();
        lVar15 = DAT_019bf560;
        if ((lVar13 < DAT_019bf560) ||
           (lVar13 = FUN_0192a4f0(DAT_019bf560,DAT_019bf568 + lVar13), lVar13 != lVar15)) {
          FUN_0192a790(1,&DAT_019bf570);
        }
        else {
          uVar10 = FUN_0192a640(0,&DAT_019bf570);
          FUN_006bebd8(PTR_PTR_0199af08,2,"{}Tracked frame no parent + No reloc -> Do not publish",
                       0x36,uVar10);
        }
      }
    }
    else {
      lVar15 = *(long *)(param_1 + 0x50);
      uVar12 = (**(code **)(*(long *)(lVar15 + 0x1e0) + 0x30))(lVar15 + 0x1e0);
      uVar9 = (uint)uVar12;
      if ((((-1 < (int)uVar9) && (uVar9 < *(uint *)(lVar15 + 0x21c))) &&
          ((*(ulong *)(*(long *)(lVar15 + 0x200) + (ulong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1)
           != 0)) &&
         (*(int *)(*(long *)(lVar15 + 0x220) + (long)*(int *)(param_2 + 0x10) * 4) ==
          *(int *)(param_2 + 0x14))) {
        fVar31 = *(float *)(param_2 + 0x40);
        fVar29 = *(float *)(param_2 + 0x44);
        fVar25 = *(float *)(param_2 + 0x20);
        fVar16 = *(float *)(param_2 + 0x24);
        fVar28 = *(float *)(param_2 + 0x48);
        fVar34 = *(float *)(param_2 + 0x4c);
        fVar22 = *(float *)(param_2 + 0x28);
        fVar18 = *(float *)(param_2 + 0x2c);
        fVar37 = *(float *)(param_2 + 0x30);
        fVar36 = *(float *)(param_2 + 0x34);
        fVar32 = *(float *)(param_2 + 0x38);
        fVar19 = ((fVar34 * fVar18 - fVar31 * fVar25) - fVar16 * fVar29) - fVar22 * fVar28;
        fVar17 = (fVar29 + fVar22 * (fVar18 + fVar31 * fVar34 * fVar25)) - fVar28 * fVar16;
        fVar26 = fVar31 * fVar36 - fVar29 * fVar37;
        fVar23 = (fVar25 + fVar28 * (fVar18 + fVar29 * fVar34 * fVar16)) - fVar22 * fVar31;
        fVar39 = fVar29 * fVar32 - fVar28 * fVar36;
        fVar38 = fVar28 * fVar37 - fVar31 * fVar32;
        fVar26 = fVar26 + fVar26;
        fVar39 = fVar39 + fVar39;
        fVar38 = fVar38 + fVar38;
        fVar16 = (fVar31 + fVar16 * (fVar18 + fVar28 * fVar34 * fVar22)) - fVar29 * fVar25;
        fVar25 = *(float *)(param_2 + 0x50) +
                 fVar34 + fVar39 * fVar37 + (fVar29 * fVar26 - fVar28 * fVar38);
        fVar28 = *(float *)(param_2 + 0x54) +
                 fVar34 + fVar38 * fVar36 + (fVar28 * fVar39 - fVar31 * fVar26);
        fVar26 = *(float *)(param_2 + 0x58) +
                 (fVar31 * fVar38 - fVar29 * fVar39) + fVar34 + fVar26 * fVar32;
        fVar18 = fVar17 * fVar17;
        fVar22 = fVar23 * fVar23;
        auVar3._4_4_ = fVar22;
        auVar3._0_4_ = fVar18;
        auVar3._8_4_ = fVar16 * fVar16;
        auVar3._12_4_ = fVar19 * fVar19;
        auVar4._4_4_ = fVar22;
        auVar4._0_4_ = fVar18;
        auVar4._8_4_ = fVar16 * fVar16;
        auVar4._12_4_ = fVar19 * fVar19;
        auVar30 = NEON_ext(auVar3,auVar4,8,1);
        fVar18 = SQRT(fVar18 + fVar22 + auVar30._0_4_ + auVar30._4_4_);
        fVar19 = fVar19 / fVar18;
        fVar17 = -(fVar17 / fVar18);
        fVar22 = -(fVar23 / fVar18);
        fVar23 = -(fVar16 / fVar18);
        fVar16 = fVar17 * fVar17;
        fVar18 = fVar22 * fVar22;
        auVar30._4_4_ = fVar18;
        auVar30._0_4_ = fVar16;
        auVar30._8_4_ = fVar23 * fVar23;
        auVar30._12_4_ = fVar19 * fVar19;
        auVar24._4_4_ = fVar18;
        auVar24._0_4_ = fVar16;
        auVar24._8_4_ = fVar23 * fVar23;
        auVar24._12_4_ = fVar19 * fVar19;
        auVar30 = NEON_ext(auVar30,auVar24,8,1);
        fVar16 = SQRT(fVar16 + fVar18 + auVar30._0_4_ + auVar30._4_4_);
        fVar17 = fVar17 / fVar16;
        fVar22 = fVar22 / fVar16;
        fVar23 = fVar23 / fVar16;
        fVar19 = fVar19 / fVar16;
        fVar16 = fVar28 * fVar23 - fVar26 * fVar22;
        fVar18 = fVar26 * fVar17 - fVar25 * fVar23;
        fVar29 = fVar25 * fVar22 - fVar28 * fVar17;
        local_70[0] = *(undefined **)(param_2 + 0x10);
        fVar16 = fVar16 + fVar16;
        fVar18 = fVar18 + fVar18;
        fVar29 = fVar29 + fVar29;
        uVar14 = CONCAT44(fVar22,fVar17);
        fVar31 = (fVar16 * fVar19 - fVar25) + (fVar29 * fVar22 - fVar18 * fVar23);
        fVar25 = (fVar16 * fVar23 - fVar29 * fVar17) + (fVar18 * fVar19 - fVar28);
        fVar16 = (fVar18 * fVar17 - fVar16 * fVar22) + (fVar29 * fVar19 - fVar26);
        auVar30 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x50),local_70);
        if (auVar30 == *(undefined1 (*) [16])(param_1 + 0x78)) {
          if (*(char *)(param_1 + 0x90) == '\0') {
            FUN_0191138c(local_70,
                         "Attempted to access the value of an uninitialized optional object.");
            local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093f1e4 to 0093f1eb has its CatchHandler @ 0093f1ec */
            uVar14 = FUN_006be334(local_70);
                    /* catch() { ... } // from try @ 0093f1e4 with catch @ 0093f1ec */
            FUN_01923760(local_70);
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar14);
          }
          auVar8._8_4_ = fVar23;
          auVar8._0_8_ = uVar14;
          auVar7._8_4_ = fVar23;
          auVar7._0_8_ = uVar14;
          auVar6._8_4_ = fVar23;
          auVar6._0_8_ = uVar14;
          auVar5._8_4_ = fVar23;
          auVar5._0_8_ = uVar14;
          fVar35 = *(float *)(param_1 + 0xa8);
          fVar38 = *(float *)(param_1 + 0xac);
          fVar32 = *(float *)(param_1 + 0xb0);
          fVar26 = *(float *)(param_1 + 0xb4);
          auVar5._12_4_ = fVar19;
          auVar6._12_4_ = fVar19;
          auVar30 = NEON_ext(auVar5,auVar6,8,1);
          fVar39 = (float)*(undefined8 *)(param_1 + 0xa0);
          fVar33 = (float)((ulong)*(undefined8 *)(param_1 + 0xa0) >> 0x20);
          auVar7._12_4_ = fVar19;
          auVar8._12_4_ = fVar19;
          auVar24 = NEON_ext(auVar7,auVar8,4,1);
          dVar27 = (double)CONCAT44(fVar33 * fVar19 + fVar22 * fVar38 + fVar17 * fVar35,
                                    fVar39 * fVar19 + fVar17 * fVar38 + auVar30._0_4_ * fVar33) -
                   (double)CONCAT44(auVar24._4_4_ * fVar39,auVar24._0_4_ * fVar35);
          fVar34 = (fVar23 + fVar38 * fVar19 * fVar35 + fVar22 * fVar39) - fVar17 * fVar33;
          fVar18 = ((fVar19 * fVar38 - fVar17 * fVar39) - fVar22 * fVar33) - fVar35 * fVar23;
          fVar36 = SUB84(dVar27,0);
          fVar28 = fVar36 * fVar36;
          fVar37 = (float)((ulong)dVar27 >> 0x20);
          fVar29 = fVar37 * fVar37;
          auVar1._4_4_ = fVar29;
          auVar1._0_4_ = fVar28;
          auVar1._8_4_ = fVar34 * fVar34;
          auVar1._12_4_ = fVar18 * fVar18;
          auVar2._4_4_ = fVar29;
          auVar2._0_4_ = fVar28;
          auVar2._8_4_ = fVar34 * fVar34;
          auVar2._12_4_ = fVar18 * fVar18;
          auVar30 = NEON_ext(auVar1,auVar2,8,1);
          fVar28 = SQRT(fVar28 + fVar29 + auVar30._0_4_ + auVar30._4_4_);
          fVar36 = fVar36 / fVar28;
          fVar37 = fVar37 / fVar28;
          fVar34 = fVar34 / fVar28;
          fVar18 = fVar18 / fVar28;
          fVar29 = *(float *)(param_1 + 0xb8);
          fVar28 = fVar36 * fVar36 + fVar34 * fVar34 + fVar37 * fVar37;
          if (9.9999994e-11 <= fVar28) {
            if (1e-05 <= ABS(fVar18)) {
              fVar18 = atanf(SQRT(fVar28) / fVar18);
              fVar18 = fVar18 + fVar18;
            }
            else if (fVar18 <= 0.0) {
              fVar18 = -3.1415927;
            }
            else {
              fVar18 = 3.1415927;
            }
            fVar18 = fVar18 / SQRT(fVar28);
          }
          else {
            fVar18 = 2.0 / fVar18 + (fVar28 * -0.6666667) / (fVar18 * fVar18 * fVar18);
          }
          if ((double)SQRT(fVar36 * fVar18 +
                           fVar36 * fVar18 *
                           (fVar37 * fVar18 + fVar37 * fVar18 * fVar34 * fVar18 * fVar34 * fVar18))
              <= ((double)*(float *)(param_1 + 0x1c) * DAT_00418d60) / 180.0) {
            fVar18 = fVar31 * fVar35 - fVar16 * fVar39;
            fVar28 = fVar25 * fVar39 - fVar31 * fVar33;
            fVar34 = fVar16 * fVar33 - fVar35 * fVar25;
            fVar18 = fVar18 + fVar18;
            fVar28 = fVar28 + fVar28;
            fVar34 = fVar34 + fVar34;
            fVar29 = fVar29 + fVar38 + fVar28 * fVar16 + (fVar18 * fVar39 - fVar34 * fVar33);
            fVar26 = fVar26 + fVar38 + fVar18 * fVar25 + (fVar35 * fVar34 - fVar28 * fVar39);
            fVar32 = fVar32 + fVar38 + fVar34 * fVar31 + (fVar28 * fVar33 - fVar18 * fVar35);
            if (SQRT(fVar32 + fVar32 * (fVar26 + fVar26 * fVar29 * fVar29)) <=
                *(float *)(param_1 + 0x20)) {
              return 0;
            }
          }
          fVar17 = -fVar17;
          fVar22 = -fVar22;
          fVar23 = -fVar23;
          auVar21._0_4_ = fVar17 * fVar17;
          auVar21._4_4_ = fVar22 * fVar22;
          auVar21._8_4_ = fVar23 * fVar23;
          auVar21._12_4_ = fVar19 * fVar19;
          auVar30 = NEON_ext(auVar21,auVar21,8,1);
          fVar18 = SQRT(auVar21._0_4_ + auVar21._4_4_ + auVar30._0_4_ + auVar30._4_4_);
          fVar17 = fVar17 / fVar18;
          fVar22 = fVar22 / fVar18;
          fVar23 = fVar23 / fVar18;
          fVar19 = fVar19 / fVar18;
          fVar18 = fVar25 * fVar23 - fVar16 * fVar22;
          fVar28 = fVar16 * fVar17 - fVar31 * fVar23;
          fVar26 = fVar31 * fVar22 - fVar25 * fVar17;
          fVar18 = fVar18 + fVar18;
          fVar28 = fVar28 + fVar28;
          fVar26 = fVar26 + fVar26;
          *(ulong *)(param_1 + 0xa8) = CONCAT44(fVar19,fVar23);
          *(ulong *)(param_1 + 0xa0) = CONCAT44(fVar22,fVar17);
          *(float *)(param_1 + 0xb0) =
               (fVar18 * fVar19 - fVar31) + (fVar26 * fVar22 - fVar28 * fVar23);
          *(float *)(param_1 + 0xb4) =
               (fVar18 * fVar23 - fVar26 * fVar17) + (fVar28 * fVar19 - fVar25);
          *(float *)(param_1 + 0xb8) =
               (fVar28 * fVar17 - fVar18 * fVar22) + (fVar26 * fVar19 - fVar16);
          return 1;
        }
        if (2 < (*(uint *)(PTR_PTR_0199af08 + 0x10) & 0xf)) {
          FUN_0074655c(PTR_PTR_0199af08,3,"Tracking parent changed from {} to {} -> Publish",0x30,
                       *(undefined8 *)*(undefined1 (*) [16])(param_1 + 0x78),
                       *(undefined8 *)(param_1 + 0x80),auVar30._0_8_,auVar30._8_8_);
        }
        fVar22 = -fVar22;
        fVar23 = -fVar23;
        fVar17 = -fVar17;
        auVar20._0_4_ = fVar17 * fVar17;
        auVar20._4_4_ = fVar22 * fVar22;
        auVar20._8_4_ = fVar23 * fVar23;
        auVar20._12_4_ = fVar19 * fVar19;
        auVar24 = NEON_ext(auVar20,auVar20,8,1);
        fVar18 = SQRT(auVar20._0_4_ + auVar20._4_4_ + auVar24._0_4_ + auVar24._4_4_);
        fVar17 = fVar17 / fVar18;
        fVar22 = fVar22 / fVar18;
        fVar23 = fVar23 / fVar18;
        fVar19 = fVar19 / fVar18;
        fVar18 = fVar25 * fVar23 - fVar16 * fVar22;
        fVar28 = fVar16 * fVar17 - fVar31 * fVar23;
        fVar26 = fVar31 * fVar22 - fVar25 * fVar17;
        fVar18 = fVar18 + fVar18;
        fVar28 = fVar28 + fVar28;
        fVar26 = fVar26 + fVar26;
        *(ulong *)(param_1 + 0xa8) = CONCAT44(fVar19,fVar23);
        *(ulong *)(param_1 + 0xa0) = CONCAT44(fVar22,fVar17);
        *(undefined1 (*) [16])(param_1 + 0x78) = auVar30;
        *(float *)(param_1 + 0xb0) =
             (fVar18 * fVar19 - fVar31) + (fVar26 * fVar22 - fVar28 * fVar23);
        *(float *)(param_1 + 0xb4) =
             (fVar18 * fVar23 - fVar26 * fVar17) + (fVar28 * fVar19 - fVar25);
        *(float *)(param_1 + 0xb8) =
             (fVar28 * fVar17 - fVar18 * fVar22) + (fVar26 * fVar19 - fVar16);
        if (*(char *)(param_1 + 0x90) == '\0') {
          *(undefined1 *)(param_1 + 0x90) = 1;
          return 1;
        }
        return 1;
      }
      if ((PTR_PTR_0199af08[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199af08,*(undefined8 *)(PTR_PTR_0199af08 + 8),
                           "TrackedParent offloaded by streaming, out of BA region -> Some problem happen!!"
                           ,0x4f);
      }
    }
  }
  return 0;
}


// ==== 0093f200  FUN_0093f200  size=1488

void FUN_0093f200(long *param_1,ulong param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 char *param_6)

{
  bool bVar1;
  long *plVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  char *pcVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  void **ppvVar22;
  ulong uVar23;
  ulong unaff_x29;
  void *local_250;
  void *local_248;
  undefined8 local_240;
  void *local_238;
  void *local_230;
  undefined8 local_228;
  long local_220;
  ulong uStack_218;
  ulong local_210;
  void **local_208;
  void **local_200 [15];
  void *local_188;
  void *local_180;
  char local_140;
  long local_68;
  
  uVar4 = tpidr_el0;
  local_68 = *(long *)(uVar4 + 0x28);
  cVar3 = *param_6;
  iVar6 = *(int *)(*(long *)(param_2 + 0x70) + 0xc);
  FUN_0093f9c4(param_1,param_2,param_4,param_5,param_3,iVar6 == 0);
  local_210 = local_210 & 0xffffffffffffff00;
                    /* try { // try from 0093f268 to 0093f26f has its CatchHandler @ 0093f808 */
  FUN_009463f0(local_200,param_3);
  local_210 = CONCAT71(local_210._1_7_,1);
                    /* try { // try from 0093f284 to 0093f293 has its CatchHandler @ 0093f7dc */
  FUN_009aa2f4(&local_210,*(undefined8 *)(param_2 + 0x50),iVar6 == 0,param_2,param_1);
  if ((char)local_210 != '\0') {
    if (local_140 != '\0') {
      local_140 = '\0';
    }
    if (local_188 != (void *)0x0) {
      local_180 = local_188;
      free(local_188);
    }
  }
  uVar20 = *(ulong *)(param_3 + 0x94);
  lVar14 = *param_1;
  uVar11 = param_1[1];
                    /* try { // try from 0093f2c0 to 0093f2c3 has its CatchHandler @ 0093f80c */
  uVar7 = FUN_016ec6a0();
  if ((uVar7 & 1) == 0) {
                    /* try { // try from 0093f3b8 to 0093f3c7 has its CatchHandler @ 0093f80c */
    local_210 = uVar20;
    FUN_009491fc(lVar14,uVar11,&local_210);
LAB_0093f3c8:
    lVar14 = *param_1;
    lVar10 = param_1[1] - lVar14;
  }
  else {
    lVar10 = uVar11 - lVar14;
    local_238 = (void *)0x0;
    local_230 = (void *)0x0;
    local_228 = 0;
    local_250 = (void *)0x0;
    local_248 = (void *)0x0;
    local_240 = 0;
    if (0x19f < lVar10) {
      if (lVar10 < 0x1a00) {
                    /* try { // try from 0093f2f0 to 0093f31f has its CatchHandler @ 0093f7d0 */
        lVar10 = FUN_009465b8(lVar14,uVar11,uVar20,0);
        FUN_00946898(lVar14,uVar11,lVar14 + lVar10 * 0xd0,uVar20,0);
      }
      else {
        uVar19 = (lVar10 >> 4) * 0x4ec4ec4ec4ec4ec5;
        uVar7 = 0;
        local_208 = &local_238;
        local_200[0] = &local_250;
        local_210 = CONCAT44(local_210._4_4_,7);
        uVar21 = uVar19;
        do {
          uVar12 = uVar21 >> 1;
          uVar7 = uVar21 & 1 | uVar7;
          bVar1 = 0x3f < uVar21;
          uVar21 = uVar12;
        } while (bVar1);
        uVar7 = uVar7 + uVar12;
        ppvVar22 = &local_250;
        uVar21 = uVar4;
        uVar12 = param_2;
        do {
                    /* try { // try from 0093f464 to 0093f4db has its CatchHandler @ 0093f81c */
          uVar8 = FUN_009465b8(lVar14,uVar11,uVar20,0);
          if ((long)uVar8 < (long)uVar7) {
            lVar10 = uVar8 * 0xd0;
            uVar8 = uVar7;
            if ((long)uVar19 <= (long)uVar7) {
              uVar8 = uVar19;
            }
            uVar12 = uVar12 & 0xffffffff00000000;
            FUN_00946898(lVar14,lVar14 + uVar8 * 0xd0,lVar14 + lVar10,uVar20,uVar12);
          }
          local_220 = lVar14;
          uStack_218 = uVar8;
          plVar2 = (long *)ppvVar22[1];
          if (plVar2 < ppvVar22[2]) {
            plVar2[1] = uVar8;
            *plVar2 = lVar14;
            ppvVar22[1] = plVar2 + 2;
          }
          else {
            FUN_00732258(ppvVar22,&local_220);
          }
          pvVar13 = *ppvVar22;
          lVar10 = (long)ppvVar22[1] - (long)pvVar13;
          uVar23 = uVar11;
          while (uVar5 = lVar10 >> 4, 1 < uVar5) {
            lVar9 = uVar5 - 2;
            if (lVar10 < 0x21) {
              lVar17 = *(long *)((long)pvVar13 + lVar9 * 0x10 + 8);
              lVar15 = *(long *)((long)pvVar13 + uVar5 * 0x10 + -8);
LAB_0093f590:
              if (lVar15 < lVar17) break;
              uVar23 = uVar23 & 0xffffffff00000000;
              FUN_00947118(&local_210,lVar9,uVar20,uVar23);
            }
            else {
              lVar17 = *(long *)((long)pvVar13 + lVar9 * 0x10 + 8);
              lVar15 = *(long *)((long)pvVar13 + uVar5 * 0x10 + -8);
              lVar18 = *(long *)((long)pvVar13 + (uVar5 - 3) * 0x10 + 8);
              if ((lVar15 + lVar17 < lVar18) &&
                 ((lVar10 < 0x31 ||
                  (lVar17 + lVar18 < *(long *)((long)pvVar13 + uVar5 * 0x10 + -0x38)))))
              goto LAB_0093f590;
              lVar10 = uVar5 - 3;
              if (lVar15 <= lVar18) {
                lVar10 = lVar9;
              }
              unaff_x29 = unaff_x29 & 0xffffffff00000000;
                    /* try { // try from 0093f504 to 0093f5ab has its CatchHandler @ 0093f820 */
              FUN_00947118(&local_210,lVar10,uVar20,unaff_x29);
            }
            pvVar13 = *local_200[0];
            ppvVar22 = local_200[0];
            lVar10 = (long)local_200[0][1] - (long)pvVar13;
          }
          uVar21 = uVar21 & 0xffffffff00000000;
          uVar19 = uVar19 - uVar8;
          lVar14 = lVar14 + uVar8 * 0xd0;
        } while (uVar19 != 0);
        pvVar13 = *ppvVar22;
        lVar14 = (long)ppvVar22[1] - (long)pvVar13;
        while (uVar11 = lVar14 >> 4, 1 < uVar11) {
          lVar10 = uVar11 - 2;
          if ((0x20 < lVar14) &&
             (lVar10 = uVar11 - 3,
             *(long *)((long)pvVar13 + uVar11 * 0x10 + -8) <=
             *(long *)((long)pvVar13 + (uVar11 - 3) * 0x10 + 8))) {
            lVar10 = uVar11 - 2;
          }
                    /* try { // try from 0093f5f8 to 0093f607 has its CatchHandler @ 0093f818 */
          FUN_00947118(&local_210,lVar10,uVar20,uVar21);
          pvVar13 = *local_200[0];
          lVar14 = (long)local_200[0][1] - (long)pvVar13;
        }
      }
    }
    if (local_250 != (void *)0x0) {
      local_248 = local_250;
      free(local_250);
    }
    if (local_238 == (void *)0x0) goto LAB_0093f3c8;
    if ((long)local_230 - (long)local_238 != 0) {
      uVar11 = ((long)local_230 - (long)local_238) - 0xd0;
      if (0xcf < uVar11) {
        uVar11 = uVar11 / 0xd0 + 1;
        uVar20 = uVar11 & 0x3fffffffffffffe;
        pcVar16 = (char *)((long)local_230 + -0x160);
        uVar7 = uVar20;
        do {
          if (pcVar16[0xd0] != '\0') {
            pcVar16[0xd0] = '\0';
          }
          if (*pcVar16 != '\0') {
            *pcVar16 = '\0';
          }
          uVar7 = uVar7 - 2;
          pcVar16 = pcVar16 + -0x1a0;
        } while (uVar7 != 0);
        local_230 = (void *)((long)local_230 + uVar20 * -0xd0);
        if (uVar11 == uVar20) goto LAB_0093f648;
      }
      do {
        pvVar13 = (void *)((long)local_230 + -0xd0);
        if (*(char *)((long)local_230 + -0x90) != '\0') {
          *(undefined1 *)((long)local_230 + -0x90) = 0;
        }
        local_230 = pvVar13;
      } while (local_238 != pvVar13);
    }
LAB_0093f648:
    local_230 = local_238;
    free(local_238);
    lVar14 = *param_1;
    lVar10 = param_1[1] - lVar14;
  }
  if ((lVar10 == -0xd0) || ((lVar14 == 0 && (lVar10 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 0093f68c to 0093f693 has its CatchHandler @ 0093f7d8 */
  iVar6 = FUN_009aabdc((lVar10 >> 4) * 0x4ec4ec4ec4ec4ec5,lVar14,*(undefined8 *)(param_2 + 0x50),
                       param_2,cVar3 != '\0');
  lVar14 = *param_1;
  lVar10 = param_1[1];
  uVar11 = (lVar10 - lVar14 >> 4) * 0x4ec4ec4ec4ec4ec5;
  uVar7 = (ulong)iVar6;
  if (uVar11 < uVar7 || uVar11 - uVar7 == 0) goto LAB_0093f778;
  lVar9 = lVar14 + uVar7 * 0xd0;
  if (lVar10 != lVar9) {
    uVar11 = (lVar10 + ~uVar7 * 0xd0) - lVar14;
    if (0xcf < uVar11) {
      uVar11 = uVar11 / 0xd0 + 1;
      uVar20 = uVar11 & 0x3fffffffffffffe;
      pcVar16 = (char *)(lVar10 + -0x160);
      uVar7 = uVar20;
      do {
        if (pcVar16[0xd0] != '\0') {
          pcVar16[0xd0] = '\0';
        }
        if (*pcVar16 != '\0') {
          *pcVar16 = '\0';
        }
        uVar7 = uVar7 - 2;
        pcVar16 = pcVar16 + -0x1a0;
      } while (uVar7 != 0);
      lVar10 = lVar10 + uVar20 * -0xd0;
      if (uVar11 == uVar20) goto LAB_0093f774;
    }
    do {
      lVar14 = lVar10 + -0xd0;
      if (*(char *)(lVar10 + -0x90) != '\0') {
        *(undefined1 *)(lVar10 + -0x90) = 0;
      }
      lVar10 = lVar14;
    } while (lVar9 != lVar14);
  }
LAB_0093f774:
  param_1[1] = lVar9;
LAB_0093f778:
  if (*(long *)(uVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0093f9c4  FUN_0093f9c4  size=1812

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0093f9c4(undefined8 *param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  char *pcVar16;
  int *piVar17;
  long lVar18;
  int *piVar19;
  undefined8 *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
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
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  double dVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined8 local_1a0;
  undefined *local_198;
  undefined *local_190 [2];
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  float local_148;
  char local_140;
  undefined1 local_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  long local_a8;
  
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar12 = _UNK_00415c78;
  uVar11 = _DAT_00415c70;
  if ((*(int *)(param_5 + 0x10) != -1) && (param_3 != 0)) {
    piVar19 = (int *)(param_4 + 0xc);
    puVar20 = (undefined8 *)((ulong)&local_180 | 8);
    param_3 = param_3 * 0x28;
    do {
      lVar18 = *(long *)(param_2 + 0x50);
      piVar17 = piVar19 + -1;
                    /* try { // try from 0093faa0 to 0093faa7 has its CatchHandler @ 00940110 */
      uVar15 = (**(code **)(*(long *)(lVar18 + 0x1e0) + 0x30))(lVar18 + 0x1e0,piVar17);
      uVar13 = (uint)uVar15;
      if ((((-1 < (int)uVar13) && (uVar13 < *(uint *)(lVar18 + 0x21c))) &&
          ((*(ulong *)(*(long *)(lVar18 + 0x200) + (ulong)(uVar13 >> 6) * 8) >> (uVar15 & 0x3f) & 1)
           != 0)) &&
         ((*(int *)(*(long *)(lVar18 + 0x220) + (long)piVar19[-1] * 4) == *piVar19 &&
          (((piVar19[-3] == *(int *)(param_5 + 0x94) && (piVar19[-2] == *(int *)(param_5 + 0x98)))
           || ((ulong)(long)*(int *)(param_2 + 0x38) <
               (ulong)(*(long *)(piVar19 + 3) - *(long *)(piVar19 + 1) >> 2))))))) {
        lVar18 = *(long *)(param_2 + 0x50);
                    /* try { // try from 0093fb2c to 0093fb37 has its CatchHandler @ 00940108 */
        iVar14 = (**(code **)(*(long *)(lVar18 + 0x1e0) + 0x30))(lVar18 + 0x1e0,piVar17);
        local_180 = *(long *)(*(long *)(lVar18 + 0x290) + (long)iVar14 * 0x150 + 0x70);
                    /* try { // try from 0093fb54 to 0093fb73 has its CatchHandler @ 0094010c */
        FUN_00cb7e38(&local_198,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x60));
        local_190[0] = local_198;
        uVar15 = FUN_00cbad20(lVar18,&local_180,local_190);
        if ((uVar15 & 1) != 0) {
          local_1a0 = *(undefined8 *)(piVar19 + -1);
                    /* try { // try from 0093fb84 to 0093fb8b has its CatchHandler @ 00940104 */
          uVar15 = FUN_00cb84e0(*(undefined8 *)(param_2 + 0x50),&local_1a0);
          if ((uVar15 & 1) != 0) {
            local_180._4_4_ = (uint)((ulong)local_180 >> 0x20) & 0xffffff00;
            puVar20[1] = 0xffffffffffffffff;
            puVar20[2] = 0xffffffffffffffff;
            *puVar20 = 0xffffffffffffffff;
            uStack_158 = uVar12;
            local_160 = uVar11;
            local_150 = 0;
            local_148 = 0.0;
            local_140 = '\0';
            local_c0 = 0;
            if ((param_6 & 1) == 0) {
              local_180 = CONCAT44(local_180._4_4_,1);
              local_198 = *(undefined **)(param_5 + 0x10);
                    /* try { // try from 0093fbec to 0093fbf3 has its CatchHandler @ 009400fc */
              pcVar16 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_2 + 0x50),&local_198);
              if (*pcVar16 != '\0') {
                fVar34 = *(float *)(param_5 + 0x30);
                fVar32 = *(float *)(param_5 + 0x34);
                fVar44 = *(float *)(param_5 + 0x38);
                fVar36 = *(float *)(pcVar16 + 0x24);
                fVar43 = *(float *)(pcVar16 + 0x28);
                fVar39 = *(float *)(pcVar16 + 0x20);
                fVar26 = -(float)*(undefined8 *)(pcVar16 + 0x10);
                fVar24 = -(float)((ulong)*(undefined8 *)(pcVar16 + 0x10) >> 0x20);
                fVar21 = -*(float *)(pcVar16 + 0x18);
                fVar45 = *(float *)(param_5 + 0x20);
                fVar41 = *(float *)(param_5 + 0x24);
                fVar42 = *(float *)(param_5 + 0x28);
                fVar40 = *(float *)(param_5 + 0x2c);
                local_1a0 = *(undefined8 *)(piVar19 + -1);
                fVar29 = *(float *)(pcVar16 + 0x1c);
                    /* try { // try from 0093fc44 to 0093fc4b has its CatchHandler @ 009400f8 */
                pcVar16 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_2 + 0x50),&local_1a0);
                if (*pcVar16 != '\0') {
                  fVar49 = *(float *)(pcVar16 + 0x20);
                  fVar22 = fVar26 * fVar26;
                  fVar23 = fVar24 * fVar24;
                  auVar25._4_4_ = fVar23;
                  auVar25._0_4_ = fVar22;
                  auVar25._8_4_ = fVar21 * fVar21;
                  auVar25._12_4_ = fVar29 * fVar29;
                  auVar54._4_4_ = fVar23;
                  auVar54._0_4_ = fVar22;
                  auVar54._8_4_ = fVar21 * fVar21;
                  auVar54._12_4_ = fVar29 * fVar29;
                  auVar25 = NEON_ext(auVar25,auVar54,8,1);
                  fVar22 = SQRT(fVar22 + fVar23 + auVar25._0_4_ + auVar25._4_4_);
                  fVar26 = fVar26 / fVar22;
                  fVar24 = fVar24 / fVar22;
                  fVar21 = fVar21 / fVar22;
                  fVar29 = fVar29 / fVar22;
                  fVar33 = fVar39 * fVar24 - fVar36 * fVar26;
                  fVar28 = fVar36 * fVar21 - fVar43 * fVar24;
                  fVar30 = fVar43 * fVar26 - fVar39 * fVar21;
                  fVar33 = fVar33 + fVar33;
                  fVar28 = fVar28 + fVar28;
                  fVar30 = fVar30 + fVar30;
                  fVar22 = (fVar40 * fVar26 + fVar45 * fVar29 + fVar41 * fVar21) - fVar42 * fVar24;
                  fVar23 = (fVar40 * fVar24 + fVar41 * fVar29 + fVar42 * fVar26) - fVar45 * fVar21;
                  fVar37 = (fVar42 * fVar29 + fVar40 * fVar21 + fVar45 * fVar24) - fVar41 * fVar26;
                  fVar27 = ((fVar40 * fVar29 - fVar45 * fVar26) - fVar41 * fVar24) - fVar42 * fVar21
                  ;
                  fVar31 = (fVar28 * fVar21 - fVar33 * fVar26) + (fVar30 * fVar29 - fVar36);
                  fVar39 = (fVar28 * fVar29 - fVar39) + (fVar33 * fVar24 - fVar30 * fVar21);
                  fVar30 = (fVar30 * fVar26 - fVar28 * fVar24) + (fVar33 * fVar29 - fVar43);
                  fVar21 = fVar22 * fVar22;
                  fVar26 = fVar23 * fVar23;
                  fVar24 = fVar41 * fVar30 - fVar42 * fVar31;
                  auVar9._4_4_ = fVar26;
                  auVar9._0_4_ = fVar21;
                  auVar9._8_4_ = fVar37 * fVar37;
                  auVar9._12_4_ = fVar27 * fVar27;
                  auVar10._4_4_ = fVar26;
                  auVar10._0_4_ = fVar21;
                  auVar10._8_4_ = fVar37 * fVar37;
                  auVar10._12_4_ = fVar27 * fVar27;
                  auVar25 = NEON_ext(auVar9,auVar10,8,1);
                  fVar33 = fVar42 * fVar39 - fVar45 * fVar30;
                  fVar38 = fVar45 * fVar31 - fVar41 * fVar39;
                  fVar24 = fVar24 + fVar24;
                  fVar33 = fVar33 + fVar33;
                  fVar38 = fVar38 + fVar38;
                  fVar21 = SQRT(fVar21 + fVar26 + auVar25._0_4_ + auVar25._4_4_);
                  fVar43 = *(float *)(pcVar16 + 0x18);
                  fVar29 = *(float *)(pcVar16 + 0x1c);
                  fVar46 = *(float *)(pcVar16 + 0x24);
                  fVar48 = *(float *)(pcVar16 + 0x28);
                  fVar22 = fVar22 / fVar21;
                  fVar23 = fVar23 / fVar21;
                  fVar37 = fVar37 / fVar21;
                  fVar27 = fVar27 / fVar21;
                  fVar21 = (float)*(undefined8 *)(pcVar16 + 0x10);
                  fVar26 = (float)((ulong)*(undefined8 *)(pcVar16 + 0x10) >> 0x20);
                  auVar3._4_4_ = fVar23;
                  auVar3._0_4_ = fVar22;
                  auVar3._8_4_ = fVar37;
                  auVar3._12_4_ = fVar27;
                  auVar4._4_4_ = fVar23;
                  auVar4._0_4_ = fVar22;
                  auVar4._8_4_ = fVar37;
                  auVar4._12_4_ = fVar27;
                  auVar54 = NEON_ext(auVar3,auVar4,4,1);
                  auVar5._4_4_ = fVar23;
                  auVar5._0_4_ = fVar22;
                  auVar5._8_4_ = fVar37;
                  auVar5._12_4_ = fVar27;
                  auVar6._4_4_ = fVar23;
                  auVar6._0_4_ = fVar22;
                  auVar6._8_4_ = fVar37;
                  auVar6._12_4_ = fVar27;
                  auVar25 = NEON_ext(auVar5,auVar6,8,1);
                  fVar35 = ((fVar29 * fVar27 - fVar22 * fVar21) - fVar23 * fVar26) - fVar43 * fVar37
                  ;
                  fVar53 = fVar48 * fVar23 - fVar46 * fVar37;
                  fVar36 = fVar49 * fVar37 - fVar48 * fVar22;
                  fVar28 = fVar46 * fVar22 - fVar49 * fVar23;
                  fVar53 = fVar53 + fVar53;
                  fVar36 = fVar36 + fVar36;
                  fVar28 = fVar28 + fVar28;
                  dVar51 = (double)CONCAT44(fVar26 * fVar27 + fVar23 * fVar29 +
                                            auVar54._4_4_ * fVar21,
                                            fVar21 * fVar27 + fVar22 * fVar29 +
                                            auVar54._0_4_ * fVar43) -
                           (double)CONCAT44(fVar22 * fVar43,auVar25._0_4_ * fVar26);
                  fVar47 = (fVar43 * fVar27 + fVar29 * fVar37 + fVar22 * fVar26) - fVar23 * fVar21;
                  fVar50 = SUB84(dVar51,0);
                  fVar29 = fVar50 * fVar50;
                  fVar52 = (float)((ulong)dVar51 >> 0x20);
                  fVar43 = fVar52 * fVar52;
                  fVar26 = fVar34 + fVar40 + fVar24 * fVar39 + (fVar41 * fVar38 - fVar42 * fVar33) +
                           fVar49 + fVar53 * fVar27 + (fVar28 * fVar23 - fVar36 * fVar37);
                  fVar21 = fVar32 + fVar40 + fVar33 * fVar31 + (fVar42 * fVar24 - fVar45 * fVar38) +
                           fVar46 + fVar36 * fVar27 + (fVar53 * fVar37 - fVar28 * fVar22);
                  local_148 = fVar44 + (fVar45 * fVar33 - fVar41 * fVar24) +
                                       fVar40 + fVar38 * fVar30 +
                              (fVar36 * fVar22 - fVar53 * fVar23) + fVar48 + fVar28 * fVar27;
                  auVar7._4_4_ = fVar43;
                  auVar7._0_4_ = fVar29;
                  auVar7._8_4_ = fVar47 * fVar47;
                  auVar7._12_4_ = fVar35 * fVar35;
                  auVar8._4_4_ = fVar43;
                  auVar8._0_4_ = fVar29;
                  auVar8._8_4_ = fVar47 * fVar47;
                  auVar8._12_4_ = fVar35 * fVar35;
                  auVar25 = NEON_ext(auVar7,auVar8,8,1);
                  fVar24 = SQRT(fVar29 + fVar43 + auVar25._0_4_ + auVar25._4_4_);
                  local_150 = CONCAT44(fVar35 / fVar24,fVar47 / fVar24);
                  local_160 = CONCAT44(fVar52 / fVar24,fVar50 / fVar24);
                  goto LAB_0093fe8c;
                }
                    /* try { // try from 00940084 to 00940093 has its CatchHandler @ 009400f0 */
                FUN_0191138c(local_190,
                             "Attempted to access the value of an uninitialized optional object.");
                local_190[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009400a4 to 009400ab has its CatchHandler @ 009400e0 */
                FUN_006be334(local_190);
              }
                    /* try { // try from 009400ac to 009400bb has its CatchHandler @ 009400dc */
              FUN_0191138c(local_190,
                           "Attempted to access the value of an uninitialized optional object.");
              local_190[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009400cc to 009400d3 has its CatchHandler @ 009400d8 */
              FUN_006be334(local_190);
              goto LAB_009400d4;
            }
            local_180 = (ulong)local_180._4_4_ << 0x20;
            uStack_158 = *(undefined8 *)(param_5 + 0x28);
            local_160 = *(undefined8 *)(param_5 + 0x20);
            fVar26 = *(float *)(param_5 + 0x30);
            fVar21 = *(float *)(param_5 + 0x34);
            local_150 = *(undefined8 *)(param_5 + 0x30);
            local_148 = *(float *)(param_5 + 0x38);
LAB_0093fe8c:
            fVar32 = *(float *)(param_5 + 0x40);
            fVar34 = *(float *)(param_5 + 0x44);
            fVar29 = *(float *)(param_5 + 0x48);
            fVar36 = *(float *)(param_5 + 0x4c);
            fVar44 = fVar29 * fVar26 - fVar32 * local_148;
            fVar45 = fVar32 * fVar21 - fVar34 * fVar26;
            fVar44 = fVar44 + fVar44;
            fVar39 = fVar34 * local_148 - fVar29 * fVar21;
            fVar45 = fVar45 + fVar45;
            fVar39 = fVar39 + fVar39;
            fVar24 = *(float *)(param_5 + 0x58) +
                     (fVar32 * fVar44 - fVar34 * fVar39) + fVar36 + fVar45 * local_148;
            fVar21 = *(float *)(param_5 + 0x54) +
                     fVar36 + fVar44 * fVar21 + (fVar29 * fVar39 - fVar32 * fVar45);
            fVar26 = *(float *)(param_5 + 0x50) +
                     fVar36 + fVar39 * fVar26 + (fVar34 * fVar45 - fVar29 * fVar44);
            local_c0 = CONCAT44((int)((ulong)(*(long *)(piVar19 + 3) - *(long *)(piVar19 + 1)) >> 2)
                                ,SQRT(fVar26 + fVar26 * (fVar21 + fVar21 * fVar24 * fVar24)));
            local_178 = *(undefined8 *)(piVar19 + -1);
            lVar18 = *(long *)(param_2 + 0x50);
                    /* try { // try from 0093ff44 to 0093ff4f has its CatchHandler @ 00940100 */
            iVar14 = (**(code **)(*(long *)(lVar18 + 0x1e0) + 0x30))(lVar18 + 0x1e0,piVar17);
            puVar1 = (undefined4 *)param_1[1];
            uStack_170 = *(undefined8 *)(*(long *)(lVar18 + 0x290) + (long)iVar14 * 0x150 + 0x70);
            if (puVar1 < (undefined4 *)param_1[2]) {
              *(undefined1 *)(puVar1 + 1) = local_180._4_1_;
              *puVar1 = (undefined4)local_180;
              *(undefined8 *)(puVar1 + 2) = local_178;
              *(undefined8 *)(puVar1 + 4) = uStack_170;
              uStack_170 = 0xffffffffffffffff;
              local_178 = 0xffffffffffffffff;
              *(undefined8 *)(puVar1 + 6) = local_168;
              *(undefined8 *)(puVar1 + 10) = uStack_158;
              *(undefined8 *)(puVar1 + 8) = local_160;
              *(undefined1 *)(puVar1 + 0x10) = 0;
              puVar1[0xe] = local_148;
              *(undefined8 *)(puVar1 + 0xc) = local_150;
              if (local_140 != '\0') {
                *(undefined8 *)(puVar1 + 0x1c) = local_110;
                *(long *)(puVar1 + 0x16) = local_130._8_8_;
                *(long *)(puVar1 + 0x14) = local_130._0_8_;
                *(undefined8 *)(puVar1 + 0x1a) = uStack_118;
                *(undefined8 *)(puVar1 + 0x18) = uStack_120;
                *(undefined8 *)(puVar1 + 0x1e) = local_108;
                local_108 = 0xffffffffffffffff;
                *(undefined8 *)(puVar1 + 0x22) = uStack_f8;
                *(undefined8 *)(puVar1 + 0x20) = local_100;
                puVar1[0x26] = local_e8;
                *(undefined8 *)(puVar1 + 0x24) = local_f0;
                *(undefined8 *)(puVar1 + 0x2a) = uStack_d8;
                *(undefined8 *)(puVar1 + 0x28) = local_e0;
                puVar1[0x2e] = local_c8;
                *(undefined8 *)(puVar1 + 0x2c) = local_d0;
                *(undefined1 *)(puVar1 + 0x10) = 1;
              }
              *(undefined8 *)(puVar1 + 0x30) = local_c0;
              param_1[1] = puVar1 + 0x34;
            }
            else {
                    /* try { // try from 0093fa74 to 0093fa7f has its CatchHandler @ 009400f4 */
              FUN_0094e0a4(param_1,&local_180);
            }
          }
        }
      }
      param_3 = param_3 + -0x28;
      piVar19 = piVar19 + 10;
    } while (param_3 != 0);
  }
  if (*(long *)(lVar2 + 0x28) == local_a8) {
    return;
  }
LAB_009400d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009401d8  FUN_009401d8  size=1544

void FUN_009401d8(long param_1,char *param_2,long param_3,int *param_4,undefined8 param_5,
                 undefined1 *param_6,uint param_7,undefined8 param_8,long param_9,long param_10)

{
  uint uVar1;
  bool bVar2;
  ulong *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  ulong uVar13;
  undefined1 *puVar14;
  long lVar15;
  int local_c4;
  int iStack_c0;
  int local_bc;
  int iStack_b8;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  ulong *local_68;
  
  if (*param_2 != '\0') {
    if (param_2[0x60] == '\0') {
      FUN_0191138c(&local_78,"Attempted to access the value of an uninitialized optional object.");
      local_78 = (ulong *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 009407cc to 009407d3 has its CatchHandler @ 009407e4 */
      FUN_006be334(&local_78);
      goto LAB_009407d4;
    }
    iVar7 = FUN_00b8c5e0(*(undefined8 *)(param_1 + 0x70),param_2 + 0x70);
    if (iVar7 != 3) {
      if ((PTR_PTR_0199af08[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199af08,*(undefined8 *)(PTR_PTR_0199af08 + 8),
                           "New reloc submap has been erroneously removed from SubmapRecords, dumping message"
                           ,0x51);
      }
      if (*param_2 != '\0') {
        FUN_00731b2c(param_2 + 0x10);
        *param_2 = '\0';
      }
    }
  }
  puVar5 = PTR_PTR_0199af08;
  puVar4 = PTR_DAT_0199a470;
  lVar15 = param_3;
  piVar11 = param_4;
  puVar14 = param_6;
  if (param_3 != 0) {
    do {
      if ((puVar4[0x10] & 1) == 0) {
        uVar9 = FUN_018b10ec();
      }
      else {
        uVar9 = FUN_018b10dc(*puVar14);
      }
      if ((((uVar9 & 1) != 0) &&
          (uVar9 = FUN_00b8c5a8(*(undefined8 *)(param_1 + 0x70),piVar11), (uVar9 & 1) == 0)) &&
         ((puVar5[0x10] & 0xe) != 0)) {
        FUN_00751564(puVar5,2,
                     "Active submap {} in tracker has tracking or validating status despite being invalid in SubmapRecords"
                     ,100,*(undefined8 *)piVar11);
      }
      lVar15 = lVar15 + -1;
      piVar11 = piVar11 + 2;
      puVar14 = puVar14 + 1;
    } while (lVar15 != 0);
  }
  lVar15 = *(long *)(param_1 + 0x70);
  uVar1 = *(uint *)(lVar15 + 4);
  if (*(int *)(lVar15 + 0xc) == 0) {
    uVar9 = (ulong)(uVar1 + 1);
LAB_00940350:
    if (uVar1 + 1 == (int)uVar9) {
      return;
    }
  }
  else if ((int)uVar1 < 1) {
    uVar9 = 0;
    if (uVar1 == 0xffffffff) {
      return;
    }
  }
  else {
    uVar9 = 0;
    do {
      if (-1 < *(int *)(*(long *)(lVar15 + 0x10) + uVar9 * 4)) goto LAB_00940350;
      uVar9 = uVar9 + 1;
    } while (uVar1 != uVar9);
    uVar9 = (ulong)uVar1;
    if (uVar1 + 1 == uVar1) {
      return;
    }
  }
  bVar2 = false;
  lVar10 = lVar15;
  do {
    uVar13 = uVar9 & 0xffffffff;
    local_78 = (ulong *)(uVar13 | (ulong)*(uint *)(*(long *)(lVar15 + 0x10) +
                                                  (-(uVar13 >> 0x1f) & 0xfffffffc00000000 |
                                                  uVar13 << 2)) << 0x20);
    iVar12 = (int)uVar9;
    local_70 = *(ulong **)(*(long *)(lVar15 + 0x5b8) + (long)iVar12 * 0x1e0);
                    /* try { // try from 009403b8 to 009403bf has its CatchHandler @ 00940830 */
    iVar7 = FUN_00b8c5e0(lVar10,&local_78);
    piVar11 = param_4;
    if (param_3 == 0) {
      if (param_4 == param_4 + param_3 * 2) goto LAB_0094049c;
LAB_00940414:
      lVar10 = ((long)piVar11 - (long)param_4) * 0x20000000 >> 0x20;
                    /* try { // try from 00940424 to 00940447 has its CatchHandler @ 0094082c */
      uVar9 = FUN_018b10ec(param_6[lVar10]);
      if ((uVar9 & 1) != 0) {
        if (((PTR_DAT_0199a470[0x10] & 1) == 0) ||
           (uVar9 = FUN_018b10dc(param_6[lVar10]), (uVar9 & 1) != 0)) {
                    /* try { // try from 00940450 to 00940457 has its CatchHandler @ 00940800 */
          iVar8 = FUN_00b8c5e0(*(undefined8 *)(param_1 + 0x70),&local_78);
          if (iVar8 != 2) {
            if (iVar8 == 3) {
              local_bc = local_78._4_4_;
              iStack_b8 = (int)local_78;
              local_c4 = local_70._4_4_;
              iStack_c0 = (int)local_70;
              if (!bVar2) {
                bVar2 = true;
              }
            }
                    /* try { // try from 00940490 to 0094049b has its CatchHandler @ 009407f8 */
            FUN_00b8d07c(*(undefined8 *)(param_1 + 0x70),&local_78,2);
          }
          goto LAB_0094049c;
        }
        if ((param_7 & 1) == 0) goto LAB_0094051c;
        goto LAB_009404a0;
      }
                    /* try { // try from 009404e8 to 009404ef has its CatchHandler @ 00940804 */
      FUN_00b8c868(*(undefined8 *)(param_1 + 0x70),&local_78);
    }
    else {
      lVar10 = param_3 * 8;
      do {
        if ((*piVar11 == (int)local_78) && (piVar11[1] == local_78._4_4_)) {
          if (piVar11 != param_4 + param_3 * 2) goto LAB_00940414;
          break;
        }
        lVar10 = lVar10 + -8;
        piVar11 = piVar11 + 2;
      } while (lVar10 != 0);
LAB_0094049c:
      if ((param_7 & 1) != 0) {
LAB_009404a0:
        if (iVar7 != 3) {
          if (param_9 != 0) {
            piVar11 = (int *)(param_10 + 0xc);
            lVar10 = param_9 * 0xd0;
            do {
              if ((piVar11[-1] == (int)local_70) && (*piVar11 == local_70._4_4_)) goto LAB_0094051c;
              lVar10 = lVar10 + -0xd0;
              piVar11 = piVar11 + 0x34;
            } while (lVar10 != 0);
          }
                    /* try { // try from 009404fc to 0094051b has its CatchHandler @ 0094080c */
          FUN_00b8c868(*(undefined8 *)(param_1 + 0x70),&local_78);
          (**(code **)(*(long *)(*(long *)(param_1 + 0x50) + 0x1e0) + 0x30))
                    (*(long *)(param_1 + 0x50) + 0x1e0,&local_70);
        }
      }
    }
LAB_0094051c:
    iVar8 = *(int *)(lVar15 + 4);
    iVar7 = iVar8;
    if ((long)iVar8 <= (long)iVar12) {
      iVar7 = iVar12;
    }
    iVar7 = iVar7 + 1;
    uVar13 = (long)iVar12 + 1;
    do {
      uVar9 = uVar13;
      if ((long)iVar8 <= (long)(uVar9 - 1)) goto LAB_00940558;
      uVar13 = uVar9 + 1;
    } while (*(int *)(*(long *)(lVar15 + 0x10) + uVar9 * 4) < 0);
    iVar7 = (int)(uVar9 + 1) + -1;
LAB_00940558:
    if (uVar1 + 1 == iVar7) goto LAB_00940578;
    lVar10 = *(long *)(param_1 + 0x70);
  } while( true );
joined_r0x00940730:
  for (; puVar3 != puVar6; puVar3 = puVar3 + 1) {
                    /* try { // try from 00940748 to 0094074f has its CatchHandler @ 00940808 */
    uVar9 = FUN_00b8c5a8(*(undefined8 *)(param_1 + 0x70),puVar3);
    if ((uVar9 & 1) != 0) {
                    /* try { // try from 00940758 to 0094075f has its CatchHandler @ 009407fc */
      FUN_00b8c868(*(undefined8 *)(param_1 + 0x70),puVar3);
    }
  }
  goto LAB_0094077c;
LAB_00940578:
  if (!bVar2) {
    return;
  }
  local_78 = (ulong *)0x0;
  local_70 = (ulong *)0x0;
  local_68 = (ulong *)0x0;
  lVar15 = *(long *)(param_1 + 0x70);
  iVar7 = *(int *)(lVar15 + 0x5d0);
  if (iVar7 == 0) {
    iVar7 = *(int *)(lVar15 + 0xc);
    uVar1 = *(uint *)(lVar15 + 4);
    local_78 = local_70;
  }
  else {
    if (iVar7 < 0) {
LAB_009407d4:
                    /* try { // try from 009407d4 to 009407df has its CatchHandler @ 009407e0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 009405a8 to 009405ab has its CatchHandler @ 009407e0 */
    local_78 = (ulong *)FUN_0068b3fc((long)iVar7 << 3);
    local_68 = local_78 + iVar7;
    iVar7 = *(int *)(lVar15 + 0xc);
    uVar1 = *(uint *)(lVar15 + 4);
  }
  uVar9 = (ulong)uVar1;
  if (iVar7 == 0) {
    uVar13 = (ulong)(uVar1 + 1);
LAB_00940630:
    uVar9 = uVar13;
    if (uVar1 + 1 != (int)uVar9) goto LAB_0094063c;
  }
  else if ((int)uVar1 < 1) {
    uVar9 = 0;
    if (uVar1 != 0xffffffff) goto LAB_0094063c;
  }
  else {
    uVar13 = 0;
    do {
      if (-1 < *(int *)(*(long *)(lVar15 + 0x10) + uVar13 * 4)) goto LAB_00940630;
      uVar13 = uVar13 + 1;
    } while (uVar9 != uVar13);
    if (uVar1 + 1 != uVar1) {
LAB_0094063c:
      lVar10 = lVar15;
      local_70 = local_78;
      do {
        local_88 = uVar9 & 0xffffffff;
        local_88 = local_88 |
                   (ulong)*(uint *)(*(long *)(lVar15 + 0x10) +
                                   (-(local_88 >> 0x1f) & 0xfffffffc00000000 | local_88 << 2)) <<
                   0x20;
        iVar12 = (int)uVar9;
        local_80 = *(undefined8 *)(*(long *)(lVar15 + 0x5b8) + (long)iVar12 * 0x1e0);
                    /* try { // try from 0094066c to 009406d7 has its CatchHandler @ 00940810 */
        iVar7 = FUN_00b8c5e0(lVar10,&local_88);
        if (iVar7 == 3) {
          if ((((int)local_88 != iStack_b8 || local_88._4_4_ != local_bc) &&
              ((int)local_80 == iStack_c0)) && (local_80._4_4_ == local_c4)) {
            if (local_70 == local_68) {
              FUN_0069c6e4(&local_78,&local_88);
            }
            else {
              *local_70 = local_88;
              local_70 = local_70 + 1;
            }
          }
        }
        puVar6 = local_70;
        iVar8 = *(int *)(lVar15 + 4);
        iVar7 = iVar8;
        if ((long)iVar8 <= (long)iVar12) {
          iVar7 = iVar12;
        }
        iVar7 = iVar7 + 1;
        uVar13 = (long)iVar12 + 1;
        do {
          uVar9 = uVar13;
          if ((long)iVar8 <= (long)(uVar9 - 1)) goto LAB_00940714;
          uVar13 = uVar9 + 1;
        } while (*(int *)(*(long *)(lVar15 + 0x10) + uVar9 * 4) < 0);
        iVar7 = (int)(uVar9 + 1) + -1;
LAB_00940714:
        puVar3 = local_78;
        if (uVar1 + 1 == iVar7) goto joined_r0x00940730;
        lVar10 = *(long *)(param_1 + 0x70);
      } while( true );
    }
  }
LAB_0094077c:
  if (local_78 != (ulong *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 0094083c  FUN_0094083c  size=764

void FUN_0094083c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  ulong uVar14;
  int *piVar15;
  long lVar16;
  undefined8 local_b8;
  int *local_b0;
  int *local_a8;
  int *local_a0;
  int local_94;
  void *local_90;
  void *local_88;
  char local_78 [4];
  undefined8 local_74;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_94 = 0;
  local_b0 = (int *)0x0;
  local_a8 = (int *)0x0;
  local_a0 = (int *)0x0;
  lVar16 = *param_2;
  lVar9 = param_2[1];
  piVar15 = local_b0;
  if (lVar16 == lVar9) {
LAB_00940af4:
    if (piVar15 == (int *)0x0) goto LAB_00940b04;
  }
  else {
    do {
                    /* try { // try from 009408d4 to 009408db has its CatchHandler @ 00940b44 */
      FUN_00b8ca28(local_78,*(undefined8 *)(param_1 + 0x70),lVar16 + 8);
      if (local_78[0] == '\0') {
        piVar15 = *(int **)(param_1 + 0x70);
                    /* try { // try from 00940920 to 00940953 has its CatchHandler @ 00940b3c */
        FUN_00b8c2f8(&local_90,piVar15,2);
        pvVar5 = local_88;
        pvVar3 = local_90;
        if (local_90 != (void *)0x0) {
          local_88 = local_90;
          free(local_90);
        }
        FUN_00b8c2f8(&local_90,piVar15,1);
        pvVar6 = local_88;
        pvVar4 = local_90;
        if (local_90 != (void *)0x0) {
          local_88 = local_90;
          free(local_90);
        }
        if ((ulong)(((long)pvVar5 - (long)pvVar3 >> 2) * -0x5555555555555555 +
                   ((long)pvVar6 - (long)pvVar4 >> 2) * -0x5555555555555555) <
            (ulong)((long)*piVar15 - (long)piVar15[0x174])) {
          local_b8 = *(undefined8 *)(lVar16 + 8);
                    /* try { // try from 009409a0 to 009409ab has its CatchHandler @ 00940b38 */
          uVar8 = FUN_00b8c668(*(undefined8 *)(param_1 + 0x70),&local_b8,1);
          *(undefined8 *)(lVar16 + 0x18) = uVar8;
          *(undefined1 *)(lVar16 + 4) = 1;
        }
        else if (local_a8 == local_a0) {
                    /* try { // try from 009409bc to 009409c7 has its CatchHandler @ 00940b3c */
          FUN_006c160c(&local_b0,&local_94);
        }
        else {
          *local_a8 = local_94;
          local_a8 = local_a8 + 1;
        }
      }
      else {
        *(undefined8 *)(lVar16 + 0x18) = local_74;
                    /* try { // try from 009408f0 to 00940917 has its CatchHandler @ 00940b40 */
        iVar7 = FUN_00b8c5e0(*(undefined8 *)(param_1 + 0x70),(ulong)local_78 | 4);
        if (iVar7 == 3) {
          *(undefined1 *)(lVar16 + 4) = 1;
          FUN_00b8d07c(*(undefined8 *)(param_1 + 0x70),(ulong)local_78 | 4,1);
        }
      }
      lVar16 = lVar16 + 0xd0;
      local_94 = local_94 + 1;
    } while (lVar9 != lVar16);
    piVar15 = local_b0;
    if ((local_a8 == local_b0) || (piVar15 = local_a8, local_a8 == local_b0)) goto LAB_00940af4;
    lVar16 = param_2[1];
    do {
      piVar15 = piVar15 + -1;
      lVar9 = *param_2 + (long)*piVar15 * 0xd0;
      lVar11 = lVar9;
      if (lVar9 + 0xd0 == lVar16) {
LAB_00940a60:
        uVar10 = (lVar16 - lVar9) - 0xd0;
        if (0xcf < uVar10) {
          uVar10 = uVar10 / 0xd0 + 1;
          uVar12 = uVar10 & 0x3fffffffffffffe;
          pcVar13 = (char *)(lVar16 + -0x160);
          uVar14 = uVar12;
          do {
            if (pcVar13[0xd0] != '\0') {
              pcVar13[0xd0] = '\0';
            }
            if (*pcVar13 != '\0') {
              *pcVar13 = '\0';
            }
            uVar14 = uVar14 - 2;
            pcVar13 = pcVar13 + -0x1a0;
          } while (uVar14 != 0);
          lVar16 = lVar16 + uVar12 * -0xd0;
          if (uVar10 == uVar12) goto LAB_00940a04;
        }
        do {
          lVar11 = lVar16 + -0xd0;
          if (*(char *)(lVar16 + -0x90) != '\0') {
            *(undefined1 *)(lVar16 + -0x90) = 0;
          }
          lVar16 = lVar11;
        } while (lVar9 != lVar11);
      }
      else {
        do {
          lVar9 = lVar11 + 0xd0;
                    /* try { // try from 00940a38 to 00940a3f has its CatchHandler @ 00940b48 */
          FUN_00946d70(lVar11,lVar9);
          lVar1 = lVar11 + 0x1a0;
          lVar11 = lVar9;
        } while (lVar1 != lVar16);
        lVar16 = param_2[1];
        if (lVar16 != lVar9) goto LAB_00940a60;
      }
LAB_00940a04:
      param_2[1] = lVar9;
      lVar16 = lVar9;
    } while (piVar15 != local_b0);
  }
  local_a8 = piVar15;
  free(piVar15);
LAB_00940b04:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00940b64  FUN_00940b64  size=956

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00940b64(long param_1,char *param_2,long param_3,long param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  float fVar26;
  undefined1 auVar24 [16];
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
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  float fStack_fc;
  float local_f8;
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
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar8 = PTR_PTR_0199af08;
  if (param_3 != 0) {
    if (*param_2 == '\0') {
      lVar11 = param_4 + ((param_3 * 0xd0 - 0xd0U) / 0xd0) * 0xd0 + 0xd0;
    }
    else {
      lVar10 = param_3 * 0xd0;
      lVar12 = param_4;
      do {
        if ((*(int *)(lVar12 + 0x18) == *(int *)(param_2 + 4)) &&
           (lVar11 = lVar12, *(int *)(lVar12 + 0x1c) == *(int *)(param_2 + 8))) break;
        lVar10 = lVar10 + -0xd0;
        lVar12 = lVar12 + 0xd0;
        lVar11 = param_4 + param_3 * 0xd0;
      } while (lVar10 != 0);
      if (param_3 == 0) {
        return;
      }
    }
    lVar12 = 0;
    do {
      if (*(char *)(param_4 + lVar12 + 4) != '\0') {
        if (*param_2 == '\0') {
          if (1 < *(uint *)(param_4 + lVar12)) {
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(0,"Fatal error","Unknown submap candidate type",0x1d);
          }
          FUN_00940f20(param_1,param_4 + lVar12,param_3,param_4);
        }
        else {
          lVar10 = param_4 + lVar12;
          if ((*(int *)(lVar10 + 0x18) != *(int *)(param_2 + 4)) ||
             (*(int *)(lVar10 + 0x1c) != *(int *)(param_2 + 8))) {
            uVar9 = FUN_00a6f4a8(lVar10 + 8,lVar11 + 8,*(undefined8 *)(param_1 + 0x50),&local_1b0,
                                 param_1 + 0x3c);
            if ((uVar9 & 1) == 0) {
              if ((puVar8[0x10] & 0xf) != 0) {
                thunk_FUN_01849690(1,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                                   "Can\'t compute transform from submap to master submap, something is wrong"
                                   ,0x48);
              }
            }
            else {
              local_120 = *(undefined8 *)(lVar11 + 0x18);
              lVar1 = param_4 + lVar12;
              local_118 = *(undefined8 *)(lVar1 + 0x18);
              fVar30 = *(float *)(lVar11 + 0x34);
              fVar29 = *(float *)(lVar11 + 0x38);
              fVar22 = -(float)*(undefined8 *)(lVar11 + 0x20);
              fVar25 = -(float)((ulong)*(undefined8 *)(lVar11 + 0x20) >> 0x20);
              fVar27 = -*(float *)(lVar11 + 0x28);
              fVar26 = *(float *)(lVar11 + 0x2c);
              fVar31 = *(float *)(lVar11 + 0x30);
              fVar34 = *(float *)(lVar1 + 0x28);
              fVar33 = *(float *)(lVar1 + 0x2c);
              fVar36 = *(float *)(lVar1 + 0x34);
              fVar35 = *(float *)(lVar1 + 0x38);
              fVar37 = *(float *)(lVar1 + 0x30);
              uStack_e8 = uStack_1a8;
              local_f0 = local_1b0;
              uStack_d8 = uStack_198;
              uStack_e0 = uStack_1a0;
              fVar13 = fVar22 * fVar22;
              fVar14 = fVar25 * fVar25;
              auVar15._4_4_ = fVar14;
              auVar15._0_4_ = fVar13;
              auVar15._8_4_ = fVar27 * fVar27;
              auVar15._12_4_ = fVar26 * fVar26;
              auVar24._4_4_ = fVar14;
              auVar24._0_4_ = fVar13;
              auVar24._8_4_ = fVar27 * fVar27;
              auVar24._12_4_ = fVar26 * fVar26;
              auVar15 = NEON_ext(auVar15,auVar24,8,1);
              fVar13 = SQRT(fVar13 + fVar14 + auVar15._0_4_ + auVar15._4_4_);
              fVar14 = (float)((ulong)*(undefined8 *)(lVar1 + 0x20) >> 0x20);
              fVar22 = fVar22 / fVar13;
              fVar25 = fVar25 / fVar13;
              fVar27 = fVar27 / fVar13;
              fVar26 = fVar26 / fVar13;
              uStack_88 = uStack_148;
              local_90 = local_150;
              uStack_78 = uStack_138;
              uStack_80 = uStack_140;
              auVar2._4_4_ = fVar25;
              auVar2._0_4_ = fVar22;
              auVar2._8_4_ = fVar27;
              auVar2._12_4_ = fVar26;
              auVar3._4_4_ = fVar25;
              auVar3._0_4_ = fVar22;
              auVar3._8_4_ = fVar27;
              auVar3._12_4_ = fVar26;
              auVar15 = NEON_ext(auVar2,auVar3,4,1);
              auVar4._4_4_ = fVar25;
              auVar4._0_4_ = fVar22;
              auVar4._8_4_ = fVar27;
              auVar4._12_4_ = fVar26;
              auVar5._4_4_ = fVar25;
              auVar5._0_4_ = fVar22;
              auVar5._8_4_ = fVar27;
              auVar5._12_4_ = fVar26;
              auVar24 = NEON_ext(auVar4,auVar5,8,1);
              uStack_a8 = uStack_168;
              local_b0 = local_170;
              uStack_98 = uStack_158;
              uStack_a0 = uStack_160;
              fVar13 = (float)*(undefined8 *)(lVar1 + 0x20);
              fVar23 = fVar35 * fVar25 - fVar36 * fVar27;
              fVar32 = fVar36 * fVar22 - fVar37 * fVar25;
              fVar23 = fVar23 + fVar23;
              fVar19 = ((fVar33 * fVar26 - fVar13 * fVar22) - fVar25 * fVar14) - fVar34 * fVar27;
              uStack_c8 = uStack_188;
              local_d0 = local_190;
              uStack_b8 = uStack_178;
              uStack_c0 = uStack_180;
              fVar28 = fVar37 * fVar27 - fVar35 * fVar22;
              fVar32 = fVar32 + fVar32;
              dVar20 = (double)CONCAT44(fVar34 * fVar26 + auVar15._4_4_ * fVar33 + fVar14 * fVar22,
                                        fVar14 * fVar26 + auVar15._0_4_ * fVar33 +
                                        fVar13 * auVar24._0_4_) -
                       (double)CONCAT44(fVar13 * fVar25,fVar22 * fVar34);
              fVar16 = fVar30 * fVar27 - fVar29 * fVar25;
              fVar17 = fVar29 * fVar22 - fVar31 * fVar27;
              fVar18 = fVar31 * fVar25 - fVar30 * fVar22;
              fVar28 = fVar28 + fVar28;
              fVar16 = fVar16 + fVar16;
              fVar17 = fVar17 + fVar17;
              fVar18 = fVar18 + fVar18;
              fVar33 = (fVar13 * fVar26 + fVar33 * fVar22 + fVar34 * fVar25) - fVar14 * fVar27;
              fVar34 = SUB84(dVar20,0);
              fVar21 = (float)((ulong)dVar20 >> 0x20);
              local_f8 = (fVar17 * fVar22 - fVar16 * fVar25) + (fVar18 * fVar26 - fVar29) +
                         (fVar28 * fVar22 - fVar23 * fVar25) + fVar35 + fVar32 * fVar26;
              fVar13 = fVar33 * fVar33;
              fVar14 = fVar34 * fVar34;
              _local_100 = CONCAT44((fVar16 * fVar27 - fVar18 * fVar22) + (fVar17 * fVar26 - fVar30)
                                    + fVar36 + fVar28 * fVar26 + (fVar23 * fVar27 - fVar32 * fVar22)
                                    ,(fVar16 * fVar26 - fVar31) +
                                     (fVar18 * fVar25 - fVar17 * fVar27) +
                                     fVar37 + fVar23 * fVar26 + (fVar32 * fVar25 - fVar28 * fVar27))
              ;
              auVar6._4_4_ = fVar14;
              auVar6._0_4_ = fVar13;
              auVar6._8_4_ = fVar21 * fVar21;
              auVar6._12_4_ = fVar19 * fVar19;
              auVar7._4_4_ = fVar14;
              auVar7._0_4_ = fVar13;
              auVar7._8_4_ = fVar21 * fVar21;
              auVar7._12_4_ = fVar19 * fVar19;
              auVar15 = NEON_ext(auVar6,auVar7,8,1);
              fVar13 = SQRT(fVar13 + fVar14 + auVar15._0_4_ + auVar15._4_4_);
              uStack_108 = CONCAT44(fVar19 / fVar13,fVar21 / fVar13);
              local_110 = CONCAT44(fVar34 / fVar13,fVar33 / fVar13);
              uStack_68 = uStack_128;
              local_70 = local_130;
              FUN_00b8cf58(*(undefined8 *)(param_1 + 0x70),(int *)(lVar10 + 0x18),&local_120);
            }
          }
        }
      }
      lVar12 = lVar12 + 0xd0;
    } while (param_3 * 0xd0 - lVar12 != 0);
  }
  return;
}


// ==== 00940f20  FUN_00940f20  size=900

void FUN_00940f20(long param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar15;
  double dVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar28;
  undefined1 auVar27 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  long lStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  ulong uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  long lStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  ulong uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  long lStack_1e8;
  undefined *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  float local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  long lStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  ulong uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  long lStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  ulong uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long lStack_128;
  char local_120 [24];
  undefined1 auStack_108 [16];
  undefined *local_f8;
  undefined8 local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined8 local_dc;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_009aac44(local_120,param_2,param_3,param_4,*(undefined8 *)(param_1 + 0x50));
  if (((local_120[0] == '\0') ||
      (uVar8 = FUN_00a6f4a8(param_2 + 2,auStack_108,*(undefined8 *)(param_1 + 0x50),&local_270,
                            param_1 + 0x3c), (uVar8 & 1) == 0)) || (*param_2 != 1)) {
    uVar9 = *(undefined8 *)(param_1 + 0x70);
    fVar23 = (float)(*(double *)(PTR_DAT_0199af18 + 0x10) * *(double *)(PTR_DAT_0199af18 + 0x10));
    auVar27._4_12_ = SUB1612(ZEXT816(0),4);
    auVar27._0_4_ = fVar23;
    lStack_198 = (ulong)(uint)fVar23 << 0x20;
    local_1e0 = (undefined *)0x7fffffff7ffffffe;
    local_1d8 = *(undefined8 *)(param_2 + 6);
    uStack_1c8 = *(undefined8 *)(param_2 + 10);
    local_1d0 = *(undefined8 *)(param_2 + 8);
    local_1c0 = *(undefined8 *)(param_2 + 0xc);
    local_1b8 = (float)param_2[0xe];
    fVar11 = (float)((*(double *)(PTR_DAT_0199af20 + 0x10) * *(double *)(PTR_DAT_0199af20 + 0x10) *
                      DAT_00417e90 * DAT_00417e90) / 32400.0);
    lStack_160 = (ulong)(uint)fVar11 << 0x20;
    uStack_140 = (ulong)(uint)fVar11;
    lStack_128 = (ulong)(uint)fVar11 << 0x20;
    uStack_1a8 = 0;
    local_1b0 = auVar27._0_8_;
    uStack_1a0 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = (ulong)(uint)fVar23;
    uStack_180 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    local_130 = 0;
  }
  else {
    if (local_120[0] == '\0') {
      FUN_0191138c(&local_1e0,"Attempted to access the value of an uninitialized optional object.");
      local_1e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00941298 to 0094129f has its CatchHandler @ 009412a4 */
      FUN_006be334(&local_1e0);
      goto LAB_009412a0;
    }
    uVar9 = *(undefined8 *)(param_1 + 0x70);
    local_1e0 = local_f8;
    local_1d8 = *(undefined8 *)(param_2 + 6);
    fVar10 = -(float)local_f0;
    fVar12 = -(float)((ulong)local_f0 >> 0x20);
    local_e8 = -local_e8;
    fVar33 = (float)param_2[10];
    fVar32 = (float)param_2[0xb];
    fVar34 = (float)param_2[0xe];
    uStack_168 = uStack_228;
    local_170 = local_230;
    uStack_158 = uStack_218;
    lStack_160 = lStack_220;
    auVar25._0_4_ = fVar10 * fVar10;
    auVar25._4_4_ = fVar12 * fVar12;
    auVar25._8_4_ = local_e8 * local_e8;
    auVar25._12_4_ = local_e4 * local_e4;
    uStack_148 = uStack_208;
    local_150 = local_210;
    uStack_138 = uStack_1f8;
    uStack_140 = uStack_200;
    auVar27 = NEON_ext(auVar25,auVar25,8,1);
    fVar23 = SQRT(auVar25._0_4_ + auVar25._4_4_ + auVar27._0_4_ + auVar27._4_4_);
    fVar15 = (float)((ulong)local_dc >> 0x20);
    fVar10 = fVar10 / fVar23;
    fVar12 = fVar12 / fVar23;
    local_e8 = local_e8 / fVar23;
    local_e4 = local_e4 / fVar23;
    uStack_1a8 = uStack_268;
    local_1b0 = local_270;
    lStack_198 = lStack_258;
    uStack_1a0 = uStack_260;
    fVar23 = (float)local_dc;
    auVar2._4_4_ = fVar12;
    auVar2._0_4_ = fVar10;
    auVar2._8_4_ = local_e8;
    auVar2._12_4_ = local_e4;
    auVar3._4_4_ = fVar12;
    auVar3._0_4_ = fVar10;
    auVar3._8_4_ = local_e8;
    auVar3._12_4_ = local_e4;
    auVar27 = NEON_ext(auVar2,auVar3,8,1);
    fVar18 = (float)*(undefined8 *)(param_2 + 8);
    fVar24 = auVar27._0_4_;
    fVar17 = local_e0 * fVar12 - fVar23 * fVar10;
    uStack_188 = uStack_248;
    local_190 = local_250;
    uStack_178 = uStack_238;
    uStack_180 = uStack_240;
    fVar19 = (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20);
    fVar11 = (float)*(undefined8 *)(param_2 + 0xc);
    fVar35 = (float)((ulong)*(undefined8 *)(param_2 + 0xc) >> 0x20);
    auVar4._4_4_ = fVar12;
    auVar4._0_4_ = fVar10;
    auVar4._8_4_ = local_e8;
    auVar4._12_4_ = local_e4;
    auVar5._4_4_ = fVar12;
    auVar5._0_4_ = fVar10;
    auVar5._8_4_ = local_e8;
    auVar5._12_4_ = local_e4;
    auVar27 = NEON_ext(auVar4,auVar5,4,1);
    fVar17 = fVar17 + fVar17;
    fVar26 = auVar27._0_4_;
    fVar28 = auVar27._4_4_;
    dVar14 = (double)CONCAT44(fVar15 * fVar10,fVar23 * fVar24) -
             (double)CONCAT44(local_e0 * fVar28,fVar15 * fVar26);
    fVar29 = (fVar18 * local_e4 + fVar32 * fVar10 + fVar33 * fVar12) - fVar19 * local_e8;
    dVar21 = (double)CONCAT44(fVar28 * fVar11,fVar26 * fVar34) -
             (double)CONCAT44(fVar10 * fVar34,fVar24 * fVar35);
    fVar30 = fVar10 * fVar35 - fVar12 * fVar11;
    fVar20 = SUB84(dVar21,0);
    fVar22 = (float)((ulong)dVar21 >> 0x20);
    fVar20 = fVar20 + fVar20;
    fVar22 = fVar22 + fVar22;
    fVar30 = fVar30 + fVar30;
    fVar31 = ((fVar32 * local_e4 - fVar18 * fVar10) - fVar12 * fVar19) - fVar33 * local_e8;
    fVar13 = SUB84(dVar14,0);
    fVar16 = (float)((ulong)dVar14 >> 0x20);
    fVar13 = fVar13 + fVar13;
    fVar16 = fVar16 + fVar16;
    dVar14 = (double)CONCAT44(fVar33 * local_e4 + fVar28 * fVar32 + fVar19 * fVar10,
                              fVar19 * local_e4 + fVar26 * fVar32 + fVar18 * fVar24) -
             (double)CONCAT44(fVar18 * fVar12,fVar10 * fVar33);
    fVar32 = SUB84(dVar14,0);
    fVar33 = (float)((ulong)dVar14 >> 0x20);
    dVar14 = (double)CONCAT44(fVar28 * fVar20,fVar26 * fVar30) -
             (double)CONCAT44(fVar10 * fVar30,fVar24 * fVar22);
    dVar21 = (double)CONCAT44(fVar28 * fVar13,fVar26 * fVar17) -
             (double)CONCAT44(fVar10 * fVar17,fVar24 * fVar16);
    fVar18 = fVar29 * fVar29;
    fVar19 = fVar32 * fVar32;
    local_1b8 = (fVar10 * fVar16 - fVar12 * fVar13) + (fVar17 * local_e4 - fVar15) +
                (fVar10 * fVar22 - fVar12 * fVar20) + fVar34 + fVar30 * local_e4;
    auVar6._4_4_ = fVar19;
    auVar6._0_4_ = fVar18;
    auVar6._8_4_ = fVar33 * fVar33;
    auVar6._12_4_ = fVar31 * fVar31;
    auVar7._4_4_ = fVar19;
    auVar7._0_4_ = fVar18;
    auVar7._8_4_ = fVar33 * fVar33;
    auVar7._12_4_ = fVar31 * fVar31;
    auVar27 = NEON_ext(auVar6,auVar7,8,1);
    fVar10 = SQRT(fVar18 + fVar19 + auVar27._0_4_ + auVar27._4_4_);
    local_1c0 = CONCAT44(-fVar23 + fVar16 * local_e4 + (float)((ulong)dVar21 >> 0x20) +
                         fVar35 + fVar22 * local_e4 + (float)((ulong)dVar14 >> 0x20),
                         -local_e0 + fVar13 * local_e4 + SUB84(dVar21,0) +
                         fVar11 + fVar20 * local_e4 + SUB84(dVar14,0));
    uStack_1c8 = CONCAT44(fVar31 / fVar10,fVar33 / fVar10);
    local_1d0 = CONCAT44(fVar32 / fVar10,fVar29 / fVar10);
    lStack_128 = lStack_1e8;
    local_130 = local_1f0;
  }
  FUN_00b8cf58(uVar9,param_2 + 6,&local_1e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_009412a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009412b8  FUN_009412b8  size=568

void FUN_009412b8(long param_1,long param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  int local_70;
  int iStack_6c;
  undefined8 local_68;
  uint local_58 [2];
  
  uVar7 = *(ulong *)(param_2 + 0x10);
  uVar8 = 0;
  do {
    if (-1 < *(short *)(*(long *)(param_2 + 0x30) + uVar8 * 2)) break;
    uVar8 = uVar8 + 1;
  } while (uVar8 <= uVar7);
  if (uVar8 != uVar7 + 1) {
    do {
      lVar9 = *(long *)(param_2 + 0x18);
      piVar1 = (int *)(lVar9 + uVar8 * 8);
      local_58[0] = piVar1[1] & 0x7fffffff;
      lVar11 = *(long *)(param_1 + 0x50);
      uVar6 = (**(code **)(*(long *)(lVar11 + 0x5f0) + 0x30))(lVar11 + 0x5f0,local_58);
      uVar3 = (uint)uVar6;
      if (((((-1 < (int)uVar3) && (uVar3 < *(uint *)(lVar11 + 0x62c))) &&
           ((*(ulong *)(*(long *)(lVar11 + 0x610) + (ulong)(uVar3 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
            != 0)) &&
          ((*(uint *)(*(long *)(lVar11 + 0x630) + ((ulong)local_58[0] & 0x1fffff) * 4) ==
            (local_58[0] >> 0x15 & 0x3ff) && (-1 < (short)*piVar1)))) &&
         (-1 < *(short *)(lVar9 + uVar8 * 8 + 2))) {
        lVar9 = *(long *)(param_1 + 0x50);
        iVar4 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0,local_58);
        if (-1 < *(int *)(*(long *)(lVar9 + 0x668) + (long)iVar4 * 0xb0 + 0x94)) {
          lVar9 = *(long *)(param_1 + 0x50);
          iVar4 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0,local_58);
          puVar10 = *(undefined8 **)(*(long *)(param_1 + 0xc0) + 0x18);
          puVar2 = *(undefined8 **)(*(long *)(param_1 + 0xc0) + 0x20);
          if (puVar10 != puVar2) {
            lVar9 = *(long *)(lVar9 + 0x668);
            do {
              local_68 = *puVar10;
              FUN_00b8c98c(&local_70,*(undefined8 *)(param_1 + 0x70),&local_68);
              lVar11 = *(long *)(param_1 + 0x50);
              iVar5 = (**(code **)(*(long *)(lVar11 + 0x5f0) + 0x30))(lVar11 + 0x5f0,local_58);
              if ((local_70 == *(int *)(*(long *)(lVar11 + 0x668) + (long)iVar5 * 0xb0 + 0x84)) &&
                 (iStack_6c == *(int *)(*(long *)(lVar11 + 0x668) + (long)iVar5 * 0xb0 + 0x88))) {
                local_70 = *piVar1;
                iStack_6c = *(int *)(lVar9 + (long)iVar4 * 0xb0 + 0x94);
                lVar9 = *(long *)(param_1 + 0xc0);
                puVar10 = *(undefined8 **)(lVar9 + 0x1c8);
                if (puVar10 < *(undefined8 **)(lVar9 + 0x1d0)) {
                  *puVar10 = CONCAT44(iStack_6c,local_70);
                  *(undefined8 **)(lVar9 + 0x1c8) = puVar10 + 1;
                }
                else {
                  FUN_0094b0f0(lVar9 + 0x1c0,&local_70);
                }
                break;
              }
              puVar10 = puVar10 + 6;
            } while (puVar2 != puVar10);
          }
        }
      }
      do {
        uVar6 = uVar8;
        uVar8 = uVar6 + 1;
        if (*(ulong *)(param_2 + 0x10) < uVar8) break;
      } while (*(short *)(*(long *)(param_2 + 0x30) + 2 + uVar6 * 2) < 0);
    } while (uVar7 != uVar6);
  }
  return;
}


// ==== 009414f0  FUN_009414f0  size=2812

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009414f0(undefined8 *param_1,long param_2,long *param_3,undefined4 *param_4,double *param_5
                 ,undefined1 (*param_6) [16],int *param_7,undefined4 param_8)

{
  ulong *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined8 uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  undefined4 uVar18;
  long *plVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  undefined1 auVar40 [16];
  float fVar41;
  undefined1 auVar42 [16];
  double dVar43;
  undefined8 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  double dVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 uStack_284;
  undefined8 local_250;
  undefined8 uStack_248;
  float local_240;
  float fStack_23c;
  undefined8 local_228;
  float local_220;
  float fStack_21c;
  float local_210;
  float local_20c;
  float local_208;
  undefined8 local_200;
  ulong local_1f8;
  void *local_1f0;
  void *local_1e8;
  undefined8 local_1d8;
  undefined8 local_1d0;
  ulong local_1a0;
  undefined4 local_198;
  long local_190;
  long lStack_188;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  float local_154;
  long local_150;
  long lStack_148;
  long lStack_140;
  float local_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  float local_11c;
  long local_118;
  long local_110;
  long lStack_108;
  float local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  char local_e0;
  long local_d0;
  long lStack_c8;
  long local_c0;
  undefined4 local_b8;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  lVar23 = *(long *)(param_2 + 0x50);
  uVar15 = (**(code **)(*(long *)(lVar23 + 0x1e0) + 0x30))(lVar23 + 0x1e0,param_7);
  uVar13 = (uint)uVar15;
  if (((((int)uVar13 < 0) || (*(uint *)(lVar23 + 0x21c) <= uVar13)) ||
      ((*(ulong *)(*(long *)(lVar23 + 0x200) + (ulong)(uVar13 >> 6) * 8) >> (uVar15 & 0x3f) & 1) ==
       0)) || (*(int *)(*(long *)(lVar23 + 0x220) + (long)*param_7 * 4) != param_7[1])) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    lVar23 = *(long *)(param_2 + 0x50);
    iVar14 = (**(code **)(*(long *)(lVar23 + 0x1e0) + 0x30))(lVar23 + 0x1e0,param_7);
    uVar15 = *(ulong *)(*(long *)(lVar23 + 0x290) + (long)iVar14 * 0x150 + 0x70);
    plVar16 = (long *)FUN_0068b3fc(0x200);
    plVar16[2] = 0;
    puVar2 = PTR_DAT_0199af28 + 0x10;
    plVar16[1] = 0;
    *plVar16 = (long)puVar2;
    plVar16[0x33] = 0;
    plVar16[0x32] = 0;
    plVar16[0x35] = 0;
    plVar16[0x34] = 0;
    plVar17 = plVar16 + 4;
    plVar16[5] = 0;
    *plVar17 = 0;
    *(undefined4 *)(plVar16 + 0x34) = 0xffffffff;
    plVar16[0x35] = 0x101000000000000;
    puVar2 = PTR_FUN_01999138;
    plVar16[0x37] = 0;
    plVar16[0x36] = 0;
    plVar16[0x36] = 0;
    plVar16[0x37] = (long)puVar2;
    puVar2 = PTR_free_01999140;
    plVar16[0x39] = 0;
    plVar16[0x38] = 0;
    plVar16[7] = 0;
    plVar16[6] = 0;
    plVar16[9] = 0;
    plVar16[8] = 0;
    plVar16[0xb] = 0;
    plVar16[10] = 0;
    plVar16[0xd] = 0;
    plVar16[0xc] = 0;
    plVar16[0x38] = (long)puVar2;
    plVar16[0xf] = 0;
    plVar16[0xe] = 0;
    plVar16[0x11] = 0;
    plVar16[0x10] = 0;
    plVar16[0x13] = 0;
    plVar16[0x12] = 0;
    plVar16[0x15] = 0;
    plVar16[0x14] = 0;
    plVar16[0x17] = 0;
    plVar16[0x16] = 0;
    plVar16[0x19] = 0;
    plVar16[0x18] = 0;
    plVar16[0x1b] = 0;
    plVar16[0x1a] = 0;
    plVar16[0x1d] = 0;
    plVar16[0x1c] = 0;
    plVar16[0x1f] = 0;
    plVar16[0x1e] = 0;
    plVar16[0x21] = 0;
    plVar16[0x20] = 0;
    plVar16[0x23] = 0;
    plVar16[0x22] = 0;
    plVar16[0x25] = 0;
    plVar16[0x24] = 0;
    plVar16[0x27] = 0;
    plVar16[0x26] = 0;
    plVar16[0x29] = 0;
    plVar16[0x28] = 0;
    plVar16[0x2b] = 0;
    plVar16[0x2a] = 0;
    plVar16[0x2d] = 0;
    plVar16[0x2c] = 0;
    plVar16[0x2f] = 0;
    plVar16[0x2e] = 0;
    plVar16[0x31] = 0;
    plVar16[0x30] = 0;
    plVar16[0x3b] = 0;
    plVar16[0x3a] = 0;
    plVar16[0x3d] = 0;
    plVar16[0x3c] = 0;
    plVar16[0x3f] = 0;
    plVar16[0x3e] = 0;
    plVar16[0x3a] = 0;
    plVar16[0x39] = 0;
    plVar16[0x3c] = 0;
    plVar16[0x3b] = 0;
    plVar16[0x3e] = 0;
    plVar16[0x3d] = 0;
    *(undefined1 *)(plVar16 + 0x3f) = 0;
                    /* try { // try from 0094167c to 00941687 has its CatchHandler @ 00942018 */
    FUN_0094209c(plVar17,*(char *)(param_2 + 0x19) == '\0',1);
    dVar50 = param_5[3];
    dVar39 = param_5[2];
    fVar26 = (float)*param_5;
    fVar28 = (float)param_5[1];
    dVar33 = *(double *)*(undefined1 (*) [12])(param_5 + 4);
    auVar11 = *(undefined1 (*) [12])(param_5 + 4);
    dVar43 = param_5[6];
    local_1d8 = 0xffffffffffffffff;
    lVar23 = *(long *)(param_2 + 0x50);
    uStack_284 = (undefined4)((ulong)param_5[5] >> 0x20);
                    /* try { // try from 009416c4 to 009416cf has its CatchHandler @ 00942014 */
    local_1a0 = uVar15;
    iVar14 = (**(code **)(*(long *)(lVar23 + 0x2b0) + 0x30))(lVar23 + 0x2b0,&local_1a0);
    lVar23 = *(long *)(lVar23 + 0x360) + (long)iVar14 * 0xc0;
    puVar1 = (ulong *)(lVar23 + 0x80);
    local_1d0 = (undefined *)*puVar1;
    if (*(int *)puVar1 == -1) {
      uStack_248 = _UNK_00415c78;
      local_250 = _DAT_00415c70;
      local_240 = 0.0;
      fStack_23c = 0.0;
      fVar37 = 0.0;
      uVar21 = 0xffffffff;
      uVar18 = *(undefined4 *)(lVar23 + 0x84);
    }
    else {
      fStack_23c = 0.0;
      uStack_248 = _UNK_00415c78;
      local_250 = _DAT_00415c70;
      local_240 = 0.0;
      fVar37 = 0.0;
      do {
        lVar23 = *(long *)(param_2 + 0x50);
                    /* try { // try from 00941720 to 0094172b has its CatchHandler @ 00942080 */
        iVar14 = (**(code **)(*(long *)(lVar23 + 0x2b0) + 0x30))(lVar23 + 0x2b0,&local_1a0);
        lVar22 = *(long *)(param_2 + 0x50);
        lVar23 = *(long *)(lVar23 + 0x360) + (long)iVar14 * 0xc0;
        fVar47 = *(float *)(lVar23 + 0x60);
        fVar48 = *(float *)(lVar23 + 100);
        fVar49 = *(float *)(lVar23 + 0x68);
        fVar46 = *(float *)(lVar23 + 0x6c);
        fVar45 = *(float *)(lVar23 + 0x70);
        uVar44 = *(undefined8 *)(lVar23 + 0x74);
                    /* try { // try from 00941758 to 00941763 has its CatchHandler @ 0094207c */
        iVar14 = (**(code **)(*(long *)(lVar22 + 0x2b0) + 0x30))(lVar22 + 0x2b0,&local_1d0);
        fVar36 = fStack_23c * fVar48 - local_240 * fVar49;
        fVar38 = local_240 * fVar47 - fVar37 * fVar48;
        fVar41 = fVar37 * fVar49 - fStack_23c * fVar47;
        fVar41 = fVar41 + fVar41;
        fVar36 = fVar36 + fVar36;
        fVar38 = fVar38 + fVar38;
        fVar24 = ((fVar46 * uStack_248._4_4_ - fVar47 * (float)local_250) - fVar48 * local_250._4_4_
                 ) - fVar49 * (float)uStack_248;
        fVar27 = (fVar47 * uStack_248._4_4_ + fVar46 * (float)local_250 + fVar48 * (float)uStack_248
                 ) - fVar49 * local_250._4_4_;
        fVar29 = (fVar48 * uStack_248._4_4_ + fVar46 * local_250._4_4_ + fVar49 * (float)local_250)
                 - fVar47 * (float)uStack_248;
        fVar32 = (fVar49 * uStack_248._4_4_ + fVar46 * (float)uStack_248 + fVar47 * local_250._4_4_)
                 - fVar48 * (float)local_250;
        fVar30 = fVar27 * fVar27;
        fVar31 = fVar29 * fVar29;
        plVar19 = (long *)(*(long *)(lVar22 + 0x360) + (long)iVar14 * 0xc0);
        fVar37 = fVar45 + fVar46 + fVar36 * fVar37 + (fVar48 * fVar38 - fVar49 * fVar41);
        auVar34._4_4_ = fVar31;
        auVar34._0_4_ = fVar30;
        auVar34._8_4_ = fVar32 * fVar32;
        auVar34._12_4_ = fVar24 * fVar24;
        auVar53._4_4_ = fVar31;
        auVar53._0_4_ = fVar30;
        auVar53._8_4_ = fVar32 * fVar32;
        auVar53._12_4_ = fVar24 * fVar24;
        auVar34 = NEON_ext(auVar34,auVar53,8,1);
        fVar30 = SQRT(fVar30 + fVar31 + auVar34._0_4_ + auVar34._4_4_);
        local_240 = (float)uVar44 +
                    local_240 + fVar46 * fVar41 + (fVar49 * fVar36 - fVar47 * fVar38);
        fStack_23c = (float)((ulong)uVar44 >> 0x20) +
                     fStack_23c + fVar46 * fVar38 + (fVar47 * fVar41 - fVar48 * fVar36);
        uStack_248 = CONCAT44(fVar24 / fVar30,fVar32 / fVar30);
        local_250 = CONCAT44(fVar29 / fVar30,fVar27 / fVar30);
        if ((*plVar19 == *param_3) &&
           (uVar21 = (undefined4)local_1d0, uVar18 = local_1d0._4_4_, plVar19[1] == param_3[1]))
        goto LAB_00941938;
        local_1a0 = (ulong)local_1d0;
        lVar23 = *(long *)(param_2 + 0x50);
                    /* try { // try from 00941894 to 0094189f has its CatchHandler @ 00942078 */
        iVar14 = (**(code **)(*(long *)(lVar23 + 0x2b0) + 0x30))(lVar23 + 0x2b0,&local_1d0);
        lVar23 = *(long *)(lVar23 + 0x360) + (long)iVar14 * 0xc0;
        puVar1 = (ulong *)(lVar23 + 0x80);
        local_1d0 = (undefined *)*puVar1;
      } while (*(int *)puVar1 != -1);
      uVar21 = 0xffffffff;
      uVar18 = *(undefined4 *)(lVar23 + 0x84);
    }
LAB_00941938:
    local_1d8 = CONCAT44(uVar18,uVar21);
                    /* try { // try from 00941940 to 0094194b has its CatchHandler @ 00942010 */
    FUN_00b8c2f8(&local_1f0,*(undefined8 *)(param_2 + 0x70),3);
    if ((local_1f0 != local_1e8) &&
       (((long)local_1e8 - (long)local_1f0 >> 2) * -0x5555555555555555 - (long)*(int *)(param_2 + 4)
        == 0)) {
                    /* try { // try from 00941980 to 00941983 has its CatchHandler @ 00941ff0 */
      FUN_00b8c868(*(undefined8 *)(param_2 + 0x70),(long)local_1e8 + -0xc);
    }
    local_200 = *(undefined8 *)param_7;
                    /* try { // try from 00941990 to 0094199b has its CatchHandler @ 0094200c */
    local_1f8 = FUN_00b8c668(*(undefined8 *)(param_2 + 0x70),&local_200,3);
    fVar48 = (float)dVar43;
    fVar24 = (float)dVar39;
    fVar27 = (float)dVar50;
    auVar54._12_4_ = uStack_284;
    auVar54._0_12_ = auVar11;
    fVar49 = (float)dVar33;
    fVar51 = (float)auVar54._8_8_;
    fVar29 = -(float)local_250;
    fVar31 = -(float)((ulong)local_250 >> 0x20);
    fVar30 = -(float)uStack_248;
    fVar27 = SQRT(fVar26 * fVar26 + fVar28 * fVar28 + fVar24 * fVar24 + fVar27 * fVar27);
    fVar32 = (float)((ulong)uStack_248 >> 0x20);
    auVar35._0_4_ = fVar29 * fVar29;
    auVar35._4_4_ = fVar31 * fVar31;
    auVar35._8_4_ = fVar30 * fVar30;
    auVar35._12_4_ = fVar32 * fVar32;
    fVar26 = fVar26 / fVar27;
    fVar28 = fVar28 / fVar27;
    fVar52 = (float)dVar39 / fVar27;
    fVar27 = (float)dVar50 / fVar27;
    auVar34 = NEON_ext(auVar35,auVar35,8,1);
    fVar24 = SQRT(auVar35._0_4_ + auVar35._4_4_ + auVar34._0_4_ + auVar34._4_4_);
    auVar25._0_4_ = fVar29 / fVar24;
    auVar25._4_4_ = fVar31 / fVar24;
    auVar25._8_4_ = fVar30 / fVar24;
    auVar25._12_4_ = fVar32 / fVar24;
    auVar34 = NEON_ext(auVar25,auVar25,8,1);
    fVar31 = auVar34._0_4_;
    auVar34 = NEON_ext(auVar25,auVar25,4,1);
    auVar5._4_4_ = fVar28;
    auVar5._0_4_ = fVar26;
    auVar5._8_4_ = fVar52;
    auVar5._12_4_ = fVar27;
    auVar6._4_4_ = fVar28;
    auVar6._0_4_ = fVar26;
    auVar6._8_4_ = fVar52;
    auVar6._12_4_ = fVar27;
    auVar54 = NEON_ext(auVar5,auVar6,8,1);
    dVar50 = (double)CONCAT44(fStack_23c * auVar25._0_4_,local_240 * fVar31) -
             (double)CONCAT44(fVar37 * auVar34._4_4_,fStack_23c * auVar34._0_4_);
    dVar39 = (double)CONCAT44(auVar25._0_4_ * fVar51,fVar31 * fVar49) -
             (double)CONCAT44(auVar25._4_4_ * fVar49,auVar25._0_4_ * fVar48);
    auVar7._4_4_ = fVar28;
    auVar7._0_4_ = fVar26;
    auVar7._8_4_ = fVar52;
    auVar7._12_4_ = fVar27;
    auVar8._4_4_ = fVar28;
    auVar8._0_4_ = fVar26;
    auVar8._8_4_ = fVar52;
    auVar8._12_4_ = fVar27;
    auVar53 = NEON_ext(auVar7,auVar8,4,1);
    fVar38 = fVar37 * auVar25._4_4_ - local_240 * auVar25._0_4_;
    dVar33 = (double)CONCAT44(fVar28 * auVar25._12_4_ + auVar25._4_4_ * fVar27 +
                              fVar26 * auVar34._4_4_,
                              fVar26 * auVar25._12_4_ + auVar25._0_4_ * fVar27 +
                              auVar54._0_4_ * auVar34._0_4_) -
             (double)CONCAT44(auVar53._4_4_ * auVar25._0_4_,auVar53._0_4_ * fVar31);
    fVar29 = SUB84(dVar33,0);
    fVar30 = (float)((ulong)dVar33 >> 0x20);
    fVar36 = (fVar52 * auVar25._12_4_ + fVar27 * auVar25._8_4_ + fVar28 * auVar25._0_4_) -
             fVar26 * auVar25._4_4_;
    fVar38 = fVar38 + fVar38;
    fVar45 = ((fVar27 * auVar25._12_4_ - fVar26 * auVar25._0_4_) - fVar28 * auVar25._4_4_) -
             fVar52 * auVar25._8_4_;
    fVar46 = SUB84(dVar50,0);
    fVar47 = (float)((ulong)dVar50 >> 0x20);
    fVar46 = fVar46 + fVar46;
    fVar47 = fVar47 + fVar47;
    dVar50 = (double)CONCAT44(auVar25._0_4_ * fVar47,fVar31 * fVar46) -
             (double)CONCAT44(auVar25._4_4_ * fVar46,auVar25._0_4_ * fVar38);
    fVar41 = fVar48 * auVar25._4_4_ - auVar25._8_4_ * fVar51;
    fVar32 = SUB84(dVar39,0);
    fVar24 = (float)((ulong)dVar39 >> 0x20);
    fVar32 = fVar32 + fVar32;
    fVar24 = fVar24 + fVar24;
    fVar41 = fVar41 + fVar41;
    auVar42._0_4_ = fVar29 * fVar29;
    auVar42._4_4_ = fVar30 * fVar30;
    auVar42._8_4_ = fVar36 * fVar36;
    auVar42._12_4_ = fVar45 * fVar45;
    auVar34 = NEON_ext(auVar42,auVar42,8,1);
    dVar33 = (double)CONCAT44(auVar25._0_4_ * fVar32,fVar31 * fVar41) -
             (double)CONCAT44(auVar25._4_4_ * fVar41,auVar25._0_4_ * fVar24);
    local_198 = *param_4;
    fVar31 = SQRT(auVar42._0_4_ + auVar42._4_4_ + auVar34._0_4_ + auVar34._4_4_);
    local_170 = *(float *)(param_2 + 0x2c) * *(float *)(param_2 + 0x2c);
    local_11c = *(float *)(param_2 + 0x30) * *(float *)(param_2 + 0x30);
    local_180 = (auVar25._12_4_ * fVar46 - fVar37) +
                (fVar38 * auVar25._4_4_ - auVar25._8_4_ * fVar47) +
                fVar49 + fVar41 * auVar25._12_4_ + (auVar25._4_4_ * fVar24 - auVar25._8_4_ * fVar32)
    ;
    fStack_17c = SUB84(dVar50,0) + -local_240 + fVar47 * auVar25._12_4_ +
                 fVar51 + fVar32 * auVar25._12_4_ + SUB84(dVar33,0);
    fStack_178 = (float)((ulong)dVar50 >> 0x20) + -fStack_23c + fVar38 * auVar25._12_4_ +
                 fVar48 + fVar24 * auVar25._12_4_ + (float)((ulong)dVar33 >> 0x20);
    lStack_188 = CONCAT44(fVar45 / fVar31,fVar36 / fVar31);
    local_190 = CONCAT44(fVar30 / fVar31,fVar29 / fVar31);
    uStack_16c = 0;
    uStack_168 = 0;
    local_15c = 0;
    uStack_158 = 0;
    uStack_164 = 0;
    uStack_160 = 0;
    lStack_148 = 0;
    lStack_140 = 0;
    local_150 = 0;
    local_134 = 0;
    uStack_130 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_12c = 0;
    uStack_128 = 0;
    local_110 = 0;
    lStack_108 = 0;
    local_118 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    local_fc = 0;
    uStack_f8 = 0;
    local_f4 = 0;
    uStack_f0 = 0;
    lStack_c8 = SUB168(*param_6,8);
    local_d0 = SUB168(*param_6,0);
    local_b8 = *(undefined4 *)(param_6[1] + 8);
    local_c0 = *(long *)param_6[1];
    local_e0 = '\x01';
                    /* try { // try from 00941bf8 to 00941c3b has its CatchHandler @ 00942020 */
    local_1a0 = local_1f8;
    local_154 = local_170;
    local_138 = local_170;
    local_100 = local_11c;
    fStack_e4 = local_11c;
    FUN_00b8cd80(*(undefined8 *)(param_2 + 0x70),&local_1f8,&local_1a0);
    uVar12 = _UNK_00415c78;
    uVar44 = _DAT_00415c70;
    puVar3 = (undefined8 *)plVar16[8];
    if (puVar3 < (undefined8 *)plVar16[9]) {
      puVar20 = puVar3 + 6;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      *puVar3 = 0xffffffffffffffff;
      puVar3[3] = uVar12;
      puVar3[2] = uVar44;
      plVar16[8] = (long)puVar20;
    }
    else {
      FUN_0094b23c(plVar16 + 7);
      puVar20 = (undefined8 *)plVar16[8];
    }
    puVar20[-6] = local_1f8;
    plVar16[0x10] = local_1a0;
    *(undefined4 *)(plVar16 + 0x11) = local_198;
    if ((char)plVar16[0xe] == '\0') {
      plVar16[0x13] = lStack_188;
      plVar16[0x12] = local_190;
      auVar9._8_4_ = uStack_168;
      auVar9._0_8_ = CONCAT44(uStack_16c,local_170);
      auVar9._12_4_ = uStack_164;
      plVar16[0x25] = CONCAT44(local_f4,uStack_f8);
      plVar16[0x24] = CONCAT44(local_fc,local_100);
      plVar16[0x27] = CONCAT44(fStack_e4,uStack_e8);
      plVar16[0x26] = CONCAT44(uStack_ec,uStack_f0);
      *(float *)(plVar16 + 0x15) = fStack_178;
      plVar16[0x14] = CONCAT44(fStack_17c,local_180);
      plVar16[0x1b] = lStack_148;
      plVar16[0x1a] = local_150;
      plVar16[0x1d] = CONCAT44(local_134,local_138);
      plVar16[0x1c] = lStack_140;
      plVar16[0x17] = auVar9._8_8_;
      plVar16[0x16] = CONCAT44(uStack_16c,local_170);
      plVar16[0x19] = CONCAT44(local_154,uStack_158);
      plVar16[0x18] = CONCAT44(local_15c,uStack_160);
      plVar16[0x21] = local_118;
      plVar16[0x20] = CONCAT44(local_11c,uStack_120);
      plVar16[0x23] = lStack_108;
      plVar16[0x22] = local_110;
      plVar16[0x1f] = CONCAT44(uStack_124,uStack_128);
      plVar16[0x1e] = CONCAT44(uStack_12c,uStack_130);
      *(undefined1 *)(plVar16 + 0x28) = 0;
      if (local_e0 != '\0') {
        plVar16[0x2b] = lStack_c8;
        plVar16[0x2a] = local_d0;
        *(undefined4 *)(plVar16 + 0x2d) = local_b8;
        plVar16[0x2c] = local_c0;
        *(undefined1 *)(plVar16 + 0x28) = 1;
      }
      *(undefined1 *)(plVar16 + 0xe) = 1;
    }
    else {
      plVar16[0x13] = lStack_188;
      plVar16[0x12] = local_190;
      plVar16[0x14] = CONCAT44(fStack_17c,local_180);
      *(float *)(plVar16 + 0x15) = fStack_178;
      plVar16[0x17] = CONCAT44(uStack_164,uStack_168);
      plVar16[0x16] = CONCAT44(uStack_16c,local_170);
      plVar16[0x19] = CONCAT44(local_154,uStack_158);
      plVar16[0x18] = CONCAT44(local_15c,uStack_160);
      plVar16[0x1b] = lStack_148;
      plVar16[0x1a] = local_150;
      plVar16[0x1d] = CONCAT44(local_134,local_138);
      plVar16[0x1c] = lStack_140;
      plVar16[0x1f] = CONCAT44(uStack_124,uStack_128);
      plVar16[0x1e] = CONCAT44(uStack_12c,uStack_130);
      plVar16[0x21] = local_118;
      plVar16[0x20] = CONCAT44(local_11c,uStack_120);
      auVar10._8_4_ = uStack_e8;
      auVar10._0_8_ = CONCAT44(uStack_ec,uStack_f0);
      auVar10._12_4_ = fStack_e4;
      plVar16[0x23] = lStack_108;
      plVar16[0x22] = local_110;
      plVar16[0x25] = CONCAT44(local_f4,uStack_f8);
      plVar16[0x24] = CONCAT44(local_fc,local_100);
      plVar16[0x27] = auVar10._8_8_;
      plVar16[0x26] = CONCAT44(uStack_ec,uStack_f0);
      if ((char)plVar16[0x28] == '\0') {
        if (local_e0 != '\0') {
          plVar16[0x2b] = lStack_c8;
          plVar16[0x2a] = local_d0;
          *(undefined4 *)(plVar16 + 0x2d) = local_b8;
          plVar16[0x2c] = local_c0;
          *(undefined1 *)(plVar16 + 0x28) = 1;
        }
      }
      else if (local_e0 == '\0') {
        *(undefined1 *)(plVar16 + 0x28) = 0;
      }
      else {
        plVar16[0x2b] = lStack_c8;
        plVar16[0x2a] = local_d0;
        plVar16[0x2c] = local_c0;
        *(undefined4 *)(plVar16 + 0x2d) = local_b8;
      }
    }
    lVar23 = *(long *)(param_2 + 0x50);
                    /* try { // try from 00941d90 to 00941d9b has its CatchHandler @ 0094201c */
    iVar14 = (**(code **)(*(long *)(lVar23 + 0x2b0) + 0x30))(lVar23 + 0x2b0,&local_1d8);
    if (*(char *)(*(long *)(lVar23 + 0x360) + (long)iVar14 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 00941fc0 to 00941fcf has its CatchHandler @ 0094201c */
      FUN_0191138c(&local_1d0,"Attempted to access the value of an uninitialized optional object.");
      local_1d0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00941fe0 to 00941fe7 has its CatchHandler @ 00941ff8 */
      FUN_006be334(&local_1d0);
      goto LAB_00941fe8;
    }
    lVar23 = *(long *)(lVar23 + 0x360) + (long)iVar14 * 0xc0;
    fVar31 = *(float *)(lVar23 + 0x28);
    fVar30 = *(float *)(lVar23 + 0x2c);
    fVar24 = (float)*(undefined8 *)(lVar23 + 0x20);
    fVar29 = (float)((ulong)*(undefined8 *)(lVar23 + 0x20) >> 0x20);
    dVar33 = (double)CONCAT44(fVar27 * fVar29 + fVar28 * fVar30 + fVar26 * fVar31,
                              fVar27 * fVar24 + fVar26 * fVar30 + auVar54._0_4_ * fVar29) -
             (double)CONCAT44(auVar53._4_4_ * fVar24,auVar53._0_4_ * fVar31);
    fVar32 = (fVar52 + fVar30 * fVar27 * fVar31 + fVar28 * fVar24) - fVar26 * fVar29;
    fVar26 = ((fVar27 * fVar30 - fVar26 * fVar24) - fVar28 * fVar29) - fVar31 * fVar52;
    local_220 = SUB84(dVar33,0);
    auVar40._0_4_ = local_220 * local_220;
    fStack_21c = (float)((ulong)dVar33 >> 0x20);
    auVar40._4_4_ = fStack_21c * fStack_21c;
    auVar40._8_4_ = fVar32 * fVar32;
    auVar40._12_4_ = fVar26 * fVar26;
    auVar34 = NEON_ext(auVar40,auVar40,8,1);
    fVar26 = SQRT(auVar40._0_4_ + auVar40._4_4_ + auVar34._0_4_ + auVar34._4_4_);
    local_220 = local_220 / fVar26;
    fStack_21c = fStack_21c / fVar26;
    fVar27 = fVar51 * fVar24 - fVar49 * fVar29;
    fVar26 = fVar48 * fVar29 - fVar51 * fVar31;
    fVar28 = fVar31 * fVar49 - fVar48 * fVar24;
    fVar27 = fVar27 + fVar27;
    fVar26 = fVar26 + fVar26;
    fVar28 = fVar28 + fVar28;
    local_210 = *(float *)(lVar23 + 0x30) +
                fVar30 + fVar26 * fVar49 + (fVar27 * fVar29 - fVar28 * fVar31);
    local_20c = *(float *)(lVar23 + 0x34) +
                fVar30 + fVar28 * fVar51 + (fVar31 * fVar26 - fVar27 * fVar24);
    local_208 = fVar30 + fVar27 * fVar48 + (fVar28 * fVar24 - fVar26 * fVar29) +
                *(float *)(lVar23 + 0x38);
    local_228 = *(undefined8 *)param_7;
    local_1d0 = (undefined *)((ulong)local_1d0 & 0xffffffffffffff00);
                    /* try { // try from 00941ec8 to 00941ef3 has its CatchHandler @ 00942008 */
    FUN_009422cc(param_2,*(undefined8 *)(param_2 + 0x50),&local_228,&local_220,param_8,0,plVar17,0,
                 &local_1d0);
    if (plVar16[4] == plVar16[5]) {
                    /* try { // try from 00941f40 to 00941f47 has its CatchHandler @ 00941ff4 */
      FUN_00b8c868(*(undefined8 *)(param_2 + 0x70),&local_1f8);
      if ((PTR_PTR_0199af08[0x10] & 0xf) != 0) {
                    /* try { // try from 00941f60 to 00941f7b has its CatchHandler @ 00941fec */
        FUN_00751564(PTR_PTR_0199af08,1,
                     "Generated relocSubmap: {} contains no points! Skipping publication.",0x43,
                     local_1f8);
      }
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      if (local_1f0 != (void *)0x0) {
        local_1e8 = local_1f0;
        free(local_1f0);
      }
      lVar23 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1);
      if (lVar23 == 0) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        FUN_01910a4c(plVar16);
      }
    }
    else {
      if (local_1f0 != (void *)0x0) {
        local_1e8 = local_1f0;
        free(local_1f0);
      }
      *param_1 = plVar17;
      param_1[1] = plVar16;
      param_1[5] = uStack_248;
      param_1[4] = local_250;
      *(float *)(param_1 + 7) = fStack_23c;
      *(undefined1 *)(param_1 + 2) = 1;
      *(float *)(param_1 + 6) = fVar37;
      *(float *)((long)param_1 + 0x34) = local_240;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return;
  }
LAB_00941fe8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0094209c  FUN_0094209c  size=200

void FUN_0094209c(long param_1,ulong param_2,int param_3)

{
  undefined *puVar1;
  ulong uVar2;
  
  puVar1 = PTR_DAT_01997870;
  FUN_00945b4c(param_1,(long)*(int *)(PTR_DAT_01997870 + 0x10) * (long)param_3);
  FUN_00945c7c(param_1 + 0x18,(long)(param_3 + 1));
  FUN_00945d78(param_1 + 0x30,(long)(param_3 + 1));
  FUN_00945ea0(param_1 + 0x1c0,(long)*(int *)(puVar1 + 0x10) * (long)param_3);
  if ((param_2 & 1) != 0) {
    uVar2 = (long)*(int *)(puVar1 + 0x10) * (long)param_3 * (long)*(int *)(PTR_DAT_0199af30 + 0x10);
    FUN_00945f60(param_1 + 0x150,uVar2 & 0xffffffff);
    FUN_0094600c(param_1 + 0x168,uVar2);
    FUN_016f0360(param_1 + 0x180,*(undefined4 *)(PTR_DAT_0199a468 + 0x10),uVar2 & 0xffffffff);
    return;
  }
  return;
}


// ==== 00942164  FUN_00942164  size=360

void FUN_00942164(char *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar1 = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (*param_1 == '\0') {
    uVar2 = param_2[2];
    *(undefined8 *)(param_1 + 0x28) = param_2[3];
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar2 = param_2[4];
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 5);
    *(undefined8 *)(param_1 + 0x30) = uVar2;
    uVar5 = param_2[0x15];
    uVar4 = param_2[0x14];
    uVar2 = param_2[0x16];
    uVar7 = param_2[0x11];
    uVar6 = param_2[0x10];
    uVar9 = param_2[0x13];
    uVar8 = param_2[0x12];
    *(undefined8 *)(param_1 + 200) = param_2[0x17];
    *(undefined8 *)(param_1 + 0xc0) = uVar2;
    uVar2 = param_2[6];
    *(undefined8 *)(param_1 + 0x48) = param_2[7];
    *(undefined8 *)(param_1 + 0x40) = uVar2;
    uVar3 = param_2[9];
    uVar2 = param_2[8];
    uVar11 = param_2[0xb];
    uVar10 = param_2[10];
    uVar13 = param_2[0xd];
    uVar12 = param_2[0xc];
    uVar15 = param_2[0xf];
    uVar14 = param_2[0xe];
    *(undefined8 *)(param_1 + 0xa8) = uVar9;
    *(undefined8 *)(param_1 + 0xa0) = uVar8;
    *(undefined8 *)(param_1 + 0xb8) = uVar5;
    *(undefined8 *)(param_1 + 0xb0) = uVar4;
    param_1[0xd0] = '\0';
    *(undefined8 *)(param_1 + 0x58) = uVar3;
    *(undefined8 *)(param_1 + 0x50) = uVar2;
    *(undefined8 *)(param_1 + 0x88) = uVar15;
    *(undefined8 *)(param_1 + 0x80) = uVar14;
    *(undefined8 *)(param_1 + 0x98) = uVar7;
    *(undefined8 *)(param_1 + 0x90) = uVar6;
    *(undefined8 *)(param_1 + 0x68) = uVar11;
    *(undefined8 *)(param_1 + 0x60) = uVar10;
    *(undefined8 *)(param_1 + 0x78) = uVar13;
    *(undefined8 *)(param_1 + 0x70) = uVar12;
    if (*(char *)(param_2 + 0x18) != '\0') {
      uVar2 = param_2[0x1a];
      *(undefined8 *)(param_1 + 0xe8) = param_2[0x1b];
      *(undefined8 *)(param_1 + 0xe0) = uVar2;
      uVar1 = *(undefined4 *)(param_2 + 0x1d);
      uVar2 = param_2[0x1c];
      param_1[0xd0] = '\x01';
      *(undefined4 *)(param_1 + 0xf8) = uVar1;
      *(undefined8 *)(param_1 + 0xf0) = uVar2;
    }
    *param_1 = '\x01';
  }
  else {
    uVar2 = param_2[2];
    *(undefined8 *)(param_1 + 0x28) = param_2[3];
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 5);
    uVar2 = param_2[6];
    *(undefined8 *)(param_1 + 0x48) = param_2[7];
    *(undefined8 *)(param_1 + 0x40) = uVar2;
    uVar2 = param_2[8];
    *(undefined8 *)(param_1 + 0x58) = param_2[9];
    *(undefined8 *)(param_1 + 0x50) = uVar2;
    uVar2 = param_2[10];
    *(undefined8 *)(param_1 + 0x68) = param_2[0xb];
    *(undefined8 *)(param_1 + 0x60) = uVar2;
    uVar2 = param_2[0xc];
    *(undefined8 *)(param_1 + 0x78) = param_2[0xd];
    *(undefined8 *)(param_1 + 0x70) = uVar2;
    uVar2 = param_2[0xe];
    *(undefined8 *)(param_1 + 0x88) = param_2[0xf];
    *(undefined8 *)(param_1 + 0x80) = uVar2;
    uVar2 = param_2[0x10];
    *(undefined8 *)(param_1 + 0x98) = param_2[0x11];
    *(undefined8 *)(param_1 + 0x90) = uVar2;
    uVar2 = param_2[0x12];
    *(undefined8 *)(param_1 + 0xa8) = param_2[0x13];
    *(undefined8 *)(param_1 + 0xa0) = uVar2;
    uVar2 = param_2[0x14];
    *(undefined8 *)(param_1 + 0xb8) = param_2[0x15];
    *(undefined8 *)(param_1 + 0xb0) = uVar2;
    uVar2 = param_2[0x16];
    *(undefined8 *)(param_1 + 200) = param_2[0x17];
    *(undefined8 *)(param_1 + 0xc0) = uVar2;
    if (param_1[0xd0] != '\0') {
      if (*(char *)(param_2 + 0x18) != '\0') {
        uVar2 = param_2[0x1a];
        *(undefined8 *)(param_1 + 0xe8) = param_2[0x1b];
        *(undefined8 *)(param_1 + 0xe0) = uVar2;
        *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0x1c);
        *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)((long)param_2 + 0xe4);
        *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0x1d);
        return;
      }
      param_1[0xd0] = '\0';
      return;
    }
    if (*(char *)(param_2 + 0x18) != '\0') {
      uVar2 = param_2[0x1a];
      *(undefined8 *)(param_1 + 0xe8) = param_2[0x1b];
      *(undefined8 *)(param_1 + 0xe0) = uVar2;
      uVar1 = *(undefined4 *)(param_2 + 0x1d);
      uVar2 = param_2[0x1c];
      param_1[0xd0] = '\x01';
      *(undefined4 *)(param_1 + 0xf8) = uVar1;
      *(undefined8 *)(param_1 + 0xf0) = uVar2;
      return;
    }
  }
  return;
}


// ==== 009422cc  FUN_009422cc  size=2592

/* WARNING: Type propagation algorithm not settling */

int FUN_009422cc(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                undefined4 param_5,undefined4 param_6,uint *param_7,undefined8 param_8,
                undefined8 param_9)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  void **ppvVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  ulong uVar19;
  uint *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  uint *puVar26;
  uint *puVar27;
  undefined *puVar28;
  uint *puVar29;
  ulong uVar30;
  ulong uVar31;
  uint local_150 [2];
  uint *local_148;
  uint *local_140;
  uint *local_138;
  uint local_130 [2];
  long local_128;
  long lStack_120;
  undefined8 *local_118;
  undefined8 *puStack_110;
  undefined8 local_108;
  undefined8 *puStack_100;
  undefined4 *local_f8;
  undefined4 *puStack_f0;
  uint *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  uint local_88 [2];
  void **local_80;
  void **local_78;
  uint *local_70;
  ulong uStack_68;
  undefined4 local_58;
  undefined4 uStack_54;
  
  local_c0 = param_8;
  local_58 = param_6;
  uStack_54 = param_5;
  local_c8 = FUN_0167664c();
  iVar15 = *(int *)(PTR_DAT_01997870 + 0x10);
  if ((PTR_DAT_019976f0[0x10] & 1) == 0) {
    iVar15 = iVar15 + (int)(*(long *)(param_7 + 2) - *(long *)param_7 >> 3) * -0x3b13b13b;
  }
  local_118 = &uStack_d0;
  puStack_110 = &local_c0;
  lStack_120 = (long)&uStack_d0 + 4;
  uStack_e0 = param_9;
  iVar15 = iVar15 + (int)((ulong)(*(long *)(param_7 + 2) - *(long *)param_7) >> 3) * 0x3b13b13b;
  puStack_100 = &local_c8;
  local_f8 = &uStack_54;
  puStack_f0 = &local_58;
  uStack_d0 = 0;
  if (iVar15 < 1) {
    return 0;
  }
  plVar2 = (long *)(param_2 + 0x1e0);
  local_128 = param_2;
  local_108 = param_1;
  local_e8 = param_7;
  local_d8 = param_4;
  iVar11 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(plVar2,param_3);
  if (*(int *)(*(long *)(param_2 + 0x290) + (long)iVar11 * 0x150 + 0xa8) <= iVar15) {
    iVar15 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
    puVar28 = PTR_DAT_0199aaf0;
    puVar26 = (uint *)(*(long *)(param_2 + 0x290) + (long)iVar15 * 0x150 + 0xa4);
    if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar15 = FUN_0192134c(PTR_DAT_0199aae8), iVar15 != 0)) {
      *(uint *)puVar28 = *(uint *)puVar28 | 0x7fffffff;
      FUN_01921464(PTR_DAT_0199aae8);
    }
    local_88[0] = *puVar26;
    if (((*(uint *)puVar28 ^ local_88[0]) & 0x7fffffff) == 0) {
      return 0;
    }
    iVar15 = 0;
    do {
      local_88[0] = local_88[0] & 0x7fffffff;
      iVar11 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))((long *)(param_2 + 0x5f0),local_88);
      if (*(char *)(*(long *)(param_2 + 0x668) + (long)iVar11 * 0xb0 + 0xad) == '\0') {
        local_130[0] = local_130[0] & 0x80000000 | local_88[0] & 0x7fffffff;
        iVar11 = FUN_0094326c(&local_128,local_130);
        iVar15 = iVar11 + iVar15;
      }
      puVar26 = (uint *)(*(long *)(param_2 + 0x648) + ((ulong)*puVar26 & 0x1fffff) * 4);
      local_88[0] = *puVar26;
    } while (((*(uint *)puVar28 ^ local_88[0]) & 0x7fffffff) != 0);
    return iVar15;
  }
  local_148 = (uint *)0x0;
  local_140 = (uint *)0x0;
  local_138 = (uint *)0x0;
                    /* try { // try from 009423d4 to 00942417 has its CatchHandler @ 00942cfc */
  iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
  puVar27 = local_140;
  puVar26 = local_148;
  iVar11 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar11 * 0x150 + 0xa8);
  uVar30 = (ulong)iVar11;
  if ((ulong)((long)local_138 - (long)local_148 >> 3) < uVar30) {
    if (iVar11 < 0) {
                    /* try { // try from 00942ce0 to 00942ceb has its CatchHandler @ 00942cfc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar13 = FUN_0068b3fc(uVar30 << 3);
    local_140 = (uint *)(lVar13 + ((long)puVar27 - (long)puVar26));
    local_138 = (uint *)(lVar13 + uVar30 * 8);
    puVar18 = local_140;
    puVar17 = local_140;
    puVar20 = puVar26;
    puVar29 = puVar27;
    if ((long)puVar27 - (long)puVar26 != 0) {
      do {
        puVar27 = puVar29 + -2;
        puVar17 = puVar18 + -2;
        *puVar17 = *puVar17 & 0x80000000 | *puVar27 & 0x7fffffff;
        *puVar27 = *puVar27 | 0x7fffffff;
        puVar18[-1] = puVar29[-1];
        puVar18 = puVar17;
        puVar20 = local_148;
        puVar29 = puVar27;
      } while (puVar26 != puVar27);
    }
    param_7 = puVar27;
    local_148 = puVar17;
    if (puVar20 != (uint *)0x0) {
      free(puVar20);
    }
  }
                    /* try { // try from 00942474 to 0094247f has its CatchHandler @ 00942cf0 */
  iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
  puVar26 = (uint *)(*(long *)(param_2 + 0x290) + (long)iVar11 * 0x150 + 0xa4);
  if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199aae8), iVar11 != 0)) {
    *(uint *)PTR_DAT_0199aaf0 = *(uint *)PTR_DAT_0199aaf0 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199aae8);
  }
  puVar28 = PTR_DAT_0199aaf0;
  uVar16 = *puVar26;
  if (((*(uint *)PTR_DAT_0199aaf0 ^ uVar16) & 0x7fffffff) != 0) {
    plVar2 = (long *)(param_2 + 0x5f0);
    param_7 = (uint *)0x0;
    do {
      local_88[0] = uVar16 & 0x7fffffff;
                    /* try { // try from 0094251c to 00942527 has its CatchHandler @ 00942d08 */
      iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,local_88);
      if (*(char *)(*(long *)(param_2 + 0x668) + (long)iVar11 * 0xb0 + 0xad) == '\0') {
                    /* try { // try from 00942544 to 00942577 has its CatchHandler @ 00942d04 */
        iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,local_88);
        lVar13 = *(long *)(param_2 + 0x668);
        if (local_140 < local_138) {
          *local_140 = *local_140 & 0x80000000 | local_88[0] & 0x7fffffff;
          local_140[1] = *(uint *)(lVar13 + (long)iVar11 * 0xb0 + 0x9c);
          local_140 = local_140 + 2;
        }
        else {
          FUN_0094b790(&local_148,local_88);
        }
      }
      puVar26 = (uint *)(*(long *)(param_2 + 0x648) + ((ulong)*puVar26 & 0x1fffff) * 4);
      uVar16 = *puVar26;
    } while (((*(uint *)puVar28 ^ uVar16) & 0x7fffffff) != 0);
  }
  puVar27 = local_140;
  puVar26 = local_148;
                    /* try { // try from 00942660 to 00942663 has its CatchHandler @ 00942cec */
  uVar30 = FUN_016ec6a0();
  if ((uVar30 & 1) == 0) {
    FUN_0094d300(puVar26,puVar27);
    if (local_148 != local_140) goto LAB_009426b0;
  }
  else {
    lVar13 = (long)puVar27 - (long)puVar26;
    local_a0 = (void *)0x0;
    local_98 = (void *)0x0;
    local_90 = 0;
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    if (0xf < lVar13) {
      if (lVar13 < 0x100) {
        if (puVar26 + 2 != puVar27) {
          if ((int)puVar26[1] < (int)puVar26[3]) {
            lVar13 = 0;
            do {
              lVar14 = lVar13;
              puVar17 = (uint *)((long)puVar26 + lVar14 + 0x10);
              if (puVar27 <= puVar17) break;
              lVar13 = lVar14 + 8;
            } while (*(int *)((long)puVar26 + lVar14 + 0xc) <
                     *(int *)((long)puVar26 + lVar14 + 0x14));
            if ((puVar26 < (uint *)((long)puVar26 + lVar14 + 8)) && (lVar14 != -0x10)) {
              lVar13 = 0;
              puVar18 = puVar26;
              do {
                uVar7 = *puVar18;
                lVar22 = lVar14 + lVar13;
                *puVar18 = uVar7 | 0x7fffffff;
                uVar16 = *(uint *)((long)puVar26 + lVar22 + 8) & 0x1fffff;
                *puVar18 = (uVar7 | 0x7fffffff) & 0xffe00000 | uVar16;
                *puVar18 = uVar7 & 0x80000000 |
                           uVar16 | (*(uint *)((long)puVar26 + lVar22 + 8) >> 0x15 & 0x3ff) << 0x15;
                *(uint *)((long)puVar26 + lVar22 + 8) =
                     *(uint *)((long)puVar26 + lVar22 + 8) & 0x80000000 | uVar7 & 0x7fffffff;
                uVar16 = puVar18[1];
                puVar18[1] = *(uint *)((long)puVar26 + lVar22 + 0xc);
                lVar21 = lVar13 + lVar14;
                puVar18 = puVar18 + 2;
                lVar13 = lVar13 + -8;
                *(uint *)((long)puVar26 + lVar22 + 0xc) = uVar16;
              } while (puVar18 < (uint *)((long)puVar26 + lVar21));
            }
          }
          else {
            puVar18 = puVar26 + 5;
            do {
              puVar17 = puVar18 + -1;
              if (puVar27 <= puVar17) break;
              uVar16 = *puVar18;
              puVar20 = puVar18 + -2;
              puVar18 = puVar18 + 2;
            } while ((int)uVar16 <= (int)*puVar20);
          }
          puVar18 = puVar17 + 2;
          if (puVar17 != puVar26) {
            puVar18 = puVar17;
          }
          for (; puVar18 < puVar27; puVar18 = puVar18 + 2) {
            uVar16 = *puVar18;
            uVar7 = puVar18[1];
            uVar9 = uVar16 | 0x7fffffff;
            *puVar18 = uVar9;
            puVar20 = puVar18;
            puVar17 = puVar26;
            if ((long)puVar18 - (long)puVar26 != 0) {
              uVar30 = (long)puVar18 - (long)puVar26 >> 3;
              do {
                uVar24 = uVar30 >> 1;
                uVar31 = uVar30 + ~uVar24;
                uVar30 = uVar24;
                if ((int)uVar7 <= (int)puVar17[uVar24 * 2 + 1]) {
                  puVar17 = puVar17 + uVar24 * 2 + 2;
                  uVar30 = uVar31;
                }
              } while (uVar30 != 0);
            }
            while (puVar17 < puVar20) {
              puVar29 = puVar20 + -2;
              uVar8 = *puVar29;
              uVar4 = uVar9 & 0x80000000;
              uVar9 = uVar8 | 0x7fffffff;
              *puVar20 = uVar4 | uVar8 & 0x1fffff | uVar8 & 0x7fe00000;
              *puVar29 = uVar9;
              puVar20[1] = puVar20[-1];
              puVar20 = puVar29;
            }
            *puVar17 = *puVar17 & 0x80000000 | uVar16 & 0x7fffffff;
            puVar17[1] = uVar7;
          }
        }
      }
      else {
        uVar31 = lVar13 >> 3;
        uVar30 = 0;
        local_80 = &local_a0;
        local_78 = &local_b8;
        local_88[0] = 7;
        uVar24 = uVar31;
        do {
          uVar19 = uVar24 >> 1;
          uVar30 = uVar24 & 1 | uVar30;
          bVar1 = 0x3f < uVar24;
          uVar24 = uVar19;
        } while (bVar1);
        uVar30 = uVar30 + uVar19;
        do {
          ppvVar10 = local_78;
          if (puVar26 + 2 == puVar27) {
            uVar24 = 1;
            uVar19 = uVar24;
            if (1 < (long)uVar30) goto LAB_00942968;
          }
          else {
            if ((int)puVar26[1] < (int)puVar26[3]) {
              lVar13 = 0;
              do {
                lVar14 = lVar13;
                puVar17 = (uint *)((long)puVar26 + lVar14 + 0x10);
                if (puVar27 <= puVar17) break;
                lVar13 = lVar14 + 8;
              } while (*(int *)((long)puVar26 + lVar14 + 0xc) <
                       *(int *)((long)puVar26 + lVar14 + 0x14));
              puVar18 = (uint *)((long)puVar26 + lVar14 + 8);
              if ((puVar26 < puVar18) && (puVar20 = puVar26, lVar14 != -0x10)) {
                do {
                  uVar16 = *puVar20;
                  *puVar20 = uVar16 | 0x7fffffff;
                  uVar7 = *puVar18;
                  *puVar20 = (uVar16 | 0x7fffffff) & 0xffe00000 | uVar7 & 0x1fffff;
                  *puVar20 = uVar16 & 0x80000000 |
                             uVar7 & 0x1fffff | (*puVar18 >> 0x15 & 0x3ff) << 0x15;
                  *puVar18 = *puVar18 & 0x80000000 | uVar16 & 0x7fffffff;
                  uVar16 = puVar20[1];
                  puVar20[1] = puVar18[1];
                  puVar20 = puVar20 + 2;
                  puVar18[1] = uVar16;
                  puVar18 = puVar18 + -2;
                } while (puVar20 < puVar18);
              }
            }
            else {
              puVar18 = puVar26 + 5;
              do {
                puVar17 = puVar18 + -1;
                if (puVar27 <= puVar17) break;
                uVar16 = *puVar18;
                puVar20 = puVar18 + -2;
                puVar18 = puVar18 + 2;
              } while ((int)uVar16 <= (int)*puVar20);
            }
            uVar24 = (long)puVar17 - (long)puVar26 >> 3;
            uVar19 = uVar24;
            if ((long)uVar24 < (long)uVar30) {
LAB_00942968:
              uVar24 = uVar30;
              if ((long)uVar31 <= (long)uVar30) {
                uVar24 = uVar31;
              }
              puVar18 = puVar26 + uVar19 * 2 + 2;
              if (uVar19 != 0) {
                puVar18 = puVar26 + uVar19 * 2;
              }
              for (; puVar18 < puVar26 + uVar24 * 2; puVar18 = puVar18 + 2) {
                uVar16 = *puVar18;
                uVar7 = puVar18[1];
                uVar9 = uVar16 | 0x7fffffff;
                *puVar18 = uVar9;
                puVar20 = puVar18;
                puVar17 = puVar26;
                if ((long)puVar18 - (long)puVar26 != 0) {
                  uVar19 = (long)puVar18 - (long)puVar26 >> 3;
                  do {
                    uVar25 = uVar19 >> 1;
                    uVar3 = uVar19 + ~uVar25;
                    uVar19 = uVar25;
                    if ((int)uVar7 <= (int)puVar17[uVar25 * 2 + 1]) {
                      puVar17 = puVar17 + uVar25 * 2 + 2;
                      uVar19 = uVar3;
                    }
                  } while (uVar19 != 0);
                }
                while (puVar17 < puVar20) {
                  puVar29 = puVar20 + -2;
                  uVar8 = *puVar29;
                  uVar4 = uVar9 & 0x80000000;
                  uVar9 = uVar8 | 0x7fffffff;
                  *puVar20 = uVar4 | uVar8 & 0x1fffff | uVar8 & 0x7fe00000;
                  *puVar29 = uVar9;
                  puVar20[1] = puVar20[-1];
                  puVar20 = puVar29;
                }
                *puVar17 = *puVar17 & 0x80000000 | uVar16 & 0x7fffffff;
                puVar17[1] = uVar7;
              }
            }
          }
          puVar5 = (undefined8 *)local_78[1];
          local_70 = puVar26;
          uStack_68 = uVar24;
          if (puVar5 < local_78[2]) {
            puVar5[1] = uVar24;
            *puVar5 = puVar26;
            local_78[1] = puVar5 + 2;
          }
          else {
                    /* try { // try from 00942a60 to 00942a6b has its CatchHandler @ 00942cf8 */
            FUN_00732258(local_78,&local_70);
          }
          pvVar6 = *ppvVar10;
          lVar13 = (long)ppvVar10[1] - (long)pvVar6;
          while (uVar19 = lVar13 >> 4, 1 < uVar19) {
            lVar14 = uVar19 - 2;
            if (lVar13 < 0x21) {
              lVar22 = *(long *)((long)pvVar6 + lVar14 * 0x10 + 8);
              lVar21 = *(long *)((long)pvVar6 + uVar19 * 0x10 + -8);
LAB_00942b18:
              if (lVar21 < lVar22) break;
              puVar28 = (undefined *)((ulong)puVar28 & 0xffffffffffff0000);
              FUN_0094b8a8(local_88,lVar14,puVar28);
            }
            else {
              lVar22 = *(long *)((long)pvVar6 + lVar14 * 0x10 + 8);
              lVar21 = *(long *)((long)pvVar6 + uVar19 * 0x10 + -8);
              lVar23 = *(long *)((long)pvVar6 + (uVar19 - 3) * 0x10 + 8);
              if ((lVar21 + lVar22 < lVar23) &&
                 ((lVar13 < 0x31 ||
                  (lVar22 + lVar23 < *(long *)((long)pvVar6 + uVar19 * 0x10 + -0x38)))))
              goto LAB_00942b18;
              lVar13 = uVar19 - 3;
              if (lVar21 <= lVar23) {
                lVar13 = lVar14;
              }
              param_7 = (uint *)((ulong)param_7 & 0xffffffffffff0000);
                    /* try { // try from 00942a90 to 00942b2f has its CatchHandler @ 00942d24 */
              FUN_0094b8a8(local_88,lVar13,param_7);
            }
            pvVar6 = *local_78;
            ppvVar10 = local_78;
            lVar13 = (long)local_78[1] - (long)pvVar6;
          }
          uVar31 = uVar31 - uVar24;
          puVar26 = puVar26 + uVar24 * 2;
        } while (uVar31 != 0);
        pvVar6 = *ppvVar10;
        lVar13 = (long)ppvVar10[1] - (long)pvVar6;
        while (uVar30 = lVar13 >> 4, 1 < uVar30) {
          lVar14 = uVar30 - 2;
          if ((0x20 < lVar13) &&
             (lVar14 = uVar30 - 3,
             *(long *)((long)pvVar6 + uVar30 * 0x10 + -8) <=
             *(long *)((long)pvVar6 + (uVar30 - 3) * 0x10 + 8))) {
            lVar14 = uVar30 - 2;
          }
          puVar27 = (uint *)((ulong)puVar27 & 0xffffffffffff0000);
                    /* try { // try from 00942b74 to 00942b7f has its CatchHandler @ 00942cf4 */
          FUN_0094b8a8(local_88,lVar14,puVar27);
          pvVar6 = *local_78;
          lVar13 = (long)local_78[1] - (long)pvVar6;
        }
      }
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
    if (local_148 != local_140) {
LAB_009426b0:
      puVar27 = local_140;
      iVar11 = 0;
      puVar26 = local_148;
      do {
        local_150[0] = local_150[0] & 0x80000000 | *puVar26 & 0x7fffffff;
                    /* try { // try from 009426c4 to 009426cf has its CatchHandler @ 00942d00 */
        iVar12 = FUN_0094326c(&local_128,local_150);
        iVar11 = iVar12 + iVar11;
        iVar12 = iVar15;
        if (iVar11 == iVar15) break;
        puVar26 = puVar26 + 2;
        iVar12 = iVar11;
      } while (puVar27 != puVar26);
      goto joined_r0x0094274c;
    }
  }
  iVar12 = 0;
joined_r0x0094274c:
  if (local_148 != (uint *)0x0) {
    local_140 = local_148;
    free(local_148);
    return iVar12;
  }
  return iVar12;
}


// ==== 00942d6c  FUN_00942d6c  size=1256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00942d6c(undefined8 param_1,long *param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined *local_70 [2];
  
  uVar23 = _UNK_00415c78;
  uVar16 = _DAT_00415c70;
  lVar2 = *param_2;
  lVar6 = param_2[1];
  if (lVar2 == lVar6) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bf548 & 1) == 0) && (iVar11 = FUN_0192134c(&DAT_019bf548), iVar11 != 0)) {
        DAT_019bf590 = 0;
        DAT_019bf588 = _UNK_0040ef08;
        DAT_019bf580 = _DAT_0040ef00;
        FUN_01921464(&DAT_019bf548);
      }
      lVar12 = FUN_018f5418();
      lVar3 = DAT_019bf580;
      if ((lVar12 < DAT_019bf580) ||
         (lVar12 = FUN_0192a4f0(DAT_019bf580,DAT_019bf588 + lVar12), lVar12 != lVar3)) {
        FUN_0192a790(1,&DAT_019bf590);
      }
      else {
        uVar10 = FUN_0192a640(0,&DAT_019bf590);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}We are trying to send an empty reloc submap",0x31,
                     "vegamapper.empty_reloc",0x16,uVar10);
      }
    }
    uVar22 = FUN_018047fc();
    if ((uVar22 & 1) == 0) {
LAB_00943170:
      return lVar2 != lVar6;
    }
  }
  else {
    puVar20 = *(undefined8 **)(param_3 + 0x20);
    if (puVar20 < *(undefined8 **)(param_3 + 0x28)) {
      puVar20[4] = 0;
      *(undefined4 *)(puVar20 + 5) = 0;
      *puVar20 = 0xffffffffffffffff;
      puVar20[3] = uVar23;
      puVar20[2] = uVar16;
      *(undefined8 **)(param_3 + 0x20) = puVar20 + 6;
    }
    else {
      FUN_0094b23c(param_3 + 0x18);
    }
    if ((char)param_2[10] == '\0') {
      FUN_0191138c(local_70,"Attempted to access the value of an uninitialized optional object.");
      local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009431d8 to 009431df has its CatchHandler @ 00943258 */
      FUN_006be334(local_70);
    }
    else {
      *(long *)(*(long *)(param_3 + 0x20) + -0x30) = param_2[0xc];
      if ((char)param_2[10] != '\0') {
        FUN_00942164(param_3 + 0x50);
        puVar17 = (undefined4 *)*param_2;
        puVar7 = (undefined4 *)param_2[1];
        if (puVar17 != puVar7) {
          lVar3 = param_2[0x2d];
          lVar12 = param_2[0x2e];
          iVar8 = *(int *)(param_3 + 0x20);
          iVar9 = *(int *)(param_3 + 0x18);
          iVar11 = 0;
          do {
            puVar4 = *(undefined4 **)(param_3 + 8);
            if (puVar4 < *(undefined4 **)(param_3 + 0x10)) {
              *puVar4 = *puVar17;
              uVar16 = *(undefined8 *)(puVar17 + 1);
              puVar4[3] = puVar17[3];
              *(undefined8 *)(puVar4 + 1) = uVar16;
              uVar25 = *(undefined8 *)(puVar17 + 6);
              uVar24 = *(undefined8 *)(puVar17 + 4);
              uVar23 = *(undefined8 *)(puVar17 + 10);
              uVar16 = *(undefined8 *)(puVar17 + 8);
              puVar4[0xc] = puVar17[0xc];
              *(undefined8 *)(puVar4 + 6) = uVar25;
              *(undefined8 *)(puVar4 + 4) = uVar24;
              *(undefined8 *)(puVar4 + 10) = uVar23;
              *(undefined8 *)(puVar4 + 8) = uVar16;
              uVar16 = *(undefined8 *)((long)puVar17 + 0x51);
              uVar24 = *(undefined8 *)(puVar17 + 0x13);
              uVar23 = *(undefined8 *)(puVar17 + 0x11);
              uVar26 = *(undefined8 *)(puVar17 + 0xf);
              uVar25 = *(undefined8 *)(puVar17 + 0xd);
              puVar15 = puVar4 + 0x1a;
              *(undefined8 *)((long)puVar4 + 0x59) = *(undefined8 *)((long)puVar17 + 0x59);
              *(undefined8 *)((long)puVar4 + 0x51) = uVar16;
              *(undefined8 *)(puVar4 + 0x13) = uVar24;
              *(undefined8 *)(puVar4 + 0x11) = uVar23;
              *(undefined8 *)(puVar4 + 0xf) = uVar26;
              *(undefined8 *)(puVar4 + 0xd) = uVar25;
              *(undefined4 **)(param_3 + 8) = puVar15;
            }
            else {
              FUN_0094b390(param_3,puVar17);
              puVar15 = *(undefined4 **)(param_3 + 8);
            }
            *(char *)(puVar15 + -0xd) = (char)((uint)(iVar8 - iVar9) >> 4) * -0x55 + -1;
            if (lVar12 != lVar3) {
              puVar20 = *(undefined8 **)(param_3 + 0x158);
              if (*(undefined8 **)(param_3 + 0x150) == puVar20) {
                iVar13 = 0;
                if (puVar20 < *(undefined8 **)(param_3 + 0x160)) goto LAB_00942fb0;
LAB_00942fcc:
                FUN_0094b558(param_3 + 0x150);
                puVar14 = *(undefined8 **)(param_3 + 0x158);
              }
              else {
                iVar13 = *(int *)((long)puVar20 + -4) + *(int *)(puVar20 + -1);
                if (*(undefined8 **)(param_3 + 0x160) <= puVar20) goto LAB_00942fcc;
LAB_00942fb0:
                puVar14 = puVar20 + 1;
                *puVar20 = 0;
                *(undefined8 **)(param_3 + 0x158) = puVar14;
              }
              *(int *)(puVar14 + -1) = iVar13;
              piVar1 = (int *)(param_2[0x2a] + (long)iVar11 * 8);
              iVar13 = piVar1[1];
              uVar22 = (ulong)iVar13;
              if (iVar13 == -1) {
LAB_009431b4:
                    /* WARNING: Subroutine does not return */
                FUN_0068cbd4();
              }
              if ((param_2[0x2d] == 0) && (iVar13 != 0)) goto LAB_009431b4;
              if (iVar13 != 0) {
                puVar20 = (undefined8 *)(param_2[0x2d] + (long)*piVar1 * 0x40);
                lVar19 = uVar22 << 6;
                do {
                  while (puVar14 = *(undefined8 **)(param_3 + 0x170),
                        puVar14 != *(undefined8 **)(param_3 + 0x178)) {
                    uVar16 = *puVar20;
                    *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar20 + 1);
                    *puVar14 = uVar16;
                    uVar16 = *(undefined8 *)((long)puVar20 + 0xc);
                    *(undefined4 *)((long)puVar14 + 0x14) = *(undefined4 *)((long)puVar20 + 0x14);
                    *(undefined8 *)((long)puVar14 + 0xc) = uVar16;
                    uVar16 = puVar20[4];
                    puVar14[5] = puVar20[5];
                    puVar14[4] = uVar16;
                    puVar14[6] = puVar20[6];
                    *(undefined8 **)(param_3 + 0x170) = puVar14 + 8;
                    lVar19 = lVar19 + -0x40;
                    puVar20 = puVar20 + 8;
                    if (lVar19 == 0) goto LAB_00943084;
                  }
                  FUN_0094b638(param_3 + 0x168,puVar20);
                  lVar19 = lVar19 + -0x40;
                  puVar20 = puVar20 + 8;
                } while (lVar19 != 0);
LAB_00943084:
                if (iVar13 != 0) {
                  uVar21 = 0;
                  if (uVar22 < 2) {
                    uVar22 = 1;
                  }
                  do {
                    iVar13 = (int)uVar21 + *(int *)(param_2[0x2a] + (long)iVar11 * 8);
                    FUN_016f0514(0x3ff3333333333333,param_3 + 0x180,
                                 param_2[0x35] + (long)iVar13 * 0xc,
                                 (ulong)*(ushort *)(param_2 + 0x31) |
                                 (ulong)*(ushort *)((long)param_2 + 0x18c) << 0x20 |
                                 0x101000000010000,
                                 param_2[0x32] +
                                 (long)(iVar13 * (short)*(ushort *)((long)param_2 + 0x18c)));
                    lVar19 = *(long *)(param_3 + 0x158);
                    if (*(long *)(param_3 + 0x150) == lVar19) {
                    /* WARNING: Subroutine does not return */
                      FUN_0069f0f8(1,"!layout_.empty()",&DAT_0040e0d9,0);
                    }
                    uVar21 = uVar21 + 1;
                    *(int *)(lVar19 + -4) = *(int *)(lVar19 + -4) + 1;
                  } while (uVar22 != uVar21);
                }
              }
              iVar11 = iVar11 + 1;
            }
            puVar17 = puVar17 + 0x1a;
          } while (puVar17 != puVar7);
        }
        puVar20 = (undefined8 *)param_2[0x39];
        if ((undefined8 *)param_2[0x38] != puVar20) {
          puVar14 = (undefined8 *)param_2[0x38];
          do {
            while (puVar5 = *(undefined8 **)(param_3 + 0x1c8),
                  *(undefined8 **)(param_3 + 0x1d0) <= puVar5) {
              FUN_0094b0f0(param_3 + 0x1c0,puVar14);
              puVar14 = puVar14 + 1;
              if (puVar20 == puVar14) goto LAB_00943170;
            }
            puVar18 = puVar14 + 1;
            *puVar5 = *puVar14;
            *(undefined8 **)(param_3 + 0x1c8) = puVar5 + 1;
            puVar14 = puVar18;
          } while (puVar20 != puVar18);
        }
        goto LAB_00943170;
      }
    }
    FUN_0191138c(local_70,"Attempted to access the value of an uninitialized optional object.");
    local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00943200 to 00943207 has its CatchHandler @ 00943254 */
    FUN_006be334(local_70);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","We are trying to send an empty reloc submap",0x2b);
}


// ==== 0094326c  FUN_0094326c  size=496

bool FUN_0094326c(long *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  uint local_68 [2];
  ulong local_60;
  int local_58 [10];
  
  lVar4 = param_1[4];
  fVar5 = 1.0;
  if (0.0 < *(double *)(PTR_DAT_0199af38 + 0x10)) {
    fVar5 = (float)(int)*(double *)(PTR_DAT_0199af38 + 0x10);
  }
  FUN_009aae1c(local_58,0x358637bd,0x47c35000,0x3dcccccd,fVar5,0x3ba3d70a,*param_1,param_2);
  if (local_58[0] != 2) {
    iVar1 = *(int *)param_1[1];
    if (local_58[0] == 0) {
      iVar1 = iVar1 + 1;
    }
    *(int *)param_1[1] = iVar1;
    iVar1 = *(int *)param_1[2];
    if (local_58[0] == 1) {
      iVar1 = iVar1 + 1;
    }
    *(int *)param_1[2] = iVar1;
    return false;
  }
  lVar3 = *param_1;
  iVar1 = (**(code **)(*(long *)(lVar3 + 0x5f0) + 0x30))(lVar3 + 0x5f0,param_2);
  if ((PTR_DAT_0199a470[0x10] & 1) == 0) {
    if ((*(long *)param_1[3] == 0) ||
       (-1 < *(int *)(*(long *)(lVar3 + 0x668) + (long)iVar1 * 0xb0 + 0x94))) goto LAB_009433b4;
    uVar2 = FUN_00c376fc(*(long *)param_1[3],param_2);
    lVar3 = *(long *)(lVar3 + 0x668) + (long)iVar1 * 0xb0;
  }
  else {
    uVar2 = FUN_00cb0a8c(param_2);
    lVar3 = *(long *)(lVar3 + 0x668) + (long)iVar1 * 0xb0;
  }
  *(undefined4 *)(lVar3 + 0x94) = uVar2;
LAB_009433b4:
  if (*(char *)(lVar4 + 0x19) == '\0') {
    local_68[0] = local_68[0] & 0x80000000 | *param_2 & 0x7fffffff;
    FUN_00b30194(&local_60,*param_1,local_68,param_1[10],(ulong)local_58 | 4,
                 *(undefined4 *)param_1[6],*(undefined4 *)(PTR_DAT_0199af30 + 0x10),
                 *(undefined4 *)param_1[7],*(undefined8 *)(lVar4 + 0x58),param_1[8],param_1[9]);
  }
  else {
    FUN_00b31ee4(&local_60,*param_1,param_2,(ulong)local_58 | 4,param_1[5],*(undefined4 *)param_1[6]
                 ,*(undefined4 *)param_1[7],param_1[8],param_1[9]);
  }
  return (local_60 & 0xff) != 0;
}


