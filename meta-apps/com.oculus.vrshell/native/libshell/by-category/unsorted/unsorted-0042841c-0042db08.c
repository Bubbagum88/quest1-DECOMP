// unsorted part 36 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042841c  FUN_0042841c  [none]
//   004287f0  FUN_004287f0  [none]
//   00428cfc  FUN_00428cfc  [none]
//   004295e2  FUN_004295e2  [none]
//   00429b9c  FUN_00429b9c  [none]
//   0042a472  FUN_0042a472  [none]
//   0042aa26  FUN_0042aa26  [none]
//   0042ad12  FUN_0042ad12  [none]
//   0042afb0  FUN_0042afb0  [none]
//   0042bdc0  FUN_0042bdc0  [none]
//   0042ca80  FUN_0042ca80  [none]
//   0042cb94  FUN_0042cb94  [none]
//   0042cca0  FUN_0042cca0  [none]
//   0042d220  FUN_0042d220  [none]
//   0042d610  FUN_0042d610  [none]
//   0042d860  FUN_0042d860  [none]
//   0042d9fe  FUN_0042d9fe  [none]
//   0042da58  FUN_0042da58  [none]
//   0042db08  FUN_0042db08  [none]

// ==== 0042841c  FUN_0042841c  size=970

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0042841c(undefined4 param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  FUN_004287f0();
  iVar6 = -3;
  iVar8 = 0;
  do {
    fVar15 = 0.0;
    fVar11 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar6 == 0) {
      fVar15 = 1.0;
    }
    iVar5 = -3;
    iVar3 = param_2 + 0x1b0 + iVar6 * 0x30;
    fVar16 = ABS(fVar11) + 3.0;
    fVar14 = 3.0 - ABS(fVar11);
    iVar7 = iVar8;
    iVar9 = iVar8;
    do {
      fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = iVar5;
      if (iVar5 < 0) {
        iVar4 = -iVar5;
      }
      auVar18._4_12_ = in_q4._4_12_;
      fVar12 = 1.0 / (9.0 - fVar12 * fVar12);
      if (iVar4 == 3) {
        fVar12 = 0.033333335;
      }
      auVar18._0_4_ = fVar12;
      fVar13 = SQRT((9.0 - fVar11 * fVar11) * fVar12);
      local_d0 = CONCAT44(fVar13,fVar13);
      auVar17._8_8_ = local_d0;
      auVar17._0_8_ = local_d0;
      auVar21 = auVar17;
      uStack_c8 = local_d0;
      if (fVar13 != 0.0) {
        if (iVar5 == 3) {
          auVar23 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x50),
                                    *(undefined1 (*) [16])(iVar3 + 0x80),2,0x20);
          auVar22 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x170),
                                    *(undefined1 (*) [16])(iVar3 + 0x440),2,0x20);
          auVar21._12_4_ = (int)((ulonglong)*(undefined8 *)(iVar3 + 0x78) >> 0x20);
          auVar21._0_12_ = *(undefined1 (*) [12])(iVar3 + 0x70);
          auVar20 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x40),auVar21,2,0x20);
          auVar19._12_4_ = (int)((ulonglong)*(undefined8 *)(iVar3 + 0x438) >> 0x20);
          auVar19._0_12_ = *(undefined1 (*) [12])(iVar3 + 0x430);
          auVar19 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x160),auVar19,2,0x20);
          auVar24 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x30),
                                    *(undefined1 (*) [16])(iVar3 + 0x60),2,0x20);
          auVar21 = FloatVectorSub(auVar22,auVar23,2,0x20);
          auVar23 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x150),
                                    *(undefined1 (*) [16])(iVar3 + 0x420),2,0x20);
          auVar19 = FloatVectorSub(auVar19,auVar20,2,0x20);
          auVar20 = FloatVectorSub(auVar23,auVar24,2,0x20);
        }
        else if (iVar5 == -3) {
          auVar21 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x50),
                                    *(undefined1 (*) [16])(iVar3 + 0x440),2,0x20);
          auVar22 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x170),
                                    *(undefined1 (*) [16])(iVar3 + 0x80),2,0x20);
          auVar20._12_4_ = (int)((ulonglong)*(undefined8 *)(iVar3 + 0x438) >> 0x20);
          auVar20._0_12_ = *(undefined1 (*) [12])(iVar3 + 0x430);
          auVar20 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x40),auVar20,2,0x20);
          auVar23._12_4_ = (int)((ulonglong)*(undefined8 *)(iVar3 + 0x78) >> 0x20);
          auVar23._0_12_ = *(undefined1 (*) [12])(iVar3 + 0x70);
          auVar19 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x160),auVar23,2,0x20);
          auVar23 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x30),
                                    *(undefined1 (*) [16])(iVar3 + 0x420),2,0x20);
          auVar21 = FloatVectorAdd(auVar22,auVar21,2);
          auVar22 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x150),
                                    *(undefined1 (*) [16])(iVar3 + 0x60),2,0x20);
          auVar19 = FloatVectorAdd(auVar19,auVar20,2);
          auVar20 = FloatVectorAdd(auVar22,auVar23,2);
        }
        else {
          iVar4 = param_2 + iVar7;
          auVar21 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0xe0),
                                    *(undefined1 (*) [16])(iVar4 + 0xb0),2,0x20);
          auVar19 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0xd0),
                                    *(undefined1 (*) [16])(iVar4 + 0xa0),2,0x20);
          auVar20 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0xc0),
                                    *(undefined1 (*) [16])(iVar4 + 0x90),2,0x20);
        }
        auVar21 = FloatVectorMult(auVar17,auVar21,2,0x20);
        local_d0 = auVar21._0_8_;
        uStack_c8 = auVar21._8_8_;
        auVar21 = FloatVectorMult(auVar17,auVar19,2,0x20);
        auVar17 = FloatVectorMult(auVar17,auVar20,2,0x20);
      }
      fVar13 = (1.0 - (fVar15 + fVar15)) * SQRT(fVar16 * (fVar15 + 1.0) * (fVar16 + -1.0) * fVar12)
               * 0.5;
      auVar22._8_8_ = CONCAT44(fVar13,fVar13);
      auVar22._0_8_ = CONCAT44(fVar13,fVar13);
      uVar10 = in_fpscr & 0xfffffff | (uint)(fVar13 == 0.0) << 0x1e;
      auVar19 = auVar22;
      auVar20 = auVar22;
      if ((byte)(uVar10 >> 0x1e) == 0) {
        FUN_00428cfc(&local_a0,3,iVar6,iVar5);
        fVar12 = auVar18._0_4_;
        auVar24._8_8_ = uStack_98;
        auVar24._0_8_ = local_a0;
        auVar20 = FloatVectorMult(auVar22,local_80,2,0x20);
        auVar19 = FloatVectorMult(auVar22,local_90,2,0x20);
        auVar22 = FloatVectorMult(auVar22,auVar24,2,0x20);
      }
      fVar12 = (1.0 - fVar15) * SQRT(fVar14 * (fVar14 + -1.0) * fVar12) * -0.5;
      in_q4._8_8_ = CONCAT44(fVar12,fVar12);
      in_q4._0_8_ = CONCAT44(fVar12,fVar12);
      in_fpscr = uVar10 & 0xfffffff | (uint)(fVar12 == 0.0) << 0x1e;
      auVar18 = in_q4;
      auVar23 = in_q4;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        FUN_004295e2(&local_a0,3,iVar6,iVar5);
        auVar2._8_8_ = uStack_98;
        auVar2._0_8_ = local_a0;
        auVar23 = FloatVectorMult(in_q4,local_80,2,0x20);
        auVar18 = FloatVectorMult(in_q4,local_90,2,0x20);
        in_q4 = FloatVectorMult(in_q4,auVar2,2,0x20);
      }
      iVar4 = param_2 + iVar9;
      auVar22 = FloatVectorAdd(auVar17,auVar22,2);
      auVar21 = FloatVectorAdd(auVar21,auVar19,2);
      iVar5 = iVar5 + 1;
      auVar1._8_8_ = uStack_c8;
      auVar1._0_8_ = local_d0;
      iVar7 = iVar7 + 0xf0;
      auVar17 = FloatVectorAdd(auVar1,auVar20,2);
      iVar9 = iVar9 + 0x150;
      auVar18 = FloatVectorAdd(auVar21,auVar18,2);
      auVar17 = FloatVectorAdd(auVar17,auVar23,2);
      auVar21 = FloatVectorAdd(auVar22,in_q4,2);
      *(longlong *)(iVar4 + 0x680) = auVar17._0_8_;
      *(longlong *)(iVar4 + 0x688) = auVar17._8_8_;
      *(longlong *)(iVar4 + 0x670) = auVar18._0_8_;
      *(longlong *)(iVar4 + 0x678) = auVar18._8_8_;
      *(longlong *)(iVar4 + 0x660) = auVar21._0_8_;
      *(longlong *)(iVar4 + 0x668) = auVar21._8_8_;
    } while (iVar5 != 4);
    iVar6 = iVar6 + 1;
    iVar8 = iVar8 + 0x30;
  } while (iVar6 != 4);
  return;
}


// ==== 004287f0  FUN_004287f0  size=1284

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004287f0(undefined1 (*param_1) [12],undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar22 [16];
  undefined4 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  iVar7 = 0;
  iVar11 = -0xa0;
  uVar23 = SUB124(*(undefined1 (*) [12])(param_1[1] + 4),0);
  iVar9 = -0xb0;
  iVar13 = -0xc0;
  param_2[8] = uVar23;
  param_2[9] = uVar23;
  param_2[10] = uVar23;
  param_2[0xb] = uVar23;
  *param_2 = uVar23;
  param_2[1] = uVar23;
  param_2[2] = uVar23;
  param_2[3] = uVar23;
  param_2[4] = uVar23;
  param_2[5] = uVar23;
  param_2[6] = uVar23;
  param_2[7] = uVar23;
  uVar23 = SUB124(*(undefined1 (*) [12])(param_1[1] + 8),0);
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0x14) = uVar23;
  param_2[0x15] = uVar23;
  param_2[0x16] = uVar23;
  param_2[0x17] = uVar23;
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0x10) = uVar23;
  param_2[0x11] = uVar23;
  param_2[0x12] = uVar23;
  param_2[0x13] = uVar23;
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0xc) = uVar23;
  param_2[0xd] = uVar23;
  param_2[0xe] = uVar23;
  param_2[0xf] = uVar23;
  uVar1 = CONCAT44(SUB124(param_1[1],0),SUB124(param_1[1],0));
  *(undefined8 *)(param_2 + 0x20) = uVar1;
  *(undefined8 *)(param_2 + 0x22) = uVar1;
  *(undefined8 *)(param_2 + 0x1c) = uVar1;
  *(undefined8 *)(param_2 + 0x1e) = uVar1;
  *(undefined8 *)(param_2 + 0x18) = uVar1;
  *(undefined8 *)(param_2 + 0x1a) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)(param_1[2] + 4),*(undefined4 *)(param_1[2] + 4));
  *(undefined8 *)(param_2 + 0x2c) = uVar1;
  *(undefined8 *)(param_2 + 0x2e) = uVar1;
  *(undefined8 *)(param_2 + 0x28) = uVar1;
  *(undefined8 *)(param_2 + 0x2a) = uVar1;
  *(undefined8 *)(param_2 + 0x24) = uVar1;
  *(undefined8 *)(param_2 + 0x26) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)(param_1[2] + 8),*(undefined4 *)(param_1[2] + 8));
  *(undefined8 *)*(undefined1 (*) [16])(param_2 + 0x38) = uVar1;
  *(undefined8 *)(param_2 + 0x3a) = uVar1;
  *(undefined8 *)*(undefined1 (*) [16])(param_2 + 0x34) = uVar1;
  *(undefined8 *)(param_2 + 0x36) = uVar1;
  *(undefined8 *)*(undefined1 (*) [16])(param_2 + 0x30) = uVar1;
  *(undefined8 *)(param_2 + 0x32) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)param_1[2],*(undefined4 *)param_1[2]);
  *(undefined8 *)(param_2 + 0x44) = uVar1;
  *(undefined8 *)(param_2 + 0x46) = uVar1;
  *(undefined8 *)(param_2 + 0x40) = uVar1;
  *(undefined8 *)(param_2 + 0x42) = uVar1;
  *(undefined8 *)(param_2 + 0x3c) = uVar1;
  *(undefined8 *)(param_2 + 0x3e) = uVar1;
  uVar23 = SUB124(*(undefined1 (*) [12])(*param_1 + 4),0);
  param_2[0x50] = uVar23;
  param_2[0x51] = uVar23;
  param_2[0x52] = uVar23;
  param_2[0x53] = uVar23;
  param_2[0x4c] = uVar23;
  param_2[0x4d] = uVar23;
  param_2[0x4e] = uVar23;
  param_2[0x4f] = uVar23;
  param_2[0x48] = uVar23;
  param_2[0x49] = uVar23;
  param_2[0x4a] = uVar23;
  param_2[0x4b] = uVar23;
  uVar23 = SUB124(*(undefined1 (*) [12])(*param_1 + 8),0);
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0x5c) = uVar23;
  param_2[0x5d] = uVar23;
  param_2[0x5e] = uVar23;
  param_2[0x5f] = uVar23;
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0x58) = uVar23;
  param_2[0x59] = uVar23;
  param_2[0x5a] = uVar23;
  param_2[0x5b] = uVar23;
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0x54) = uVar23;
  param_2[0x55] = uVar23;
  param_2[0x56] = uVar23;
  param_2[0x57] = uVar23;
  uVar1 = CONCAT44(SUB124(*param_1,0),SUB124(*param_1,0));
  *(undefined8 *)(param_2 + 0x68) = uVar1;
  *(undefined8 *)(param_2 + 0x6a) = uVar1;
  *(undefined8 *)(param_2 + 100) = uVar1;
  *(undefined8 *)(param_2 + 0x66) = uVar1;
  *(undefined8 *)(param_2 + 0x60) = uVar1;
  *(undefined8 *)(param_2 + 0x62) = uVar1;
  iVar5 = -2;
  do {
    fVar20 = 0.0;
    fVar16 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar5 == 0) {
      fVar20 = 1.0;
    }
    iVar6 = -2;
    iVar3 = iVar5 + 1;
    fVar21 = ABS(fVar16) + 2.0;
    fVar19 = 2.0 - ABS(fVar16);
    iVar8 = iVar7;
    iVar10 = iVar9;
    iVar12 = iVar11;
    iVar14 = iVar13;
    do {
      fVar17 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = iVar6;
      if (iVar6 < 0) {
        iVar4 = -iVar6;
      }
      auVar24._4_12_ = in_q4._4_12_;
      fVar17 = 1.0 / (4.0 - fVar17 * fVar17);
      if (iVar4 == 2) {
        fVar17 = 0.083333336;
      }
      auVar24._0_4_ = fVar17;
      fVar18 = SQRT((4.0 - fVar16 * fVar16) * fVar17);
      local_c0 = CONCAT44(fVar18,fVar18);
      auVar22._8_8_ = local_c0;
      auVar22._0_8_ = local_c0;
      auVar27 = auVar22;
      uStack_b8 = local_c0;
      if (fVar18 != 0.0) {
        auVar27 = *(undefined1 (*) [16])(param_2 + 0x14);
        auVar25 = *(undefined1 (*) [16])(param_2 + 0x10);
        auVar30 = *(undefined1 (*) [16])(param_2 + 0xc);
        auVar26 = *(undefined1 (*) [16])(param_2 + 0x5c);
        auVar31 = *(undefined1 (*) [16])(param_2 + 0x58);
        auVar2 = *(undefined1 (*) [16])(param_2 + 0x54);
        if (iVar6 == 2) {
          auVar28 = FloatVectorMult(auVar27,*(undefined1 (*) [16])(param_2 + iVar5 * 0xc + 0x14),2,
                                    0x20);
          auVar29 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(param_2 + iVar5 * 0xc + 0x5c),2,
                                    0x20);
          auVar27._12_4_ = (int)((ulonglong)*(undefined8 *)(param_2 + iVar5 * 0xc + 0x12) >> 0x20);
          auVar27._0_12_ = *(undefined1 (*) [12])(param_2 + iVar5 * 0xc + 0x10);
          auVar26 = FloatVectorMult(auVar25,auVar27,2,0x20);
          auVar25._12_4_ = (int)((ulonglong)*(undefined8 *)(param_2 + iVar5 * 0xc + 0x5a) >> 0x20);
          auVar25._0_12_ = *(undefined1 (*) [12])(param_2 + iVar5 * 0xc + 0x58);
          auVar25 = FloatVectorMult(auVar31,auVar25,2,0x20);
          auVar30 = FloatVectorMult(auVar30,*(undefined1 (*) [16])(param_2 + iVar5 * 0xc + 0xc),2,
                                    0x20);
          auVar27 = FloatVectorSub(auVar29,auVar28,2,0x20);
          auVar31 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_2 + iVar5 * 0xc + 0x54),2,
                                    0x20);
          auVar25 = FloatVectorSub(auVar25,auVar26,2,0x20);
          auVar30 = FloatVectorSub(auVar31,auVar30,2,0x20);
        }
        else if (iVar6 == -2) {
          auVar27 = FloatVectorMult(auVar27,*(undefined1 (*) [16])(param_2 + iVar5 * 0xc + 0x5c),2,
                                    0x20);
          auVar29 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(param_2 + iVar5 * 0xc + 0x14),2,
                                    0x20);
          auVar26._12_4_ = (int)((ulonglong)*(undefined8 *)(param_2 + iVar5 * 0xc + 0x5a) >> 0x20);
          auVar26._0_12_ = *(undefined1 (*) [12])(param_2 + iVar5 * 0xc + 0x58);
          auVar26 = FloatVectorMult(auVar25,auVar26,2,0x20);
          auVar28._12_4_ = (int)((ulonglong)*(undefined8 *)(param_2 + iVar5 * 0xc + 0x12) >> 0x20);
          auVar28._0_12_ = *(undefined1 (*) [12])(param_2 + iVar5 * 0xc + 0x10);
          auVar25 = FloatVectorMult(auVar31,auVar28,2,0x20);
          auVar30 = FloatVectorMult(auVar30,*(undefined1 (*) [16])(param_2 + iVar5 * 0xc + 0x54),2,
                                    0x20);
          auVar27 = FloatVectorAdd(auVar29,auVar27,2);
          auVar31 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_2 + iVar5 * 0xc + 0xc),2,
                                    0x20);
          auVar25 = FloatVectorAdd(auVar25,auVar26,2);
          auVar30 = FloatVectorAdd(auVar31,auVar30,2);
        }
        else {
          auVar25 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x34),
                                    *(undefined1 (*) [16])((int)param_2 + iVar10),2,0x20);
          auVar27 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x38),
                                    *(undefined1 (*) [16])((int)param_2 + iVar12),2,0x20);
          auVar30 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x30),
                                    *(undefined1 (*) [16])((int)param_2 + iVar14),2,0x20);
        }
        auVar27 = FloatVectorMult(auVar22,auVar27,2,0x20);
        local_c0 = auVar27._0_8_;
        uStack_b8 = auVar27._8_8_;
        auVar27 = FloatVectorMult(auVar22,auVar25,2,0x20);
        auVar22 = FloatVectorMult(auVar22,auVar30,2,0x20);
      }
      fVar18 = (1.0 - (fVar20 + fVar20)) * SQRT(fVar21 * (fVar20 + 1.0) * (fVar21 + -1.0) * fVar17)
               * 0.5;
      auVar30._8_8_ = CONCAT44(fVar18,fVar18);
      auVar30._0_8_ = CONCAT44(fVar18,fVar18);
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar18 == 0.0) << 0x1e;
      auVar25 = auVar30;
      auVar26 = auVar30;
      if ((byte)(uVar15 >> 0x1e) == 0) {
        FUN_00429b9c(&local_a0,2,iVar5,iVar6);
        fVar17 = auVar24._0_4_;
        auVar31._8_8_ = uStack_98;
        auVar31._0_8_ = local_a0;
        auVar25 = FloatVectorMult(auVar30,local_80,2,0x20);
        auVar26 = FloatVectorMult(auVar30,local_90,2,0x20);
        auVar30 = FloatVectorMult(auVar30,auVar31,2,0x20);
      }
      fVar17 = (1.0 - fVar20) * SQRT(fVar19 * (fVar19 + -1.0) * fVar17) * -0.5;
      in_q4._8_8_ = CONCAT44(fVar17,fVar17);
      in_q4._0_8_ = CONCAT44(fVar17,fVar17);
      in_fpscr = uVar15 & 0xfffffff | (uint)(fVar17 == 0.0) << 0x1e;
      auVar24 = in_q4;
      auVar31 = in_q4;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        FUN_0042a472(&local_a0,2,iVar5,iVar6);
        auVar2._8_8_ = uStack_98;
        auVar2._0_8_ = local_a0;
        auVar31 = FloatVectorMult(in_q4,local_80,2,0x20);
        auVar24 = FloatVectorMult(in_q4,local_90,2,0x20);
        in_q4 = FloatVectorMult(in_q4,auVar2,2,0x20);
      }
      auVar26 = FloatVectorAdd(auVar27,auVar26,2);
      auVar29._8_8_ = uStack_b8;
      auVar29._0_8_ = local_c0;
      iVar6 = iVar6 + 1;
      auVar27 = FloatVectorAdd(auVar29,auVar25,2);
      iVar14 = iVar14 + 0x90;
      iVar10 = iVar10 + 0x90;
      iVar12 = iVar12 + 0x90;
      auVar25 = FloatVectorAdd(auVar22,auVar30,2);
      auVar24 = FloatVectorAdd(auVar26,auVar24,2);
      auVar22 = FloatVectorAdd(auVar27,auVar31,2);
      auVar27 = FloatVectorAdd(auVar25,in_q4,2);
      *(longlong *)((int)param_2 + iVar8 + 0x1d0) = auVar22._0_8_;
      *(longlong *)((int)param_2 + iVar8 + 0x1d8) = auVar22._8_8_;
      *(longlong *)((int)param_2 + iVar8 + 0x1c0) = auVar24._0_8_;
      *(longlong *)((int)param_2 + iVar8 + 0x1c8) = auVar24._8_8_;
      *(longlong *)((int)param_2 + iVar8 + 0x1b0) = auVar27._0_8_;
      *(longlong *)((int)param_2 + iVar8 + 0x1b8) = auVar27._8_8_;
      iVar8 = iVar8 + 0xf0;
    } while (iVar6 != 3);
    iVar13 = iVar13 + 0x30;
    iVar9 = iVar9 + 0x30;
    iVar11 = iVar11 + 0x30;
    iVar7 = iVar7 + 0x30;
    iVar5 = iVar3;
  } while (iVar3 != 3);
  return;
}


// ==== 00428cfc  FUN_00428cfc  size=2278

