// module-slam part 227 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01631440  FUN_01631440  [none]
//   01631804  FUN_01631804  [none]
//   01631ae8  FUN_01631ae8  [none]
//   01631d74  FUN_01631d74  [none]
//   01632078  FUN_01632078  [none]
//   016324c8  FUN_016324c8  [none]
//   0163265c  FUN_0163265c  [none]
//   01632a20  FUN_01632a20  [none]
//   01632bcc  FUN_01632bcc  [none]
//   01632f30  FUN_01632f30  [none]
//   016331d4  FUN_016331d4  [none]
//   01633208  FUN_01633208  [none]
//   0163323c  FUN_0163323c  [none]
//   016332e8  FUN_016332e8  [none]
//   01633578  FUN_01633578  [none]
//   01633728  FUN_01633728  [none]
//   0163381c  FUN_0163381c  [none]
//   0163393c  FUN_0163393c  [none]
//   01634844  FUN_01634844  [none]
//   01634a94  FUN_01634a94  [none]
//   01634cdc  FUN_01634cdc  [none]
//   01634d24  FUN_01634d24  [none]
//   01634d68  FUN_01634d68  [none]
//   01634dac  FUN_01634dac  [none]
//   016363d8  FUN_016363d8  [none]
//   01636644  FUN_01636644  [none]
//   01636b40  FUN_01636b40  [none]
//   01636c88  FUN_01636c88  [none]
//   01636da4  FUN_01636da4  [none]
//   01636f18  FUN_01636f18  [none]
//   0163713c  FUN_0163713c  [none]
//   01637380  FUN_01637380  [none]

// ==== 01631440  FUN_01631440  size=964

void FUN_01631440(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                 float *param_5,undefined8 *param_6,undefined8 *param_7,float *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  float fVar6;
  float fVar10;
  float fVar11;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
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
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  float fVar32;
  float fVar34;
  undefined1 auVar33 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  float local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  *(undefined8 *)(param_2 + 8) = param_1;
  fVar23 = *(float *)(param_3 + 3);
  fVar6 = -(float)*param_6;
  fVar10 = -(float)((ulong)*param_6 >> 0x20);
  fVar12 = -*(float *)(param_6 + 1);
  fVar11 = *(float *)((long)param_6 + 0xc);
  auVar14._0_4_ = fVar6 * fVar6;
  auVar14._4_4_ = fVar10 * fVar10;
  auVar14._8_4_ = fVar12 * fVar12;
  auVar14._12_4_ = fVar11 * fVar11;
  auVar31 = NEON_ext(auVar14,auVar14,8,1);
  fVar13 = SQRT(auVar14._0_4_ + auVar14._4_4_ + auVar31._0_4_ + auVar31._4_4_);
  fVar16 = *(float *)(param_6 + 2);
  fVar18 = *(float *)(param_3 + 1);
  fVar21 = *(float *)((long)param_3 + 0xc);
  auVar7._0_4_ = fVar6 / fVar13;
  auVar7._4_4_ = fVar10 / fVar13;
  auVar7._8_4_ = fVar12 / fVar13;
  auVar7._12_4_ = fVar11 / fVar13;
  fVar6 = (float)param_3[2];
  fVar24 = (float)((ulong)param_3[2] >> 0x20);
  auVar31 = NEON_ext(auVar7,auVar7,8,1);
  auVar33 = NEON_ext(auVar7,auVar7,4,1);
  fVar30 = auVar31._0_4_;
  fVar32 = auVar33._0_4_;
  fVar34 = auVar33._4_4_;
  fVar12 = (float)((ulong)*(undefined8 *)((long)param_6 + 0x14) >> 0x20);
  fVar20 = (float)((ulong)*param_3 >> 0x20);
  dVar27 = (double)CONCAT44(fVar34 * fVar6,fVar32 * fVar23) -
           (double)CONCAT44(auVar7._0_4_ * fVar23,fVar30 * fVar24);
  fVar10 = (float)*(undefined8 *)((long)param_6 + 0x14);
  fVar19 = (float)*param_3;
  fVar17 = fVar16 * auVar7._4_4_ - fVar10 * auVar7._0_4_;
  fVar17 = fVar17 + fVar17;
  fVar29 = (auVar7._12_4_ * fVar19 + fVar21 * auVar7._0_4_ + fVar18 * auVar7._4_4_) -
           auVar7._8_4_ * fVar20;
  dVar5 = (double)CONCAT44(fVar12 * auVar7._0_4_,fVar10 * fVar30) -
          (double)CONCAT44(fVar16 * fVar34,fVar12 * fVar32);
  fVar25 = auVar7._0_4_ * fVar24 - auVar7._4_4_ * fVar6;
  fVar22 = ((fVar21 * auVar7._12_4_ - auVar7._0_4_ * fVar19) - auVar7._4_4_ * fVar20) -
           fVar18 * auVar7._8_4_;
  fVar26 = SUB84(dVar27,0);
  fVar28 = (float)((ulong)dVar27 >> 0x20);
  fVar26 = fVar26 + fVar26;
  fVar28 = fVar28 + fVar28;
  fVar25 = fVar25 + fVar25;
  fVar11 = SUB84(dVar5,0);
  fVar13 = (float)((ulong)dVar5 >> 0x20);
  fVar11 = fVar11 + fVar11;
  fVar13 = fVar13 + fVar13;
  dVar5 = (double)CONCAT44(fVar18 * auVar7._12_4_ + fVar34 * fVar21 + fVar20 * auVar7._0_4_,
                           fVar20 * auVar7._12_4_ + fVar32 * fVar21 + fVar19 * fVar30) -
          (double)CONCAT44(fVar19 * auVar7._4_4_,auVar7._0_4_ * fVar18);
  fVar20 = SUB84(dVar5,0);
  fVar21 = (float)((ulong)dVar5 >> 0x20);
  dVar5 = (double)CONCAT44(fVar34 * fVar26,fVar32 * fVar25) -
          (double)CONCAT44(auVar7._0_4_ * fVar25,fVar30 * fVar28);
  dVar27 = (double)CONCAT44(fVar34 * fVar11,fVar32 * fVar17) -
           (double)CONCAT44(auVar7._0_4_ * fVar17,fVar30 * fVar13);
  fVar18 = fVar29 * fVar29;
  fVar19 = fVar20 * fVar20;
  local_58 = (auVar7._0_4_ * fVar13 - auVar7._4_4_ * fVar11) + (fVar17 * auVar7._12_4_ - fVar12) +
             (auVar7._0_4_ * fVar28 - auVar7._4_4_ * fVar26) + fVar23 + fVar25 * auVar7._12_4_;
  auVar1._4_4_ = fVar19;
  auVar1._0_4_ = fVar18;
  auVar1._8_4_ = fVar21 * fVar21;
  auVar1._12_4_ = fVar22 * fVar22;
  auVar2._4_4_ = fVar19;
  auVar2._0_4_ = fVar18;
  auVar2._8_4_ = fVar21 * fVar21;
  auVar2._12_4_ = fVar22 * fVar22;
  auVar31 = NEON_ext(auVar1,auVar2,8,1);
  local_60 = CONCAT44(-fVar10 + fVar13 * auVar7._12_4_ + (float)((ulong)dVar27 >> 0x20) +
                      fVar24 + fVar28 * auVar7._12_4_ + (float)((ulong)dVar5 >> 0x20),
                      -fVar16 + fVar11 * auVar7._12_4_ + SUB84(dVar27,0) +
                      fVar6 + fVar26 * auVar7._12_4_ + SUB84(dVar5,0));
  fVar6 = SQRT(fVar18 + fVar19 + auVar31._0_4_ + auVar31._4_4_);
  auVar8._0_8_ = CONCAT44(fVar20 / fVar6,fVar29 / fVar6);
  auVar8._8_4_ = fVar21 / fVar6;
  auVar8._12_4_ = fVar22 / fVar6;
  uStack_68 = auVar8._8_8_;
  local_70 = auVar8._0_8_;
  FUN_006b2738(&local_50,&local_70);
  *(undefined8 *)(param_2 + 0x24) = uStack_48;
  *(undefined8 *)(param_2 + 0x1c) = local_50;
  *(undefined8 *)(param_2 + 0x2c) = local_40;
  fVar23 = *(float *)(param_4 + 3);
  fVar6 = -(float)*param_7;
  fVar10 = -(float)((ulong)*param_7 >> 0x20);
  fVar12 = -*(float *)(param_7 + 1);
  fVar11 = *(float *)((long)param_7 + 0xc);
  fVar16 = *(float *)(param_7 + 2);
  fVar13 = fVar6 * fVar6;
  fVar17 = fVar10 * fVar10;
  auVar31._4_4_ = fVar17;
  auVar31._0_4_ = fVar13;
  auVar31._8_4_ = fVar12 * fVar12;
  auVar31._12_4_ = fVar11 * fVar11;
  auVar33._4_4_ = fVar17;
  auVar33._0_4_ = fVar13;
  auVar33._8_4_ = fVar12 * fVar12;
  auVar33._12_4_ = fVar11 * fVar11;
  auVar31 = NEON_ext(auVar31,auVar33,8,1);
  fVar13 = SQRT(fVar13 + fVar17 + auVar31._0_4_ + auVar31._4_4_);
  fVar18 = *(float *)(param_4 + 1);
  fVar21 = *(float *)((long)param_4 + 0xc);
  auVar15._0_4_ = fVar6 / fVar13;
  auVar15._4_4_ = fVar10 / fVar13;
  auVar15._8_4_ = fVar12 / fVar13;
  auVar15._12_4_ = fVar11 / fVar13;
  fVar6 = (float)param_4[2];
  fVar24 = (float)((ulong)param_4[2] >> 0x20);
  auVar31 = NEON_ext(auVar15,auVar15,8,1);
  auVar33 = NEON_ext(auVar15,auVar15,4,1);
  fVar30 = auVar31._0_4_;
  fVar32 = auVar33._0_4_;
  fVar34 = auVar33._4_4_;
  fVar12 = (float)((ulong)*(undefined8 *)((long)param_7 + 0x14) >> 0x20);
  fVar20 = (float)((ulong)*param_4 >> 0x20);
  dVar27 = (double)CONCAT44(fVar34 * fVar6,fVar32 * fVar23) -
           (double)CONCAT44(auVar15._0_4_ * fVar23,fVar30 * fVar24);
  fVar10 = (float)*(undefined8 *)((long)param_7 + 0x14);
  fVar19 = (float)*param_4;
  fVar17 = fVar16 * auVar15._4_4_ - fVar10 * auVar15._0_4_;
  fVar17 = fVar17 + fVar17;
  fVar29 = (auVar15._12_4_ * fVar19 + fVar21 * auVar15._0_4_ + fVar18 * auVar15._4_4_) -
           auVar15._8_4_ * fVar20;
  dVar5 = (double)CONCAT44(fVar12 * auVar15._0_4_,fVar10 * fVar30) -
          (double)CONCAT44(fVar16 * fVar34,fVar12 * fVar32);
  fVar25 = auVar15._0_4_ * fVar24 - auVar15._4_4_ * fVar6;
  fVar22 = ((fVar21 * auVar15._12_4_ - auVar15._0_4_ * fVar19) - auVar15._4_4_ * fVar20) -
           fVar18 * auVar15._8_4_;
  fVar26 = SUB84(dVar27,0);
  fVar28 = (float)((ulong)dVar27 >> 0x20);
  fVar26 = fVar26 + fVar26;
  fVar28 = fVar28 + fVar28;
  fVar25 = fVar25 + fVar25;
  fVar11 = SUB84(dVar5,0);
  fVar13 = (float)((ulong)dVar5 >> 0x20);
  fVar11 = fVar11 + fVar11;
  fVar13 = fVar13 + fVar13;
  dVar5 = (double)CONCAT44(fVar18 * auVar15._12_4_ + fVar34 * fVar21 + fVar20 * auVar15._0_4_,
                           fVar20 * auVar15._12_4_ + fVar32 * fVar21 + fVar19 * fVar30) -
          (double)CONCAT44(fVar19 * auVar15._4_4_,auVar15._0_4_ * fVar18);
  fVar20 = SUB84(dVar5,0);
  fVar21 = (float)((ulong)dVar5 >> 0x20);
  dVar5 = (double)CONCAT44(fVar34 * fVar26,fVar32 * fVar25) -
          (double)CONCAT44(auVar15._0_4_ * fVar25,fVar30 * fVar28);
  dVar27 = (double)CONCAT44(fVar34 * fVar11,fVar32 * fVar17) -
           (double)CONCAT44(auVar15._0_4_ * fVar17,fVar30 * fVar13);
  fVar18 = fVar29 * fVar29;
  fVar19 = fVar20 * fVar20;
  local_58 = (auVar15._0_4_ * fVar13 - auVar15._4_4_ * fVar11) + (fVar17 * auVar15._12_4_ - fVar12)
             + (auVar15._0_4_ * fVar28 - auVar15._4_4_ * fVar26) + fVar23 + fVar25 * auVar15._12_4_;
  auVar3._4_4_ = fVar19;
  auVar3._0_4_ = fVar18;
  auVar3._8_4_ = fVar21 * fVar21;
  auVar3._12_4_ = fVar22 * fVar22;
  auVar4._4_4_ = fVar19;
  auVar4._0_4_ = fVar18;
  auVar4._8_4_ = fVar21 * fVar21;
  auVar4._12_4_ = fVar22 * fVar22;
  auVar31 = NEON_ext(auVar3,auVar4,8,1);
  fVar12 = SQRT(fVar18 + fVar19 + auVar31._0_4_ + auVar31._4_4_);
  local_60 = CONCAT44(-fVar10 + fVar13 * auVar15._12_4_ + (float)((ulong)dVar27 >> 0x20) +
                      fVar24 + fVar28 * auVar15._12_4_ + (float)((ulong)dVar5 >> 0x20),
                      -fVar16 + fVar11 * auVar15._12_4_ + SUB84(dVar27,0) +
                      fVar6 + fVar26 * auVar15._12_4_ + SUB84(dVar5,0));
  auVar9._0_8_ = CONCAT44(fVar20 / fVar12,fVar29 / fVar12);
  auVar9._8_4_ = fVar21 / fVar12;
  auVar9._12_4_ = fVar22 / fVar12;
  uStack_68 = auVar9._8_8_;
  local_70 = auVar9._0_8_;
  FUN_006b2738(&local_50,&local_70);
  *(undefined8 *)(param_2 + 0x3c) = uStack_48;
  *(undefined8 *)(param_2 + 0x34) = local_50;
  *(undefined8 *)(param_2 + 0x44) = local_40;
  *(float *)(param_2 + 0x10) = *param_8 - *param_5;
  *(float *)(param_2 + 0x14) = param_8[1] - param_5[1];
  *(float *)(param_2 + 0x18) = param_8[2] - param_5[2];
  return;
}


// ==== 01631804  FUN_01631804  size=740

void FUN_01631804(double param_1,double *param_2,float *param_3,float *param_4,float *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_40 [8];
  float local_38;
  float fStack_34;
  undefined8 local_30;
  float local_28;
  
  if (((0.0 <= param_2[1]) && (param_1 = param_1 - param_2[1], 0.0 <= param_1)) &&
     (param_1 < *param_2)) {
    fVar11 = (float)(1.0 - param_1 / *param_2);
    *param_5 = *param_5 - fVar11 * *(float *)(param_2 + 2);
    param_5[1] = param_5[1] - fVar11 * *(float *)((long)param_2 + 0x14);
    param_5[2] = param_5[2] - fVar11 * *(float *)(param_2 + 3);
    local_60 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x1c) >> 0x20) * fVar11,
                        (float)*(undefined8 *)((long)param_2 + 0x1c) * fVar11);
    uStack_58 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x24) >> 0x20) * fVar11,
                         (float)*(undefined8 *)((long)param_2 + 0x24) * fVar11);
    local_50 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x2c) >> 0x20) * fVar11,
                        (float)*(undefined8 *)((long)param_2 + 0x2c) * fVar11);
    FUN_006b2418(local_40,&local_60);
    fVar5 = param_3[3];
    fVar4 = *param_3;
    fVar6 = (float)*(undefined8 *)(param_3 + 1);
    fVar8 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
    fVar7 = local_40._0_4_;
    fVar9 = local_40._4_4_;
    dVar20 = (double)CONCAT44(fVar9 * fVar5 + fVar6 * fStack_34 + fVar8 * fVar7,
                              fVar7 * fVar5 + fVar4 * fStack_34 + fVar6 * local_38) -
             (double)CONCAT44(fVar4 * local_38,fVar9 * fVar8);
    fVar18 = (float)((ulong)local_30 >> 0x20);
    fVar16 = (float)local_30;
    fVar13 = fVar4 * fVar18 - fVar6 * fVar16;
    dVar22 = (double)CONCAT44(fVar8 * fVar16,fVar6 * local_28) -
             (double)CONCAT44(fVar4 * local_28,fVar8 * fVar18);
    fVar10 = (fVar5 * local_38 + fStack_34 * fVar8 + fVar4 * fVar9) - fVar7 * fVar6;
    fVar17 = ((fVar5 * fStack_34 - fVar4 * fVar7) - fVar6 * fVar9) - local_38 * fVar8;
    fVar13 = fVar13 + fVar13;
    fVar14 = SUB84(dVar22,0);
    fVar14 = fVar14 + fVar14;
    fVar15 = (float)((ulong)dVar22 >> 0x20);
    fVar15 = fVar15 + fVar15;
    fVar19 = SUB84(dVar20,0);
    fVar7 = fVar19 * fVar19;
    fVar21 = (float)((ulong)dVar20 >> 0x20);
    fVar9 = fVar21 * fVar21;
    auVar12._4_4_ = fVar9;
    auVar12._0_4_ = fVar7;
    auVar12._8_4_ = fVar10 * fVar10;
    auVar12._12_4_ = fVar17 * fVar17;
    auVar1._4_4_ = fVar9;
    auVar1._0_4_ = fVar7;
    auVar1._8_4_ = fVar10 * fVar10;
    auVar1._12_4_ = fVar17 * fVar17;
    auVar12 = NEON_ext(auVar12,auVar1,8,1);
    dVar20 = (double)CONCAT44(fVar8 * fVar14,fVar6 * fVar13) -
             (double)CONCAT44(fVar4 * fVar13,fVar8 * fVar15);
    fVar7 = SQRT(fVar7 + fVar9 + auVar12._0_4_ + auVar12._4_4_);
    *(ulong *)(param_3 + 4) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) +
                  fVar18 + fVar15 * fVar5 + (float)((ulong)dVar20 >> 0x20),
                  (float)*(undefined8 *)(param_3 + 4) + fVar16 + fVar14 * fVar5 + SUB84(dVar20,0));
    *(ulong *)(param_3 + 2) = CONCAT44(fVar17 / fVar7,fVar10 / fVar7);
    *(ulong *)param_3 = CONCAT44(fVar21 / fVar7,fVar19 / fVar7);
    param_3[6] = param_3[6] + (fVar4 * fVar15 - fVar6 * fVar14) + fVar5 + fVar13 * local_28;
    local_60 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x34) >> 0x20) * fVar11,
                        (float)*(undefined8 *)((long)param_2 + 0x34) * fVar11);
    uStack_58 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x3c) >> 0x20) * fVar11,
                         (float)*(undefined8 *)((long)param_2 + 0x3c) * fVar11);
    local_50 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x44) >> 0x20) * fVar11,
                        (float)*(undefined8 *)((long)param_2 + 0x44) * fVar11);
    FUN_006b2418(local_40,&local_60);
    fVar5 = param_4[3];
    fVar4 = *param_4;
    fVar6 = (float)*(undefined8 *)(param_4 + 1);
    fVar8 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
    fVar7 = local_40._0_4_;
    fVar9 = local_40._4_4_;
    dVar20 = (double)CONCAT44(fVar9 * fVar5 + fVar6 * fStack_34 + fVar8 * fVar7,
                              fVar7 * fVar5 + fVar4 * fStack_34 + fVar6 * local_38) -
             (double)CONCAT44(fVar4 * local_38,fVar9 * fVar8);
    fVar16 = (float)((ulong)local_30 >> 0x20);
    fVar15 = (float)local_30;
    fVar11 = fVar4 * fVar16 - fVar6 * fVar15;
    dVar22 = (double)CONCAT44(fVar8 * fVar15,fVar6 * local_28) -
             (double)CONCAT44(fVar4 * local_28,fVar8 * fVar16);
    fVar10 = (fVar5 * local_38 + fStack_34 * fVar8 + fVar4 * fVar9) - fVar7 * fVar6;
    fVar18 = ((fVar5 * fStack_34 - fVar4 * fVar7) - fVar6 * fVar9) - local_38 * fVar8;
    fVar11 = fVar11 + fVar11;
    fVar13 = SUB84(dVar22,0);
    fVar13 = fVar13 + fVar13;
    fVar14 = (float)((ulong)dVar22 >> 0x20);
    fVar14 = fVar14 + fVar14;
    fVar17 = SUB84(dVar20,0);
    fVar7 = fVar17 * fVar17;
    fVar19 = (float)((ulong)dVar20 >> 0x20);
    fVar9 = fVar19 * fVar19;
    auVar2._4_4_ = fVar9;
    auVar2._0_4_ = fVar7;
    auVar2._8_4_ = fVar10 * fVar10;
    auVar2._12_4_ = fVar18 * fVar18;
    auVar3._4_4_ = fVar9;
    auVar3._0_4_ = fVar7;
    auVar3._8_4_ = fVar10 * fVar10;
    auVar3._12_4_ = fVar18 * fVar18;
    auVar12 = NEON_ext(auVar2,auVar3,8,1);
    dVar20 = (double)CONCAT44(fVar8 * fVar13,fVar6 * fVar11) -
             (double)CONCAT44(fVar4 * fVar11,fVar8 * fVar14);
    fVar7 = SQRT(fVar7 + fVar9 + auVar12._0_4_ + auVar12._4_4_);
    *(ulong *)(param_4 + 4) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20) +
                  fVar16 + fVar14 * fVar5 + (float)((ulong)dVar20 >> 0x20),
                  (float)*(undefined8 *)(param_4 + 4) + fVar15 + fVar13 * fVar5 + SUB84(dVar20,0));
    *(ulong *)(param_4 + 2) = CONCAT44(fVar18 / fVar7,fVar10 / fVar7);
    *(ulong *)param_4 = CONCAT44(fVar19 / fVar7,fVar17 / fVar7);
    param_4[6] = param_4[6] + (fVar4 * fVar14 - fVar6 * fVar13) + fVar5 + fVar11 * local_28;
  }
  return;
}