void FUN_00428cfc(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  puVar4 = param_1 + 2;
  pauVar5 = param_5 + 1;
  pauVar6 = param_5 + 2;
  pauVar7 = param_5 + 9;
  pauVar8 = param_5 + 10;
  pauVar9 = param_5 + 0xb;
  pauVar10 = param_5 + 0x12;
  pauVar11 = param_5 + 0x13;
  pauVar12 = param_5 + 0x14;
  pauVar15 = param_5 + 0xf;
  pauVar13 = param_5 + 6;
  pauVar2 = param_5 + 7;
  pauVar19 = param_5 + 8;
  pauVar3 = param_5 + 0x10;
  pauVar17 = param_5 + 0x11;
  pauVar16 = param_5 + 0x18;
  pauVar1 = param_5 + 0x19;
  pauVar18 = param_5 + 0x1a;
  if (param_3 == 0) {
    if (param_4 + param_2 == 0) {
      pauVar15 = (undefined1 (*) [16])(param_6 + param_2 * 0x30);
      iVar14 = param_6 + param_2 * 0x210;
      auVar20 = FloatVectorMult(*pauVar1,pauVar15[1],2,0x20);
      auVar25 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar14 + -0x1d0),2,0x20);
      auVar24 = FloatVectorMult(*pauVar16,*pauVar15,2,0x20);
      auVar21 = FloatVectorMult(*pauVar13,*(undefined1 (*) [16])(iVar14 + -0x1e0),2,0x20);
      auVar27 = FloatVectorMult(*pauVar18,pauVar15[2],2,0x20);
      auVar29 = FloatVectorMult(*pauVar19,*(undefined1 (*) [16])(iVar14 + -0x1c0),2,0x20);
      auVar24 = FloatVectorAdd(auVar24,auVar21,2);
      auVar21 = FloatVectorAdd(auVar20,auVar25,2);
      auVar25 = FloatVectorAdd(auVar27,auVar29,2);
    }
    else if (param_4 == param_2) {
      pauVar15 = (undefined1 (*) [16])(param_6 + param_2 * 0x30);
      iVar14 = param_6 + param_2 * 0x210;
      auVar21 = FloatVectorMult(*pauVar2,pauVar15[1],2,0x20);
      auVar20 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(iVar14 + -0x1d0),2,0x20);
      auVar24 = FloatVectorMult(*pauVar13,*pauVar15,2,0x20);
      auVar25 = FloatVectorMult(*pauVar16,*(undefined1 (*) [16])(iVar14 + -0x1e0),2,0x20);
      auVar27 = FloatVectorMult(*pauVar19,pauVar15[2],2,0x20);
      auVar21 = FloatVectorSub(auVar20,auVar21,2,0x20);
      auVar20 = FloatVectorMult(*pauVar18,*(undefined1 (*) [16])(iVar14 + -0x1c0),2,0x20);
      auVar24 = FloatVectorSub(auVar25,auVar24,2,0x20);
      auVar25 = FloatVectorSub(auVar20,auVar27,2,0x20);
    }
    else {
      iVar14 = param_6 + param_4 * 0xf0 + param_2 * 0x120;
      auVar21 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar14 + -0xe0),2,0x20);
      auVar24 = FloatVectorMult(*pauVar15,*(undefined1 (*) [16])(iVar14 + -0xf0),2,0x20);
      auVar25 = FloatVectorMult(*pauVar17,*(undefined1 (*) [16])(iVar14 + -0xd0),2,0x20);
    }
    if (-param_2 == param_4) {
      pauVar1 = (undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x30);
      param_6 = param_6 + (param_2 + -2 + param_2 * 10) * 0x30;
      auVar20 = FloatVectorMult(*pauVar11,pauVar1[1],2,0x20);
      auVar23 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
      auVar22 = FloatVectorMult(*pauVar10,*pauVar1,2,0x20);
      auVar27 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
      auVar29 = FloatVectorMult(*pauVar12,pauVar1[2],2,0x20);
      auVar30 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
      auVar27 = FloatVectorAdd(auVar22,auVar27,2);
      auVar20 = FloatVectorAdd(auVar20,auVar23,2);
      auVar29 = FloatVectorAdd(auVar29,auVar30,2);
    }
    else if (param_4 == param_2) {
      pauVar1 = (undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x30);
      param_6 = param_6 + (param_2 + -2 + param_2 * 10) * 0x30;
      auVar30 = FloatVectorMult(*pauVar5,pauVar1[1],2,0x20);
      auVar20 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
      auVar27 = FloatVectorMult(*param_5,*pauVar1,2,0x20);
      auVar22 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
      auVar29 = FloatVectorMult(*pauVar6,pauVar1[2],2,0x20);
      auVar20 = FloatVectorSub(auVar20,auVar30,2,0x20);
      auVar30 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
      auVar27 = FloatVectorSub(auVar22,auVar27,2,0x20);
      auVar29 = FloatVectorSub(auVar30,auVar29,2,0x20);
    }
    else {
      param_6 = param_6 + param_4 * 0xf0 + param_2 * 0x120;
      auVar20 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
      auVar27 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(param_6 + -0x150),2,0x20);
      auVar29 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
    }
    auVar20 = FloatVectorAdd(auVar21,auVar20,2);
    auVar24 = FloatVectorAdd(auVar24,auVar27,2);
    auVar21 = FloatVectorAdd(auVar25,auVar29,2);
    *puVar4 = auVar20._0_8_;
    param_1[3] = auVar20._8_8_;
    *param_1 = auVar24._0_8_;
    param_1[1] = auVar24._8_8_;
  }
  else {
    if ((int)param_3 < 1) {
      if (param_3 == 0xffffffff) {
        auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar21._0_8_ = 0x3f8000003f800000;
        auVar21 = *(undefined1 (*) [16])(auVar21 << 0x40 | auVar21);
      }
      else {
        auVar21 = (undefined1  [16])0x0;
      }
      if (param_4 + param_2 == 0) {
        pauVar15 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x30);
        iVar14 = param_6 + (param_3 + param_2 + param_2 * 10) * 0x30;
        auVar29 = FloatVectorMult(*pauVar1,pauVar15[1],2,0x20);
        auVar27 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar14 + -0x1d0),2,0x20);
        auVar25 = FloatVectorMult(*pauVar16,*pauVar15,2,0x20);
        auVar24 = FloatVectorMult(*pauVar13,*(undefined1 (*) [16])(iVar14 + -0x1e0),2,0x20);
        auVar30 = FloatVectorMult(*pauVar18,pauVar15[2],2,0x20);
        auVar20 = FloatVectorMult(*pauVar19,*(undefined1 (*) [16])(iVar14 + -0x1c0),2,0x20);
        auVar25 = FloatVectorAdd(auVar25,auVar24,2);
        auVar24 = FloatVectorAdd(auVar29,auVar27,2);
        auVar20 = FloatVectorAdd(auVar30,auVar20,2);
      }
      else if (param_4 == param_2) {
        pauVar15 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x30);
        iVar14 = param_6 + (param_3 + param_2 + param_2 * 10) * 0x30;
        auVar24 = FloatVectorMult(*pauVar2,pauVar15[1],2,0x20);
        auVar20 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(iVar14 + -0x1d0),2,0x20);
        auVar25 = FloatVectorMult(*pauVar13,*pauVar15,2,0x20);
        auVar27 = FloatVectorMult(*pauVar16,*(undefined1 (*) [16])(iVar14 + -0x1e0),2,0x20);
        auVar29 = FloatVectorMult(*pauVar19,pauVar15[2],2,0x20);
        auVar24 = FloatVectorSub(auVar20,auVar24,2,0x20);
        auVar20 = FloatVectorMult(*pauVar18,*(undefined1 (*) [16])(iVar14 + -0x1c0),2,0x20);
        auVar25 = FloatVectorSub(auVar27,auVar25,2,0x20);
        auVar20 = FloatVectorSub(auVar20,auVar29,2,0x20);
      }
      else {
        iVar14 = param_6 + param_3 * 0x30 + param_2 * 0x120 + param_4 * 0xf0;
        auVar24 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar14 + -0xe0),2,0x20);
        auVar25 = FloatVectorMult(*pauVar15,*(undefined1 (*) [16])(iVar14 + -0xf0),2,0x20);
        auVar20 = FloatVectorMult(*pauVar17,*(undefined1 (*) [16])(iVar14 + -0xd0),2,0x20);
      }
      param_3 = ~param_3;
      if (-param_2 == param_4) {
        iVar14 = param_2 + param_3 + -1;
        pauVar1 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        param_6 = param_6 + (iVar14 + param_2 * 10) * 0x30;
        auVar30 = FloatVectorMult(*pauVar11,pauVar1[1],2,0x20);
        auVar27 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
        auVar31 = FloatVectorMult(*pauVar10,*pauVar1,2,0x20);
        auVar29 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
        auVar22 = FloatVectorMult(*pauVar12,pauVar1[2],2,0x20);
        auVar23 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
        auVar29 = FloatVectorAdd(auVar31,auVar29,2);
        auVar27 = FloatVectorAdd(auVar30,auVar27,2);
        auVar30 = FloatVectorAdd(auVar22,auVar23,2);
      }
      else if (param_4 == param_2) {
        iVar14 = param_2 + param_3 + -1;
        pauVar1 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        param_6 = param_6 + (iVar14 + param_2 * 10) * 0x30;
        auVar27 = FloatVectorMult(*pauVar5,pauVar1[1],2,0x20);
        auVar29 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
        auVar23 = FloatVectorMult(*param_5,*pauVar1,2,0x20);
        auVar31 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
        auVar30 = FloatVectorMult(*pauVar6,pauVar1[2],2,0x20);
        auVar27 = FloatVectorSub(auVar29,auVar27,2,0x20);
        auVar22 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
        auVar29 = FloatVectorSub(auVar31,auVar23,2,0x20);
        auVar30 = FloatVectorSub(auVar22,auVar30,2,0x20);
      }
      else {
        param_6 = param_6 + param_2 * 0x120 + param_3 * 0x30 + param_4 * 0xf0;
        auVar27 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
        auVar29 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
        auVar30 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      }
      auVar22._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar22._0_8_ = 0x3f8000003f800000;
      auVar22 = *(undefined1 (*) [16])(auVar22 << 0x40 | auVar22);
      auVar23 = FloatVectorAdd(auVar21,auVar22,2);
      auVar31 = VectorCompareEqual(auVar23,0,4);
      auVar22 = FloatVectorSub(auVar22,auVar21,2,0x20);
      auVar21 = VectorReciprocalSquareRootEstimate(auVar23,1);
      auVar26 = FloatVectorMult(auVar22,auVar24,2,0x20);
      auVar28 = FloatVectorMult(auVar22,auVar25,2,0x20);
      auVar25 = FloatVectorMult(auVar22,auVar20,2,0x20);
      auVar21 = auVar21 & ~auVar31;
      auVar24 = FloatVectorMult(auVar23,auVar21,2,0x20);
      auVar24 = VectorReciprocalSquareRootStep(auVar24,auVar21);
      auVar21 = FloatVectorMult(auVar24,auVar21,2,0x20);
      auVar21 = FloatVectorMult(auVar23,auVar21,2,0x20);
      auVar24 = FloatVectorMult(auVar27,auVar21,2,0x20);
      auVar20 = FloatVectorMult(auVar29,auVar21,2,0x20);
      auVar21 = FloatVectorMult(auVar30,auVar21,2,0x20);
      auVar24 = FloatVectorAdd(auVar26,auVar24,2);
      auVar20 = FloatVectorAdd(auVar28,auVar20,2);
      auVar21 = FloatVectorAdd(auVar25,auVar21,2);
      *puVar4 = auVar24._0_8_;
      param_1[3] = auVar24._8_8_;
    }
    else {
      if (param_3 == 1) {
        auVar24._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar24._0_8_ = 0x3f8000003f800000;
        auVar21 = *(undefined1 (*) [16])(auVar24 << 0x40 | auVar24);
      }
      else {
        auVar21 = (undefined1  [16])0x0;
      }
      iVar14 = param_3 - 1;
      if (param_4 + param_2 == 0) {
        iVar14 = iVar14 + param_2 + -1;
        pauVar15 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        iVar14 = param_6 + (iVar14 + param_2 * 10) * 0x30;
        auVar29 = FloatVectorMult(*pauVar1,pauVar15[1],2,0x20);
        auVar27 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar14 + -0x1d0),2,0x20);
        auVar25 = FloatVectorMult(*pauVar16,*pauVar15,2,0x20);
        auVar24 = FloatVectorMult(*pauVar13,*(undefined1 (*) [16])(iVar14 + -0x1e0),2,0x20);
        auVar30 = FloatVectorMult(*pauVar18,pauVar15[2],2,0x20);
        auVar20 = FloatVectorMult(*pauVar19,*(undefined1 (*) [16])(iVar14 + -0x1c0),2,0x20);
        auVar25 = FloatVectorAdd(auVar25,auVar24,2);
        auVar24 = FloatVectorAdd(auVar29,auVar27,2);
        auVar20 = FloatVectorAdd(auVar30,auVar20,2);
      }
      else if (param_4 == param_2) {
        iVar14 = iVar14 + param_2 + -1;
        pauVar15 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        iVar14 = param_6 + (iVar14 + param_2 * 10) * 0x30;
        auVar24 = FloatVectorMult(*pauVar2,pauVar15[1],2,0x20);
        auVar20 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(iVar14 + -0x1d0),2,0x20);
        auVar25 = FloatVectorMult(*pauVar13,*pauVar15,2,0x20);
        auVar27 = FloatVectorMult(*pauVar16,*(undefined1 (*) [16])(iVar14 + -0x1e0),2,0x20);
        auVar29 = FloatVectorMult(*pauVar19,pauVar15[2],2,0x20);
        auVar24 = FloatVectorSub(auVar20,auVar24,2,0x20);
        auVar20 = FloatVectorMult(*pauVar18,*(undefined1 (*) [16])(iVar14 + -0x1c0),2,0x20);
        auVar25 = FloatVectorSub(auVar27,auVar25,2,0x20);
        auVar20 = FloatVectorSub(auVar20,auVar29,2,0x20);
      }
      else {
        iVar14 = param_6 + iVar14 * 0x30 + param_2 * 0x120 + param_4 * 0xf0;
        auVar24 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar14 + -0x110),2,0x20);
        auVar25 = FloatVectorMult(*pauVar15,*(undefined1 (*) [16])(iVar14 + -0x120),2,0x20);
        auVar20 = FloatVectorMult(*pauVar17,*(undefined1 (*) [16])(iVar14 + -0x100),2,0x20);
      }
      iVar14 = 1 - param_3;
      if (-param_2 == param_4) {
        iVar14 = iVar14 + param_2 + -1;
        pauVar1 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        param_6 = param_6 + (iVar14 + param_2 * 10) * 0x30;
        auVar30 = FloatVectorMult(*pauVar11,pauVar1[1],2,0x20);
        auVar27 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
        auVar31 = FloatVectorMult(*pauVar10,*pauVar1,2,0x20);
        auVar29 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
        auVar22 = FloatVectorMult(*pauVar12,pauVar1[2],2,0x20);
        auVar23 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
        auVar29 = FloatVectorAdd(auVar31,auVar29,2);
        auVar27 = FloatVectorAdd(auVar30,auVar27,2);
        auVar30 = FloatVectorAdd(auVar22,auVar23,2);
      }
      else if (param_4 == param_2) {
        iVar14 = iVar14 + param_2 + -1;
        pauVar1 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        param_6 = param_6 + (iVar14 + param_2 * 10) * 0x30;
        auVar27 = FloatVectorMult(*pauVar5,pauVar1[1],2,0x20);
        auVar29 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
        auVar23 = FloatVectorMult(*param_5,*pauVar1,2,0x20);
        auVar31 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
        auVar30 = FloatVectorMult(*pauVar6,pauVar1[2],2,0x20);
        auVar27 = FloatVectorSub(auVar29,auVar27,2,0x20);
        auVar22 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
        auVar29 = FloatVectorSub(auVar31,auVar23,2,0x20);
        auVar30 = FloatVectorSub(auVar22,auVar30,2,0x20);
      }
      else {
        param_6 = param_6 + param_2 * 0x120 + param_4 * 0xf0 + iVar14 * 0x30;
        auVar27 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
        auVar30 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
        auVar29 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      }
      auVar23._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar23._0_8_ = 0x3f8000003f800000;
      auVar22 = *(undefined1 (*) [16])(auVar23 << 0x40 | auVar23);
      auVar23 = FloatVectorAdd(auVar21,auVar22,2);
      auVar31 = VectorCompareEqual(auVar23,0,4);
      auVar22 = FloatVectorSub(auVar22,auVar21,2,0x20);
      auVar21 = VectorReciprocalSquareRootEstimate(auVar23,1);
      auVar26 = FloatVectorMult(auVar22,auVar27,2,0x20);
      auVar28 = FloatVectorMult(auVar22,auVar29,2,0x20);
      auVar29 = FloatVectorMult(auVar22,auVar30,2,0x20);
      auVar21 = auVar21 & ~auVar31;
      auVar27 = FloatVectorMult(auVar23,auVar21,2,0x20);
      auVar27 = VectorReciprocalSquareRootStep(auVar27,auVar21);
      auVar21 = FloatVectorMult(auVar27,auVar21,2,0x20);
      auVar27 = FloatVectorMult(auVar23,auVar21,2,0x20);
      auVar21 = FloatVectorMult(auVar24,auVar27,2,0x20);
      auVar25 = FloatVectorMult(auVar25,auVar27,2,0x20);
      auVar27 = FloatVectorMult(auVar20,auVar27,2,0x20);
      auVar24 = FloatVectorSub(auVar21,auVar26,2,0x20);
      auVar20 = FloatVectorSub(auVar25,auVar28,2,0x20);
      auVar21 = FloatVectorSub(auVar27,auVar29,2,0x20);
      *puVar4 = auVar24._0_8_;
      param_1[3] = auVar24._8_8_;
    }
    *param_1 = auVar20._0_8_;
    param_1[1] = auVar20._8_8_;
  }
  param_1[4] = auVar21._0_8_;
  param_1[5] = auVar21._8_8_;
  return;
}


// ==== 004295e2  FUN_004295e2  size=1466

void FUN_004295e2(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  if ((int)param_3 < 1) {
    auVar4 = param_5[8];
    iVar1 = param_3 - 1;
    auVar5 = param_5[7];
    auVar11 = param_5[0x19];
    auVar9 = param_5[6];
    auVar8 = param_5[0x1a];
    auVar3 = param_5[0x18];
    if (param_4 + param_2 == 0) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      iVar1 = param_6 + (iVar1 + param_2 * 10) * 0x30;
      auVar7 = FloatVectorMult(auVar11,pauVar2[1],2,0x20);
      auVar6 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(iVar1 + -0x1d0),2,0x20);
      auVar11 = FloatVectorMult(auVar3,*pauVar2,2,0x20);
      auVar5 = FloatVectorMult(auVar9,*(undefined1 (*) [16])(iVar1 + -0x1e0),2,0x20);
      auVar9 = FloatVectorMult(auVar8,pauVar2[2],2,0x20);
      auVar8 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(iVar1 + -0x1c0),2,0x20);
      auVar5 = FloatVectorAdd(auVar11,auVar5,2);
      auVar4 = FloatVectorAdd(auVar7,auVar6,2);
      auVar11 = FloatVectorAdd(auVar9,auVar8,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      iVar1 = param_6 + (iVar1 + param_2 * 10) * 0x30;
      auVar6 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar7 = FloatVectorMult(auVar11,*(undefined1 (*) [16])(iVar1 + -0x1d0),2,0x20);
      auVar5 = FloatVectorMult(auVar9,*pauVar2,2,0x20);
      auVar11 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(iVar1 + -0x1e0),2,0x20);
      auVar9 = FloatVectorMult(auVar4,pauVar2[2],2,0x20);
      auVar4 = FloatVectorSub(auVar7,auVar6,2,0x20);
      auVar8 = FloatVectorMult(auVar8,*(undefined1 (*) [16])(iVar1 + -0x1c0),2,0x20);
      auVar5 = FloatVectorSub(auVar11,auVar5,2,0x20);
      auVar11 = FloatVectorSub(auVar8,auVar9,2,0x20);
    }
    else {
      iVar1 = param_6 + iVar1 * 0x30 + param_2 * 0x120 + param_4 * 0xf0;
      auVar4 = FloatVectorMult(param_5[0x10],*(undefined1 (*) [16])(iVar1 + -0x110),2,0x20);
      auVar5 = FloatVectorMult(param_5[0xf],*(undefined1 (*) [16])(iVar1 + -0x120),2,0x20);
      auVar11 = FloatVectorMult(param_5[0x11],*(undefined1 (*) [16])(iVar1 + -0x100),2,0x20);
    }
    iVar1 = 1 - param_3;
    auVar9 = param_5[1];
    auVar8 = param_5[2];
    auVar3 = param_5[0x14];
    auVar6 = param_5[0x13];
    auVar7 = param_5[0x12];
    if (-param_2 == param_4) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      param_6 = param_6 + (iVar1 + param_2 * 10) * 0x30;
      auVar6 = FloatVectorMult(auVar6,pauVar2[1],2,0x20);
      auVar12 = FloatVectorMult(auVar9,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
      auVar10 = FloatVectorMult(auVar7,*pauVar2,2,0x20);
      auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
      auVar3 = FloatVectorMult(auVar3,pauVar2[2],2,0x20);
      auVar7 = FloatVectorMult(auVar8,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
      auVar8 = FloatVectorAdd(auVar10,auVar9,2);
      auVar9 = FloatVectorAdd(auVar6,auVar12,2);
      auVar3 = FloatVectorAdd(auVar3,auVar7,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      param_6 = param_6 + (iVar1 + param_2 * 10) * 0x30;
      auVar12 = FloatVectorMult(auVar9,pauVar2[1],2,0x20);
      auVar9 = FloatVectorMult(auVar6,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
      auVar10 = FloatVectorMult(*param_5,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar7,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
      auVar6 = FloatVectorMult(auVar8,pauVar2[2],2,0x20);
      auVar9 = FloatVectorSub(auVar9,auVar12,2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
      auVar8 = FloatVectorSub(auVar7,auVar10,2,0x20);
      auVar3 = FloatVectorSub(auVar3,auVar6,2,0x20);
    }
    else {
      param_6 = param_6 + param_2 * 0x120 + param_4 * 0xf0 + iVar1 * 0x30;
      auVar8 = FloatVectorMult(param_5[9],*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      auVar3 = FloatVectorMult(param_5[0xb],*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      auVar9 = FloatVectorMult(param_5[10],*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
    }
    auVar9 = FloatVectorSub(auVar4,auVar9,2,0x20);
    auVar5 = FloatVectorSub(auVar5,auVar8,2,0x20);
    auVar4 = FloatVectorSub(auVar11,auVar3,2,0x20);
    param_1[2] = auVar9._0_8_;
    param_1[3] = auVar9._8_8_;
    *param_1 = auVar5._0_8_;
    param_1[1] = auVar5._8_8_;
  }
  else {
    auVar4 = param_5[7];
    auVar5 = param_5[0x19];
    auVar11 = param_5[8];
    auVar9 = param_5[6];
    auVar8 = param_5[0x1a];
    auVar3 = param_5[0x18];
    if (param_4 + param_2 == 0) {
      pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x30);
      iVar1 = param_6 + (param_3 + param_2 + param_2 * 10) * 0x30;
      auVar7 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar6 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(iVar1 + -0x1d0),2,0x20);
      auVar5 = FloatVectorMult(auVar3,*pauVar2,2,0x20);
      auVar4 = FloatVectorMult(auVar9,*(undefined1 (*) [16])(iVar1 + -0x1e0),2,0x20);
      auVar9 = FloatVectorMult(auVar8,pauVar2[2],2,0x20);
      auVar11 = FloatVectorMult(auVar11,*(undefined1 (*) [16])(iVar1 + -0x1c0),2,0x20);
      auVar5 = FloatVectorAdd(auVar5,auVar4,2);
      auVar4 = FloatVectorAdd(auVar7,auVar6,2);
      auVar11 = FloatVectorAdd(auVar9,auVar11,2);
    }
    else if (param_4 == param_2) {
      pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x30);
      iVar1 = param_6 + (param_3 + param_2 + param_2 * 10) * 0x30;
      auVar4 = FloatVectorMult(auVar4,pauVar2[1],2,0x20);
      auVar6 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(iVar1 + -0x1d0),2,0x20);
      auVar5 = FloatVectorMult(auVar9,*pauVar2,2,0x20);
      auVar9 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(iVar1 + -0x1e0),2,0x20);
      auVar11 = FloatVectorMult(auVar11,pauVar2[2],2,0x20);
      auVar4 = FloatVectorSub(auVar6,auVar4,2,0x20);
      auVar8 = FloatVectorMult(auVar8,*(undefined1 (*) [16])(iVar1 + -0x1c0),2,0x20);
      auVar5 = FloatVectorSub(auVar9,auVar5,2,0x20);
      auVar11 = FloatVectorSub(auVar8,auVar11,2,0x20);
    }
    else {
      iVar1 = param_6 + param_3 * 0x30 + param_2 * 0x120 + param_4 * 0xf0;
      auVar4 = FloatVectorMult(param_5[0x10],*(undefined1 (*) [16])(iVar1 + -0xe0),2,0x20);
      auVar5 = FloatVectorMult(param_5[0xf],*(undefined1 (*) [16])(iVar1 + -0xf0),2,0x20);
      auVar11 = FloatVectorMult(param_5[0x11],*(undefined1 (*) [16])(iVar1 + -0xd0),2,0x20);
    }
    param_3 = ~param_3;
    auVar9 = param_5[2];
    auVar8 = param_5[1];
    auVar3 = param_5[0x14];
    auVar6 = param_5[0x13];
    auVar7 = param_5[0x12];
    if (-param_2 == param_4) {
      iVar1 = param_3 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      param_6 = param_6 + (iVar1 + param_2 * 10) * 0x30;
      auVar6 = FloatVectorMult(auVar6,pauVar2[1],2,0x20);
      auVar12 = FloatVectorMult(auVar8,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
      auVar10 = FloatVectorMult(auVar7,*pauVar2,2,0x20);
      auVar8 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
      auVar3 = FloatVectorMult(auVar3,pauVar2[2],2,0x20);
      auVar7 = FloatVectorMult(auVar9,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
      auVar8 = FloatVectorAdd(auVar10,auVar8,2);
      auVar9 = FloatVectorAdd(auVar6,auVar12,2);
      auVar3 = FloatVectorAdd(auVar3,auVar7,2);
    }
    else if (param_4 == param_2) {
      iVar1 = param_3 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      param_6 = param_6 + (iVar1 + param_2 * 10) * 0x30;
      auVar12 = FloatVectorMult(auVar8,pauVar2[1],2,0x20);
      auVar8 = FloatVectorMult(auVar6,*(undefined1 (*) [16])(param_6 + -0x1d0),2,0x20);
      auVar10 = FloatVectorMult(*param_5,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar7,*(undefined1 (*) [16])(param_6 + -0x1e0),2,0x20);
      auVar6 = FloatVectorMult(auVar9,pauVar2[2],2,0x20);
      auVar9 = FloatVectorSub(auVar8,auVar12,2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + -0x1c0),2,0x20);
      auVar8 = FloatVectorSub(auVar7,auVar10,2,0x20);
      auVar3 = FloatVectorSub(auVar3,auVar6,2,0x20);
    }
    else {
      param_6 = param_6 + param_2 * 0x120 + param_4 * 0xf0 + param_3 * 0x30;
      auVar8 = FloatVectorMult(param_5[9],*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      auVar3 = FloatVectorMult(param_5[0xb],*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      auVar9 = FloatVectorMult(param_5[10],*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
    }
    auVar9 = FloatVectorAdd(auVar4,auVar9,2);
    auVar5 = FloatVectorAdd(auVar5,auVar8,2);
    auVar4 = FloatVectorAdd(auVar11,auVar3,2);
    param_1[2] = auVar9._0_8_;
    param_1[3] = auVar9._8_8_;
    *param_1 = auVar5._0_8_;
    param_1[1] = auVar5._8_8_;
  }
  param_1[4] = auVar4._0_8_;
  param_1[5] = auVar4._8_8_;
  return;
}


// ==== 00429b9c  FUN_00429b9c  size=2262

void FUN_00429b9c(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  puVar4 = param_1 + 2;
  pauVar5 = param_5 + 1;
  pauVar6 = param_5 + 2;
  pauVar7 = param_5 + 9;
  pauVar8 = param_5 + 10;
  pauVar9 = param_5 + 0xb;
  pauVar10 = param_5 + 0x12;
  pauVar11 = param_5 + 0x13;
  pauVar12 = param_5 + 0x14;
  pauVar15 = param_5 + 0xf;
  pauVar13 = param_5 + 6;
  pauVar2 = param_5 + 7;
  pauVar19 = param_5 + 8;
  pauVar3 = param_5 + 0x10;
  pauVar17 = param_5 + 0x11;
  pauVar16 = param_5 + 0x18;
  pauVar1 = param_5 + 0x19;
  pauVar18 = param_5 + 0x1a;
  if (param_3 == 0) {
    if (param_4 + param_2 == 0) {
      pauVar15 = (undefined1 (*) [16])(param_6 + param_2 * 0x30);
      iVar14 = param_6 + param_2 * 0x150;
      auVar20 = FloatVectorMult(*pauVar1,pauVar15[1],2,0x20);
      auVar25 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar14 + -0x110),2,0x20);
      auVar24 = FloatVectorMult(*pauVar16,*pauVar15,2,0x20);
      auVar21 = FloatVectorMult(*pauVar13,*(undefined1 (*) [16])(iVar14 + -0x120),2,0x20);
      auVar27 = FloatVectorMult(*pauVar18,pauVar15[2],2,0x20);
      auVar29 = FloatVectorMult(*pauVar19,*(undefined1 (*) [16])(iVar14 + -0x100),2,0x20);
      auVar24 = FloatVectorAdd(auVar24,auVar21,2);
      auVar21 = FloatVectorAdd(auVar20,auVar25,2);
      auVar25 = FloatVectorAdd(auVar27,auVar29,2);
    }
    else if (param_4 == param_2) {
      pauVar15 = (undefined1 (*) [16])(param_6 + param_2 * 0x30);
      iVar14 = param_6 + param_2 * 0x150;
      auVar21 = FloatVectorMult(*pauVar2,pauVar15[1],2,0x20);
      auVar20 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(iVar14 + -0x110),2,0x20);
      auVar24 = FloatVectorMult(*pauVar13,*pauVar15,2,0x20);
      auVar25 = FloatVectorMult(*pauVar16,*(undefined1 (*) [16])(iVar14 + -0x120),2,0x20);
      auVar27 = FloatVectorMult(*pauVar19,pauVar15[2],2,0x20);
      auVar21 = FloatVectorSub(auVar20,auVar21,2,0x20);
      auVar20 = FloatVectorMult(*pauVar18,*(undefined1 (*) [16])(iVar14 + -0x100),2,0x20);
      auVar24 = FloatVectorSub(auVar25,auVar24,2,0x20);
      auVar25 = FloatVectorSub(auVar20,auVar27,2,0x20);
    }
    else {
      iVar14 = param_6 + param_4 * 0x90 + param_2 * 0xc0;
      auVar21 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar14 + -0x80),2,0x20);
      auVar24 = FloatVectorMult(*pauVar15,*(undefined1 (*) [16])(iVar14 + -0x90),2,0x20);
      auVar25 = FloatVectorMult(*pauVar17,*(undefined1 (*) [16])(iVar14 + -0x70),2,0x20);
    }
    if (-param_2 == param_4) {
      pauVar1 = (undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x30);
      param_6 = param_6 + (param_2 + -2 + param_2 * 6) * 0x30;
      auVar20 = FloatVectorMult(*pauVar11,pauVar1[1],2,0x20);
      auVar23 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
      auVar22 = FloatVectorMult(*pauVar10,*pauVar1,2,0x20);
      auVar27 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      auVar29 = FloatVectorMult(*pauVar12,pauVar1[2],2,0x20);
      auVar30 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      auVar27 = FloatVectorAdd(auVar22,auVar27,2);
      auVar20 = FloatVectorAdd(auVar20,auVar23,2);
      auVar29 = FloatVectorAdd(auVar29,auVar30,2);
    }
    else if (param_4 == param_2) {
      pauVar1 = (undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x30);
      param_6 = param_6 + (param_2 + -2 + param_2 * 6) * 0x30;
      auVar30 = FloatVectorMult(*pauVar5,pauVar1[1],2,0x20);
      auVar20 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
      auVar27 = FloatVectorMult(*param_5,*pauVar1,2,0x20);
      auVar22 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      auVar29 = FloatVectorMult(*pauVar6,pauVar1[2],2,0x20);
      auVar20 = FloatVectorSub(auVar20,auVar30,2,0x20);
      auVar30 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      auVar27 = FloatVectorSub(auVar22,auVar27,2,0x20);
      auVar29 = FloatVectorSub(auVar30,auVar29,2,0x20);
    }
    else {
      param_6 = param_6 + param_4 * 0x90 + param_2 * 0xc0;
      auVar20 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(param_6 + -0xe0),2,0x20);
      auVar27 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(param_6 + -0xf0),2,0x20);
      auVar29 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0xd0),2,0x20);
    }
    auVar20 = FloatVectorAdd(auVar21,auVar20,2);
    auVar24 = FloatVectorAdd(auVar24,auVar27,2);
    auVar21 = FloatVectorAdd(auVar25,auVar29,2);
    *puVar4 = auVar20._0_8_;
    param_1[3] = auVar20._8_8_;
    *param_1 = auVar24._0_8_;
    param_1[1] = auVar24._8_8_;
  }
  else {
    if ((int)param_3 < 1) {
      if (param_3 == 0xffffffff) {
        auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar21._0_8_ = 0x3f8000003f800000;
        auVar21 = *(undefined1 (*) [16])(auVar21 << 0x40 | auVar21);
      }
      else {
        auVar21 = (undefined1  [16])0x0;
      }
      if (param_4 + param_2 == 0) {
        pauVar15 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x30);
        iVar14 = param_6 + (param_3 + param_2 + param_2 * 6) * 0x30;
        auVar29 = FloatVectorMult(*pauVar1,pauVar15[1],2,0x20);
        auVar27 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar14 + -0x110),2,0x20);
        auVar25 = FloatVectorMult(*pauVar16,*pauVar15,2,0x20);
        auVar24 = FloatVectorMult(*pauVar13,*(undefined1 (*) [16])(iVar14 + -0x120),2,0x20);
        auVar30 = FloatVectorMult(*pauVar18,pauVar15[2],2,0x20);
        auVar20 = FloatVectorMult(*pauVar19,*(undefined1 (*) [16])(iVar14 + -0x100),2,0x20);
        auVar25 = FloatVectorAdd(auVar25,auVar24,2);
        auVar24 = FloatVectorAdd(auVar29,auVar27,2);
        auVar20 = FloatVectorAdd(auVar30,auVar20,2);
      }
      else if (param_4 == param_2) {
        pauVar15 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x30);
        iVar14 = param_6 + (param_3 + param_2 + param_2 * 6) * 0x30;
        auVar24 = FloatVectorMult(*pauVar2,pauVar15[1],2,0x20);
        auVar20 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(iVar14 + -0x110),2,0x20);
        auVar25 = FloatVectorMult(*pauVar13,*pauVar15,2,0x20);
        auVar27 = FloatVectorMult(*pauVar16,*(undefined1 (*) [16])(iVar14 + -0x120),2,0x20);
        auVar29 = FloatVectorMult(*pauVar19,pauVar15[2],2,0x20);
        auVar24 = FloatVectorSub(auVar20,auVar24,2,0x20);
        auVar20 = FloatVectorMult(*pauVar18,*(undefined1 (*) [16])(iVar14 + -0x100),2,0x20);
        auVar25 = FloatVectorSub(auVar27,auVar25,2,0x20);
        auVar20 = FloatVectorSub(auVar20,auVar29,2,0x20);
      }
      else {
        iVar14 = param_6 + param_3 * 0x30 + param_2 * 0xc0 + param_4 * 0x90;
        auVar24 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar14 + -0x80),2,0x20);
        auVar25 = FloatVectorMult(*pauVar15,*(undefined1 (*) [16])(iVar14 + -0x90),2,0x20);
        auVar20 = FloatVectorMult(*pauVar17,*(undefined1 (*) [16])(iVar14 + -0x70),2,0x20);
      }
      param_3 = ~param_3;
      if (-param_2 == param_4) {
        iVar14 = param_2 + param_3 + -1;
        pauVar1 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        param_6 = param_6 + (iVar14 + param_2 * 6) * 0x30;
        auVar30 = FloatVectorMult(*pauVar11,pauVar1[1],2,0x20);
        auVar27 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
        auVar31 = FloatVectorMult(*pauVar10,*pauVar1,2,0x20);
        auVar29 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
        auVar22 = FloatVectorMult(*pauVar12,pauVar1[2],2,0x20);
        auVar23 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
        auVar29 = FloatVectorAdd(auVar31,auVar29,2);
        auVar27 = FloatVectorAdd(auVar30,auVar27,2);
        auVar30 = FloatVectorAdd(auVar22,auVar23,2);
      }
      else if (param_4 == param_2) {
        iVar14 = param_2 + param_3 + -1;
        pauVar1 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        param_6 = param_6 + (iVar14 + param_2 * 6) * 0x30;
        auVar27 = FloatVectorMult(*pauVar5,pauVar1[1],2,0x20);
        auVar29 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
        auVar23 = FloatVectorMult(*param_5,*pauVar1,2,0x20);
        auVar31 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
        auVar30 = FloatVectorMult(*pauVar6,pauVar1[2],2,0x20);
        auVar27 = FloatVectorSub(auVar29,auVar27,2,0x20);
        auVar22 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
        auVar29 = FloatVectorSub(auVar31,auVar23,2,0x20);
        auVar30 = FloatVectorSub(auVar22,auVar30,2,0x20);
      }
      else {
        param_6 = param_6 + param_2 * 0xc0 + param_3 * 0x30 + param_4 * 0x90;
        auVar27 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
        auVar29 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
        auVar30 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0xa0),2,0x20);
      }
      auVar22._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar22._0_8_ = 0x3f8000003f800000;
      auVar22 = *(undefined1 (*) [16])(auVar22 << 0x40 | auVar22);
      auVar23 = FloatVectorAdd(auVar21,auVar22,2);
      auVar31 = VectorCompareEqual(auVar23,0,4);
      auVar22 = FloatVectorSub(auVar22,auVar21,2,0x20);
      auVar21 = VectorReciprocalSquareRootEstimate(auVar23,1);
      auVar26 = FloatVectorMult(auVar22,auVar24,2,0x20);
      auVar28 = FloatVectorMult(auVar22,auVar25,2,0x20);
      auVar25 = FloatVectorMult(auVar22,auVar20,2,0x20);
      auVar21 = auVar21 & ~auVar31;
      auVar24 = FloatVectorMult(auVar23,auVar21,2,0x20);
      auVar24 = VectorReciprocalSquareRootStep(auVar24,auVar21);
      auVar21 = FloatVectorMult(auVar24,auVar21,2,0x20);
      auVar21 = FloatVectorMult(auVar23,auVar21,2,0x20);
      auVar24 = FloatVectorMult(auVar27,auVar21,2,0x20);
      auVar20 = FloatVectorMult(auVar29,auVar21,2,0x20);
      auVar21 = FloatVectorMult(auVar30,auVar21,2,0x20);
      auVar24 = FloatVectorAdd(auVar26,auVar24,2);
      auVar20 = FloatVectorAdd(auVar28,auVar20,2);
      auVar21 = FloatVectorAdd(auVar25,auVar21,2);
      *puVar4 = auVar24._0_8_;
      param_1[3] = auVar24._8_8_;
    }
    else {
      if (param_3 == 1) {
        auVar24._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar24._0_8_ = 0x3f8000003f800000;
        auVar21 = *(undefined1 (*) [16])(auVar24 << 0x40 | auVar24);
      }
      else {
        auVar21 = (undefined1  [16])0x0;
      }
      iVar14 = param_3 - 1;
      if (param_4 + param_2 == 0) {
        iVar14 = iVar14 + param_2 + -1;
        pauVar15 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        iVar14 = param_6 + (iVar14 + param_2 * 6) * 0x30;
        auVar29 = FloatVectorMult(*pauVar1,pauVar15[1],2,0x20);
        auVar27 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar14 + -0x110),2,0x20);
        auVar25 = FloatVectorMult(*pauVar16,*pauVar15,2,0x20);
        auVar24 = FloatVectorMult(*pauVar13,*(undefined1 (*) [16])(iVar14 + -0x120),2,0x20);
        auVar30 = FloatVectorMult(*pauVar18,pauVar15[2],2,0x20);
        auVar20 = FloatVectorMult(*pauVar19,*(undefined1 (*) [16])(iVar14 + -0x100),2,0x20);
        auVar25 = FloatVectorAdd(auVar25,auVar24,2);
        auVar24 = FloatVectorAdd(auVar29,auVar27,2);
        auVar20 = FloatVectorAdd(auVar30,auVar20,2);
      }
      else if (param_4 == param_2) {
        iVar14 = iVar14 + param_2 + -1;
        pauVar15 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        iVar14 = param_6 + (iVar14 + param_2 * 6) * 0x30;
        auVar24 = FloatVectorMult(*pauVar2,pauVar15[1],2,0x20);
        auVar20 = FloatVectorMult(*pauVar1,*(undefined1 (*) [16])(iVar14 + -0x110),2,0x20);
        auVar25 = FloatVectorMult(*pauVar13,*pauVar15,2,0x20);
        auVar27 = FloatVectorMult(*pauVar16,*(undefined1 (*) [16])(iVar14 + -0x120),2,0x20);
        auVar29 = FloatVectorMult(*pauVar19,pauVar15[2],2,0x20);
        auVar24 = FloatVectorSub(auVar20,auVar24,2,0x20);
        auVar20 = FloatVectorMult(*pauVar18,*(undefined1 (*) [16])(iVar14 + -0x100),2,0x20);
        auVar25 = FloatVectorSub(auVar27,auVar25,2,0x20);
        auVar20 = FloatVectorSub(auVar20,auVar29,2,0x20);
      }
      else {
        iVar14 = param_6 + iVar14 * 0x30 + param_2 * 0xc0 + param_4 * 0x90;
        auVar24 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar14 + -0xb0),2,0x20);
        auVar25 = FloatVectorMult(*pauVar15,*(undefined1 (*) [16])(iVar14 + -0xc0),2,0x20);
        auVar20 = FloatVectorMult(*pauVar17,*(undefined1 (*) [16])(iVar14 + -0xa0),2,0x20);
      }
      iVar14 = 1 - param_3;
      if (-param_2 == param_4) {
        iVar14 = iVar14 + param_2 + -1;
        pauVar1 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        param_6 = param_6 + (iVar14 + param_2 * 6) * 0x30;
        auVar30 = FloatVectorMult(*pauVar11,pauVar1[1],2,0x20);
        auVar27 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
        auVar31 = FloatVectorMult(*pauVar10,*pauVar1,2,0x20);
        auVar29 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
        auVar22 = FloatVectorMult(*pauVar12,pauVar1[2],2,0x20);
        auVar23 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
        auVar29 = FloatVectorAdd(auVar31,auVar29,2);
        auVar27 = FloatVectorAdd(auVar30,auVar27,2);
        auVar30 = FloatVectorAdd(auVar22,auVar23,2);
      }
      else if (param_4 == param_2) {
        iVar14 = iVar14 + param_2 + -1;
        pauVar1 = (undefined1 (*) [16])(param_6 + iVar14 * 0x30);
        param_6 = param_6 + (iVar14 + param_2 * 6) * 0x30;
        auVar27 = FloatVectorMult(*pauVar5,pauVar1[1],2,0x20);
        auVar29 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
        auVar23 = FloatVectorMult(*param_5,*pauVar1,2,0x20);
        auVar31 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
        auVar30 = FloatVectorMult(*pauVar6,pauVar1[2],2,0x20);
        auVar27 = FloatVectorSub(auVar29,auVar27,2,0x20);
        auVar22 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
        auVar29 = FloatVectorSub(auVar31,auVar23,2,0x20);
        auVar30 = FloatVectorSub(auVar22,auVar30,2,0x20);
      }
      else {
        param_6 = param_6 + param_2 * 0xc0 + param_4 * 0x90 + iVar14 * 0x30;
        auVar27 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
        auVar30 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0xa0),2,0x20);
        auVar29 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
      }
      auVar23._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar23._0_8_ = 0x3f8000003f800000;
      auVar22 = *(undefined1 (*) [16])(auVar23 << 0x40 | auVar23);
      auVar23 = FloatVectorAdd(auVar21,auVar22,2);
      auVar31 = VectorCompareEqual(auVar23,0,4);
      auVar22 = FloatVectorSub(auVar22,auVar21,2,0x20);
      auVar21 = VectorReciprocalSquareRootEstimate(auVar23,1);
      auVar26 = FloatVectorMult(auVar22,auVar27,2,0x20);
      auVar28 = FloatVectorMult(auVar22,auVar29,2,0x20);
      auVar29 = FloatVectorMult(auVar22,auVar30,2,0x20);
      auVar21 = auVar21 & ~auVar31;
      auVar27 = FloatVectorMult(auVar23,auVar21,2,0x20);
      auVar27 = VectorReciprocalSquareRootStep(auVar27,auVar21);
      auVar21 = FloatVectorMult(auVar27,auVar21,2,0x20);
      auVar27 = FloatVectorMult(auVar23,auVar21,2,0x20);
      auVar21 = FloatVectorMult(auVar24,auVar27,2,0x20);
      auVar25 = FloatVectorMult(auVar25,auVar27,2,0x20);
      auVar27 = FloatVectorMult(auVar20,auVar27,2,0x20);
      auVar24 = FloatVectorSub(auVar21,auVar26,2,0x20);
      auVar20 = FloatVectorSub(auVar25,auVar28,2,0x20);
      auVar21 = FloatVectorSub(auVar27,auVar29,2,0x20);
      *puVar4 = auVar24._0_8_;
      param_1[3] = auVar24._8_8_;
    }
    *param_1 = auVar20._0_8_;
    param_1[1] = auVar20._8_8_;
  }
  param_1[4] = auVar21._0_8_;
  param_1[5] = auVar21._8_8_;
  return;
}