// ==== 01631ae8  FUN_01631ae8  size=652

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01631ae8(double *param_1,double *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined1 *local_160;
  double dStack_158;
  double local_150;
  undefined1 *local_148;
  double dStack_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_110;
  double dStack_108;
  double dStack_100;
  double local_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [24];
  undefined1 local_98;
  double *local_90;
  undefined1 *puStack_88;
  ulong uStack_80;
  double *pdStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  local_98 = 0;
  dStack_108 = param_1[1];
  local_110 = *param_1;
  local_f8 = param_1[3];
  dStack_100 = param_1[2];
  dStack_e8 = param_1[5];
  local_f0 = param_1[4];
  dStack_d8 = param_1[7];
  local_e0 = param_1[6];
  local_d0 = param_1[8];
  uStack_80 = 3;
  puStack_88 = (undefined1 *)0x3;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 3;
  dStack_158 = 1.48219693752374e-323;
  dStack_140 = 0.0;
  local_130 = 1.48219693752374e-323;
  local_160 = auStack_c8;
  local_148 = auStack_c8;
  local_90 = &local_110;
  pdStack_78 = &local_110;
  FUN_01631d74(&local_90,&local_160,auStack_b0);
  local_98 = 1;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  *param_2 = local_110;
  param_2[5] = 0.0;
  param_2[3] = local_f8;
  param_2[4] = local_f0;
  puVar5 = (undefined1 *)
           (double)(int)((uint)(local_110 != 0.0 && local_110 >= 0.0) - (uint)(local_110 < 0.0));
  param_2[7] = dStack_d8;
  param_2[6] = local_e0;
  uStack_70 = _UNK_00414db8;
  pdStack_78 = (double *)_DAT_00414db0;
  dVar6 = (double)(int)((uint)(local_f0 != 0.0 && local_f0 >= 0.0) - (uint)(local_f0 < 0.0));
  dVar13 = (double)(int)((uint)(local_d0 != 0.0 && local_d0 >= 0.0) - (uint)(local_d0 < 0.0));
  param_2[8] = local_d0;
  uStack_80 = uStack_80 & 0xffffffffffffff00;
  dStack_158 = 0.0;
  local_150 = 0.0;
  local_148 = (undefined1 *)0x0;
  local_130 = 0.0;
  local_128 = 0.0;
  local_138 = 0.0;
  local_160 = puVar5;
  dStack_140 = dVar6;
  local_120 = dVar13;
  local_90 = &local_110;
  puStack_88 = auStack_c8;
  FUN_01632bcc(&local_90,&local_160,&uStack_180,0);
  FUN_014a1e68(&local_90,&local_160);
  FUN_00706090(&uStack_180,&local_90);
  param_3[1] = uStack_178;
  *param_3 = uStack_180;
  param_3[3] = uStack_168;
  param_3[2] = local_170;
  dVar2 = *param_2;
  dVar9 = param_2[1];
  dVar7 = param_2[2];
  dVar3 = param_2[3];
  dVar12 = param_2[4];
  dVar10 = param_2[5];
  param_2[1] = dVar2 * 0.0 + dVar6 * dVar9 + dVar7 * 0.0;
  *param_2 = (double)puVar5 * dVar2 + dVar9 * 0.0 + dVar7 * 0.0;
  dVar4 = param_2[6];
  dVar11 = param_2[7];
  dVar8 = param_2[8];
  param_2[3] = (double)puVar5 * dVar3 + dVar12 * 0.0 + dVar10 * 0.0;
  param_2[2] = dVar7 * dVar13 + dVar9 * 0.0 + dVar2 * 0.0;
  param_2[8] = dVar8 * dVar13 + dVar11 * 0.0 + dVar4 * 0.0;
  param_2[5] = dVar10 * dVar13 + dVar12 * 0.0 + dVar3 * 0.0;
  param_2[4] = dVar3 * 0.0 + dVar6 * dVar12 + dVar10 * 0.0;
  param_2[7] = dVar4 * 0.0 + dVar6 * dVar11 + dVar8 * 0.0;
  param_2[6] = (double)puVar5 * dVar4 + dVar11 * 0.0 + dVar8 * 0.0;
  dVar2 = ((double)local_160 * (dStack_140 * local_120 - local_128 * local_138) -
          (double)local_148 * (local_120 * dStack_158 - local_128 * local_150)) +
          (local_138 * dStack_158 - dStack_140 * local_150) * local_130;
  dVar3 = ABS(dVar2);
  if (((dVar3 == INFINITY) || (NAN(dVar3))) || (DAT_00418cc8 <= ABS(dVar2 + -1.0))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 01631d74  FUN_01631d74  size=736

void FUN_01631d74(long *param_1,long *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long local_1c8;
  ulong uStack_1c0;
  ulong uStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long lStack_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  long local_168;
  undefined8 uStack_160;
  ulong local_158;
  long lStack_150;
  long local_148;
  long local_138;
  undefined8 local_130;
  long local_128;
  ulong uStack_120;
  long local_110;
  ulong uStack_108;
  long local_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  ulong local_b8;
  long local_b0;
  long lStack_a8;
  ulong uStack_a0;
  long local_98;
  long local_90;
  long local_80;
  undefined8 uStack_78;
  long local_68;
  
  uVar2 = param_1[1];
  uVar11 = param_1[2];
  uVar1 = uVar11;
  if ((long)uVar2 <= (long)uVar11) {
    uVar1 = uVar2;
  }
  if (param_3 == 0) {
    if (0 < (long)uVar11) {
      if ((uVar11 >> 0x3d != 0) || (pvVar4 = malloc(uVar11 * 8 + 0x10), pvVar4 == (void *)0x0)) {
LAB_0163202c:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      param_3 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
      *(void **)(param_3 - 8) = pvVar4;
      uVar3 = param_3;
      if (param_3 == 0) goto LAB_0163202c;
      goto joined_r0x01631dfc;
    }
    param_3 = 0;
  }
  uVar3 = 0;
joined_r0x01631dfc:
  if (0 < (long)uVar1) {
    lVar9 = 0;
    uVar10 = 0;
    lVar6 = 1 - uVar11;
    uVar7 = uVar2;
    do {
      uVar11 = uVar11 - 1;
      local_168 = param_1[6];
      lStack_1a8 = param_1[1];
      uVar8 = uVar7 - 1;
      local_148 = (uVar10 - uVar2) + lStack_1a8;
      local_1b0 = *param_1 + local_168 * uVar10 * 8;
      local_1c8 = local_1b0 + local_148 * 8;
      lStack_180 = param_1[3];
      local_188 = param_1[2];
      lStack_170 = param_1[5];
      local_178 = param_1[4];
      lStack_190 = param_1[1];
      local_198 = *param_1;
      local_128 = local_1c8 + 8;
      uStack_160 = 0;
      lStack_a8 = 0;
      uStack_78 = 1;
                    /* try { // try from 01631ef8 to 01631f07 has its CatchHandler @ 01632058 */
      uStack_1c0 = uVar7;
      local_158 = uVar10;
      lStack_150 = local_168;
      local_138 = local_168;
      uStack_120 = uVar8;
      local_110 = local_1c8;
      uStack_108 = uVar7;
      local_f8 = local_1b0;
      lStack_f0 = lStack_1a8;
      local_e0 = local_198;
      lStack_d8 = lStack_190;
      local_d0 = local_188;
      lStack_c8 = lStack_180;
      lStack_c0 = local_178;
      local_b8 = lStack_170;
      local_b0 = local_168;
      local_98 = local_168;
      local_90 = local_148;
      local_80 = local_168;
      local_68 = local_168;
      uStack_a0 = uVar10;
      FUN_0070922c(&local_1c8,&local_128,*param_2 + lVar9,&local_130);
      *(undefined8 *)(*param_1 + (uVar10 + param_1[6] * uVar10) * 8) = local_130;
      uStack_108 = param_1[1];
      lStack_c8 = param_1[6];
      local_178 = (uVar10 - uVar2) + uStack_108;
      lStack_170 = lVar6 + uVar10 + param_1[2];
      local_1c8 = *param_1 + local_178 * 8 + lStack_c8 * lStack_170 * 8;
      lStack_1a8 = param_1[1];
      local_1b0 = *param_1;
      local_198 = param_1[3];
      lStack_1a0 = param_1[2];
      lStack_180 = param_1[6];
      local_188 = param_1[5];
      lStack_190 = param_1[4];
      local_110 = *param_1 + lStack_c8 * uVar10 * 8;
      lStack_a8 = local_178 + 1;
      local_128 = local_110 + lStack_a8 * 8;
      local_e0 = param_1[3];
      lStack_e8 = param_1[2];
      local_d0 = param_1[5];
      lStack_d8 = param_1[4];
      lStack_f0 = param_1[1];
      local_f8 = *param_1;
      lStack_c0 = 0;
                    /* try { // try from 01631fc8 to 01631fd3 has its CatchHandler @ 01632054 */
      uStack_1c0 = uVar7;
      uStack_1b8 = uVar11;
      local_168 = lStack_180;
      uStack_120 = uVar8;
      local_b8 = uVar10;
      local_b0 = lStack_c8;
      local_98 = lStack_c8;
      FUN_01632078(&local_1c8,&local_128,*param_2 + lVar9,param_3 + 8 + lVar9);
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 8;
      uVar7 = uVar8;
    } while (uVar1 != uVar10);
  }
  if (uVar3 != 0) {
    free(*(void **)(uVar3 - 8));
  }
  return;
}


// ==== 01632078  FUN_01632078  size=1104

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01632078(ulong *param_1,ulong *param_2,double *param_3,double *param_4)

{
  ulong uVar1;
  double *pdVar2;
  ulong uVar3;
  ulong uVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  ulong uVar8;
  double ***pppdVar9;
  long lVar10;
  ulong uVar11;
  double ***pppdVar12;
  ulong uVar13;
  double *pdVar14;
  ulong uVar15;
  double ***pppdVar16;
  double dVar17;
  double **ppdVar18;
  double **ppdVar19;
  double **ppdVar20;
  double dVar21;
  double dVar22;
  double **local_250;
  double *pdStack_248;
  double **local_240;
  ulong *local_238;
  double *pdStack_230;
  ulong local_220;
  ulong uStack_218;
  undefined1 *local_210;
  double *pdStack_208;
  ulong uStack_200;
  ulong local_1f8;
  ulong local_1f0;
  ulong uStack_1e8;
  ulong uStack_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  ulong local_1c0;
  double local_1b8;
  long lStack_1b0;
  ulong local_1a8;
  ulong uStack_1a0;
  ulong local_198;
  ulong uStack_190;
  ulong local_188;
  ulong uStack_180;
  ulong local_178;
  ulong uStack_170;
  ulong local_168;
  ulong uStack_160;
  ulong local_158;
  ulong uStack_150;
  ulong local_148;
  ulong uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  ulong local_128;
  double local_120;
  long lStack_118;
  ulong uStack_110;
  ulong local_108;
  ulong uStack_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  double *local_88 [2];
  ulong local_78;
  undefined1 auStack_68 [8];
  double *local_60;
  undefined1 *puStack_58;
  undefined1 *local_50;
  double *local_48;
  double local_40 [2];
  
  lStack_1b0 = param_1[1] - 1;
  pdStack_248 = &local_120;
  if (lStack_1b0 == 0) {
    local_120 = 1.0 - *param_3;
    local_60 = (double *)*param_1;
    local_250 = &local_60;
    local_240 = local_88;
    local_238 = param_1;
    FUN_016324c8(&local_250);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  local_1a8 = param_1[2];
  local_1b8 = (double)(*param_1 + 8);
  local_188 = param_1[3];
  uStack_190 = param_1[2];
  local_178 = param_1[5];
  uStack_180 = param_1[4];
  local_198 = param_1[1];
  uStack_1a0 = *param_1;
  local_158 = param_1[9];
  uStack_160 = param_1[8];
  local_148 = param_1[0xb];
  uStack_150 = param_1[10];
  uStack_140 = param_1[0xc];
  local_168 = param_1[7];
  uStack_170 = param_1[6];
  uStack_98 = _UNK_004114e8;
  local_a0 = _DAT_004114e0;
  pdStack_248 = (double *)param_2[1];
  local_250 = (double **)*param_2;
  local_1d0 = param_2[0x10];
  local_1c0 = param_2[0x12];
  pdStack_230 = (double *)param_2[4];
  local_238 = (ulong *)param_2[3];
  uStack_1e8 = param_2[0xd];
  local_1f0 = param_2[0xc];
  uStack_1d8 = param_2[0xf];
  uStack_1e0 = param_2[0xe];
  pdStack_208 = (double *)param_2[9];
  local_210 = (undefined1 *)param_2[8];
  local_1f8 = param_2[0xb];
  uStack_200 = param_2[10];
  uStack_218 = param_2[7];
  local_220 = param_2[6];
  uStack_130 = _UNK_004114e8;
  uStack_138 = _DAT_004114e0;
  local_128 = uStack_140;
  local_120 = local_1b8;
  lStack_118 = lStack_1b0;
  uStack_110 = local_1a8;
  local_108 = uStack_1a0;
  uStack_100 = local_198;
  local_f8 = uStack_190;
  uStack_f0 = local_188;
  local_e8 = uStack_180;
  uStack_e0 = local_178;
  local_d8 = uStack_170;
  uStack_d0 = local_168;
  local_c8 = uStack_160;
  uStack_c0 = local_158;
  local_b8 = uStack_150;
  uStack_b0 = local_148;
  local_a8 = uStack_140;
  local_90 = uStack_140;
  local_88[0] = param_4;
  local_78 = local_1a8;
  FUN_0163265c(local_88,&local_250,&local_60);
  uVar3 = local_78;
  pdVar2 = local_88[0];
  pdVar6 = (double *)*param_1;
  if (0 < (long)local_78) {
    if ((local_78 < 5) ||
       ((local_88[0] < pdVar6 + local_78 * 3 + -2 && (pdVar6 < local_88[0] + local_78)))) {
      lVar10 = 0;
    }
    else {
      uVar8 = 4;
      if ((local_78 & 3) != 0) {
        uVar8 = local_78 & 3;
      }
      lVar10 = local_78 - uVar8;
      pdVar5 = local_88[0] + 2;
      lVar7 = lVar10;
      pdVar14 = pdVar6;
      do {
        dVar17 = *pdVar14;
        lVar7 = lVar7 + -4;
        dVar21 = pdVar14[6];
        dVar22 = pdVar14[9];
        pdVar5[-1] = pdVar14[3] + pdVar5[-1];
        pdVar5[-2] = dVar17 + pdVar5[-2];
        pdVar5[1] = dVar22 + pdVar5[1];
        *pdVar5 = dVar21 + *pdVar5;
        pdVar5 = pdVar5 + 4;
        pdVar14 = pdVar14 + 0xc;
      } while (lVar7 != 0);
    }
    lVar7 = local_78 - lVar10;
    pdVar5 = local_88[0] + lVar10;
    pdVar6 = pdVar6 + lVar10 * 3;
    do {
      lVar7 = lVar7 + -1;
      *pdVar5 = *pdVar6 + *pdVar5;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 3;
    } while (lVar7 != 0);
    pdVar6 = (double *)*param_1;
  }
  uVar8 = param_1[2];
  dVar17 = *param_3;
  pdVar5 = local_88[0];
  if (0 < (long)uVar8) {
    do {
      uVar8 = uVar8 - 1;
      *pdVar6 = *pdVar6 - *pdVar5 * dVar17;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 3;
    } while (uVar8 != 0);
    dVar17 = *param_3;
  }
  pppdVar9 = (double ***)*param_2;
  uVar1 = param_2[1];
  uVar8 = 0;
  if ((long)uVar1 < 1) {
    uVar8 = uVar1;
  }
  uVar13 = uVar1 - uVar8;
  uVar11 = uVar13;
  if ((long)uVar13 < 0) {
    uVar11 = uVar13 + 1;
  }
  local_238 = (ulong *)uVar1;
  if (0 < (long)uVar8) {
    if ((uVar8 < 4) || ((&local_250 < pppdVar9 + uVar8 && (pppdVar9 < &local_250 + uVar8)))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar8 & 0xfffffffffffffffc;
      pdVar6 = (double *)&local_240;
      pppdVar12 = pppdVar9 + 2;
      uVar4 = uVar15;
      do {
        pppdVar16 = pppdVar12 + -1;
        ppdVar18 = pppdVar12[-2];
        ppdVar20 = pppdVar12[1];
        ppdVar19 = *pppdVar12;
        uVar4 = uVar4 - 4;
        pppdVar12 = pppdVar12 + 4;
        pdVar6[-1] = dVar17 * (double)*pppdVar16;
        pdVar6[-2] = dVar17 * (double)ppdVar18;
        pdVar6[1] = dVar17 * (double)ppdVar20;
        *pdVar6 = dVar17 * (double)ppdVar19;
        pdVar6 = pdVar6 + 4;
      } while (uVar4 != 0);
      if (uVar8 == uVar15) goto LAB_01632348;
    }
    lVar10 = uVar8 - uVar15;
    pppdVar12 = pppdVar9 + uVar15;
    pppdVar16 = &local_250 + uVar15;
    do {
      lVar10 = lVar10 + -1;
      *pppdVar16 = (double **)(dVar17 * (double)*pppdVar12);
      pppdVar12 = pppdVar12 + 1;
      pppdVar16 = pppdVar16 + 1;
    } while (lVar10 != 0);
  }
LAB_01632348:
  lVar10 = (uVar11 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar13) {
    uVar15 = uVar8;
    pppdVar12 = pppdVar9 + uVar8;
    pppdVar16 = &local_250 + uVar8;
    do {
      ppdVar18 = *pppdVar12;
      uVar15 = uVar15 + 2;
      pppdVar16[1] = (double **)(dVar17 * (double)pppdVar12[1]);
      *pppdVar16 = (double **)(dVar17 * (double)ppdVar18);
      pppdVar12 = pppdVar12 + 2;
      pppdVar16 = pppdVar16 + 2;
    } while ((long)uVar15 < lVar10);
  }
  if (lVar10 < (long)uVar1) {
    uVar13 = (long)uVar13 % 2;
    if ((3 < uVar13) &&
       ((lVar7 = uVar8 + (uVar11 & 0xfffffffffffffffe), pppdVar9 + uVar1 <= &local_250 + lVar7 ||
        (&local_250 + uVar1 <= pppdVar9 + lVar7)))) {
      uVar11 = uVar13 & 0xfffffffffffffffc;
      lVar10 = lVar10 + uVar11;
      pdVar6 = (double *)(&local_240 + lVar7);
      pppdVar12 = pppdVar9 + lVar7 + 2;
      uVar8 = uVar11;
      do {
        pppdVar16 = pppdVar12 + -1;
        ppdVar18 = pppdVar12[-2];
        ppdVar20 = pppdVar12[1];
        ppdVar19 = *pppdVar12;
        uVar8 = uVar8 - 4;
        pppdVar12 = pppdVar12 + 4;
        pdVar6[-1] = dVar17 * (double)*pppdVar16;
        pdVar6[-2] = dVar17 * (double)ppdVar18;
        pdVar6[1] = dVar17 * (double)ppdVar20;
        *pdVar6 = dVar17 * (double)ppdVar19;
        pdVar6 = pdVar6 + 4;
      } while (uVar8 != 0);
      if (uVar13 == uVar11) goto LAB_01632434;
    }
    lVar7 = uVar1 - lVar10;
    pppdVar9 = pppdVar9 + lVar10;
    pppdVar12 = &local_250 + lVar10;
    do {
      lVar7 = lVar7 + -1;
      *pppdVar12 = (double **)(dVar17 * (double)*pppdVar9);
      pppdVar9 = pppdVar9 + 1;
      pppdVar12 = pppdVar12 + 1;
    } while (lVar7 != 0);
  }
LAB_01632434:
  pdStack_230 = pdVar2;
  pdStack_208 = pdVar2;
  local_60 = local_40;
  local_220 = uVar3;
  local_1f8 = uVar3;
  local_1f0 = 1;
  local_50 = auStack_68;
  local_48 = &local_120;
  local_40[0] = local_120;
  local_210 = (undefined1 *)&local_250;
  puStack_58 = (undefined1 *)&local_250;
  FUN_01632a20(&local_60);
  return;
}


// ==== 016324c8  FUN_016324c8  size=404

void FUN_016324c8(undefined8 *param_1)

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
      uVar11 = puVar8[0xc];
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
          *(double *)(*(long *)*param_1 + uVar7 * 0x18) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + uVar7 * 0x18);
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
        lVar5 = lVar5 + 3;
        uVar12 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar12 = uVar13;
        }
        lVar3 = lVar3 + 0x18;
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
      lVar3 = lVar3 + 0x18;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 0163265c  FUN_0163265c  size=964

void FUN_0163265c(undefined8 *param_1,undefined8 *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  double *pdVar16;
  ulong uVar17;
  ulong uVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  uVar10 = param_1[2];
  if (0 < (long)uVar10) {
    uVar14 = param_2[0x14];
    pdVar5 = (double *)*param_1;
    uVar15 = uVar14;
    uVar18 = uVar14;
    if ((long)uVar14 < 0) {
      uVar15 = uVar14 + 1;
      uVar18 = uVar14 + 3;
    }
    if (uVar14 == 0) {
      memset(pdVar5,0,uVar10 << 3);
      return;
    }
    pdVar9 = (double *)*param_2;
    pdVar12 = (double *)param_2[0x13];
    lVar13 = param_2[0x25];
    if (uVar14 + 1 < 3) {
      uVar15 = 0;
      if ((3 < uVar10) && (lVar13 == 1)) {
        uVar15 = 0;
        if (((double *)((long)pdVar9 + 1U) <= pdVar5 || pdVar5 + uVar10 <= pdVar9) &&
           (pdVar12 + uVar10 <= pdVar5 || pdVar5 + uVar10 <= pdVar12)) {
          dVar22 = *pdVar9;
          uVar15 = uVar10 & 0xfffffffffffffffc;
          pdVar16 = pdVar12 + 2;
          pdVar6 = pdVar5 + 2;
          uVar18 = uVar15;
          do {
            pdVar7 = pdVar16 + -1;
            dVar20 = pdVar16[-2];
            dVar23 = pdVar16[1];
            dVar21 = *pdVar16;
            pdVar16 = pdVar16 + 4;
            uVar18 = uVar18 - 4;
            pdVar6[-1] = dVar22 * *pdVar7;
            pdVar6[-2] = dVar22 * dVar20;
            pdVar6[1] = dVar22 * dVar23;
            *pdVar6 = dVar22 * dVar21;
            pdVar6 = pdVar6 + 4;
          } while (uVar18 != 0);
          if (uVar10 == uVar15) {
            return;
          }
        }
      }
      lVar11 = uVar10 - uVar15;
      pdVar12 = pdVar12 + uVar15 * lVar13;
      pdVar5 = pdVar5 + uVar15;
      do {
        dVar22 = *pdVar12;
        lVar11 = lVar11 + -1;
        pdVar12 = pdVar12 + lVar13;
        *pdVar5 = *pdVar9 * dVar22;
        pdVar5 = pdVar5 + 1;
      } while (lVar11 != 0);
    }
    else {
      uVar15 = uVar15 & 0xfffffffffffffffe;
      if ((long)uVar14 < 4) {
        if ((long)uVar15 < (long)uVar14) {
          uVar18 = 0;
          pdVar16 = pdVar12 + uVar15;
          do {
            dVar22 = *pdVar9 * pdVar12[uVar18 * lVar13] + pdVar9[1] * (pdVar12 + uVar18 * lVar13)[1]
            ;
            pdVar6 = pdVar16;
            lVar11 = (long)uVar14 % 2;
            pdVar7 = pdVar9 + uVar15;
            do {
              lVar11 = lVar11 + -1;
              dVar22 = dVar22 + *pdVar6 * *pdVar7;
              pdVar6 = pdVar6 + 1;
              pdVar7 = pdVar7 + 1;
            } while (lVar11 != 0);
            pdVar5[uVar18] = dVar22;
            uVar18 = uVar18 + 1;
            pdVar16 = pdVar16 + lVar13;
          } while (uVar18 != uVar10);
        }
        else {
          do {
            pdVar16 = pdVar12 + 1;
            dVar22 = *pdVar12;
            uVar10 = uVar10 - 1;
            pdVar12 = pdVar12 + lVar13;
            *pdVar5 = *pdVar9 * dVar22 + pdVar9[1] * *pdVar16;
            pdVar5 = pdVar5 + 1;
          } while (uVar10 != 0);
        }
      }
      else {
        uVar17 = uVar18 & 0xfffffffffffffffc;
        pdVar16 = pdVar9 + (uVar18 & 0x1ffffffffffffffc);
        if ((long)uVar14 < 8) {
          if ((long)uVar17 < (long)uVar15) {
            uVar18 = 0;
            pdVar6 = pdVar12 + uVar15;
            do {
              pdVar7 = pdVar12 + uVar18 * lVar13;
              dVar22 = *pdVar9 * *pdVar7 + pdVar9[2] * pdVar7[2] + *pdVar16 * pdVar7[uVar17] +
                       pdVar9[1] * pdVar7[1] + pdVar9[3] * pdVar7[3] +
                       pdVar16[1] * (pdVar7 + uVar17)[1];
              pdVar7 = pdVar9 + uVar15;
              pdVar8 = pdVar6;
              lVar11 = (long)uVar14 % 2;
              if ((long)uVar15 < (long)uVar14) {
                do {
                  lVar11 = lVar11 + -1;
                  dVar22 = dVar22 + *pdVar8 * *pdVar7;
                  pdVar7 = pdVar7 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar11 != 0);
              }
              pdVar5[uVar18] = dVar22;
              uVar18 = uVar18 + 1;
              pdVar6 = pdVar6 + lVar13;
            } while (uVar18 != uVar10);
          }
          else {
            uVar18 = 0;
            pdVar16 = pdVar12 + uVar15;
            do {
              pdVar6 = pdVar12 + uVar18 * lVar13;
              dVar22 = *pdVar9 * *pdVar6 + pdVar9[2] * pdVar6[2] +
                       pdVar9[1] * pdVar6[1] + pdVar9[3] * pdVar6[3];
              pdVar6 = pdVar9 + uVar15;
              pdVar7 = pdVar16;
              lVar11 = (long)uVar14 % 2;
              if ((long)uVar15 < (long)uVar14) {
                do {
                  lVar11 = lVar11 + -1;
                  dVar22 = dVar22 + *pdVar7 * *pdVar6;
                  pdVar6 = pdVar6 + 1;
                  pdVar7 = pdVar7 + 1;
                } while (lVar11 != 0);
              }
              pdVar5[uVar18] = dVar22;
              uVar18 = uVar18 + 1;
              pdVar16 = pdVar16 + lVar13;
            } while (uVar18 != uVar10);
          }
        }
        else {
          uVar18 = 0;
          pdVar6 = pdVar12 + 6;
          pdVar7 = pdVar12 + uVar15;
          do {
            pdVar2 = pdVar12 + uVar18 * lVar13;
            lVar11 = 4;
            dVar20 = *pdVar9 * *pdVar2;
            dVar21 = pdVar9[1] * pdVar2[1];
            dVar22 = pdVar9[2] * pdVar2[2];
            dVar23 = pdVar9[3] * pdVar2[3];
            pdVar19 = pdVar9 + 6;
            pdVar8 = pdVar6;
            do {
              pdVar1 = pdVar8 + -2;
              pdVar3 = pdVar8 + -1;
              pdVar4 = pdVar8 + 1;
              dVar24 = *pdVar8;
              lVar11 = lVar11 + 4;
              pdVar8 = pdVar8 + 4;
              dVar20 = dVar20 + pdVar19[-2] * *pdVar1;
              dVar21 = dVar21 + pdVar19[-1] * *pdVar3;
              dVar22 = dVar22 + *pdVar19 * dVar24;
              dVar23 = dVar23 + pdVar19[1] * *pdVar4;
              pdVar19 = pdVar19 + 4;
            } while (lVar11 < (long)uVar17);
            dVar22 = dVar22 + dVar20;
            dVar23 = dVar23 + dVar21;
            if ((long)uVar17 < (long)uVar15) {
              dVar22 = dVar22 + *pdVar16 * pdVar2[uVar17];
              dVar23 = dVar23 + pdVar16[1] * (pdVar2 + uVar17)[1];
            }
            dVar22 = dVar22 + dVar23;
            pdVar8 = pdVar9 + uVar15;
            pdVar19 = pdVar7;
            lVar11 = (long)uVar14 % 2;
            if ((long)uVar15 < (long)uVar14) {
              do {
                lVar11 = lVar11 + -1;
                dVar22 = dVar22 + *pdVar19 * *pdVar8;
                pdVar8 = pdVar8 + 1;
                pdVar19 = pdVar19 + 1;
              } while (lVar11 != 0);
            }
            pdVar5[uVar18] = dVar22;
            uVar18 = uVar18 + 1;
            pdVar6 = pdVar6 + lVar13;
            pdVar7 = pdVar7 + lVar13;
          } while (uVar18 != uVar10);
        }
      }
    }
  }
  return;
}


// ==== 01632a20  FUN_01632a20  size=428

void FUN_01632a20(undefined8 *param_1)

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
      uVar11 = puVar9[0x12];
      uVar10 = puVar9[1];
      uVar13 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar13) {
        uVar13 = uVar10;
      }
      do {
        if (0 < (long)uVar13) {
          *(double *)(*(long *)*param_1 + uVar8 * 0x18) =
               *(double *)(*(long *)*param_1 + uVar8 * 0x18) -
               *(double *)((long)((double *)param_1[1])[4] + uVar8 * 8) * *(double *)param_1[1];
        }
        uVar14 = uVar10 - uVar13 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar7 = uVar13 << 3;
          uVar14 = uVar13;
          do {
            uVar14 = uVar14 + 2;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0x48) + uVar8 * 8);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0x40) + lVar7);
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
               *(double *)(*(long *)(param_1[1] + 0x20) + uVar8 * 8) *
               *(double *)(param_1[1] + lVar7);
        }
        uVar14 = (long)(uVar13 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar13 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar13 = uVar14;
        }
        lVar6 = lVar6 + 0x18;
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
               *(double *)(*(long *)(param_1[1] + 0x20) + lVar6 * 8) *
               *(double *)(param_1[1] + lVar12);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 01632bcc  FUN_01632bcc  size=868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01632bcc(long *param_1,long param_2,undefined8 param_3,ulong param_4)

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
  
  uVar3 = _UNK_0040fbe8;
  uVar2 = _DAT_0040fbe0;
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
          local_88 = param_2 + local_68 * 0x20;
          local_80 = 3 - local_68;
          uStack_58 = 3;
          uStack_90 = 3;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x18;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_00757a90(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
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
          local_80 = 3 - local_68;
          local_88 = param_2 + local_68 * 8;
          local_78 = 3;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          uStack_90 = 3;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x18;
          local_70 = param_2;
          FUN_00757a90(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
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
        uStack_58 = 3;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x20;
        local_b8 = 3 - local_a0;
        uStack_90 = 3;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x18;
        local_c8 = 3;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_01632f30(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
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
        local_b8 = 3 - local_a0;
        local_c0 = param_2 + local_a0 * 8;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x18;
        uStack_58 = 3;
        local_b0 = 3;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_c8 = 3;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_01632f30(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 01632f30  FUN_01632f30  size=632

void FUN_01632f30(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auStack_1c0 [72];
  long local_178;
  long lStack_170;
  long local_168 [3];
  undefined8 local_150;
  undefined8 local_148;
  long *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long alStack_110 [10];
  undefined1 auStack_c0 [88];
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  local_150 = param_2[2];
  FUN_00a552f0(local_168,&local_150,&local_150);
  if ((param_4 & 1) == 0) {
    FUN_00a9319c(local_168,param_2,param_3);
  }
  else {
                    /* try { // try from 01632f88 to 01632fab has its CatchHandler @ 016331b8 */
    FUN_00a9319c(local_168,param_2,param_3);
  }
  uVar5 = *param_2;
  lVar6 = param_2[1];
  uVar8 = param_2[6];
  lVar13 = param_2[2];
  lVar12 = param_1[2];
  uVar10 = *param_1;
  uVar9 = param_1[6];
  uVar11 = lVar12 * lVar13;
  uVar3 = 0;
  if ((long)uVar11 < 1) {
    uVar3 = uVar11;
  }
  uVar14 = uVar11 - uVar3;
  uVar2 = uVar14;
  if ((long)uVar14 < 0) {
    uVar2 = uVar14 + 1;
  }
  local_178 = lVar13;
  lStack_170 = lVar12;
  if (0 < (long)uVar3) {
    memset(auStack_1c0,0,uVar3 << 3);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffe) + uVar3;
  if (1 < (long)uVar14) {
    lVar4 = lVar1;
    if (lVar1 <= (long)(uVar3 + 2)) {
      lVar4 = uVar3 + 2;
    }
    memset(auStack_1c0 + uVar3 * 8,0,(lVar4 + ~uVar3) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar11) {
    memset(auStack_1c0 + ((long)uVar2 >> 1) * 0x10 + uVar3 * 8,0,((long)uVar14 % 2) * 8);
  }
  lVar1 = lVar6;
  if (lVar13 <= lVar6) {
    lVar1 = lVar13;
  }
  local_120 = 3;
  local_140 = alStack_110;
  local_138 = auStack_c0;
  uStack_128 = 3;
  local_130 = 3;
  local_148 = 0x3ff0000000000000;
                    /* try { // try from 016330a8 to 016330d7 has its CatchHandler @ 016331b4 */
  FUN_0070cf7c(lVar1,lVar12,lVar6,uVar5,uVar8,uVar10,uVar9,auStack_1c0,local_178,&local_148,
               &local_140);
  local_140 = local_168;
  local_138 = auStack_1c0;
  if ((param_4 & 1) == 0) {
                    /* try { // try from 016330fc to 01633107 has its CatchHandler @ 016331a8 */
    FUN_00a93c58(auStack_1c0,&local_140);
  }
  else {
                    /* try { // try from 016330e8 to 016330f3 has its CatchHandler @ 016331ac */
    FUN_00a9389c(auStack_1c0,&local_140);
  }
  local_120 = 3;
  local_140 = alStack_110;
  local_138 = auStack_c0;
  uStack_128 = 3;
  local_130 = 3;
  local_148 = 0xbff0000000000000;
                    /* try { // try from 0163313c to 0163315f has its CatchHandler @ 016331b0 */
  FUN_00710c18(lVar6,lStack_170,lVar1,uVar5,uVar8,auStack_1c0,local_178,*param_1,param_1[6],
               &local_148,&local_140);
  if (local_168[0] != 0) {
    free(*(void **)(local_168[0] + -8));
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016331d4  FUN_016331d4  size=52

void FUN_016331d4(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_3;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  uVar1 = param_3[1];
  uVar2 = *(undefined8 *)(param_2 + 8);
  param_1[2] = CONCAT44((float)((ulong)param_3[2] >> 0x20) -
                        (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20),
                        (float)param_3[2] - (float)*(undefined8 *)(param_2 + 0x10));
  param_1[1] = CONCAT44((float)((ulong)uVar1 >> 0x20) - (float)((ulong)uVar2 >> 0x20),
                        (float)uVar1 - (float)uVar2);
  param_1[3] = CONCAT44((float)((ulong)param_3[3] >> 0x20) -
                        (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20),
                        (float)param_3[3] - (float)*(undefined8 *)(param_2 + 0x18));
  return;
}


// ==== 01633208  FUN_01633208  size=52

void FUN_01633208(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_3;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  uVar1 = param_3[1];
  uVar2 = *(undefined8 *)(param_2 + 8);
  param_1[2] = CONCAT44((float)((ulong)param_3[2] >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20),
                        (float)param_3[2] + (float)*(undefined8 *)(param_2 + 0x10));
  param_1[1] = CONCAT44((float)((ulong)uVar1 >> 0x20) + (float)((ulong)uVar2 >> 0x20),
                        (float)uVar1 + (float)uVar2);
  param_1[3] = CONCAT44((float)((ulong)param_3[3] >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20),
                        (float)param_3[3] + (float)*(undefined8 *)(param_2 + 0x18));
  return;
}


// ==== 0163323c  FUN_0163323c  size=172

void FUN_0163323c(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar3 = (long *)FUN_0068b3fc(0x120);
  puVar1 = PTR_DAT_0199df90 + 0x10;
  lVar4 = *(long *)(param_2 + 8);
  *(undefined4 *)(plVar3 + 2) = *(undefined4 *)(param_2 + 0x10);
  *plVar3 = (long)puVar1;
  plVar3[1] = lVar4;
  uVar2 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined8 *)((long)plVar3 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined4 *)((long)plVar3 + 0x1c) = uVar2;
  lVar8 = *(long *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x48);
  lVar4 = *(long *)(param_2 + 0x40);
  lVar7 = *(long *)(param_2 + 0x28);
  lVar6 = *(long *)(param_2 + 0x20);
  plVar3[7] = *(long *)(param_2 + 0x38);
  plVar3[6] = lVar8;
  plVar3[9] = lVar5;
  plVar3[8] = lVar4;
  plVar3[5] = lVar7;
  plVar3[4] = lVar6;
  lVar6 = *(long *)(param_2 + 0x70);
  lVar5 = *(long *)(param_2 + 0x88);
  lVar4 = *(long *)(param_2 + 0x80);
  lVar8 = *(long *)(param_2 + 0x58);
  lVar7 = *(long *)(param_2 + 0x50);
  lVar10 = *(long *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x60);
  plVar3[0xf] = *(long *)(param_2 + 0x78);
  plVar3[0xe] = lVar6;
  plVar3[0x11] = lVar5;
  plVar3[0x10] = lVar4;
  plVar3[0xb] = lVar8;
  plVar3[10] = lVar7;
  plVar3[0xd] = lVar10;
  plVar3[0xc] = lVar9;
  lVar9 = *(long *)(param_2 + 0xa8);
  lVar8 = *(long *)(param_2 + 0xa0);
  lVar5 = *(long *)(param_2 + 0xb8);
  lVar4 = *(long *)(param_2 + 0xb0);
  lVar7 = *(long *)(param_2 + 0x98);
  lVar6 = *(long *)(param_2 + 0x90);
  plVar3[0x18] = *(long *)(param_2 + 0xc0);
  plVar3[0x15] = lVar9;
  plVar3[0x14] = lVar8;
  plVar3[0x17] = lVar5;
  plVar3[0x16] = lVar4;
  plVar3[0x13] = lVar7;
  plVar3[0x12] = lVar6;
  lVar6 = *(long *)(param_2 + 0xd0);
  lVar5 = *(long *)(param_2 + 0xe8);
  lVar4 = *(long *)(param_2 + 0xe0);
  plVar3[0x1b] = *(long *)(param_2 + 0xd8);
  plVar3[0x1a] = lVar6;
  plVar3[0x1d] = lVar5;
  plVar3[0x1c] = lVar4;
  lVar5 = *(long *)(param_2 + 0xf0);
  lVar4 = *(long *)(param_2 + 0x100);
  plVar3[0x1f] = *(long *)(param_2 + 0xf8);
  plVar3[0x1e] = lVar5;
  plVar3[0x20] = lVar4;
  lVar4 = *(long *)(param_2 + 0x110);
  *param_1 = plVar3;
  plVar3[0x22] = lVar4;
  return;
}


// ==== 016332e8  FUN_016332e8  size=656

void FUN_016332e8(long param_1,long param_2,undefined4 param_3,long param_4,long *param_5,
                 long *param_6,undefined8 *param_7,long *param_8,float *param_9,long *param_10,
                 long *param_11,long *param_12,long param_13)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  long lVar15;
  float fVar16;
  long lVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  *param_5 = (long)(PTR_DAT_0199df90 + 0x10);
  lVar5 = *param_6;
  *(int *)(param_5 + 2) = (int)param_6[1];
  param_5[1] = lVar5;
  uVar3 = *param_7;
  uVar1 = *(undefined4 *)(param_7 + 1);
  param_5[4] = param_1;
  param_5[5] = param_2;
  param_5[6] = param_4;
  *(undefined8 *)((long)param_5 + 0x14) = uVar3;
  *(undefined4 *)((long)param_5 + 0x1c) = uVar1;
  lVar5 = param_12[2];
  lVar18 = param_12[5];
  lVar17 = param_12[4];
  lVar15 = param_12[7];
  lVar12 = param_12[6];
  lVar7 = param_12[9];
  lVar4 = param_12[8];
  param_5[10] = param_12[3];
  param_5[9] = lVar5;
  param_5[0x10] = lVar7;
  param_5[0xf] = lVar4;
  param_5[0xe] = lVar15;
  param_5[0xd] = lVar12;
  param_5[0xc] = lVar18;
  param_5[0xb] = lVar17;
  lVar5 = param_12[10];
  lVar18 = param_12[0xd];
  lVar17 = param_12[0xc];
  lVar15 = param_12[0xf];
  lVar12 = param_12[0xe];
  lVar7 = param_12[0x11];
  lVar4 = param_12[0x10];
  param_5[0x12] = param_12[0xb];
  param_5[0x11] = lVar5;
  param_5[0x18] = lVar7;
  param_5[0x17] = lVar4;
  param_5[0x16] = lVar15;
  param_5[0x15] = lVar12;
  param_5[0x14] = lVar18;
  param_5[0x13] = lVar17;
  lVar5 = *param_12;
  param_5[8] = param_12[1];
  param_5[7] = lVar5;
  puVar2 = PTR_DAT_019a6ef8;
  lVar5 = *param_10;
  lVar7 = param_10[3];
  lVar4 = param_10[2];
  param_5[0x1b] = param_10[1];
  param_5[0x1a] = lVar5;
  param_5[0x1d] = lVar7;
  param_5[0x1c] = lVar4;
  lVar5 = param_10[6];
  lVar7 = param_10[5];
  lVar4 = param_10[4];
  param_5[0x22] = param_13;
  *param_5 = (long)(puVar2 + 0x10);
  param_5[0x20] = lVar5;
  param_5[0x1f] = lVar7;
  param_5[0x1e] = lVar4;
  lVar12 = param_8[1];
  lVar7 = *param_8;
  lVar4 = param_8[3];
  lVar5 = param_8[2];
  *(int *)(param_5 + 0x27) = (int)param_8[4];
  param_5[0x24] = lVar12;
  param_5[0x23] = lVar7;
  param_5[0x26] = lVar4;
  param_5[0x25] = lVar5;
  uVar8 = *(undefined8 *)(param_9 + 2);
  uVar3 = *(undefined8 *)param_9;
  uVar13 = *(undefined8 *)(param_9 + 6);
  uVar11 = *(undefined8 *)(param_9 + 4);
  *(float *)((long)param_5 + 0x15c) = param_9[8];
  *(undefined8 *)((long)param_5 + 0x144) = uVar8;
  *(undefined8 *)((long)param_5 + 0x13c) = uVar3;
  *(undefined8 *)((long)param_5 + 0x154) = uVar13;
  *(undefined8 *)((long)param_5 + 0x14c) = uVar11;
  lVar4 = *param_11;
  lVar5 = param_11[1];
  *(undefined4 *)((long)param_5 + 0x1b4) = param_3;
  fVar6 = *(float *)(param_5 + 0x26);
  param_5[0x35] = lVar4;
  *(int *)(param_5 + 0x36) = (int)lVar5;
  fVar14 = *(float *)(param_5 + 0x24);
  fVar19 = *(float *)((long)param_5 + 0x134);
  fVar16 = *(float *)(param_5 + 0x27);
  fVar21 = *(float *)(param_5 + 0x25);
  fVar20 = *(float *)((long)param_5 + 300);
  fVar9 = *(float *)(param_5 + 0x23);
  fVar22 = *(float *)((long)param_5 + 0x124);
  fVar23 = *(float *)((long)param_5 + 0x11c);
  fVar24 = fVar21 * fVar16 - fVar19 * fVar20;
  fVar26 = fVar19 * fVar22 - fVar21 * fVar6;
  fVar25 = fVar20 * fVar6 - fVar16 * fVar22;
  fVar10 = 1.0 / (fVar24 + fVar9 * (fVar23 + fVar25 * fVar26 * fVar14));
  *(float *)(param_5 + 0x2c) = fVar24 * fVar10;
  *(float *)((long)param_5 + 0x16c) = fVar25 * fVar10;
  *(float *)(param_5 + 0x2f) = fVar26 * fVar10;
  *(float *)((long)param_5 + 0x164) = fVar10 * (fVar19 * fVar14 - fVar23 * fVar16);
  *(float *)(param_5 + 0x2e) = fVar10 * (fVar16 * fVar9 - fVar14 * fVar6);
  *(float *)((long)param_5 + 0x17c) = fVar10 * (fVar6 * fVar23 - fVar9 * fVar19);
  *(float *)(param_5 + 0x2d) = fVar10 * (fVar23 * fVar20 - fVar21 * fVar14);
  *(float *)((long)param_5 + 0x174) = fVar10 * (fVar14 * fVar22 - fVar20 * fVar9);
  *(float *)(param_5 + 0x30) = fVar10 * (fVar9 * fVar21 - fVar22 * fVar23);
  fVar6 = param_9[4] * param_9[8] - param_9[7] * param_9[5];
  fVar9 = param_9[5] * param_9[6] - param_9[8] * param_9[3];
  fVar10 = param_9[7] * param_9[3] - param_9[4] * param_9[6];
  fVar14 = 1.0 / (fVar6 + *param_9 * (param_9[1] + fVar9 * fVar10 * param_9[2]));
  *(float *)((long)param_5 + 0x184) = fVar6 * fVar14;
  *(float *)(param_5 + 0x32) = fVar9 * fVar14;
  *(float *)((long)param_5 + 0x19c) = fVar10 * fVar14;
  *(float *)(param_5 + 0x31) = fVar14 * (param_9[7] * param_9[2] - param_9[1] * param_9[8]);
  *(float *)((long)param_5 + 0x194) = fVar14 * (param_9[8] * *param_9 - param_9[2] * param_9[6]);
  *(float *)(param_5 + 0x34) = fVar14 * (param_9[6] * param_9[1] - *param_9 * param_9[7]);
  *(float *)((long)param_5 + 0x18c) = fVar14 * (param_9[1] * param_9[5] - param_9[4] * param_9[2]);
  *(float *)(param_5 + 0x33) = fVar14 * (param_9[2] * param_9[3] - param_9[5] * *param_9);
  *(float *)((long)param_5 + 0x1a4) = fVar14 * (*param_9 * param_9[4] - param_9[3] * param_9[1]);
  return;
}


// ==== 01633578  FUN_01633578  size=432

void FUN_01633578(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *param_1 = *param_3;
  fVar1 = *(float *)(param_3 + 4);
  *(float *)(param_1 + 4) = fVar1;
  if (((NAN(fVar1)) &&
      (((*(float *)(param_2 + 0x1a8) != 0.0 || (*(float *)(param_2 + 0x1ac) != 0.0)) ||
       (*(float *)(param_2 + 0x1b0) != 0.0)))) && ((PTR_PTR_019971a8[0x10] & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                       "ImuModel: temperature NaN but bias temperature correction terms non-zero.",
                       0x49);
    fVar1 = *(float *)(param_3 + 4);
  }
  fVar2 = 0.0;
  fVar3 = 0.0;
  fVar4 = 0.0;
  if ((ABS(fVar1) != INFINITY) && (fVar3 = 0.0, fVar4 = 0.0, !NAN(ABS(fVar1)))) {
    fVar1 = fVar1 - *(float *)(param_2 + 0x1b4);
    fVar4 = fVar1 * *(float *)(param_2 + 0x1a8);
    fVar3 = fVar1 * *(float *)(param_2 + 0x1ac);
    fVar2 = fVar1 * *(float *)(param_2 + 0x1b0);
  }
  fVar4 = (*(float *)(param_3 + 1) - *(float *)(param_2 + 8)) - fVar4;
  fVar3 = (*(float *)((long)param_3 + 0xc) - *(float *)(param_2 + 0xc)) - fVar3;
  fVar5 = *(float *)(param_2 + 0x138);
  fVar2 = (*(float *)(param_3 + 2) - *(float *)(param_2 + 0x10)) - fVar2;
  fVar1 = *(float *)(param_2 + 300);
  fVar6 = *(float *)(param_2 + 0x120);
  param_1[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x130) >> 0x20) * fVar2 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x124) >> 0x20) * fVar3 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x118) >> 0x20) * fVar4,
                        (float)*(undefined8 *)(param_2 + 0x130) * fVar2 +
                        (float)*(undefined8 *)(param_2 + 0x124) * fVar3 +
                        (float)*(undefined8 *)(param_2 + 0x118) * fVar4);
  *(float *)(param_1 + 2) = fVar4 + fVar6 * (fVar3 + fVar1 * fVar2 * fVar5);
  fVar1 = *(float *)((long)param_3 + 0x14) - *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_3 + 3) - *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x15c);
  fVar2 = *(float *)((long)param_3 + 0x1c) - *(float *)(param_2 + 0x1c);
  fVar6 = *(float *)(param_2 + 0x150);
  fVar5 = *(float *)(param_2 + 0x144);
  *(ulong *)((long)param_1 + 0x14) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x154) >> 0x20) * fVar2 +
                (float)((ulong)*(undefined8 *)(param_2 + 0x148) >> 0x20) * fVar3 +
                (float)((ulong)*(undefined8 *)(param_2 + 0x13c) >> 0x20) * fVar1,
                (float)*(undefined8 *)(param_2 + 0x154) * fVar2 +
                (float)*(undefined8 *)(param_2 + 0x148) * fVar3 +
                (float)*(undefined8 *)(param_2 + 0x13c) * fVar1);
  *(float *)((long)param_1 + 0x1c) = fVar1 + fVar5 * (fVar3 + fVar6 * fVar2 * fVar4);
  return;
}


// ==== 01633728  FUN_01633728  size=244

void FUN_01633728(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  *param_1 = *param_3;
  pfVar2 = (float *)(param_3 + 4);
  pfVar1 = pfVar2;
  if (INFINITY <= ABS(*pfVar2)) {
    pfVar1 = (float *)(param_2 + 0x1b4);
  }
  if (ABS(*pfVar2) <= INFINITY) {
    pfVar2 = pfVar1;
  }
  fVar3 = *pfVar2;
  *(float *)(param_1 + 4) = fVar3;
  fVar6 = *(float *)(param_3 + 2);
  fVar8 = *(float *)(param_2 + 0x180);
  fVar4 = *(float *)(param_3 + 1);
  fVar5 = *(float *)((long)param_3 + 0xc);
  fVar3 = fVar3 - *(float *)(param_2 + 0x1b4);
  fVar9 = *(float *)(param_2 + 0x174);
  fVar7 = *(float *)(param_2 + 0x168);
  param_1[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x178) >> 0x20) * fVar6 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x16c) >> 0x20) * fVar5 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x160) >> 0x20) * fVar4 +
                        (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x1a8) >> 0x20) * fVar3,
                        (float)*(undefined8 *)(param_2 + 0x178) * fVar6 +
                        (float)*(undefined8 *)(param_2 + 0x16c) * fVar5 +
                        (float)*(undefined8 *)(param_2 + 0x160) * fVar4 +
                        (float)*(undefined8 *)(param_2 + 8) +
                        (float)*(undefined8 *)(param_2 + 0x1a8) * fVar3);
  *(float *)(param_1 + 2) =
       fVar3 + *(float *)(param_2 + 0x1b0) *
               (fVar7 + fVar4 * (fVar9 + fVar5 * fVar8 * fVar6) + *(float *)(param_2 + 0x10));
  fVar5 = *(float *)((long)param_3 + 0x1c);
  fVar3 = *(float *)((long)param_3 + 0x14);
  fVar4 = *(float *)(param_3 + 3);
  fVar6 = *(float *)(param_2 + 0x1a4);
  fVar7 = *(float *)(param_2 + 0x198);
  fVar8 = *(float *)(param_2 + 0x18c);
  *(ulong *)((long)param_1 + 0x14) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x19c) >> 0x20) * fVar5 +
                (float)((ulong)*(undefined8 *)(param_2 + 400) >> 0x20) * fVar4 +
                (float)((ulong)*(undefined8 *)(param_2 + 0x184) >> 0x20) * fVar3 +
                (float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20),
                (float)*(undefined8 *)(param_2 + 0x19c) * fVar5 +
                (float)*(undefined8 *)(param_2 + 400) * fVar4 +
                (float)*(undefined8 *)(param_2 + 0x184) * fVar3 +
                (float)*(undefined8 *)(param_2 + 0x14));
  *(float *)((long)param_1 + 0x1c) =
       fVar8 + fVar3 * (fVar7 + fVar4 * fVar6 * fVar5) + *(float *)(param_2 + 0x1c);
  return;
}


// ==== 0163381c  FUN_0163381c  size=288

void FUN_0163381c(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  plVar2 = (long *)FUN_0068b3fc(0x1c0);
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  plVar2[1] = *(long *)(param_2 + 8);
  *(undefined4 *)(plVar2 + 2) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined8 *)((long)plVar2 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined4 *)((long)plVar2 + 0x1c) = uVar4;
  lVar3 = *(long *)(param_2 + 0x20);
  lVar9 = *(long *)(param_2 + 0x38);
  lVar6 = *(long *)(param_2 + 0x30);
  lVar16 = *(long *)(param_2 + 0x48);
  lVar15 = *(long *)(param_2 + 0x40);
  plVar2[5] = *(long *)(param_2 + 0x28);
  plVar2[4] = lVar3;
  plVar2[7] = lVar9;
  plVar2[6] = lVar6;
  lVar9 = *(long *)(param_2 + 0x70);
  lVar6 = *(long *)(param_2 + 0x88);
  lVar3 = *(long *)(param_2 + 0x80);
  lVar12 = *(long *)(param_2 + 0x58);
  lVar10 = *(long *)(param_2 + 0x50);
  lVar14 = *(long *)(param_2 + 0x68);
  lVar13 = *(long *)(param_2 + 0x60);
  plVar2[0xf] = *(long *)(param_2 + 0x78);
  plVar2[0xe] = lVar9;
  plVar2[0x11] = lVar6;
  plVar2[0x10] = lVar3;
  plVar2[9] = lVar16;
  plVar2[8] = lVar15;
  plVar2[0xb] = lVar12;
  plVar2[10] = lVar10;
  plVar2[0xd] = lVar14;
  plVar2[0xc] = lVar13;
  lVar13 = *(long *)(param_2 + 0xa8);
  lVar12 = *(long *)(param_2 + 0xa0);
  lVar6 = *(long *)(param_2 + 0xb8);
  lVar3 = *(long *)(param_2 + 0xb0);
  lVar10 = *(long *)(param_2 + 0x98);
  lVar9 = *(long *)(param_2 + 0x90);
  plVar2[0x18] = *(long *)(param_2 + 0xc0);
  plVar2[0x15] = lVar13;
  plVar2[0x14] = lVar12;
  plVar2[0x17] = lVar6;
  plVar2[0x16] = lVar3;
  plVar2[0x13] = lVar10;
  plVar2[0x12] = lVar9;
  lVar9 = *(long *)(param_2 + 0xd0);
  lVar6 = *(long *)(param_2 + 0xe8);
  lVar3 = *(long *)(param_2 + 0xe0);
  plVar2[0x1b] = *(long *)(param_2 + 0xd8);
  plVar2[0x1a] = lVar9;
  plVar2[0x1d] = lVar6;
  plVar2[0x1c] = lVar3;
  puVar1 = PTR_DAT_019a6ef8;
  lVar6 = *(long *)(param_2 + 0xf0);
  lVar3 = *(long *)(param_2 + 0x100);
  plVar2[0x1f] = *(long *)(param_2 + 0xf8);
  plVar2[0x1e] = lVar6;
  plVar2[0x20] = lVar3;
  lVar3 = *(long *)(param_2 + 0x110);
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[0x22] = lVar3;
  lVar10 = *(long *)(param_2 + 0x120);
  lVar9 = *(long *)(param_2 + 0x118);
  lVar6 = *(long *)(param_2 + 0x130);
  lVar3 = *(long *)(param_2 + 0x128);
  *(undefined4 *)(plVar2 + 0x27) = *(undefined4 *)(param_2 + 0x138);
  plVar2[0x24] = lVar10;
  plVar2[0x23] = lVar9;
  plVar2[0x26] = lVar6;
  plVar2[0x25] = lVar3;
  uVar7 = *(undefined8 *)(param_2 + 0x144);
  uVar5 = *(undefined8 *)(param_2 + 0x13c);
  uVar11 = *(undefined8 *)(param_2 + 0x154);
  uVar8 = *(undefined8 *)(param_2 + 0x14c);
  *(undefined4 *)((long)plVar2 + 0x15c) = *(undefined4 *)(param_2 + 0x15c);
  *(undefined8 *)((long)plVar2 + 0x144) = uVar7;
  *(undefined8 *)((long)plVar2 + 0x13c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x154) = uVar11;
  *(undefined8 *)((long)plVar2 + 0x14c) = uVar8;
  lVar6 = *(long *)(param_2 + 0x168);
  lVar3 = *(long *)(param_2 + 0x160);
  lVar10 = *(long *)(param_2 + 0x178);
  lVar9 = *(long *)(param_2 + 0x170);
  *(undefined4 *)(plVar2 + 0x30) = *(undefined4 *)(param_2 + 0x180);
  plVar2[0x2d] = lVar6;
  plVar2[0x2c] = lVar3;
  plVar2[0x2f] = lVar10;
  plVar2[0x2e] = lVar9;
  uVar7 = *(undefined8 *)(param_2 + 0x18c);
  uVar5 = *(undefined8 *)(param_2 + 0x184);
  uVar11 = *(undefined8 *)(param_2 + 0x19c);
  uVar8 = *(undefined8 *)(param_2 + 0x194);
  *(undefined4 *)((long)plVar2 + 0x1a4) = *(undefined4 *)(param_2 + 0x1a4);
  *(undefined8 *)((long)plVar2 + 0x18c) = uVar7;
  *(undefined8 *)((long)plVar2 + 0x184) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x19c) = uVar11;
  *(undefined8 *)((long)plVar2 + 0x194) = uVar8;
  lVar3 = *(long *)(param_2 + 0x1a8);
  *(undefined4 *)(plVar2 + 0x36) = *(undefined4 *)(param_2 + 0x1b0);
  plVar2[0x35] = lVar3;
  uVar4 = *(undefined4 *)(param_2 + 0x1b4);
  *param_1 = plVar2;
  *(undefined4 *)((long)plVar2 + 0x1b4) = uVar4;
  return;
}


// ==== 0163393c  FUN_0163393c  size=3660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0163393c(long param_1,long param_2,long param_3,long *param_4,long *param_5,
                 undefined8 *param_6,long *param_7,long *param_8,long *param_9,long *param_10,
                 long *param_11,long *param_12,long param_13)