// ==== 0042a472  FUN_0042a472  size=1460

void FUN_0042a472(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  if ((int)param_3 < 1) {
    auVar4 = param_5[8];
    iVar1 = param_3 - 1;
    auVar5 = param_5[7];
    auVar11 = param_5[0x19];
    auVar9 = param_5[6];
    auVar8 = param_5[0x1a];
    auVar3 = param_5[0x18];
    if (param_4 + param_2 == 0) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      iVar1 = param_6 + (iVar1 + param_2 * 6) * 0x30;
      auVar7 = FloatVectorMult(auVar11,pauVar2[1],2,0x20);
      auVar6 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(iVar1 + -0x110),2,0x20);
      auVar11 = FloatVectorMult(auVar3,*pauVar2,2,0x20);
      auVar5 = FloatVectorMult(auVar9,*(undefined1 (*) [16])(iVar1 + -0x120),2,0x20);
      auVar9 = FloatVectorMult(auVar8,pauVar2[2],2,0x20);
      auVar8 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(iVar1 + -0x100),2,0x20);
      auVar5 = FloatVectorAdd(auVar11,auVar5,2);
      auVar4 = FloatVectorAdd(auVar7,auVar6,2);
      auVar11 = FloatVectorAdd(auVar9,auVar8,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      iVar1 = param_6 + (iVar1 + param_2 * 6) * 0x30;
      auVar6 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar7 = FloatVectorMult(auVar11,*(undefined1 (*) [16])(iVar1 + -0x110),2,0x20);
      auVar5 = FloatVectorMult(auVar9,*pauVar2,2,0x20);
      auVar11 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(iVar1 + -0x120),2,0x20);
      auVar9 = FloatVectorMult(auVar4,pauVar2[2],2,0x20);
      auVar4 = FloatVectorSub(auVar7,auVar6,2,0x20);
      auVar8 = FloatVectorMult(auVar8,*(undefined1 (*) [16])(iVar1 + -0x100),2,0x20);
      auVar5 = FloatVectorSub(auVar11,auVar5,2,0x20);
      auVar11 = FloatVectorSub(auVar8,auVar9,2,0x20);
    }
    else {
      iVar1 = param_6 + iVar1 * 0x30 + param_2 * 0xc0 + param_4 * 0x90;
      auVar4 = FloatVectorMult(param_5[0x10],*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
      auVar5 = FloatVectorMult(param_5[0xf],*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
      auVar11 = FloatVectorMult(param_5[0x11],*(undefined1 (*) [16])(iVar1 + -0xa0),2,0x20);
    }
    iVar1 = 1 - param_3;
    auVar9 = param_5[1];
    auVar8 = param_5[2];
    auVar3 = param_5[0x14];
    auVar6 = param_5[0x13];
    auVar7 = param_5[0x12];
    if (-param_2 == param_4) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      param_6 = param_6 + (iVar1 + param_2 * 6) * 0x30;
      auVar6 = FloatVectorMult(auVar6,pauVar2[1],2,0x20);
      auVar12 = FloatVectorMult(auVar9,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
      auVar10 = FloatVectorMult(auVar7,*pauVar2,2,0x20);
      auVar9 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      auVar3 = FloatVectorMult(auVar3,pauVar2[2],2,0x20);
      auVar7 = FloatVectorMult(auVar8,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      auVar8 = FloatVectorAdd(auVar10,auVar9,2);
      auVar9 = FloatVectorAdd(auVar6,auVar12,2);
      auVar3 = FloatVectorAdd(auVar3,auVar7,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      param_6 = param_6 + (iVar1 + param_2 * 6) * 0x30;
      auVar12 = FloatVectorMult(auVar9,pauVar2[1],2,0x20);
      auVar9 = FloatVectorMult(auVar6,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
      auVar10 = FloatVectorMult(*param_5,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar7,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      auVar6 = FloatVectorMult(auVar8,pauVar2[2],2,0x20);
      auVar9 = FloatVectorSub(auVar9,auVar12,2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      auVar8 = FloatVectorSub(auVar7,auVar10,2,0x20);
      auVar3 = FloatVectorSub(auVar3,auVar6,2,0x20);
    }
    else {
      param_6 = param_6 + param_2 * 0xc0 + param_4 * 0x90 + iVar1 * 0x30;
      auVar8 = FloatVectorMult(param_5[9],*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
      auVar3 = FloatVectorMult(param_5[0xb],*(undefined1 (*) [16])(param_6 + -0xa0),2,0x20);
      auVar9 = FloatVectorMult(param_5[10],*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
    }
    auVar9 = FloatVectorSub(auVar4,auVar9,2,0x20);
    auVar5 = FloatVectorSub(auVar5,auVar8,2,0x20);
    auVar4 = FloatVectorSub(auVar11,auVar3,2,0x20);
    param_1[2] = auVar9._0_8_;
    param_1[3] = auVar9._8_8_;
    *param_1 = auVar5._0_8_;
    param_1[1] = auVar5._8_8_;
  }
  else {
    auVar4 = param_5[7];
    auVar5 = param_5[0x19];
    auVar11 = param_5[8];
    auVar9 = param_5[6];
    auVar8 = param_5[0x1a];
    auVar3 = param_5[0x18];
    if (param_4 + param_2 == 0) {
      pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x30);
      iVar1 = param_6 + (param_3 + param_2 + param_2 * 6) * 0x30;
      auVar7 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar6 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(iVar1 + -0x110),2,0x20);
      auVar5 = FloatVectorMult(auVar3,*pauVar2,2,0x20);
      auVar4 = FloatVectorMult(auVar9,*(undefined1 (*) [16])(iVar1 + -0x120),2,0x20);
      auVar9 = FloatVectorMult(auVar8,pauVar2[2],2,0x20);
      auVar11 = FloatVectorMult(auVar11,*(undefined1 (*) [16])(iVar1 + -0x100),2,0x20);
      auVar5 = FloatVectorAdd(auVar5,auVar4,2);
      auVar4 = FloatVectorAdd(auVar7,auVar6,2);
      auVar11 = FloatVectorAdd(auVar9,auVar11,2);
    }
    else if (param_4 == param_2) {
      pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x30);
      iVar1 = param_6 + (param_3 + param_2 + param_2 * 6) * 0x30;
      auVar4 = FloatVectorMult(auVar4,pauVar2[1],2,0x20);
      auVar6 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(iVar1 + -0x110),2,0x20);
      auVar5 = FloatVectorMult(auVar9,*pauVar2,2,0x20);
      auVar9 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(iVar1 + -0x120),2,0x20);
      auVar11 = FloatVectorMult(auVar11,pauVar2[2],2,0x20);
      auVar4 = FloatVectorSub(auVar6,auVar4,2,0x20);
      auVar8 = FloatVectorMult(auVar8,*(undefined1 (*) [16])(iVar1 + -0x100),2,0x20);
      auVar5 = FloatVectorSub(auVar9,auVar5,2,0x20);
      auVar11 = FloatVectorSub(auVar8,auVar11,2,0x20);
    }
    else {
      iVar1 = param_6 + param_3 * 0x30 + param_2 * 0xc0 + param_4 * 0x90;
      auVar4 = FloatVectorMult(param_5[0x10],*(undefined1 (*) [16])(iVar1 + -0x80),2,0x20);
      auVar5 = FloatVectorMult(param_5[0xf],*(undefined1 (*) [16])(iVar1 + -0x90),2,0x20);
      auVar11 = FloatVectorMult(param_5[0x11],*(undefined1 (*) [16])(iVar1 + -0x70),2,0x20);
    }
    param_3 = ~param_3;
    auVar9 = param_5[2];
    auVar8 = param_5[1];
    auVar3 = param_5[0x14];
    auVar6 = param_5[0x13];
    auVar7 = param_5[0x12];
    if (-param_2 == param_4) {
      iVar1 = param_3 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      param_6 = param_6 + (iVar1 + param_2 * 6) * 0x30;
      auVar6 = FloatVectorMult(auVar6,pauVar2[1],2,0x20);
      auVar12 = FloatVectorMult(auVar8,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
      auVar10 = FloatVectorMult(auVar7,*pauVar2,2,0x20);
      auVar8 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      auVar3 = FloatVectorMult(auVar3,pauVar2[2],2,0x20);
      auVar7 = FloatVectorMult(auVar9,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      auVar8 = FloatVectorAdd(auVar10,auVar8,2);
      auVar9 = FloatVectorAdd(auVar6,auVar12,2);
      auVar3 = FloatVectorAdd(auVar3,auVar7,2);
    }
    else if (param_4 == param_2) {
      iVar1 = param_3 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x30);
      param_6 = param_6 + (iVar1 + param_2 * 6) * 0x30;
      auVar12 = FloatVectorMult(auVar8,pauVar2[1],2,0x20);
      auVar8 = FloatVectorMult(auVar6,*(undefined1 (*) [16])(param_6 + -0x110),2,0x20);
      auVar10 = FloatVectorMult(*param_5,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar7,*(undefined1 (*) [16])(param_6 + -0x120),2,0x20);
      auVar6 = FloatVectorMult(auVar9,pauVar2[2],2,0x20);
      auVar9 = FloatVectorSub(auVar8,auVar12,2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + -0x100),2,0x20);
      auVar8 = FloatVectorSub(auVar7,auVar10,2,0x20);
      auVar3 = FloatVectorSub(auVar3,auVar6,2,0x20);
    }
    else {
      param_6 = param_6 + param_2 * 0xc0 + param_4 * 0x90 + param_3 * 0x30;
      auVar8 = FloatVectorMult(param_5[9],*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
      auVar3 = FloatVectorMult(param_5[0xb],*(undefined1 (*) [16])(param_6 + -0xa0),2,0x20);
      auVar9 = FloatVectorMult(param_5[10],*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
    }
    auVar9 = FloatVectorAdd(auVar4,auVar9,2);
    auVar5 = FloatVectorAdd(auVar5,auVar8,2);
    auVar4 = FloatVectorAdd(auVar11,auVar3,2);
    param_1[2] = auVar9._0_8_;
    param_1[3] = auVar9._8_8_;
    *param_1 = auVar5._0_8_;
    param_1[1] = auVar5._8_8_;
  }
  param_1[4] = auVar4._0_8_;
  param_1[5] = auVar4._8_8_;
  return;
}


// ==== 0042aa26  FUN_0042aa26  size=748

void FUN_0042aa26(int param_1,int param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  int iVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_0042ad12();
  pauVar1 = (undefined1 (*) [16])(param_3 + 0xc0);
  pauVar2 = (undefined1 (*) [16])(param_3 + 0xd0);
  pauVar3 = (undefined1 (*) [16])(param_3 + 0xe0);
  pauVar4 = (undefined1 (*) [16])(param_3 + 0xf0);
  pauVar5 = (undefined1 (*) [16])(param_3 + 0x100);
  pauVar6 = (undefined1 (*) [16])(param_3 + 0x110);
  pauVar15 = (undefined1 (*) [16])(param_2 + 0xe0);
  pauVar7 = (undefined1 (*) [16])(param_3 + 0x120);
  pauVar8 = (undefined1 (*) [16])(param_3 + 0x130);
  pauVar9 = (undefined1 (*) [16])(param_3 + 0x140);
  pauVar11 = (undefined1 (*) [16])(param_3 + 0x150);
  pauVar10 = (undefined1 (*) [16])(param_3 + 0x160);
  pauVar12 = (undefined1 (*) [16])(param_3 + 0x170);
  pauVar16 = (undefined1 (*) [16])(param_3 + 0x180);
  pauVar17 = (undefined1 (*) [16])(param_3 + 400);
  iVar13 = 0;
  do {
    iVar14 = param_1 + iVar13;
    auVar18 = *pauVar15;
    auVar19 = pauVar15[-1];
    auVar21 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar14 + 0x1d0),2,0x20);
    auVar20 = pauVar15[-2];
    auVar22 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x1c0),2,0x20);
    auVar23 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x1b0),2,0x20);
    if (iVar13 == 0) {
      *(longlong *)*pauVar2 = auVar22._0_8_;
      *(longlong *)(param_3 + 0xd8) = auVar22._8_8_;
      *(longlong *)*pauVar1 = auVar23._0_8_;
      *(longlong *)(param_3 + 200) = auVar23._8_8_;
      *(longlong *)*pauVar3 = auVar21._0_8_;
      *(longlong *)(param_3 + 0xe8) = auVar21._8_8_;
      auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x1f0),2,0x20);
      auVar22 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x1e0),2,0x20);
      auVar23 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar14 + 0x200),2,0x20);
      *(longlong *)*pauVar5 = auVar21._0_8_;
      *(longlong *)(param_3 + 0x108) = auVar21._8_8_;
      *(longlong *)*pauVar4 = auVar22._0_8_;
      *(longlong *)(param_3 + 0xf8) = auVar22._8_8_;
      *(longlong *)*pauVar6 = auVar23._0_8_;
      *(longlong *)(param_3 + 0x118) = auVar23._8_8_;
      auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x220),2,0x20);
      auVar22 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x210),2,0x20);
      auVar23 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar14 + 0x230),2,0x20);
      *(longlong *)*pauVar8 = auVar21._0_8_;
      *(longlong *)(param_3 + 0x138) = auVar21._8_8_;
      *(longlong *)*pauVar7 = auVar22._0_8_;
      *(longlong *)(param_3 + 0x128) = auVar22._8_8_;
      *(longlong *)*pauVar9 = auVar23._0_8_;
      *(longlong *)(param_3 + 0x148) = auVar23._8_8_;
      auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x250),2,0x20);
      auVar22 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x240),2,0x20);
      auVar23 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar14 + 0x260),2,0x20);
      *(longlong *)*pauVar10 = auVar21._0_8_;
      *(longlong *)(param_3 + 0x168) = auVar21._8_8_;
      *(longlong *)*pauVar11 = auVar22._0_8_;
      *(longlong *)(param_3 + 0x158) = auVar22._8_8_;
      *(longlong *)*pauVar12 = auVar23._0_8_;
      *(longlong *)(param_3 + 0x178) = auVar23._8_8_;
      auVar19 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x280),2,0x20);
      auVar20 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x270),2,0x20);
      auVar18 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar14 + 0x290),2,0x20);
      *(longlong *)*pauVar17 = auVar19._0_8_;
      *(longlong *)(param_3 + 0x198) = auVar19._8_8_;
      *(longlong *)*pauVar16 = auVar20._0_8_;
      *(longlong *)(param_3 + 0x188) = auVar20._8_8_;
    }
    else {
      auVar23 = FloatVectorAdd(auVar23,*pauVar1,2);
      auVar22 = FloatVectorAdd(auVar22,*pauVar2,2);
      auVar21 = FloatVectorAdd(auVar21,*pauVar3,2);
      *(longlong *)*pauVar1 = auVar23._0_8_;
      *(longlong *)(param_3 + 200) = auVar23._8_8_;
      *(longlong *)*pauVar2 = auVar22._0_8_;
      *(longlong *)(param_3 + 0xd8) = auVar22._8_8_;
      *(longlong *)*pauVar3 = auVar21._0_8_;
      *(longlong *)(param_3 + 0xe8) = auVar21._8_8_;
      auVar21 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x1e0),2,0x20);
      auVar22 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x1f0),2,0x20);
      auVar23 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar14 + 0x200),2,0x20);
      auVar21 = FloatVectorAdd(auVar21,*pauVar4,2);
      auVar22 = FloatVectorAdd(auVar22,*pauVar5,2);
      auVar23 = FloatVectorAdd(auVar23,*pauVar6,2);
      *(longlong *)*pauVar4 = auVar21._0_8_;
      *(longlong *)(param_3 + 0xf8) = auVar21._8_8_;
      *(longlong *)*pauVar5 = auVar22._0_8_;
      *(longlong *)(param_3 + 0x108) = auVar22._8_8_;
      *(longlong *)*pauVar6 = auVar23._0_8_;
      *(longlong *)(param_3 + 0x118) = auVar23._8_8_;
      auVar21 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x210),2,0x20);
      auVar22 = FloatVectorAdd(auVar21,*pauVar7,2);
      auVar23 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x220),2,0x20);
      auVar21 = *(undefined1 (*) [16])(iVar14 + 0x230);
      *(longlong *)*pauVar7 = auVar22._0_8_;
      *(longlong *)(param_3 + 0x128) = auVar22._8_8_;
      auVar22 = FloatVectorAdd(auVar23,*pauVar8,2);
      auVar21 = FloatVectorMult(auVar18,auVar21,2,0x20);
      *(longlong *)*pauVar8 = auVar22._0_8_;
      *(longlong *)(param_3 + 0x138) = auVar22._8_8_;
      auVar22 = FloatVectorAdd(auVar21,*pauVar9,2);
      auVar21 = *pauVar11;
      *(longlong *)*pauVar9 = auVar22._0_8_;
      *(longlong *)(param_3 + 0x148) = auVar22._8_8_;
      auVar22 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x240),2,0x20);
      auVar22 = FloatVectorAdd(auVar22,auVar21,2);
      auVar23 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x250),2,0x20);
      auVar21 = *(undefined1 (*) [16])(iVar14 + 0x260);
      *(longlong *)*pauVar11 = auVar22._0_8_;
      *(longlong *)(param_3 + 0x158) = auVar22._8_8_;
      auVar22 = FloatVectorAdd(auVar23,*pauVar10,2);
      auVar21 = FloatVectorMult(auVar18,auVar21,2,0x20);
      *(longlong *)*pauVar10 = auVar22._0_8_;
      *(longlong *)(param_3 + 0x168) = auVar22._8_8_;
      auVar21 = FloatVectorAdd(auVar21,*pauVar12,2);
      *(longlong *)*pauVar12 = auVar21._0_8_;
      *(longlong *)(param_3 + 0x178) = auVar21._8_8_;
      auVar20 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(iVar14 + 0x270),2,0x20);
      auVar20 = FloatVectorAdd(auVar20,*pauVar16,2);
      auVar19 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar14 + 0x280),2,0x20);
      auVar18 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar14 + 0x290),2,0x20);
      *(longlong *)*pauVar16 = auVar20._0_8_;
      *(longlong *)(param_3 + 0x188) = auVar20._8_8_;
      auVar19 = FloatVectorAdd(auVar19,*pauVar17,2);
      *(longlong *)*pauVar17 = auVar19._0_8_;
      *(longlong *)(param_3 + 0x198) = auVar19._8_8_;
      auVar18 = FloatVectorAdd(auVar18,*(undefined1 (*) [16])(param_3 + 0x1a0),2);
    }
    iVar13 = iVar13 + 0xf0;
    pauVar15 = pauVar15 + 3;
    *(longlong *)*(undefined1 (*) [16])(param_3 + 0x1a0) = auVar18._0_8_;
    *(longlong *)(param_3 + 0x1a8) = auVar18._8_8_;
  } while (iVar13 != 0x4b0);
  return;
}


// ==== 0042ad12  FUN_0042ad12  size=660

void FUN_0042ad12(undefined1 (*param_1) [16],undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  pauVar6 = (undefined1 (*) [16])(param_2 + 0x10);
  pauVar10 = (undefined1 (*) [16])(param_2 + 0x28);
  pauVar12 = (undefined1 (*) [16])(param_2 + 0xc);
  *param_3 = *param_2;
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  pauVar7 = (undefined1 (*) [16])(param_2 + 0x18);
  pauVar11 = (undefined1 (*) [16])(param_2 + 0x24);
  pauVar9 = (undefined1 (*) [16])(param_2 + 0x2c);
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  param_3[4] = param_2[4];
  param_3[5] = uVar1;
  param_3[6] = uVar2;
  param_3[7] = uVar3;
  pauVar8 = (undefined1 (*) [16])(param_2 + 0x1c);
  uVar1 = param_2[9];
  uVar2 = param_2[10];
  uVar3 = param_2[0xb];
  param_3[8] = param_2[8];
  param_3[9] = uVar1;
  param_3[10] = uVar2;
  param_3[0xb] = uVar3;
  auVar13 = param_1[10];
  auVar20 = param_1[1];
  pauVar5 = (undefined1 (*) [16])(param_2 + 0x14);
  pauVar4 = (undefined1 (*) [16])(param_2 + 0x20);
  auVar15 = FloatVectorMult(param_1[0xb],*pauVar4,2,0x20);
  auVar18 = FloatVectorMult(param_1[2],*pauVar5,2,0x20);
  auVar19 = FloatVectorMult(param_1[0x14],*pauVar9,2,0x20);
  auVar21 = *pauVar6;
  auVar17 = *pauVar8;
  auVar18 = FloatVectorAdd(auVar18,auVar15,2);
  auVar15 = FloatVectorMult(param_1[0x12],*pauVar11,2,0x20);
  auVar16 = FloatVectorAdd(auVar18,auVar19,2);
  auVar19 = FloatVectorMult(*param_1,*pauVar12,2,0x20);
  auVar18 = FloatVectorMult(param_1[9],*pauVar7,2,0x20);
  auVar14 = FloatVectorMult(param_1[0x13],*pauVar10,2,0x20);
  *(longlong *)(param_3 + 0x14) = auVar16._0_8_;
  *(longlong *)(param_3 + 0x16) = auVar16._8_8_;
  auVar17 = FloatVectorMult(auVar13,auVar17,2,0x20);
  auVar20 = FloatVectorMult(auVar20,auVar21,2,0x20);
  auVar13 = FloatVectorAdd(auVar19,auVar18,2);
  auVar20 = FloatVectorAdd(auVar20,auVar17,2);
  auVar13 = FloatVectorAdd(auVar13,auVar15,2);
  auVar20 = FloatVectorAdd(auVar20,auVar14,2);
  *(longlong *)(param_3 + 0x10) = auVar20._0_8_;
  *(longlong *)(param_3 + 0x12) = auVar20._8_8_;
  *(longlong *)(param_3 + 0xc) = auVar13._0_8_;
  *(longlong *)(param_3 + 0xe) = auVar13._8_8_;
  auVar13 = FloatVectorMult(param_1[0xe],*pauVar4,2,0x20);
  auVar20 = FloatVectorMult(param_1[5],*pauVar5,2,0x20);
  auVar17 = FloatVectorMult(param_1[0x17],*pauVar9,2,0x20);
  auVar15 = FloatVectorMult(param_1[4],*pauVar6,2,0x20);
  auVar21 = FloatVectorAdd(auVar20,auVar13,2);
  auVar13 = FloatVectorMult(param_1[0xd],*pauVar8,2,0x20);
  auVar20 = FloatVectorMult(param_1[3],*pauVar12,2,0x20);
  auVar18 = FloatVectorAdd(auVar21,auVar17,2);
  auVar17 = FloatVectorMult(param_1[0xc],*pauVar7,2,0x20);
  auVar21 = FloatVectorMult(param_1[0x16],*pauVar10,2,0x20);
  auVar15 = FloatVectorAdd(auVar15,auVar13,2);
  auVar13 = FloatVectorMult(param_1[0x15],*pauVar11,2,0x20);
  *(longlong *)(param_3 + 0x20) = auVar18._0_8_;
  *(longlong *)(param_3 + 0x22) = auVar18._8_8_;
  auVar20 = FloatVectorAdd(auVar20,auVar17,2);
  auVar17 = FloatVectorAdd(auVar15,auVar21,2);
  auVar13 = FloatVectorAdd(auVar20,auVar13,2);
  *(longlong *)(param_3 + 0x1c) = auVar17._0_8_;
  *(longlong *)(param_3 + 0x1e) = auVar17._8_8_;
  *(longlong *)(param_3 + 0x18) = auVar13._0_8_;
  *(longlong *)(param_3 + 0x1a) = auVar13._8_8_;
  auVar20 = FloatVectorMult(param_1[0x11],*pauVar4,2,0x20);
  auVar13 = FloatVectorMult(param_1[8],*pauVar5,2,0x20);
  auVar15 = FloatVectorMult(param_1[7],*pauVar6,2,0x20);
  auVar21 = FloatVectorAdd(auVar13,auVar20,2);
  auVar13 = FloatVectorMult(param_1[0x10],*pauVar8,2,0x20);
  auVar17 = FloatVectorMult(param_1[0x19],*pauVar10,2,0x20);
  auVar20 = FloatVectorAdd(auVar15,auVar13,2);
  auVar15 = FloatVectorMult(param_1[6],*pauVar12,2,0x20);
  auVar13 = FloatVectorMult(param_1[0xf],*pauVar7,2,0x20);
  auVar20 = FloatVectorAdd(auVar20,auVar17,2);
  auVar17 = FloatVectorMult(param_1[0x1a],*pauVar9,2,0x20);
  auVar15 = FloatVectorAdd(auVar15,auVar13,2);
  auVar18 = FloatVectorMult(param_1[0x18],*pauVar11,2,0x20);
  auVar13 = FloatVectorAdd(auVar21,auVar17,2);
  auVar17 = FloatVectorAdd(auVar15,auVar18,2);
  *(longlong *)(param_3 + 0x2c) = auVar13._0_8_;
  *(longlong *)(param_3 + 0x2e) = auVar13._8_8_;
  *(longlong *)(param_3 + 0x28) = auVar20._0_8_;
  *(longlong *)(param_3 + 0x2a) = auVar20._8_8_;
  *(longlong *)(param_3 + 0x24) = auVar17._0_8_;
  *(longlong *)(param_3 + 0x26) = auVar17._8_8_;
  return;
}


// ==== 0042afb0  FUN_0042afb0  size=3562

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0042afb0(int *param_1)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined4 uVar3;
  undefined1 *puVar4;
  char cVar5;
  int *piVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  int iVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  int iVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  int iVar19;
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [16];
  size_t __n;
  int iVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  undefined8 *puVar25;
  undefined1 (*pauVar26) [16];
  uint uVar27;
  uint uVar28;
  int iVar29;
  undefined8 *puVar30;
  undefined1 (*pauVar31) [16];
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint in_fpscr;
  undefined1 in_q0 [16];
  undefined1 auVar36 [16];
  undefined1 in_q1 [16];
  float fVar37;
  undefined1 in_q3 [16];
  float fVar38;
  undefined1 auVar39 [16];
  undefined8 uVar40;
  undefined1 auVar42 [16];
  undefined8 uVar41;
  undefined1 auVar43 [16];
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 (*local_64) [16];
  int local_44;
  
  uVar40 = in_q3._0_8_;
  pauVar13 = (undefined1 (*) [16])param_1[0xe];
  puVar30 = (undefined8 *)param_1[0xf];
  pauVar14 = (undefined1 (*) [16])param_1[0x10];
  iVar9 = *param_1;
  pauVar15 = (undefined1 (*) [16])param_1[0x11];
  uVar34 = param_1[1];
  uVar10 = param_1[2];
  iVar16 = param_1[10];
  iVar32 = *(int *)param_1[7];
  if (uVar10 != 0) {
    auVar42._12_4_ = in_q0._12_4_;
    auVar42._0_8_ = in_q0._0_8_;
    auVar42._8_4_ = 0x40400000;
    auVar43._4_12_ = in_q1._4_12_;
    auVar43._0_4_ = 0x3f000000;
    pauVar11 = (undefined1 (*) [16])param_1[8];
    auVar46._4_12_ = auVar42._4_12_;
    auVar46._0_4_ = 0x26901d7d;
    pauVar17 = (undefined1 (*) [16])(param_1[9] + param_1[4] * 4);
    auVar47._8_8_ = 0xffffffffffffffff;
    auVar47._0_8_ = 0xffffffff00000000;
    pauVar24 = pauVar13;
    pauVar7 = pauVar17;
    puVar25 = puVar30;
    uVar27 = uVar10;
    do {
      auVar42 = *pauVar11;
      auVar45 = VectorReciprocalSquareRootEstimate(auVar42,1);
      auVar49 = VectorCompareEqual(auVar42,0,4);
      auVar45 = auVar45 & ~auVar49;
      auVar49 = FloatVectorMult(auVar42,auVar45,2,0x20);
      auVar49 = VectorReciprocalSquareRootStep(auVar49,auVar45);
      auVar45 = FloatVectorMult(auVar49,auVar45,2,0x20);
      auVar42 = FloatVectorMult(auVar42,auVar45,2,0x20);
      uVar40 = CONCAT44(*(undefined4 *)*pauVar17,*(undefined4 *)*pauVar17);
      auVar49._8_8_ = uVar40;
      auVar49._0_8_ = uVar40;
      auVar42 = FloatVectorMult(auVar42,auVar49,2,0x20);
      *(longlong *)*pauVar24 = auVar42._0_8_;
      *(longlong *)(*pauVar24 + 8) = auVar42._8_8_;
      uVar40 = FloatVectorAdd(SUB168(*pauVar11,8),SUB168(*pauVar11,0),2);
      uVar40 = FloatVectorPairwiseAdd(uVar40,uVar40,2);
      auVar45._0_4_ = auVar46._0_4_;
      fVar37 = (float)uVar40;
      uVar18 = in_fpscr & 0xfffffff;
      if ((int)(uVar18 | (uint)(fVar37 < auVar45._0_4_) << 0x1f |
                (uint)(fVar37 == auVar45._0_4_) << 0x1e | (uint)(auVar45._0_4_ <= fVar37) << 0x1d) <
          0) {
        auVar42 = pauVar11[1];
        uVar18 = uVar18 | (uint)(fVar37 < auVar45._0_4_) << 0x1f;
        in_fpscr = uVar18 | (uint)(NAN(fVar37) || NAN(auVar45._0_4_)) << 0x1c;
        if ((byte)(uVar18 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_0042b09e:
          auVar49 = FloatVectorMult(auVar42,auVar42,2,0x20);
          uVar40 = FloatVectorAdd(auVar49._8_8_,auVar49._0_8_,2);
          fVar38 = auVar49._0_4_;
          in_q3._0_4_ = fVar38 * auVar46._8_4_;
          uVar40 = FloatVectorPairwiseAdd(uVar40,uVar40,2);
          fVar37 = ((float)uVar40 - fVar38) / in_q3._0_4_;
          uVar18 = in_fpscr & 0xfffffff;
          in_fpscr = uVar18 | (uint)(fVar37 < 0.5) << 0x1f | (uint)(fVar37 == 0.5) << 0x1e |
                     (uint)(0.5 <= fVar37) << 0x1d;
          if ((int)in_fpscr < 0) {
            auVar45._8_8_ = auVar46._8_8_;
            auVar45._4_4_ = 0.31830987 - fVar38;
            auVar49 = FloatVectorAdd(auVar42,*pauVar7 & auVar47,2);
            auVar46 = FloatVectorMult(auVar49,auVar49,2,0x20);
            uVar40 = FloatVectorAdd(auVar46._8_8_,auVar46._0_8_,2);
            uVar40 = FloatVectorPairwiseAdd(uVar40,uVar40,2);
            auVar36._0_12_ = auVar45._0_12_;
            auVar36._12_4_ = (float)uVar40 - fVar38;
            auVar46._8_8_ = auVar36._8_8_;
            auVar46._4_4_ = SQRT(auVar45._4_4_ / auVar36._12_4_);
            auVar46._0_4_ = auVar45._0_4_;
            in_fpscr = uVar18 | (uint)(auVar46._4_4_ < 1.0) << 0x1f |
                       (uint)(auVar46._4_4_ == 1.0) << 0x1e | (uint)(1.0 <= auVar46._4_4_) << 0x1d;
            in_q3 = auVar49;
            if ((int)in_fpscr < 0) {
              in_q3._0_4_ = auVar49._0_4_;
              in_q3._4_4_ = auVar49._4_4_ * auVar46._4_4_;
              in_q3._8_4_ = auVar49._8_4_ * auVar46._4_4_;
              in_q3._12_4_ = auVar49._12_4_ * auVar46._4_4_;
            }
            auVar42 = FloatVectorSub(auVar42,in_q3,2,0x20);
            uVar3 = VectorGetElement(auVar43._0_8_,0,4,0);
            auVar42 = VectorMultiply(auVar42,uVar3,4);
            auVar42 = FloatVectorAdd(in_q3,auVar42,2);
          }
        }
      }
      else {
        in_q3._0_4_ = 1.0 / fVar37;
        uVar3 = VectorGetElement(auVar43._0_8_,0,4,0);
        auVar42 = VectorMultiply(pauVar11[1],uVar3,4);
        uVar18 = uVar18 | (uint)(fVar37 < auVar45._0_4_) << 0x1f;
        in_fpscr = uVar18 | (uint)(NAN(fVar37) || NAN(auVar45._0_4_)) << 0x1c;
        if ((byte)(uVar18 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0042b09e;
      }
      uVar40 = in_q3._0_8_;
      *puVar25 = auVar42._0_8_;
      puVar25[1] = auVar42._8_8_;
      puVar25 = puVar25 + 2;
      pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
      pauVar24 = pauVar24 + 1;
      uVar27 = uVar27 - 1;
      pauVar7 = pauVar7 + 1;
      pauVar11 = pauVar11 + 2;
    } while (uVar27 != 0);
  }
  uVar27 = uVar34 >> 1;
  uVar28 = param_1[0xc];
  uVar18 = param_1[0xd];
  if ((uVar28 != uVar18) && (uVar28 < uVar18)) {
    iVar19 = uVar18 + ~uVar28;
    iVar35 = param_1[0xe];
    iVar33 = param_1[0xf];
    iVar29 = uVar28 << 3;
    piVar6 = (int *)param_1[0xb];
    iVar22 = piVar6[0x11];
    while( true ) {
      pauVar24 = (undefined1 (*) [16])(iVar22 + **(int **)(*piVar6 + iVar29) * 0x50);
      auVar42 = *pauVar24;
      uVar41 = FloatVectorAdd(auVar42._8_8_,auVar42._0_8_,2);
      uVar41 = FloatVectorPairwiseAdd(uVar41,uVar41,2);
      if ((1e-15 < (float)uVar41) &&
         (fVar37 = *(float *)(*piVar6 + iVar29 + 4) * (float)param_1[5],
         uVar18 = (uint)(0.0 < fVar37) * (int)fVar37 - param_1[4], uVar18 < (uint)param_1[2])) {
        auVar43 = VectorReciprocalSquareRootEstimate(auVar42,1);
        auVar47 = VectorCompareEqual(auVar42,0,4);
        pauVar11 = (undefined1 (*) [16])(iVar35 + uVar18 * 0x10);
        pauVar7 = (undefined1 (*) [16])(iVar33 + uVar18 * 0x10);
        auVar46 = *pauVar11;
        auVar45 = FloatVectorMult(auVar46,auVar46,2,0x20);
        auVar43 = auVar43 & ~auVar47;
        auVar47 = FloatVectorMult(auVar42,auVar43,2,0x20);
        auVar47 = VectorReciprocalSquareRootStep(auVar47,auVar43);
        auVar43 = FloatVectorMult(auVar47,auVar43,2,0x20);
        uVar44 = FloatVectorAdd(auVar45._8_8_,auVar45._0_8_,2);
        uVar44 = FloatVectorPairwiseAdd(uVar44,uVar44,2);
        auVar42 = FloatVectorMult(auVar42,auVar43,2,0x20);
        uVar41 = FloatVectorAdd(uVar41,uVar44,2);
        auVar42 = FloatVectorAdd(auVar46,auVar42,2);
        uVar41 = CONCAT44((int)uVar41,(int)uVar41);
        auVar51._8_8_ = uVar41;
        auVar51._0_8_ = uVar41;
        *(longlong *)*pauVar11 = auVar42._0_8_;
        *(longlong *)(*pauVar11 + 8) = auVar42._8_8_;
        auVar42 = VectorReciprocalEstimate(auVar51,1);
        uVar41 = FloatVectorAdd(SUB168(pauVar24[2],8),SUB168(pauVar24[2],0),2);
        uVar44 = FloatVectorAdd(SUB168(pauVar24[1],8),SUB168(pauVar24[1],0),2);
        uVar48 = FloatVectorAdd(SUB168(pauVar24[3],8),SUB168(pauVar24[3],0),2);
        uVar41 = FloatVectorPairwiseAdd(uVar41,uVar41,2);
        FloatVectorPairwiseAdd(uVar44,uVar44,2);
        auVar46 = VectorReciprocalStep(auVar51,auVar42);
        uVar44 = FloatVectorAdd(SUB168(pauVar24[4],8),SUB168(pauVar24[4],0),2);
        auVar50._8_8_ = FloatVectorPairwiseAdd(uVar48,uVar48,2);
        auVar50._0_8_ = VectorTranspose(uVar41,4);
        uVar41 = FloatVectorPairwiseAdd(uVar44,uVar44,2);
        auVar2._24_8_ = uVar44;
        auVar2._16_8_ = uVar41;
        auVar1._16_16_ = auVar50;
        auVar1._0_16_ = auVar50;
        auVar2._0_16_ = auVar1._12_16_;
        uVar3 = VectorGetElement(uVar40,0,4,0);
        auVar43 = VectorMultiply(*pauVar7,uVar3,4);
        auVar42 = FloatVectorMult(auVar42,auVar46,2,0x20);
        auVar46 = FloatVectorAdd(auVar2._4_16_,auVar43,2);
        auVar42 = FloatVectorMult(auVar46,auVar42,2,0x20);
        *(longlong *)*pauVar7 = auVar42._0_8_;
        *(longlong *)(*pauVar7 + 8) = auVar42._8_8_;
      }
      if (iVar19 == 0) break;
      iVar29 = iVar29 + 8;
      iVar19 = iVar19 + -1;
      piVar6 = (int *)param_1[0xb];
    }
  }
  iVar19 = 0;
  local_64 = (undefined1 (*) [16])(iVar16 + 0x20);
  pauVar11 = pauVar15 + 1;
  pauVar17 = pauVar14 + 1;
  pauVar24 = pauVar13;
  pauVar7 = pauVar14;
  uVar18 = uVar10;
  puVar25 = puVar30;
  do {
    while (uVar18 != 0) {
      uVar40 = CONCAT44(*(undefined4 *)puVar30,*(undefined4 *)puVar30);
      auVar39._8_8_ = uVar40;
      auVar39._0_8_ = uVar40;
      puVar30 = puVar30 + 2;
      auVar42 = FloatVectorMult(*pauVar24,auVar39,2,0x20);
      *(longlong *)*pauVar7 = auVar42._0_8_;
      *(longlong *)(*pauVar7 + 8) = auVar42._8_8_;
      pauVar24 = pauVar24 + 1;
      pauVar7 = pauVar7 + 1;
      uVar18 = uVar18 - 1;
    }
    FUN_0057a3f4(pauVar14 + uVar10,(uVar34 - uVar10) * 0x10);
    FUN_0042ca80(iVar32 + 4,pauVar14,pauVar14,0);
    pauVar24 = (undefined1 (*) [16])(iVar16 + iVar19 * iVar9 * uVar27 * 0x20);
    if (iVar19 == 0) {
      if (iVar9 != 0) {
        if (uVar27 == 0) {
          iVar22 = iVar9;
          do {
            iVar22 = iVar22 + -1;
            auVar42 = FloatVectorMult(*pauVar17,pauVar24[1],2,0x20);
            auVar46 = FloatVectorMult(*pauVar14,*pauVar24,2,0x20);
            *(longlong *)*pauVar11 = auVar42._0_8_;
            *(longlong *)(pauVar15[1] + 8) = auVar42._8_8_;
            *(longlong *)*pauVar15 = auVar46._0_8_;
            *(longlong *)(*pauVar15 + 8) = auVar46._8_8_;
          } while (iVar22 != 0);
        }
        else {
          iVar22 = 0;
          pauVar7 = local_64;
          do {
            auVar42 = pauVar24[iVar22 * uVar27 * 2];
            auVar43 = FloatVectorMult(auVar42,*pauVar14,2,0x20);
            auVar46 = (pauVar24 + iVar22 * uVar27 * 2)[1];
            auVar47 = FloatVectorMult(auVar46,*pauVar17,2,0x20);
            auVar42 = FloatVectorMult(*pauVar17,auVar42,2,0x20);
            auVar46 = FloatVectorMult(auVar46,*pauVar14,2,0x20);
            pauVar23 = pauVar15 + iVar22 * uVar27 * 2;
            auVar45 = FloatVectorSub(auVar43,auVar47,2,0x20);
            auVar42 = FloatVectorAdd(auVar42,auVar46,2);
            *(longlong *)*pauVar23 = auVar45._0_8_;
            *(longlong *)(*pauVar23 + 8) = auVar45._8_8_;
            *(longlong *)pauVar23[1] = auVar42._0_8_;
            *(longlong *)(pauVar23[1] + 8) = auVar42._8_8_;
            if (uVar27 != 1) {
              pauVar21 = pauVar7;
              pauVar20 = pauVar14 + 2;
              pauVar26 = pauVar23 + 2;
              do {
                pauVar8 = pauVar20 + 1;
                pauVar31 = pauVar21 + 1;
                auVar42 = *pauVar20;
                pauVar20 = pauVar20 + 2;
                auVar46 = *pauVar21;
                pauVar21 = pauVar21 + 2;
                auVar45 = FloatVectorMult(*pauVar31,auVar42,2,0x20);
                auVar42 = FloatVectorMult(auVar46,auVar42,2,0x20);
                auVar49 = FloatVectorMult(*pauVar8,auVar46,2,0x20);
                auVar46 = FloatVectorMult(*pauVar31,*pauVar8,2,0x20);
                auVar45 = FloatVectorAdd(auVar49,auVar45,2);
                auVar42 = FloatVectorSub(auVar42,auVar46,2,0x20);
                *(longlong *)*pauVar26 = auVar42._0_8_;
                *(longlong *)(*pauVar26 + 8) = auVar42._8_8_;
                pauVar31 = pauVar26 + 2;
                *(longlong *)pauVar26[1] = auVar45._0_8_;
                *(longlong *)(pauVar26[1] + 8) = auVar45._8_8_;
                pauVar26 = pauVar31;
              } while (pauVar31 != pauVar23 + uVar27 * 2);
            }
            iVar22 = iVar22 + 1;
            *(longlong *)pauVar23[1] = auVar47._0_8_;
            *(longlong *)(pauVar23[1] + 8) = auVar47._8_8_;
            pauVar7 = pauVar7 + uVar27 * 2;
            *(longlong *)*pauVar23 = auVar43._0_8_;
            *(longlong *)(*pauVar23 + 8) = auVar43._8_8_;
          } while (iVar22 != iVar9);
        }
      }
    }
    else if (iVar9 != 0) {
      if (uVar27 == 0) {
        auVar42 = *pauVar11;
        auVar46 = *pauVar15;
        iVar22 = iVar9;
        do {
          iVar22 = iVar22 + -1;
          auVar43 = FloatVectorMult(*pauVar17,pauVar24[1],2,0x20);
          auVar47 = FloatVectorMult(*pauVar14,*pauVar24,2,0x20);
          auVar42 = FloatVectorAdd(auVar42,auVar43,2);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)*pauVar11 = auVar42._0_8_;
          *(longlong *)(pauVar15[1] + 8) = auVar42._8_8_;
          *(longlong *)*pauVar15 = auVar46._0_8_;
          *(longlong *)(*pauVar15 + 8) = auVar46._8_8_;
        } while (iVar22 != 0);
      }
      else {
        iVar22 = 0;
        pauVar7 = local_64;
        do {
          auVar42 = pauVar24[iVar22 * uVar27 * 2];
          pauVar21 = pauVar15 + iVar22 * uVar27 * 2;
          auVar46 = (pauVar24 + iVar22 * uVar27 * 2)[1];
          auVar49 = FloatVectorMult(*pauVar17,auVar42,2,0x20);
          auVar45 = FloatVectorMult(auVar46,*pauVar14,2,0x20);
          auVar43 = FloatVectorMult(auVar42,*pauVar14,2,0x20);
          auVar47 = FloatVectorMult(auVar46,*pauVar17,2,0x20);
          auVar42 = *pauVar21;
          pauVar23 = pauVar21 + 1;
          auVar46 = *pauVar23;
          auVar45 = FloatVectorAdd(auVar49,auVar45,2);
          auVar49 = FloatVectorSub(auVar43,auVar47,2,0x20);
          auVar45 = FloatVectorAdd(auVar46,auVar45,2);
          auVar49 = FloatVectorAdd(auVar42,auVar49,2);
          *(longlong *)*pauVar21 = auVar49._0_8_;
          *(longlong *)(*pauVar21 + 8) = auVar49._8_8_;
          *(longlong *)*pauVar23 = auVar45._0_8_;
          *(longlong *)(pauVar21[1] + 8) = auVar45._8_8_;
          if (uVar27 != 1) {
            pauVar20 = pauVar7;
            pauVar26 = pauVar21 + 2;
            pauVar31 = pauVar14 + 2;
            do {
              pauVar8 = pauVar31 + 1;
              pauVar12 = pauVar20 + 1;
              auVar45 = *pauVar31;
              pauVar31 = pauVar31 + 2;
              auVar49 = *pauVar20;
              pauVar20 = pauVar20 + 2;
              auVar36 = FloatVectorMult(auVar49,auVar45,2,0x20);
              auVar51 = FloatVectorMult(*pauVar8,auVar49,2,0x20);
              auVar49 = FloatVectorMult(*pauVar12,*pauVar8,2,0x20);
              auVar45 = FloatVectorMult(*pauVar12,auVar45,2,0x20);
              auVar49 = FloatVectorSub(auVar36,auVar49,2,0x20);
              auVar45 = FloatVectorAdd(auVar51,auVar45,2);
              pauVar8 = pauVar26 + 2;
              auVar49 = FloatVectorAdd(*pauVar26,auVar49,2);
              auVar45 = FloatVectorAdd(pauVar26[1],auVar45,2);
              *(longlong *)pauVar26[1] = auVar45._0_8_;
              *(longlong *)(pauVar26[1] + 8) = auVar45._8_8_;
              *(longlong *)*pauVar26 = auVar49._0_8_;
              *(longlong *)(*pauVar26 + 8) = auVar49._8_8_;
              pauVar26 = pauVar8;
            } while (pauVar8 != pauVar21 + uVar27 * 2);
          }
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          iVar22 = iVar22 + 1;
          auVar42 = FloatVectorAdd(auVar42,auVar43,2);
          pauVar7 = pauVar7 + uVar27 * 2;
          *(longlong *)*pauVar23 = auVar46._0_8_;
          *(longlong *)(pauVar21[1] + 8) = auVar46._8_8_;
          *(longlong *)*pauVar21 = auVar42._0_8_;
          *(longlong *)(*pauVar21 + 8) = auVar42._8_8_;
        } while (iVar22 != iVar9);
      }
    }
    cVar5 = DAT_006ec9df;
    puVar30 = (undefined8 *)((int)puVar25 + 4);
    iVar19 = iVar19 + 1;
    local_64 = local_64 + iVar9 * uVar27 * 2;
    pauVar24 = pauVar13;
    pauVar7 = pauVar14;
    uVar18 = uVar10;
    puVar25 = puVar30;
  } while (iVar19 != 4);
  if (iVar9 != 0) {
    iVar16 = 0;
    uVar34 = uVar10 & 0x3fffffc0;
    local_44 = 0;
    do {
      iVar19 = *(int *)param_1[6];
      iVar22 = ((int *)param_1[6])[2];
      iVar29 = param_1[4];
      pauVar24 = pauVar15 + iVar16 * uVar27 * 2;
      uVar18 = uVar27;
      pauVar13 = pauVar24;
      pauVar14 = pauVar24;
      while (uVar18 != 0) {
        pauVar7 = pauVar13 + 1;
        auVar42 = *pauVar13;
        pauVar13 = pauVar13 + 2;
        uVar40 = FloatVectorAdd(auVar42._8_8_,auVar42._0_8_,2);
        uVar18 = uVar18 - 1;
        puVar4 = *pauVar14;
        uVar41 = FloatVectorAdd(SUB168(*pauVar7,8),SUB168(*pauVar7,0),2);
        uVar40 = FloatVectorPairwiseAdd(uVar40,uVar40,2);
        uVar41 = FloatVectorPairwiseAdd(uVar41,uVar41,2);
        *(int *)*pauVar14 = (int)uVar40;
        pauVar14 = (undefined1 (*) [16])(*pauVar14 + 8);
        *(int *)(puVar4 + 4) = (int)uVar41;
      }
      pauVar13 = (undefined1 (*) [16])(iVar19 + iVar22 * iVar16 * 4 + iVar29 * 4);
      FUN_0041c248(iVar32 + 0x58,pauVar24,pauVar24,0);
      if (param_1[4] == 0) {
        __n = param_1[3] << 2;
      }
      else {
        pauVar14 = (undefined1 (*) [16])(*pauVar13 + uVar10 * 4);
        if (cVar5 == '\0') {
          pauVar7 = pauVar24;
          if ((uVar10 & 0x3fffffc0) != 0) {
            if (((uint)pauVar13 & 0xff) == ((uint)pauVar24 & 0xff)) {
              if (((uint)pauVar13 & 0xff) == 0) {
                if (pauVar13 == (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00))
                goto LAB_0042bd96;
              }
              else {
                pauVar17 = pauVar13 + 0x10;
                for (pauVar11 = pauVar13;
                    pauVar11 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                    pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4)) {
                  puVar4 = *pauVar7;
                  pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
                  *(float *)*pauVar11 = *(float *)*pauVar11 + *(float *)puVar4;
                  pauVar13 = (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                }
                if (pauVar13 == (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_0042bd96:
                  pauVar13 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                  goto LAB_0042bb76;
                }
              }
              pauVar11 = pauVar13;
              do {
                auVar42 = FloatVectorAdd(*pauVar11,*pauVar7,2);
                *(longlong *)*pauVar11 = auVar42._0_8_;
                *(longlong *)(*pauVar11 + 8) = auVar42._8_8_;
                auVar46 = FloatVectorAdd(pauVar11[1],pauVar7[1],2);
                auVar42 = pauVar11[2];
                *(longlong *)pauVar11[1] = auVar46._0_8_;
                *(longlong *)(pauVar11[1] + 8) = auVar46._8_8_;
                auVar42 = FloatVectorAdd(auVar42,pauVar7[2],2);
                *(longlong *)pauVar11[2] = auVar42._0_8_;
                *(longlong *)(pauVar11[2] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[3],pauVar7[3],2);
                *(longlong *)pauVar11[3] = auVar42._0_8_;
                *(longlong *)(pauVar11[3] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[4],pauVar7[4],2);
                *(longlong *)pauVar11[4] = auVar42._0_8_;
                *(longlong *)(pauVar11[4] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[5],pauVar7[5],2);
                *(longlong *)pauVar11[5] = auVar42._0_8_;
                *(longlong *)(pauVar11[5] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[6],pauVar7[6],2);
                *(longlong *)pauVar11[6] = auVar42._0_8_;
                *(longlong *)(pauVar11[6] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[7],pauVar7[7],2);
                *(longlong *)pauVar11[7] = auVar42._0_8_;
                *(longlong *)(pauVar11[7] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[8],pauVar7[8],2);
                *(longlong *)pauVar11[8] = auVar42._0_8_;
                *(longlong *)(pauVar11[8] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[9],pauVar7[9],2);
                *(longlong *)pauVar11[9] = auVar42._0_8_;
                *(longlong *)(pauVar11[9] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[10],pauVar7[10],2);
                *(longlong *)pauVar11[10] = auVar42._0_8_;
                *(longlong *)(pauVar11[10] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[0xb],pauVar7[0xb],2);
                *(longlong *)pauVar11[0xb] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xb] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[0xc],pauVar7[0xc],2);
                *(longlong *)pauVar11[0xc] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xc] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[0xd],pauVar7[0xd],2);
                *(longlong *)pauVar11[0xd] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xd] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[0xe],pauVar7[0xe],2);
                *(longlong *)pauVar11[0xe] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xe] + 8) = auVar42._8_8_;
                pauVar13 = pauVar7 + 0xf;
                pauVar7 = pauVar7 + 0x10;
                pauVar17 = pauVar11 + 0x10;
                auVar42 = FloatVectorAdd(pauVar11[0xf],*pauVar13,2);
                *(longlong *)pauVar11[0xf] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xf] + 8) = auVar42._8_8_;
                pauVar11 = pauVar17;
                pauVar13 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
              } while (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00));
            }
            else if (uVar34 != 0) {
              puVar4 = *pauVar13;
              pauVar11 = pauVar13;
              do {
                auVar42 = FloatVectorAdd(*pauVar11,*pauVar7,2);
                *(longlong *)*pauVar11 = auVar42._0_8_;
                *(longlong *)(*pauVar11 + 8) = auVar42._8_8_;
                auVar46 = FloatVectorAdd(pauVar11[1],pauVar7[1],2);
                auVar42 = pauVar11[2];
                *(longlong *)pauVar11[1] = auVar46._0_8_;
                *(longlong *)(pauVar11[1] + 8) = auVar46._8_8_;
                auVar42 = FloatVectorAdd(auVar42,pauVar7[2],2);
                *(longlong *)pauVar11[2] = auVar42._0_8_;
                *(longlong *)(pauVar11[2] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[3],pauVar7[3],2);
                *(longlong *)pauVar11[3] = auVar42._0_8_;
                *(longlong *)(pauVar11[3] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[4],pauVar7[4],2);
                *(longlong *)pauVar11[4] = auVar42._0_8_;
                *(longlong *)(pauVar11[4] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[5],pauVar7[5],2);
                *(longlong *)pauVar11[5] = auVar42._0_8_;
                *(longlong *)(pauVar11[5] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[6],pauVar7[6],2);
                *(longlong *)pauVar11[6] = auVar42._0_8_;
                *(longlong *)(pauVar11[6] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[7],pauVar7[7],2);
                *(longlong *)pauVar11[7] = auVar42._0_8_;
                *(longlong *)(pauVar11[7] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[8],pauVar7[8],2);
                *(longlong *)pauVar11[8] = auVar42._0_8_;
                *(longlong *)(pauVar11[8] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[9],pauVar7[9],2);
                *(longlong *)pauVar11[9] = auVar42._0_8_;
                *(longlong *)(pauVar11[9] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[10],pauVar7[10],2);
                *(longlong *)pauVar11[10] = auVar42._0_8_;
                *(longlong *)(pauVar11[10] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[0xb],pauVar7[0xb],2);
                *(longlong *)pauVar11[0xb] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xb] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[0xc],pauVar7[0xc],2);
                *(longlong *)pauVar11[0xc] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xc] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[0xd],pauVar7[0xd],2);
                *(longlong *)pauVar11[0xd] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xd] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar11[0xe],pauVar7[0xe],2);
                *(longlong *)pauVar11[0xe] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xe] + 8) = auVar42._8_8_;
                pauVar13 = pauVar7 + 0xf;
                pauVar7 = pauVar7 + 0x10;
                pauVar17 = pauVar11 + 0x10;
                auVar42 = FloatVectorAdd(pauVar11[0xf],*pauVar13,2);
                *(longlong *)pauVar11[0xf] = auVar42._0_8_;
                *(longlong *)(pauVar11[0xf] + 8) = auVar42._8_8_;
                pauVar11 = pauVar17;
                pauVar13 = (undefined1 (*) [16])(puVar4 + uVar34 * 4);
              } while (pauVar17 != (undefined1 (*) [16])(puVar4 + uVar34 * 4));
            }
          }