{
  ulong uVar1;
  undefined4 *puVar2;
  ulong *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void **ppvVar8;
  undefined8 uVar9;
  undefined *puVar10;
  bool bVar11;
  float *pfVar12;
  undefined4 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  float *pfVar17;
  long lVar18;
  float *pfVar19;
  float *pfVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  float *pfVar28;
  ulong unaff_x26;
  ulong uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  long lVar36;
  long lVar37;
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
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  void *local_c8;
  void *local_c0;
  undefined8 local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  void **local_90;
  void **local_88;
  float *local_80;
  ulong uStack_78;
  
  *param_4 = (long)(PTR_DAT_0199df90 + 0x10);
  lVar18 = *param_5;
  *(int *)(param_4 + 2) = (int)param_5[1];
  param_4[1] = lVar18;
  uVar16 = *param_6;
  uVar6 = *(undefined4 *)(param_6 + 1);
  param_4[4] = param_1;
  param_4[5] = param_2;
  param_4[6] = param_3;
  *(undefined8 *)((long)param_4 + 0x14) = uVar16;
  *(undefined4 *)((long)param_4 + 0x1c) = uVar6;
  lVar18 = param_12[2];
  lVar37 = param_12[5];
  lVar36 = param_12[4];
  lVar27 = param_12[7];
  lVar25 = param_12[6];
  lVar23 = param_12[9];
  lVar15 = param_12[8];
  param_4[10] = param_12[3];
  param_4[9] = lVar18;
  param_4[0x10] = lVar23;
  param_4[0xf] = lVar15;
  param_4[0xe] = lVar27;
  param_4[0xd] = lVar25;
  param_4[0xc] = lVar37;
  param_4[0xb] = lVar36;
  lVar18 = param_12[10];
  lVar37 = param_12[0xd];
  lVar36 = param_12[0xc];
  lVar27 = param_12[0xf];
  lVar25 = param_12[0xe];
  lVar23 = param_12[0x11];
  lVar15 = param_12[0x10];
  param_4[0x12] = param_12[0xb];
  param_4[0x11] = lVar18;
  param_4[0x18] = lVar23;
  param_4[0x17] = lVar15;
  param_4[0x16] = lVar27;
  param_4[0x15] = lVar25;
  param_4[0x14] = lVar37;
  param_4[0x13] = lVar36;
  puVar10 = PTR_DAT_019a6f00;
  uVar9 = _UNK_004137b8;
  uVar16 = _DAT_004137b0;
  lVar18 = *param_12;
  param_4[8] = param_12[1];
  param_4[7] = lVar18;
  lVar18 = *param_9;
  lVar23 = param_9[3];
  lVar15 = param_9[2];
  param_4[0x1b] = param_9[1];
  param_4[0x1a] = lVar18;
  param_4[0x1d] = lVar23;
  param_4[0x1c] = lVar15;
  lVar18 = param_9[6];
  lVar23 = param_9[5];
  lVar15 = param_9[4];
  param_4[0x22] = param_13;
  *param_4 = (long)(puVar10 + 0x10);
  param_4[0x20] = lVar18;
  param_4[0x1f] = lVar23;
  param_4[0x1e] = lVar15;
  lVar15 = param_7[1];
  lVar18 = *param_7;
  lVar25 = param_7[3];
  lVar23 = param_7[2];
  *(int *)(param_4 + 0x27) = (int)param_7[4];
  param_4[0x24] = lVar15;
  param_4[0x23] = lVar18;
  param_4[0x26] = lVar25;
  param_4[0x25] = lVar23;
  *(undefined8 *)((long)param_4 + 0x144) = uVar9;
  *(undefined8 *)((long)param_4 + 0x13c) = uVar16;
  *(undefined8 *)((long)param_4 + 0x154) = uVar9;
  *(undefined8 *)((long)param_4 + 0x14c) = uVar16;
  *(undefined4 *)((long)param_4 + 0x15c) = 0x3f800000;
  lVar25 = param_8[1];
  lVar23 = *param_8;
  lVar15 = param_8[3];
  lVar18 = param_8[2];
  *(int *)(param_4 + 0x30) = (int)param_8[4];
  param_4[0x2d] = lVar25;
  param_4[0x2c] = lVar23;
  param_4[0x2f] = lVar15;
  param_4[0x2e] = lVar18;
  *(undefined8 *)((long)param_4 + 0x18c) = uVar9;
  *(undefined8 *)((long)param_4 + 0x184) = uVar16;
  *(undefined8 *)((long)param_4 + 0x19c) = uVar9;
  *(undefined8 *)((long)param_4 + 0x194) = uVar16;
  *(undefined4 *)((long)param_4 + 0x1a4) = 0x3f800000;
  param_4[0x36] = 0;
  param_4[0x37] = 0;
  param_4[0x35] = 0;
  lVar18 = param_10[1] - *param_10;
  if (lVar18 == 0) {
    pfVar12 = (float *)0x0;
    pfVar28 = (float *)0x0;
  }
  else {
    if (lVar18 < 0) {
                    /* try { // try from 01634780 to 01634787 has its CatchHandler @ 01634788 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_4 + 0x35);
    }
                    /* try { // try from 01633a70 to 01633a77 has its CatchHandler @ 01634788 */
    pfVar12 = (float *)FUN_0068b3fc(lVar18);
    param_4[0x35] = (long)pfVar12;
    param_4[0x36] = (long)pfVar12;
    param_4[0x37] = (long)(pfVar12 + (lVar18 >> 4) * 4);
    pfVar17 = (float *)param_10[1];
    pfVar28 = pfVar12;
    for (pfVar19 = (float *)*param_10; pfVar19 != pfVar17; pfVar19 = pfVar19 + 4) {
      *pfVar28 = *pfVar19;
      uVar16 = *(undefined8 *)(pfVar19 + 1);
      pfVar28[3] = pfVar19[3];
      *(undefined8 *)(pfVar28 + 1) = uVar16;
      pfVar28 = pfVar28 + 4;
    }
    param_4[0x36] = (long)pfVar28;
  }
  param_4[0x38] = 0;
  param_4[0x39] = 0;
  param_4[0x3a] = 0;
  uVar22 = param_11[1] - *param_11;
  if (uVar22 == 0) {
    if (pfVar12 == pfVar28) goto LAB_0163475c;
  }
  else {
    if ((long)uVar22 < 0) {
                    /* try { // try from 01634778 to 0163477f has its CatchHandler @ 016347b4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_4 + 0x38);
    }
                    /* try { // try from 01633aec to 01633af3 has its CatchHandler @ 016347b4 */
    puVar13 = (undefined4 *)FUN_0068b3fc(uVar22);
    param_4[0x38] = (long)puVar13;
    param_4[0x39] = (long)puVar13;
    param_4[0x3a] = (long)(puVar13 + ((long)uVar22 >> 4) * 4);
    puVar5 = (undefined4 *)param_11[1];
    puVar7 = puVar13;
    for (puVar2 = (undefined4 *)*param_11; puVar2 != puVar5; puVar2 = puVar2 + 4) {
      *puVar7 = *puVar2;
      uVar16 = *(undefined8 *)(puVar2 + 1);
      puVar7[3] = puVar2[3];
      *(undefined8 *)(puVar7 + 1) = uVar16;
      puVar7 = puVar7 + 4;
    }
    param_4[0x39] = (long)puVar7;
    if (pfVar12 == pfVar28) {
LAB_0163475c:
                    /* try { // try from 0163475c to 01634777 has its CatchHandler @ 01634814 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(!accelTemperatureOffsetPairs_.empty())",
                   "PiecewiseLinearTemperatureImuModel requires a non-empty accelTempOffsetPairs.",
                   0x4d);
    }
    if (puVar7 != puVar13) {
      fVar40 = *(float *)((long)param_4 + 0x134);
      fVar38 = *(float *)((long)param_4 + 300);
      fVar43 = *(float *)(param_4 + 0x26);
      fVar34 = *(float *)(param_4 + 0x24);
      fVar35 = *(float *)(param_4 + 0x25);
      fVar39 = *(float *)(param_4 + 0x27);
      fVar41 = *(float *)((long)param_4 + 0x124);
      fVar30 = *(float *)(param_4 + 0x23);
      fVar32 = *(float *)((long)param_4 + 0x11c);
      fVar46 = *(float *)((long)param_4 + 0x17c);
      fVar47 = *(float *)((long)param_4 + 0x174);
      fVar48 = *(float *)(param_4 + 0x2f);
      fVar52 = *(float *)(param_4 + 0x2d);
      fVar44 = *(float *)(param_4 + 0x2e);
      fVar45 = *(float *)(param_4 + 0x30);
      fVar49 = *(float *)((long)param_4 + 0x16c);
      fVar50 = *(float *)(param_4 + 0x2c);
      fVar51 = *(float *)((long)param_4 + 0x164);
      fVar53 = fVar35 * fVar39 - fVar40 * fVar38;
      fVar55 = fVar40 * fVar41 - fVar35 * fVar43;
      fVar54 = fVar38 * fVar43 - fVar39 * fVar41;
      fVar57 = fVar44 * fVar45 - fVar46 * fVar47;
      fVar56 = fVar46 * fVar49 - fVar44 * fVar48;
      fVar42 = fVar47 * fVar48 - fVar45 * fVar49;
      fVar31 = 1.0 / (fVar53 + fVar30 * (fVar32 + fVar54 * fVar55 * fVar34));
      fVar33 = 1.0 / (fVar57 + fVar50 * (fVar51 + fVar42 * fVar56 * fVar52));
      *(float *)((long)param_4 + 0x13c) = fVar53 * fVar31;
      *(float *)(param_4 + 0x29) = fVar54 * fVar31;
      *(float *)((long)param_4 + 0x154) = fVar55 * fVar31;
      *(float *)(param_4 + 0x28) = fVar31 * (fVar40 * fVar34 - fVar32 * fVar39);
      *(float *)((long)param_4 + 0x14c) = fVar31 * (fVar39 * fVar30 - fVar34 * fVar43);
      *(float *)(param_4 + 0x2b) = fVar31 * (fVar43 * fVar32 - fVar30 * fVar40);
      *(float *)((long)param_4 + 0x144) = fVar31 * (fVar32 * fVar38 - fVar35 * fVar34);
      *(float *)(param_4 + 0x2a) = fVar31 * (fVar34 * fVar41 - fVar38 * fVar30);
      *(float *)((long)param_4 + 0x15c) = fVar31 * (fVar30 * fVar35 - fVar41 * fVar32);
      *(float *)((long)param_4 + 0x184) = fVar57 * fVar33;
      *(float *)(param_4 + 0x32) = fVar42 * fVar33;
      *(float *)((long)param_4 + 0x19c) = fVar56 * fVar33;
      *(float *)(param_4 + 0x31) = fVar33 * (fVar46 * fVar52 - fVar51 * fVar45);
      *(float *)((long)param_4 + 0x194) = fVar33 * (fVar45 * fVar50 - fVar52 * fVar48);
      *(float *)(param_4 + 0x34) = fVar33 * (fVar48 * fVar51 - fVar50 * fVar46);
      *(float *)((long)param_4 + 0x18c) = fVar33 * (fVar51 * fVar47 - fVar44 * fVar52);
      *(float *)(param_4 + 0x33) = fVar33 * (fVar52 * fVar49 - fVar47 * fVar50);
      *(float *)((long)param_4 + 0x1a4) = fVar33 * (fVar50 * fVar44 - fVar49 * fVar51);
                    /* try { // try from 01633cdc to 01633d37 has its CatchHandler @ 016347b0 */
      uVar14 = FUN_016ec6a0();
      if ((uVar14 & 1) == 0) {
        FUN_01636644(pfVar12,pfVar28);
      }
      else {
        lVar18 = (long)pfVar28 - (long)pfVar12;
        local_b0 = (void *)0x0;
        local_a8 = (void *)0x0;
        local_a0 = 0;
        local_c8 = (void *)0x0;
        local_c0 = (void *)0x0;
        local_b8 = 0;
        if (0x1f < lVar18) {
          if (lVar18 < 0x200) {
            if (pfVar12 + 4 != pfVar28) {
              fVar30 = pfVar12[4];
              fVar31 = *pfVar12;
              if (fVar31 <= fVar30) {
                pfVar19 = pfVar12 + 8;
                do {
                  pfVar17 = pfVar19;
                  if (pfVar28 <= pfVar17) break;
                  bVar11 = fVar30 <= *pfVar17;
                  pfVar19 = pfVar17 + 4;
                  fVar30 = *pfVar17;
                } while (bVar11);
              }
              else {
                lVar18 = 0;
                do {
                  lVar15 = lVar18;
                  pfVar17 = (float *)((long)pfVar12 + lVar15 + 0x20);
                  if (pfVar28 <= pfVar17) break;
                  fVar32 = *(float *)((long)pfVar12 + lVar15 + 0x20);
                  bVar11 = fVar32 < fVar30;
                  lVar18 = lVar15 + 0x10;
                  fVar30 = fVar32;
                } while (bVar11);
                if ((pfVar12 < (float *)((long)pfVar12 + lVar15 + 0x10)) && (lVar15 != -0x20)) {
                  lVar18 = 0;
                  pfVar19 = pfVar12 + 4;
                  while( true ) {
                    lVar23 = lVar15 + lVar18;
                    uVar16 = *(undefined8 *)(pfVar19 + -3);
                    fVar30 = pfVar19[-1];
                    pfVar19[-4] = *(float *)((long)pfVar12 + lVar23 + 0x10);
                    pfVar19[-3] = *(float *)((long)pfVar12 + lVar23 + 0x14);
                    pfVar19[-2] = *(float *)((long)pfVar12 + lVar23 + 0x18);
                    pfVar19[-1] = *(float *)((long)pfVar12 + lVar23 + 0x1c);
                    *(float *)((long)pfVar12 + lVar23 + 0x10) = fVar31;
                    *(undefined8 *)((long)pfVar12 + lVar23 + 0x14) = uVar16;
                    *(float *)((long)pfVar12 + lVar23 + 0x1c) = fVar30;
                    if ((float *)((long)pfVar12 + lVar18 + lVar15) <= pfVar19) break;
                    fVar31 = *pfVar19;
                    lVar18 = lVar18 + -0x10;
                    pfVar19 = pfVar19 + 4;
                  }
                }
              }
              pfVar19 = pfVar17 + 4;
              if (pfVar17 != pfVar12) {
                pfVar19 = pfVar17;
              }
              for (; pfVar19 < pfVar28; pfVar19 = pfVar19 + 4) {
                fVar32 = *pfVar19;
                fVar33 = pfVar19[1];
                fVar30 = pfVar19[2];
                fVar31 = pfVar19[3];
                pfVar20 = pfVar19;
                pfVar17 = pfVar12;
                if ((long)pfVar19 - (long)pfVar12 != 0) {
                  uVar14 = (long)pfVar19 - (long)pfVar12 >> 4;
                  do {
                    uVar29 = uVar14 >> 1;
                    uVar24 = uVar14 + ~uVar29;
                    uVar14 = uVar29;
                    if (pfVar17[uVar29 * 4] <= fVar32) {
                      pfVar17 = pfVar17 + uVar29 * 4 + 4;
                      uVar14 = uVar24;
                    }
                  } while (uVar14 != 0);
                }
                while (pfVar17 < pfVar20) {
                  uVar16 = *(undefined8 *)(pfVar20 + -2);
                  pfVar20[-3] = fVar33;
                  pfVar20[-2] = fVar30;
                  pfVar20[-1] = fVar31;
                  *(undefined8 *)(pfVar20 + 2) = uVar16;
                  *(undefined8 *)pfVar20 = *(undefined8 *)(pfVar20 + -4);
                  pfVar20 = pfVar20 + -4;
                }
                *pfVar17 = fVar32;
                pfVar17[1] = fVar33;
                pfVar17[2] = fVar30;
                pfVar17[3] = fVar31;
              }
            }
          }
          else {
            uVar24 = lVar18 >> 4;
            uVar14 = 0;
            local_90 = &local_b0;
            local_88 = &local_c8;
            local_98[0] = 7;
            uVar29 = uVar24;
            do {
              uVar21 = uVar29 >> 1;
              uVar14 = uVar29 & 1 | uVar14;
              bVar11 = 0x3f < uVar29;
              uVar29 = uVar21;
            } while (bVar11);
            uVar14 = uVar14 + uVar21;
            do {
              ppvVar8 = local_88;
              if (pfVar12 + 4 == pfVar28) {
                uVar29 = 1;
                uVar21 = uVar29;
                if (1 < (long)uVar14) goto LAB_01634064;
              }
              else {
                fVar30 = pfVar12[4];
                fVar31 = *pfVar12;
                if (fVar31 <= fVar30) {
                  pfVar19 = pfVar12 + 8;
                  do {
                    pfVar17 = pfVar19;
                    if (pfVar28 <= pfVar17) break;
                    bVar11 = fVar30 <= *pfVar17;
                    pfVar19 = pfVar17 + 4;
                    fVar30 = *pfVar17;
                  } while (bVar11);
                }
                else {
                  lVar18 = 0;
                  do {
                    lVar15 = lVar18;
                    pfVar17 = (float *)((long)pfVar12 + lVar15 + 0x20);
                    if (pfVar28 <= pfVar17) break;
                    fVar32 = *(float *)((long)pfVar12 + lVar15 + 0x20);
                    bVar11 = fVar32 < fVar30;
                    lVar18 = lVar15 + 0x10;
                    fVar30 = fVar32;
                  } while (bVar11);
                  pfVar19 = (float *)((long)pfVar12 + lVar15 + 0x10);
                  if ((pfVar12 < pfVar19) && (pfVar20 = pfVar12 + 4, lVar15 != -0x20)) {
                    while( true ) {
                      uVar16 = *(undefined8 *)(pfVar20 + -3);
                      fVar30 = pfVar20[-1];
                      pfVar20[-4] = *pfVar19;
                      pfVar20[-3] = pfVar19[1];
                      pfVar20[-2] = pfVar19[2];
                      pfVar20[-1] = pfVar19[3];
                      *pfVar19 = fVar31;
                      *(undefined8 *)(pfVar19 + 1) = uVar16;
                      pfVar19[3] = fVar30;
                      pfVar19 = pfVar19 + -4;
                      if (pfVar19 <= pfVar20) break;
                      fVar31 = *pfVar20;
                      pfVar20 = pfVar20 + 4;
                    }
                  }
                }
                uVar29 = (long)pfVar17 - (long)pfVar12 >> 4;
                uVar21 = uVar29;
                if ((long)uVar29 < (long)uVar14) {
LAB_01634064:
                  uVar29 = uVar14;
                  if ((long)uVar24 <= (long)uVar14) {
                    uVar29 = uVar24;
                  }
                  pfVar19 = pfVar12 + uVar21 * 4 + 4;
                  if (uVar21 != 0) {
                    pfVar19 = pfVar12 + uVar21 * 4;
                  }
                  for (; pfVar19 < pfVar12 + uVar29 * 4; pfVar19 = pfVar19 + 4) {
                    fVar32 = *pfVar19;
                    fVar33 = pfVar19[1];
                    fVar30 = pfVar19[2];
                    fVar31 = pfVar19[3];
                    pfVar20 = pfVar19;
                    pfVar17 = pfVar12;
                    if ((long)pfVar19 - (long)pfVar12 != 0) {
                      uVar21 = (long)pfVar19 - (long)pfVar12 >> 4;
                      do {
                        uVar26 = uVar21 >> 1;
                        uVar1 = uVar21 + ~uVar26;
                        uVar21 = uVar26;
                        if (pfVar17[uVar26 * 4] <= fVar32) {
                          pfVar17 = pfVar17 + uVar26 * 4 + 4;
                          uVar21 = uVar1;
                        }
                      } while (uVar21 != 0);
                    }
                    while (pfVar17 < pfVar20) {
                      uVar16 = *(undefined8 *)(pfVar20 + -2);
                      pfVar20[-3] = fVar33;
                      pfVar20[-2] = fVar30;
                      pfVar20[-1] = fVar31;
                      *(undefined8 *)(pfVar20 + 2) = uVar16;
                      *(undefined8 *)pfVar20 = *(undefined8 *)(pfVar20 + -4);
                      pfVar20 = pfVar20 + -4;
                    }
                    *pfVar17 = fVar32;
                    pfVar17[1] = fVar33;
                    pfVar17[2] = fVar30;
                    pfVar17[3] = fVar31;
                  }
                }
              }
              puVar3 = (ulong *)local_88[1];
              local_80 = pfVar12;
              uStack_78 = uVar29;
              if (puVar3 < local_88[2]) {
                puVar3[1] = uVar29;
                *puVar3 = (ulong)pfVar12;
                local_88[1] = puVar3 + 2;
              }
              else {
                    /* try { // try from 01634138 to 01634143 has its CatchHandler @ 016347ac */
                FUN_00732258(local_88,&local_80);
              }
              pvVar4 = *ppvVar8;
              lVar18 = (long)ppvVar8[1] - (long)pvVar4;
              while (uVar21 = lVar18 >> 4, 1 < uVar21) {
                lVar15 = uVar21 - 2;
                if (lVar18 < 0x21) {
                  lVar25 = *(long *)((long)pvVar4 + lVar15 * 0x10 + 8);
                  lVar23 = *(long *)((long)pvVar4 + uVar21 * 0x10 + -8);
LAB_016341f0:
                  if (lVar23 < lVar25) break;
                  uVar22 = uVar22 & 0xffffffffffff0000;
                  FUN_01634dac(local_98,lVar15,uVar22);
                }
                else {
                  lVar25 = *(long *)((long)pvVar4 + lVar15 * 0x10 + 8);
                  lVar23 = *(long *)((long)pvVar4 + uVar21 * 0x10 + -8);
                  lVar27 = *(long *)((long)pvVar4 + (uVar21 - 3) * 0x10 + 8);
                  if ((lVar23 + lVar25 < lVar27) &&
                     ((lVar18 < 0x31 ||
                      (lVar25 + lVar27 < *(long *)((long)pvVar4 + uVar21 * 0x10 + -0x38)))))
                  goto LAB_016341f0;
                  lVar18 = uVar21 - 3;
                  if (lVar23 <= lVar27) {
                    lVar18 = lVar15;
                  }
                  unaff_x26 = unaff_x26 & 0xffffffffffff0000;
                    /* try { // try from 01634168 to 01634207 has its CatchHandler @ 016347d0 */
                  FUN_01634dac(local_98,lVar18,unaff_x26);
                }
                pvVar4 = *local_88;
                ppvVar8 = local_88;
                lVar18 = (long)local_88[1] - (long)pvVar4;
              }
              uVar24 = uVar24 - uVar29;
              pfVar12 = pfVar12 + uVar29 * 4;
            } while (uVar24 != 0);
            pvVar4 = *ppvVar8;
            lVar18 = (long)ppvVar8[1] - (long)pvVar4;
            while (uVar14 = lVar18 >> 4, 1 < uVar14) {
              lVar15 = uVar14 - 2;
              if ((0x20 < lVar18) &&
                 (lVar15 = uVar14 - 3,
                 *(long *)((long)pvVar4 + uVar14 * 0x10 + -8) <=
                 *(long *)((long)pvVar4 + (uVar14 - 3) * 0x10 + 8))) {
                lVar15 = uVar14 - 2;
              }
              pfVar12 = (float *)((ulong)pfVar12 & 0xffffffffffff0000);
                    /* try { // try from 01634528 to 01634533 has its CatchHandler @ 016347a8 */
              FUN_01634dac(local_98,lVar15,pfVar12);
              pvVar4 = *local_88;
              lVar18 = (long)local_88[1] - (long)pvVar4;
            }
          }
        }
        if (local_c8 != (void *)0x0) {
          local_c0 = local_c8;
          free(local_c8);
        }
        if (local_b0 != (void *)0x0) {
          local_a8 = local_b0;
          free(local_b0);
        }
      }
      pfVar28 = (float *)param_4[0x38];
      pfVar12 = (float *)param_4[0x39];
      uVar14 = FUN_016ec6a0();
      if ((uVar14 & 1) == 0) {
        FUN_01636644(pfVar28,pfVar12);
      }
      else {
        lVar18 = (long)pfVar12 - (long)pfVar28;
        local_b0 = (void *)0x0;
        local_a8 = (void *)0x0;
        local_a0 = 0;
        local_c8 = (void *)0x0;
        local_c0 = (void *)0x0;
        local_b8 = 0;
        if (0x1f < lVar18) {
          if (lVar18 < 0x200) {
            if (pfVar28 + 4 != pfVar12) {
              fVar30 = pfVar28[4];
              fVar31 = *pfVar28;
              if (fVar31 <= fVar30) {
                pfVar19 = pfVar28 + 8;
                do {
                  pfVar17 = pfVar19;
                  if (pfVar12 <= pfVar17) break;
                  bVar11 = fVar30 <= *pfVar17;
                  pfVar19 = pfVar17 + 4;
                  fVar30 = *pfVar17;
                } while (bVar11);
              }
              else {
                lVar18 = 0;
                do {
                  lVar15 = lVar18;
                  pfVar17 = (float *)((long)pfVar28 + lVar15 + 0x20);
                  if (pfVar12 <= pfVar17) break;
                  fVar32 = *(float *)((long)pfVar28 + lVar15 + 0x20);
                  bVar11 = fVar32 < fVar30;
                  lVar18 = lVar15 + 0x10;
                  fVar30 = fVar32;
                } while (bVar11);
                if ((pfVar28 < (float *)((long)pfVar28 + lVar15 + 0x10)) && (lVar15 != -0x20)) {
                  lVar18 = 0;
                  pfVar19 = pfVar28 + 4;
                  while( true ) {
                    lVar23 = lVar15 + lVar18;
                    uVar16 = *(undefined8 *)(pfVar19 + -3);
                    fVar30 = pfVar19[-1];
                    pfVar19[-4] = *(float *)((long)pfVar28 + lVar23 + 0x10);
                    pfVar19[-3] = *(float *)((long)pfVar28 + lVar23 + 0x14);
                    pfVar19[-2] = *(float *)((long)pfVar28 + lVar23 + 0x18);
                    pfVar19[-1] = *(float *)((long)pfVar28 + lVar23 + 0x1c);
                    *(float *)((long)pfVar28 + lVar23 + 0x10) = fVar31;
                    *(undefined8 *)((long)pfVar28 + lVar23 + 0x14) = uVar16;
                    *(float *)((long)pfVar28 + lVar23 + 0x1c) = fVar30;
                    if ((float *)((long)pfVar28 + lVar18 + lVar15) <= pfVar19) break;
                    fVar31 = *pfVar19;
                    lVar18 = lVar18 + -0x10;
                    pfVar19 = pfVar19 + 4;
                  }
                }
              }
              pfVar19 = pfVar17 + 4;
              if (pfVar17 != pfVar28) {
                pfVar19 = pfVar17;
              }
              for (; pfVar19 < pfVar12; pfVar19 = pfVar19 + 4) {
                fVar32 = *pfVar19;
                fVar33 = pfVar19[1];
                fVar30 = pfVar19[2];
                fVar31 = pfVar19[3];
                pfVar20 = pfVar19;
                pfVar17 = pfVar28;
                if ((long)pfVar19 - (long)pfVar28 != 0) {
                  uVar22 = (long)pfVar19 - (long)pfVar28 >> 4;
                  do {
                    uVar24 = uVar22 >> 1;
                    uVar14 = uVar22 + ~uVar24;
                    uVar22 = uVar24;
                    if (pfVar17[uVar24 * 4] <= fVar32) {
                      pfVar17 = pfVar17 + uVar24 * 4 + 4;
                      uVar22 = uVar14;
                    }
                  } while (uVar22 != 0);
                }
                while (pfVar17 < pfVar20) {
                  uVar16 = *(undefined8 *)(pfVar20 + -2);
                  pfVar20[-3] = fVar33;
                  pfVar20[-2] = fVar30;
                  pfVar20[-1] = fVar31;
                  *(undefined8 *)(pfVar20 + 2) = uVar16;
                  *(undefined8 *)pfVar20 = *(undefined8 *)(pfVar20 + -4);
                  pfVar20 = pfVar20 + -4;
                }
                *pfVar17 = fVar32;
                pfVar17[1] = fVar33;
                pfVar17[2] = fVar30;
                pfVar17[3] = fVar31;
              }
            }
          }
          else {
            uVar24 = lVar18 >> 4;
            uVar14 = 0;
            local_90 = &local_b0;
            local_88 = &local_c8;
            local_98[0] = 7;
            uVar29 = uVar24;
            do {
              uVar21 = uVar29 >> 1;
              uVar14 = uVar29 & 1 | uVar14;
              bVar11 = 0x3f < uVar29;
              uVar29 = uVar21;
            } while (bVar11);
            uVar14 = uVar14 + uVar21;
            do {
              ppvVar8 = local_88;
              if (pfVar28 + 4 == pfVar12) {
                uVar29 = 1;
                uVar21 = uVar29;
                if (1 < (long)uVar14) goto LAB_01634340;
              }
              else {
                fVar30 = pfVar28[4];
                fVar31 = *pfVar28;
                if (fVar31 <= fVar30) {
                  pfVar19 = pfVar28 + 8;
                  do {
                    pfVar17 = pfVar19;
                    if (pfVar12 <= pfVar17) break;
                    bVar11 = fVar30 <= *pfVar17;
                    pfVar19 = pfVar17 + 4;
                    fVar30 = *pfVar17;
                  } while (bVar11);
                }
                else {
                  lVar18 = 0;
                  do {
                    lVar15 = lVar18;
                    pfVar17 = (float *)((long)pfVar28 + lVar15 + 0x20);
                    if (pfVar12 <= pfVar17) break;
                    fVar32 = *(float *)((long)pfVar28 + lVar15 + 0x20);
                    bVar11 = fVar32 < fVar30;
                    lVar18 = lVar15 + 0x10;
                    fVar30 = fVar32;
                  } while (bVar11);
                  pfVar19 = (float *)((long)pfVar28 + lVar15 + 0x10);
                  if ((pfVar28 < pfVar19) && (pfVar20 = pfVar28 + 4, lVar15 != -0x20)) {
                    while( true ) {
                      uVar16 = *(undefined8 *)(pfVar20 + -3);
                      fVar30 = pfVar20[-1];
                      pfVar20[-4] = *pfVar19;
                      pfVar20[-3] = pfVar19[1];
                      pfVar20[-2] = pfVar19[2];
                      pfVar20[-1] = pfVar19[3];
                      *pfVar19 = fVar31;
                      *(undefined8 *)(pfVar19 + 1) = uVar16;
                      pfVar19[3] = fVar30;
                      pfVar19 = pfVar19 + -4;
                      if (pfVar19 <= pfVar20) break;
                      fVar31 = *pfVar20;
                      pfVar20 = pfVar20 + 4;
                    }
                  }
                }
                uVar29 = (long)pfVar17 - (long)pfVar28 >> 4;
                uVar21 = uVar29;
                if ((long)uVar29 < (long)uVar14) {
LAB_01634340:
                  uVar29 = uVar14;
                  if ((long)uVar24 <= (long)uVar14) {
                    uVar29 = uVar24;
                  }
                  pfVar19 = pfVar28 + uVar21 * 4 + 4;
                  if (uVar21 != 0) {
                    pfVar19 = pfVar28 + uVar21 * 4;
                  }
                  for (; pfVar19 < pfVar28 + uVar29 * 4; pfVar19 = pfVar19 + 4) {
                    fVar32 = *pfVar19;
                    fVar33 = pfVar19[1];
                    fVar30 = pfVar19[2];
                    fVar31 = pfVar19[3];
                    pfVar20 = pfVar19;
                    pfVar17 = pfVar28;
                    if ((long)pfVar19 - (long)pfVar28 != 0) {
                      uVar21 = (long)pfVar19 - (long)pfVar28 >> 4;
                      do {
                        uVar26 = uVar21 >> 1;
                        uVar1 = uVar21 + ~uVar26;
                        uVar21 = uVar26;
                        if (pfVar17[uVar26 * 4] <= fVar32) {
                          pfVar17 = pfVar17 + uVar26 * 4 + 4;
                          uVar21 = uVar1;
                        }
                      } while (uVar21 != 0);
                    }
                    while (pfVar17 < pfVar20) {
                      uVar16 = *(undefined8 *)(pfVar20 + -2);
                      pfVar20[-3] = fVar33;
                      pfVar20[-2] = fVar30;
                      pfVar20[-1] = fVar31;
                      *(undefined8 *)(pfVar20 + 2) = uVar16;
                      *(undefined8 *)pfVar20 = *(undefined8 *)(pfVar20 + -4);
                      pfVar20 = pfVar20 + -4;
                    }
                    *pfVar17 = fVar32;
                    pfVar17[1] = fVar33;
                    pfVar17[2] = fVar30;
                    pfVar17[3] = fVar31;
                  }
                }
              }
              puVar3 = (ulong *)local_88[1];
              local_80 = pfVar28;
              uStack_78 = uVar29;
              if (puVar3 < local_88[2]) {
                puVar3[1] = uVar29;
                *puVar3 = (ulong)pfVar28;
                local_88[1] = puVar3 + 2;
              }
              else {
                    /* try { // try from 01634414 to 0163441f has its CatchHandler @ 016347a4 */
                FUN_00732258(local_88,&local_80);
              }
              pvVar4 = *ppvVar8;
              lVar18 = (long)ppvVar8[1] - (long)pvVar4;
              while (uVar21 = lVar18 >> 4, 1 < uVar21) {
                lVar15 = uVar21 - 2;
                if (lVar18 < 0x21) {
                  lVar25 = *(long *)((long)pvVar4 + lVar15 * 0x10 + 8);
                  lVar23 = *(long *)((long)pvVar4 + uVar21 * 0x10 + -8);
LAB_016344cc:
                  if (lVar23 < lVar25) break;
                  uVar22 = uVar22 & 0xffffffffffff0000;
                  FUN_01634dac(local_98,lVar15,uVar22);
                }
                else {
                  lVar25 = *(long *)((long)pvVar4 + lVar15 * 0x10 + 8);
                  lVar23 = *(long *)((long)pvVar4 + uVar21 * 0x10 + -8);
                  lVar27 = *(long *)((long)pvVar4 + (uVar21 - 3) * 0x10 + 8);
                  if ((lVar23 + lVar25 < lVar27) &&
                     ((lVar18 < 0x31 ||
                      (lVar25 + lVar27 < *(long *)((long)pvVar4 + uVar21 * 0x10 + -0x38)))))
                  goto LAB_016344cc;
                  lVar18 = uVar21 - 3;
                  if (lVar23 <= lVar27) {
                    lVar18 = lVar15;
                  }
                  unaff_x26 = unaff_x26 & 0xffffffffffff0000;
                    /* try { // try from 01634444 to 016344e3 has its CatchHandler @ 016347cc */
                  FUN_01634dac(local_98,lVar18,unaff_x26);
                }
                pvVar4 = *local_88;
                ppvVar8 = local_88;
                lVar18 = (long)local_88[1] - (long)pvVar4;
              }
              uVar24 = uVar24 - uVar29;
              pfVar28 = pfVar28 + uVar29 * 4;
            } while (uVar24 != 0);
            pvVar4 = *ppvVar8;
            lVar18 = (long)ppvVar8[1] - (long)pvVar4;
            while (uVar22 = lVar18 >> 4, 1 < uVar22) {
              lVar15 = uVar22 - 2;
              if ((0x20 < lVar18) &&
                 (lVar15 = uVar22 - 3,
                 *(long *)((long)pvVar4 + uVar22 * 0x10 + -8) <=
                 *(long *)((long)pvVar4 + (uVar22 - 3) * 0x10 + 8))) {
                lVar15 = uVar22 - 2;
              }
              pfVar12 = (float *)((ulong)pfVar12 & 0xffffffffffff0000);
                    /* try { // try from 01634590 to 0163459b has its CatchHandler @ 016347a0 */
              FUN_01634dac(local_98,lVar15,pfVar12);
              pvVar4 = *local_88;
              lVar18 = (long)local_88[1] - (long)pvVar4;
            }
          }
        }
        if (local_c8 != (void *)0x0) {
          local_c0 = local_c8;
          free(local_c8);
        }
        if (local_b0 != (void *)0x0) {
          local_a8 = local_b0;
          free(local_b0);
        }
      }
      return;
    }
  }
                    /* try { // try from 01634740 to 0163475b has its CatchHandler @ 01634818 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(!gyroTemperatureOffsetPairs_.empty())",
               "PiecewiseLinearTemperatureImuModel requires a non-empty gyroTempOffsetPairs.",0x4c);
}


// ==== 01634844  FUN_01634844  size=592

void FUN_01634844(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  
  *param_1 = *param_3;
  fVar7 = *(float *)(param_3 + 4);
  *(float *)(param_1 + 4) = fVar7;
  pfVar3 = *(float **)(param_2 + 0x1a8);
  pfVar1 = *(float **)(param_2 + 0x1b0);
  lVar4 = (long)pfVar1 - (long)pfVar3;
  if ((((lVar4 == 0x10) || (ABS(fVar7) == INFINITY)) || (NAN(ABS(fVar7)))) || (fVar7 < *pfVar3)) {
    uVar10 = *(undefined8 *)(pfVar3 + 2);
    fVar9 = pfVar3[1];
LAB_0163486c:
    uVar10 = NEON_rev64(uVar10,4);
  }
  else {
    if (lVar4 != 0) {
      uVar5 = lVar4 >> 4;
      pfVar2 = pfVar3;
      do {
        uVar6 = uVar5 >> 1;
        pfVar3 = pfVar2 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (fVar7 <= pfVar2[uVar6 * 4]) {
          pfVar3 = pfVar2;
          uVar5 = uVar6;
        }
        pfVar2 = pfVar3;
      } while (uVar5 != 0);
    }
    if (pfVar3 == pfVar1) {
      uVar10 = *(undefined8 *)(pfVar1 + -2);
      fVar9 = pfVar1[-3];
      goto LAB_0163486c;
    }
    uVar10 = *(undefined8 *)(pfVar3 + -2);
    uVar8 = NEON_rev64(uVar10,4);
    fVar12 = fVar7 - pfVar3[-4];
    fVar11 = *pfVar3 - pfVar3[-4];
    uVar10 = NEON_rev64(CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20) -
                                 (float)((ulong)uVar10 >> 0x20),
                                 (float)*(undefined8 *)(pfVar3 + 2) - (float)uVar10),4);
    fVar9 = pfVar3[-3] + (fVar12 * (pfVar3[1] - pfVar3[-3])) / fVar11;
    uVar10 = CONCAT44((float)((ulong)uVar8 >> 0x20) +
                      ((float)((ulong)uVar10 >> 0x20) * fVar12) / fVar11,
                      (float)uVar8 + ((float)uVar10 * fVar12) / fVar11);
  }
  pfVar3 = *(float **)(param_2 + 0x1c0);
  pfVar1 = *(float **)(param_2 + 0x1c8);
  lVar4 = (long)pfVar1 - (long)pfVar3;
  if (((lVar4 == 0x10) || (ABS(fVar7) == INFINITY)) || ((NAN(ABS(fVar7)) || (fVar7 < *pfVar3)))) {
    uVar8 = *(undefined8 *)(pfVar3 + 2);
    fVar11 = pfVar3[1];
  }
  else {
    if (lVar4 != 0) {
      uVar5 = lVar4 >> 4;
      pfVar2 = pfVar3;
      do {
        uVar6 = uVar5 >> 1;
        pfVar3 = pfVar2 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (fVar7 <= pfVar2[uVar6 * 4]) {
          pfVar3 = pfVar2;
          uVar5 = uVar6;
        }
        pfVar2 = pfVar3;
      } while (uVar5 != 0);
    }
    if (pfVar3 != pfVar1) {
      uVar8 = *(undefined8 *)(pfVar3 + -2);
      uVar16 = NEON_rev64(uVar8,4);
      uVar8 = NEON_rev64(CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20) -
                                  (float)((ulong)uVar8 >> 0x20),
                                  (float)*(undefined8 *)(pfVar3 + 2) - (float)uVar8),4);
      fVar7 = fVar7 - pfVar3[-4];
      fVar12 = *pfVar3 - pfVar3[-4];
      fVar11 = pfVar3[-3] + (fVar7 * (pfVar3[1] - pfVar3[-3])) / fVar12;
      uVar8 = CONCAT44((float)((ulong)uVar16 >> 0x20) +
                       ((float)((ulong)uVar8 >> 0x20) * fVar7) / fVar12,
                       (float)uVar16 + ((float)uVar8 * fVar7) / fVar12);
      goto LAB_01634890;
    }
    uVar8 = *(undefined8 *)(pfVar1 + -2);
    fVar11 = pfVar1[-3];
  }
  uVar8 = NEON_rev64(uVar8,4);
LAB_01634890:
  fVar12 = *(float *)((long)param_3 + 0xc) - (float)((ulong)uVar10 >> 0x20);
  fVar14 = *(float *)(param_2 + 0x138);
  fVar7 = *(float *)(param_3 + 2) - (float)uVar10;
  fVar15 = *(float *)(param_2 + 300);
  fVar13 = *(float *)(param_2 + 0x120);
  fVar9 = *(float *)(param_3 + 1) - fVar9;
  param_1[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x130) >> 0x20) * fVar7 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x124) >> 0x20) * fVar12 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x118) >> 0x20) * fVar9,
                        (float)*(undefined8 *)(param_2 + 0x130) * fVar7 +
                        (float)*(undefined8 *)(param_2 + 0x124) * fVar12 +
                        (float)*(undefined8 *)(param_2 + 0x118) * fVar9);
  *(float *)(param_1 + 2) = fVar9 + fVar13 * (fVar12 + fVar15 * fVar7 * fVar14);
  fVar9 = *(float *)(param_3 + 3) - (float)((ulong)uVar8 >> 0x20);
  fVar14 = *(float *)(param_2 + 0x180);
  fVar7 = *(float *)((long)param_3 + 0x1c) - (float)uVar8;
  fVar13 = *(float *)(param_2 + 0x174);
  fVar11 = *(float *)((long)param_3 + 0x14) - fVar11;
  fVar12 = *(float *)(param_2 + 0x168);
  *(ulong *)((long)param_1 + 0x14) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x178) >> 0x20) * fVar7 +
                (float)((ulong)*(undefined8 *)(param_2 + 0x16c) >> 0x20) * fVar9 +
                (float)((ulong)*(undefined8 *)(param_2 + 0x160) >> 0x20) * fVar11,
                (float)*(undefined8 *)(param_2 + 0x178) * fVar7 +
                (float)*(undefined8 *)(param_2 + 0x16c) * fVar9 +
                (float)*(undefined8 *)(param_2 + 0x160) * fVar11);
  *(float *)((long)param_1 + 0x1c) = fVar11 + fVar12 * (fVar9 + fVar13 * fVar7 * fVar14);
  return;
}


// ==== 01634a94  FUN_01634a94  size=584

void FUN_01634a94(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_10;
  
  *param_1 = *param_3;
  fVar8 = *(float *)(param_3 + 4);
  *(float *)(param_1 + 4) = fVar8;
  pfVar3 = *(float **)(param_2 + 0x1a8);
  pfVar1 = *(float **)(param_2 + 0x1b0);
  lVar4 = (long)pfVar1 - (long)pfVar3;
  if ((((lVar4 == 0x10) || (ABS(fVar8) == INFINITY)) || (NAN(ABS(fVar8)))) || (fVar8 < *pfVar3)) {
    uVar7 = *(undefined8 *)(pfVar3 + 1);
    fVar10 = pfVar3[3];
  }
  else {
    if (lVar4 != 0) {
      uVar5 = lVar4 >> 4;
      pfVar2 = pfVar3;
      do {
        uVar6 = uVar5 >> 1;
        pfVar3 = pfVar2 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (fVar8 <= pfVar2[uVar6 * 4]) {
          pfVar3 = pfVar2;
          uVar5 = uVar6;
        }
        pfVar2 = pfVar3;
      } while (uVar5 != 0);
    }
    if (pfVar3 == pfVar1) {
      uVar7 = *(undefined8 *)(pfVar1 + -3);
      fVar10 = pfVar1[-1];
    }
    else {
      fVar12 = fVar8 - pfVar3[-4];
      fVar10 = *pfVar3 - pfVar3[-4];
      fVar9 = (float)*(undefined8 *)(pfVar3 + -3);
      fVar11 = (float)((ulong)*(undefined8 *)(pfVar3 + -3) >> 0x20);
      uVar7 = CONCAT44(fVar11 + (((float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) - fVar11) *
                                fVar12) / fVar10,
                       fVar9 + (((float)*(undefined8 *)(pfVar3 + 1) - fVar9) * fVar12) / fVar10);
      fVar10 = pfVar3[-1] + (fVar12 * (pfVar3[3] - pfVar3[-1])) / fVar10;
    }
  }
  pfVar3 = *(float **)(param_2 + 0x1c0);
  pfVar1 = *(float **)(param_2 + 0x1c8);
  lVar4 = (long)pfVar1 - (long)pfVar3;
  if (((lVar4 == 0x10) || (ABS(fVar8) == INFINITY)) || ((NAN(ABS(fVar8)) || (fVar8 < *pfVar3)))) {
    local_10 = *(undefined8 *)(pfVar3 + 1);
    fVar8 = pfVar3[3];
  }
  else {
    if (lVar4 != 0) {
      uVar5 = lVar4 >> 4;
      pfVar2 = pfVar3;
      do {
        uVar6 = uVar5 >> 1;
        pfVar3 = pfVar2 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (fVar8 <= pfVar2[uVar6 * 4]) {
          pfVar3 = pfVar2;
          uVar5 = uVar6;
        }
        pfVar2 = pfVar3;
      } while (uVar5 != 0);
    }
    if (pfVar3 == pfVar1) {
      local_10 = *(undefined8 *)(pfVar1 + -3);
      fVar8 = pfVar1[-1];
    }
    else {
      fVar8 = fVar8 - pfVar3[-4];
      fVar9 = *pfVar3 - pfVar3[-4];
      fVar11 = (float)*(undefined8 *)(pfVar3 + -3);
      fVar12 = (float)((ulong)*(undefined8 *)(pfVar3 + -3) >> 0x20);
      local_10 = CONCAT44(fVar12 + (((float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) - fVar12) *
                                   fVar8) / fVar9,
                          fVar11 + (((float)*(undefined8 *)(pfVar3 + 1) - fVar11) * fVar8) / fVar9);
      fVar8 = pfVar3[-1] + (fVar8 * (pfVar3[3] - pfVar3[-1])) / fVar9;
    }
  }
  fVar12 = *(float *)(param_3 + 2);
  fVar9 = *(float *)(param_3 + 1);
  fVar11 = *(float *)((long)param_3 + 0xc);
  fVar13 = *(float *)(param_2 + 0x15c);
  fVar15 = *(float *)(param_2 + 0x150);
  fVar14 = *(float *)(param_2 + 0x144);
  param_1[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x154) >> 0x20) * fVar12 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x148) >> 0x20) * fVar11 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x13c) >> 0x20) * fVar9 +
                        (float)((ulong)uVar7 >> 0x20),
                        (float)*(undefined8 *)(param_2 + 0x154) * fVar12 +
                        (float)*(undefined8 *)(param_2 + 0x148) * fVar11 +
                        (float)*(undefined8 *)(param_2 + 0x13c) * fVar9 + (float)uVar7);
  *(float *)(param_1 + 2) = fVar14 + fVar9 * (fVar15 + fVar11 * fVar13 * fVar12) + fVar10;
  fVar11 = *(float *)((long)param_3 + 0x1c);
  fVar12 = *(float *)(param_2 + 0x1a4);
  fVar10 = *(float *)((long)param_3 + 0x14);
  fVar9 = *(float *)(param_3 + 3);
  fVar14 = *(float *)(param_2 + 0x198);
  fVar13 = *(float *)(param_2 + 0x18c);
  *(ulong *)((long)param_1 + 0x14) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x19c) >> 0x20) * fVar11 +
                (float)((ulong)*(undefined8 *)(param_2 + 400) >> 0x20) * fVar9 +
                (float)((ulong)*(undefined8 *)(param_2 + 0x184) >> 0x20) * fVar10 +
                (float)((ulong)local_10 >> 0x20),
                (float)*(undefined8 *)(param_2 + 0x19c) * fVar11 +
                (float)*(undefined8 *)(param_2 + 400) * fVar9 +
                (float)*(undefined8 *)(param_2 + 0x184) * fVar10 + (float)local_10);
  *(float *)((long)param_1 + 0x1c) = fVar13 + fVar10 * (fVar14 + fVar9 * fVar12 * fVar11) + fVar8;
  return;
}


// ==== 01634cdc  FUN_01634cdc  size=52

void FUN_01634cdc(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 01634cf8 to 01634cff has its CatchHandler @ 01634d10 */
  FUN_0163713c(uVar1,param_2);
  *param_1 = uVar1;
  return;
}


// ==== 01634d24  FUN_01634d24  size=68

void FUN_01634d24(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x38];
  *param_1 = (long)(PTR_DAT_019a6f00 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x39] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x35];
  if (pvVar1 != (void *)0x0) {
    param_1[0x36] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 01634d68  FUN_01634d68  size=68

void FUN_01634d68(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x38];
  *param_1 = (long)(PTR_DAT_019a6f00 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x39] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x35];
  if (pvVar1 != (void *)0x0) {
    param_1[0x36] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 01634dac  FUN_01634dac  size=5676

void FUN_01634dac(int *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  int iVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  float *pfVar18;
  ulong uVar19;
  float *pfVar20;
  float *pfVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  float *pfVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 uVar28;
  float *pfVar29;
  float *pfVar30;
  ulong uVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  float fVar39;
  undefined4 uVar40;
  undefined8 uVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float fVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  float fVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined1 auVar52 [16];
  float fVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  
  lVar38 = **(long **)(param_1 + 4);
  lVar24 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar38 + param_2 * 0x10);
  plVar2 = (long *)(lVar38 + (param_2 + 1) * 0x10);
  pfVar25 = (float *)*plVar1;
  uVar31 = plVar1[1];
  pfVar20 = (float *)*plVar2;
  uVar19 = plVar2[1];
  plVar1[1] = uVar19 + uVar31;
  if ((lVar24 - lVar38 >> 4) + -3 == param_2) {
    lVar38 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar28 = *(undefined8 *)(lVar38 + 0x20);
    puVar7 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar7[1] = *(undefined8 *)(lVar38 + 0x28);
    *puVar7 = uVar28;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  fVar39 = *pfVar20;
  if (*pfVar25 <= fVar39) {
    if (((long)uVar31 < 2) || (fVar39 < pfVar25[4])) {
      uVar22 = 0;
      uVar23 = 1;
    }
    else {
      uVar23 = 1;
      do {
        uVar22 = uVar23;
        uVar26 = uVar22 << 1 | 1;
        uVar23 = uVar31;
        if (0 < (long)uVar26) {
          uVar23 = uVar26;
        }
      } while (((long)uVar23 < (long)uVar31) && (pfVar25[uVar23 * 4] <= fVar39));
    }
    uVar26 = uVar31;
    if ((long)uVar23 <= (long)uVar31) {
      uVar26 = uVar23;
    }
  }
  else {
    uVar22 = 0xffffffffffffffff;
    uVar26 = 0;
  }
  pfVar30 = pfVar25 + uVar22 * 4 + 4;
  lVar38 = (long)pfVar25 + (uVar26 * 0x10 - (long)pfVar30);
  if (lVar38 != 0) {
    uVar23 = lVar38 >> 4;
    do {
      uVar26 = uVar23 >> 1;
      uVar22 = uVar23 + ~uVar26;
      uVar23 = uVar26;
      if (pfVar30[uVar26 * 4] <= fVar39) {
        pfVar30 = pfVar30 + uVar26 * 4 + 4;
        uVar23 = uVar22;
      }
    } while (uVar23 != 0);
  }
  uVar22 = (long)pfVar30 - (long)pfVar25;
  lVar38 = (long)uVar22 >> 4;
  uVar23 = uVar31 - lVar38;
  if (uVar23 == 0) {
    return;
  }
  uVar26 = uVar23 - 1;
  lVar24 = uVar19 - 1;
  fVar42 = pfVar30[uVar26 * 4];
  if (fVar42 <= pfVar20[lVar24 * 4]) {
    if (((long)uVar19 < 2) || (pfVar20[uVar19 * 4 + -8] < fVar42)) {
      uVar35 = 0;
      uVar27 = 1;
    }
    else {
      uVar27 = 1;
      do {
        uVar35 = uVar27;
        uVar36 = uVar35 << 1 | 1;
        uVar27 = uVar19;
        if (0 < (long)uVar36) {
          uVar27 = uVar36;
        }
      } while (((long)uVar27 < (long)uVar19) && (fVar42 <= pfVar20[(lVar24 - uVar27) * 4]));
    }
    uVar36 = uVar19;
    if ((long)uVar27 <= (long)uVar19) {
      uVar36 = uVar27;
    }
    uVar19 = lVar24 - uVar35;
    lVar24 = lVar24 - uVar36;
  }
  pfVar21 = pfVar20 + lVar24 * 4 + 4;
  lVar24 = (long)pfVar20 + (uVar19 * 0x10 - (long)pfVar21);
  if (lVar24 != 0) {
    uVar19 = lVar24 >> 4;
    pfVar29 = pfVar21;
    do {
      uVar27 = uVar19 >> 1;
      pfVar21 = pfVar29 + uVar27 * 4 + 4;
      uVar19 = uVar19 + ~uVar27;
      if (fVar42 <= pfVar29[uVar27 * 4]) {
        pfVar21 = pfVar29;
        uVar19 = uVar27;
      }
      pfVar29 = pfVar21;
    } while (uVar19 != 0);
  }
  uVar19 = (long)pfVar21 - (long)pfVar20;
  if (uVar19 == 0) {
    return;
  }
  uVar27 = (long)uVar19 >> 4;
  pfVar29 = pfVar30;
  if ((long)uVar27 < (long)uVar23) {
    if (uVar23 != 1) {
      if (uVar19 != 0x10) {
        FUN_016363d8(*(undefined8 *)(param_1 + 2),pfVar20,pfVar20 + uVar27 * 4);
        pfVar21 = pfVar25 + uVar31 * 4;
        pfVar20 = pfVar20 + uVar27 * 4 + -4;
        lVar38 = **(long **)(param_1 + 2);
        *pfVar20 = pfVar21[-4];
        fVar39 = pfVar21[-3];
        uVar31 = uVar22;
        if ((long)uVar22 < 0) {
          uVar31 = 0xffffffffffffffff;
        }
        pfVar21[-3] = pfVar20[1];
        pfVar20[1] = fVar39;
        fVar39 = pfVar21[-2];
        pfVar21[-2] = pfVar20[2];
        pfVar20[2] = fVar39;
        fVar39 = pfVar21[-1];
        if (0 < (long)uVar31) {
          uVar31 = 1;
        }
        pfVar21[-1] = pfVar20[3];
        pfVar20[3] = fVar39;
        uVar19 = (long)pfVar25 - (long)pfVar30;
        if ((long)pfVar25 - (long)pfVar30 <= (long)uVar22) {
          uVar19 = uVar22;
        }
        pfVar29 = (float *)(lVar38 + uVar27 * 0x10 + -0x10);
        pfVar20 = pfVar20 + -4;
        iVar12 = *param_1;
LAB_016352f4:
        iVar13 = iVar12;
        lVar24 = 0;
        lVar38 = 0;
        pfVar21 = pfVar21 + -8;
        do {
          while( true ) {
            pfVar33 = pfVar20;
            if (*pfVar21 <= *pfVar29) break;
            *pfVar33 = *pfVar21;
            fVar39 = pfVar21[1];
            uVar26 = uVar26 - 1;
            pfVar21[1] = pfVar33[1];
            pfVar33[1] = fVar39;
            fVar39 = pfVar21[2];
            pfVar21[2] = pfVar33[2];
            pfVar33[2] = fVar39;
            fVar39 = pfVar21[3];
            pfVar21[3] = pfVar33[3];
            pfVar33[3] = fVar39;
            pfVar14 = pfVar33 + -4;
            if (uVar26 == 0) {
              uVar26 = 0;
              goto LAB_01635f30;
            }
            lVar24 = 0;
            lVar38 = lVar38 + 1;
            pfVar21 = pfVar21 + -4;
            pfVar20 = pfVar14;
            uVar23 = uVar27;
            if (iVar13 <= lVar38) goto LAB_016353d4;
          }
          *pfVar33 = *pfVar29;
          fVar39 = pfVar29[1];
          uVar27 = uVar27 - 1;
          pfVar29[1] = pfVar33[1];
          pfVar33[1] = fVar39;
          fVar39 = pfVar29[2];
          pfVar29[2] = pfVar33[2];
          pfVar33[2] = fVar39;
          fVar39 = pfVar29[3];
          pfVar29[3] = pfVar33[3];
          pfVar29 = pfVar29 + -4;
          pfVar33[3] = fVar39;
          pfVar14 = pfVar33 + -4;
          if (uVar27 == 1) {
            pfVar21 = pfVar21 + 4;
            goto LAB_01635eb8;
          }
          lVar38 = 0;
          lVar24 = lVar24 + 1;
          pfVar20 = pfVar14;
          uVar23 = uVar27;
        } while (lVar24 < iVar13);
LAB_016353d4:
        pfVar20 = pfVar33 + -4;
        pfVar33 = pfVar21 + 4;
        pfVar32 = pfVar29;
        iVar12 = iVar13;
LAB_016353d8:
        iVar13 = iVar12;
        lVar24 = uVar26 - 1;
        fVar39 = *pfVar32;
        lVar38 = lVar24;
        uVar22 = uVar26;
        if (fVar39 < pfVar30[lVar24 * 4]) {
          if (((long)uVar26 < 2) || (pfVar30[uVar26 * 4 + -8] <= fVar39)) {
            uVar22 = 0;
            uVar27 = 1;
          }
          else {
            uVar27 = 1;
            do {
              uVar22 = uVar27;
              uVar35 = uVar22 << 1 | 1;
              uVar27 = uVar26;
              if (0 < (long)uVar35) {
                uVar27 = uVar35;
              }
            } while (((long)uVar27 < (long)uVar26) && (fVar39 < pfVar30[(lVar24 - uVar27) * 4]));
          }
          uVar35 = uVar26;
          if ((long)uVar27 <= (long)uVar26) {
            uVar35 = uVar27;
          }
          lVar38 = lVar24 - uVar35;
          uVar22 = lVar24 - uVar22;
        }
        pfVar29 = pfVar30 + lVar38 * 4 + 4;
        lVar38 = (long)pfVar30 + (uVar22 * 0x10 - (long)pfVar29);
        if (lVar38 != 0) {
          uVar22 = lVar38 >> 4;
          do {
            uVar35 = uVar22 >> 1;
            uVar27 = uVar22 + ~uVar35;
            uVar22 = uVar35;
            if (pfVar29[uVar35 * 4] <= fVar39) {
              pfVar29 = pfVar29 + uVar35 * 4 + 4;
              uVar22 = uVar27;
            }
          } while (uVar22 != 0);
        }
        uVar22 = (long)pfVar29 - (long)pfVar30;
        lVar38 = uVar26 - ((long)uVar22 >> 4);
        pfVar21 = pfVar33;
        if (lVar38 != 0) {
          uVar27 = uVar22;
          if ((long)uVar22 < 0) {
            uVar27 = 0xffffffffffffffff;
          }
          uVar35 = (long)pfVar25 + (uVar31 * (uVar19 >> 4) * 0x10 - (long)pfVar29);
          if (0 < (long)uVar27) {
            uVar27 = 1;
          }
          if ((long)uVar35 <= (long)uVar22) {
            uVar35 = uVar22;
          }
          pfVar21 = pfVar33 + lVar38 * -4;
          pfVar33 = pfVar33 + -2;
          lVar24 = uVar27 * (uVar35 >> 4) * 0x10 + uVar26 * -0x10;
          pfVar29 = pfVar20 + 2;
          do {
            lVar24 = lVar24 + 0x10;
            pfVar29[-2] = pfVar33[-2];
            fVar39 = pfVar33[-1];
            pfVar33[-1] = pfVar29[-1];
            pfVar29[-1] = fVar39;
            fVar39 = *pfVar33;
            *pfVar33 = *pfVar29;
            *pfVar29 = fVar39;
            fVar39 = pfVar33[1];
            pfVar33[1] = pfVar29[1];
            pfVar33 = pfVar33 + -4;
            pfVar29[1] = fVar39;
            pfVar29 = pfVar29 + -4;
          } while (lVar24 != 0);
          pfVar14 = pfVar20 + lVar38 * -4;
          if (uVar22 == 0) {
            uVar26 = 0;
            uVar27 = uVar23;
            pfVar29 = pfVar32;
LAB_01635f30:
            if (0 < iVar13) {
              iVar13 = 1;
            }
            *param_1 = iVar13;
            if (uVar27 != 1) {
              if (uVar27 == 0) {
                return;
              }
              pfVar30 = (float *)**(ulong **)(param_1 + 2);
              uVar31 = uVar27 * 0x10 - 0x10;
              pfVar25 = pfVar14 + (1 - uVar27) * 4;
              pfVar20 = pfVar30;
              if ((0x3f < uVar31) &&
                 ((uVar31 = uVar31 >> 4, pfVar30 + uVar27 * 4 <= pfVar25 ||
                  (pfVar14 + (uVar31 - uVar27) * 4 + 8 <= pfVar30)))) {
                uVar31 = uVar31 + 1;
                uVar19 = 4;
                if ((uVar31 & 3) != 0) {
                  uVar19 = uVar31 & 3;
                }
                lVar38 = uVar31 - uVar19;
                pfVar14 = pfVar14 + (1 - uVar27) * 4 + 1;
                pfVar25 = pfVar25 + lVar38 * 4;
                lVar24 = lVar38 * 4;
                pfVar21 = pfVar30 + 9;
                do {
                  uVar41 = *(undefined8 *)(pfVar21 + -7);
                  uVar28 = *(undefined8 *)*(undefined1 (*) [16])(pfVar21 + -9);
                  uVar55 = *(undefined8 *)(pfVar14 + 2);
                  uVar54 = *(undefined8 *)pfVar14;
                  auVar52 = *(undefined1 (*) [16])(pfVar14 + 4);
                  auVar9 = *(undefined1 (*) [16])(pfVar14 + 8);
                  pauVar6 = (undefined1 (*) [16])(pfVar14 + 0xc);
                  uVar8 = *(undefined8 *)*pauVar6;
                  auVar11 = *pauVar6;
                  auVar10 = *pauVar6;
                  uVar44 = *(undefined8 *)(pfVar21 + -3);
                  uVar43 = *(undefined8 *)(pfVar21 + -5);
                  uVar47 = *(undefined8 *)(pfVar21 + 1);
                  uVar46 = *(undefined8 *)(pfVar21 + -1);
                  uVar50 = *(undefined8 *)(pfVar21 + 5);
                  uVar49 = *(undefined8 *)(pfVar21 + 3);
                  pfVar21[-4] = auVar52._0_4_;
                  auVar52 = NEON_ext(auVar52,*(undefined1 (*) [16])(pfVar21 + -9),4,1);
                  *(long *)(pfVar21 + -3) = auVar52._0_8_;
                  auVar52 = NEON_ext(auVar9,auVar9,8,1);
                  *pfVar21 = auVar9._0_4_;
                  uVar51 = NEON_ext(auVar9._0_8_,auVar52._0_8_,4,1);
                  auVar52 = NEON_ext(auVar10,auVar11,8,1);
                  pfVar21[4] = (float)uVar8;
                  uVar8 = NEON_ext(uVar8,auVar52._0_8_,4,1);
                  lVar38 = lVar38 + -4;
                  *(undefined8 *)(pfVar21 + -8) = uVar54;
                  *(undefined8 *)(pfVar21 + 1) = uVar51;
                  *(undefined8 *)(pfVar21 + 5) = uVar8;
                  pfVar21[-6] = (float)uVar55;
                  *(undefined8 *)(pfVar14 + 0xd) = uVar50;
                  *(undefined8 *)(pfVar14 + 0xb) = uVar49;
                  *(undefined8 *)(pfVar14 + 9) = uVar47;
                  *(undefined8 *)(pfVar14 + 7) = uVar46;
                  *(undefined8 *)(pfVar14 + 5) = uVar44;
                  *(undefined8 *)(pfVar14 + 3) = uVar43;
                  *(undefined8 *)(pfVar14 + 1) = uVar41;
                  *(undefined8 *)(pfVar14 + -1) = uVar28;
                  pfVar14 = pfVar14 + 0x10;
                  pfVar21 = pfVar21 + 0x10;
                  pfVar20 = pfVar30 + lVar24;
                } while (lVar38 != 0);
              }
              do {
                *pfVar25 = *pfVar20;
                fVar39 = pfVar20[1];
                pfVar20[1] = pfVar25[1];
                pfVar25[1] = fVar39;
                fVar39 = pfVar20[2];
                pfVar20[2] = pfVar25[2];
                pfVar25[2] = fVar39;
                fVar39 = pfVar20[3];
                pfVar20[3] = pfVar25[3];
                pfVar20 = pfVar20 + 4;
                pfVar25[3] = fVar39;
                pfVar25 = pfVar25 + 4;
              } while (pfVar20 != pfVar30 + uVar27 * 4);
              return;
            }
LAB_01635f44:
            if (uVar26 != 0) {
              lVar38 = uVar26 * -0x10;
              pfVar21 = pfVar21 + -2;
              pfVar20 = pfVar14 + 2;
              do {
                lVar38 = lVar38 + 0x10;
                pfVar20[-2] = pfVar21[-2];
                fVar39 = pfVar21[-1];
                pfVar21[-1] = pfVar20[-1];
                pfVar20[-1] = fVar39;
                fVar39 = *pfVar21;
                *pfVar21 = *pfVar20;
                *pfVar20 = fVar39;
                fVar39 = pfVar21[1];
                pfVar21[1] = pfVar20[1];
                pfVar21 = pfVar21 + -4;
                pfVar20[1] = fVar39;
                pfVar20 = pfVar20 + -4;
              } while (lVar38 != 0);
            }
            pfVar14 = pfVar14 + uVar26 * -4;
            *pfVar14 = *pfVar29;
            fVar39 = pfVar29[1];
            pfVar29[1] = pfVar14[1];
            pfVar14[1] = fVar39;
            fVar39 = pfVar29[2];
            pfVar29[2] = pfVar14[2];
            pfVar14[2] = fVar39;
            fVar39 = pfVar29[3];
            pfVar29[3] = pfVar14[3];
            pfVar14[3] = fVar39;
            return;
          }
          fVar39 = *pfVar32;
          pfVar20 = pfVar14;
          uVar26 = (long)uVar22 >> 4;
        }
        *pfVar20 = fVar39;
        fVar39 = pfVar32[1];
        uVar22 = uVar23 - 1;
        pfVar29 = pfVar32 + -4;
        pfVar32[1] = pfVar20[1];
        pfVar20[1] = fVar39;
        fVar39 = pfVar32[2];
        pfVar14 = pfVar20 + -4;
        pfVar32[2] = pfVar20[2];
        pfVar20[2] = fVar39;
        fVar39 = pfVar32[3];
        pfVar32[3] = pfVar20[3];
        pfVar20[3] = fVar39;
        if (uVar22 == 1) goto LAB_01635eb8;
        pfVar33 = pfVar21 + -4;
        fVar39 = *pfVar33;
        lVar16 = **(long **)(param_1 + 2);
        lVar15 = uVar23 - 2;
        uVar27 = uVar22;
        lVar24 = lVar15;
        if (fVar39 <= *(float *)(lVar16 + lVar15 * 0x10)) {
          if (((long)uVar23 < 3) || (*(float *)(lVar16 + uVar23 * 0x10 + -0x30) < fVar39)) {
            uVar27 = 0;
            uVar35 = 1;
          }
          else {
            uVar35 = 1;
            do {
              uVar27 = uVar35;
              uVar36 = uVar27 << 1 | 1;
              uVar35 = uVar22;
              if (0 < (long)uVar36) {
                uVar35 = uVar36;
              }
            } while (((long)uVar35 <= lVar15) &&
                    (fVar39 <= *(float *)(lVar16 + (lVar15 - uVar35) * 0x10)));
          }
          if ((long)uVar23 <= (long)uVar35) {
            uVar35 = uVar22;
          }
          lVar24 = lVar15 - uVar35;
          uVar27 = lVar15 - uVar27;
        }
        pfVar18 = (float *)(lVar16 + lVar24 * 0x10 + 0x10);
        lVar24 = (lVar16 + uVar27 * 0x10) - (long)pfVar18;
        if (lVar24 != 0) {
          uVar27 = lVar24 >> 4;
          pfVar17 = pfVar18;
          do {
            uVar35 = uVar27 >> 1;
            pfVar18 = pfVar17 + uVar35 * 4 + 4;
            uVar27 = uVar27 + ~uVar35;
            if (fVar39 <= pfVar17[uVar35 * 4]) {
              pfVar18 = pfVar17;
              uVar27 = uVar35;
            }
            pfVar17 = pfVar18;
          } while (uVar27 != 0);
        }
        uVar35 = (long)pfVar18 - lVar16;
        uVar27 = (long)uVar35 >> 4;
        lVar24 = uVar22 - uVar27;
        if (lVar24 != 0) {
          uVar22 = lVar16 - (long)pfVar18;
          uVar36 = uVar35;
          if ((long)uVar35 < 0) {
            uVar36 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar36) {
            uVar36 = 1;
          }
          pfVar14 = pfVar14 + lVar24 * -4;
          pfVar29 = pfVar29 + lVar24 * -4;
          uVar5 = uVar22;
          if ((long)uVar22 <= (long)uVar35) {
            uVar5 = uVar35;
          }
          lVar15 = uVar36 * (uVar5 >> 4);
          uVar36 = (uVar23 * 0x10 + lVar15 * -0x10) - 0x20;
          pfVar18 = pfVar29 + 4;
          pfVar17 = pfVar14;
          if (0x3f < uVar36) {
            uVar5 = uVar35;
            if ((long)uVar35 < 0) {
              uVar5 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar5) {
              uVar5 = 1;
            }
            if ((long)uVar22 <= (long)uVar35) {
              uVar22 = uVar35;
            }
            lVar37 = uVar5 * (uVar22 >> 4);
            lVar16 = (lVar37 + ((uVar23 * 0x10 + lVar37 * -0x10) - 0x20 >> 4)) - uVar23;
            if ((pfVar32 + lVar16 * 4 + 8 <= pfVar20 + (lVar37 - uVar23) * 4 + 4) ||
               (pfVar20 + lVar16 * 4 + 8 <= pfVar18)) {
              uVar22 = (uVar36 >> 4) + 1;
              lVar15 = lVar15 * 4 + uVar23 * -4;
              uVar23 = 4;
              if ((uVar22 & 3) != 0) {
                uVar23 = uVar22 & 3;
              }
              lVar16 = uVar23 - uVar22;
              pfVar20 = pfVar20 + lVar15 + 5;
              pfVar18 = pfVar18 + (uVar22 - uVar23) * 4;
              pfVar34 = pfVar32 + lVar15 + 10;
              do {
                uVar41 = *(undefined8 *)(pfVar34 + -4);
                uVar28 = *(undefined8 *)*(undefined1 (*) [16])(pfVar34 + -6);
                uVar55 = *(undefined8 *)(pfVar20 + 2);
                uVar54 = *(undefined8 *)pfVar20;
                auVar52 = *(undefined1 (*) [16])(pfVar20 + 4);
                auVar9 = *(undefined1 (*) [16])(pfVar20 + 8);
                pauVar6 = (undefined1 (*) [16])(pfVar20 + 0xc);
                uVar8 = *(undefined8 *)*pauVar6;
                auVar11 = *pauVar6;
                auVar10 = *pauVar6;
                uVar44 = *(undefined8 *)pfVar34;
                uVar43 = *(undefined8 *)(pfVar34 + -2);
                uVar47 = *(undefined8 *)(pfVar34 + 4);
                uVar46 = *(undefined8 *)(pfVar34 + 2);
                uVar50 = *(undefined8 *)(pfVar34 + 8);
                uVar49 = *(undefined8 *)(pfVar34 + 6);
                pfVar34[-1] = auVar52._0_4_;
                auVar52 = NEON_ext(auVar52,*(undefined1 (*) [16])(pfVar34 + -6),4,1);
                *(long *)pfVar34 = auVar52._0_8_;
                auVar52 = NEON_ext(auVar9,auVar9,8,1);
                pfVar34[3] = auVar9._0_4_;
                uVar51 = NEON_ext(auVar9._0_8_,auVar52._0_8_,4,1);
                auVar52 = NEON_ext(auVar10,auVar11,8,1);
                pfVar34[7] = (float)uVar8;
                uVar8 = NEON_ext(uVar8,auVar52._0_8_,4,1);
                lVar16 = lVar16 + 4;
                *(undefined8 *)(pfVar34 + -5) = uVar54;
                *(undefined8 *)(pfVar34 + 4) = uVar51;
                *(undefined8 *)(pfVar34 + 8) = uVar8;
                pfVar34[-3] = (float)uVar55;
                *(undefined8 *)(pfVar20 + 0xd) = uVar50;
                *(undefined8 *)(pfVar20 + 0xb) = uVar49;
                *(undefined8 *)(pfVar20 + 9) = uVar47;
                *(undefined8 *)(pfVar20 + 7) = uVar46;
                *(undefined8 *)(pfVar20 + 5) = uVar44;
                *(undefined8 *)(pfVar20 + 3) = uVar43;
                *(undefined8 *)(pfVar20 + 1) = uVar41;
                *(undefined8 *)(pfVar20 + -1) = uVar28;
                pfVar20 = pfVar20 + 0x10;
                pfVar34 = pfVar34 + 0x10;
                pfVar17 = pfVar14 + (uVar22 - uVar23) * 4;
              } while (lVar16 != 0);
            }
          }
          pfVar20 = pfVar17 + 7;
          do {
            pfVar20[-3] = *pfVar18;
            fVar39 = pfVar18[1];
            pfVar18[1] = pfVar20[-2];
            pfVar20[-2] = fVar39;
            fVar39 = pfVar18[2];
            pfVar18[2] = pfVar20[-1];
            pfVar20[-1] = fVar39;
            fVar39 = pfVar18[3];
            pfVar18[3] = *pfVar20;
            pfVar18 = pfVar18 + 4;
            *pfVar20 = fVar39;
            pfVar20 = pfVar20 + 4;
          } while (pfVar18 != pfVar32);
          if ((long)uVar35 < 0x20) goto LAB_01635f30;
          fVar39 = *pfVar33;
          uVar22 = uVar27;
        }
        uVar23 = uVar22;
        *pfVar14 = fVar39;
        fVar39 = pfVar21[-3];
        uVar26 = uVar26 - 1;
        pfVar20 = pfVar14 + -4;
        pfVar21[-3] = pfVar14[1];
        pfVar14[1] = fVar39;
        fVar39 = pfVar21[-2];
        pfVar21[-2] = pfVar14[2];
        pfVar14[2] = fVar39;
        fVar39 = pfVar21[-1];
        pfVar21[-1] = pfVar14[3];
        pfVar14[3] = fVar39;
        uVar27 = uVar23;
        if (uVar26 == 0) {
          uVar26 = 0;
          pfVar14 = pfVar20;
          pfVar21 = pfVar33;
          goto LAB_01635f30;
        }
        pfVar32 = pfVar29;
        iVar12 = iVar13 + -1;
        if ((6 < lVar38) || (6 < lVar24)) goto LAB_016353d8;
        iVar12 = 2;
        if (0 < iVar13) {
          iVar12 = iVar13 + 1;
        }
        goto LAB_016352f4;
      }
      fVar42 = pfVar20[1];
      fVar45 = pfVar20[2];
      fVar48 = pfVar20[3];
      if (pfVar30 != pfVar20) {
        uVar28 = *(undefined8 *)(pfVar20 + -2);
        pfVar20[-3] = fVar42;
        pfVar20[-2] = fVar45;
        pfVar20[-1] = fVar48;
        *(undefined8 *)(pfVar20 + 2) = uVar28;
        *(undefined8 *)pfVar20 = *(undefined8 *)(pfVar20 + -4);
        pfVar20 = pfVar20 + -4;
        while (pfVar20 != pfVar30) {
          uVar28 = *(undefined8 *)(pfVar20 + -3);
          fVar53 = pfVar20[-1];
          *(undefined8 *)(pfVar20 + -3) = *(undefined8 *)(pfVar20 + 1);
          *(undefined8 *)(pfVar20 + 1) = uVar28;
          pfVar20[-1] = pfVar20[3];
          *pfVar20 = pfVar20[-4];
          pfVar20[3] = fVar53;
          pfVar20 = pfVar20 + -4;
        }
      }
LAB_016351e4:
      *pfVar30 = fVar39;
      pfVar25[lVar38 * 4 + 1] = fVar42;
      pfVar25[lVar38 * 4 + 2] = fVar45;
      pfVar25[lVar38 * 4 + 3] = fVar48;
      return;
    }
    pfVar33 = pfVar30 + 4;
    fVar48 = *pfVar30;
    fVar39 = pfVar25[lVar38 * 4 + 1];
    fVar42 = pfVar25[lVar38 * 4 + 2];
    fVar45 = pfVar25[lVar38 * 4 + 3];
    pfVar25 = pfVar20 + uVar27 * 4;
    if (pfVar33 == pfVar25) goto LAB_01635234;
    uVar28 = *(undefined8 *)(pfVar30 + 6);
    pfVar30[5] = fVar39;
    pfVar30[6] = fVar42;
    pfVar30[7] = fVar45;
    *(undefined8 *)(pfVar30 + 2) = uVar28;
    *(undefined8 *)pfVar30 = *(undefined8 *)(pfVar30 + 4);
    pfVar29 = pfVar33;
    if (pfVar30 + 8 == pfVar25) goto LAB_01635234;
    uVar28 = *(undefined8 *)(pfVar30 + 10);
    pfVar30[9] = fVar39;
    pfVar30[10] = fVar42;
    pfVar30[0xb] = fVar45;
    *(undefined8 *)(pfVar30 + 6) = uVar28;
    *(undefined8 *)pfVar33 = *(undefined8 *)(pfVar30 + 8);
    pfVar29 = pfVar30 + 8;
    if (pfVar30 + 0xc == pfVar25) goto LAB_01635234;
    uVar31 = uVar19;
    if ((long)uVar19 < 0) {
      uVar31 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar31) {
      uVar31 = 1;
    }
    uVar23 = (long)pfVar20 - (long)pfVar21;
    if ((long)pfVar20 - (long)pfVar21 <= (long)uVar19) {
      uVar23 = uVar19;
    }
    do {
      uVar28 = *(undefined8 *)(pfVar30 + 0xd);
      fVar53 = pfVar30[0xf];
      *(undefined8 *)(pfVar30 + 0xd) = *(undefined8 *)(pfVar30 + 9);
      pfVar30[8] = pfVar30[0xc];
      *(undefined8 *)(pfVar30 + 9) = uVar28;
      pfVar30[0xf] = pfVar30[0xb];
      pfVar30[0xb] = fVar53;
      pfVar30 = pfVar30 + 4;
    } while (pfVar20 + uVar31 * (uVar23 >> 4) * 4 + -0xc != pfVar30);
  }
  else {
    if (uVar23 != 1) {
      if (uVar19 != 0x10) {
        FUN_016363d8(*(undefined8 *)(param_1 + 2),pfVar30,pfVar25 + uVar31 * 4);
        pfVar21 = pfVar20 + 4;
        pfVar29 = (float *)**(ulong **)(param_1 + 2);
        pfVar33 = pfVar30 + 4;
        *pfVar30 = *pfVar20;
        fVar39 = pfVar20[1];
        uVar27 = uVar27 - 1;
        pfVar20[1] = pfVar25[lVar38 * 4 + 1];
        pfVar25[lVar38 * 4 + 1] = fVar39;
        fVar39 = pfVar20[2];
        pfVar20[2] = pfVar25[lVar38 * 4 + 2];
        pfVar25[lVar38 * 4 + 2] = fVar39;
        fVar39 = pfVar20[3];
        pfVar20[3] = pfVar25[lVar38 * 4 + 3];
        pfVar25[lVar38 * 4 + 3] = fVar39;
        iVar12 = *param_1;
LAB_01635914:
        iVar13 = iVar12;
        lVar38 = 0;
        uVar31 = 0;
        do {
          while( true ) {
            iVar12 = iVar13;
            if (*pfVar29 <= *pfVar21) break;
            *pfVar33 = *pfVar21;
            fVar39 = pfVar21[1];
            uVar31 = 0;
            uVar19 = uVar27 - 1;
            pfVar21[1] = pfVar33[1];
            pfVar33[1] = fVar39;
            fVar39 = pfVar21[2];
            pfVar21[2] = pfVar33[2];
            pfVar33[2] = fVar39;
            fVar39 = pfVar21[3];
            pfVar21[3] = pfVar33[3];
            pfVar25 = pfVar21 + 4;
            pfVar33[3] = fVar39;
            pfVar33 = pfVar33 + 4;
            pfVar30 = pfVar29;
            uVar27 = uVar31;
            if (uVar19 == 0) goto LAB_01636134;
            lVar38 = lVar38 + 1;
            pfVar21 = pfVar25;
            uVar27 = uVar19;
            pfVar20 = pfVar33;
            if (iVar13 <= lVar38) goto LAB_01635a20;
          }
          *pfVar33 = *pfVar29;
          fVar39 = pfVar29[1];
          uVar23 = uVar23 - 1;
          pfVar29[1] = pfVar33[1];
          pfVar33[1] = fVar39;
          fVar39 = pfVar29[2];
          pfVar29[2] = pfVar33[2];
          pfVar33[2] = fVar39;
          fVar39 = pfVar29[3];
          pfVar29[3] = pfVar33[3];
          pfVar29 = pfVar29 + 4;
          pfVar33[3] = fVar39;
          pfVar33 = pfVar33 + 4;
          if (uVar23 == 1) goto LAB_01635eec;
          lVar38 = 0;
          uVar31 = uVar31 + 1;
          pfVar25 = pfVar21;
          uVar19 = uVar27;
          pfVar20 = pfVar33;
        } while ((long)uVar31 < (long)iVar13);
LAB_01635a20:
        iVar13 = iVar12;
        fVar39 = *pfVar25;
        if (*pfVar29 <= fVar39) {
          if (((long)uVar23 < 2) || (fVar39 < pfVar29[4])) {
            uVar22 = 0;
            uVar31 = 1;
          }
          else {
            uVar31 = 1;
            do {
              uVar22 = uVar31;
              uVar26 = uVar22 << 1 | 1;
              uVar31 = uVar23;
              if (0 < (long)uVar26) {
                uVar31 = uVar26;
              }
            } while (((long)uVar31 < (long)uVar23) && (pfVar29[uVar31 * 4] <= fVar39));
          }
          uVar26 = uVar23;
          if ((long)uVar31 <= (long)uVar23) {
            uVar26 = uVar31;
          }
        }
        else {
          uVar22 = 0xffffffffffffffff;
          uVar26 = 0;
        }
        pfVar30 = pfVar29 + uVar22 * 4 + 4;
        lVar38 = (long)pfVar29 + (uVar26 * 0x10 - (long)pfVar30);
        if (lVar38 != 0) {
          uVar31 = lVar38 >> 4;
          do {
            uVar26 = uVar31 >> 1;
            uVar22 = uVar31 + ~uVar26;
            uVar31 = uVar26;
            if (pfVar30[uVar26 * 4] <= fVar39) {
              pfVar30 = pfVar30 + uVar26 * 4 + 4;
              uVar31 = uVar22;
            }
          } while (uVar31 != 0);
        }
        uVar31 = (long)pfVar30 - (long)pfVar29;
        if (uVar31 != 0) {
          uVar22 = uVar31;
          if ((long)uVar31 < 0) {
            uVar22 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar22) {
            uVar22 = 1;
          }
          uVar26 = (long)pfVar29 - (long)pfVar30;
          if ((long)pfVar29 - (long)pfVar30 <= (long)uVar31) {
            uVar26 = uVar31;
          }
          lVar24 = (long)uVar31 >> 4;
          pfVar30 = pfVar29 + lVar24 * 4;
          pfVar33 = pfVar20 + lVar24 * 4;
          lVar38 = uVar22 * (uVar26 >> 4) * 0x10;
          do {
            puVar3 = (undefined4 *)((long)pfVar29 + lVar38 + -8);
            puVar4 = (undefined4 *)((long)pfVar20 + lVar38 + -0x10);
            lVar38 = lVar38 + -0x10;
            *puVar4 = puVar3[-2];
            uVar40 = puVar3[-1];
            puVar3[-1] = puVar4[1];
            puVar4[1] = uVar40;
            uVar40 = *puVar3;
            *puVar3 = puVar4[2];
            puVar4[2] = uVar40;
            uVar40 = puVar3[1];
            puVar3[1] = puVar4[3];
            puVar4[3] = uVar40;
          } while (lVar38 != 0);
          uVar23 = uVar23 - lVar24;
          uVar27 = uVar19;
          if ((long)uVar23 < 2) goto LAB_01636134;
          fVar39 = *pfVar25;
          pfVar29 = pfVar30;
          pfVar20 = pfVar33;
        }
        *pfVar20 = fVar39;
        fVar39 = pfVar25[1];
        pfVar21 = pfVar25 + 4;
        uVar27 = uVar19 - 1;
        pfVar25[1] = pfVar20[1];
        pfVar20[1] = fVar39;
        fVar39 = pfVar25[2];
        pfVar33 = pfVar20 + 4;
        pfVar25[2] = pfVar20[2];
        pfVar20[2] = fVar39;
        fVar39 = pfVar25[3];
        pfVar25[3] = pfVar20[3];
        pfVar20[3] = fVar39;
        pfVar30 = pfVar29;
        if (uVar27 != 0) {
          fVar39 = *pfVar29;
          if (fVar39 <= *pfVar21) {
            uVar26 = 0xffffffffffffffff;
            uVar22 = 0;
          }
          else {
            if (((long)uVar19 < 3) || (fVar39 <= pfVar25[8])) {
              uVar26 = 0;
              uVar22 = 1;
            }
            else {
              uVar22 = 1;
              do {
                uVar26 = uVar22;
                uVar35 = uVar26 << 1 | 1;
                uVar22 = uVar27;
                if (0 < (long)uVar35) {
                  uVar22 = uVar35;
                }
              } while (((long)uVar22 < (long)uVar27) && (pfVar21[uVar22 * 4] < fVar39));
            }
            if ((long)uVar19 <= (long)uVar22) {
              uVar22 = uVar27;
            }
          }
          pfVar14 = pfVar21 + uVar26 * 4 + 4;
          lVar38 = (long)pfVar21 + (uVar22 * 0x10 - (long)pfVar14);
          if (lVar38 != 0) {
            uVar19 = lVar38 >> 4;
            pfVar32 = pfVar14;
            do {
              uVar22 = uVar19 >> 1;
              pfVar14 = pfVar32 + uVar22 * 4 + 4;
              uVar19 = uVar19 + ~uVar22;
              if (fVar39 <= pfVar32[uVar22 * 4]) {
                pfVar14 = pfVar32;
                uVar19 = uVar22;
              }
              pfVar32 = pfVar14;
            } while (uVar19 != 0);
          }
          uVar22 = (long)pfVar14 - (long)pfVar21;
          if (uVar22 != 0) {
            pfVar20[4] = *pfVar21;
            fVar39 = pfVar25[5];
            lVar38 = (long)uVar22 >> 4;
            pfVar25[5] = pfVar20[5];
            pfVar20[5] = fVar39;
            fVar39 = pfVar25[6];
            pfVar32 = pfVar25 + (lVar38 + 1) * 4;
            pfVar25[6] = pfVar20[6];
            pfVar20[6] = fVar39;
            fVar39 = pfVar25[7];
            pfVar25[7] = pfVar20[7];
            pfVar20[7] = fVar39;
            if (lVar38 + 1 != 2) {
              uVar26 = (long)pfVar21 - (long)pfVar14;
              uVar19 = uVar22;
              if ((long)uVar22 < 0) {
                uVar19 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar19) {
                uVar19 = 1;
              }
              uVar35 = uVar22;
              if ((long)uVar22 <= (long)uVar26) {
                uVar35 = uVar26;
              }
              uVar19 = uVar19 * (uVar35 >> 4) * 0x10 - 0x20;
              pfVar21 = pfVar25 + 8;
              pfVar14 = pfVar33;
              if (0x3f < uVar19) {
                uVar35 = uVar22;
                if ((long)uVar22 < 0) {
                  uVar35 = 0xffffffffffffffff;
                }
                if (0 < (long)uVar35) {
                  uVar35 = 1;
                }
                uVar36 = uVar22;
                if ((long)uVar22 <= (long)uVar26) {
                  uVar36 = uVar26;
                }
                lVar24 = uVar35 * (uVar36 >> 4);
                if ((pfVar25 + lVar24 * 4 + 4 <= pfVar20 + 8) ||
                   (pfVar20 + lVar24 * 4 + 4 <= pfVar21)) {
                  uVar19 = (uVar19 >> 4) + 1;
                  uVar26 = 4;
                  if ((uVar19 & 3) != 0) {
                    uVar26 = uVar19 & 3;
                  }
                  lVar24 = uVar26 - uVar19;
                  pfVar20 = pfVar20 + 9;
                  pfVar21 = pfVar21 + (uVar19 - uVar26) * 4;
                  pfVar25 = pfVar25 + 0xd;
                  do {
                    uVar41 = *(undefined8 *)(pfVar25 + -3);
                    uVar28 = *(undefined8 *)*(undefined1 (*) [16])(pfVar25 + -5);
                    uVar55 = *(undefined8 *)(pfVar20 + 2);
                    uVar54 = *(undefined8 *)pfVar20;
                    auVar52 = *(undefined1 (*) [16])(pfVar20 + 4);
                    auVar9 = *(undefined1 (*) [16])(pfVar20 + 8);
                    pauVar6 = (undefined1 (*) [16])(pfVar20 + 0xc);
                    uVar8 = *(undefined8 *)*pauVar6;
                    auVar11 = *pauVar6;
                    auVar10 = *pauVar6;
                    uVar44 = *(undefined8 *)(pfVar25 + 1);
                    uVar43 = *(undefined8 *)(pfVar25 + -1);
                    uVar47 = *(undefined8 *)(pfVar25 + 5);
                    uVar46 = *(undefined8 *)(pfVar25 + 3);
                    uVar50 = *(undefined8 *)(pfVar25 + 9);
                    uVar49 = *(undefined8 *)(pfVar25 + 7);
                    *pfVar25 = auVar52._0_4_;
                    auVar52 = NEON_ext(auVar52,*(undefined1 (*) [16])(pfVar25 + -5),4,1);
                    *(long *)(pfVar25 + 1) = auVar52._0_8_;
                    auVar52 = NEON_ext(auVar9,auVar9,8,1);
                    pfVar25[4] = auVar9._0_4_;
                    uVar51 = NEON_ext(auVar9._0_8_,auVar52._0_8_,4,1);
                    auVar52 = NEON_ext(auVar10,auVar11,8,1);
                    pfVar25[8] = (float)uVar8;
                    uVar8 = NEON_ext(uVar8,auVar52._0_8_,4,1);
                    lVar24 = lVar24 + 4;
                    *(undefined8 *)(pfVar25 + -4) = uVar54;
                    *(undefined8 *)(pfVar25 + 5) = uVar51;
                    *(undefined8 *)(pfVar25 + 9) = uVar8;
                    pfVar25[-2] = (float)uVar55;
                    *(undefined8 *)(pfVar20 + 0xd) = uVar50;
                    *(undefined8 *)(pfVar20 + 0xb) = uVar49;
                    *(undefined8 *)(pfVar20 + 9) = uVar47;
                    *(undefined8 *)(pfVar20 + 7) = uVar46;
                    *(undefined8 *)(pfVar20 + 5) = uVar44;
                    *(undefined8 *)(pfVar20 + 3) = uVar43;
                    *(undefined8 *)(pfVar20 + 1) = uVar41;
                    *(undefined8 *)(pfVar20 + -1) = uVar28;
                    pfVar20 = pfVar20 + 0x10;
                    pfVar25 = pfVar25 + 0x10;
                    pfVar14 = pfVar33 + (uVar19 - uVar26) * 4;
                  } while (lVar24 != 0);
                }
              }
              pfVar20 = pfVar14 + 7;
              do {
                pfVar20[-3] = *pfVar21;
                fVar39 = pfVar21[1];
                pfVar21[1] = pfVar20[-2];
                pfVar20[-2] = fVar39;
                fVar39 = pfVar21[2];
                pfVar21[2] = pfVar20[-1];
                pfVar20[-1] = fVar39;
                fVar39 = pfVar21[3];
                pfVar21[3] = *pfVar20;
                pfVar21 = pfVar21 + 4;
                *pfVar20 = fVar39;
                pfVar20 = pfVar20 + 4;
              } while (pfVar21 != pfVar32);
            }
            uVar27 = uVar27 - lVar38;
            pfVar33 = pfVar33 + lVar38 * 4;
            if (uVar27 == 0) {
              uVar27 = 0;
              pfVar25 = pfVar32;
              goto LAB_01636134;
            }
            fVar39 = *pfVar29;
            pfVar21 = pfVar32;
          }
          *pfVar33 = fVar39;
          fVar39 = pfVar29[1];
          uVar23 = uVar23 - 1;
          pfVar29[1] = pfVar33[1];
          pfVar33[1] = fVar39;
          fVar39 = pfVar29[2];
          pfVar29[2] = pfVar33[2];
          pfVar33[2] = fVar39;
          fVar39 = pfVar29[3];
          pfVar29[3] = pfVar33[3];
          pfVar29 = pfVar29 + 4;
          pfVar33[3] = fVar39;
          pfVar33 = pfVar33 + 4;
          if (uVar23 == 1) goto LAB_01635eec;
          pfVar25 = pfVar21;
          uVar19 = uVar27;
          pfVar20 = pfVar33;
          iVar12 = iVar13 + -1;
          if ((0x60 < (long)uVar31) || (0x60 < (long)uVar22)) goto LAB_01635a20;
          iVar12 = 2;
          if (0 < iVar13) {
            iVar12 = iVar13 + 1;
          }
          goto LAB_01635914;
        }
        uVar27 = 0;
        pfVar25 = pfVar21;
LAB_01636134:
        if (0 < iVar13) {
          iVar13 = 1;
        }
        *param_1 = iVar13;
        if (uVar23 != 1) {
          if (uVar23 == 0) {
            return;
          }
          uVar31 = uVar23 * 0x10 - 0x10;
          pfVar20 = pfVar30;
          pfVar25 = pfVar33;
          if ((0x3f < uVar31) &&
             ((pfVar30 + uVar23 * 4 <= pfVar33 || (pfVar33 + uVar23 * 4 <= pfVar30)))) {
            uVar31 = (uVar31 >> 4) + 1;
            uVar19 = 4;
            if ((uVar31 & 3) != 0) {
              uVar19 = uVar31 & 3;
            }
            lVar38 = uVar31 - uVar19;
            pfVar21 = pfVar30 + 9;
            pfVar25 = pfVar33 + lVar38 * 4;
            pfVar20 = pfVar30 + lVar38 * 4;
            pfVar33 = pfVar33 + 1;
            do {
              uVar41 = *(undefined8 *)(pfVar21 + -7);
              uVar28 = *(undefined8 *)*(undefined1 (*) [16])(pfVar21 + -9);
              uVar55 = *(undefined8 *)(pfVar33 + 2);
              uVar54 = *(undefined8 *)pfVar33;
              auVar52 = *(undefined1 (*) [16])(pfVar33 + 4);
              auVar9 = *(undefined1 (*) [16])(pfVar33 + 8);
              pauVar6 = (undefined1 (*) [16])(pfVar33 + 0xc);
              uVar8 = *(undefined8 *)*pauVar6;
              auVar11 = *pauVar6;
              auVar10 = *pauVar6;
              uVar44 = *(undefined8 *)(pfVar21 + -3);
              uVar43 = *(undefined8 *)(pfVar21 + -5);
              uVar47 = *(undefined8 *)(pfVar21 + 1);
              uVar46 = *(undefined8 *)(pfVar21 + -1);
              uVar50 = *(undefined8 *)(pfVar21 + 5);
              uVar49 = *(undefined8 *)(pfVar21 + 3);
              pfVar21[-4] = auVar52._0_4_;
              auVar52 = NEON_ext(auVar52,*(undefined1 (*) [16])(pfVar21 + -9),4,1);
              *(long *)(pfVar21 + -3) = auVar52._0_8_;
              auVar52 = NEON_ext(auVar9,auVar9,8,1);
              *pfVar21 = auVar9._0_4_;
              uVar51 = NEON_ext(auVar9._0_8_,auVar52._0_8_,4,1);
              auVar52 = NEON_ext(auVar10,auVar11,8,1);
              pfVar21[4] = (float)uVar8;
              uVar8 = NEON_ext(uVar8,auVar52._0_8_,4,1);
              lVar38 = lVar38 + -4;
              *(undefined8 *)(pfVar21 + -8) = uVar54;
              *(undefined8 *)(pfVar21 + 1) = uVar51;
              *(undefined8 *)(pfVar21 + 5) = uVar8;
              pfVar21[-6] = (float)uVar55;
              *(undefined8 *)(pfVar33 + 0xd) = uVar50;
              *(undefined8 *)(pfVar33 + 0xb) = uVar49;
              *(undefined8 *)(pfVar33 + 9) = uVar47;
              *(undefined8 *)(pfVar33 + 7) = uVar46;
              *(undefined8 *)(pfVar33 + 5) = uVar44;
              *(undefined8 *)(pfVar33 + 3) = uVar43;
              *(undefined8 *)(pfVar33 + 1) = uVar41;
              *(undefined8 *)(pfVar33 + -1) = uVar28;
              pfVar21 = pfVar21 + 0x10;
              pfVar33 = pfVar33 + 0x10;
            } while (lVar38 != 0);
          }
          do {
            *pfVar25 = *pfVar20;
            fVar39 = pfVar20[1];
            pfVar20[1] = pfVar25[1];
            pfVar25[1] = fVar39;
            fVar39 = pfVar20[2];
            pfVar20[2] = pfVar25[2];
            pfVar25[2] = fVar39;
            fVar39 = pfVar20[3];
            pfVar20[3] = pfVar25[3];
            pfVar20 = pfVar20 + 4;
            pfVar25[3] = fVar39;
            pfVar25 = pfVar25 + 4;
          } while (pfVar20 != pfVar30 + uVar23 * 4);
          return;
        }
        goto LAB_01636148;
      }
      fVar42 = pfVar20[1];
      fVar45 = pfVar20[2];
      fVar48 = pfVar20[3];
      if (pfVar30 != pfVar20) {
        uVar28 = *(undefined8 *)(pfVar20 + -2);
        pfVar20[-3] = fVar42;
        pfVar20[-2] = fVar45;
        pfVar20[-1] = fVar48;
        *(undefined8 *)(pfVar20 + 2) = uVar28;
        *(undefined8 *)pfVar20 = *(undefined8 *)(pfVar20 + -4);
        pfVar20 = pfVar20 + -4;
        while (pfVar20 != pfVar30) {
          uVar28 = *(undefined8 *)(pfVar20 + -3);
          fVar53 = pfVar20[-1];
          *(undefined8 *)(pfVar20 + -3) = *(undefined8 *)(pfVar20 + 1);
          *(undefined8 *)(pfVar20 + 1) = uVar28;
          pfVar20[-1] = pfVar20[3];
          *pfVar20 = pfVar20[-4];
          pfVar20[3] = fVar53;
          pfVar20 = pfVar20 + -4;
        }
      }
      goto LAB_016351e4;
    }
    pfVar33 = pfVar30 + 4;
    fVar48 = *pfVar30;
    fVar39 = pfVar25[lVar38 * 4 + 1];
    fVar42 = pfVar25[lVar38 * 4 + 2];
    fVar45 = pfVar25[lVar38 * 4 + 3];
    pfVar25 = pfVar20 + uVar27 * 4;
    if (pfVar33 == pfVar25) goto LAB_01635234;
    uVar28 = *(undefined8 *)(pfVar30 + 6);
    pfVar30[5] = fVar39;
    pfVar30[6] = fVar42;
    pfVar30[7] = fVar45;
    *(undefined8 *)(pfVar30 + 2) = uVar28;
    *(undefined8 *)pfVar30 = *(undefined8 *)(pfVar30 + 4);
    pfVar29 = pfVar33;
    if (pfVar30 + 8 == pfVar25) goto LAB_01635234;
    uVar28 = *(undefined8 *)(pfVar30 + 10);
    pfVar30[9] = fVar39;
    pfVar30[10] = fVar42;
    pfVar30[0xb] = fVar45;
    pfVar29 = pfVar30 + 8;
    *(undefined8 *)(pfVar30 + 6) = uVar28;
    *(undefined8 *)pfVar33 = *(undefined8 *)(pfVar30 + 8);
    if (pfVar30 + 0xc == pfVar25) goto LAB_01635234;
    uVar31 = uVar19;
    if ((long)uVar19 < 0) {
      uVar31 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar31) {
      uVar31 = 1;
    }
    uVar23 = (long)pfVar20 - (long)pfVar21;
    if ((long)pfVar20 - (long)pfVar21 <= (long)uVar19) {
      uVar23 = uVar19;
    }
    do {
      uVar28 = *(undefined8 *)(pfVar30 + 0xd);
      fVar53 = pfVar30[0xf];
      *(undefined8 *)(pfVar30 + 0xd) = *(undefined8 *)(pfVar30 + 9);
      pfVar30[8] = pfVar30[0xc];
      *(undefined8 *)(pfVar30 + 9) = uVar28;
      pfVar30[0xf] = pfVar30[0xb];
      pfVar30[0xb] = fVar53;
      pfVar30 = pfVar30 + 4;
    } while (pfVar20 + uVar31 * (uVar23 >> 4) * 4 + -0xc != pfVar30);
  }
  pfVar29 = pfVar30 + 8;
LAB_01635234:
  *pfVar29 = fVar48;
  pfVar29[1] = fVar39;
  pfVar29[2] = fVar42;
  pfVar29[3] = fVar45;
  return;
LAB_01635eb8:
  if (0 < iVar13) {
    iVar13 = 1;
  }
  *param_1 = iVar13;
  goto LAB_01635f44;
LAB_01635eec:
  if (0 < iVar13) {
    iVar13 = 1;
  }
  *param_1 = iVar13;
  pfVar30 = pfVar29;
  pfVar25 = pfVar21;
LAB_01636148:
  if (uVar27 != 0) {
    uVar31 = uVar27 * 0x10 - 0x10;
    pfVar21 = pfVar33;
    pfVar20 = pfVar25;
    if ((0x3f < uVar31) && ((pfVar25 + uVar27 * 4 <= pfVar33 || (pfVar33 + uVar27 * 4 <= pfVar25))))
    {
      uVar31 = (uVar31 >> 4) + 1;
      uVar19 = 4;
      if ((uVar31 & 3) != 0) {
        uVar19 = uVar31 & 3;
      }
      lVar38 = uVar31 - uVar19;
      pfVar29 = pfVar25 + 9;
      pfVar21 = pfVar33 + lVar38 * 4;
      pfVar20 = pfVar25 + lVar38 * 4;
      pfVar14 = pfVar33 + 1;
      do {
        uVar41 = *(undefined8 *)(pfVar29 + -7);
        uVar28 = *(undefined8 *)*(undefined1 (*) [16])(pfVar29 + -9);
        uVar55 = *(undefined8 *)(pfVar14 + 2);
        uVar54 = *(undefined8 *)pfVar14;
        auVar52 = *(undefined1 (*) [16])(pfVar14 + 4);
        auVar9 = *(undefined1 (*) [16])(pfVar14 + 8);
        pauVar6 = (undefined1 (*) [16])(pfVar14 + 0xc);
        uVar8 = *(undefined8 *)*pauVar6;
        auVar11 = *pauVar6;
        auVar10 = *pauVar6;
        uVar44 = *(undefined8 *)(pfVar29 + -3);
        uVar43 = *(undefined8 *)(pfVar29 + -5);
        uVar47 = *(undefined8 *)(pfVar29 + 1);
        uVar46 = *(undefined8 *)(pfVar29 + -1);
        uVar50 = *(undefined8 *)(pfVar29 + 5);
        uVar49 = *(undefined8 *)(pfVar29 + 3);
        pfVar29[-4] = auVar52._0_4_;
        auVar52 = NEON_ext(auVar52,*(undefined1 (*) [16])(pfVar29 + -9),4,1);
        *(long *)(pfVar29 + -3) = auVar52._0_8_;
        auVar52 = NEON_ext(auVar9,auVar9,8,1);
        *pfVar29 = auVar9._0_4_;
        uVar51 = NEON_ext(auVar9._0_8_,auVar52._0_8_,4,1);
        auVar52 = NEON_ext(auVar10,auVar11,8,1);
        pfVar29[4] = (float)uVar8;
        uVar8 = NEON_ext(uVar8,auVar52._0_8_,4,1);
        lVar38 = lVar38 + -4;
        *(undefined8 *)(pfVar29 + -8) = uVar54;
        *(undefined8 *)(pfVar29 + 1) = uVar51;
        *(undefined8 *)(pfVar29 + 5) = uVar8;
        pfVar29[-6] = (float)uVar55;
        *(undefined8 *)(pfVar14 + 0xd) = uVar50;
        *(undefined8 *)(pfVar14 + 0xb) = uVar49;
        *(undefined8 *)(pfVar14 + 9) = uVar47;
        *(undefined8 *)(pfVar14 + 7) = uVar46;
        *(undefined8 *)(pfVar14 + 5) = uVar44;
        *(undefined8 *)(pfVar14 + 3) = uVar43;
        *(undefined8 *)(pfVar14 + 1) = uVar41;
        *(undefined8 *)(pfVar14 + -1) = uVar28;
        pfVar29 = pfVar29 + 0x10;
        pfVar14 = pfVar14 + 0x10;
      } while (lVar38 != 0);
    }
    do {
      *pfVar21 = *pfVar20;
      fVar39 = pfVar20[1];
      pfVar20[1] = pfVar21[1];
      pfVar21[1] = fVar39;
      fVar39 = pfVar20[2];
      pfVar20[2] = pfVar21[2];
      pfVar21[2] = fVar39;
      fVar39 = pfVar20[3];
      pfVar20[3] = pfVar21[3];
      pfVar20 = pfVar20 + 4;
      pfVar21[3] = fVar39;
      pfVar21 = pfVar21 + 4;
    } while (pfVar20 != pfVar25 + uVar27 * 4);
  }
  pfVar33 = pfVar33 + uVar27 * 4;
  *pfVar33 = *pfVar30;
  fVar39 = pfVar30[1];
  pfVar30[1] = pfVar33[1];
  pfVar33[1] = fVar39;
  fVar39 = pfVar30[2];
  pfVar30[2] = pfVar33[2];
  pfVar33[2] = fVar39;
  fVar39 = pfVar30[3];
  pfVar30[3] = pfVar33[3];
  pfVar33[3] = fVar39;
  return;
}


// ==== 016363d8  FUN_016363d8  size=620

void FUN_016363d8(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined4 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  
  lVar12 = param_1[2];
  puVar10 = (undefined4 *)*param_1;
  uVar18 = (long)param_3 - (long)param_2 >> 4;
  if (uVar18 <= (ulong)(lVar12 - (long)puVar10 >> 4)) {
    uVar14 = param_1[1] - (long)puVar10 >> 4;
    puVar2 = (undefined4 *)((long)param_2 + (param_1[1] - (long)puVar10));
    puVar3 = puVar2;
    if (uVar18 <= uVar14) {
      puVar3 = param_3;
    }
    puVar11 = puVar10;
    if ((long)puVar3 - (long)param_2 != 0) {
      uVar15 = ((long)puVar3 - (long)param_2) - 0x10;
      if ((0x3f < uVar15) &&
         ((lVar12 = (uVar15 & 0xfffffffffffffff0) + 0x10,
          (undefined4 *)((long)param_2 + lVar12) <= puVar10 ||
          ((undefined4 *)((long)puVar10 + lVar12) <= param_2)))) {
        uVar1 = (uVar15 >> 4) + 1;
        uVar4 = 4;
        if ((uVar1 & 3) != 0) {
          uVar4 = uVar1 & 3;
        }
        puVar16 = param_2 + 9;
        lVar12 = ((uVar15 >> 4) - uVar4) + 1;
        puVar11 = puVar10 + (uVar1 - uVar4) * 4;
        param_2 = param_2 + (uVar1 - uVar4) * 4;
        puVar17 = (undefined8 *)(puVar10 + 1);
        do {
          uVar20 = *(undefined8 *)(puVar16 + -7);
          uVar13 = *(undefined8 *)*(undefined1 (*) [16])(puVar16 + -9);
          uVar30 = puVar17[1];
          uVar29 = *puVar17;
          auVar28 = *(undefined1 (*) [16])(puVar17 + 2);
          auVar7 = *(undefined1 (*) [16])(puVar17 + 4);
          pauVar5 = (undefined1 (*) [16])(puVar17 + 6);
          uVar6 = *(undefined8 *)*pauVar5;
          auVar9 = *pauVar5;
          auVar8 = *pauVar5;
          uVar22 = *(undefined8 *)(puVar16 + -3);
          uVar21 = *(undefined8 *)(puVar16 + -5);
          uVar24 = *(undefined8 *)(puVar16 + 1);
          uVar23 = *(undefined8 *)(puVar16 + -1);
          uVar26 = *(undefined8 *)(puVar16 + 5);
          uVar25 = *(undefined8 *)(puVar16 + 3);
          puVar16[-4] = auVar28._0_4_;
          auVar28 = NEON_ext(auVar28,*(undefined1 (*) [16])(puVar16 + -9),4,1);
          *(long *)(puVar16 + -3) = auVar28._0_8_;
          auVar28 = NEON_ext(auVar7,auVar7,8,1);
          *puVar16 = auVar7._0_4_;
          uVar27 = NEON_ext(auVar7._0_8_,auVar28._0_8_,4,1);
          auVar28 = NEON_ext(auVar8,auVar9,8,1);
          puVar16[4] = (int)uVar6;
          uVar6 = NEON_ext(uVar6,auVar28._0_8_,4,1);
          lVar12 = lVar12 + -4;
          *(undefined8 *)(puVar16 + -8) = uVar29;
          *(undefined8 *)(puVar16 + 1) = uVar27;
          *(undefined8 *)(puVar16 + 5) = uVar6;
          puVar16[-6] = (int)uVar30;
          *(undefined8 *)((long)puVar17 + 0x34) = uVar26;
          *(undefined8 *)((long)puVar17 + 0x2c) = uVar25;
          *(undefined8 *)((long)puVar17 + 0x24) = uVar24;
          *(undefined8 *)((long)puVar17 + 0x1c) = uVar23;
          *(undefined8 *)((long)puVar17 + 0x14) = uVar22;
          *(undefined8 *)((long)puVar17 + 0xc) = uVar21;
          *(undefined8 *)((long)puVar17 + 4) = uVar20;
          *(undefined8 *)((long)puVar17 + -4) = uVar13;
          puVar16 = puVar16 + 0x10;
          puVar17 = puVar17 + 8;
        } while (lVar12 != 0);
      }
      do {
        *puVar11 = *param_2;
        uVar19 = param_2[1];
        param_2[1] = puVar11[1];
        puVar11[1] = uVar19;
        uVar19 = param_2[2];
        param_2[2] = puVar11[2];
        puVar11[2] = uVar19;
        uVar19 = param_2[3];
        param_2[3] = puVar11[3];
        param_2 = param_2 + 4;
        puVar11[3] = uVar19;
        puVar11 = puVar11 + 4;
      } while (param_2 != puVar3);
    }
    if (uVar14 < uVar18) {
      puVar10 = (undefined4 *)param_1[1];
      while (puVar3 != param_3) {
        *puVar10 = *puVar2;
        uVar13 = *(undefined8 *)(puVar2 + 1);
        puVar10[3] = puVar2[3];
        *(undefined8 *)(puVar10 + 1) = uVar13;
        puVar10 = puVar10 + 4;
        puVar2 = puVar2 + 4;
        puVar3 = puVar2;
      }
      param_1[1] = puVar10;
      return;
    }
LAB_01636628:
    param_1[1] = puVar11;
    return;
  }
  if (puVar10 != (undefined4 *)0x0) {
    param_1[1] = puVar10;
    free(puVar10);
    lVar12 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar18 <= (ulong)(lVar12 >> 3)) {
      uVar18 = lVar12 >> 3;
    }
    if (0x7fffffffffffffe < (ulong)(lVar12 >> 4)) {
      uVar18 = 0xfffffffffffffff;
    }
    if (uVar18 >> 0x3c == 0) {
      puVar11 = (undefined4 *)FUN_0068b3fc(uVar18 * 0x10);
      *param_1 = puVar11;
      param_1[1] = puVar11;
      param_1[2] = puVar11 + uVar18 * 4;
      if (param_2 != param_3) {
        do {
          *puVar11 = *param_2;
          puVar10 = param_2 + 3;
          uVar13 = *(undefined8 *)(param_2 + 1);
          param_2 = param_2 + 4;
          puVar11[3] = *puVar10;
          *(undefined8 *)(puVar11 + 1) = uVar13;
          puVar11 = puVar11 + 4;
        } while (param_2 != param_3);
      }
      goto LAB_01636628;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 01636644  FUN_01636644  size=1276

void FUN_01636644(float *param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  
LAB_01636660:
  pfVar13 = param_2 + -4;
  pfVar10 = param_1;
LAB_01636668:
  do {
    param_1 = pfVar10;
    lVar8 = (long)param_2 - (long)param_1;
    uVar4 = lVar8 >> 4;
    switch(uVar4) {
    case 0:
    case 1:
      goto switchD_01636988_caseD_0;
    case 2:
      fVar14 = *param_1;
      if (fVar14 <= param_2[-4]) {
        return;
      }
      *param_1 = param_2[-4];
      fVar15 = param_1[1];
      fVar18 = param_1[2];
      fVar17 = param_2[-3];
      fVar20 = param_1[3];
      param_2[-3] = fVar15;
      param_1[1] = fVar17;
      param_1[2] = param_2[-2];
      param_1[3] = param_2[-1];
      param_2[-4] = fVar14;
      param_2[-3] = fVar15;
      param_2[-2] = fVar18;
      param_2[-1] = fVar20;
      return;
    case 3:
      FUN_01636b40(param_1,param_1 + 4,pfVar13);
      return;
    case 4:
      FUN_01636c88(param_1,param_1 + 4,param_1 + 8,pfVar13);
      return;
    case 5:
      FUN_01636da4(param_1,param_1 + 4,param_1 + 8,param_1 + 0xc,pfVar13);
      return;
    default:
      if (lVar8 < 0x70) {
        FUN_01636b40(param_1,param_1 + 4,param_1 + 8);
        if (param_1 + 0xc == param_2) {
          return;
        }
        lVar8 = 0;
        pfVar10 = param_1 + 0xc;
        pfVar13 = param_1 + 8;
        goto LAB_01636a9c;
      }
      uVar3 = uVar4;
      if ((long)uVar4 < 0) {
        uVar3 = uVar4 + 1;
      }
      pfVar10 = param_1 + (uVar3 & 0x1ffffffffffffffe) * 2;
      if (lVar8 < 0x3e71) {
        iVar2 = FUN_01636b40(param_1,pfVar10,pfVar13);
        fVar14 = *param_1;
        fVar15 = *pfVar10;
        if (fVar15 <= fVar14) goto LAB_016366dc;
LAB_01636768:
        pfVar7 = param_1 + 4;
        pfVar5 = pfVar13;
        if (pfVar7 < pfVar13) goto LAB_01636778;
        goto LAB_016367e8;
      }
      uVar3 = uVar4 + 3;
      if (-1 < (long)uVar4) {
        uVar3 = uVar4;
      }
      iVar2 = FUN_01636da4(param_1,param_1 + (uVar3 & 0x3ffffffffffffffc),pfVar10,
                           pfVar10 + (uVar3 & 0x3ffffffffffffffc),pfVar13);
      fVar14 = *param_1;
      fVar15 = *pfVar10;
      if (fVar14 < fVar15) goto LAB_01636768;
LAB_016366dc:
      pfVar7 = param_2;
      while (pfVar9 = pfVar7, param_1 + 8 != pfVar9) {
        pfVar7 = pfVar9 + -4;
        if (pfVar9[-8] < fVar15) goto code_r0x016366fc;
      }
      pfVar7 = param_1 + 4;
      if (*pfVar13 <= fVar14) {
        if (pfVar7 == pfVar13) {
          return;
        }
        pfVar7 = param_1 + 8;
        while (fVar15 = pfVar7[-4], fVar15 <= fVar14) {
          pfVar7 = pfVar7 + 4;
          if (param_2 == pfVar7) {
            return;
          }
        }
        pfVar7[-4] = *pfVar13;
        fVar14 = pfVar7[-3];
        fVar18 = pfVar7[-2];
        fVar17 = param_2[-3];
        fVar20 = pfVar7[-1];
        param_2[-3] = fVar14;
        pfVar7[-3] = fVar17;
        pfVar7[-2] = param_2[-2];
        pfVar7[-1] = param_2[-1];
        param_2[-4] = fVar15;
        param_2[-3] = fVar14;
        param_2[-2] = fVar18;
        param_2[-1] = fVar20;
      }
      pfVar9 = pfVar13;
      if (pfVar7 == pfVar13) {
        return;
      }
      while( true ) {
        do {
          pfVar10 = pfVar7;
          pfVar7 = pfVar10 + 4;
          fVar14 = *pfVar10;
        } while (fVar14 <= *param_1);
        do {
          pfVar5 = pfVar9;
          pfVar9 = pfVar5 + -4;
        } while (*param_1 < *pfVar9);
        if (pfVar9 <= pfVar10) break;
        *pfVar10 = *pfVar9;
        fVar15 = pfVar10[1];
        fVar18 = pfVar10[2];
        fVar17 = pfVar5[-3];
        fVar20 = pfVar10[3];
        pfVar5[-3] = fVar15;
        pfVar10[1] = fVar17;
        pfVar10[2] = pfVar5[-2];
        pfVar10[3] = pfVar5[-1];
        *pfVar9 = fVar14;
        pfVar5[-3] = fVar15;
        pfVar5[-2] = fVar18;
        pfVar5[-1] = fVar20;
      }
    }
  } while( true );
LAB_01636a9c:
  pfVar7 = pfVar10;
  fVar14 = *pfVar7;
  if (fVar14 < *pfVar13) {
    *pfVar7 = *pfVar13;
    uVar16 = *(undefined8 *)(pfVar7 + 1);
    fVar17 = pfVar13[1];
    fVar15 = pfVar7[3];
    pfVar13[1] = (float)uVar16;
    pfVar7[1] = fVar17;
    fVar17 = pfVar13[2];
    pfVar13[2] = pfVar7[2];
    pfVar7[2] = fVar17;
    fVar17 = pfVar13[3];
    pfVar13[3] = pfVar7[3];
    pfVar7[3] = fVar17;
    pfVar10 = param_1;
    lVar11 = lVar8;
    if (pfVar13 != param_1) {
      do {
        fVar17 = *(float *)((long)param_1 + lVar11 + 0x10);
        if (fVar17 <= fVar14) {
          pfVar10 = (float *)((long)param_1 + lVar11 + 0x20);
          break;
        }
        *(float *)((long)param_1 + lVar11 + 0x20) = fVar17;
        uVar19 = *(undefined8 *)((long)param_1 + lVar11 + 0x14);
        lVar12 = lVar11 + -0x10;
        *(undefined4 *)((long)param_1 + lVar11 + 0x14) =
             *(undefined4 *)((long)param_1 + lVar11 + 0x24);
        *(undefined8 *)((long)param_1 + lVar11 + 0x24) = uVar19;
        *(undefined8 *)((long)param_1 + lVar11 + 0x18) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x28);
        *(undefined4 *)((long)param_1 + lVar11 + 0x2c) =
             *(undefined4 *)((long)param_1 + lVar11 + 0x1c);
        lVar11 = lVar12;
      } while (lVar12 != -0x20);
    }
    *pfVar10 = fVar14;
    *(undefined8 *)(pfVar10 + 1) = uVar16;
    pfVar10[3] = fVar15;
  }
  lVar8 = lVar8 + 0x10;
  pfVar10 = pfVar7 + 4;
  pfVar13 = pfVar7;
  if (pfVar7 + 4 == param_2) {
switchD_01636988_caseD_0:
    return;
  }
  goto LAB_01636a9c;
code_r0x016366fc:
  *param_1 = pfVar9[-8];
  fVar15 = param_1[1];
  fVar18 = param_1[2];
  fVar17 = pfVar9[-7];
  fVar20 = param_1[3];
  pfVar9[-7] = fVar15;
  param_1[1] = fVar17;
  iVar2 = iVar2 + 1;
  param_1[2] = pfVar9[-6];
  param_1[3] = pfVar9[-5];
  pfVar5 = pfVar9 + -8;
  *pfVar5 = fVar14;
  pfVar9[-7] = fVar15;
  pfVar9[-6] = fVar18;
  pfVar9[-5] = fVar20;
  pfVar7 = param_1 + 4;
  if (pfVar7 < pfVar5) {
LAB_01636778:
    while( true ) {
      pfVar7 = pfVar7 + -4;
      do {
        pfVar9 = pfVar7;
        pfVar7 = pfVar9 + 4;
        fVar14 = *pfVar7;
      } while (fVar14 < *pfVar10);
      do {
        pfVar6 = pfVar5;
        pfVar5 = pfVar6 + -4;
      } while (*pfVar10 <= *pfVar5);
      if (pfVar5 < pfVar7) break;
      *pfVar7 = *pfVar5;
      fVar15 = pfVar9[5];
      fVar18 = pfVar9[6];
      fVar17 = pfVar6[-3];
      fVar20 = pfVar9[7];
      pfVar6[-3] = fVar15;
      pfVar9[5] = fVar17;
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar5;
      if (pfVar10 != pfVar7) {
        pfVar1 = pfVar10;
      }
      pfVar9[6] = pfVar6[-2];
      pfVar9[7] = pfVar6[-1];
      *pfVar5 = fVar14;
      pfVar6[-3] = fVar15;
      pfVar6[-2] = fVar18;
      pfVar6[-1] = fVar20;
      pfVar10 = pfVar1;
      pfVar7 = pfVar9 + 8;
    }
  }
LAB_016367e8:
  if (pfVar7 != pfVar10) {
    fVar14 = *pfVar7;
    if (*pfVar10 < fVar14) {
      *pfVar7 = *pfVar10;
      fVar15 = pfVar7[1];
      fVar18 = pfVar7[2];
      fVar17 = pfVar10[1];
      fVar20 = pfVar7[3];
      iVar2 = iVar2 + 1;
      pfVar10[1] = fVar15;
      pfVar7[1] = fVar17;
      pfVar7[2] = pfVar10[2];
      pfVar7[3] = pfVar10[3];
      *pfVar10 = fVar14;
      pfVar10[1] = fVar15;
      pfVar10[2] = fVar18;
      pfVar10[3] = fVar20;
    }
  }
  if (iVar2 == 0) {
    uVar4 = FUN_01636f18(param_1,pfVar7);
    uVar3 = FUN_01636f18(pfVar7 + 4,param_2);
    if ((uVar3 & 1) != 0) goto LAB_01636968;
    pfVar10 = pfVar7 + 4;
    if ((uVar4 & 1) != 0) goto LAB_01636668;
  }
  if ((long)param_2 - (long)pfVar7 <= (long)pfVar7 - (long)param_1) {
    FUN_01636644(pfVar7 + 4,param_2);
    param_2 = pfVar7;
    goto LAB_01636660;
  }
  FUN_01636644(param_1,pfVar7);
  pfVar10 = pfVar7 + 4;
  goto LAB_01636668;
LAB_01636968:
  param_2 = pfVar7;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_01636660;
}


// ==== 01636b40  FUN_01636b40  size=328

undefined8 FUN_01636b40(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *param_2;
  fVar1 = *param_1;
  fVar6 = *param_3;
  if (fVar1 <= fVar5) {
    if (fVar5 <= fVar6) {
      return 0;
    }
    *param_2 = fVar6;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    fVar6 = param_3[1];
    fVar3 = param_2[3];
    param_3[1] = fVar1;
    param_2[1] = fVar6;
    param_2[2] = param_3[2];
    param_2[3] = param_3[3];
    *param_3 = fVar5;
    param_3[1] = fVar1;
    param_3[2] = fVar2;
    param_3[3] = fVar3;
    fVar1 = *param_1;
    if (*param_2 < fVar1) {
      *param_1 = *param_2;
      fVar5 = param_1[1];
      fVar2 = param_1[2];
      fVar6 = param_2[1];
      fVar3 = param_1[3];
      param_2[1] = fVar5;
      param_1[1] = fVar6;
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      *param_2 = fVar1;
      param_2[1] = fVar5;
      param_2[2] = fVar2;
      param_2[3] = fVar3;
      return 2;
    }
  }
  else {
    fVar4 = param_1[1];
    fVar3 = param_1[2];
    fVar2 = param_1[3];
    if (fVar6 < fVar5) {
      *param_1 = fVar6;
      fVar5 = param_3[1];
      param_3[1] = fVar4;
      param_1[1] = fVar5;
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      *param_3 = fVar1;
      param_3[1] = fVar4;
      param_3[2] = fVar3;
      param_3[3] = fVar2;
      return 1;
    }
    *param_1 = fVar5;
    fVar5 = param_2[1];
    param_2[1] = fVar4;
    param_1[1] = fVar5;
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *param_2 = fVar1;
    param_2[1] = fVar4;
    param_2[2] = fVar3;
    param_2[3] = fVar2;
    if (*param_3 < fVar1) {
      *param_2 = *param_3;
      fVar5 = param_3[1];
      param_3[1] = fVar4;
      param_2[1] = fVar5;
      param_2[2] = param_3[2];
      param_2[3] = param_3[3];
      *param_3 = fVar1;
      param_3[1] = fVar4;
      param_3[2] = fVar3;
      param_3[3] = fVar2;
      return 2;
    }
  }
  return 1;
}


// ==== 01636c88  FUN_01636c88  size=284

ulong FUN_01636c88(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = FUN_01636b40();
  fVar3 = *param_3;
  if (*param_4 < fVar3) {
    *param_3 = *param_4;
    fVar4 = param_3[1];
    fVar6 = param_3[2];
    fVar5 = param_4[1];
    fVar7 = param_3[3];
    param_4[1] = fVar4;
    param_3[1] = fVar5;
    param_3[2] = param_4[2];
    param_3[3] = param_4[3];
    *param_4 = fVar3;
    param_4[1] = fVar4;
    param_4[2] = fVar6;
    param_4[3] = fVar7;
    fVar3 = *param_2;
    iVar1 = (int)uVar2;
    if (fVar3 <= *param_3) {
      return (ulong)(iVar1 + 1);
    }
    *param_2 = *param_3;
    fVar4 = param_2[1];
    fVar6 = param_2[2];
    fVar5 = param_3[1];
    fVar7 = param_2[3];
    param_3[1] = fVar4;
    param_2[1] = fVar5;
    param_2[2] = param_3[2];
    param_2[3] = param_3[3];
    *param_3 = fVar3;
    param_3[1] = fVar4;
    param_3[2] = fVar6;
    param_3[3] = fVar7;
    fVar3 = *param_1;
    if (fVar3 <= *param_2) {
      return (ulong)(iVar1 + 2);
    }
    *param_1 = *param_2;
    fVar4 = param_1[1];
    fVar6 = param_1[2];
    fVar5 = param_2[1];
    fVar7 = param_1[3];
    uVar2 = (ulong)(iVar1 + 3);
    param_2[1] = fVar4;
    param_1[1] = fVar5;
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *param_2 = fVar3;
    param_2[1] = fVar4;
    param_2[2] = fVar6;
    param_2[3] = fVar7;
  }
  return uVar2;
}


// ==== 01636da4  FUN_01636da4  size=372

ulong FUN_01636da4(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = FUN_01636c88();
  fVar3 = *param_4;
  if (*param_5 < fVar3) {
    *param_4 = *param_5;
    fVar4 = param_4[1];
    fVar6 = param_4[2];
    fVar5 = param_5[1];
    fVar7 = param_4[3];
    param_5[1] = fVar4;
    param_4[1] = fVar5;
    param_4[2] = param_5[2];
    param_4[3] = param_5[3];
    *param_5 = fVar3;
    param_5[1] = fVar4;
    param_5[2] = fVar6;
    param_5[3] = fVar7;
    fVar3 = *param_3;
    iVar1 = (int)uVar2;
    if (fVar3 <= *param_4) {
      return (ulong)(iVar1 + 1);
    }
    *param_3 = *param_4;
    fVar4 = param_3[1];
    fVar6 = param_3[2];
    fVar5 = param_4[1];
    fVar7 = param_3[3];
    param_4[1] = fVar4;
    param_3[1] = fVar5;
    param_3[2] = param_4[2];
    param_3[3] = param_4[3];
    *param_4 = fVar3;
    param_4[1] = fVar4;
    param_4[2] = fVar6;
    param_4[3] = fVar7;
    fVar3 = *param_2;
    if (fVar3 <= *param_3) {
      return (ulong)(iVar1 + 2);
    }
    *param_2 = *param_3;
    fVar4 = param_2[1];
    fVar6 = param_2[2];
    fVar5 = param_3[1];
    fVar7 = param_2[3];
    param_3[1] = fVar4;
    param_2[1] = fVar5;
    param_2[2] = param_3[2];
    param_2[3] = param_3[3];
    *param_3 = fVar3;
    param_3[1] = fVar4;
    param_3[2] = fVar6;
    param_3[3] = fVar7;
    fVar3 = *param_1;
    if (fVar3 <= *param_2) {
      return (ulong)(iVar1 + 3);
    }
    *param_1 = *param_2;
    fVar4 = param_1[1];
    fVar6 = param_1[2];
    fVar5 = param_2[1];
    fVar7 = param_1[3];
    uVar2 = (ulong)(iVar1 + 4);
    param_2[1] = fVar4;
    param_1[1] = fVar5;
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *param_2 = fVar3;
    param_2[1] = fVar4;
    param_2[2] = fVar6;
    param_2[3] = fVar7;
  }
  return uVar2;
}


// ==== 01636f18  FUN_01636f18  size=548

uint FUN_01636f18(float *param_1,float *param_2)

{
  uint uVar1;
  long lVar2;
  uint extraout_w9;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    return 1;
  case 2:
    fVar9 = *param_1;
    if (param_2[-4] < fVar9) {
      *param_1 = param_2[-4];
      fVar10 = param_1[1];
      fVar13 = param_1[2];
      fVar12 = param_2[-3];
      fVar15 = param_1[3];
      param_2[-3] = fVar10;
      param_1[1] = fVar12;
      param_1[2] = param_2[-2];
      param_1[3] = param_2[-1];
      param_2[-4] = fVar9;
      param_2[-3] = fVar10;
      param_2[-2] = fVar13;
      param_2[-1] = fVar15;
      return 1;
    }
    break;
  case 3:
    FUN_01636b40(param_1,param_1 + 4,param_2 + -4);
    break;
  case 4:
    FUN_01636c88(param_1,param_1 + 4,param_1 + 8,param_2 + -4);
    break;
  case 5:
    FUN_01636da4(param_1,param_1 + 4,param_1 + 8,param_1 + 0xc,param_2 + -4);
    break;
  default:
    FUN_01636b40(param_1,param_1 + 4,param_1 + 8);
    uVar3 = extraout_w9;
    if (param_1 + 0xc != param_2) {
      lVar2 = 0;
      uVar3 = 0;
      pfVar4 = param_1 + 0xc;
      pfVar8 = param_1 + 8;
      do {
        pfVar5 = pfVar4;
        fVar9 = *pfVar5;
        if (fVar9 < *pfVar8) {
          *pfVar5 = *pfVar8;
          uVar11 = *(undefined8 *)(pfVar5 + 1);
          fVar12 = pfVar8[1];
          fVar10 = pfVar5[3];
          pfVar8[1] = (float)uVar11;
          pfVar5[1] = fVar12;
          fVar12 = pfVar8[2];
          pfVar8[2] = pfVar5[2];
          pfVar5[2] = fVar12;
          fVar12 = pfVar8[3];
          pfVar8[3] = pfVar5[3];
          pfVar5[3] = fVar12;
          pfVar4 = param_1;
          lVar6 = lVar2;
          if (pfVar8 != param_1) {
            do {
              fVar12 = *(float *)((long)param_1 + lVar6 + 0x10);
              if (fVar12 <= fVar9) {
                pfVar4 = (float *)((long)param_1 + lVar6 + 0x20);
                break;
              }
              *(float *)((long)param_1 + lVar6 + 0x20) = fVar12;
              uVar14 = *(undefined8 *)((long)param_1 + lVar6 + 0x14);
              lVar7 = lVar6 + -0x10;
              *(undefined4 *)((long)param_1 + lVar6 + 0x14) =
                   *(undefined4 *)((long)param_1 + lVar6 + 0x24);
              *(undefined8 *)((long)param_1 + lVar6 + 0x24) = uVar14;
              *(undefined8 *)((long)param_1 + lVar6 + 0x18) =
                   *(undefined8 *)((long)param_1 + lVar6 + 0x28);
              *(undefined4 *)((long)param_1 + lVar6 + 0x2c) =
                   *(undefined4 *)((long)param_1 + lVar6 + 0x1c);
              lVar6 = lVar7;
            } while (lVar7 != -0x20);
          }
          uVar3 = uVar3 + 1;
          *pfVar4 = fVar9;
          *(undefined8 *)(pfVar4 + 1) = uVar11;
          pfVar4[3] = fVar10;
          if (uVar3 == 8) {
            uVar1 = 0;
            uVar3 = (uint)(pfVar5 + 4 == param_2);
            goto LAB_01637128;
          }
        }
        lVar2 = lVar2 + 0x10;
        pfVar4 = pfVar5 + 4;
        pfVar8 = pfVar5;
      } while (pfVar5 + 4 != param_2);
    }
    uVar1 = 1;
LAB_01637128:
    return uVar1 | uVar3 & 1;
  }
  return 1;
}


// ==== 0163713c  FUN_0163713c  size=508

void FUN_0163713c(long *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  *param_1 = (long)(PTR_DAT_0199df90 + 0x10);
  lVar5 = *(long *)(param_2 + 8);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = lVar5;
  uVar6 = *(undefined8 *)(param_2 + 0x14);
  *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined8 *)((long)param_1 + 0x14) = uVar6;
  lVar9 = *(long *)(param_2 + 0x70);
  lVar7 = *(long *)(param_2 + 0x88);
  lVar5 = *(long *)(param_2 + 0x80);
  lVar13 = *(long *)(param_2 + 0x58);
  lVar11 = *(long *)(param_2 + 0x50);
  lVar15 = *(long *)(param_2 + 0x68);
  lVar14 = *(long *)(param_2 + 0x60);
  param_1[0xf] = *(long *)(param_2 + 0x78);
  param_1[0xe] = lVar9;
  param_1[0x11] = lVar7;
  param_1[0x10] = lVar5;
  param_1[0xb] = lVar13;
  param_1[10] = lVar11;
  param_1[0xd] = lVar15;
  param_1[0xc] = lVar14;
  lVar14 = *(long *)(param_2 + 0xa8);
  lVar13 = *(long *)(param_2 + 0xa0);
  lVar7 = *(long *)(param_2 + 0xb8);
  lVar5 = *(long *)(param_2 + 0xb0);
  lVar11 = *(long *)(param_2 + 0x98);
  lVar9 = *(long *)(param_2 + 0x90);
  param_1[0x18] = *(long *)(param_2 + 0xc0);
  param_1[0x15] = lVar14;
  param_1[0x14] = lVar13;
  param_1[0x17] = lVar7;
  param_1[0x16] = lVar5;
  param_1[0x13] = lVar11;
  param_1[0x12] = lVar9;
  lVar9 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x48);
  lVar5 = *(long *)(param_2 + 0x40);
  lVar13 = *(long *)(param_2 + 0x28);
  lVar11 = *(long *)(param_2 + 0x20);
  param_1[7] = *(long *)(param_2 + 0x38);
  param_1[6] = lVar9;
  param_1[9] = lVar7;
  param_1[8] = lVar5;
  param_1[5] = lVar13;
  param_1[4] = lVar11;
  lVar9 = *(long *)(param_2 + 0xd0);
  lVar7 = *(long *)(param_2 + 0xe8);
  lVar5 = *(long *)(param_2 + 0xe0);
  param_1[0x1b] = *(long *)(param_2 + 0xd8);
  param_1[0x1a] = lVar9;
  param_1[0x1d] = lVar7;
  param_1[0x1c] = lVar5;
  puVar3 = PTR_DAT_019a6f00;
  lVar7 = *(long *)(param_2 + 0xf8);
  lVar5 = *(long *)(param_2 + 0xf0);
  param_1[0x20] = *(long *)(param_2 + 0x100);
  param_1[0x1f] = lVar7;
  param_1[0x1e] = lVar5;
  lVar5 = *(long *)(param_2 + 0x110);
  *param_1 = (long)(puVar3 + 0x10);
  param_1[0x22] = lVar5;
  lVar7 = *(long *)(param_2 + 0x120);
  lVar5 = *(long *)(param_2 + 0x118);
  lVar11 = *(long *)(param_2 + 0x130);
  lVar9 = *(long *)(param_2 + 0x128);
  *(undefined4 *)(param_1 + 0x27) = *(undefined4 *)(param_2 + 0x138);
  param_1[0x24] = lVar7;
  param_1[0x23] = lVar5;
  param_1[0x26] = lVar11;
  param_1[0x25] = lVar9;
  uVar12 = *(undefined8 *)(param_2 + 0x144);
  uVar10 = *(undefined8 *)(param_2 + 0x13c);
  uVar8 = *(undefined8 *)(param_2 + 0x154);
  uVar6 = *(undefined8 *)(param_2 + 0x14c);
  *(undefined4 *)((long)param_1 + 0x15c) = *(undefined4 *)(param_2 + 0x15c);
  *(undefined8 *)((long)param_1 + 0x144) = uVar12;
  *(undefined8 *)((long)param_1 + 0x13c) = uVar10;
  *(undefined8 *)((long)param_1 + 0x154) = uVar8;
  *(undefined8 *)((long)param_1 + 0x14c) = uVar6;
  lVar11 = *(long *)(param_2 + 0x168);
  lVar9 = *(long *)(param_2 + 0x160);
  lVar7 = *(long *)(param_2 + 0x178);
  lVar5 = *(long *)(param_2 + 0x170);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x180);
  param_1[0x2d] = lVar11;
  param_1[0x2c] = lVar9;
  param_1[0x2f] = lVar7;
  param_1[0x2e] = lVar5;
  uVar12 = *(undefined8 *)(param_2 + 0x18c);
  uVar10 = *(undefined8 *)(param_2 + 0x184);
  uVar8 = *(undefined8 *)(param_2 + 0x19c);
  uVar6 = *(undefined8 *)(param_2 + 0x194);
  *(undefined4 *)((long)param_1 + 0x1a4) = *(undefined4 *)(param_2 + 0x1a4);
  *(undefined8 *)((long)param_1 + 0x18c) = uVar12;
  *(undefined8 *)((long)param_1 + 0x184) = uVar10;
  *(undefined8 *)((long)param_1 + 0x19c) = uVar8;
  *(undefined8 *)((long)param_1 + 0x194) = uVar6;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x35] = 0;
  lVar5 = *(long *)(param_2 + 0x1b0) - *(long *)(param_2 + 0x1a8);
  if (lVar5 != 0) {
    if (lVar5 < 0) {
                    /* try { // try from 01637328 to 0163732f has its CatchHandler @ 01637360 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x35);
    }
                    /* try { // try from 0163725c to 01637263 has its CatchHandler @ 01637360 */
    puVar4 = (undefined4 *)FUN_0068b3fc(lVar5);
    param_1[0x35] = (long)puVar4;
    param_1[0x36] = (long)puVar4;
    param_1[0x37] = (long)(puVar4 + (lVar5 >> 4) * 4);
    puVar2 = *(undefined4 **)(param_2 + 0x1b0);
    for (puVar1 = *(undefined4 **)(param_2 + 0x1a8); puVar1 != puVar2; puVar1 = puVar1 + 4) {
      *puVar4 = *puVar1;
      uVar6 = *(undefined8 *)(puVar1 + 1);
      puVar4[3] = puVar1[3];
      *(undefined8 *)(puVar4 + 1) = uVar6;
      puVar4 = puVar4 + 4;
    }
    param_1[0x36] = (long)puVar4;
  }
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  lVar5 = *(long *)(param_2 + 0x1c8) - *(long *)(param_2 + 0x1c0);
  if (lVar5 != 0) {
    if (lVar5 < 0) {
                    /* try { // try from 01637330 to 01637337 has its CatchHandler @ 01637338 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
                    /* try { // try from 016372c8 to 016372cf has its CatchHandler @ 01637338 */
    puVar4 = (undefined4 *)FUN_0068b3fc(lVar5);
    param_1[0x38] = (long)puVar4;
    param_1[0x39] = (long)puVar4;
    param_1[0x3a] = (long)(puVar4 + (lVar5 >> 4) * 4);
    puVar2 = *(undefined4 **)(param_2 + 0x1c8);
    for (puVar1 = *(undefined4 **)(param_2 + 0x1c0); puVar1 != puVar2; puVar1 = puVar1 + 4) {
      *puVar4 = *puVar1;
      uVar6 = *(undefined8 *)(puVar1 + 1);
      puVar4[3] = puVar1[3];
      *(undefined8 *)(puVar4 + 1) = uVar6;
      puVar4 = puVar4 + 4;
    }
    param_1[0x39] = (long)puVar4;
  }
  return;
}


// ==== 01637380  FUN_01637380  size=388

void FUN_01637380(undefined8 *param_1)

{
  double dVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar2 = PTR_DAT_019a6f08;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0x3f847ae147ae147b;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0x3f847ae147ae147b;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  puVar3 = PTR_DAT_019a6f10;
  *param_1 = *(undefined8 *)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a6f18;
  param_1[2] = *(undefined8 *)(puVar3 + 0x10);
  puVar3 = PTR_DAT_019a6f20;
  param_1[1] = *(undefined8 *)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a6f28;
  param_1[3] = *(undefined8 *)(puVar3 + 0x10);
  puVar3 = PTR_DAT_019a6f30;
  param_1[4] = *(undefined8 *)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a6f38;
  param_1[5] = *(undefined8 *)(puVar3 + 0x10);
  puVar3 = PTR_DAT_019a6f40;
  param_1[6] = *(undefined8 *)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a6f48;
  param_1[7] = *(undefined8 *)(puVar3 + 0x10);
  puVar3 = PTR_DAT_019a6f50;
  dVar1 = DAT_00417e90;
  param_1[8] = (*(double *)(puVar2 + 0x10) * DAT_00417e90) / 180.0;
  param_1[9] = *(undefined8 *)(puVar3 + 0x10);
  param_1[0xb] = *(undefined8 *)(PTR_DAT_019a6f58 + 0x10);
  param_1[10] = *(undefined8 *)(PTR_DAT_019a6f60 + 0x10);
  param_1[0xc] = *(undefined8 *)(PTR_DAT_019a6f68 + 0x10);
  param_1[0xd] = *(undefined8 *)(PTR_DAT_019a6f70 + 0x10);
  param_1[0xe] = *(undefined8 *)(PTR_DAT_019a6f78 + 0x10);
  param_1[0xf] = *(undefined8 *)(PTR_DAT_019a6f80 + 0x10);
  param_1[0x10] = *(undefined8 *)(PTR_DAT_019a6f88 + 0x10);
  param_1[0x11] = (*(double *)(PTR_DAT_019a6f90 + 0x10) * dVar1) / 180.0;
  return;
}