LAB_0042bb76:
          if (pauVar13 != pauVar14) {
            iVar19 = (iVar22 * local_44 - (int)pauVar13) + iVar19 + uVar10 * 4 + iVar29 * 4;
            do {
              puVar4 = *pauVar7;
              iVar19 = iVar19 + -4;
              pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
              *(float *)*pauVar13 = *(float *)*pauVar13 + *(float *)puVar4;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            } while (iVar19 != 0);
          }
        }
        else {
          pauVar7 = pauVar24;
          pauVar11 = pauVar13;
          if ((uVar10 & 0x3fffffc0) != 0) {
            if (((uint)pauVar13 & 0xff) == ((uint)pauVar24 & 0xff)) {
              if (((uint)pauVar13 & 0xff) == 0) {
                if (pauVar13 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00))
                goto LAB_0042bbba;
              }
              else {
                pauVar17 = pauVar13 + 0x10;
                for (; pauVar13 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                    pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4)) {
                  puVar4 = *pauVar7;
                  pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
                  *(float *)*pauVar13 = *(float *)*pauVar13 + *(float *)puVar4;
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                }
                pauVar13 = pauVar11;
                if (pauVar11 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_0042bbba:
                  do {
                    auVar46 = FloatVectorAdd(*pauVar13,*pauVar7,2);
                    auVar43 = FloatVectorAdd(pauVar13[1],pauVar7[1],2);
                    auVar42 = pauVar13[2];
                    *(longlong *)pauVar13[1] = auVar43._0_8_;
                    *(longlong *)(pauVar13[1] + 8) = auVar43._8_8_;
                    *(longlong *)*pauVar13 = auVar46._0_8_;
                    *(longlong *)(*pauVar13 + 8) = auVar46._8_8_;
                    auVar46 = FloatVectorAdd(auVar42,pauVar7[2],2);
                    auVar43 = FloatVectorAdd(pauVar13[3],pauVar7[3],2);
                    auVar42 = pauVar13[4];
                    *(longlong *)pauVar13[3] = auVar43._0_8_;
                    *(longlong *)(pauVar13[3] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar13[2] = auVar46._0_8_;
                    *(longlong *)(pauVar13[2] + 8) = auVar46._8_8_;
                    auVar42 = FloatVectorAdd(auVar42,pauVar7[4],2);
                    auVar46 = FloatVectorAdd(pauVar13[5],pauVar7[5],2);
                    *(longlong *)pauVar13[5] = auVar46._0_8_;
                    *(longlong *)(pauVar13[5] + 8) = auVar46._8_8_;
                    *(longlong *)pauVar13[4] = auVar42._0_8_;
                    *(longlong *)(pauVar13[4] + 8) = auVar42._8_8_;
                    auVar46 = FloatVectorAdd(pauVar13[6],pauVar7[6],2);
                    auVar42 = FloatVectorAdd(pauVar13[7],pauVar7[7],2);
                    *(longlong *)pauVar13[7] = auVar42._0_8_;
                    *(longlong *)(pauVar13[7] + 8) = auVar42._8_8_;
                    *(longlong *)pauVar13[6] = auVar46._0_8_;
                    *(longlong *)(pauVar13[6] + 8) = auVar46._8_8_;
                    auVar42 = FloatVectorAdd(pauVar13[8],pauVar7[8],2);
                    auVar46 = FloatVectorAdd(pauVar13[9],pauVar7[9],2);
                    *(longlong *)pauVar13[9] = auVar46._0_8_;
                    *(longlong *)(pauVar13[9] + 8) = auVar46._8_8_;
                    *(longlong *)pauVar13[8] = auVar42._0_8_;
                    *(longlong *)(pauVar13[8] + 8) = auVar42._8_8_;
                    auVar42 = FloatVectorAdd(pauVar13[10],pauVar7[10],2);
                    auVar46 = FloatVectorAdd(pauVar13[0xb],pauVar7[0xb],2);
                    *(longlong *)pauVar13[0xb] = auVar46._0_8_;
                    *(longlong *)(pauVar13[0xb] + 8) = auVar46._8_8_;
                    *(longlong *)pauVar13[10] = auVar42._0_8_;
                    *(longlong *)(pauVar13[10] + 8) = auVar42._8_8_;
                    auVar42 = FloatVectorAdd(pauVar13[0xc],pauVar7[0xc],2);
                    auVar46 = FloatVectorAdd(pauVar13[0xd],pauVar7[0xd],2);
                    *(longlong *)pauVar13[0xd] = auVar46._0_8_;
                    *(longlong *)(pauVar13[0xd] + 8) = auVar46._8_8_;
                    *(longlong *)pauVar13[0xc] = auVar42._0_8_;
                    *(longlong *)(pauVar13[0xc] + 8) = auVar42._8_8_;
                    pauVar11 = pauVar7 + 0x10;
                    auVar42 = FloatVectorAdd(pauVar13[0xe],pauVar7[0xe],2);
                    pauVar17 = pauVar13 + 0x10;
                    auVar46 = FloatVectorAdd(pauVar13[0xf],pauVar7[0xf],2);
                    *(longlong *)pauVar13[0xf] = auVar46._0_8_;
                    *(longlong *)(pauVar13[0xf] + 8) = auVar46._8_8_;
                    *(longlong *)pauVar13[0xe] = auVar42._0_8_;
                    *(longlong *)(pauVar13[0xe] + 8) = auVar42._8_8_;
                    pauVar7 = pauVar11;
                    pauVar13 = pauVar17;
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                  } while (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00));
                }
              }
            }
            else if (uVar34 != 0) {
              pauVar17 = pauVar13;
              do {
                auVar46 = FloatVectorAdd(*pauVar17,*pauVar7,2);
                auVar43 = FloatVectorAdd(pauVar17[1],pauVar7[1],2);
                auVar42 = pauVar17[2];
                *(longlong *)pauVar17[1] = auVar43._0_8_;
                *(longlong *)(pauVar17[1] + 8) = auVar43._8_8_;
                *(longlong *)*pauVar17 = auVar46._0_8_;
                *(longlong *)(*pauVar17 + 8) = auVar46._8_8_;
                auVar46 = FloatVectorAdd(auVar42,pauVar7[2],2);
                auVar43 = FloatVectorAdd(pauVar17[3],pauVar7[3],2);
                auVar42 = pauVar17[4];
                *(longlong *)pauVar17[3] = auVar43._0_8_;
                *(longlong *)(pauVar17[3] + 8) = auVar43._8_8_;
                *(longlong *)pauVar17[2] = auVar46._0_8_;
                *(longlong *)(pauVar17[2] + 8) = auVar46._8_8_;
                auVar42 = FloatVectorAdd(auVar42,pauVar7[4],2);
                auVar46 = FloatVectorAdd(pauVar17[5],pauVar7[5],2);
                *(longlong *)pauVar17[5] = auVar46._0_8_;
                *(longlong *)(pauVar17[5] + 8) = auVar46._8_8_;
                *(longlong *)pauVar17[4] = auVar42._0_8_;
                *(longlong *)(pauVar17[4] + 8) = auVar42._8_8_;
                auVar46 = FloatVectorAdd(pauVar17[6],pauVar7[6],2);
                auVar42 = FloatVectorAdd(pauVar17[7],pauVar7[7],2);
                *(longlong *)pauVar17[7] = auVar42._0_8_;
                *(longlong *)(pauVar17[7] + 8) = auVar42._8_8_;
                *(longlong *)pauVar17[6] = auVar46._0_8_;
                *(longlong *)(pauVar17[6] + 8) = auVar46._8_8_;
                auVar42 = FloatVectorAdd(pauVar17[8],pauVar7[8],2);
                auVar46 = FloatVectorAdd(pauVar17[9],pauVar7[9],2);
                *(longlong *)pauVar17[9] = auVar46._0_8_;
                *(longlong *)(pauVar17[9] + 8) = auVar46._8_8_;
                *(longlong *)pauVar17[8] = auVar42._0_8_;
                *(longlong *)(pauVar17[8] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar17[10],pauVar7[10],2);
                auVar46 = FloatVectorAdd(pauVar17[0xb],pauVar7[0xb],2);
                *(longlong *)pauVar17[0xb] = auVar46._0_8_;
                *(longlong *)(pauVar17[0xb] + 8) = auVar46._8_8_;
                *(longlong *)pauVar17[10] = auVar42._0_8_;
                *(longlong *)(pauVar17[10] + 8) = auVar42._8_8_;
                auVar42 = FloatVectorAdd(pauVar17[0xc],pauVar7[0xc],2);
                auVar46 = FloatVectorAdd(pauVar17[0xd],pauVar7[0xd],2);
                *(longlong *)pauVar17[0xd] = auVar46._0_8_;
                *(longlong *)(pauVar17[0xd] + 8) = auVar46._8_8_;
                *(longlong *)pauVar17[0xc] = auVar42._0_8_;
                *(longlong *)(pauVar17[0xc] + 8) = auVar42._8_8_;
                pauVar11 = pauVar7 + 0xe;
                pauVar23 = pauVar7 + 0xf;
                pauVar7 = pauVar7 + 0x10;
                auVar42 = FloatVectorAdd(pauVar17[0xe],*pauVar11,2);
                pauVar21 = pauVar17 + 0x10;
                auVar46 = FloatVectorAdd(pauVar17[0xf],*pauVar23,2);
                *(longlong *)pauVar17[0xf] = auVar46._0_8_;
                *(longlong *)(pauVar17[0xf] + 8) = auVar46._8_8_;
                *(longlong *)pauVar17[0xe] = auVar42._0_8_;
                *(longlong *)(pauVar17[0xe] + 8) = auVar42._8_8_;
                pauVar17 = pauVar21;
                pauVar11 = (undefined1 (*) [16])(*pauVar13 + uVar34 * 4);
              } while (pauVar21 != (undefined1 (*) [16])(*pauVar13 + uVar34 * 4));
            }
          }
          if (pauVar11 != pauVar14) {
            iVar19 = (iVar22 * local_44 - (int)pauVar11) + iVar19 + uVar10 * 4 + iVar29 * 4;
            do {
              puVar4 = *pauVar7;
              iVar19 = iVar19 + -4;
              pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
              *(float *)*pauVar11 = *(float *)*pauVar11 + *(float *)puVar4;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (iVar19 != 0);
          }
        }
        pauVar24 = (undefined1 (*) [16])(*pauVar24 + uVar10 * 4);
        __n = (param_1[3] - uVar10) * 4;
        pauVar13 = pauVar14;
      }
      memcpy(pauVar13,pauVar24,__n);
      iVar16 = iVar16 + 1;
      local_44 = local_44 + 4;
    } while (iVar16 != iVar9);
  }
  return;
}


// ==== 0042bdc0  FUN_0042bdc0  size=3222

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0042bdc0(uint *param_1)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined4 uVar3;
  undefined1 *puVar4;
  char cVar5;
  int *piVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  uint uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*__src) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  uint uVar26;
  int iVar27;
  uint in_fpscr;
  undefined8 in_d2;
  float fVar28;
  undefined1 in_q3 [16];
  float fVar29;
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  uint local_44;
  
  uVar31 = in_q3._0_8_;
  pauVar15 = (undefined1 (*) [16])param_1[0xe];
  uVar10 = *param_1;
  uVar26 = param_1[1];
  pauVar25 = (undefined1 (*) [16])param_1[0xf];
  __src = (undefined1 (*) [16])param_1[0x10];
  uVar8 = param_1[2];
  if (3 < uVar10) {
    uVar10 = 4;
  }
  pauVar11 = (undefined1 (*) [16])param_1[10];
  iVar27 = *(int *)param_1[7];
  if (uVar8 != 0) {
    uVar32 = CONCAT44((int)((ulonglong)in_d2 >> 0x20),0x3f000000);
    pauVar12 = (undefined1 (*) [16])param_1[8];
    pauVar16 = (undefined1 (*) [16])(param_1[9] + param_1[4] * 4);
    auVar30._8_8_ = 0xffffffffffffffff;
    auVar30._0_8_ = 0xffffffff00000000;
    pauVar17 = pauVar16;
    uVar19 = uVar8;
    pauVar7 = pauVar25;
    pauVar9 = pauVar15;
    do {
      auVar33 = *pauVar12;
      auVar35 = VectorReciprocalSquareRootEstimate(auVar33,1);
      auVar37 = VectorCompareEqual(auVar33,0,4);
      auVar35 = auVar35 & ~auVar37;
      auVar37 = FloatVectorMult(auVar33,auVar35,2,0x20);
      auVar37 = VectorReciprocalSquareRootStep(auVar37,auVar35);
      auVar35 = FloatVectorMult(auVar37,auVar35,2,0x20);
      auVar33 = FloatVectorMult(auVar33,auVar35,2,0x20);
      uVar31 = CONCAT44(*(undefined4 *)*pauVar16,*(undefined4 *)*pauVar16);
      auVar35._8_8_ = uVar31;
      auVar35._0_8_ = uVar31;
      auVar33 = FloatVectorMult(auVar33,auVar35,2,0x20);
      *(longlong *)*pauVar9 = auVar33._0_8_;
      *(longlong *)(*pauVar9 + 8) = auVar33._8_8_;
      uVar31 = FloatVectorAdd(SUB168(*pauVar12,8),SUB168(*pauVar12,0),2);
      uVar31 = FloatVectorPairwiseAdd(uVar31,uVar31,2);
      fVar28 = (float)uVar31;
      uVar21 = in_fpscr & 0xfffffff;
      if ((int)(uVar21 | (uint)(fVar28 < 1e-15) << 0x1f | (uint)(fVar28 == 1e-15) << 0x1e |
               (uint)(1e-15 <= fVar28) << 0x1d) < 0) {
        auVar33 = pauVar12[1];
        uVar21 = uVar21 | (uint)(fVar28 < 1e-15) << 0x1f;
        in_fpscr = uVar21 | (uint)NAN(fVar28) << 0x1c;
        if ((byte)(uVar21 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_0042beb0:
          auVar35 = FloatVectorMult(auVar33,auVar33,2,0x20);
          uVar31 = FloatVectorAdd(auVar35._8_8_,auVar35._0_8_,2);
          fVar29 = auVar35._0_4_;
          in_q3._0_4_ = fVar29 * 3.0;
          uVar31 = FloatVectorPairwiseAdd(uVar31,uVar31,2);
          fVar28 = ((float)uVar31 - fVar29) / in_q3._0_4_;
          uVar21 = in_fpscr & 0xfffffff;
          in_fpscr = uVar21 | (uint)(fVar28 < 0.5) << 0x1f | (uint)(fVar28 == 0.5) << 0x1e |
                     (uint)(0.5 <= fVar28) << 0x1d;
          if ((int)in_fpscr < 0) {
            auVar35 = FloatVectorAdd(auVar33,*pauVar17 & auVar30,2);
            auVar37 = FloatVectorMult(auVar35,auVar35,2,0x20);
            uVar31 = FloatVectorAdd(auVar37._8_8_,auVar37._0_8_,2);
            uVar31 = FloatVectorPairwiseAdd(uVar31,uVar31,2);
            fVar28 = SQRT((0.31830987 - fVar29) / ((float)uVar31 - fVar29));
            in_fpscr = uVar21 | (uint)(fVar28 < 1.0) << 0x1f | (uint)(fVar28 == 1.0) << 0x1e |
                       (uint)(1.0 <= fVar28) << 0x1d;
            in_q3 = auVar35;
            if ((int)in_fpscr < 0) {
              in_q3._0_4_ = auVar35._0_4_;
              in_q3._4_4_ = auVar35._4_4_ * fVar28;
              in_q3._8_4_ = auVar35._8_4_ * fVar28;
              in_q3._12_4_ = auVar35._12_4_ * fVar28;
            }
            auVar33 = FloatVectorSub(auVar33,in_q3,2,0x20);
            uVar3 = VectorGetElement(uVar32,0,4,0);
            auVar33 = VectorMultiply(auVar33,uVar3,4);
            auVar33 = FloatVectorAdd(in_q3,auVar33,2);
          }
        }
      }
      else {
        in_q3._0_4_ = 1.0 / fVar28;
        uVar3 = VectorGetElement(uVar32,0,4,0);
        auVar33 = VectorMultiply(pauVar12[1],uVar3,4);
        uVar21 = uVar21 | (uint)(fVar28 < 1e-15) << 0x1f;
        in_fpscr = uVar21 | (uint)NAN(fVar28) << 0x1c;
        if ((byte)(uVar21 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0042beb0;
      }
      uVar31 = in_q3._0_8_;
      *(longlong *)*pauVar7 = auVar33._0_8_;
      *(longlong *)(*pauVar7 + 8) = auVar33._8_8_;
      pauVar7 = pauVar7 + 1;
      pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
      pauVar9 = pauVar9 + 1;
      uVar19 = uVar19 - 1;
      pauVar17 = pauVar17 + 1;
      pauVar12 = pauVar12 + 2;
    } while (uVar19 != 0);
  }
  uVar19 = param_1[0xc];
  uVar21 = param_1[0xd];
  if ((uVar19 != uVar21) && (uVar19 < uVar21)) {
    iVar22 = uVar21 + ~uVar19;
    uVar24 = param_1[0xe];
    uVar21 = param_1[0xf];
    iVar20 = uVar19 << 3;
    piVar6 = (int *)param_1[0xb];
    iVar23 = piVar6[0x11];
    while( true ) {
      pauVar17 = (undefined1 (*) [16])(iVar23 + **(int **)(*piVar6 + iVar20) * 0x50);
      auVar30 = *pauVar17;
      uVar32 = FloatVectorAdd(auVar30._8_8_,auVar30._0_8_,2);
      uVar32 = FloatVectorPairwiseAdd(uVar32,uVar32,2);
      if ((1e-15 < (float)uVar32) &&
         (fVar28 = *(float *)(*piVar6 + iVar20 + 4) * (float)param_1[5],
         uVar19 = (uint)(0.0 < fVar28) * (int)fVar28 - param_1[4], uVar19 < param_1[2])) {
        auVar35 = VectorReciprocalSquareRootEstimate(auVar30,1);
        auVar37 = VectorCompareEqual(auVar30,0,4);
        pauVar9 = (undefined1 (*) [16])(uVar24 + uVar19 * 0x10);
        pauVar7 = (undefined1 (*) [16])(uVar21 + uVar19 * 0x10);
        auVar33 = *pauVar9;
        auVar38 = FloatVectorMult(auVar33,auVar33,2,0x20);
        auVar35 = auVar35 & ~auVar37;
        auVar37 = FloatVectorMult(auVar30,auVar35,2,0x20);
        auVar37 = VectorReciprocalSquareRootStep(auVar37,auVar35);
        auVar35 = FloatVectorMult(auVar37,auVar35,2,0x20);
        uVar34 = FloatVectorAdd(auVar38._8_8_,auVar38._0_8_,2);
        uVar34 = FloatVectorPairwiseAdd(uVar34,uVar34,2);
        auVar30 = FloatVectorMult(auVar30,auVar35,2,0x20);
        uVar32 = FloatVectorAdd(uVar32,uVar34,2);
        auVar30 = FloatVectorAdd(auVar33,auVar30,2);
        uVar32 = CONCAT44((int)uVar32,(int)uVar32);
        auVar33._8_8_ = uVar32;
        auVar33._0_8_ = uVar32;
        *(longlong *)*pauVar9 = auVar30._0_8_;
        *(longlong *)(*pauVar9 + 8) = auVar30._8_8_;
        auVar30 = VectorReciprocalEstimate(auVar33,1);
        uVar32 = FloatVectorAdd(SUB168(pauVar17[2],8),SUB168(pauVar17[2],0),2);
        uVar34 = FloatVectorAdd(SUB168(pauVar17[1],8),SUB168(pauVar17[1],0),2);
        uVar36 = FloatVectorAdd(SUB168(pauVar17[3],8),SUB168(pauVar17[3],0),2);
        uVar32 = FloatVectorPairwiseAdd(uVar32,uVar32,2);
        FloatVectorPairwiseAdd(uVar34,uVar34,2);
        auVar33 = VectorReciprocalStep(auVar33,auVar30);
        uVar34 = FloatVectorAdd(SUB168(pauVar17[4],8),SUB168(pauVar17[4],0),2);
        auVar37._8_8_ = FloatVectorPairwiseAdd(uVar36,uVar36,2);
        auVar37._0_8_ = VectorTranspose(uVar32,4);
        uVar32 = FloatVectorPairwiseAdd(uVar34,uVar34,2);
        auVar2._24_8_ = uVar34;
        auVar2._16_8_ = uVar32;
        auVar1._16_16_ = auVar37;
        auVar1._0_16_ = auVar37;
        auVar2._0_16_ = auVar1._12_16_;
        uVar3 = VectorGetElement(uVar31,0,4,0);
        auVar35 = VectorMultiply(*pauVar7,uVar3,4);
        auVar30 = FloatVectorMult(auVar30,auVar33,2,0x20);
        auVar33 = FloatVectorAdd(auVar2._4_16_,auVar35,2);
        auVar30 = FloatVectorMult(auVar33,auVar30,2,0x20);
        *(longlong *)*pauVar7 = auVar30._0_8_;
        *(longlong *)(*pauVar7 + 8) = auVar30._8_8_;
      }
      if (iVar22 == 0) break;
      iVar20 = iVar20 + 8;
      iVar22 = iVar22 + -1;
      piVar6 = (int *)param_1[0xb];
    }
  }
  cVar5 = DAT_006ec9df;
  if (uVar10 != 0) {
    uVar13 = uVar26 >> 1;
    uVar19 = uVar8 & 0x3fffffc0;
    pauVar12 = __src + 1;
    iVar20 = 0;
    uVar24 = (uint)__src & 0xff;
    local_44 = 0;
    pauVar17 = pauVar15;
    pauVar7 = __src;
    uVar21 = uVar8;
    pauVar9 = pauVar25;
    do {
      while (uVar21 != 0) {
        uVar31 = CONCAT44(*(undefined4 *)*pauVar25,*(undefined4 *)*pauVar25);
        auVar38._8_8_ = uVar31;
        auVar38._0_8_ = uVar31;
        pauVar25 = pauVar25 + 1;
        auVar30 = FloatVectorMult(*pauVar17,auVar38,2,0x20);
        *(longlong *)*pauVar7 = auVar30._0_8_;
        *(longlong *)(*pauVar7 + 8) = auVar30._8_8_;
        pauVar17 = pauVar17 + 1;
        pauVar7 = pauVar7 + 1;
        uVar21 = uVar21 - 1;
      }
      FUN_0057a3f4(__src + uVar8,(uVar26 - uVar8) * 0x10);
      FUN_0042ca80(iVar27 + 4,__src,__src,0);
      auVar30 = *pauVar12;
      auVar33 = pauVar11[1];
      auVar35 = *__src;
      auVar37 = *pauVar11;
      if (uVar13 == 0) {
        auVar30 = FloatVectorMult(auVar30,auVar33,2,0x20);
        auVar33 = FloatVectorMult(auVar35,auVar37,2,0x20);
        *(longlong *)*pauVar12 = auVar30._0_8_;
        *(longlong *)(__src[1] + 8) = auVar30._8_8_;
        *(longlong *)*__src = auVar33._0_8_;
        *(longlong *)(*__src + 8) = auVar33._8_8_;
      }
      else {
        auVar38 = FloatVectorMult(auVar33,auVar35,2,0x20);
        auVar39 = FloatVectorMult(auVar30,auVar37,2,0x20);
        auVar35 = FloatVectorMult(auVar37,auVar35,2,0x20);
        auVar30 = FloatVectorMult(auVar33,auVar30,2,0x20);
        auVar33 = FloatVectorAdd(auVar39,auVar38,2);
        auVar37 = FloatVectorSub(auVar35,auVar30,2,0x20);
        *(longlong *)*pauVar12 = auVar33._0_8_;
        *(longlong *)(__src[1] + 8) = auVar33._8_8_;
        *(longlong *)*__src = auVar37._0_8_;
        *(longlong *)(*__src + 8) = auVar37._8_8_;
        pauVar25 = pauVar11;
        pauVar17 = __src;
        while (pauVar17 = pauVar17 + 2, __src + uVar13 * 2 != pauVar17) {
          auVar33 = pauVar17[1];
          auVar37 = pauVar25[2];
          auVar38 = FloatVectorMult(auVar37,*pauVar17,2,0x20);
          auVar37 = FloatVectorMult(auVar33,auVar37,2,0x20);
          auVar39 = FloatVectorMult(pauVar25[3],auVar33,2,0x20);
          auVar33 = FloatVectorMult(pauVar25[3],*pauVar17,2,0x20);
          auVar38 = FloatVectorSub(auVar38,auVar39,2,0x20);
          auVar33 = FloatVectorAdd(auVar37,auVar33,2);
          *(longlong *)pauVar17[1] = auVar33._0_8_;
          *(longlong *)(pauVar17[1] + 8) = auVar33._8_8_;
          *(longlong *)*pauVar17 = auVar38._0_8_;
          *(longlong *)(*pauVar17 + 8) = auVar38._8_8_;
          pauVar25 = pauVar25 + 2;
        }
        *(longlong *)*pauVar12 = auVar30._0_8_;
        *(longlong *)(__src[1] + 8) = auVar30._8_8_;
        *(longlong *)*__src = auVar35._0_8_;
        *(longlong *)(*__src + 8) = auVar35._8_8_;
        uVar21 = uVar13;
        pauVar25 = __src;
        pauVar17 = __src;
        do {
          pauVar7 = pauVar25 + 1;
          auVar30 = *pauVar25;
          pauVar25 = pauVar25 + 2;
          uVar31 = FloatVectorAdd(auVar30._8_8_,auVar30._0_8_,2);
          uVar21 = uVar21 - 1;
          puVar4 = *pauVar17;
          uVar32 = FloatVectorAdd(SUB168(*pauVar7,8),SUB168(*pauVar7,0),2);
          uVar31 = FloatVectorPairwiseAdd(uVar31,uVar31,2);
          uVar32 = FloatVectorPairwiseAdd(uVar32,uVar32,2);
          *(int *)*pauVar17 = (int)uVar31;
          pauVar17 = (undefined1 (*) [16])(*pauVar17 + 8);
          *(int *)(puVar4 + 4) = (int)uVar32;
        } while (uVar21 != 0);
      }
      FUN_0041c248(iVar27 + 0x58,__src,__src,0);
      uVar21 = param_1[4];
      iVar23 = *(int *)param_1[6];
      iVar22 = ((int *)param_1[6])[2];
      pauVar25 = (undefined1 (*) [16])(iVar23 + iVar22 * local_44 * 4 + uVar21 * 4);
      if (uVar21 == 0) {
        memcpy(pauVar25,__src,param_1[3] << 2);
      }
      else {
        pauVar17 = (undefined1 (*) [16])(*pauVar25 + uVar8 * 4);
        if (cVar5 == '\0') {
          pauVar7 = __src;
          pauVar16 = pauVar25;
          if ((uVar8 & 0x3fffffc0) != 0) {
            if (((uint)pauVar25 & 0xff) == uVar24) {
              pauVar18 = __src;
              if (uVar24 == 0) {
                if (pauVar25 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00))
                goto LAB_0042c838;
              }
              else {
                pauVar16 = pauVar25 + 0x10;
                pauVar7 = pauVar25;
                for (; pauVar25 != (undefined1 (*) [16])((uint)pauVar16 & 0xffffff00);
                    pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4)) {
                  puVar4 = *pauVar18;
                  pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
                  *(float *)*pauVar25 = *(float *)*pauVar25 + *(float *)puVar4;
                  pauVar7 = (undefined1 (*) [16])((uint)pauVar16 & 0xffffff00);
                }
                pauVar25 = pauVar7;
                if (pauVar7 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00)) {
LAB_0042c838:
                  do {
                    pauVar16 = (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                    auVar30 = FloatVectorAdd(*pauVar25,*pauVar18,2);
                    *(longlong *)*pauVar25 = auVar30._0_8_;
                    *(longlong *)(*pauVar25 + 8) = auVar30._8_8_;
                    auVar33 = FloatVectorAdd(pauVar25[1],pauVar18[1],2);
                    auVar30 = pauVar25[2];
                    *(longlong *)pauVar25[1] = auVar33._0_8_;
                    *(longlong *)(pauVar25[1] + 8) = auVar33._8_8_;
                    auVar30 = FloatVectorAdd(auVar30,pauVar18[2],2);
                    *(longlong *)pauVar25[2] = auVar30._0_8_;
                    *(longlong *)(pauVar25[2] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[3],pauVar18[3],2);
                    *(longlong *)pauVar25[3] = auVar30._0_8_;
                    *(longlong *)(pauVar25[3] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[4],pauVar18[4],2);
                    *(longlong *)pauVar25[4] = auVar30._0_8_;
                    *(longlong *)(pauVar25[4] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[5],pauVar18[5],2);
                    *(longlong *)pauVar25[5] = auVar30._0_8_;
                    *(longlong *)(pauVar25[5] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[6],pauVar18[6],2);
                    *(longlong *)pauVar25[6] = auVar30._0_8_;
                    *(longlong *)(pauVar25[6] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[7],pauVar18[7],2);
                    *(longlong *)pauVar25[7] = auVar30._0_8_;
                    *(longlong *)(pauVar25[7] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[8],pauVar18[8],2);
                    *(longlong *)pauVar25[8] = auVar30._0_8_;
                    *(longlong *)(pauVar25[8] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[9],pauVar18[9],2);
                    *(longlong *)pauVar25[9] = auVar30._0_8_;
                    *(longlong *)(pauVar25[9] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[10],pauVar18[10],2);
                    *(longlong *)pauVar25[10] = auVar30._0_8_;
                    *(longlong *)(pauVar25[10] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[0xb],pauVar18[0xb],2);
                    *(longlong *)pauVar25[0xb] = auVar30._0_8_;
                    *(longlong *)(pauVar25[0xb] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[0xc],pauVar18[0xc],2);
                    *(longlong *)pauVar25[0xc] = auVar30._0_8_;
                    *(longlong *)(pauVar25[0xc] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[0xd],pauVar18[0xd],2);
                    *(longlong *)pauVar25[0xd] = auVar30._0_8_;
                    *(longlong *)(pauVar25[0xd] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar25[0xe],pauVar18[0xe],2);
                    *(longlong *)pauVar25[0xe] = auVar30._0_8_;
                    *(longlong *)(pauVar25[0xe] + 8) = auVar30._8_8_;
                    pauVar7 = pauVar18 + 0x10;
                    pauVar14 = pauVar25 + 0x10;
                    auVar30 = FloatVectorAdd(pauVar25[0xf],pauVar18[0xf],2);
                    *(longlong *)pauVar25[0xf] = auVar30._0_8_;
                    *(longlong *)(pauVar25[0xf] + 8) = auVar30._8_8_;
                    pauVar25 = pauVar14;
                    pauVar18 = pauVar7;
                  } while (pauVar14 != pauVar16);
                  goto joined_r0x0042c9d6;
                }
              }
              pauVar7 = pauVar18;
              pauVar16 = (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
            }
            else if (uVar19 != 0) {
              pauVar16 = (undefined1 (*) [16])(*pauVar25 + uVar19 * 4);
              do {
                auVar30 = FloatVectorAdd(*pauVar25,*pauVar7,2);
                *(longlong *)*pauVar25 = auVar30._0_8_;
                *(longlong *)(*pauVar25 + 8) = auVar30._8_8_;
                auVar33 = FloatVectorAdd(pauVar25[1],pauVar7[1],2);
                auVar30 = pauVar25[2];
                *(longlong *)pauVar25[1] = auVar33._0_8_;
                *(longlong *)(pauVar25[1] + 8) = auVar33._8_8_;
                auVar30 = FloatVectorAdd(auVar30,pauVar7[2],2);
                *(longlong *)pauVar25[2] = auVar30._0_8_;
                *(longlong *)(pauVar25[2] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[3],pauVar7[3],2);
                *(longlong *)pauVar25[3] = auVar30._0_8_;
                *(longlong *)(pauVar25[3] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[4],pauVar7[4],2);
                *(longlong *)pauVar25[4] = auVar30._0_8_;
                *(longlong *)(pauVar25[4] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[5],pauVar7[5],2);
                *(longlong *)pauVar25[5] = auVar30._0_8_;
                *(longlong *)(pauVar25[5] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[6],pauVar7[6],2);
                *(longlong *)pauVar25[6] = auVar30._0_8_;
                *(longlong *)(pauVar25[6] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[7],pauVar7[7],2);
                *(longlong *)pauVar25[7] = auVar30._0_8_;
                *(longlong *)(pauVar25[7] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[8],pauVar7[8],2);
                *(longlong *)pauVar25[8] = auVar30._0_8_;
                *(longlong *)(pauVar25[8] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[9],pauVar7[9],2);
                *(longlong *)pauVar25[9] = auVar30._0_8_;
                *(longlong *)(pauVar25[9] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[10],pauVar7[10],2);
                *(longlong *)pauVar25[10] = auVar30._0_8_;
                *(longlong *)(pauVar25[10] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[0xb],pauVar7[0xb],2);
                *(longlong *)pauVar25[0xb] = auVar30._0_8_;
                *(longlong *)(pauVar25[0xb] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[0xc],pauVar7[0xc],2);
                *(longlong *)pauVar25[0xc] = auVar30._0_8_;
                *(longlong *)(pauVar25[0xc] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[0xd],pauVar7[0xd],2);
                *(longlong *)pauVar25[0xd] = auVar30._0_8_;
                *(longlong *)(pauVar25[0xd] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[0xe],pauVar7[0xe],2);
                *(longlong *)pauVar25[0xe] = auVar30._0_8_;
                *(longlong *)(pauVar25[0xe] + 8) = auVar30._8_8_;
                pauVar14 = pauVar7 + 0xf;
                pauVar7 = pauVar7 + 0x10;
                pauVar18 = pauVar25 + 0x10;
                auVar30 = FloatVectorAdd(pauVar25[0xf],*pauVar14,2);
                *(longlong *)pauVar25[0xf] = auVar30._0_8_;
                *(longlong *)(pauVar25[0xf] + 8) = auVar30._8_8_;
                pauVar25 = pauVar18;
              } while (pauVar18 != pauVar16);
            }
          }
joined_r0x0042c9d6:
          if (pauVar16 != pauVar17) {
            iVar22 = (iVar22 * iVar20 - (int)pauVar16) + iVar23 + uVar8 * 4 + uVar21 * 4;
            do {
              puVar4 = *pauVar7;
              iVar22 = iVar22 + -4;
              pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
              *(float *)*pauVar16 = *(float *)*pauVar16 + *(float *)puVar4;
              pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
            } while (iVar22 != 0);
          }
        }
        else {
          pauVar7 = pauVar25;
          pauVar16 = __src;
          if ((uVar8 & 0x3fffffc0) != 0) {
            if (((uint)pauVar25 & 0xff) == uVar24) {
              pauVar18 = pauVar9;
              if (uVar24 != 0) {
                pauVar18 = (undefined1 (*) [16])((uint)(pauVar25 + 0x10) & 0xffffff00);
              }
              if (uVar24 != 0 && pauVar25 != pauVar18) {
                do {
                  puVar4 = *pauVar16;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  *(float *)*pauVar25 = *(float *)*pauVar25 + *(float *)puVar4;
                  pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                } while (pauVar18 != pauVar25);
                pauVar7 = pauVar18;
                if (pauVar18 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00))
                goto LAB_0042c27c;
              }
              else {
                pauVar18 = pauVar25;
                if (pauVar25 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00)) {
LAB_0042c27c:
                  pauVar7 = (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                  do {
                    auVar33 = FloatVectorAdd(*pauVar18,*pauVar16,2);
                    auVar35 = FloatVectorAdd(pauVar18[1],pauVar16[1],2);
                    auVar30 = pauVar18[2];
                    *(longlong *)pauVar18[1] = auVar35._0_8_;
                    *(longlong *)(pauVar18[1] + 8) = auVar35._8_8_;
                    *(longlong *)*pauVar18 = auVar33._0_8_;
                    *(longlong *)(*pauVar18 + 8) = auVar33._8_8_;
                    auVar33 = FloatVectorAdd(auVar30,pauVar16[2],2);
                    auVar35 = FloatVectorAdd(pauVar18[3],pauVar16[3],2);
                    auVar30 = pauVar18[4];
                    *(longlong *)pauVar18[3] = auVar35._0_8_;
                    *(longlong *)(pauVar18[3] + 8) = auVar35._8_8_;
                    *(longlong *)pauVar18[2] = auVar33._0_8_;
                    *(longlong *)(pauVar18[2] + 8) = auVar33._8_8_;
                    auVar30 = FloatVectorAdd(auVar30,pauVar16[4],2);
                    auVar33 = FloatVectorAdd(pauVar18[5],pauVar16[5],2);
                    *(longlong *)pauVar18[5] = auVar33._0_8_;
                    *(longlong *)(pauVar18[5] + 8) = auVar33._8_8_;
                    *(longlong *)pauVar18[4] = auVar30._0_8_;
                    *(longlong *)(pauVar18[4] + 8) = auVar30._8_8_;
                    auVar33 = FloatVectorAdd(pauVar18[6],pauVar16[6],2);
                    auVar30 = FloatVectorAdd(pauVar18[7],pauVar16[7],2);
                    *(longlong *)pauVar18[7] = auVar30._0_8_;
                    *(longlong *)(pauVar18[7] + 8) = auVar30._8_8_;
                    *(longlong *)pauVar18[6] = auVar33._0_8_;
                    *(longlong *)(pauVar18[6] + 8) = auVar33._8_8_;
                    auVar30 = FloatVectorAdd(pauVar18[8],pauVar16[8],2);
                    auVar33 = FloatVectorAdd(pauVar18[9],pauVar16[9],2);
                    *(longlong *)pauVar18[9] = auVar33._0_8_;
                    *(longlong *)(pauVar18[9] + 8) = auVar33._8_8_;
                    *(longlong *)pauVar18[8] = auVar30._0_8_;
                    *(longlong *)(pauVar18[8] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar18[10],pauVar16[10],2);
                    auVar33 = FloatVectorAdd(pauVar18[0xb],pauVar16[0xb],2);
                    *(longlong *)pauVar18[0xb] = auVar33._0_8_;
                    *(longlong *)(pauVar18[0xb] + 8) = auVar33._8_8_;
                    *(longlong *)pauVar18[10] = auVar30._0_8_;
                    *(longlong *)(pauVar18[10] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorAdd(pauVar18[0xc],pauVar16[0xc],2);
                    auVar33 = FloatVectorAdd(pauVar18[0xd],pauVar16[0xd],2);
                    *(longlong *)pauVar18[0xd] = auVar33._0_8_;
                    *(longlong *)(pauVar18[0xd] + 8) = auVar33._8_8_;
                    *(longlong *)pauVar18[0xc] = auVar30._0_8_;
                    *(longlong *)(pauVar18[0xc] + 8) = auVar30._8_8_;
                    pauVar25 = pauVar16 + 0xe;
                    pauVar14 = pauVar16 + 0xf;
                    pauVar16 = pauVar16 + 0x10;
                    auVar30 = FloatVectorAdd(pauVar18[0xe],*pauVar25,2);
                    pauVar25 = pauVar18 + 0x10;
                    auVar33 = FloatVectorAdd(pauVar18[0xf],*pauVar14,2);
                    *(longlong *)pauVar18[0xf] = auVar33._0_8_;
                    *(longlong *)(pauVar18[0xf] + 8) = auVar33._8_8_;
                    *(longlong *)pauVar18[0xe] = auVar30._0_8_;
                    *(longlong *)(pauVar18[0xe] + 8) = auVar30._8_8_;
                    pauVar18 = pauVar25;
                  } while (pauVar25 != pauVar7);
                }
              }
            }
            else if (uVar19 != 0) {
              pauVar7 = (undefined1 (*) [16])(*pauVar25 + uVar19 * 4);
              do {
                auVar33 = FloatVectorAdd(*pauVar25,*pauVar16,2);
                auVar35 = FloatVectorAdd(pauVar25[1],pauVar16[1],2);
                auVar30 = pauVar25[2];
                *(longlong *)pauVar25[1] = auVar35._0_8_;
                *(longlong *)(pauVar25[1] + 8) = auVar35._8_8_;
                *(longlong *)*pauVar25 = auVar33._0_8_;
                *(longlong *)(*pauVar25 + 8) = auVar33._8_8_;
                auVar33 = FloatVectorAdd(auVar30,pauVar16[2],2);
                auVar35 = FloatVectorAdd(pauVar25[3],pauVar16[3],2);
                auVar30 = pauVar25[4];
                *(longlong *)pauVar25[3] = auVar35._0_8_;
                *(longlong *)(pauVar25[3] + 8) = auVar35._8_8_;
                *(longlong *)pauVar25[2] = auVar33._0_8_;
                *(longlong *)(pauVar25[2] + 8) = auVar33._8_8_;
                auVar30 = FloatVectorAdd(auVar30,pauVar16[4],2);
                auVar33 = FloatVectorAdd(pauVar25[5],pauVar16[5],2);
                *(longlong *)pauVar25[5] = auVar33._0_8_;
                *(longlong *)(pauVar25[5] + 8) = auVar33._8_8_;
                *(longlong *)pauVar25[4] = auVar30._0_8_;
                *(longlong *)(pauVar25[4] + 8) = auVar30._8_8_;
                auVar33 = FloatVectorAdd(pauVar25[6],pauVar16[6],2);
                auVar30 = FloatVectorAdd(pauVar25[7],pauVar16[7],2);
                *(longlong *)pauVar25[7] = auVar30._0_8_;
                *(longlong *)(pauVar25[7] + 8) = auVar30._8_8_;
                *(longlong *)pauVar25[6] = auVar33._0_8_;
                *(longlong *)(pauVar25[6] + 8) = auVar33._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[8],pauVar16[8],2);
                auVar33 = FloatVectorAdd(pauVar25[9],pauVar16[9],2);
                *(longlong *)pauVar25[9] = auVar33._0_8_;
                *(longlong *)(pauVar25[9] + 8) = auVar33._8_8_;
                *(longlong *)pauVar25[8] = auVar30._0_8_;
                *(longlong *)(pauVar25[8] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[10],pauVar16[10],2);
                auVar33 = FloatVectorAdd(pauVar25[0xb],pauVar16[0xb],2);
                *(longlong *)pauVar25[0xb] = auVar33._0_8_;
                *(longlong *)(pauVar25[0xb] + 8) = auVar33._8_8_;
                *(longlong *)pauVar25[10] = auVar30._0_8_;
                *(longlong *)(pauVar25[10] + 8) = auVar30._8_8_;
                auVar30 = FloatVectorAdd(pauVar25[0xc],pauVar16[0xc],2);
                auVar33 = FloatVectorAdd(pauVar25[0xd],pauVar16[0xd],2);
                *(longlong *)pauVar25[0xd] = auVar33._0_8_;
                *(longlong *)(pauVar25[0xd] + 8) = auVar33._8_8_;
                *(longlong *)pauVar25[0xc] = auVar30._0_8_;
                *(longlong *)(pauVar25[0xc] + 8) = auVar30._8_8_;
                pauVar18 = pauVar16 + 0xe;
                pauVar14 = pauVar16 + 0xf;
                pauVar16 = pauVar16 + 0x10;
                auVar30 = FloatVectorAdd(pauVar25[0xe],*pauVar18,2);
                pauVar18 = pauVar25 + 0x10;
                auVar33 = FloatVectorAdd(pauVar25[0xf],*pauVar14,2);
                *(longlong *)pauVar25[0xf] = auVar33._0_8_;
                *(longlong *)(pauVar25[0xf] + 8) = auVar33._8_8_;
                *(longlong *)pauVar25[0xe] = auVar30._0_8_;
                *(longlong *)(pauVar25[0xe] + 8) = auVar30._8_8_;
                pauVar25 = pauVar18;
              } while (pauVar18 != pauVar7);
            }
          }
          if (pauVar7 != pauVar17) {
            iVar22 = (iVar22 * iVar20 - (int)pauVar7) + iVar23 + uVar8 * 4 + uVar21 * 4;
            do {
              puVar4 = *pauVar16;
              iVar22 = iVar22 + -4;
              pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
              *(float *)*pauVar7 = *(float *)*pauVar7 + *(float *)puVar4;
              pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
            } while (iVar22 != 0);
          }
        }
        memcpy(pauVar17,*__src + uVar8 * 4,(param_1[3] - uVar8) * 4);
      }
      iVar20 = iVar20 + 4;
      pauVar25 = (undefined1 (*) [16])(*pauVar9 + 4);
      local_44 = local_44 + 1;
      pauVar17 = pauVar15;
      pauVar7 = __src;
      uVar21 = uVar8;
      pauVar9 = pauVar25;
    } while (local_44 != uVar10);
  }
  if (4 < *param_1) {
    uVar10 = 4;
    do {
      iVar27 = *(int *)param_1[6] + uVar10 * ((int *)param_1[6])[2] * 4 + param_1[4] * 4;
      uVar26 = param_1[3];
      if (param_1[4] != 0) {
        iVar27 = iVar27 + uVar8 * 4;
        uVar26 = uVar26 - uVar8;
      }
      FUN_0057a3f4(iVar27,uVar26 << 2);
      uVar10 = uVar10 + 1;
    } while (uVar10 < *param_1);
  }
  return;
}


// ==== 0042ca80  FUN_0042ca80  size=270

void FUN_0042ca80(int *param_1,undefined4 param_2,undefined8 *param_3,undefined1 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int aiStack_48 [2];
  undefined1 auStack_40 [8];
  undefined1 *apuStack_38 [5];
  int local_24;
  
  iVar2 = 1;
  local_24 = (int)__stack_chk_guard;
  iVar7 = param_1[1];
  if (param_4 == (undefined1 *)0x0) {
    iVar2 = iVar7 << 1;
  }
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_40 + iVar2 * -0x10;
  }
  apuStack_38[0] = (undefined1 *)param_3;
  apuStack_38[1] = param_4;
  puVar5 = apuStack_38[param_1[3] & 1U];
  puVar3 = apuStack_38[param_1[3] & 1U ^ 1];
  aiStack_48[iVar2 * -4] = param_1[0x13];
  aiStack_48[iVar2 * -4 + 1] = (int)(param_1 + 2);
  puVar1 = (undefined8 *)FUN_0042cb94(iVar7 << 1,param_2,puVar3,puVar5);
  iVar2 = *param_1;
  puVar8 = (undefined8 *)apuStack_38[puVar1 != param_3];
  puVar1 = (undefined8 *)apuStack_38[puVar1 == param_3];
  uVar9 = puVar8[iVar2 * 2 + -2];
  uVar10 = puVar8[iVar2 * 2 + -1];
  if (2 < iVar2) {
    puVar6 = puVar8 + iVar2 * 2 + -4;
    puVar4 = puVar1 + iVar2 * 2;
    do {
      uVar11 = *puVar6;
      uVar12 = puVar6[1];
      puVar6 = puVar6 + -2;
      iVar2 = iVar2 + -1;
      puVar4[-2] = uVar11;
      puVar4[-1] = uVar12;
      puVar4 = puVar4 + -2;
    } while (2 < iVar2);
  }
  uVar11 = puVar8[1];
  *puVar1 = *puVar8;
  puVar1[1] = uVar11;
  puVar1[2] = uVar9;
  puVar1[3] = uVar10;
  if ((puVar1 != param_3) && (0 < iVar7)) {
    do {
      uVar9 = puVar1[1];
      iVar7 = iVar7 + -1;
      uVar10 = puVar1[2];
      uVar11 = puVar1[3];
      *param_3 = *puVar1;
      param_3[1] = uVar9;
      param_3[2] = uVar10;
      param_3[3] = uVar11;
      puVar1 = puVar1 + 4;
      param_3 = param_3 + 4;
    } while (iVar7 != 0);
  }
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0042cb94  FUN_0042cb94  size=258

int FUN_0042cb94(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_6 + 4);
  if (0 < iVar5) {
    iVar6 = param_1 + -1;
    iVar3 = param_4;
    iVar2 = param_1;
    if (param_2 == param_4) {
      iVar3 = param_3;
    }
    do {
      iVar1 = FUN_00579970(param_1,iVar2);
      iVar4 = ((int *)(param_6 + 4))[iVar5];
      iVar6 = iVar6 - iVar1 * (iVar4 + -1);
      iVar2 = FUN_00579970(iVar2,iVar4);
      switch(iVar4) {
      case 2:
        FUN_0042d860(iVar1,iVar2,param_2,iVar3,param_5 + iVar6 * 4);
        break;
      case 3:
        FUN_0042d610(iVar1,iVar2,param_2,iVar3,param_5 + iVar6 * 4,param_5 + (iVar6 + iVar1) * 4);
        break;
      case 4:
        FUN_0042d220(iVar1,iVar2,param_2,iVar3,param_5 + iVar6 * 4,param_5 + (iVar6 + iVar1) * 4,
                     param_5 + (iVar6 + iVar1 + iVar1) * 4);
        break;
      case 5:
        iVar4 = iVar6 + iVar1 + iVar1;
        FUN_0042cca0(iVar1,iVar2,param_2,iVar3,param_5 + iVar6 * 4,param_5 + (iVar6 + iVar1) * 4,
                     param_5 + iVar4 * 4,param_5 + (iVar4 + iVar1) * 4);
      }
      iVar1 = param_4;
      param_2 = param_3;
      if (iVar3 == param_4) {
        iVar1 = param_3;
        param_2 = iVar3;
      }
      iVar5 = iVar5 + -1;
      iVar3 = iVar1;
    } while (iVar5 != 0);
  }
  return param_2;
}


// ==== 0042cca0  FUN_0042cca0  size=1336

undefined1 (*) [16]
FUN_0042cca0(int param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],undefined8 *param_4,
            int param_5,int param_6,int param_7,int param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 (*local_17c) [16];
  undefined1 (*local_178) [16];
  undefined1 (*local_174) [16];
  int local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  
  pauVar7 = param_2;
  if (0 < (int)param_2) {
    iVar12 = (int)param_2 * param_1;
    auVar29._8_8_ = 0x3f4f1bbd3f4f1bbd;
    auVar29._0_8_ = 0x3f4f1bbd3f4f1bbd;
    auVar22._8_8_ = 0x3f1679183f167918;
    auVar22._0_8_ = 0x3f1679183f167918;
    puVar13 = param_4;
    pauVar8 = param_3;
    do {
      pauVar7 = (undefined1 (*) [16])(pauVar7[-1] + 0xf);
      auVar36 = FloatVectorSub(pauVar8[iVar12 * 3],pauVar8[iVar12 * 2],2,0x20);
      auVar38 = FloatVectorSub(pauVar8[iVar12 * 4],pauVar8[iVar12],2,0x20);
      auVar19._8_8_ = 0x3f7378713f737871;
      auVar19._0_8_ = 0x3f7378713f737871;
      auVar23 = FloatVectorAdd(pauVar8[iVar12 * 4],pauVar8[iVar12],2);
      auVar27 = FloatVectorAdd(pauVar8[iVar12 * 3],pauVar8[iVar12 * 2],2);
      auVar30 = FloatVectorMult(auVar36,auVar22,2,0x20);
      auVar43 = FloatVectorMult(auVar38,auVar22,2,0x20);
      auVar39 = FloatVectorMult(auVar38,auVar19,2,0x20);
      auVar37 = FloatVectorMult(auVar36,auVar19,2,0x20);
      auVar38 = FloatVectorMult(auVar23,auVar29,2,0x20);
      auVar19 = FloatVectorAdd(auVar23,auVar27,2);
      auVar45 = FloatVectorMult(auVar27,auVar29,2,0x20);
      auVar36._8_8_ = 0x3e9e377a3e9e377a;
      auVar36._0_8_ = 0x3e9e377a3e9e377a;
      auVar36 = FloatVectorMult(auVar23,auVar36,2,0x20);
      auVar23._8_8_ = 0x3e9e377a3e9e377a;
      auVar23._0_8_ = 0x3e9e377a3e9e377a;
      auVar27 = FloatVectorMult(auVar27,auVar23,2,0x20);
      auVar30 = FloatVectorAdd(auVar39,auVar30,2);
      auVar23 = FloatVectorSub(auVar36,auVar45,2,0x20);
      auVar36 = *pauVar8;
      pauVar8 = pauVar8 + param_1;
      auVar27 = FloatVectorSub(auVar27,auVar38,2,0x20);
      auVar38 = FloatVectorSub(auVar43,auVar37,2,0x20);
      auVar19 = FloatVectorAdd(auVar36,auVar19,2);
      auVar23 = FloatVectorAdd(auVar36,auVar23,2);
      *puVar13 = auVar19._0_8_;
      puVar13[1] = auVar19._8_8_;
      puVar13[param_1 * 4] = auVar30._0_8_;
      (puVar13 + param_1 * 4)[1] = auVar30._8_8_;
      auVar36 = FloatVectorAdd(auVar36,auVar27,2);
      puVar13[param_1 * 8] = auVar38._0_8_;
      (puVar13 + param_1 * 8)[1] = auVar38._8_8_;
      puVar13[param_1 * 4 + -2] = auVar23._0_8_;
      (puVar13 + param_1 * 4 + -2)[1] = auVar23._8_8_;
      puVar13[param_1 * 8 + -2] = auVar36._0_8_;
      (puVar13 + param_1 * 8 + -2)[1] = auVar36._8_8_;
      puVar13 = puVar13 + param_1 * 10;
    } while (pauVar7 != (undefined1 (*) [16])0x0);
    pauVar7 = (undefined1 (*) [16])(param_1 * 0x50);
    if ((param_1 != 1) && (pauVar7 = param_2, 0 < (int)param_2)) {
      puVar13 = param_4 + param_1 * 4;
      puVar17 = param_4 + param_1 * 8;
      local_174 = param_3 + iVar12;
      local_178 = param_3 + iVar12 * 2;
      local_17c = param_3 + iVar12 * 4;
      pauVar7 = param_3 + iVar12 * 3;
      pauVar8 = (undefined1 (*) [16])0x1;
      do {
        if (2 < param_1) {
          iVar10 = 3;
          iVar9 = 0;
          iVar14 = param_1 * 0x20 + -0x30;
          iVar16 = param_1 * 0x40 + -0x30;
          local_90 = (undefined4 *)(param_8 + 4);
          local_8c = (undefined4 *)(param_7 + 4);
          local_88 = (undefined4 *)(param_6 + 4);
          local_84 = (undefined4 *)(param_5 + 4);
          iVar12 = param_1 * 0x20;
          local_94 = param_1 * 0x40;
          do {
            local_94 = local_94 + -0x20;
            iVar12 = iVar12 + -0x20;
            puVar15 = local_8c + -1;
            uVar1 = CONCAT44(*local_8c,*local_8c);
            auVar32._8_8_ = uVar1;
            auVar32._0_8_ = uVar1;
            local_8c = local_8c + 2;
            uVar2 = CONCAT44(*puVar15,*puVar15);
            auVar44._8_8_ = uVar2;
            auVar44._0_8_ = uVar2;
            auVar22 = *(undefined1 (*) [16])(pauVar7[2] + iVar9);
            auVar29 = *(undefined1 (*) [16])(pauVar7[1] + iVar9);
            auVar36 = FloatVectorMult(auVar32,auVar22,2,0x20);
            puVar15 = local_88 + -1;
            auVar23 = FloatVectorMult(auVar44,auVar29,2,0x20);
            uVar3 = CONCAT44(*local_88,*local_88);
            auVar31._8_8_ = uVar3;
            auVar31._0_8_ = uVar3;
            local_88 = local_88 + 2;
            uVar4 = CONCAT44(*puVar15,*puVar15);
            auVar25._8_8_ = uVar4;
            auVar25._0_8_ = uVar4;
            auVar21 = FloatVectorAdd(auVar36,auVar23,2);
            auVar36 = *(undefined1 (*) [16])(local_178[1] + iVar9);
            auVar19 = FloatVectorMult(auVar25,auVar36,2,0x20);
            auVar23 = FloatVectorMult(auVar31,*(undefined1 (*) [16])(local_178[2] + iVar9),2,0x20);
            auVar38 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(local_178[2] + iVar9),2,0x20);
            auVar32 = FloatVectorAdd(auVar23,auVar19,2);
            puVar15 = local_90 + -1;
            uVar4 = CONCAT44(*local_90,*local_90);
            auVar28._8_8_ = uVar4;
            auVar28._0_8_ = uVar4;
            local_90 = local_90 + 2;
            uVar5 = CONCAT44(*puVar15,*puVar15);
            auVar40._8_8_ = uVar5;
            auVar40._0_8_ = uVar5;
            auVar23 = *(undefined1 (*) [16])(local_17c[1] + iVar9);
            auVar27 = FloatVectorMult(auVar40,auVar23,2,0x20);
            auVar19 = FloatVectorMult(auVar28,*(undefined1 (*) [16])(local_17c[2] + iVar9),2,0x20);
            auVar41 = FloatVectorMult(auVar40,*(undefined1 (*) [16])(local_17c[2] + iVar9),2,0x20);
            auVar24 = FloatVectorAdd(auVar19,auVar27,2);
            puVar15 = local_84 + -1;
            uVar5 = CONCAT44(*local_84,*local_84);
            auVar20._8_8_ = uVar5;
            auVar20._0_8_ = uVar5;
            local_84 = local_84 + 2;
            uVar5 = CONCAT44(*puVar15,*puVar15);
            auVar34._8_8_ = uVar5;
            auVar34._0_8_ = uVar5;
            auVar30 = *(undefined1 (*) [16])(local_174[2] + iVar9);
            auVar19 = *(undefined1 (*) [16])(local_174[1] + iVar9);
            auVar27 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(local_174[2] + iVar9),2,0x20);
            auVar37 = FloatVectorMult(auVar34,auVar19,2,0x20);
            auVar28 = FloatVectorAdd(auVar27,auVar37,2);
            auVar44 = FloatVectorAdd(auVar32,auVar21,2);
            auVar25 = FloatVectorAdd(auVar28,auVar24,2);
            auVar37 = FloatVectorAdd(auVar44,auVar25,2);
            pauVar6 = (undefined1 (*) [16])(param_3[2] + iVar9);
            auVar27 = *(undefined1 (*) [16])(param_3[1] + iVar9);
            auVar37 = FloatVectorAdd(auVar27,auVar37,2);
            *(longlong *)((int)param_4 + iVar9 + 0x10) = auVar37._0_8_;
            *(longlong *)((int)param_4 + iVar9 + 0x18) = auVar37._8_8_;
            auVar33._8_8_ = uVar1;
            auVar33._0_8_ = uVar1;
            auVar29 = FloatVectorMult(auVar33,auVar29,2,0x20);
            auVar26._8_8_ = uVar2;
            auVar26._0_8_ = uVar2;
            auVar22 = FloatVectorMult(auVar26,auVar22,2,0x20);
            auVar33 = FloatVectorMult(auVar20,auVar19,2,0x20);
            auVar26 = FloatVectorSub(auVar29,auVar22,2,0x20);
            auVar45._8_8_ = 0x3f7378713f737871;
            auVar45._0_8_ = 0x3f7378713f737871;
            auVar35._8_8_ = uVar3;
            auVar35._0_8_ = uVar3;
            auVar19 = FloatVectorMult(auVar35,auVar36,2,0x20);
            auVar42._8_8_ = uVar4;
            auVar42._0_8_ = uVar4;
            auVar36 = FloatVectorMult(auVar42,auVar23,2,0x20);
            auVar23 = FloatVectorMult(auVar34,auVar30,2,0x20);
            auVar29 = *pauVar6;
            auVar22 = *pauVar6;
            auVar19 = FloatVectorSub(auVar19,auVar38,2,0x20);
            auVar43._8_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar43._0_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar39._8_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar39._0_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar37._8_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar37._0_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar38._8_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar38._0_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar42 = FloatVectorSub(auVar36,auVar41,2,0x20);
            auVar30 = FloatVectorSub(auVar33,auVar23,2,0x20);
            auVar23 = FloatVectorAdd(auVar19,auVar26,2);
            auVar36 = FloatVectorSub(auVar19,auVar26,2,0x20);
            auVar33 = FloatVectorAdd(auVar30,auVar42,2);
            auVar19 = FloatVectorSub(auVar30,auVar42,2,0x20);
            auVar30 = FloatVectorAdd(auVar23,auVar33,2);
            auVar30 = FloatVectorSub(*pauVar6,auVar30,2,0x20);
            *(longlong *)((int)param_4 + iVar9 + 0x20) = auVar30._0_8_;
            *(longlong *)((int)param_4 + iVar9 + 0x28) = auVar30._8_8_;
            auVar42 = FloatVectorMult(auVar19,auVar45,2,0x20);
            auVar30._8_8_ = 0x3f1679183f167918;
            auVar30._0_8_ = 0x3f1679183f167918;
            auVar35 = FloatVectorMult(auVar36,auVar30,2,0x20);
            auVar41._8_8_ = 0x3e9e377a3e9e377a;
            auVar41._0_8_ = 0x3e9e377a3e9e377a;
            auVar36 = FloatVectorMult(auVar36,auVar45,2,0x20);
            auVar19 = FloatVectorMult(auVar19,auVar30,2,0x20);
            auVar26 = FloatVectorMult(auVar25,auVar41,2,0x20);
            auVar42 = FloatVectorAdd(auVar35,auVar42,2);
            auVar35 = FloatVectorMult(auVar44,auVar38,2,0x20);
            auVar19 = FloatVectorSub(auVar19,auVar36,2,0x20);
            auVar38 = FloatVectorMult(auVar25,auVar37,2,0x20);
            auVar36 = FloatVectorSub(auVar26,auVar35,2,0x20);
            auVar36 = FloatVectorAdd(auVar27,auVar36,2);
            auVar37 = FloatVectorSub(auVar36,auVar42,2,0x20);
            auVar36 = FloatVectorAdd(auVar42,auVar36,2);
            *(longlong *)((int)puVar13 + iVar9 + 0x10) = auVar37._0_8_;
            *(longlong *)((int)puVar13 + iVar9 + 0x18) = auVar37._8_8_;
            puVar11 = (undefined8 *)((int)param_4 + iVar14);
            iVar14 = iVar14 + -0x20;
            *puVar11 = auVar36._0_8_;
            puVar11[1] = auVar36._8_8_;
            auVar37 = FloatVectorSub(auVar21,auVar32,2,0x20);
            auVar42 = FloatVectorSub(auVar24,auVar28,2,0x20);
            auVar21._8_8_ = 0x3e9e377a3e9e377a;
            auVar21._0_8_ = 0x3e9e377a3e9e377a;
            auVar35 = FloatVectorMult(auVar37,auVar30,2,0x20);
            auVar36 = FloatVectorMult(auVar33,auVar21,2,0x20);
            auVar37 = FloatVectorMult(auVar37,auVar45,2,0x20);
            auVar45 = FloatVectorMult(auVar42,auVar45,2,0x20);
            auVar30 = FloatVectorMult(auVar42,auVar30,2,0x20);
            auVar45 = FloatVectorAdd(auVar35,auVar45,2);
            auVar39 = FloatVectorMult(auVar23,auVar39,2,0x20);
            auVar36 = FloatVectorSub(auVar36,auVar39,2,0x20);
            auVar36 = FloatVectorSub(auVar22,auVar36,2,0x20);
            auVar22 = FloatVectorAdd(auVar45,auVar36,2);
            auVar36 = FloatVectorSub(auVar45,auVar36,2,0x20);
            *(longlong *)((int)puVar13 + iVar9 + 0x20) = auVar22._0_8_;
            *(longlong *)((int)puVar13 + iVar9 + 0x28) = auVar22._8_8_;
            *(undefined8 *)((int)param_4 + iVar12) = auVar36._0_8_;
            ((undefined8 *)((int)param_4 + iVar12))[1] = auVar36._8_8_;
            auVar24._8_8_ = 0x3e9e377a3e9e377a;
            auVar24._0_8_ = 0x3e9e377a3e9e377a;
            auVar22 = FloatVectorMult(auVar44,auVar24,2,0x20);
            auVar22 = FloatVectorSub(auVar22,auVar38,2,0x20);
            auVar22 = FloatVectorAdd(auVar27,auVar22,2);
            auVar36 = FloatVectorSub(auVar22,auVar19,2,0x20);
            auVar22 = FloatVectorAdd(auVar19,auVar22,2);
            *(longlong *)((int)puVar17 + iVar9 + 0x10) = auVar36._0_8_;
            *(longlong *)((int)puVar17 + iVar9 + 0x18) = auVar36._8_8_;
            auVar27._8_8_ = 0x3e9e377a3e9e377a;
            auVar27._0_8_ = 0x3e9e377a3e9e377a;
            puVar11 = (undefined8 *)((int)param_4 + iVar16);
            iVar16 = iVar16 + -0x20;
            *puVar11 = auVar22._0_8_;
            puVar11[1] = auVar22._8_8_;
            auVar22 = FloatVectorMult(auVar33,auVar43,2,0x20);
            auVar36 = FloatVectorMult(auVar23,auVar27,2,0x20);
            iVar10 = iVar10 + 2;
            auVar22 = FloatVectorSub(auVar36,auVar22,2,0x20);
            auVar36 = FloatVectorSub(auVar30,auVar37,2,0x20);
            auVar22 = FloatVectorSub(auVar29,auVar22,2,0x20);
            auVar29 = FloatVectorAdd(auVar36,auVar22,2);
            auVar22 = FloatVectorSub(auVar36,auVar22,2,0x20);
            *(longlong *)((int)puVar17 + iVar9 + 0x20) = auVar29._0_8_;
            *(longlong *)((int)puVar17 + iVar9 + 0x28) = auVar29._8_8_;
            *(undefined8 *)((int)param_4 + local_94) = auVar22._0_8_;
            ((undefined8 *)((int)param_4 + local_94))[1] = auVar22._8_8_;
            iVar9 = iVar9 + 0x20;
          } while (iVar10 <= param_1);
        }
        pauVar7 = pauVar7 + param_1;
        local_174 = local_174 + param_1;
        puVar13 = puVar13 + param_1 * 10;
        puVar17 = puVar17 + param_1 * 10;
        local_178 = local_178 + param_1;
        param_4 = param_4 + param_1 * 10;
        param_3 = param_3 + param_1;
        local_17c = local_17c + param_1;
        bVar18 = pauVar8 != param_2;
        pauVar8 = (undefined1 (*) [16])(*pauVar8 + 1);
      } while (bVar18);
    }
  }
  return pauVar7;
}


// ==== 0042d220  FUN_0042d220  size=992

void FUN_0042d220(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 ,int param_6,int param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [16];
  undefined8 *puVar22;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  iVar24 = param_2 * param_1;
  pauVar13 = param_3 + iVar24;
  puVar9 = param_4;
  pauVar11 = param_3;
  if (0 < iVar24) {
    do {
      pauVar21 = pauVar11 + param_1;
      auVar35 = FloatVectorAdd(pauVar11[iVar24],pauVar11[iVar24 * 3],2);
      puVar15 = puVar9 + param_1 * 4;
      auVar36 = FloatVectorAdd(*pauVar11,pauVar11[iVar24 * 2],2);
      auVar28 = FloatVectorSub(*pauVar11,pauVar11[iVar24 * 2],2,0x20);
      auVar31 = FloatVectorSub(pauVar11[iVar24 * 3],pauVar11[iVar24],2,0x20);
      auVar32 = FloatVectorSub(auVar36,auVar35,2,0x20);
      *puVar15 = auVar31._0_8_;
      puVar15[1] = auVar31._8_8_;
      auVar31 = FloatVectorAdd(auVar36,auVar35,2);
      puVar15[-2] = auVar28._0_8_;
      puVar15[-1] = auVar28._8_8_;
      *puVar9 = auVar31._0_8_;
      puVar9[1] = auVar31._8_8_;
      puVar9[param_1 * 8 + -2] = auVar32._0_8_;
      (puVar9 + param_1 * 8 + -2)[1] = auVar32._8_8_;
      puVar9 = puVar9 + param_1 * 8;
      pauVar11 = pauVar21;
    } while (pauVar21 < pauVar13);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar24 < 1) {
      return;
    }
    pauVar21 = param_3 + iVar24 * 3;
    pauVar20 = param_3 + iVar24 * 2;
    puVar15 = param_4 + param_1 * 4;
    iVar19 = 0;
    pauVar11 = param_3;
    puVar9 = param_4;
    do {
      iVar17 = 2;
      puVar10 = (undefined4 *)(param_5 + 4);
      iVar12 = 0;
      iVar23 = param_1 * 0x40 + -0x30;
      puVar25 = (undefined4 *)(param_6 + 4);
      puVar26 = (undefined4 *)(param_7 + 4);
      iVar27 = param_1 * 0x20 + -0x30;
      iVar8 = param_1 * 0x20;
      iVar14 = param_1 * 0x40;
      do {
        iVar14 = iVar14 + -0x20;
        iVar8 = iVar8 + -0x20;
        puVar18 = puVar25 + -1;
        uVar1 = CONCAT44(*puVar25,*puVar25);
        auVar34._8_8_ = uVar1;
        auVar34._0_8_ = uVar1;
        puVar25 = puVar25 + 2;
        uVar2 = CONCAT44(*puVar18,*puVar18);
        auVar29._8_8_ = uVar2;
        auVar29._0_8_ = uVar2;
        auVar30 = *(undefined1 (*) [16])(pauVar20[2] + iVar12);
        auVar28 = FloatVectorMult(auVar30,auVar34,2,0x20);
        auVar6 = *(undefined1 (*) [16])(pauVar20[1] + iVar12);
        auVar31 = FloatVectorMult(auVar6,auVar29,2,0x20);
        puVar18 = puVar26 + -1;
        uVar3 = CONCAT44(*puVar26,*puVar26);
        auVar38._8_8_ = uVar3;
        auVar38._0_8_ = uVar3;
        puVar26 = puVar26 + 2;
        uVar3 = CONCAT44(*puVar18,*puVar18);
        auVar39 = FloatVectorAdd(auVar31,auVar28,2);
        auVar7 = *(undefined1 (*) [16])(pauVar21[1] + iVar12);
        puVar18 = puVar10 + -1;
        auVar28._8_8_ = uVar3;
        auVar28._0_8_ = uVar3;
        auVar32 = FloatVectorMult(*(undefined1 (*) [16])(pauVar21[1] + iVar12),auVar28,2,0x20);
        uVar4 = CONCAT44(*puVar10,*puVar10);
        puVar10 = puVar10 + 2;
        uVar5 = CONCAT44(*puVar18,*puVar18);
        auVar31 = FloatVectorMult(*(undefined1 (*) [16])(pauVar21[2] + iVar12),auVar38,2,0x20);
        auVar29 = *(undefined1 (*) [16])(pauVar13[1] + iVar12);
        auVar36._8_8_ = uVar5;
        auVar36._0_8_ = uVar5;
        auVar28 = FloatVectorMult(*(undefined1 (*) [16])(pauVar13[1] + iVar12),auVar36,2,0x20);
        auVar35 = *(undefined1 (*) [16])(pauVar13[2] + iVar12);
        auVar34 = FloatVectorAdd(auVar32,auVar31,2);
        auVar32._8_8_ = uVar4;
        auVar32._0_8_ = uVar4;
        auVar31 = FloatVectorMult(*(undefined1 (*) [16])(pauVar13[2] + iVar12),auVar32,2,0x20);
        auVar37 = FloatVectorAdd(auVar28,auVar31,2);
        auVar28 = *(undefined1 (*) [16])(pauVar11[1] + iVar12);
        auVar31 = FloatVectorAdd(auVar39,auVar28,2);
        auVar32 = FloatVectorAdd(auVar37,auVar34,2);
        auVar33 = FloatVectorAdd(auVar31,auVar32,2);
        auVar32 = FloatVectorSub(auVar31,auVar32,2,0x20);
        auVar31._8_8_ = uVar3;
        auVar31._0_8_ = uVar3;
        auVar36 = FloatVectorMult(*(undefined1 (*) [16])(pauVar21[2] + iVar12),auVar31,2,0x20);
        *(longlong *)((int)puVar9 + iVar12 + 0x10) = auVar33._0_8_;
        *(longlong *)((int)puVar9 + iVar12 + 0x18) = auVar33._8_8_;
        puVar22 = (undefined8 *)((int)puVar9 + iVar23);
        auVar33._8_8_ = uVar5;
        auVar33._0_8_ = uVar5;
        auVar33 = FloatVectorMult(auVar35,auVar33,2,0x20);
        iVar23 = iVar23 + -0x20;
        *puVar22 = auVar32._0_8_;
        puVar22[1] = auVar32._8_8_;
        auVar31 = FloatVectorMult(auVar7,auVar38,2,0x20);
        auVar31 = FloatVectorSub(auVar36,auVar31,2,0x20);
        auVar35._8_8_ = uVar4;
        auVar35._0_8_ = uVar4;
        auVar32 = FloatVectorMult(auVar29,auVar35,2,0x20);
        auVar32 = FloatVectorSub(auVar33,auVar32,2,0x20);
        auVar35 = FloatVectorSub(auVar28,auVar39,2,0x20);
        auVar36 = FloatVectorSub(auVar32,auVar31,2,0x20);
        auVar28 = FloatVectorAdd(auVar32,auVar31,2);
        auVar32 = FloatVectorAdd(auVar35,auVar36,2);
        auVar31 = FloatVectorSub(auVar35,auVar36,2,0x20);
        *(longlong *)((int)puVar15 + iVar12 + 0x10) = auVar32._0_8_;
        *(longlong *)((int)puVar15 + iVar12 + 0x18) = auVar32._8_8_;
        *(undefined8 *)((int)puVar9 + iVar27) = auVar31._0_8_;
        ((undefined8 *)((int)puVar9 + iVar27))[1] = auVar31._8_8_;
        auVar7._8_8_ = uVar1;
        auVar7._0_8_ = uVar1;
        auVar31 = FloatVectorMult(auVar6,auVar7,2,0x20);
        iVar17 = iVar17 + 2;
        auVar6._8_8_ = uVar2;
        auVar6._0_8_ = uVar2;
        auVar32 = FloatVectorMult(auVar30,auVar6,2,0x20);
        iVar27 = iVar27 + -0x20;
        auVar32 = FloatVectorSub(auVar32,auVar31,2,0x20);
        auVar31 = FloatVectorAdd(auVar32,*(undefined1 (*) [16])(pauVar11[2] + iVar12),2);
        auVar35 = FloatVectorAdd(auVar28,auVar31,2);
        auVar28 = FloatVectorSub(auVar28,auVar31,2,0x20);
        auVar31 = FloatVectorSub(*(undefined1 (*) [16])(pauVar11[2] + iVar12),auVar32,2,0x20);
        *(longlong *)((int)puVar9 + iVar12 + 0x20) = auVar35._0_8_;
        *(longlong *)((int)puVar9 + iVar12 + 0x28) = auVar35._8_8_;
        *(undefined8 *)((int)puVar9 + iVar14) = auVar28._0_8_;
        ((undefined8 *)((int)puVar9 + iVar14))[1] = auVar28._8_8_;
        auVar28 = FloatVectorSub(auVar34,auVar37,2,0x20);
        auVar32 = FloatVectorAdd(auVar28,auVar31,2);
        auVar28 = FloatVectorSub(auVar28,auVar31,2,0x20);
        *(longlong *)((int)puVar15 + iVar12 + 0x20) = auVar32._0_8_;
        *(longlong *)((int)puVar15 + iVar12 + 0x28) = auVar32._8_8_;
        *(undefined8 *)((int)puVar9 + iVar8) = auVar28._0_8_;
        ((undefined8 *)((int)puVar9 + iVar8))[1] = auVar28._8_8_;
        iVar12 = iVar12 + 0x20;
      } while (iVar17 < param_1);
      puVar15 = puVar15 + param_1 * 8;
      puVar9 = puVar9 + param_1 * 8;
      iVar19 = iVar19 + param_1;
      pauVar21 = pauVar21 + param_1;
      pauVar20 = pauVar20 + param_1;
      pauVar13 = pauVar13 + param_1;
      pauVar11 = pauVar11 + param_1;
    } while (iVar19 < iVar24);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar24) {
    auVar30._8_8_ = 0xbf3504f3bf3504f3;
    auVar30._0_8_ = 0xbf3504f3bf3504f3;
    puVar9 = param_4 + param_1 * 2;
    param_4 = param_4 + param_1 * 6;
    pauVar13 = param_3 + param_1 * (param_2 * 2 + 1);
    pauVar11 = param_3 + param_1 * (param_2 + 1);
    pauVar21 = param_3 + param_1 * (param_2 * 3 + 1);
    iVar19 = 0;
    do {
      param_3 = param_3 + param_1;
      pauVar20 = pauVar11 + -1;
      iVar19 = iVar19 + param_1;
      pauVar16 = pauVar21 + -1;
      pauVar11 = pauVar11 + param_1;
      pauVar21 = pauVar21 + param_1;
      auVar31 = FloatVectorSub(*pauVar16,*pauVar20,2,0x20);
      auVar28 = FloatVectorAdd(*pauVar20,*pauVar16,2);
      pauVar20 = pauVar13 + -1;
      pauVar13 = pauVar13 + param_1;
      auVar32 = FloatVectorMult(auVar31,auVar30,2,0x20);
      auVar31 = FloatVectorMult(auVar28,auVar30,2,0x20);
      auVar35 = FloatVectorAdd(param_3[-1],auVar32,2);
      auVar32 = FloatVectorSub(param_3[-1],auVar32,2,0x20);
      auVar28 = *pauVar20;
      auVar36 = FloatVectorAdd(auVar31,auVar28,2);
      puVar9[-2] = auVar35._0_8_;
      puVar9[-1] = auVar35._8_8_;
      auVar28 = FloatVectorSub(auVar31,auVar28,2,0x20);
      param_4[-2] = auVar32._0_8_;
      param_4[-1] = auVar32._8_8_;
      *puVar9 = auVar28._0_8_;
      puVar9[1] = auVar28._8_8_;
      puVar9 = puVar9 + param_1 * 8;
      *param_4 = auVar36._0_8_;
      param_4[1] = auVar36._8_8_;
      param_4 = param_4 + param_1 * 8;
    } while (iVar19 < iVar24);
  }
  return;
}


// ==== 0042d610  FUN_0042d610  size=568

undefined8 *
FUN_0042d610(int param_1,undefined8 *param_2,undefined1 (*param_3) [16],undefined8 *param_4,
            int param_5,int param_6)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  int iVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 *local_30;
  
  puVar7 = param_2;
  if (0 < (int)param_2) {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0xbf000000bf000000;
    puVar5 = param_4;
    pauVar9 = param_3;
    puVar10 = param_2;
    do {
      puVar10 = (undefined8 *)((int)puVar10 + -1);
      pauVar14 = pauVar9 + (int)param_2 * param_1 * 2;
      pauVar12 = pauVar9 + (int)param_2 * param_1;
      auVar21 = FloatVectorAdd(*pauVar12,*pauVar14,2);
      auVar19 = *pauVar9;
      pauVar9 = pauVar9 + param_1;
      auVar17 = FloatVectorSub(*pauVar14,*pauVar12,2,0x20);
      auVar18 = FloatVectorMult(auVar21,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x20);
      auVar22 = FloatVectorAdd(auVar19,auVar21,2);
      auVar21._8_8_ = 0x3f5db3d73f5db3d7;
      auVar21._0_8_ = 0x3f5db3d73f5db3d7;
      auVar21 = FloatVectorMult(auVar17,auVar21,2,0x20);
      *puVar5 = auVar22._0_8_;
      puVar5[1] = auVar22._8_8_;
      puVar7 = puVar5 + param_1 * 6;
      auVar19 = FloatVectorAdd(auVar19,auVar18,2);
      puVar5[param_1 * 4] = auVar21._0_8_;
      (puVar5 + param_1 * 4)[1] = auVar21._8_8_;
      puVar5[param_1 * 4 + -2] = auVar19._0_8_;
      (puVar5 + param_1 * 4 + -2)[1] = auVar19._8_8_;
      puVar5 = puVar7;
    } while (puVar10 != (undefined8 *)0x0);
    if ((param_1 != 1) && (puVar7 = param_2, 0 < (int)param_2)) {
      auVar19._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar19._0_8_ = 0x3f0000003f000000;
      auVar1 = *(undefined1 (*) [16])(auVar19 << 0x40 | auVar19);
      local_30 = (undefined8 *)0x0;
      do {
        if (2 < param_1) {
          iVar15 = 2;
          iVar4 = (int)local_30 * 3;
          iVar6 = ((int)local_30 + (int)param_2 * 2) * param_1;
          iVar11 = param_1 * ((int)local_30 + (int)param_2);
          iVar13 = (iVar4 + 2) * param_1;
          do {
            iVar8 = iVar15 + -1;
            iVar16 = iVar15 * 4 + -8;
            uVar3 = *(undefined4 *)(param_6 + iVar8 * 4);
            uVar2 = CONCAT44(uVar3,uVar3);
            auVar24._8_8_ = uVar2;
            auVar24._0_8_ = uVar2;
            uVar3 = *(undefined4 *)(param_5 + iVar16);
            uVar2 = CONCAT44(uVar3,uVar3);
            auVar22._8_8_ = uVar2;
            auVar22._0_8_ = uVar2;
            uVar3 = *(undefined4 *)(param_6 + iVar16);
            uVar2 = CONCAT44(uVar3,uVar3);
            auVar20._8_8_ = uVar2;
            auVar20._0_8_ = uVar2;
            uVar3 = *(undefined4 *)(param_5 + iVar8 * 4);
            uVar2 = CONCAT44(uVar3,uVar3);
            auVar23._8_8_ = uVar2;
            auVar23._0_8_ = uVar2;
            auVar21 = FloatVectorMult(auVar20,param_3[iVar15 + iVar6],2,0x20);
            auVar18 = FloatVectorMult(param_3[iVar15 + iVar6],auVar24,2,0x20);
            auVar17 = FloatVectorMult(param_3[iVar8 + iVar6],auVar20,2,0x20);
            auVar24 = FloatVectorMult(param_3[iVar8 + iVar6],auVar24,2,0x20);
            auVar19 = FloatVectorMult(param_3[iVar8 + iVar11],auVar22,2,0x20);
            auVar25 = FloatVectorMult(param_3[iVar15 + iVar11],auVar23,2,0x20);
            auVar20 = FloatVectorAdd(auVar17,auVar18,2);
            auVar17 = FloatVectorMult(auVar22,param_3[iVar15 + iVar11],2,0x20);
            auVar18 = FloatVectorMult(param_3[iVar8 + iVar11],auVar23,2,0x20);
            auVar22 = FloatVectorAdd(auVar19,auVar25,2);
            auVar19 = param_3[iVar8 + (int)local_30 * param_1];
            auVar24 = FloatVectorSub(auVar21,auVar24,2,0x20);
            auVar18 = FloatVectorSub(auVar17,auVar18,2,0x20);
            auVar21 = param_3[iVar15 + (int)local_30 * param_1];
            auVar23 = FloatVectorAdd(auVar22,auVar20,2);
            auVar22 = FloatVectorSub(auVar20,auVar22,2,0x20);
            auVar25 = FloatVectorAdd(auVar18,auVar24,2);
            auVar17 = FloatVectorAdd(param_3[iVar8 + (int)local_30 * param_1],auVar23,2);
            auVar18 = FloatVectorSub(auVar18,auVar24,2,0x20);
            auVar20 = FloatVectorMult(auVar23,auVar1,2,0x20);
            auVar23 = FloatVectorMult(auVar25,auVar1,2,0x20);
            auVar24 = FloatVectorAdd(auVar21,auVar25,2);
            param_4[(iVar8 + iVar4 * param_1) * 2] = auVar17._0_8_;
            (param_4 + (iVar8 + iVar4 * param_1) * 2)[1] = auVar17._8_8_;
            auVar17._8_8_ = 0x3f5db3d73f5db3d7;
            auVar17._0_8_ = 0x3f5db3d73f5db3d7;
            auVar17 = FloatVectorMult(auVar18,auVar17,2,0x20);
            auVar20 = FloatVectorSub(auVar19,auVar20,2,0x20);
            puVar7 = param_4 + ((param_1 - iVar15) + param_1 * (iVar4 + 1)) * 2;
            auVar23 = FloatVectorSub(auVar21,auVar23,2,0x20);
            auVar18._8_8_ = 0x3f5db3d73f5db3d7;
            auVar18._0_8_ = 0x3f5db3d73f5db3d7;
            auVar19 = FloatVectorMult(auVar22,auVar18,2,0x20);
            param_4[(iVar15 + iVar4 * param_1) * 2] = auVar24._0_8_;
            (param_4 + (iVar15 + iVar4 * param_1) * 2)[1] = auVar24._8_8_;
            auVar18 = FloatVectorAdd(auVar17,auVar20,2);
            auVar21 = FloatVectorSub(auVar20,auVar17,2,0x20);
            auVar17 = FloatVectorSub(auVar19,auVar23,2,0x20);
            auVar19 = FloatVectorAdd(auVar19,auVar23,2);
            param_4[(iVar8 + iVar13) * 2] = auVar18._0_8_;
            (param_4 + (iVar8 + iVar13) * 2)[1] = auVar18._8_8_;
            iVar8 = iVar15 + iVar13;
            iVar15 = iVar15 + 2;
            puVar7[-2] = auVar21._0_8_;
            puVar7[-1] = auVar21._8_8_;
            param_4[iVar8 * 2] = auVar19._0_8_;
            (param_4 + iVar8 * 2)[1] = auVar19._8_8_;
            *puVar7 = auVar17._0_8_;
            puVar7[1] = auVar17._8_8_;
          } while (iVar15 < param_1);
        }
        local_30 = (undefined8 *)((int)local_30 + 1);
        puVar7 = param_2;
      } while (local_30 != param_2);
    }
  }
  return puVar7;
}


// ==== 0042d860  FUN_0042d860  size=414

void FUN_0042d860(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 )

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 (*pauVar16) [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  iVar13 = param_2 * param_1;
  if (0 < iVar13) {
    iVar12 = 0;
    puVar7 = param_4;
    pauVar11 = param_3;
    do {
      pauVar16 = pauVar11 + iVar13;
      auVar17 = *pauVar11;
      pauVar11 = pauVar11 + param_1;
      iVar12 = iVar12 + param_1;
      puVar9 = puVar7 + param_1 * 4 + -2;
      auVar18 = FloatVectorSub(auVar17,*pauVar16,2,0x20);
      auVar17 = FloatVectorAdd(auVar17,*pauVar16,2);
      *puVar7 = auVar17._0_8_;
      puVar7[1] = auVar17._8_8_;
      puVar7 = puVar7 + param_1 * 4;
      *puVar9 = auVar18._0_8_;
      puVar9[1] = auVar18._8_8_;
    } while (iVar12 < iVar13);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar13 < 1) {
      return;
    }
    pauVar16 = param_3 + iVar13;
    puVar9 = param_4 + param_1 * 4 + -6;
    iVar12 = 0;
    puVar7 = param_4;
    pauVar11 = param_3;
    do {
      iVar12 = iVar12 + param_1;
      iVar14 = 2;
      puVar6 = (undefined4 *)(param_5 + 4);
      iVar8 = 0;
      puVar10 = puVar9;
      do {
        puVar15 = puVar6 + -1;
        uVar1 = CONCAT44(*puVar6,*puVar6);
        auVar17._8_8_ = uVar1;
        auVar17._0_8_ = uVar1;
        puVar6 = puVar6 + 2;
        iVar14 = iVar14 + 2;
        uVar1 = CONCAT44(*puVar15,*puVar15);
        auVar18._8_8_ = uVar1;
        auVar18._0_8_ = uVar1;
        auVar20 = FloatVectorMult(*(undefined1 (*) [16])(pauVar16[2] + iVar8),auVar18,2,0x20);
        auVar19 = FloatVectorMult(*(undefined1 (*) [16])(pauVar16[1] + iVar8),auVar17,2,0x20);
        auVar18 = FloatVectorMult(*(undefined1 (*) [16])(pauVar16[1] + iVar8),auVar18,2,0x20);
        auVar17 = FloatVectorMult(*(undefined1 (*) [16])(pauVar16[2] + iVar8),auVar17,2,0x20);
        auVar19 = FloatVectorSub(auVar20,auVar19,2,0x20);
        auVar17 = FloatVectorAdd(auVar18,auVar17,2);
        auVar20 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar11[2] + iVar8),auVar19,2);
        auVar18 = FloatVectorSub(auVar19,*(undefined1 (*) [16])(pauVar11[2] + iVar8),2,0x20);
        auVar19 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar11[1] + iVar8),auVar17,2);
        auVar17 = FloatVectorSub(*(undefined1 (*) [16])(pauVar11[1] + iVar8),auVar17,2,0x20);
        *(longlong *)((int)puVar7 + iVar8 + 0x20) = auVar20._0_8_;
        *(longlong *)((int)puVar7 + iVar8 + 0x28) = auVar20._8_8_;
        puVar10[2] = auVar18._0_8_;
        puVar10[3] = auVar18._8_8_;
        *(longlong *)((int)puVar7 + iVar8 + 0x10) = auVar19._0_8_;
        *(longlong *)((int)puVar7 + iVar8 + 0x18) = auVar19._8_8_;
        *puVar10 = auVar17._0_8_;
        puVar10[1] = auVar17._8_8_;
        puVar10 = puVar10 + -4;
        iVar8 = iVar8 + 0x20;
      } while (iVar14 < param_1);
      pauVar16 = pauVar16 + param_1;
      pauVar11 = pauVar11 + param_1;
      puVar7 = puVar7 + param_1 * 4;
      puVar9 = puVar9 + param_1 * 4;
    } while (iVar12 < iVar13);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar13) {
    iVar12 = 0;
    param_3 = param_3 + -1;
    puVar7 = param_4 + param_1 * 2;
    do {
      pauVar11 = param_3 + param_1 * (param_2 + 1);
      param_3 = param_3 + param_1;
      iVar12 = iVar12 + param_1;
      auVar17 = FloatVectorNeg(*pauVar11,2,2);
      uVar2 = *(undefined4 *)*param_3;
      uVar3 = *(undefined4 *)(*param_3 + 4);
      uVar4 = *(undefined4 *)(*param_3 + 8);
      uVar5 = *(undefined4 *)(*param_3 + 0xc);
      *puVar7 = auVar17._0_8_;
      puVar7[1] = auVar17._8_8_;
      *(undefined4 *)(puVar7 + -2) = uVar2;
      *(undefined4 *)((int)puVar7 + -0xc) = uVar3;
      *(undefined4 *)(puVar7 + -1) = uVar4;
      *(undefined4 *)((int)puVar7 + -4) = uVar5;
      puVar7 = puVar7 + param_1 * 4;
    } while (iVar12 < iVar13);
  }
  return;
}


// ==== 0042d9fe  FUN_0042d9fe  size=90

/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_0042d9fe(float param_1,int param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  pauVar2 = (undefined1 (*) [16])*param_3;
  if (pauVar2 != (undefined1 (*) [16])0x0) {
    if ((float)param_3[2] == 1.0) {
      fVar6 = (float)FUN_0057a3f4(pauVar2,*(int *)(param_2 + 0x10) << 5);
      return fVar6;
    }
    iVar5 = *(int *)(param_2 + 0x10);
    if (iVar5 == 0) {
      return 1.0;
    }
    param_1 = 1.0 - (float)param_3[2];
    auVar1._8_8_ = CONCAT44(param_1,param_1);
    auVar1._0_8_ = CONCAT44(param_1,param_1);
    pauVar3 = pauVar2;
    do {
      auVar7 = FloatVectorMult(auVar1,*pauVar3,2,0x20);
      auVar8 = FloatVectorMult(auVar1,pauVar3[1],2,0x20);
      *(longlong *)*pauVar3 = auVar7._0_8_;
      *(longlong *)(*pauVar3 + 8) = auVar7._8_8_;
      pauVar4 = pauVar3 + 2;
      *(longlong *)pauVar3[1] = auVar8._0_8_;
      *(longlong *)(pauVar3[1] + 8) = auVar8._8_8_;
      pauVar3 = pauVar4;
    } while (pauVar4 != pauVar2 + iVar5 * 2);
  }
  return param_1;
}


// ==== 0042da58  FUN_0042da58  size=176

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0042da58(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  fVar6 = 1.0 - *(float *)(param_1 + 0x44);
  FUN_0042db08(param_1 + 0x58,fVar6,*(undefined4 *)(param_1 + 0x1bc),2);
  pauVar2 = *(undefined1 (**) [16])(param_1 + 0x2c);
  if (pauVar2 != (undefined1 (*) [16])0x0) {
    iVar4 = *(int *)(param_1 + 0x34);
    if (fVar6 <= 0.0) {
      FUN_0057a3f4(pauVar2,iVar4 * 0x50);
      return;
    }
    if (iVar4 != 0) {
      auVar1._8_8_ = CONCAT44(fVar6,fVar6);
      auVar1._0_8_ = CONCAT44(fVar6,fVar6);
      pauVar3 = pauVar2;
      do {
        pauVar5 = pauVar3 + 5;
        auVar7 = FloatVectorMult(auVar1,*pauVar3,2,0x20);
        auVar8 = pauVar3[4];
        *(longlong *)*pauVar3 = auVar7._0_8_;
        *(longlong *)(*pauVar3 + 8) = auVar7._8_8_;
        auVar8 = FloatVectorMult(auVar1,auVar8,2,0x20);
        auVar10 = FloatVectorMult(auVar1,pauVar3[2],2,0x20);
        auVar7 = FloatVectorMult(auVar1,pauVar3[1],2,0x20);
        auVar9 = FloatVectorMult(auVar1,pauVar3[3],2,0x20);
        *(longlong *)pauVar3[4] = auVar8._0_8_;
        *(longlong *)(pauVar3[4] + 8) = auVar8._8_8_;
        *(longlong *)pauVar3[2] = auVar10._0_8_;
        *(longlong *)(pauVar3[2] + 8) = auVar10._8_8_;
        *(longlong *)pauVar3[1] = auVar7._0_8_;
        *(longlong *)(pauVar3[1] + 8) = auVar7._8_8_;
        *(longlong *)pauVar3[3] = auVar9._0_8_;
        *(longlong *)(pauVar3[3] + 8) = auVar9._8_8_;
        pauVar3 = pauVar5;
      } while (pauVar5 != pauVar2 + iVar4 * 5);
    }
  }
  return;
}


// ==== 0042db08  FUN_0042db08  size=468

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0042db08(int param_1,float param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  if (param_2 <= 0.0) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 != 0) {
      piVar6 = *(int **)(param_1 + 0x14);
      piVar7 = piVar6;
      do {
        piVar1 = (int *)*piVar7;
        while (piVar1 != (int *)0x0) {
          piVar1 = (int *)*piVar1;
          (*SUB_006869a4)();
        }
        piVar1 = piVar7 + 2;
        *piVar7 = 0;
        piVar7[1] = -1;
        piVar7 = piVar1;
      } while (piVar1 != piVar6 + iVar2 * 2);
    }
    uVar8 = *(uint *)(param_1 + 0x40);
    if (uVar8 != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0x1c) + uVar5 * 4) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar5 * 4) = 0;
          uVar8 = *(uint *)(param_1 + 0x40);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar8);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    piVar7 = *(int **)(param_1 + 0x14);
    uVar8 = param_3 - param_4;
    if (param_3 < param_4) {
      uVar8 = 0;
    }
    if (piVar7 != (int *)0x0) {
      auVar10._8_8_ = CONCAT44(param_2,param_2);
      auVar10._0_8_ = CONCAT44(param_2,param_2);
      piVar1 = piVar7 + *(int *)(param_1 + 0x18) * 2;
      piVar6 = piVar7;
      do {
        if (piVar7[1] != -1) {
          do {
            while( true ) {
              iVar2 = *(int *)(param_1 + 0x24) + piVar7[1] * 0x10;
              iVar9 = *(int *)(*(int *)(param_1 + 0x24) + piVar7[1] * 0x10);
              if (*(uint *)(iVar2 + 8) < uVar8) break;
              pauVar4 = (undefined1 (*) [16])(*(int *)(param_1 + 0x44) + iVar9 * 0x50);
              auVar11 = FloatVectorMult(auVar10,pauVar4[1],2,0x20);
              auVar12 = FloatVectorMult(auVar10,*pauVar4,2,0x20);
              auVar13 = pauVar4[4];
              *(longlong *)*pauVar4 = auVar12._0_8_;
              *(longlong *)(*pauVar4 + 8) = auVar12._8_8_;
              auVar13 = FloatVectorMult(auVar10,auVar13,2,0x20);
              auVar14 = FloatVectorMult(auVar10,pauVar4[3],2,0x20);
              auVar12 = FloatVectorMult(auVar10,pauVar4[2],2,0x20);
              *(longlong *)pauVar4[1] = auVar11._0_8_;
              *(longlong *)(pauVar4[1] + 8) = auVar11._8_8_;
              *(longlong *)pauVar4[4] = auVar13._0_8_;
              *(longlong *)(pauVar4[4] + 8) = auVar13._8_8_;
              *(longlong *)pauVar4[3] = auVar14._0_8_;
              *(longlong *)(pauVar4[3] + 8) = auVar14._8_8_;
              *(longlong *)pauVar4[2] = auVar12._0_8_;
              *(longlong *)(pauVar4[2] + 8) = auVar12._8_8_;
              *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0xc) * param_2;
              do {
                piVar7 = (int *)*piVar7;
                while (piVar7 == (int *)0x0) {
                  piVar7 = piVar6 + 2;
                  piVar6 = piVar7;
                  if (piVar7 == piVar1) {
                    return;
                  }
                }
              } while (piVar7[1] == -1);
            }
            iVar2 = *(int *)(param_1 + 0x54);
            if (iVar2 == *(int *)(param_1 + 0x58)) {
              iVar3 = iVar2 << 1;
              if (iVar2 == 0) {
                iVar3 = 8;
              }
              FUN_00408da0(param_1 + 0x50,iVar3);
              iVar2 = *(int *)(param_1 + 0x54);
            }
            *(int *)(*(int *)(param_1 + 0x50) + iVar2 * 4) = iVar9;
            *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
            iVar9 = piVar7[1];
            piVar7[1] = -1;
            *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar9 * 4) = 0;
            iVar2 = *(int *)(param_1 + 0x2c);
            if (iVar2 == *(int *)(param_1 + 0x30)) {
              iVar3 = iVar2 << 1;
              if (iVar2 == 0) {
                iVar3 = 8;
              }
              FUN_00408da0(param_1 + 0x28,iVar3);
              iVar2 = *(int *)(param_1 + 0x2c);
            }
            *(int *)(*(int *)(param_1 + 0x28) + iVar2 * 4) = iVar9;
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
            *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
            do {
              piVar7 = (int *)*piVar7;
              while (piVar7 == (int *)0x0) {
                piVar7 = piVar6 + 2;
                piVar6 = piVar7;
                if (piVar7 == piVar1) {
                  return;
                }
              }
            } while (piVar7[1] == -1);
          } while( true );
        }
        piVar7 = (int *)*piVar7;
      } while ((piVar7 != (int *)0x0) || (piVar7 = piVar6 + 2, piVar6 = piVar7, piVar7 != piVar1));
    }
  }
  return;
}


