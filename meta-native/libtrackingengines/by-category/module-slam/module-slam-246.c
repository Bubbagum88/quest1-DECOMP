// module-slam part 246 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016ff1e8  FUN_016ff1e8  [none]
//   016ff458  FUN_016ff458  [none]
//   016ff5a8  FUN_016ff5a8  [none]
//   016ff674  FUN_016ff674  [none]
//   016ff704  FUN_016ff704  [none]
//   016ff99c  FUN_016ff99c  [none]
//   016ffb70  FUN_016ffb70  [none]
//   016ffe98  FUN_016ffe98  [none]
//   016fff28  FUN_016fff28  [none]
//   017001c0  FUN_017001c0  [none]
//   01700394  FUN_01700394  [none]
//   017006c8  FUN_017006c8  [none]
//   01700758  FUN_01700758  [none]
//   017009f0  FUN_017009f0  [none]
//   01700bc4  FUN_01700bc4  [none]
//   01700eec  FUN_01700eec  [none]
//   01700f7c  FUN_01700f7c  [none]
//   01701214  FUN_01701214  [none]
//   017013e8  FUN_017013e8  [none]
//   01701718  FUN_01701718  [none]
//   01701b84  FUN_01701b84  [none]
//   01701d24  FUN_01701d24  [none]
//   01701f70  FUN_01701f70  [none]
//   01701fa4  FUN_01701fa4  [none]
//   01702038  FUN_01702038  [none]
//   01702074  FUN_01702074  [none]
//   01702114  FUN_01702114  [none]
//   017021bc  FUN_017021bc  [none]
//   017021f0  FUN_017021f0  [none]
//   01702300  FUN_01702300  [none]
//   01702408  FUN_01702408  [none]
//   01702644  FUN_01702644  [none]
//   0170264c  FUN_0170264c  [none]
//   01702664  FUN_01702664  [none]
//   01702780  FUN_01702780  [none]
//   01702798  FUN_01702798  [none]
//   017027a8  FUN_017027a8  [none]
//   017027b8  FUN_017027b8  [none]
//   017027c0  FUN_017027c0  [none]
//   017027dc  FUN_017027dc  [none]
//   017027e4  FUN_017027e4  [none]
//   01702800  FUN_01702800  [none]
//   01702848  FUN_01702848  [none]
//   01703018  FUN_01703018  [none]
//   01703358  FUN_01703358  [none]
//   017035c0  FUN_017035c0  [none]
//   017038f0  FUN_017038f0  [none]
//   01703bd0  FUN_01703bd0  [none]
//   0170a1e0  FUN_0170a1e0  [none]
//   0171cd40  FUN_0171cd40  [none]
//   0171cec4  FUN_0171cec4  [none]
//   0171cecc  FUN_0171cecc  [none]
//   0171cef8  FUN_0171cef8  [none]
//   0171cf98  FUN_0171cf98  [none]
//   0171cfac  FUN_0171cfac  [none]
//   0171cfb4  FUN_0171cfb4  [none]
//   0171cfbc  FUN_0171cfbc  [none]
//   0171cfc4  FUN_0171cfc4  [none]
//   0171d40c  FUN_0171d40c  [none]
//   0171d4c0  FUN_0171d4c0  [none]
//   0171d730  FUN_0171d730  [none]
//   0171d90c  FUN_0171d90c  [none]
//   0171dc34  FUN_0171dc34  [none]
//   0171dcb4  FUN_0171dcb4  [none]
//   0171ddc0  FUN_0171ddc0  [none]
//   0171de30  FUN_0171de30  [none]
//   0171e114  FUN_0171e114  [none]
//   0171e184  FUN_0171e184  [none]
//   0171e210  FUN_0171e210  [none]
//   0171e328  FUN_0171e328  [none]
//   0171e5a8  FUN_0171e5a8  [none]
//   0171e628  FUN_0171e628  [none]
//   0171e928  FUN_0171e928  [none]
//   0171ea9c  FUN_0171ea9c  [none]
//   0171fb60  FUN_0171fb60  [none]
//   0171fc54  FUN_0171fc54  [none]

// ==== 016ff1e8  FUN_016ff1e8  size=624

void FUN_016ff1e8(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 auVar12 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  undefined1 auVar36 [12];
  float fVar41;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar42;
  float fVar43;
  undefined1 auVar39 [16];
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
  undefined1 auVar55 [16];
  undefined1 auVar40 [16];
  
  *param_3 = *param_2;
  if (0 < *param_2) {
    fVar46 = (float)*(undefined8 *)(param_1 + 0x20);
    iVar1 = 0;
    auVar34 = NEON_fmov(0x3f800000,4);
    fVar44 = (float)*(undefined8 *)(param_1 + 0x18);
    fVar45 = (float)*(undefined8 *)(param_1 + 0x1c);
    fVar47 = (float)*(undefined8 *)(param_1 + 0x24);
    fVar48 = (float)*(undefined8 *)(param_1 + 0x28);
    fVar49 = (float)*(undefined8 *)(param_1 + 0x2c);
    fVar50 = (float)*(undefined8 *)(param_1 + 0x30);
    fVar51 = (float)*(undefined8 *)(param_1 + 0x34);
    fVar52 = (float)*(undefined8 *)(param_1 + 0x38);
    fVar53 = (float)*(undefined8 *)(param_1 + 0x3c);
    fVar54 = (float)*(undefined8 *)(param_1 + 0x40);
    auVar55 = NEON_fmov(0x40400000,4);
    pfVar2 = *(float **)(param_3 + 4);
    puVar3 = *(undefined8 **)(param_3 + 2);
    pauVar4 = *(undefined1 (**) [16])(param_2 + 6);
    puVar5 = *(undefined8 **)(param_2 + 4);
    pfVar6 = *(float **)(param_2 + 2);
    do {
      auVar12 = *pauVar4;
      auVar18 = NEON_frecpe(auVar12,4);
      auVar26 = NEON_frecps(auVar12,auVar18,4);
      auVar19._0_4_ = auVar18._0_4_ * auVar26._0_4_;
      auVar19._4_4_ = auVar18._4_4_ * auVar26._4_4_;
      auVar19._8_4_ = auVar18._8_4_ * auVar26._8_4_;
      auVar19._12_4_ = auVar18._12_4_ * auVar26._12_4_;
      auVar12 = NEON_frecps(auVar12,auVar19,4);
      fVar11 = auVar12._0_4_ * auVar19._0_4_;
      fVar13 = auVar12._4_4_ * auVar19._4_4_;
      fVar14 = auVar12._8_4_ * auVar19._8_4_;
      fVar15 = auVar12._12_4_ * auVar19._12_4_;
      fVar7 = (float)*puVar5 * fVar11;
      fVar8 = (float)((ulong)*puVar5 >> 0x20) * fVar13;
      fVar9 = (float)puVar5[1] * fVar14;
      fVar10 = (float)((ulong)puVar5[1] >> 0x20) * fVar15;
      fVar11 = *pfVar6 * fVar11;
      fVar13 = pfVar6[1] * fVar13;
      fVar14 = pfVar6[2] * fVar14;
      fVar15 = pfVar6[3] * fVar15;
      auVar18._0_4_ = fVar7 * fVar7 + fVar11 * fVar11;
      auVar18._4_4_ = fVar8 * fVar8 + fVar13 * fVar13;
      auVar18._8_4_ = fVar9 * fVar9 + fVar14 * fVar14;
      auVar18._12_4_ = fVar10 * fVar10 + fVar15 * fVar15;
      auVar12 = NEON_frsqrte(auVar18,4);
      fVar16 = auVar12._0_4_;
      auVar27._0_4_ = fVar16 * fVar16;
      fVar20 = auVar12._4_4_;
      auVar27._4_4_ = fVar20 * fVar20;
      fVar22 = auVar12._8_4_;
      auVar27._8_4_ = fVar22 * fVar22;
      fVar24 = auVar12._12_4_;
      auVar27._12_4_ = fVar24 * fVar24;
      auVar12 = NEON_frsqrts(auVar27,auVar18,4);
      fVar16 = fVar16 * auVar12._0_4_;
      fVar20 = fVar20 * auVar12._4_4_;
      fVar22 = fVar22 * auVar12._8_4_;
      fVar24 = fVar24 * auVar12._12_4_;
      auVar28._0_4_ = fVar16 * fVar16;
      auVar28._4_4_ = fVar20 * fVar20;
      auVar28._8_4_ = fVar22 * fVar22;
      auVar28._12_4_ = fVar24 * fVar24;
      auVar12 = NEON_frsqrts(auVar28,auVar18,4);
      fVar16 = auVar12._0_4_ * fVar16;
      fVar20 = auVar12._4_4_ * fVar20;
      fVar22 = auVar12._8_4_ * fVar22;
      fVar24 = auVar12._12_4_ * fVar24;
      auVar26._0_4_ = ABS(fVar16);
      auVar26._4_4_ = ABS(fVar20);
      auVar26._8_4_ = ABS(fVar22);
      auVar26._12_4_ = ABS(fVar24);
      auVar12 = NEON_frecpe(auVar26,4);
      auVar18 = NEON_frecps(auVar26,auVar12,4);
      auVar37._0_4_ = auVar12._0_4_ * auVar18._0_4_;
      auVar37._4_4_ = auVar12._4_4_ * auVar18._4_4_;
      auVar37._8_4_ = auVar12._8_4_ * auVar18._8_4_;
      auVar37._12_4_ = auVar12._12_4_ * auVar18._12_4_;
      auVar12 = NEON_frecps(auVar26,auVar37,4);
      auVar29._0_4_ = -(uint)(auVar34._0_4_ < auVar26._0_4_);
      auVar29._4_4_ = -(uint)(auVar34._4_4_ < auVar26._4_4_);
      auVar29._8_4_ = -(uint)(auVar34._8_4_ < auVar26._8_4_);
      auVar29._12_4_ = -(uint)(auVar34._12_4_ < auVar26._12_4_);
      auVar38._0_4_ = auVar12._0_4_ * auVar37._0_4_;
      auVar38._4_4_ = auVar12._4_4_ * auVar37._4_4_;
      auVar38._8_4_ = auVar12._8_4_ * auVar37._8_4_;
      auVar38._12_4_ = auVar12._12_4_ * auVar37._12_4_;
      auVar38 = auVar38 ^ (auVar38 ^ auVar26) & ~auVar29;
      fVar35 = auVar38._0_4_;
      fVar17 = fVar35 * fVar35;
      fVar41 = auVar38._4_4_;
      fVar21 = fVar41 * fVar41;
      fVar42 = auVar38._8_4_;
      fVar23 = fVar42 * fVar42;
      fVar43 = auVar38._12_4_;
      fVar25 = fVar43 * fVar43;
      fVar30 = fVar17 * fVar17;
      fVar31 = fVar21 * fVar21;
      fVar32 = fVar23 * fVar23;
      fVar33 = fVar25 * fVar25;
      auVar39._0_4_ =
           fVar35 + fVar17 * (fVar17 * 0.19992696 + -0.33333102 +
                              (fVar17 * 0.10634793 + -0.14202736) * fVar30 +
                             (fVar17 * 0.04250499 + -0.07489009 +
                             (fVar17 * 0.002823639 + -0.015956903) * fVar30) * fVar30 * fVar30) *
                    fVar35;
      auVar39._4_4_ =
           fVar41 + fVar21 * (fVar21 * 0.19992696 + -0.33333102 +
                              (fVar21 * 0.10634793 + -0.14202736) * fVar31 +
                             (fVar21 * 0.04250499 + -0.07489009 +
                             (fVar21 * 0.002823639 + -0.015956903) * fVar31) * fVar31 * fVar31) *
                    fVar41;
      auVar39._8_4_ =
           fVar42 + fVar23 * (fVar23 * 0.19992696 + -0.33333102 +
                              (fVar23 * 0.10634793 + -0.14202736) * fVar32 +
                             (fVar23 * 0.04250499 + -0.07489009 +
                             (fVar23 * 0.002823639 + -0.015956903) * fVar32) * fVar32 * fVar32) *
                    fVar42;
      auVar39._12_4_ =
           fVar43 + fVar25 * (fVar25 * 0.19992696 + -0.33333102 +
                              (fVar25 * 0.10634793 + -0.14202736) * fVar33 +
                             (fVar25 * 0.04250499 + -0.07489009 +
                             (fVar25 * 0.002823639 + -0.015956903) * fVar33) * fVar33 * fVar33) *
                    fVar43;
      auVar12._4_4_ = 1.5707964 - auVar39._4_4_;
      auVar12._0_4_ = 1.5707964 - auVar39._0_4_;
      auVar12._8_4_ = 1.5707964 - auVar39._8_4_;
      auVar12._12_4_ = 1.5707964 - auVar39._12_4_;
      auVar39 = auVar39 ^ (auVar39 ^ auVar12) & auVar29;
      fVar30 = (float)CONCAT13((byte)((uint)fVar16 >> 0x18) & 0x80 ^ auVar39[3],auVar39._0_3_);
      auVar36._0_8_ =
           CONCAT17((byte)((uint)fVar20 >> 0x18) & 0x80 ^ auVar39[7],
                    CONCAT16(auVar39[6],CONCAT15(auVar39[5],CONCAT14(auVar39[4],fVar30))));
      auVar36[8] = auVar39[8];
      auVar36[9] = auVar39[9];
      auVar36[10] = auVar39[10];
      auVar36[0xb] = (byte)((uint)fVar22 >> 0x18) & 0x80 ^ auVar39[0xb];
      auVar40[0xc] = auVar39[0xc];
      auVar40._0_12_ = auVar36;
      auVar40[0xd] = auVar39[0xd];
      auVar40[0xe] = auVar39[0xe];
      auVar40[0xf] = (byte)((uint)fVar24 >> 0x18) & 0x80 ^ auVar39[0xf];
      fVar30 = 1.5707964 - fVar30;
      fVar31 = 1.5707964 - (float)((ulong)auVar36._0_8_ >> 0x20);
      fVar32 = 1.5707964 - auVar36._8_4_;
      fVar33 = 1.5707964 - auVar40._12_4_;
      fVar17 = fVar30 * fVar30;
      fVar21 = fVar31 * fVar31;
      fVar23 = fVar32 * fVar32;
      fVar25 = fVar33 * fVar33;
      fVar16 = fVar16 * fVar30 * (auVar34._0_4_ +
                                 fVar17 * (fVar47 + fVar17 * (fVar48 + fVar17 * (fVar49 + fVar17 * (
                                                  fVar50 + fVar17 * (fVar51 + fVar52 * fVar17))))));
      fVar20 = fVar20 * fVar31 * (auVar34._4_4_ +
                                 fVar21 * (fVar47 + fVar21 * (fVar48 + fVar21 * (fVar49 + fVar21 * (
                                                  fVar50 + fVar21 * (fVar51 + fVar52 * fVar21))))));
      fVar22 = fVar22 * fVar32 * (auVar34._8_4_ +
                                 fVar23 * (fVar47 + fVar23 * (fVar48 + fVar23 * (fVar49 + fVar23 * (
                                                  fVar50 + fVar23 * (fVar51 + fVar52 * fVar23))))));
      fVar24 = fVar24 * fVar33 * (auVar34._12_4_ +
                                 fVar25 * (fVar47 + fVar25 * (fVar48 + fVar25 * (fVar49 + fVar25 * (
                                                  fVar50 + fVar25 * (fVar51 + fVar52 * fVar25))))));
      fVar11 = fVar11 * fVar16;
      fVar13 = fVar13 * fVar20;
      fVar14 = fVar14 * fVar22;
      fVar15 = fVar15 * fVar24;
      fVar7 = fVar7 * fVar16;
      fVar8 = fVar8 * fVar20;
      fVar9 = fVar9 * fVar22;
      fVar10 = fVar10 * fVar24;
      fVar16 = fVar7 * (fVar11 + fVar11);
      fVar20 = fVar8 * (fVar13 + fVar13);
      fVar22 = fVar9 * (fVar14 + fVar14);
      fVar24 = fVar10 * (fVar15 + fVar15);
      puVar3[1] = CONCAT44(fVar45 + fVar44 * (fVar15 + fVar53 * (fVar15 * fVar15 * auVar55._12_4_ +
                                                                fVar10 * fVar10) + fVar54 * fVar24),
                           fVar45 + fVar44 * (fVar14 + fVar53 * (fVar14 * fVar14 * auVar55._8_4_ +
                                                                fVar9 * fVar9) + fVar54 * fVar22));
      *puVar3 = CONCAT44(fVar45 + fVar44 * (fVar13 + fVar53 * (fVar13 * fVar13 * auVar55._4_4_ +
                                                              fVar8 * fVar8) + fVar54 * fVar20),
                         fVar45 + fVar44 * (fVar11 + fVar53 * (fVar11 * fVar11 * auVar55._0_4_ +
                                                              fVar7 * fVar7) + fVar54 * fVar16));
      *pfVar2 = fVar46 + fVar44 * (fVar7 + fVar54 * (fVar7 * fVar7 * auVar55._0_4_ + fVar11 * fVar11
                                                    ) + fVar53 * fVar16);
      pfVar2[1] = fVar46 + fVar44 * (fVar8 + fVar54 * (fVar8 * fVar8 * auVar55._4_4_ +
                                                      fVar13 * fVar13) + fVar53 * fVar20);
      pfVar2[2] = fVar46 + fVar44 * (fVar9 + fVar54 * (fVar9 * fVar9 * auVar55._8_4_ +
                                                      fVar14 * fVar14) + fVar53 * fVar22);
      pfVar2[3] = fVar46 + fVar44 * (fVar10 + fVar54 * (fVar10 * fVar10 * auVar55._12_4_ +
                                                       fVar15 * fVar15) + fVar53 * fVar24);
      iVar1 = iVar1 + 4;
      pfVar2 = pfVar2 + 4;
      puVar3 = puVar3 + 2;
      pauVar4 = pauVar4 + 1;
      puVar5 = puVar5 + 2;
      pfVar6 = pfVar6 + 4;
    } while (iVar1 < *param_2);
  }
  return;
}


// ==== 016ff458  FUN_016ff458  size=336

undefined1  [16] FUN_016ff458(undefined1 param_1 [16],long param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar8 = param_1._8_8_;
  auVar7._0_8_ = param_1._0_8_;
  fVar2 = param_1._0_4_;
  dVar4 = pow((double)fVar2,0.3333333333333333);
  uVar5 = (ulong)(uint)(float)dVar4;
  iVar1 = 0x1e;
  do {
    fVar3 = (float)uVar5;
    fVar10 = fVar3 * fVar3;
    fVar9 = fVar10 * fVar10;
    fVar13 = fVar10 * fVar9;
    fVar12 = fVar10 * fVar13;
    fVar11 = fVar10 * fVar12;
    fVar14 = fVar3 * (fVar10 * fVar11 +
                     *(float *)(param_2 + 0x38) *
                     (fVar11 + *(float *)(param_2 + 0x34) *
                               (fVar12 + *(float *)(param_2 + 0x30) *
                                         (fVar13 + *(float *)(param_2 + 0x2c) *
                                                   (fVar9 + *(float *)(param_2 + 0x28) *
                                                            (fVar10 + *(float *)(param_2 + 0x24) *
                                                                      1.0))))));
    if (ABS(fVar14 - fVar2) < 1e-10) break;
    fVar9 = -(fVar14 - fVar2) /
            (fVar9 + *(float *)(param_2 + 0x28) * 5.0 *
                     (fVar10 + *(float *)(param_2 + 0x24) * 3.0 * 1.0) +
             fVar13 * *(float *)(param_2 + 0x2c) * 7.0 + fVar12 * *(float *)(param_2 + 0x30) * 9.0 +
             fVar11 * *(float *)(param_2 + 0x34) * 11.0 +
            fVar10 * fVar11 * *(float *)(param_2 + 0x38) * 13.0);
    fVar10 = ABS(fVar9);
    if (fVar10 < 1e-10) break;
    if (3.1415927 < fVar10) {
      auVar7._8_8_ = uVar8;
      return auVar7;
    }
    iVar1 = iVar1 + -1;
    uVar5 = (ulong)(uint)(fVar3 + fVar9);
  } while (iVar1 != 0);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar5;
  return auVar6;
}


// ==== 016ff5a8  FUN_016ff5a8  size=176

void FUN_016ff5a8(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a1250;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = *param_3;
  local_28 = 0;
  uStack_20 = 0;
  uStack_38 = 0xb;
                    /* try { // try from 016ff5e4 to 016ff60b has its CatchHandler @ 016ff658 */
  FUN_00d3e488(param_1 + 3,&local_40,auStack_18);
  (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016ff674  FUN_016ff674  size=144

void FUN_016ff674(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_016ff704(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 016ff704  FUN_016ff704  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_016ff704(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 016ff758 to 016ff75f has its CatchHandler @ 016ff974 */
  local_290 = auStack_278;
  FUN_016ff99c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_016ff904;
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
                    /* try { // try from 016ff7dc to 016ff96f has its CatchHandler @ 016ff978 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_016ff844:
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
    goto LAB_016ff844;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_016ff8e0:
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
    goto LAB_016ff8e0;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_016ff904:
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


// ==== 016ff99c  FUN_016ff99c  size=388

void FUN_016ff99c(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 016ff9f4 to 016ff9ff has its CatchHandler @ 016ffb44 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 016ffa18 to 016ffa23 has its CatchHandler @ 016ffb28 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 016ffa2c to 016ffa37 has its CatchHandler @ 016ffb20 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 016ffa38 to 016ffa6b has its CatchHandler @ 016ffb2c */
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
                    /* try { // try from 016ffaa0 to 016ffaeb has its CatchHandler @ 016ffb54 */
  FUN_016ffb70(&local_130,param_2);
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


// ==== 016ffb70  FUN_016ffb70  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_016ffb70(undefined8 param_1,long *param_2)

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
                    /* try { // try from 016ffbb4 to 016ffbe7 has its CatchHandler @ 016ffe2c */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 016ffbe8 to 016ffbf7 has its CatchHandler @ 016ffd44 */
  uVar1 = FUN_00d3f928(param_1,&local_30,local_e8);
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


// ==== 016ffe98  FUN_016ffe98  size=144

void FUN_016ffe98(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_016fff28(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 016fff28  FUN_016fff28  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_016fff28(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 016fff7c to 016fff83 has its CatchHandler @ 01700198 */
  local_290 = auStack_278;
  FUN_017001c0(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_01700128;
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
                    /* try { // try from 01700000 to 01700193 has its CatchHandler @ 0170019c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_01700068:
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
    goto LAB_01700068;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_01700104:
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
    goto LAB_01700104;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_01700128:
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


// ==== 017001c0  FUN_017001c0  size=388

void FUN_017001c0(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 01700218 to 01700223 has its CatchHandler @ 01700368 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 0170023c to 01700247 has its CatchHandler @ 0170034c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 01700250 to 0170025b has its CatchHandler @ 01700344 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 0170025c to 0170028f has its CatchHandler @ 01700350 */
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
                    /* try { // try from 017002c4 to 0170030f has its CatchHandler @ 01700378 */
  FUN_01700394(&local_130,param_2);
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


// ==== 01700394  FUN_01700394  size=480

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_01700394(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_198 [8];
  void *local_188;
  ushort local_180 [8];
  void *local_170;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138;
  undefined1 local_136;
  void *local_128;
  ushort local_120;
  undefined1 local_11e;
  void *local_110;
  byte local_108 [16];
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
  byte local_78;
  void *local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  uStack_38 = puVar2[3];
  uStack_40 = puVar2[2];
  uStack_28 = puVar2[5];
  local_30 = puVar2[4];
  local_120 = 0x2002;
  local_11e = 0;
  local_138 = 0xa02;
  local_136 = 0;
  local_150[0] = 0;
  local_168[0] = 0;
  local_180[0] = 0;
  local_198[0] = 0;
                    /* try { // try from 017003e4 to 01700417 has its CatchHandler @ 0170065c */
  FUN_0092109c(local_108,0xffffffff,0,&local_120,&local_138,local_150,local_168,local_180,local_198,
               0x20);
                    /* try { // try from 01700418 to 01700427 has its CatchHandler @ 01700574 */
  uVar1 = FUN_009c08d8(param_1,&local_50,local_108);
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
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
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
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  return uVar1;
}


// ==== 017006c8  FUN_017006c8  size=144

void FUN_017006c8(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_01700758(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 01700758  FUN_01700758  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01700758(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 017007ac to 017007b3 has its CatchHandler @ 017009c8 */
  local_290 = auStack_278;
  FUN_017009f0(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_01700958;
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
                    /* try { // try from 01700830 to 017009c3 has its CatchHandler @ 017009cc */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_01700898:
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
    goto LAB_01700898;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_01700934:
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
    goto LAB_01700934;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_01700958:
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


// ==== 017009f0  FUN_017009f0  size=388

void FUN_017009f0(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 01700a48 to 01700a53 has its CatchHandler @ 01700b98 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 01700a6c to 01700a77 has its CatchHandler @ 01700b7c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 01700a80 to 01700a8b has its CatchHandler @ 01700b74 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 01700a8c to 01700abf has its CatchHandler @ 01700b80 */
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
                    /* try { // try from 01700af4 to 01700b3f has its CatchHandler @ 01700ba8 */
  FUN_01700bc4(&local_130,param_2);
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


// ==== 01700bc4  FUN_01700bc4  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_01700bc4(undefined8 param_1,undefined8 *param_2)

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
                    /* try { // try from 01700c08 to 01700c3b has its CatchHandler @ 01700e80 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 01700c3c to 01700c4b has its CatchHandler @ 01700d98 */
  uVar1 = FUN_00a8899c(param_1,&local_18,local_d8);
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


// ==== 01700eec  FUN_01700eec  size=144

void FUN_01700eec(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_01700f7c(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 01700f7c  FUN_01700f7c  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01700f7c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 01700fd0 to 01700fd7 has its CatchHandler @ 017011ec */
  local_290 = auStack_278;
  FUN_01701214(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_0170117c;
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
                    /* try { // try from 01701054 to 017011e7 has its CatchHandler @ 017011f0 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_017010bc:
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
    goto LAB_017010bc;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_01701158:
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
    goto LAB_01701158;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_0170117c:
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


// ==== 01701214  FUN_01701214  size=388

void FUN_01701214(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 0170126c to 01701277 has its CatchHandler @ 017013bc */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 01701290 to 0170129b has its CatchHandler @ 017013a0 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 017012a4 to 017012af has its CatchHandler @ 01701398 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 017012b0 to 017012e3 has its CatchHandler @ 017013a4 */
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
                    /* try { // try from 01701318 to 01701363 has its CatchHandler @ 017013cc */
  FUN_017013e8(&local_130,param_2);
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


// ==== 017013e8  FUN_017013e8  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_017013e8(undefined8 param_1,long *param_2)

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
  undefined8 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 01701434 to 01701467 has its CatchHandler @ 017016ac */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 01701468 to 01701477 has its CatchHandler @ 017015c4 */
  uVar1 = FUN_00a9d414(param_1,&local_40,local_f8);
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


// ==== 01701718  FUN_01701718  size=920

undefined8 FUN_01701718(undefined8 param_1,ulong *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  ulong *puVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  byte local_1b0 [16];
  void *local_1a0;
  ulong local_198 [2];
  void *local_188;
  undefined *apuStack_180 [2];
  undefined8 auStack_170 [6];
  byte local_140;
  void *local_130;
  undefined1 auStack_118 [32];
  undefined4 auStack_f8 [30];
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  undefined8 local_68;
  ulong local_60;
  undefined1 *local_58;
  long local_48;
  undefined1 *puVar11;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_019134d4(local_198);
  uVar16 = *param_2;
  if (0xffffffffffffffef < uVar16) {
                    /* try { // try from 01701aa4 to 01701aab has its CatchHandler @ 01701af4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  puVar17 = (undefined1 *)param_2[1];
  if (uVar16 < 0x17) {
    puVar5 = (undefined1 *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)uVar16 << 1));
    if (uVar16 != 0) goto joined_r0x017017a8;
  }
  else {
    uVar15 = uVar16 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0170178c to 01701793 has its CatchHandler @ 01701af4 */
    puVar5 = (undefined1 *)FUN_0068b3fc(uVar15);
    local_68 = uVar15 | 1;
    local_60 = uVar16;
    local_58 = puVar5;
joined_r0x017017a8:
    puVar11 = puVar17;
    if ((0x1f < uVar16) && ((puVar17 + uVar16 <= puVar5 || (puVar5 + uVar16 <= puVar17)))) {
      uVar12 = uVar16 & 0xffffffffffffffe0;
      puVar13 = (undefined8 *)(puVar5 + 0x10);
      puVar5 = puVar5 + uVar12;
      puVar14 = (undefined8 *)(puVar17 + 0x10);
      uVar15 = uVar12;
      do {
        puVar2 = puVar14 + -1;
        uVar7 = puVar14[-2];
        uVar19 = puVar14[1];
        uVar18 = *puVar14;
        uVar15 = uVar15 - 0x20;
        puVar14 = puVar14 + 4;
        puVar13[-1] = *puVar2;
        puVar13[-2] = uVar7;
        puVar13[1] = uVar19;
        *puVar13 = uVar18;
        puVar13 = puVar13 + 4;
      } while (uVar15 != 0);
      puVar11 = puVar17 + uVar12;
      if (uVar16 == uVar12) goto LAB_017017d8;
    }
    do {
      puVar10 = puVar11 + 1;
      puVar9 = puVar5 + 1;
      *puVar5 = *puVar11;
      puVar5 = puVar9;
      puVar11 = puVar10;
    } while (puVar17 + uVar16 != puVar10);
  }
LAB_017017d8:
  *puVar5 = 0;
  uVar16 = local_68 >> 1 & 0x7f;
  puVar17 = (undefined1 *)((ulong)&local_68 | 1);
  if ((local_68 & 1) != 0) {
    uVar16 = local_60;
    puVar17 = local_58;
  }
                    /* try { // try from 017017fc to 01701803 has its CatchHandler @ 01701adc */
  puVar6 = (ulong *)FUN_01911f28(local_198,puVar17,uVar16);
  local_70 = (void *)puVar6[2];
  uStack_78 = puVar6[1];
  local_80 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  if ((local_68 & 1) == 0) {
    if ((local_198[0] & 1) == 0) goto joined_r0x01701830;
  }
  else {
    free(local_58);
    if (((byte)local_198[0] & 1) == 0) goto joined_r0x01701830;
  }
  free(local_188);
joined_r0x01701830:
  pvVar8 = local_70;
  uVar16 = uStack_78;
  if ((local_80 & 1) == 0) {
    pvVar8 = (void *)((ulong)&local_80 | 1);
    uVar16 = (local_80 & 0xff) >> 1;
  }
                    /* try { // try from 01701870 to 0170187f has its CatchHandler @ 01701ad4 */
  thunk_FUN_018e38a8(&local_68,0x20,pvVar8,uVar16,0,0);
                    /* try { // try from 01701880 to 0170188f has its CatchHandler @ 01701acc */
  FUN_006bfa58(local_198,0x18);
  uVar16 = local_68 & 0xff;
  *(undefined8 *)((long)auStack_170 + *(long *)((long)local_188 + -0x18)) = 2;
  *(undefined4 *)((long)auStack_f8 + *(long *)((long)local_188 + -0x18)) = 0x30;
                    /* try { // try from 017018c0 to 01701997 has its CatchHandler @ 01701b08 */
  FUN_018f8e88(&local_188,uVar16);
  uVar4 = local_68._1_1_;
  *(undefined8 *)((long)auStack_170 + *(long *)((long)local_188 + -0x18)) = 2;
  *(undefined4 *)((long)auStack_f8 + *(long *)((long)local_188 + -0x18)) = 0x30;
  FUN_018f8e88(&local_188,uVar4);
  uVar4 = local_68._2_1_;
  *(undefined8 *)((long)auStack_170 + *(long *)((long)local_188 + -0x18)) = 2;
  *(undefined4 *)((long)auStack_f8 + *(long *)((long)local_188 + -0x18)) = 0x30;
  FUN_018f8e88(&local_188,uVar4);
  uVar4 = local_68._3_1_;
  *(undefined8 *)((long)auStack_170 + *(long *)((long)local_188 + -0x18)) = 2;
  *(undefined4 *)((long)auStack_f8 + *(long *)((long)local_188 + -0x18)) = 0x30;
  FUN_018f8e88(&local_188,uVar4);
  uVar4 = local_68._4_1_;
  *(undefined8 *)((long)auStack_170 + *(long *)((long)local_188 + -0x18)) = 2;
  *(undefined4 *)((long)auStack_f8 + *(long *)((long)local_188 + -0x18)) = 0x30;
  FUN_018f8e88(&local_188,uVar4);
  uVar4 = local_68._5_1_;
  *(undefined8 *)((long)auStack_170 + *(long *)((long)local_188 + -0x18)) = 2;
  *(undefined4 *)((long)auStack_f8 + *(long *)((long)local_188 + -0x18)) = 0x30;
  FUN_018f8e88(&local_188,uVar4);
                    /* try { // try from 017019a0 to 017019ab has its CatchHandler @ 01701ac8 */
  FUN_018fa158(local_1b0,apuStack_180);
                    /* try { // try from 017019ac to 017019bb has its CatchHandler @ 01701ab0 */
  uVar7 = FUN_01912f5c(local_1b0,0,10);
  if ((local_1b0[0] & 1) != 0) {
    free(local_1a0);
  }
  puVar3 = PTR_PTR_01997930;
  local_198[0] = *(ulong *)PTR_PTR_01997930;
  pvVar8 = *(void **)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_198 + *(long *)(local_198[0] - 0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_180[0] = PTR_DAT_01997938 + 0x10;
  local_188 = pvVar8;
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  FUN_018f6ec0(apuStack_180);
  FUN_0068f824(local_198,puVar3 + 8);
  thunk_FUN_018f67a0(auStack_118);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}


// ==== 01701b84  FUN_01701b84  size=384

undefined8 FUN_01701b84(undefined8 *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *__src;
  char *pcVar7;
  undefined8 local_48;
  ulong local_40;
  char *local_38;
  
  uVar6 = param_1[1];
  if (0xffffffffffffffef < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  __src = (void *)*param_1;
  if (uVar6 < 0x17) {
    pcVar7 = (char *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)uVar6 << 1));
    if (uVar6 == 0) goto LAB_01701bf4;
  }
  else {
    uVar5 = uVar6 + 0x10 & 0xfffffffffffffff0;
    pcVar7 = (char *)FUN_0068b3fc(uVar5);
    local_48 = uVar5 | 1;
    local_40 = uVar6;
    local_38 = pcVar7;
  }
  memcpy(pcVar7,__src,uVar6);
LAB_01701bf4:
  pcVar7[uVar6] = '\0';
  uVar5 = (ulong)((byte)local_48 >> 1);
  pcVar7 = (char *)((ulong)&local_48 | 1);
  uVar6 = uVar5;
  if ((local_48 & 1) != 0) {
    pcVar7 = local_38;
    uVar6 = local_40;
  }
  pcVar3 = pcVar7;
  if (uVar6 != 0) {
    pcVar2 = pcVar7 + uVar6;
    do {
      uVar6 = uVar6 - 1;
      if (*pcVar7 == ':') {
        pcVar3 = pcVar7;
        if ((pcVar7 != pcVar2) && (pcVar7 + 1 != pcVar2)) {
          lVar4 = 1;
          pcVar2 = pcVar7;
          do {
            pcVar3 = pcVar2;
            if (pcVar7[lVar4] != ':') {
              pcVar3 = pcVar2 + 1;
              *pcVar2 = pcVar7[lVar4];
            }
            uVar6 = uVar6 - 1;
            lVar4 = lVar4 + 1;
            pcVar2 = pcVar3;
          } while (uVar6 != 0);
          uVar5 = (ulong)((byte)local_48 >> 1);
        }
        break;
      }
      pcVar7 = pcVar7 + 1;
      pcVar3 = pcVar2;
    } while (pcVar7 != pcVar2);
  }
  pcVar7 = local_38 + local_40;
  pcVar2 = local_38;
  if ((local_48 & 1) == 0) {
    pcVar7 = (char *)((long)&local_48 + uVar5 + 1);
    pcVar2 = (char *)((ulong)&local_48 | 1);
  }
                    /* try { // try from 01701cb8 to 01701cbf has its CatchHandler @ 01701d08 */
  FUN_019122e8(&local_48,(long)pcVar3 - (long)pcVar2,(long)pcVar7 - (long)pcVar3);
                    /* try { // try from 01701cc0 to 01701ccf has its CatchHandler @ 01701d04 */
  uVar1 = FUN_01912e90(&local_48,0,0x10);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return uVar1;
}


// ==== 01701d24  FUN_01701d24  size=288

void FUN_01701d24(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  puVar3 = PTR_DAT_0199a3f0;
  if (*(long *)PTR_DAT_0199a3f0 == 0) {
    plVar4 = (long *)FUN_0068b3fc(0x150);
    puVar1 = PTR_DAT_019a8168 + 0x98;
    puVar2 = PTR_DAT_019a8168 + 200;
    *plVar4 = (long)(PTR_DAT_019a8168 + 0x10);
    plVar4[1] = (long)puVar1;
    plVar4[2] = (long)puVar2;
    plVar4[4] = 0;
    plVar4[3] = 0;
    plVar4[6] = 0;
    plVar4[5] = 0;
    *(undefined8 *)((long)plVar4 + 0x39) = 0;
    *(undefined8 *)((long)plVar4 + 0x31) = 0;
    *(undefined1 *)(plVar4 + 0x21) = 0;
    *(undefined1 *)(plVar4 + 0x29) = 0;
    plVar4[10] = 0;
    plVar4[9] = 0;
    plVar4[0xc] = 0;
    plVar4[0xb] = 0;
    plVar4[0xe] = 0;
    plVar4[0xd] = 0;
    plVar4[0x10] = 0;
    plVar4[0xf] = 0;
    plVar4[0x12] = 0;
    plVar4[0x11] = 0;
    *(undefined8 *)((long)plVar4 + 0x99) = 0;
    *(undefined8 *)((long)plVar4 + 0x91) = 0;
    plVar4[0x16] = 0;
    plVar4[0x15] = 0;
    plVar4[0x18] = 0;
    plVar4[0x17] = 0;
    plVar4[0x1a] = 0;
    plVar4[0x19] = 0;
    plVar4[0x1c] = 0;
    plVar4[0x1b] = 0;
    plVar4[0x1e] = 0;
    plVar4[0x1d] = 0;
    *(undefined8 *)((long)plVar4 + 0xf9) = 0;
    *(undefined8 *)((long)plVar4 + 0xf1) = 0;
                    /* try { // try from 01701dcc to 01701dd3 has its CatchHandler @ 01701e44 */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a8170;
    plVar7 = *(long **)(puVar3 + 8);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    *(long **)puVar3 = plVar4;
    *(long **)(puVar3 + 8) = plVar5;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[1] = 0;
    if (plVar7 == (long *)0x0) {
      *param_1 = plVar4;
      param_1[1] = plVar5;
      goto LAB_01701e24;
    }
    lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1);
    if (lVar6 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
  }
  plVar5 = *(long **)(puVar3 + 8);
  *param_1 = *(undefined8 *)puVar3;
  param_1[1] = plVar5;
  if (plVar5 == (long *)0x0) {
    return;
  }
LAB_01701e24:
  FUN_0192a820(1,plVar5 + 1);
  return;
}


// ==== 01701f70  FUN_01701f70  size=52

void FUN_01701f70(long param_1)

{
  FUN_01910b30(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x148) = 1;
  FUN_01910b6c(param_1 + 0x18);
  return;
}


// ==== 01701fa4  FUN_01701fa4  size=148

void FUN_01701fa4(undefined1 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_01910b30(param_2 + 0x18);
  *param_1 = 0;
  if (*(char *)(param_2 + 0x108) != '\0') {
    uVar5 = *(undefined8 *)(param_2 + 0x118);
    uVar4 = *(undefined8 *)(param_2 + 0x110);
    uVar7 = *(undefined8 *)(param_2 + 0x128);
    uVar6 = *(undefined8 *)(param_2 + 0x120);
    uVar3 = *(undefined8 *)(param_2 + 0x140);
    uVar9 = *(undefined8 *)(param_2 + 0x138);
    uVar8 = *(undefined8 *)(param_2 + 0x130);
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x38) = uVar3;
    *(undefined8 *)(param_1 + 0x30) = uVar9;
    *(undefined8 *)(param_1 + 0x28) = uVar8;
    *(undefined8 *)(param_1 + 0x20) = uVar7;
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    *(undefined1 *)(param_2 + 0x108) = 0;
  }
  FUN_01910b6c(param_2 + 0x18);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01702038  FUN_01702038  size=60

void FUN_01702038(long param_1)

{
  FUN_01910b30(param_1 + 0x18);
  if (*(char *)(param_1 + 0x108) != '\0') {
    *(undefined1 *)(param_1 + 0x108) = 0;
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  FUN_01910b6c(param_1 + 0x18);
  return;
}


// ==== 01702074  FUN_01702074  size=160

void FUN_01702074(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_01910b30(param_1 + 0x18);
  uVar1 = *(uint *)(param_2 + 0x20);
  uVar2 = *(uint *)(param_2 + 0x24);
  uVar3 = *(uint *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x18);
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(long *)(param_1 + 0x110) = *(long *)(param_2 + 8) / 1000;
  *(undefined8 *)(param_1 + 0x120) = uVar5;
  *(undefined8 *)(param_1 + 0x118) = uVar4;
  *(ulong *)(param_1 + 0x128) = (ulong)uVar1 << 0x20 | 1;
  *(ulong *)(param_1 + 0x130) = (ulong)uVar2 << 0x20 | 1;
  *(ulong *)(param_1 + 0x138) = (ulong)uVar3 << 0x20 | 1;
  *(undefined4 *)(param_1 + 0x140) = 0;
  if (*(char *)(param_1 + 0x108) == '\0') {
    *(undefined1 *)(param_1 + 0x108) = 1;
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  FUN_01910b6c(param_1 + 0x18);
  return;
}


// ==== 01702114  FUN_01702114  size=168

void FUN_01702114(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_01910b30(param_1 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  uVar1 = *(uint *)(param_2 + 0x20);
  uVar2 = *(uint *)(param_2 + 0x24);
  uVar3 = *(uint *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x110) = uVar5;
  *(ulong *)(param_1 + 0x120) = (ulong)uVar1 << 0x20 | 1;
  *(ulong *)(param_1 + 0x128) = (ulong)uVar2 << 0x20 | 1;
  *(ulong *)(param_1 + 0x130) = (ulong)uVar3 << 0x20 | 1;
  *(long *)(param_1 + 0x108) = lVar4 / 1000;
  *(undefined4 *)(param_1 + 0x138) = 0;
  if (*(char *)(param_1 + 0x100) == '\0') {
    *(undefined1 *)(param_1 + 0x100) = 1;
  }
  *(undefined4 *)(param_1 + 0x140) = 0;
  FUN_01910b6c(param_1 + 0x10);
  return;
}


// ==== 017021bc  FUN_017021bc  size=52

void FUN_017021bc(long param_1)

{
  FUN_01910b30(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x40) = 1;
  FUN_01910b6c(param_1 + 0x18);
  return;
}


// ==== 017021f0  FUN_017021f0  size=168

void FUN_017021f0(undefined1 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_01910b30(param_2 + 0x18);
  if (*(char *)(param_2 + 0x100) == '\0') {
    *(undefined1 *)(param_2 + 0x100) = 1;
    *(undefined4 *)(param_2 + 0x40) = 0;
    *param_1 = 0;
                    /* try { // try from 01702240 to 01702247 has its CatchHandler @ 017022ec */
    FUN_0073082c(param_1 + 8,param_2 + 0xb0);
    param_1[0x20] = 0;
    if (*(char *)(param_2 + 200) != '\0') {
      uVar2 = *(undefined8 *)(param_2 + 0xd8);
      uVar1 = *(undefined8 *)(param_2 + 0xd0);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0xe0);
      *(undefined8 *)(param_1 + 0x30) = uVar2;
      *(undefined8 *)(param_1 + 0x28) = uVar1;
                    /* try { // try from 0170226c to 0170226f has its CatchHandler @ 01702298 */
      FUN_01911874(param_1 + 0x40,param_2 + 0xe8);
      param_1[0x20] = 1;
    }
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  FUN_01910b6c(param_2 + 0x18);
  return;
}


// ==== 01702300  FUN_01702300  size=160

void FUN_01702300(undefined1 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_01910b30(param_2 + 0x18);
  if (*(long *)(param_2 + 0xb0) == *(long *)(param_2 + 0xb8)) {
    *param_1 = 0;
  }
  else {
    *param_1 = 0;
                    /* try { // try from 01702340 to 01702347 has its CatchHandler @ 017023f4 */
    FUN_0073082c(param_1 + 8);
    param_1[0x20] = 0;
    if (*(char *)(param_2 + 200) != '\0') {
      uVar2 = *(undefined8 *)(param_2 + 0xd8);
      uVar1 = *(undefined8 *)(param_2 + 0xd0);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0xe0);
      *(undefined8 *)(param_1 + 0x30) = uVar2;
      *(undefined8 *)(param_1 + 0x28) = uVar1;
                    /* try { // try from 0170236c to 0170236f has its CatchHandler @ 017023a0 */
      FUN_01911874(param_1 + 0x40,param_2 + 0xe8);
      param_1[0x20] = 1;
    }
    *param_1 = 1;
  }
  FUN_01910b6c(param_2 + 0x18);
  return;
}


// ==== 01702408  FUN_01702408  size=524

void FUN_01702408(long param_1,long *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 local_70;
  long lStack_68;
  undefined4 local_60;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    lVar3 = *param_2;
    if (*(long *)(param_1 + 0x48) != lVar3) {
      *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0x48);
                    /* try { // try from 01702458 to 017024ab has its CatchHandler @ 0170262c */
      FUN_007390f8(param_1 + 0xb0,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58));
      if (*(char *)(param_1 + 200) == '\0') {
        if (*(char *)(param_1 + 0x68) != '\0') {
          *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0x78);
          *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_1 + 0x70);
          *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x80);
          FUN_01911874(param_1 + 0xe8,param_1 + 0x88);
          *(undefined1 *)(param_1 + 200) = 1;
        }
      }
      else if (*(char *)(param_1 + 0x68) == '\0') {
        if ((*(byte *)(param_1 + 0xe8) & 1) != 0) {
          free(*(void **)(param_1 + 0xf8));
        }
        *(undefined1 *)(param_1 + 200) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_1 + 0x70);
        *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x80);
        FUN_01912554(param_1 + 0xe8,param_1 + 0x88);
      }
      puVar2 = (undefined8 *)(param_1 + 0x50);
      pvVar4 = (void *)*puVar2;
      *(undefined8 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x100) = *(undefined1 *)(param_1 + 0xa0);
      if (pvVar4 != (void *)0x0) {
        pvVar5 = pvVar4;
        pvVar1 = *(void **)(param_1 + 0x58);
        if (*(void **)(param_1 + 0x58) != pvVar4) {
          do {
            pvVar5 = (void *)((long)pvVar1 + -0x30);
            if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
              free(*(void **)((long)pvVar1 + -8));
            }
            pvVar1 = pvVar5;
          } while (pvVar4 != pvVar5);
          pvVar5 = (void *)*puVar2;
        }
        *(void **)(param_1 + 0x58) = pvVar4;
        free(pvVar5);
        *puVar2 = 0;
        *(undefined8 *)(param_1 + 0x58) = 0;
        *(undefined8 *)(param_1 + 0x60) = 0;
      }
      *puVar2 = 0;
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined8 *)(param_1 + 0x60) = 0;
      if (*(char *)(param_1 + 0x68) != '\0') {
        if ((*(byte *)(param_1 + 0x88) & 1) != 0) {
          free(*(void **)(param_1 + 0x98));
        }
        *(undefined1 *)(param_1 + 0x68) = 0;
      }
      *(undefined1 *)(param_1 + 0xa0) = 0;
      *(long *)(param_1 + 0x48) = lVar3;
    }
    FUN_01702848(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58));
                    /* try { // try from 01702570 to 01702573 has its CatchHandler @ 01702630 */
    local_70 = FUN_01701b84(param_2 + 2);
    local_58 = 0;
    uStack_50 = 0;
    local_48 = (void *)0x0;
    local_60._0_3_ =
         CONCAT12((char)(int)*(float *)(param_2 + 10),(short)(int)*(float *)((long)param_2 + 0x54));
    puVar2 = *(undefined8 **)(param_1 + 0x58);
    lStack_68 = lVar3;
    if (puVar2 < *(undefined8 **)(param_1 + 0x60)) {
      *(undefined4 *)(puVar2 + 2) = local_60;
      puVar2[1] = lVar3;
      *puVar2 = local_70;
      puVar2[5] = 0;
      puVar2[4] = 0;
      puVar2[3] = 0;
      *(undefined8 **)(param_1 + 0x58) = puVar2 + 6;
    }
    else {
                    /* try { // try from 017025d8 to 017025e3 has its CatchHandler @ 01702614 */
      FUN_00b27d18((undefined8 *)(param_1 + 0x50),&local_70);
      if ((local_58 & 1) != 0) {
        free(local_48);
      }
    }
  }
  FUN_01910b6c(param_1 + 0x18);
  return;
}


// ==== 01702644  FUN_01702644  size=8

void FUN_01702644(long param_1)

{
  FUN_01702408(param_1 + -0x10);
  return;
}


// ==== 0170264c  FUN_0170264c  size=24

void FUN_0170264c(undefined1 *param_1)

{
  *param_1 = 1;
  *(undefined8 *)(param_1 + 9) = 0;
  *(undefined8 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 0x19) = 0;
  *(undefined8 *)(param_1 + 0x11) = 0;
  return;
}


// ==== 01702664  FUN_01702664  size=284

void FUN_01702664(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  
  puVar1 = PTR_DAT_019a8168 + 0x98;
  puVar2 = PTR_DAT_019a8168 + 200;
  *param_1 = (long)(PTR_DAT_019a8168 + 0x10);
  param_1[1] = (long)puVar1;
  param_1[2] = (long)puVar2;
  *(undefined4 *)(param_1 + 0x29) = 0;
  if ((char)param_1[0x21] != '\0') {
    *(undefined1 *)(param_1 + 0x21) = 0;
  }
  if ((char)param_1[0x19] != '\0') {
    if ((*(byte *)(param_1 + 0x1d) & 1) != 0) {
      free((void *)param_1[0x1f]);
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  pvVar4 = (void *)param_1[0x16];
  if (pvVar4 != (void *)0x0) {
    pvVar5 = pvVar4;
    pvVar3 = (void *)param_1[0x17];
    if ((void *)param_1[0x17] != pvVar4) {
      do {
        pvVar5 = (void *)((long)pvVar3 + -0x30);
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -8));
        }
        pvVar3 = pvVar5;
      } while (pvVar4 != pvVar5);
      pvVar5 = (void *)param_1[0x16];
    }
    param_1[0x17] = (long)pvVar4;
    free(pvVar5);
  }
  if ((char)param_1[0xd] != '\0') {
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      free((void *)param_1[0x13]);
    }
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  pvVar4 = (void *)param_1[10];
  if (pvVar4 != (void *)0x0) {
    pvVar5 = pvVar4;
    pvVar3 = (void *)param_1[0xb];
    if ((void *)param_1[0xb] != pvVar4) {
      do {
        pvVar5 = (void *)((long)pvVar3 + -0x30);
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -8));
        }
        pvVar3 = pvVar5;
      } while (pvVar4 != pvVar5);
      pvVar5 = (void *)param_1[10];
    }
    param_1[0xb] = (long)pvVar4;
    free(pvVar5);
  }
  FUN_01910d74(param_1 + 3);
  return;
}


// ==== 01702780  FUN_01702780  size=24

void FUN_01702780(void *param_1)

{
  FUN_01702664();
  free(param_1);
  return;
}


// ==== 01702798  FUN_01702798  size=16

byte FUN_01702798(long param_1)

{
  return *(byte *)(param_1 + 0x148) & 1;
}


// ==== 017027a8  FUN_017027a8  size=16

byte FUN_017027a8(long param_1)

{
  return *(byte *)(param_1 + 0x40) & 1;
}


// ==== 017027b8  FUN_017027b8  size=8

void FUN_017027b8(long param_1)

{
  FUN_01702664(param_1 + -8);
  return;
}


// ==== 017027c0  FUN_017027c0  size=28

void FUN_017027c0(long param_1)

{
  FUN_01702664((void *)(param_1 + -8));
  free((void *)(param_1 + -8));
  return;
}


// ==== 017027dc  FUN_017027dc  size=8

void FUN_017027dc(long param_1)

{
  FUN_01702664(param_1 + -0x10);
  return;
}


// ==== 017027e4  FUN_017027e4  size=28

void FUN_017027e4(long param_1)

{
  FUN_01702664((void *)(param_1 + -0x10));
  free((void *)(param_1 + -0x10));
  return;
}


// ==== 01702800  FUN_01702800  size=72

long FUN_01702800(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN10percep_019a8178) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN10percep_019a8178),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 01702848  FUN_01702848  size=2000

void FUN_01702848(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  char cVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  long lVar27;
  undefined8 *puVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined2 local_8a;
  undefined6 uStack_88;
  
  lVar9 = tpidr_el0;
  lVar15 = *(long *)(lVar9 + 0x28);
LAB_01702888:
  puVar28 = param_2 + -6;
  puVar26 = param_1;
LAB_0170289c:
  param_1 = puVar26;
  uVar16 = (long)param_2 - (long)param_1;
  switch(((long)uVar16 >> 4) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_01702dcc_caseD_0;
  case 2:
    cVar7 = *(char *)((long)param_1 + 0x12);
    uVar13 = -(int)cVar7;
    if (-1 < cVar7) {
      uVar13 = (uint)cVar7;
    }
    if ((uint)*(byte *)((long)param_2 - 0x1e) < (uVar13 & 0xff)) {
      uVar2 = *(undefined4 *)(param_1 + 2);
      uVar30 = param_1[1];
      uVar29 = *param_1;
      uVar22 = *(undefined8 *)((long)param_1 + 0x1a);
      uVar6 = *(undefined2 *)(param_1 + 3);
      uStack_88 = (undefined6)((ulong)param_1[4] >> 0x10);
      local_8a = (undefined2)((ulong)uVar22 >> 0x30);
      param_1[3] = 0;
      param_1[4] = 0;
      uVar19 = param_1[5];
      param_1[5] = 0;
      uVar31 = param_2[-5];
      uVar25 = param_2[-6];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + -4);
      param_1[1] = uVar31;
      *param_1 = uVar25;
      uVar31 = param_2[-2];
      uVar25 = param_2[-3];
      param_1[5] = param_2[-1];
      param_1[4] = uVar31;
      param_1[3] = uVar25;
      *(undefined2 *)(param_2 + -3) = uVar6;
      *(undefined4 *)(param_2 + -4) = uVar2;
      param_2[-5] = uVar30;
      param_2[-6] = uVar29;
      param_2[-2] = CONCAT62(uStack_88,local_8a);
      param_2[-1] = uVar19;
      *(undefined8 *)((long)param_2 - 0x16) = uVar22;
    }
    goto switchD_01702dcc_caseD_0;
  case 3:
    FUN_01703018(param_1,param_1 + 6,puVar28);
    goto switchD_01702dcc_caseD_0;
  case 4:
    FUN_01703358(param_1,param_1 + 6,param_1 + 0xc,puVar28);
    goto switchD_01702dcc_caseD_0;
  case 5:
    FUN_017035c0(param_1,param_1 + 6,param_1 + 0xc,param_1 + 0x12,puVar28);
    goto switchD_01702dcc_caseD_0;
  }
  if ((long)uVar16 < 0x150) {
    FUN_01703018(param_1,param_1 + 6,param_1 + 0xc);
    if (param_1 + 0x12 == param_2) goto switchD_01702dcc_caseD_0;
    lVar21 = 0;
    puVar26 = param_1 + 0x12;
    puVar28 = param_1 + 0xc;
    goto LAB_01702f20;
  }
  if ((long)uVar16 < 0xbb51) {
    puVar26 = param_1 + ((ulong)((uint)uVar16 & 0xffff) / 0x60) * 6;
    iVar11 = FUN_01703018(param_1,puVar26,puVar28);
  }
  else {
    puVar26 = param_1 + (uVar16 / 0x60) * 6;
    iVar11 = FUN_017035c0(param_1,param_1 + (uVar16 / 0xc0) * 6,puVar26,
                          puVar26 + (uVar16 / 0xc0) * 6,puVar28);
  }
  cVar7 = *(char *)((long)param_1 + 0x12);
  cVar8 = *(char *)((long)puVar26 + 0x12);
  uVar13 = -(int)cVar7;
  if (-1 < cVar7) {
    uVar13 = (uint)cVar7;
  }
  uVar14 = -(int)cVar8;
  if (-1 < cVar8) {
    uVar14 = (uint)cVar8;
  }
  if ((uVar13 & 0xff) < (uVar14 & 0xff)) {
    puVar20 = param_1 + 6;
    puVar17 = puVar28;
    if (puVar28 <= puVar20) goto LAB_01702954;
LAB_01702a14:
    while( true ) {
      cVar7 = *(char *)((long)puVar26 + 0x12);
      uVar13 = -(int)cVar7;
      if (-1 < cVar7) {
        uVar13 = (uint)cVar7;
      }
      puVar23 = puVar20 + -6;
      do {
        puVar24 = puVar23;
        cVar7 = *(char *)((long)puVar24 + 0x42);
        puVar23 = puVar24 + 6;
        uVar14 = -(int)cVar7;
        if (-1 < cVar7) {
          uVar14 = (uint)cVar7;
        }
      } while ((uVar14 & 0xff) < (uVar13 & 0xff));
      puVar20 = puVar24 + 0xc;
      do {
        puVar18 = puVar17;
        puVar17 = puVar18 + -6;
      } while ((uVar13 & 0xff) <= (uint)*(byte *)((long)puVar18 - 0x1e));
      if (puVar17 < puVar23) break;
      uVar2 = *(undefined4 *)(puVar24 + 8);
      uVar29 = puVar24[7];
      uVar22 = *puVar23;
      iVar11 = iVar11 + 1;
      uVar19 = *(undefined8 *)((long)puVar24 + 0x4a);
      uVar6 = *(undefined2 *)(puVar24 + 9);
      puVar1 = puVar17;
      if (puVar26 != puVar23) {
        puVar1 = puVar26;
      }
      uStack_88 = (undefined6)((ulong)puVar24[10] >> 0x10);
      local_8a = (undefined2)((ulong)uVar19 >> 0x30);
      puVar24[9] = 0;
      puVar24[10] = 0;
      uVar25 = puVar24[0xb];
      puVar24[0xb] = 0;
      uVar31 = puVar18[-5];
      uVar30 = *puVar17;
      *(undefined4 *)(puVar24 + 8) = *(undefined4 *)(puVar18 + -4);
      puVar24[7] = uVar31;
      *puVar23 = uVar30;
      uVar31 = puVar18[-2];
      uVar30 = puVar18[-3];
      puVar24[0xb] = puVar18[-1];
      puVar24[10] = uVar31;
      puVar24[9] = uVar30;
      *(undefined2 *)(puVar18 + -3) = uVar6;
      *(undefined4 *)(puVar18 + -4) = uVar2;
      puVar18[-5] = uVar29;
      *puVar17 = uVar22;
      puVar18[-2] = CONCAT62(uStack_88,local_8a);
      puVar18[-1] = uVar25;
      *(undefined8 *)((long)puVar18 - 0x16) = uVar19;
      puVar26 = puVar1;
    }
    if (puVar23 != puVar26) goto LAB_01702af8;
  }
  else {
    puVar20 = param_2;
    do {
      puVar23 = puVar20;
      if (param_1 + 0xc == puVar23) {
        puVar20 = param_1 + 6;
        if ((uVar13 & 0xff) < (uint)*(byte *)((long)param_2 - 0x1e)) goto LAB_01702cc0;
        if (puVar20 == puVar28) goto switchD_01702dcc_caseD_0;
        puVar20 = param_1 + 0xc;
        goto LAB_01702c1c;
      }
      puVar20 = puVar23 + -6;
    } while ((uVar14 & 0xff) <= (uint)*(byte *)((long)puVar23 - 0x4e));
    uVar2 = *(undefined4 *)(param_1 + 2);
    uVar30 = param_1[1];
    uVar29 = *param_1;
    iVar11 = iVar11 + 1;
    uVar19 = *(undefined8 *)((long)param_1 + 0x1a);
    uVar6 = *(undefined2 *)(param_1 + 3);
    uStack_88 = (undefined6)((ulong)param_1[4] >> 0x10);
    local_8a = (undefined2)((ulong)uVar19 >> 0x30);
    param_1[3] = 0;
    param_1[4] = 0;
    uVar22 = param_1[5];
    param_1[5] = 0;
    uVar31 = puVar23[-0xb];
    uVar25 = puVar23[-0xc];
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar23 + -10);
    param_1[1] = uVar31;
    *param_1 = uVar25;
    uVar31 = puVar23[-8];
    uVar25 = puVar23[-9];
    param_1[5] = puVar23[-7];
    param_1[4] = uVar31;
    param_1[3] = uVar25;
    *(undefined2 *)(puVar23 + -9) = uVar6;
    *(undefined4 *)(puVar23 + -10) = uVar2;
    puVar23[-0xb] = uVar30;
    puVar23[-0xc] = uVar29;
    puVar17 = puVar23 + -0xc;
    puVar23[-8] = CONCAT62(uStack_88,local_8a);
    puVar23[-7] = uVar22;
    *(undefined8 *)((long)puVar23 - 0x46) = uVar19;
    puVar20 = param_1 + 6;
    if (puVar20 < puVar17) goto LAB_01702a14;
LAB_01702954:
    puVar23 = param_1 + 6;
    if (puVar23 != puVar26) {
LAB_01702af8:
      cVar7 = *(char *)((long)puVar26 + 0x12);
      cVar8 = *(char *)((long)puVar23 + 0x12);
      uVar13 = -(int)cVar7;
      if (-1 < cVar7) {
        uVar13 = (uint)cVar7;
      }
      uVar14 = -(int)cVar8;
      if (-1 < cVar8) {
        uVar14 = (uint)cVar8;
      }
      if ((uVar13 & 0xff) < (uVar14 & 0xff)) {
        uVar2 = *(undefined4 *)(puVar23 + 2);
        uVar30 = puVar23[1];
        uVar29 = *puVar23;
        iVar11 = iVar11 + 1;
        uVar22 = *(undefined8 *)((long)puVar23 + 0x1a);
        uVar6 = *(undefined2 *)(puVar23 + 3);
        uStack_88 = (undefined6)((ulong)puVar23[4] >> 0x10);
        local_8a = (undefined2)((ulong)uVar22 >> 0x30);
        puVar23[3] = 0;
        puVar23[4] = 0;
        uVar19 = puVar23[5];
        puVar23[5] = 0;
        uVar31 = puVar26[1];
        uVar25 = *puVar26;
        *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar26 + 2);
        puVar23[1] = uVar31;
        *puVar23 = uVar25;
        uVar31 = puVar26[4];
        uVar25 = puVar26[3];
        puVar23[5] = puVar26[5];
        puVar23[4] = uVar31;
        puVar23[3] = uVar25;
        *(undefined2 *)(puVar26 + 3) = uVar6;
        *(undefined4 *)(puVar26 + 2) = uVar2;
        puVar26[1] = uVar30;
        *puVar26 = uVar29;
        puVar26[4] = CONCAT62(uStack_88,local_8a);
        puVar26[5] = uVar19;
        *(undefined8 *)((long)puVar26 + 0x1a) = uVar22;
      }
    }
  }
  if (iVar11 == 0) {
    uVar16 = FUN_017038f0(param_1,puVar23);
    uVar12 = FUN_017038f0(puVar23 + 6,param_2);
    if ((uVar12 & 1) != 0) goto LAB_01702dac;
    puVar26 = puVar23 + 6;
    if ((uVar16 & 1) != 0) goto LAB_0170289c;
  }
  if (((long)param_2 - (long)puVar23 >> 4) * -0x5555555555555555 <=
      ((long)puVar23 - (long)param_1 >> 4) * -0x5555555555555555) {
    FUN_01702848(puVar23 + 6,param_2);
    param_2 = puVar23;
    goto LAB_01702888;
  }
  FUN_01702848(param_1,puVar23);
  puVar26 = puVar23 + 6;
  goto LAB_0170289c;
LAB_01702c1c:
  if ((uVar13 & 0xff) < (uint)*(byte *)((long)puVar20 - 0x1e)) goto LAB_01702c44;
  puVar20 = puVar20 + 6;
  if (param_2 == puVar20) goto switchD_01702dcc_caseD_0;
  goto LAB_01702c1c;
LAB_01702c44:
  uVar2 = *(undefined4 *)(puVar20 + -4);
  uVar30 = puVar20[-5];
  uVar29 = puVar20[-6];
  uVar22 = *(undefined8 *)((long)puVar20 - 0x16);
  uVar6 = *(undefined2 *)(puVar20 + -3);
  uStack_88 = (undefined6)((ulong)puVar20[-2] >> 0x10);
  local_8a = (undefined2)((ulong)uVar22 >> 0x30);
  puVar20[-3] = 0;
  puVar20[-2] = 0;
  uVar19 = puVar20[-1];
  puVar20[-1] = 0;
  uVar31 = param_2[-5];
  uVar25 = *puVar28;
  *(undefined4 *)(puVar20 + -4) = *(undefined4 *)(param_2 + -4);
  puVar20[-5] = uVar31;
  puVar20[-6] = uVar25;
  uVar31 = param_2[-2];
  uVar25 = param_2[-3];
  puVar20[-1] = param_2[-1];
  puVar20[-2] = uVar31;
  puVar20[-3] = uVar25;
  *(undefined4 *)(param_2 + -4) = uVar2;
  param_2[-5] = uVar30;
  *puVar28 = uVar29;
  *(undefined2 *)(param_2 + -3) = uVar6;
  param_2[-2] = CONCAT62(uStack_88,local_8a);
  *(undefined8 *)((long)param_2 - 0x16) = uVar22;
  param_2[-1] = uVar19;
LAB_01702cc0:
  puVar23 = puVar28;
  if (puVar20 == puVar28) goto switchD_01702dcc_caseD_0;
  while( true ) {
    cVar7 = *(char *)((long)param_1 + 0x12);
    uVar13 = -(int)cVar7;
    puVar26 = puVar20 + -6;
    if (-1 < cVar7) {
      uVar13 = (uint)cVar7;
    }
    do {
      puVar17 = puVar26;
      cVar7 = *(char *)((long)puVar17 + 0x42);
      puVar26 = puVar17 + 6;
      uVar14 = -(int)cVar7;
      if (-1 < cVar7) {
        uVar14 = (uint)cVar7;
      }
    } while ((uVar14 & 0xff) <= (uVar13 & 0xff));
    puVar20 = puVar17 + 0xc;
    do {
      puVar24 = puVar23;
      puVar23 = puVar24 + -6;
    } while ((uVar13 & 0xff) < (uint)*(byte *)((long)puVar24 - 0x1e));
    if (puVar23 <= puVar26) break;
    uVar2 = *(undefined4 *)(puVar17 + 8);
    uVar30 = puVar17[7];
    uVar29 = *puVar26;
    uVar22 = *(undefined8 *)((long)puVar17 + 0x4a);
    uVar6 = *(undefined2 *)(puVar17 + 9);
    uStack_88 = (undefined6)((ulong)puVar17[10] >> 0x10);
    local_8a = (undefined2)((ulong)uVar22 >> 0x30);
    puVar17[9] = 0;
    puVar17[10] = 0;
    uVar19 = puVar17[0xb];
    puVar17[0xb] = 0;
    uVar31 = puVar24[-5];
    uVar25 = *puVar23;
    *(undefined4 *)(puVar17 + 8) = *(undefined4 *)(puVar24 + -4);
    puVar17[7] = uVar31;
    *puVar26 = uVar25;
    uVar31 = puVar24[-2];
    uVar25 = puVar24[-3];
    puVar17[0xb] = puVar24[-1];
    puVar17[10] = uVar31;
    puVar17[9] = uVar25;
    *(undefined2 *)(puVar24 + -3) = uVar6;
    *(undefined4 *)(puVar24 + -4) = uVar2;
    puVar24[-5] = uVar30;
    *puVar23 = uVar29;
    puVar24[-2] = CONCAT62(uStack_88,local_8a);
    puVar24[-1] = uVar19;
    *(undefined8 *)((long)puVar24 - 0x16) = uVar22;
  }
  goto LAB_0170289c;
LAB_01702dac:
  param_2 = puVar23;
  if ((uVar16 & 1) != 0) goto switchD_01702dcc_caseD_0;
  goto LAB_01702888;
LAB_01702f20:
  do {
    puVar20 = puVar26;
    cVar7 = *(char *)((long)puVar20 + 0x12);
    cVar8 = *(char *)((long)puVar28 + 0x12);
    uVar14 = (uint)cVar7;
    uVar13 = -uVar14;
    if (-1 < (int)uVar14) {
      uVar13 = uVar14;
    }
    uVar14 = -(int)cVar8;
    if (-1 < cVar8) {
      uVar14 = (uint)cVar8;
    }
    if ((uVar13 & 0xff) < (uVar14 & 0xff)) {
      uVar6 = *(undefined2 *)(puVar20 + 2);
      uVar25 = puVar20[1];
      uVar29 = *puVar20;
      uVar22 = *(undefined8 *)((long)puVar20 + 0x1a);
      uVar3 = *(undefined1 *)((long)puVar20 + 0x13);
      uVar4 = *(undefined1 *)(puVar20 + 3);
      uVar5 = *(undefined1 *)((long)puVar20 + 0x19);
      uStack_88 = (undefined6)((ulong)puVar20[4] >> 0x10);
      local_8a = (undefined2)((ulong)uVar22 >> 0x30);
      uVar19 = puVar20[5];
      puVar20[3] = 0;
      puVar20[4] = 0;
      puVar20[5] = 0;
      lVar10 = lVar21;
      do {
        lVar27 = lVar10;
        *(undefined8 *)((long)param_1 + lVar27 + 0x98) =
             *(undefined8 *)((long)param_1 + lVar27 + 0x68);
        *(undefined8 *)((long)param_1 + lVar27 + 0x90) =
             *(undefined8 *)((long)param_1 + lVar27 + 0x60);
        *(undefined4 *)((long)param_1 + lVar27 + 0xa0) =
             *(undefined4 *)((long)param_1 + lVar27 + 0x70);
        *(undefined8 *)((long)param_1 + lVar27 + 0xb0) =
             *(undefined8 *)((long)param_1 + lVar27 + 0x80);
        *(undefined8 *)((long)param_1 + lVar27 + 0xa8) =
             *(undefined8 *)((long)param_1 + lVar27 + 0x78);
        *(undefined8 *)((long)param_1 + lVar27 + 0xb8) =
             *(undefined8 *)((long)param_1 + lVar27 + 0x88);
        *(undefined2 *)((long)param_1 + lVar27 + 0x78) = 0;
        puVar26 = param_1;
        if (lVar27 == -0x60) goto LAB_01702ee0;
        cVar8 = *(char *)((long)param_1 + lVar27 + 0x42);
        uVar14 = -(int)cVar8;
        if (-1 < cVar8) {
          uVar14 = (uint)cVar8;
        }
        lVar10 = lVar27 + -0x30;
      } while ((uVar13 & 0xff) < (uVar14 & 0xff));
      puVar26 = (undefined8 *)((long)param_1 + lVar27 + 0x60);
LAB_01702ee0:
      *(char *)((long)puVar26 + 0x12) = cVar7;
      *(undefined1 *)((long)puVar26 + 0x13) = uVar3;
      *(undefined2 *)(puVar26 + 2) = uVar6;
      puVar26[1] = uVar25;
      *puVar26 = uVar29;
      *(undefined1 *)((long)param_1 + lVar27 + 0x78) = uVar4;
      *(undefined1 *)((long)puVar26 + 0x19) = uVar5;
      puVar26[4] = CONCAT62(uStack_88,local_8a);
      puVar26[5] = uVar19;
      *(undefined8 *)((long)puVar26 + 0x1a) = uVar22;
    }
    lVar21 = lVar21 + 0x30;
    puVar26 = puVar20 + 6;
    puVar28 = puVar20;
  } while (puVar20 + 6 != param_2);
switchD_01702dcc_caseD_0:
  if (*(long *)(lVar9 + 0x28) == lVar15) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01703018  FUN_01703018  size=832

void FUN_01703018(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined2 local_22;
  undefined6 uStack_20;
  
  lVar8 = tpidr_el0;
  lVar11 = *(long *)(lVar8 + 0x28);
  cVar5 = *(char *)((long)param_2 + 0x12);
  cVar6 = *(char *)((long)param_1 + 0x12);
  cVar7 = *(char *)((long)param_3 + 0x12);
  uVar10 = -(int)cVar5;
  if (-1 < cVar5) {
    uVar10 = (uint)cVar5;
  }
  uVar13 = -(int)cVar6;
  if (-1 < cVar6) {
    uVar13 = (uint)cVar6;
  }
  uVar16 = -(int)cVar7;
  if (-1 < cVar7) {
    uVar16 = (uint)cVar7;
  }
  if ((uVar10 & 0xff) < (uVar13 & 0xff)) {
    if ((uVar16 & 0xff) < (uVar10 & 0xff)) {
      uVar1 = *(undefined4 *)(param_1 + 2);
      uVar18 = param_1[1];
      uVar17 = *param_1;
      uVar14 = *(undefined8 *)((long)param_1 + 0x1a);
      uVar4 = *(undefined2 *)(param_1 + 3);
      uStack_20 = (undefined6)((ulong)param_1[4] >> 0x10);
      local_22 = (undefined2)((ulong)uVar14 >> 0x30);
      param_1[3] = 0;
      param_1[4] = 0;
      uVar12 = param_1[5];
      param_1[5] = 0;
      uVar19 = param_3[1];
      uVar9 = *param_3;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      param_1[1] = uVar19;
      *param_1 = uVar9;
      uVar19 = param_3[4];
      uVar9 = param_3[3];
      param_1[5] = param_3[5];
      param_1[4] = uVar19;
      param_1[3] = uVar9;
      *(undefined2 *)(param_3 + 3) = uVar4;
      uVar9 = 1;
      *(undefined4 *)(param_3 + 2) = uVar1;
      param_3[1] = uVar18;
      *param_3 = uVar17;
      param_3[4] = CONCAT62(uStack_20,local_22);
      param_3[5] = uVar12;
      *(undefined8 *)((long)param_3 + 0x1a) = uVar14;
      goto LAB_01703338;
    }
    uVar1 = *(undefined4 *)(param_1 + 2);
    uVar18 = param_1[1];
    uVar14 = *param_1;
    uVar12 = *(undefined8 *)((long)param_1 + 0x1a);
    uVar2 = *(undefined1 *)(param_1 + 3);
    uVar3 = *(undefined1 *)((long)param_1 + 0x19);
    uStack_20 = (undefined6)((ulong)param_1[4] >> 0x10);
    local_22 = (undefined2)((ulong)uVar12 >> 0x30);
    param_1[3] = 0;
    param_1[4] = 0;
    uVar9 = param_1[5];
    param_1[5] = 0;
    uVar19 = param_2[1];
    uVar17 = *param_2;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    param_1[1] = uVar19;
    *param_1 = uVar17;
    uVar19 = param_2[4];
    uVar17 = param_2[3];
    param_1[5] = param_2[5];
    param_1[4] = uVar19;
    param_1[3] = uVar17;
    *(undefined1 *)(param_2 + 3) = uVar2;
    *(undefined1 *)((long)param_2 + 0x19) = uVar3;
    *(undefined4 *)(param_2 + 2) = uVar1;
    param_2[1] = uVar18;
    *param_2 = uVar14;
    *(undefined8 *)((long)param_2 + 0x1a) = uVar12;
    param_2[4] = CONCAT62(uStack_20,local_22);
    param_2[5] = uVar9;
    cVar5 = *(char *)((long)param_3 + 0x12);
    uVar10 = -(int)cVar5;
    if (-1 < cVar5) {
      uVar10 = (uint)cVar5;
    }
    if ((uint)*(byte *)((long)param_2 + 0x12) <= (uVar10 & 0xff)) {
LAB_01703334:
      uVar9 = 1;
      goto LAB_01703338;
    }
    uVar1 = *(undefined4 *)(param_2 + 2);
    uVar18 = param_2[1];
    uVar14 = *param_2;
    uVar12 = *(undefined8 *)((long)param_2 + 0x1a);
    uStack_20 = (undefined6)((ulong)param_2[4] >> 0x10);
    local_22 = (undefined2)((ulong)uVar12 >> 0x30);
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    uVar19 = param_3[1];
    uVar17 = *param_3;
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    param_2[1] = uVar19;
    *param_2 = uVar17;
    uVar19 = param_3[4];
    uVar17 = param_3[3];
    param_2[5] = param_3[5];
    param_2[4] = uVar19;
    param_2[3] = uVar17;
    *(undefined1 *)(param_3 + 3) = uVar2;
    *(undefined1 *)((long)param_3 + 0x19) = uVar3;
    *(undefined4 *)(param_3 + 2) = uVar1;
    param_3[1] = uVar18;
    *param_3 = uVar14;
    param_3[4] = CONCAT62(uStack_20,local_22);
    param_3[5] = uVar9;
    *(undefined8 *)((long)param_3 + 0x1a) = uVar12;
  }
  else {
    if ((uVar10 & 0xff) <= (uVar16 & 0xff)) {
      uVar9 = 0;
      goto LAB_01703338;
    }
    uVar1 = *(undefined4 *)(param_2 + 2);
    uVar18 = param_2[1];
    uVar14 = *param_2;
    puVar15 = param_2 + 3;
    uVar4 = *(undefined2 *)puVar15;
    uVar9 = *(undefined8 *)((long)param_2 + 0x1a);
    uStack_20 = (undefined6)((ulong)param_2[4] >> 0x10);
    local_22 = (undefined2)((ulong)uVar9 >> 0x30);
    uVar12 = param_2[5];
    *puVar15 = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    uVar19 = param_3[1];
    uVar17 = *param_3;
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    param_2[1] = uVar19;
    *param_2 = uVar17;
    uVar19 = param_3[4];
    uVar17 = param_3[3];
    param_2[5] = param_3[5];
    param_2[4] = uVar19;
    *puVar15 = uVar17;
    *(undefined2 *)(param_3 + 3) = uVar4;
    *(undefined4 *)(param_3 + 2) = uVar1;
    param_3[1] = uVar18;
    *param_3 = uVar14;
    param_3[4] = CONCAT62(uStack_20,local_22);
    param_3[5] = uVar12;
    *(undefined8 *)((long)param_3 + 0x1a) = uVar9;
    cVar5 = *(char *)((long)param_2 + 0x12);
    cVar6 = *(char *)((long)param_1 + 0x12);
    uVar10 = -(int)cVar5;
    if (-1 < cVar5) {
      uVar10 = (uint)cVar5;
    }
    uVar13 = -(int)cVar6;
    if (-1 < cVar6) {
      uVar13 = (uint)cVar6;
    }
    if ((uVar13 & 0xff) <= (uVar10 & 0xff)) goto LAB_01703334;
    uVar1 = *(undefined4 *)(param_1 + 2);
    uVar18 = param_1[1];
    uVar14 = *param_1;
    uVar12 = *(undefined8 *)((long)param_1 + 0x1a);
    uVar4 = *(undefined2 *)(param_1 + 3);
    uStack_20 = (undefined6)((ulong)param_1[4] >> 0x10);
    local_22 = (undefined2)((ulong)uVar12 >> 0x30);
    param_1[3] = 0;
    param_1[4] = 0;
    uVar9 = param_1[5];
    param_1[5] = 0;
    uVar19 = param_2[1];
    uVar17 = *param_2;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    param_1[1] = uVar19;
    *param_1 = uVar17;
    uVar19 = param_2[4];
    uVar17 = *puVar15;
    param_1[5] = param_2[5];
    param_1[4] = uVar19;
    param_1[3] = uVar17;
    *(undefined2 *)(param_2 + 3) = uVar4;
    *(undefined4 *)(param_2 + 2) = uVar1;
    param_2[1] = uVar18;
    *param_2 = uVar14;
    param_2[4] = CONCAT62(uStack_20,local_22);
    *(undefined8 *)((long)param_2 + 0x1a) = uVar12;
    param_2[5] = uVar9;
  }
  uVar9 = 2;
LAB_01703338:
  if (*(long *)(lVar8 + 0x28) != lVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


// ==== 01703358  FUN_01703358  size=616

void FUN_01703358(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined2 local_42;
  undefined6 uStack_40;
  
  lVar9 = tpidr_el0;
  lVar8 = *(long *)(lVar9 + 0x28);
  uVar6 = FUN_01703018();
  cVar3 = *(char *)((long)param_4 + 0x12);
  cVar4 = *(char *)((long)param_3 + 0x12);
  uVar7 = -(int)cVar3;
  if (-1 < cVar3) {
    uVar7 = (uint)cVar3;
  }
  uVar10 = -(int)cVar4;
  if (-1 < cVar4) {
    uVar10 = (uint)cVar4;
  }
  if ((uVar7 & 0xff) < (uVar10 & 0xff)) {
    uVar1 = *(undefined4 *)(param_3 + 2);
    uVar17 = param_3[1];
    uVar15 = *param_3;
    puVar11 = param_3 + 3;
    uVar2 = *(undefined2 *)puVar11;
    uVar12 = *(undefined8 *)((long)param_3 + 0x1a);
    uStack_40 = (undefined6)((ulong)param_3[4] >> 0x10);
    local_42 = (undefined2)((ulong)uVar12 >> 0x30);
    uVar13 = param_3[5];
    *puVar11 = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    uVar18 = param_4[1];
    uVar16 = *param_4;
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    param_3[1] = uVar18;
    *param_3 = uVar16;
    uVar18 = param_4[4];
    uVar16 = param_4[3];
    param_3[5] = param_4[5];
    param_3[4] = uVar18;
    *puVar11 = uVar16;
    *(undefined2 *)(param_4 + 3) = uVar2;
    *(undefined4 *)(param_4 + 2) = uVar1;
    param_4[1] = uVar17;
    *param_4 = uVar15;
    param_4[4] = CONCAT62(uStack_40,local_42);
    param_4[5] = uVar13;
    *(undefined8 *)((long)param_4 + 0x1a) = uVar12;
    cVar3 = *(char *)((long)param_3 + 0x12);
    cVar4 = *(char *)((long)param_2 + 0x12);
    uVar7 = -(int)cVar3;
    if (-1 < cVar3) {
      uVar7 = (uint)cVar3;
    }
    uVar10 = -(int)cVar4;
    if (-1 < cVar4) {
      uVar10 = (uint)cVar4;
    }
    iVar5 = (int)uVar6;
    if ((uVar7 & 0xff) < (uVar10 & 0xff)) {
      uVar1 = *(undefined4 *)(param_2 + 2);
      uVar17 = param_2[1];
      uVar15 = *param_2;
      puVar14 = param_2 + 3;
      uVar2 = *(undefined2 *)puVar14;
      uVar12 = *(undefined8 *)((long)param_2 + 0x1a);
      uStack_40 = (undefined6)((ulong)param_2[4] >> 0x10);
      local_42 = (undefined2)((ulong)uVar12 >> 0x30);
      uVar13 = param_2[5];
      *puVar14 = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      uVar18 = param_3[1];
      uVar16 = *param_3;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      param_2[1] = uVar18;
      *param_2 = uVar16;
      uVar18 = param_3[4];
      uVar16 = *puVar11;
      param_2[5] = param_3[5];
      param_2[4] = uVar18;
      *puVar14 = uVar16;
      *(undefined2 *)(param_3 + 3) = uVar2;
      *(undefined4 *)(param_3 + 2) = uVar1;
      param_3[1] = uVar17;
      *param_3 = uVar15;
      param_3[4] = CONCAT62(uStack_40,local_42);
      *(undefined8 *)((long)param_3 + 0x1a) = uVar12;
      param_3[5] = uVar13;
      cVar3 = *(char *)((long)param_2 + 0x12);
      cVar4 = *(char *)((long)param_1 + 0x12);
      uVar7 = -(int)cVar3;
      if (-1 < cVar3) {
        uVar7 = (uint)cVar3;
      }
      uVar10 = -(int)cVar4;
      if (-1 < cVar4) {
        uVar10 = (uint)cVar4;
      }
      if ((uVar7 & 0xff) < (uVar10 & 0xff)) {
        uVar1 = *(undefined4 *)(param_1 + 2);
        uVar17 = param_1[1];
        uVar15 = *param_1;
        uVar6 = (ulong)(iVar5 + 3);
        uVar13 = *(undefined8 *)((long)param_1 + 0x1a);
        uVar2 = *(undefined2 *)(param_1 + 3);
        uStack_40 = (undefined6)((ulong)param_1[4] >> 0x10);
        local_42 = (undefined2)((ulong)uVar13 >> 0x30);
        param_1[3] = 0;
        param_1[4] = 0;
        uVar12 = param_1[5];
        param_1[5] = 0;
        uVar18 = param_2[1];
        uVar16 = *param_2;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
        param_1[1] = uVar18;
        *param_1 = uVar16;
        uVar18 = param_2[4];
        uVar16 = *puVar14;
        param_1[5] = param_2[5];
        param_1[4] = uVar18;
        param_1[3] = uVar16;
        *(undefined2 *)(param_2 + 3) = uVar2;
        *(undefined4 *)(param_2 + 2) = uVar1;
        param_2[1] = uVar17;
        *param_2 = uVar15;
        param_2[4] = CONCAT62(uStack_40,local_42);
        *(undefined8 *)((long)param_2 + 0x1a) = uVar13;
        param_2[5] = uVar12;
        lVar9 = *(long *)(lVar9 + 0x28);
      }
      else {
        uVar6 = (ulong)(iVar5 + 2);
        lVar9 = *(long *)(lVar9 + 0x28);
      }
      goto joined_r0x01703578;
    }
    uVar6 = (ulong)(iVar5 + 1);
  }
  lVar9 = *(long *)(lVar9 + 0x28);
joined_r0x01703578:
  if (lVar9 == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 017035c0  FUN_017035c0  size=816

void FUN_017035c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined2 local_52;
  undefined6 uStack_50;
  
  lVar9 = tpidr_el0;
  lVar8 = *(long *)(lVar9 + 0x28);
  uVar6 = FUN_01703358();
  cVar3 = *(char *)((long)param_5 + 0x12);
  cVar4 = *(char *)((long)param_4 + 0x12);
  uVar7 = -(int)cVar3;
  if (-1 < cVar3) {
    uVar7 = (uint)cVar3;
  }
  uVar10 = -(int)cVar4;
  if (-1 < cVar4) {
    uVar10 = (uint)cVar4;
  }
  if ((uVar7 & 0xff) < (uVar10 & 0xff)) {
    uVar1 = *(undefined4 *)(param_4 + 2);
    uVar17 = param_4[1];
    uVar15 = *param_4;
    puVar11 = param_4 + 3;
    uVar2 = *(undefined2 *)puVar11;
    uVar12 = *(undefined8 *)((long)param_4 + 0x1a);
    uStack_50 = (undefined6)((ulong)param_4[4] >> 0x10);
    local_52 = (undefined2)((ulong)uVar12 >> 0x30);
    uVar13 = param_4[5];
    *puVar11 = 0;
    param_4[4] = 0;
    param_4[5] = 0;
    uVar18 = param_5[1];
    uVar16 = *param_5;
    *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_5 + 2);
    param_4[1] = uVar18;
    *param_4 = uVar16;
    uVar18 = param_5[4];
    uVar16 = param_5[3];
    param_4[5] = param_5[5];
    param_4[4] = uVar18;
    *puVar11 = uVar16;
    *(undefined2 *)(param_5 + 3) = uVar2;
    *(undefined4 *)(param_5 + 2) = uVar1;
    param_5[1] = uVar17;
    *param_5 = uVar15;
    param_5[4] = CONCAT62(uStack_50,local_52);
    param_5[5] = uVar13;
    *(undefined8 *)((long)param_5 + 0x1a) = uVar12;
    cVar3 = *(char *)((long)param_4 + 0x12);
    cVar4 = *(char *)((long)param_3 + 0x12);
    uVar7 = -(int)cVar3;
    if (-1 < cVar3) {
      uVar7 = (uint)cVar3;
    }
    uVar10 = -(int)cVar4;
    if (-1 < cVar4) {
      uVar10 = (uint)cVar4;
    }
    iVar5 = (int)uVar6;
    if ((uVar7 & 0xff) < (uVar10 & 0xff)) {
      uVar1 = *(undefined4 *)(param_3 + 2);
      uVar17 = param_3[1];
      uVar15 = *param_3;
      puVar14 = param_3 + 3;
      uVar2 = *(undefined2 *)puVar14;
      uVar12 = *(undefined8 *)((long)param_3 + 0x1a);
      uStack_50 = (undefined6)((ulong)param_3[4] >> 0x10);
      local_52 = (undefined2)((ulong)uVar12 >> 0x30);
      uVar13 = param_3[5];
      *puVar14 = 0;
      param_3[4] = 0;
      param_3[5] = 0;
      uVar18 = param_4[1];
      uVar16 = *param_4;
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
      param_3[1] = uVar18;
      *param_3 = uVar16;
      uVar18 = param_4[4];
      uVar16 = *puVar11;
      param_3[5] = param_4[5];
      param_3[4] = uVar18;
      *puVar14 = uVar16;
      *(undefined2 *)(param_4 + 3) = uVar2;
      *(undefined4 *)(param_4 + 2) = uVar1;
      param_4[1] = uVar17;
      *param_4 = uVar15;
      param_4[4] = CONCAT62(uStack_50,local_52);
      *(undefined8 *)((long)param_4 + 0x1a) = uVar12;
      param_4[5] = uVar13;
      cVar3 = *(char *)((long)param_3 + 0x12);
      cVar4 = *(char *)((long)param_2 + 0x12);
      uVar7 = -(int)cVar3;
      if (-1 < cVar3) {
        uVar7 = (uint)cVar3;
      }
      uVar10 = -(int)cVar4;
      if (-1 < cVar4) {
        uVar10 = (uint)cVar4;
      }
      if ((uVar10 & 0xff) <= (uVar7 & 0xff)) {
        uVar6 = (ulong)(iVar5 + 2);
        goto LAB_017038b0;
      }
      uVar1 = *(undefined4 *)(param_2 + 2);
      uVar17 = param_2[1];
      uVar15 = *param_2;
      puVar11 = param_2 + 3;
      uVar2 = *(undefined2 *)puVar11;
      uVar12 = *(undefined8 *)((long)param_2 + 0x1a);
      uStack_50 = (undefined6)((ulong)param_2[4] >> 0x10);
      local_52 = (undefined2)((ulong)uVar12 >> 0x30);
      uVar13 = param_2[5];
      *puVar11 = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      uVar18 = param_3[1];
      uVar16 = *param_3;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      param_2[1] = uVar18;
      *param_2 = uVar16;
      uVar18 = param_3[4];
      uVar16 = *puVar14;
      param_2[5] = param_3[5];
      param_2[4] = uVar18;
      *puVar11 = uVar16;
      *(undefined2 *)(param_3 + 3) = uVar2;
      *(undefined4 *)(param_3 + 2) = uVar1;
      param_3[1] = uVar17;
      *param_3 = uVar15;
      param_3[4] = CONCAT62(uStack_50,local_52);
      *(undefined8 *)((long)param_3 + 0x1a) = uVar12;
      param_3[5] = uVar13;
      cVar3 = *(char *)((long)param_2 + 0x12);
      cVar4 = *(char *)((long)param_1 + 0x12);
      uVar7 = -(int)cVar3;
      if (-1 < cVar3) {
        uVar7 = (uint)cVar3;
      }
      uVar10 = -(int)cVar4;
      if (-1 < cVar4) {
        uVar10 = (uint)cVar4;
      }
      if ((uVar10 & 0xff) <= (uVar7 & 0xff)) {
        uVar6 = (ulong)(iVar5 + 3);
        lVar9 = *(long *)(lVar9 + 0x28);
        goto joined_r0x017038a4;
      }
      uVar1 = *(undefined4 *)(param_1 + 2);
      uVar17 = param_1[1];
      uVar15 = *param_1;
      uVar7 = iVar5 + 4;
      uVar13 = *(undefined8 *)((long)param_1 + 0x1a);
      uVar2 = *(undefined2 *)(param_1 + 3);
      uStack_50 = (undefined6)((ulong)param_1[4] >> 0x10);
      local_52 = (undefined2)((ulong)uVar13 >> 0x30);
      param_1[3] = 0;
      param_1[4] = 0;
      uVar12 = param_1[5];
      param_1[5] = 0;
      uVar18 = param_2[1];
      uVar16 = *param_2;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
      param_1[1] = uVar18;
      *param_1 = uVar16;
      uVar18 = param_2[4];
      uVar16 = *puVar11;
      param_1[5] = param_2[5];
      param_1[4] = uVar18;
      param_1[3] = uVar16;
      *(undefined2 *)(param_2 + 3) = uVar2;
      *(undefined4 *)(param_2 + 2) = uVar1;
      param_2[1] = uVar17;
      *param_2 = uVar15;
      param_2[4] = CONCAT62(uStack_50,local_52);
      *(undefined8 *)((long)param_2 + 0x1a) = uVar13;
      param_2[5] = uVar12;
      lVar9 = *(long *)(lVar9 + 0x28);
    }
    else {
      uVar7 = iVar5 + 1;
      lVar9 = *(long *)(lVar9 + 0x28);
    }
    uVar6 = (ulong)uVar7;
  }
  else {
LAB_017038b0:
    lVar9 = *(long *)(lVar9 + 0x28);
  }
joined_r0x017038a4:
  if (lVar9 == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 017038f0  FUN_017038f0  size=736

uint FUN_017038f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  char cVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint extraout_w9;
  uint uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined2 local_5a;
  undefined6 uStack_58;
  
  lVar8 = tpidr_el0;
  lVar14 = *(long *)(lVar8 + 0x28);
  uVar12 = 1;
  switch(((long)param_2 - (long)param_1 >> 4) * -0x5555555555555555) {
  case 0:
  case 1:
    break;
  case 2:
    cVar2 = *(char *)((long)param_1 + 0x12);
    uVar12 = -(int)cVar2;
    if (-1 < cVar2) {
      uVar12 = (uint)cVar2;
    }
    if ((uint)*(byte *)((long)param_2 + -0x1e) < (uVar12 & 0xff)) {
      uVar1 = *(undefined4 *)(param_1 + 2);
      uVar23 = param_1[1];
      uVar21 = *param_1;
      uVar18 = *(undefined8 *)((long)param_1 + 0x1a);
      uVar6 = *(undefined2 *)(param_1 + 3);
      uStack_58 = (undefined6)((ulong)param_1[4] >> 0x10);
      local_5a = (undefined2)((ulong)uVar18 >> 0x30);
      param_1[3] = 0;
      param_1[4] = 0;
      uVar16 = param_1[5];
      param_1[5] = 0;
      uVar24 = param_2[-5];
      uVar22 = param_2[-6];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + -4);
      param_1[1] = uVar24;
      *param_1 = uVar22;
      uVar24 = param_2[-2];
      uVar22 = param_2[-3];
      param_1[5] = param_2[-1];
      param_1[4] = uVar24;
      param_1[3] = uVar22;
      *(undefined2 *)(param_2 + -3) = uVar6;
      *(undefined4 *)(param_2 + -4) = uVar1;
      param_2[-5] = uVar23;
      param_2[-6] = uVar21;
      param_2[-2] = CONCAT62(uStack_58,local_5a);
      param_2[-1] = uVar16;
      *(undefined8 *)((long)param_2 + -0x16) = uVar18;
      uVar12 = 1;
    }
    else {
      uVar12 = 1;
    }
    break;
  case 3:
    FUN_01703018(param_1,param_1 + 6,param_2 + -6);
    uVar12 = 1;
    break;
  case 4:
    FUN_01703358(param_1,param_1 + 6,param_1 + 0xc,param_2 + -6);
    uVar12 = 1;
    break;
  case 5:
    FUN_017035c0(param_1,param_1 + 6,param_1 + 0xc,param_1 + 0x12,param_2 + -6);
    uVar12 = 1;
    break;
  default:
    FUN_01703018(param_1,param_1 + 6,param_1 + 0xc);
    uVar13 = extraout_w9;
    if (param_1 + 0x12 != param_2) {
      lVar11 = 0;
      uVar13 = 0;
      puVar17 = param_1 + 0x12;
      puVar20 = param_1 + 0xc;
      do {
        puVar15 = puVar17;
        cVar2 = *(char *)((long)puVar15 + 0x12);
        cVar7 = *(char *)((long)puVar20 + 0x12);
        uVar10 = (uint)cVar2;
        uVar12 = -uVar10;
        if (-1 < (int)uVar10) {
          uVar12 = uVar10;
        }
        uVar10 = -(int)cVar7;
        if (-1 < cVar7) {
          uVar10 = (uint)cVar7;
        }
        if ((uVar12 & 0xff) < (uVar10 & 0xff)) {
          uVar6 = *(undefined2 *)(puVar15 + 2);
          uVar22 = puVar15[1];
          uVar21 = *puVar15;
          uVar18 = *(undefined8 *)((long)puVar15 + 0x1a);
          uVar3 = *(undefined1 *)((long)puVar15 + 0x13);
          uVar4 = *(undefined1 *)(puVar15 + 3);
          uVar5 = *(undefined1 *)((long)puVar15 + 0x19);
          uStack_58 = (undefined6)((ulong)puVar15[4] >> 0x10);
          local_5a = (undefined2)((ulong)uVar18 >> 0x30);
          uVar16 = puVar15[5];
          puVar15[3] = 0;
          puVar15[4] = 0;
          puVar15[5] = 0;
          lVar9 = lVar11;
          do {
            lVar19 = lVar9;
            *(undefined8 *)((long)param_1 + lVar19 + 0x98) =
                 *(undefined8 *)((long)param_1 + lVar19 + 0x68);
            *(undefined8 *)((long)param_1 + lVar19 + 0x90) =
                 *(undefined8 *)((long)param_1 + lVar19 + 0x60);
            *(undefined4 *)((long)param_1 + lVar19 + 0xa0) =
                 *(undefined4 *)((long)param_1 + lVar19 + 0x70);
            *(undefined8 *)((long)param_1 + lVar19 + 0xb0) =
                 *(undefined8 *)((long)param_1 + lVar19 + 0x80);
            *(undefined8 *)((long)param_1 + lVar19 + 0xa8) =
                 *(undefined8 *)((long)param_1 + lVar19 + 0x78);
            *(undefined8 *)((long)param_1 + lVar19 + 0xb8) =
                 *(undefined8 *)((long)param_1 + lVar19 + 0x88);
            *(undefined2 *)((long)param_1 + lVar19 + 0x78) = 0;
            puVar17 = param_1;
            if (lVar19 == -0x60) goto LAB_01703a34;
            cVar7 = *(char *)((long)param_1 + lVar19 + 0x42);
            uVar10 = -(int)cVar7;
            if (-1 < cVar7) {
              uVar10 = (uint)cVar7;
            }
            lVar9 = lVar19 + -0x30;
          } while ((uVar12 & 0xff) < (uVar10 & 0xff));
          puVar17 = (undefined8 *)((long)param_1 + lVar19 + 0x60);
LAB_01703a34:
          *(char *)((long)puVar17 + 0x12) = cVar2;
          *(undefined1 *)((long)puVar17 + 0x13) = uVar3;
          *(undefined2 *)(puVar17 + 2) = uVar6;
          puVar17[1] = uVar22;
          *puVar17 = uVar21;
          *(undefined1 *)((long)param_1 + lVar19 + 0x78) = uVar4;
          *(undefined1 *)((long)puVar17 + 0x19) = uVar5;
          uVar13 = uVar13 + 1;
          puVar17[4] = CONCAT62(uStack_58,local_5a);
          puVar17[5] = uVar16;
          *(undefined8 *)((long)puVar17 + 0x1a) = uVar18;
          if (uVar13 == 8) {
            uVar12 = 0;
            uVar13 = (uint)(puVar15 + 6 == param_2);
            goto LAB_01703ba0;
          }
        }
        lVar11 = lVar11 + 0x30;
        puVar17 = puVar15 + 6;
        puVar20 = puVar15;
      } while (puVar15 + 6 != param_2);
    }
    uVar12 = 1;
LAB_01703ba0:
    uVar12 = uVar12 | uVar13;
  }
  if (*(long *)(lVar8 + 0x28) == lVar14) {
    return uVar12 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01703bd0  FUN_01703bd0  size=36

void FUN_01703bd0(long *param_1)

{
  FUN_019114c0();
  *param_1 = (long)(PTR_DAT_019a8180 + 0x10);
  return;
}


// ==== 0170a1e0  FUN_0170a1e0  size=148

undefined1  [16] FUN_0170a1e0(long param_1,long *param_2,long param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  if (param_1 == 0) {
    return ZEXT816(0);
  }
  if (param_3 != 0) {
    plVar3 = param_2;
    do {
      lVar2 = *plVar3;
      lVar1 = plVar3[1];
      lVar4 = param_3 * 0x10;
      plVar5 = param_4;
      while ((*plVar5 != lVar2 || (plVar5[1] != lVar1))) {
        plVar5 = plVar5 + 2;
        lVar4 = lVar4 + -0x10;
        if (plVar5 == param_4 + param_3 * 2) goto LAB_0170a244;
      }
      if (lVar4 == 0) goto LAB_0170a244;
      plVar3 = plVar3 + 2;
    } while (plVar3 != param_2 + param_1 * 2);
  }
  lVar2 = *param_2;
  lVar1 = param_2[1];
LAB_0170a244:
  auVar6._8_8_ = lVar1;
  auVar6._0_8_ = lVar2;
  return auVar6;
}


// ==== 0171cd40  FUN_0171cd40  size=388

void FUN_0171cd40(long param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  if (param_1 != param_2) {
    FUN_00b71040(param_1 + 0x50,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined1 *)(param_1 + 0xa1) = *(undefined1 *)(param_2 + 0xa1);
  plVar2 = (long *)FUN_0068b3fc(0xe0);
  plVar2[5] = 0;
  plVar2[4] = 0;
  plVar2[0xd] = 0;
  plVar2[0xc] = 0;
  plVar2[0x15] = 0;
  plVar2[0x14] = 0;
  plVar2[4] = 0;
  plVar2[5] = 0x3ff0000000000000;
  plVar2[0xc] = 0;
  plVar2[0xd] = 0x3ff0000000000000;
  plVar2[0x14] = 0;
  plVar2[0x15] = 0x3ff0000000000000;
  puVar1 = PTR_DAT_019a6e20;
  plVar2[1] = 0;
  *plVar2 = 0;
  plVar2[3] = 0;
  plVar2[2] = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  plVar2[9] = 0;
  plVar2[8] = 0;
  plVar2[0xb] = 0;
  plVar2[10] = 0;
  plVar2[0xf] = 0;
  plVar2[0xe] = 0;
  plVar2[0x11] = 0;
  plVar2[0x10] = 0;
  plVar2[0x13] = 0;
  plVar2[0x12] = 0;
  plVar2[0x17] = 0;
  plVar2[0x16] = 0;
  plVar2[0x19] = 0;
  plVar2[0x18] = 0;
  plVar2[0x1b] = 0;
  plVar2[0x1a] = 0;
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[7] = 0;
  plVar2[8] = 0;
  plVar2[10] = 0;
  plVar2[0xb] = 0;
  plVar2[0xf] = 0;
  plVar2[0x10] = 0;
  plVar2[0xe] = 0;
  plVar2[0x12] = 0;
  plVar2[0x13] = 0;
  plVar2[0x17] = 0;
  plVar2[0x18] = 0;
  plVar2[0x16] = 0;
  *plVar2 = (long)(puVar1 + 0x10);
  *(undefined1 *)(plVar2 + 0x1a) = 0;
  plVar3 = *(long **)(param_1 + 0x98);
  *(long **)(param_1 + 0x98) = plVar2;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))(plVar3);
    plVar2 = *(long **)(param_1 + 0x98);
  }
  lVar4 = *(long *)(param_2 + 0x98);
  lVar6 = *(long *)(lVar4 + 0x10);
  plVar2[3] = *(long *)(lVar4 + 0x18);
  plVar2[2] = lVar6;
  lVar6 = *(long *)(lVar4 + 0x20);
  plVar2[5] = *(long *)(lVar4 + 0x28);
  plVar2[4] = lVar6;
  lVar6 = *(long *)(lVar4 + 0x30);
  plVar2[7] = *(long *)(lVar4 + 0x38);
  plVar2[6] = lVar6;
  plVar2[8] = *(long *)(lVar4 + 0x40);
  lVar6 = *(long *)(lVar4 + 0x50);
  plVar2[0xb] = *(long *)(lVar4 + 0x58);
  plVar2[10] = lVar6;
  lVar6 = *(long *)(lVar4 + 0x60);
  plVar2[0xd] = *(long *)(lVar4 + 0x68);
  plVar2[0xc] = lVar6;
  lVar6 = *(long *)(lVar4 + 0x70);
  plVar2[0xf] = *(long *)(lVar4 + 0x78);
  plVar2[0xe] = lVar6;
  plVar2[0x10] = *(long *)(lVar4 + 0x80);
  lVar6 = *(long *)(lVar4 + 0x90);
  plVar2[0x13] = *(long *)(lVar4 + 0x98);
  plVar2[0x12] = lVar6;
  lVar6 = *(long *)(lVar4 + 0xa0);
  plVar2[0x15] = *(long *)(lVar4 + 0xa8);
  plVar2[0x14] = lVar6;
  lVar6 = *(long *)(lVar4 + 0xb0);
  plVar2[0x17] = *(long *)(lVar4 + 0xb8);
  plVar2[0x16] = lVar6;
  plVar2[0x18] = *(long *)(lVar4 + 0xc0);
  *(undefined1 *)(plVar2 + 0x1a) = *(undefined1 *)(lVar4 + 0xd0);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  if (param_1 != param_2) {
    FUN_00b71040(param_1 + 0x78,*(undefined8 *)(param_2 + 0x78),*(undefined8 *)(param_2 + 0x80));
    return;
  }
  return;
}


// ==== 0171cec4  FUN_0171cec4  size=8

undefined8 FUN_0171cec4(long param_1)

{
  return *(undefined8 *)(param_1 + 0x98);
}


// ==== 0171cecc  FUN_0171cecc  size=44

void FUN_0171cecc(long param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  
  if ((param_3 & 1) == 0) {
    puVar1 = (undefined8 *)(param_1 + 0x50);
  }
  else {
    puVar1 = (undefined8 *)(param_1 + 0x78);
  }
  if (puVar1 != param_2) {
    FUN_00b71040(puVar1,*param_2,param_2[1]);
    return;
  }
  return;
}


// ==== 0171cef8  FUN_0171cef8  size=160

void FUN_0171cef8(long param_1)

{
  double dVar1;
  double local_28 [2];
  double local_18;
  
  FUN_0171dcb4(local_28,*(undefined8 *)(param_1 + 0x98));
  if (local_28[0] < *(double *)(param_1 + 0x10)) {
    *(double *)(param_1 + 0x10) = local_28[0];
    dVar1 = *(double *)(param_1 + 0x20);
  }
  else {
    dVar1 = *(double *)(param_1 + 0x20);
  }
  if (local_28[0] <= dVar1) {
    dVar1 = *(double *)(param_1 + 0x18);
  }
  else {
    *(double *)(param_1 + 0x20) = local_28[0];
    dVar1 = *(double *)(param_1 + 0x18);
  }
  if (local_18 < dVar1) {
    *(double *)(param_1 + 0x18) = local_18;
    dVar1 = *(double *)(param_1 + 0x28);
  }
  else {
    dVar1 = *(double *)(param_1 + 0x28);
  }
  if (dVar1 < local_18) {
    *(double *)(param_1 + 0x28) = local_18;
    return;
  }
  return;
}


// ==== 0171cf98  FUN_0171cf98  size=20

void FUN_0171cf98(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x18) = param_2[1];
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = param_2[2];
  *(undefined8 *)(param_1 + 0x28) = param_2[3];
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  return;
}


// ==== 0171cfac  FUN_0171cfac  size=8

void FUN_0171cfac(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}


// ==== 0171cfb4  FUN_0171cfb4  size=8

void FUN_0171cfb4(long param_1)

{
  FUN_0171e114(*(undefined8 *)(param_1 + 0x98));
  return;
}


// ==== 0171cfbc  FUN_0171cfbc  size=8

void FUN_0171cfbc(long param_1)

{
  FUN_0171d90c(*(undefined8 *)(param_1 + 0x98));
  return;
}


// ==== 0171cfc4  FUN_0171cfc4  size=1096

/* WARNING: Type propagation algorithm not settling */

void FUN_0171cfc4(long param_1)

{
  long *plVar1;
  long *plVar2;
  double *pdVar3;
  long *plVar4;
  double *pdVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_d0 [4];
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*(int *)(param_1 + 0x68) == 1) {
    pdVar3 = (double *)FUN_00eb815c(*(undefined8 *)(param_1 + 0x98));
    dVar12 = *pdVar3;
    dVar13 = pdVar3[1];
    dVar14 = pdVar3[2];
    dVar15 = pdVar3[3];
    FUN_0085ae44(*(undefined8 *)(param_1 + 0x98));
    plVar4 = *(long **)(param_1 + 0x50);
    plVar2 = *(long **)(param_1 + 0x58);
    if (plVar4 != plVar2) {
      pdVar3 = (double *)plVar4[1];
      pdVar5 = (double *)*plVar4;
      if ((double *)*plVar4 != pdVar3) goto LAB_0171d038;
      while (plVar1 = plVar4 + 3, plVar1 != plVar2) {
        pdVar3 = (double *)plVar4[4];
        plVar4 = plVar1;
        pdVar5 = (double *)*plVar1;
        if ((double *)*plVar1 != pdVar3) {
LAB_0171d038:
          do {
            dVar8 = *pdVar5;
            dVar7 = pdVar5[1];
            dVar9 = dVar13 * dVar7 - dVar14 * 0.0;
            dVar10 = dVar14 * dVar8 - dVar12 * dVar7;
            dVar11 = dVar12 * 0.0 - dVar8 * dVar13;
            dVar9 = dVar9 + dVar9;
            dVar10 = dVar10 + dVar10;
            dVar11 = dVar11 + dVar11;
            pdVar6 = pdVar5 + 2;
            pdVar5[1] = dVar7 + dVar11 * dVar15 + (dVar12 * dVar10 - dVar13 * dVar9);
            *pdVar5 = dVar8 + dVar15 * dVar9 + (dVar13 * dVar11 - dVar14 * dVar10);
            pdVar5 = pdVar6;
          } while (pdVar6 != pdVar3);
        }
      }
    }
    dVar12 = *(double *)(param_1 + 0x10);
    dVar14 = *(double *)(param_1 + 0x18);
    dVar15 = *(double *)(param_1 + 0x20) - dVar12;
    dVar13 = *(double *)(param_1 + 0x28) - dVar14;
    if (*(double *)(param_1 + 0x20) <= dVar12) {
      dVar15 = 0.0;
    }
    if (*(double *)(param_1 + 0x28) <= dVar14) {
      dVar13 = 0.0;
    }
    dVar7 = dVar12 + dVar15 * 0.0;
    dVar8 = dVar14 + dVar13 * 0.0;
    local_d0[1] = 0.0;
    local_d0[0] = dVar7;
    local_d0[2] = dVar8;
    FUN_0171dc34(&local_50,*(undefined8 *)(param_1 + 0x98),local_d0);
    uStack_a8 = uStack_48;
    local_b0 = (char *)local_50;
    local_a0 = (char *)local_40;
    local_d0[1] = 0.0;
    local_d0[0] = dVar7;
    local_d0[2] = dVar14 + dVar13;
    FUN_0171dc34(&local_50,*(undefined8 *)(param_1 + 0x98),local_d0);
    uStack_90 = uStack_48;
    local_98 = local_50;
    local_88 = local_40;
    local_d0[1] = 0.0;
    local_d0[0] = dVar12 + dVar15;
    local_d0[2] = dVar8;
    FUN_0171dc34(&local_50,*(undefined8 *)(param_1 + 0x98),local_d0);
    uStack_78 = uStack_48;
    local_80 = local_50;
    local_70 = local_40;
    local_d0[1] = 0.0;
    local_d0[0] = dVar12 + dVar15;
    local_d0[2] = dVar14 + dVar13;
    FUN_0171dc34(&local_50,*(undefined8 *)(param_1 + 0x98),local_d0);
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_58 = local_40;
    local_d0[0] = 0.0;
    local_d0[1] = 0.0;
    local_d0[2] = 0.0;
    local_d0[3] = 1.0;
    FUN_0171d4c0(*(undefined8 *)(param_1 + 0x98),local_d0);
    *(undefined1 **)(param_1 + 0x18) = &DAT_7fefffffffffffff;
    *(undefined1 **)(param_1 + 0x10) = &DAT_7fefffffffffffff;
    *(undefined8 *)(param_1 + 0x28) = 0xffefffffffffffff;
    *(undefined8 *)(param_1 + 0x20) = 0xffefffffffffffff;
    FUN_0171dcb4(local_d0,*(undefined8 *)(param_1 + 0x98),local_d0 + 4);
    if (local_d0[0] < *(double *)(param_1 + 0x10)) {
      *(double *)(param_1 + 0x10) = local_d0[0];
      dVar12 = *(double *)(param_1 + 0x20);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x20);
    }
    if (local_d0[0] <= dVar12) {
      dVar12 = *(double *)(param_1 + 0x18);
    }
    else {
      *(double *)(param_1 + 0x20) = local_d0[0];
      dVar12 = *(double *)(param_1 + 0x18);
    }
    if (local_d0[2] < dVar12) {
      *(double *)(param_1 + 0x18) = local_d0[2];
      dVar12 = *(double *)(param_1 + 0x28);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x28);
    }
    if (dVar12 < local_d0[2]) {
      *(double *)(param_1 + 0x28) = local_d0[2];
    }
    FUN_0171dcb4(local_d0,*(undefined8 *)(param_1 + 0x98),&local_98);
    if (local_d0[0] < *(double *)(param_1 + 0x10)) {
      *(double *)(param_1 + 0x10) = local_d0[0];
      dVar12 = *(double *)(param_1 + 0x20);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x20);
    }
    if (local_d0[0] <= dVar12) {
      dVar12 = *(double *)(param_1 + 0x18);
    }
    else {
      *(double *)(param_1 + 0x20) = local_d0[0];
      dVar12 = *(double *)(param_1 + 0x18);
    }
    if (local_d0[2] < dVar12) {
      *(double *)(param_1 + 0x18) = local_d0[2];
      dVar12 = *(double *)(param_1 + 0x28);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x28);
    }
    if (dVar12 < local_d0[2]) {
      *(double *)(param_1 + 0x28) = local_d0[2];
    }
    FUN_0171dcb4(local_d0,*(undefined8 *)(param_1 + 0x98),&local_80);
    if (local_d0[0] < *(double *)(param_1 + 0x10)) {
      *(double *)(param_1 + 0x10) = local_d0[0];
      dVar12 = *(double *)(param_1 + 0x20);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x20);
    }
    if (local_d0[0] <= dVar12) {
      dVar12 = *(double *)(param_1 + 0x18);
    }
    else {
      *(double *)(param_1 + 0x20) = local_d0[0];
      dVar12 = *(double *)(param_1 + 0x18);
    }
    if (local_d0[2] < dVar12) {
      *(double *)(param_1 + 0x18) = local_d0[2];
      dVar12 = *(double *)(param_1 + 0x28);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x28);
    }
    if (dVar12 < local_d0[2]) {
      *(double *)(param_1 + 0x28) = local_d0[2];
    }
    FUN_0171dcb4(local_d0,*(undefined8 *)(param_1 + 0x98),&local_68);
    if (local_d0[0] < *(double *)(param_1 + 0x10)) {
      *(double *)(param_1 + 0x10) = local_d0[0];
      dVar12 = *(double *)(param_1 + 0x20);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x20);
    }
    if (local_d0[0] <= dVar12) {
      dVar12 = *(double *)(param_1 + 0x18);
    }
    else {
      *(double *)(param_1 + 0x20) = local_d0[0];
      dVar12 = *(double *)(param_1 + 0x18);
    }
    if (local_d0[2] < dVar12) {
      *(double *)(param_1 + 0x18) = local_d0[2];
      dVar12 = *(double *)(param_1 + 0x28);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x28);
    }
    if (dVar12 < local_d0[2]) {
      *(double *)(param_1 + 0x28) = local_d0[2];
    }
    return;
  }
  uStack_a8 = CONCAT44(uStack_a8._4_4_,*(int *)(param_1 + 0x68));
  local_b0 = "planeType";
  local_a0 = "PlaneType::VERTICAL";
  local_98 = CONCAT44(local_98._4_4_,1);
                    /* WARNING: Subroutine does not return */
  FUN_0167388c("planeType == PlaneType::VERTICAL",local_d0 + 4,&DAT_0040e0d9,0);
}


// ==== 0171d40c  FUN_0171d40c  size=180

void FUN_0171d40c(double *param_1,long param_2)

{
  double dVar1;
  double local_38 [2];
  double local_28;
  
  if ((*(double *)(param_2 + 0x10) <= *(double *)(param_2 + 0x20)) &&
     (*(double *)(param_2 + 0x18) <= *(double *)(param_2 + 0x28))) {
    FUN_0171dcb4(local_38,*(undefined8 *)(param_2 + 0x98));
    dVar1 = *(double *)(param_2 + 0x10) - local_38[0];
    local_38[0] = local_38[0] - *(double *)(param_2 + 0x20);
    if (dVar1 <= 0.0) {
      dVar1 = 0.0;
    }
    if (local_38[0] <= dVar1) {
      local_38[0] = dVar1;
    }
    dVar1 = *(double *)(param_2 + 0x18) - local_28;
    local_28 = local_28 - *(double *)(param_2 + 0x28);
    if (dVar1 <= 0.0) {
      dVar1 = 0.0;
    }
    if (local_28 <= dVar1) {
      local_28 = dVar1;
    }
    *param_1 = local_38[0];
    param_1[1] = local_28;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!boundingBox.empty()",&DAT_0040e0d9,0);
}


// ==== 0171d4c0  FUN_0171d4c0  size=624

void FUN_0171d4c0(long param_1,double *param_2)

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
  
  dVar1 = *(double *)(param_1 + 0xa0);
  dVar2 = *(double *)(param_1 + 0xa8);
  dVar12 = param_2[1];
  dVar11 = *param_2;
  dVar14 = param_2[3];
  dVar13 = param_2[2];
  dVar10 = *(double *)(param_1 + 0x98);
  dVar5 = *(double *)(param_1 + 0x90);
  dVar17 = -dVar1;
  dVar4 = SQRT(dVar13 * dVar13 + dVar11 * dVar11 + dVar14 * dVar14 + dVar12 * dVar12);
  dVar3 = *(double *)(param_1 + 0xc0);
  dVar8 = *(double *)(param_1 + 0x78);
  dVar7 = *(double *)(param_1 + 0x70);
  dVar9 = *(double *)(param_1 + 0x80);
  dVar18 = SQRT(dVar17 * dVar17 + dVar5 * dVar5 + dVar2 * dVar2 + dVar10 * dVar10);
  dVar11 = dVar11 / dVar4;
  dVar12 = dVar12 / dVar4;
  dVar13 = dVar13 / dVar4;
  dVar14 = dVar14 / dVar4;
  dVar15 = -dVar5 / dVar18;
  dVar16 = -dVar10 / dVar18;
  dVar17 = dVar17 / dVar18;
  dVar18 = dVar2 / dVar18;
  dVar21 = *(double *)(param_1 + 0xb0) * dVar16 - *(double *)(param_1 + 0xb8) * dVar15;
  dVar5 = dVar3 * dVar15 - *(double *)(param_1 + 0xb0) * dVar17;
  dVar20 = *(double *)(param_1 + 0xb8) * dVar17 - dVar3 * dVar16;
  dVar23 = dVar9 * dVar16 - dVar8 * dVar17;
  dVar6 = dVar7 * dVar17 - dVar9 * dVar15;
  dVar22 = ((dVar18 * dVar14 - dVar15 * dVar11) - dVar16 * dVar12) - dVar17 * dVar13;
  dVar19 = dVar8 * dVar15 - dVar7 * dVar16;
  dVar21 = dVar21 + dVar21;
  dVar20 = dVar20 + dVar20;
  dVar5 = dVar5 + dVar5;
  dVar10 = (dVar17 * dVar11 + dVar18 * dVar12 + dVar16 * dVar14) - dVar15 * dVar13;
  dVar19 = dVar19 + dVar19;
  dVar4 = (dVar18 * dVar11 + dVar15 * dVar14 + dVar16 * dVar13) - dVar17 * dVar12;
  dVar11 = (dVar18 * dVar13 + dVar17 * dVar14 + dVar15 * dVar12) - dVar16 * dVar11;
  dVar23 = dVar23 + dVar23;
  dVar6 = dVar6 + dVar6;
  dVar12 = *(double *)(param_1 + 0x90);
  dVar13 = *(double *)(param_1 + 0x98);
  dVar7 = -*(double *)(param_1 + 0xb0) + dVar20 * dVar18 + (dVar21 * dVar16 - dVar17 * dVar5) +
          dVar7 + dVar23 * dVar18 + (dVar19 * dVar16 - dVar17 * dVar6);
  dVar8 = -*(double *)(param_1 + 0xb8) + dVar5 * dVar18 + (dVar17 * dVar20 - dVar21 * dVar15) +
          dVar8 + dVar6 * dVar18 + (dVar17 * dVar23 - dVar19 * dVar15);
  dVar14 = SQRT(dVar11 * dVar11 + dVar4 * dVar4 + dVar22 * dVar22 + dVar10 * dVar10);
  dVar6 = (dVar21 * dVar18 - dVar3) + (dVar15 * dVar5 - dVar16 * dVar20) +
          dVar9 + dVar19 * dVar18 + (dVar15 * dVar6 - dVar16 * dVar23);
  dVar23 = dVar13 * dVar6 - dVar1 * dVar8;
  dVar15 = dVar1 * dVar7 - dVar6 * dVar12;
  dVar11 = dVar11 / dVar14;
  dVar22 = dVar22 / dVar14;
  dVar9 = dVar12 * dVar8 - dVar13 * dVar7;
  dVar4 = dVar4 / dVar14;
  dVar10 = dVar10 / dVar14;
  dVar9 = dVar9 + dVar9;
  dVar23 = dVar23 + dVar23;
  dVar15 = dVar15 + dVar15;
  *(double *)(param_1 + 0x40) = dVar6;
  *(double *)(param_1 + 0x28) = dVar22;
  *(double *)(param_1 + 0x20) = dVar11;
  *(double *)(param_1 + 0x38) = dVar8;
  *(double *)(param_1 + 0x30) = dVar7;
  dVar14 = ((dVar2 * dVar22 - dVar12 * dVar4) - dVar13 * dVar10) - dVar1 * dVar11;
  dVar17 = (dVar2 * dVar11 + dVar1 * dVar22 + dVar12 * dVar10) - dVar13 * dVar4;
  dVar16 = (dVar2 * dVar4 + dVar12 * dVar22 + dVar13 * dVar11) - dVar1 * dVar10;
  dVar11 = (dVar2 * dVar10 + dVar13 * dVar22 + dVar1 * dVar4) - dVar12 * dVar11;
  *(double *)(param_1 + 0x18) = dVar10;
  *(double *)(param_1 + 0x10) = dVar4;
  dVar5 = SQRT(dVar17 * dVar17 + dVar16 * dVar16 + dVar14 * dVar14 + dVar11 * dVar11);
  *(double *)(param_1 + 0x58) = dVar11 / dVar5;
  *(double *)(param_1 + 0x50) = dVar16 / dVar5;
  *(double *)(param_1 + 0x68) = dVar14 / dVar5;
  *(double *)(param_1 + 0x60) = dVar17 / dVar5;
  *(double *)(param_1 + 0x78) =
       *(double *)(param_1 + 0xb8) + dVar8 + dVar15 * dVar2 + (dVar1 * dVar23 - dVar9 * dVar12);
  *(double *)(param_1 + 0x70) =
       *(double *)(param_1 + 0xb0) + dVar7 + dVar23 * dVar2 + (dVar13 * dVar9 - dVar1 * dVar15);
  *(double *)(param_1 + 0x80) = dVar3 + dVar6 + dVar9 * dVar2 + (dVar12 * dVar15 - dVar13 * dVar23);
  return;
}


// ==== 0171d730  FUN_0171d730  size=476

void FUN_0171d730(long param_1,double *param_2)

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
  
  dVar1 = *(double *)(param_1 + 0xa0);
  dVar2 = *(double *)(param_1 + 0xa8);
  dVar9 = *(double *)(param_1 + 0x10);
  dVar11 = *(double *)(param_1 + 0x18);
  dVar7 = *(double *)(param_1 + 0x90);
  dVar8 = *(double *)(param_1 + 0x98);
  dVar14 = *(double *)(param_1 + 0x20);
  dVar13 = *(double *)(param_1 + 0x28);
  dVar6 = *(double *)(param_1 + 0x98);
  dVar4 = *(double *)(param_1 + 0x90);
  dVar12 = (dVar2 * dVar9 + dVar7 * dVar13 + dVar14 * dVar8) - dVar1 * dVar11;
  dVar19 = -dVar1;
  dVar17 = ((dVar2 * dVar13 - dVar7 * dVar9) - dVar11 * dVar8) - dVar14 * dVar1;
  dVar15 = (dVar2 * dVar11 + dVar8 * dVar13 + dVar1 * dVar9) - dVar14 * dVar7;
  dVar3 = *(double *)(param_1 + 0xc0);
  dVar16 = SQRT(dVar19 * dVar19 + dVar4 * dVar4 + dVar2 * dVar2 + dVar6 * dVar6);
  dVar4 = -dVar4 / dVar16;
  dVar5 = -dVar6 / dVar16;
  dVar6 = param_2[2];
  dVar19 = dVar19 / dVar16;
  dVar16 = dVar2 / dVar16;
  dVar20 = dVar3 * dVar4 - *(double *)(param_1 + 0xb0) * dVar19;
  dVar10 = (dVar2 * dVar14 + dVar1 * dVar13 + dVar11 * dVar7) - dVar8 * dVar9;
  dVar11 = *(double *)(param_1 + 0xb0) * dVar5 - *(double *)(param_1 + 0xb8) * dVar4;
  dVar9 = *(double *)(param_1 + 0xb8) * dVar19 - dVar3 * dVar5;
  dVar21 = dVar6 * dVar5 - param_2[1] * dVar19;
  dVar13 = param_2[1] * dVar4 - *param_2 * dVar5;
  dVar18 = SQRT(dVar10 * dVar10 + dVar12 * dVar12 + dVar17 * dVar17 + dVar15 * dVar15);
  dVar14 = *param_2 * dVar19 - dVar6 * dVar4;
  dVar9 = dVar9 + dVar9;
  dVar20 = dVar20 + dVar20;
  dVar21 = dVar21 + dVar21;
  dVar14 = dVar14 + dVar14;
  dVar13 = dVar13 + dVar13;
  dVar11 = dVar11 + dVar11;
  dVar6 = (dVar11 * dVar16 - dVar3) + (dVar4 * dVar20 - dVar5 * dVar9) +
          dVar6 + dVar13 * dVar16 + (dVar4 * dVar14 - dVar5 * dVar21);
  dVar5 = -*(double *)(param_1 + 0xb0) + dVar9 * dVar16 + (dVar11 * dVar5 - dVar19 * dVar20) +
          *param_2 + dVar21 * dVar16 + (dVar13 * dVar5 - dVar19 * dVar14);
  dVar4 = -*(double *)(param_1 + 0xb8) + dVar20 * dVar16 + (dVar19 * dVar9 - dVar11 * dVar4) +
          param_2[1] + dVar14 * dVar16 + (dVar19 * dVar21 - dVar13 * dVar4);
  dVar9 = dVar8 * dVar6 - dVar1 * dVar4;
  dVar20 = dVar1 * dVar5 - dVar6 * dVar7;
  dVar11 = dVar7 * dVar4 - dVar8 * dVar5;
  dVar9 = dVar9 + dVar9;
  dVar20 = dVar20 + dVar20;
  dVar11 = dVar11 + dVar11;
  *(double *)(param_1 + 0x58) = dVar15 / dVar18;
  *(double *)(param_1 + 0x50) = dVar12 / dVar18;
  *(double *)(param_1 + 0x68) = dVar17 / dVar18;
  *(double *)(param_1 + 0x60) = dVar10 / dVar18;
  *(double *)(param_1 + 0x40) = dVar6;
  *(double *)(param_1 + 0x38) = dVar4;
  *(double *)(param_1 + 0x30) = dVar5;
  *(double *)(param_1 + 0x78) =
       *(double *)(param_1 + 0xb8) + dVar4 + dVar20 * dVar2 + (dVar1 * dVar9 - dVar11 * dVar7);
  *(double *)(param_1 + 0x70) =
       *(double *)(param_1 + 0xb0) + dVar5 + dVar9 * dVar2 + (dVar8 * dVar11 - dVar1 * dVar20);
  *(double *)(param_1 + 0x80) = dVar3 + dVar6 + dVar11 * dVar2 + (dVar7 * dVar20 - dVar8 * dVar9);
  return;
}


// ==== 0171d90c  FUN_0171d90c  size=808

void FUN_0171d90c(long param_1,double *param_2)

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
  
  dVar3 = *(double *)(param_1 + 0x98);
  dVar7 = *(double *)(param_1 + 0x90);
  dVar1 = *(double *)(param_1 + 0xc0);
  dVar15 = -*(double *)(param_1 + 0xa0);
  dVar16 = *(double *)(param_1 + 0xa8);
  dVar17 = param_2[6];
  dVar2 = SQRT(dVar15 * dVar15 + dVar7 * dVar7 + dVar16 * dVar16 + dVar3 * dVar3);
  dVar21 = -dVar7 / dVar2;
  dVar23 = -dVar3 / dVar2;
  dVar15 = dVar15 / dVar2;
  dVar16 = dVar16 / dVar2;
  dVar7 = *param_2;
  dVar2 = param_2[1];
  dVar9 = param_2[2];
  dVar11 = param_2[3];
  dVar25 = dVar1 * dVar21 - *(double *)(param_1 + 0xb0) * dVar15;
  dVar24 = *(double *)(param_1 + 0xb8) * dVar15 - dVar1 * dVar23;
  dVar27 = *(double *)(param_1 + 0xb0) * dVar23 - *(double *)(param_1 + 0xb8) * dVar21;
  dVar26 = dVar17 * dVar23 - param_2[5] * dVar15;
  dVar4 = param_2[4] * dVar15 - dVar17 * dVar21;
  dVar3 = (dVar7 * dVar16 + dVar11 * dVar21 + dVar9 * dVar23) - dVar2 * dVar15;
  dVar19 = param_2[5] * dVar21 - param_2[4] * dVar23;
  dVar12 = ((dVar11 * dVar16 - dVar7 * dVar21) - dVar2 * dVar23) - dVar9 * dVar15;
  dVar6 = (dVar2 * dVar16 + dVar11 * dVar23 + dVar7 * dVar15) - dVar9 * dVar21;
  dVar27 = dVar27 + dVar27;
  dVar5 = (dVar9 * dVar16 + dVar11 * dVar15 + dVar2 * dVar21) - dVar7 * dVar23;
  dVar24 = dVar24 + dVar24;
  dVar25 = dVar25 + dVar25;
  dVar19 = dVar19 + dVar19;
  dVar26 = dVar26 + dVar26;
  dVar4 = dVar4 + dVar4;
  dVar11 = *(double *)(param_1 + 0x50);
  dVar22 = *(double *)(param_1 + 0x58);
  dVar8 = *(double *)(param_1 + 0x60);
  dVar13 = *(double *)(param_1 + 0x68);
  dVar18 = *(double *)(param_1 + 0x80);
  dVar7 = SQRT(dVar5 * dVar5 + dVar3 * dVar3 + dVar12 * dVar12 + dVar6 * dVar6);
  dVar5 = dVar5 / dVar7;
  dVar12 = dVar12 / dVar7;
  dVar3 = dVar3 / dVar7;
  dVar6 = dVar6 / dVar7;
  dVar28 = dVar18 * dVar6 - *(double *)(param_1 + 0x78) * dVar5;
  dVar9 = *(double *)(param_1 + 0x70) * dVar5 - dVar18 * dVar3;
  dVar20 = *(double *)(param_1 + 0x78) * dVar3 - *(double *)(param_1 + 0x70) * dVar6;
  dVar7 = (dVar11 * dVar12 + dVar13 * dVar3 + dVar8 * dVar6) - dVar22 * dVar5;
  dVar14 = ((dVar13 * dVar12 - dVar11 * dVar3) - dVar22 * dVar6) - dVar8 * dVar5;
  dVar2 = (dVar22 * dVar12 + dVar13 * dVar6 + dVar11 * dVar5) - dVar8 * dVar3;
  dVar20 = dVar20 + dVar20;
  dVar28 = dVar28 + dVar28;
  dVar9 = dVar9 + dVar9;
  dVar8 = (dVar8 * dVar12 + dVar13 * dVar5 + dVar22 * dVar3) - dVar11 * dVar6;
  dVar22 = *(double *)(param_1 + 0xa0);
  dVar10 = *(double *)(param_1 + 0xa8);
  dVar11 = *(double *)(param_1 + 0x90);
  dVar13 = *(double *)(param_1 + 0x98);
  dVar17 = (dVar27 * dVar16 - dVar1) + (dVar21 * dVar25 - dVar23 * dVar24) +
           dVar17 + dVar19 * dVar16 + (dVar21 * dVar4 - dVar23 * dVar26) +
           dVar18 + dVar20 * dVar12 + (dVar3 * dVar9 - dVar6 * dVar28);
  dVar1 = SQRT(dVar8 * dVar8 + dVar7 * dVar7 + dVar14 * dVar14 + dVar2 * dVar2);
  dVar6 = -*(double *)(param_1 + 0xb0) + dVar24 * dVar16 + (dVar27 * dVar23 - dVar15 * dVar25) +
          param_2[4] + dVar26 * dVar16 + (dVar19 * dVar23 - dVar15 * dVar4) +
          *(double *)(param_1 + 0x70) + dVar28 * dVar12 + (dVar20 * dVar6 - dVar5 * dVar9);
  dVar3 = -*(double *)(param_1 + 0xb8) + dVar25 * dVar16 + (dVar15 * dVar24 - dVar27 * dVar21) +
          param_2[5] + dVar4 * dVar16 + (dVar15 * dVar26 - dVar19 * dVar21) +
          *(double *)(param_1 + 0x78) + dVar9 * dVar12 + (dVar5 * dVar28 - dVar20 * dVar3);
  dVar7 = dVar7 / dVar1;
  dVar2 = dVar2 / dVar1;
  dVar8 = dVar8 / dVar1;
  dVar14 = dVar14 / dVar1;
  dVar9 = dVar13 * dVar17 - dVar22 * dVar3;
  dVar4 = dVar22 * dVar6 - dVar17 * dVar11;
  dVar20 = dVar11 * dVar3 - dVar13 * dVar6;
  dVar20 = dVar20 + dVar20;
  dVar9 = dVar9 + dVar9;
  dVar4 = dVar4 + dVar4;
  *(double *)(param_1 + 0x40) = dVar17;
  *(double *)(param_1 + 0x38) = dVar3;
  *(double *)(param_1 + 0x30) = dVar6;
  dVar26 = ((dVar10 * dVar14 - dVar11 * dVar7) - dVar13 * dVar2) - dVar22 * dVar8;
  dVar12 = (dVar10 * dVar7 + dVar11 * dVar14 + dVar13 * dVar8) - dVar22 * dVar2;
  dVar15 = (dVar10 * dVar2 + dVar13 * dVar14 + dVar22 * dVar7) - dVar11 * dVar8;
  dVar5 = (dVar10 * dVar8 + dVar22 * dVar14 + dVar11 * dVar2) - dVar13 * dVar7;
  *(double *)(param_1 + 0x18) = dVar2;
  *(double *)(param_1 + 0x10) = dVar7;
  *(double *)(param_1 + 0x28) = dVar14;
  *(double *)(param_1 + 0x20) = dVar8;
  dVar1 = SQRT(dVar5 * dVar5 + dVar12 * dVar12 + dVar26 * dVar26 + dVar15 * dVar15);
  *(double *)(param_1 + 0x58) = dVar15 / dVar1;
  *(double *)(param_1 + 0x50) = dVar12 / dVar1;
  *(double *)(param_1 + 0x68) = dVar26 / dVar1;
  *(double *)(param_1 + 0x60) = dVar5 / dVar1;
  *(double *)(param_1 + 0x78) =
       *(double *)(param_1 + 0xb8) + dVar3 + dVar4 * dVar10 + (dVar22 * dVar9 - dVar20 * dVar11);
  *(double *)(param_1 + 0x70) =
       *(double *)(param_1 + 0xb0) + dVar6 + dVar9 * dVar10 + (dVar13 * dVar20 - dVar22 * dVar4);
  *(double *)(param_1 + 0x80) =
       *(double *)(param_1 + 0xc0) + dVar17 + dVar20 * dVar10 + (dVar11 * dVar4 - dVar13 * dVar9);
  return;
}


// ==== 0171dc34  FUN_0171dc34  size=128

void FUN_0171dc34(double *param_1,long param_2,double *param_3)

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
  
  dVar1 = param_3[2];
  dVar5 = *(double *)(param_2 + 0x50);
  dVar4 = *(double *)(param_2 + 0x58);
  dVar6 = *(double *)(param_2 + 0x60);
  dVar8 = *(double *)(param_2 + 0x68);
  dVar9 = *param_3;
  dVar10 = dVar6 * *param_3 - dVar1 * dVar5;
  dVar3 = param_3[1] * dVar5 - dVar4 * *param_3;
  dVar2 = dVar4 * dVar1 - dVar6 * param_3[1];
  dVar2 = dVar2 + dVar2;
  dVar10 = dVar10 + dVar10;
  dVar3 = dVar3 + dVar3;
  dVar7 = *(double *)(param_2 + 0x70);
  param_1[1] = *(double *)(param_2 + 0x78) +
               param_3[1] + dVar10 * dVar8 + (dVar6 * dVar2 - dVar3 * dVar5);
  *param_1 = dVar7 + dVar9 + dVar2 * dVar8 + (dVar4 * dVar3 - dVar6 * dVar10);
  param_1[2] = *(double *)(param_2 + 0x80) +
               dVar1 + dVar3 * dVar8 + (dVar5 * dVar10 - dVar4 * dVar2);
  return;
}


// ==== 0171dcb4  FUN_0171dcb4  size=268

void FUN_0171dcb4(double *param_1,long param_2,double *param_3)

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
  
  dVar4 = *(double *)(param_2 + 0x58);
  dVar3 = *(double *)(param_2 + 0x50);
  dVar1 = *(double *)(param_2 + 0x80);
  dVar5 = -*(double *)(param_2 + 0x60);
  dVar6 = *(double *)(param_2 + 0x68);
  dVar8 = param_3[2];
  dVar2 = SQRT(dVar5 * dVar5 + dVar3 * dVar3 + dVar6 * dVar6 + dVar4 * dVar4);
  dVar11 = -dVar3 / dVar2;
  dVar12 = -dVar4 / dVar2;
  dVar5 = dVar5 / dVar2;
  dVar6 = dVar6 / dVar2;
  dVar14 = dVar1 * dVar11 - *(double *)(param_2 + 0x70) * dVar5;
  dVar4 = *(double *)(param_2 + 0x70) * dVar12 - *(double *)(param_2 + 0x78) * dVar11;
  dVar3 = dVar8 * dVar12 - param_3[1] * dVar5;
  dVar9 = param_3[1] * dVar11 - *param_3 * dVar12;
  dVar13 = *(double *)(param_2 + 0x78) * dVar5 - dVar1 * dVar12;
  dVar2 = *param_3 * dVar5 - dVar8 * dVar11;
  dVar10 = *param_3;
  dVar7 = *(double *)(param_2 + 0x70);
  dVar13 = dVar13 + dVar13;
  dVar14 = dVar14 + dVar14;
  dVar3 = dVar3 + dVar3;
  dVar2 = dVar2 + dVar2;
  dVar9 = dVar9 + dVar9;
  dVar4 = dVar4 + dVar4;
  param_1[1] = -*(double *)(param_2 + 0x78) + dVar14 * dVar6 + (dVar5 * dVar13 - dVar4 * dVar11) +
               param_3[1] + dVar2 * dVar6 + (dVar5 * dVar3 - dVar9 * dVar11);
  *param_1 = -dVar7 + dVar13 * dVar6 + (dVar4 * dVar12 - dVar5 * dVar14) +
             dVar10 + dVar3 * dVar6 + (dVar9 * dVar12 - dVar5 * dVar2);
  param_1[2] = (dVar4 * dVar6 - dVar1) + (dVar11 * dVar14 - dVar12 * dVar13) +
               dVar8 + dVar9 * dVar6 + (dVar11 * dVar2 - dVar12 * dVar3);
  return;
}


// ==== 0171ddc0  FUN_0171ddc0  size=112

void FUN_0171ddc0(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar2 = *(double *)(param_2 + 0x50);
  dVar1 = *(double *)(param_2 + 0x58);
  dVar3 = *(double *)(param_2 + 0x60);
  dVar4 = *(double *)(param_2 + 0x68);
  dVar7 = dVar1 * 0.0 - dVar3;
  dVar6 = dVar3 * 0.0 - dVar2 * 0.0;
  dVar5 = dVar2 - dVar1 * 0.0;
  dVar5 = dVar5 + dVar5;
  dVar7 = dVar7 + dVar7;
  dVar6 = dVar6 + dVar6;
  *param_1 = (dVar1 * dVar5 - dVar3 * dVar6) + dVar4 * dVar7 + 0.0;
  param_1[1] = (dVar3 * dVar7 - dVar5 * dVar2) + dVar4 * dVar6 + 1.0;
  param_1[2] = dVar5 * dVar4 + 0.0 + (dVar2 * dVar6 - dVar1 * dVar7);
  return;
}


// ==== 0171de30  FUN_0171de30  size=740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0171de30(long param_1,double *param_2)

{
  long lVar1;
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
  double local_2c0;
  double dStack_2b8;
  double local_2b0;
  double local_2a8;
  undefined8 local_2a0;
  double local_298;
  undefined8 local_290;
  double local_288;
  undefined8 local_280;
  double local_278;
  double local_270;
  double dStack_268;
  double local_260;
  double local_220;
  double dStack_218;
  double local_210;
  undefined4 local_1f0;
  undefined3 uStack_1ec;
  undefined4 local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined2 local_100;
  long local_38;
  
  dVar7 = _UNK_004144f8;
  dVar6 = _DAT_004144f0;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  dVar3 = param_2[1];
  dVar2 = *param_2;
  dVar4 = param_2[2];
  dVar5 = dVar2 * dVar2 + dVar3 * dVar3 + dVar4 * dVar4;
  if (0.0 < dVar5) {
    dVar5 = SQRT(dVar5);
    dVar2 = dVar2 / dVar5;
    dVar3 = dVar3 / dVar5;
    dVar4 = dVar4 / dVar5;
  }
  dVar5 = dVar4 * 0.0 + dVar2 * _DAT_004144f0 + dVar3 * _UNK_004144f8;
  if (-0.999999999999 <= dVar5) {
    local_2a8 = SQRT(dVar5 + 1.0 + dVar5 + 1.0);
    local_2b0 = 1.0 / local_2a8;
    local_2a8 = local_2a8 * 0.5;
    local_2c0 = (dVar4 - dVar3 * 0.0) * local_2b0;
    dStack_2b8 = (dVar2 * 0.0 - dVar4 * 0.0) * local_2b0;
    local_2b0 = (dVar3 * 0.0 - dVar2) * local_2b0;
  }
  else {
    local_1d8 = 0xffffffffffffffff;
    uStack_1d0 = 0xffffffffffffffff;
    local_290 = 0x3ff0000000000000;
    local_2a0 = 0;
    local_1e8 = 0;
    local_1f0 = 0;
    uStack_1ec = 0;
    local_1c8 = 0;
    if (dVar5 <= -1.0) {
      dVar5 = -1.0;
    }
    local_280 = 0;
    local_100 = 0;
    local_298 = dVar2;
    local_288 = dVar3;
    local_278 = dVar4;
    FUN_007553d8(&local_270,&local_2a0,0x10);
    local_2a8 = (dVar5 + 1.0) * 0.5;
    local_2b0 = SQRT(1.0 - local_2a8);
    local_2a8 = SQRT(local_2a8);
    local_2c0 = local_220 * local_2b0;
    dStack_2b8 = dStack_218 * local_2b0;
    local_2b0 = local_2b0 * local_210;
  }
  FUN_0171d4c0(param_1,&local_2c0);
  dVar3 = param_2[1];
  dVar2 = *param_2;
  dVar4 = param_2[2];
  dVar5 = SQRT(dVar4 * dVar4 + dVar2 * dVar2 + dVar3 * dVar3);
  local_260 = -(param_2[3] / dVar5);
  local_270 = (dVar2 / dVar5) * local_260;
  dStack_268 = (dVar3 / dVar5) * local_260;
  local_260 = local_260 * (dVar4 / dVar5);
  FUN_0171d730(param_1,&local_270);
  if (*(char *)(param_1 + 0xd0) == '\0') {
    dVar3 = *(double *)(param_1 + 0x58);
    dVar2 = *(double *)(param_1 + 0x50);
    dVar5 = *(double *)(param_1 + 0x68);
    dVar4 = *(double *)(param_1 + 0x60);
    dVar8 = dVar2 * 0.0;
    dVar10 = dVar3 * 0.0;
    dVar12 = dVar4 * 0.0;
    dVar13 = dVar5 * 0.0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(double *)(param_1 + 0x28) = dVar7;
    *(double *)(param_1 + 0x20) = dVar6;
    dVar14 = (dVar12 + dVar3 + dVar13) - dVar8;
    dVar7 = ((dVar5 - dVar8) - dVar10) - dVar12;
    dVar9 = (dVar8 - dVar10) + (dVar8 - dVar10);
    dVar11 = (dVar8 + dVar4 + dVar13) - dVar10;
    dVar13 = (dVar2 + dVar13 + dVar10) - dVar12;
    dVar10 = (dVar10 - dVar12) + (dVar10 - dVar12);
    dVar8 = (dVar12 - dVar8) + (dVar12 - dVar8);
    *(double *)(param_1 + 0x98) = dVar3;
    *(double *)(param_1 + 0x90) = dVar2;
    *(double *)(param_1 + 0xa8) = dVar5;
    *(double *)(param_1 + 0xa0) = dVar4;
    dVar6 = SQRT(dVar11 * dVar11 + dVar13 * dVar13 + dVar7 * dVar7 + dVar14 * dVar14);
    *(double *)(param_1 + 0xb8) = *(double *)(param_1 + 0x78);
    *(double *)(param_1 + 0xb0) = *(double *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined1 *)(param_1 + 0xd0) = 1;
    *(double *)(param_1 + 0xc0) = *(double *)(param_1 + 0x80);
    *(double *)(param_1 + 0x58) = dVar14 / dVar6;
    *(double *)(param_1 + 0x50) = dVar13 / dVar6;
    *(double *)(param_1 + 0x68) = dVar7 / dVar6;
    *(double *)(param_1 + 0x60) = dVar11 / dVar6;
    *(double *)(param_1 + 0x78) =
         *(double *)(param_1 + 0x78) + dVar8 * dVar5 + 0.0 + (dVar4 * dVar10 - dVar9 * dVar2);
    *(double *)(param_1 + 0x70) =
         *(double *)(param_1 + 0x70) + dVar10 * dVar5 + 0.0 + (dVar9 * dVar3 - dVar4 * dVar8);
    *(double *)(param_1 + 0x80) =
         *(double *)(param_1 + 0x80) + dVar9 * dVar5 + 0.0 + (dVar2 * dVar8 - dVar3 * dVar10);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0171e114  FUN_0171e114  size=112

void FUN_0171e114(undefined8 param_1,double *param_2,undefined8 *param_3)

{
  long lVar1;
  double dVar2;
  double local_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  dStack_58 = param_2[1];
  local_60 = *param_2;
  dStack_48 = param_2[3];
  dStack_50 = param_2[2];
  dVar2 = SQRT(dStack_50 * dStack_50 + local_60 * local_60 +
               dStack_48 * dStack_48 + dStack_58 * dStack_58);
  local_60 = local_60 / dVar2;
  dStack_58 = dStack_58 / dVar2;
  dStack_50 = dStack_50 / dVar2;
  dStack_48 = dStack_48 / dVar2;
  local_30 = param_3[2];
  uStack_38 = param_3[1];
  local_40 = *param_3;
  FUN_0171d90c(param_1,&local_60);
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0171e184  FUN_0171e184  size=140

void FUN_0171e184(double *param_1,long param_2)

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
  
  dVar4 = *(double *)(param_2 + 0x50);
  dVar1 = *(double *)(param_2 + 0x58);
  dVar5 = *(double *)(param_2 + 0x60);
  dVar6 = *(double *)(param_2 + 0x68);
  dVar11 = dVar1 * 0.0 - dVar5;
  dVar10 = dVar5 * 0.0 - dVar4 * 0.0;
  dVar8 = dVar4 - dVar1 * 0.0;
  dVar8 = dVar8 + dVar8;
  dVar11 = dVar11 + dVar11;
  dVar10 = dVar10 + dVar10;
  dVar3 = *(double *)(param_2 + 0x78);
  dVar2 = *(double *)(param_2 + 0x70);
  dVar9 = *(double *)(param_2 + 0x80);
  dVar7 = (dVar1 * dVar8 - dVar5 * dVar10) + dVar6 * dVar11 + 0.0;
  dVar5 = (dVar5 * dVar11 - dVar8 * dVar4) + dVar6 * dVar10 + 1.0;
  dVar1 = dVar8 * dVar6 + 0.0 + (dVar4 * dVar10 - dVar1 * dVar11);
  param_1[1] = dVar5;
  *param_1 = dVar7;
  param_1[2] = dVar1;
  param_1[3] = -(dVar2 * dVar7 + dVar3 * dVar5 + dVar1 * dVar9);
  return;
}


// ==== 0171e210  FUN_0171e210  size=252

void FUN_0171e210(ulong *param_1,int *param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = *param_2;
  uVar6 = (ulong)*param_3;
  if ((iVar1 != 0) && (*param_3 != 0)) {
    lVar2 = 0;
    if (uVar6 != 0) {
      lVar2 = 0x7fffffffffffffff / (long)uVar6;
    }
    if (lVar2 < iVar1) {
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0171e2cc to 0171e2e3 has its CatchHandler @ 0171e30c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar5 = uVar6 * (long)iVar1;
  if (uVar5 != 0) {
    if ((long)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar5 >> 0x3e != 0) {
        uVar4 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 0171e2f4 to 0171e30b has its CatchHandler @ 0171e30c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 == (void *)0x0) {
LAB_0171e27c:
        uVar4 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 0171e28c to 0171e2a3 has its CatchHandler @ 0171e30c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar5 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar5 - 8) = pvVar3;
      if (uVar5 == 0) goto LAB_0171e27c;
    }
    *param_1 = uVar5;
  }
  param_1[1] = uVar6;
  return;
}


// ==== 0171e328  FUN_0171e328  size=640

bool FUN_0171e328(long param_1,long param_2,long param_3,float *param_4)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  float fVar25;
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
  
  lVar23 = 0;
  fVar30 = 0.0;
  fVar33 = 0.0;
  fVar37 = 0.0;
  fVar25 = 0.0;
  fVar27 = 0.0;
  do {
    pbVar1 = (byte *)(param_1 + 2 + lVar23);
    bVar4 = pbVar1[6];
    bVar10 = pbVar1[-10];
    bVar5 = pbVar1[7];
    bVar11 = pbVar1[-9];
    bVar6 = pbVar1[8];
    bVar12 = pbVar1[-8];
    bVar7 = pbVar1[9];
    bVar13 = pbVar1[-7];
    iVar16 = (uint)pbVar1[-1] - (uint)pbVar1[-3];
    fVar24 = (float)iVar16;
    fVar26 = (float)(int)((uint)bVar4 - (uint)bVar10);
    bVar8 = pbVar1[10];
    bVar14 = pbVar1[-6];
    iVar17 = (uint)*pbVar1 - (uint)pbVar1[-2];
    fVar28 = (float)iVar17;
    fVar31 = (float)(int)((uint)bVar5 - (uint)bVar11);
    iVar18 = (uint)pbVar1[1] - (uint)pbVar1[-1];
    fVar34 = (float)iVar18;
    fVar38 = (float)(int)((uint)bVar6 - (uint)bVar12);
    iVar19 = (uint)pbVar1[3] - (uint)pbVar1[1];
    bVar9 = pbVar1[0xb];
    bVar15 = pbVar1[-5];
    iVar20 = (uint)pbVar1[2] - (uint)*pbVar1;
    fVar35 = (float)iVar20;
    fVar39 = (float)(int)((uint)bVar7 - (uint)bVar13);
    fVar36 = (float)iVar19;
    fVar40 = (float)(int)((uint)bVar8 - (uint)bVar14);
    iVar21 = (uint)pbVar1[4] - (uint)pbVar1[2];
    fVar29 = (float)iVar21;
    fVar32 = (float)(int)((uint)bVar9 - (uint)bVar15);
    fVar25 = fVar29 + fVar29 * (fVar36 + fVar36 * (fVar35 + fVar35 * (fVar34 + fVar34 * (fVar28 + 
                                                  fVar28 * (fVar24 + fVar24 * fVar25)))));
    fVar27 = fVar29 + fVar32 * (fVar36 + fVar40 * (fVar35 + fVar39 * (fVar34 + fVar38 * (fVar28 + 
                                                  fVar31 * (fVar24 + fVar26 * fVar27)))));
    fVar30 = fVar32 + fVar32 * (fVar40 + fVar40 * (fVar39 + fVar39 * (fVar38 + fVar38 * (fVar31 + 
                                                  fVar31 * (fVar26 + fVar26 * fVar30)))));
    lVar22 = lVar23 * 2;
    fVar33 = fVar33 + fVar24 + fVar24 + fVar28 + fVar28 + fVar34 + fVar34 + fVar35 + fVar35 +
             fVar36 + fVar36 + fVar29 + fVar29;
    puVar2 = (undefined2 *)(param_2 + lVar22);
    lVar23 = lVar23 + 8;
    fVar37 = fVar37 + fVar26 + fVar26 + fVar31 + fVar31 + fVar38 + fVar38 + fVar39 + fVar39 +
             fVar40 + fVar40 + fVar32 + fVar32;
    *puVar2 = (short)iVar16;
    puVar3 = (undefined2 *)(param_3 + lVar22);
    *puVar3 = (short)((uint)bVar4 - (uint)bVar10);
    puVar2[1] = (short)iVar17;
    puVar3[1] = (short)((uint)bVar5 - (uint)bVar11);
    puVar2[2] = (short)iVar18;
    puVar3[2] = (short)((uint)bVar6 - (uint)bVar12);
    puVar2[3] = (short)iVar20;
    puVar3[3] = (short)((uint)bVar7 - (uint)bVar13);
    puVar2[4] = (short)iVar19;
    puVar3[4] = (short)((uint)bVar8 - (uint)bVar14);
    puVar2[5] = (short)iVar21;
    puVar3[5] = (short)((uint)bVar9 - (uint)bVar15);
  } while ((int)lVar23 != 0x30);
  fVar26 = fVar30 * 144.0 - fVar37 * fVar37;
  fVar28 = fVar37 * fVar33 - fVar27 * 144.0;
  fVar29 = fVar27 * fVar37 - fVar30 * fVar33;
  fVar24 = fVar33 + fVar29 * (fVar25 + fVar26 * fVar27 * fVar28);
  if (fVar24 == 0.0) {
    return fVar24 != 0.0;
  }
  fVar31 = 4.0 / fVar24;
  fVar28 = fVar28 * fVar31;
  fVar29 = fVar29 * fVar31;
  fVar37 = (fVar27 * fVar33 - fVar25 * fVar37) * fVar31;
  *param_4 = fVar26 * fVar31;
  param_4[1] = fVar28;
  param_4[6] = fVar29;
  param_4[7] = fVar37;
  param_4[2] = fVar29;
  param_4[3] = fVar28;
  param_4[4] = (fVar25 * 144.0 - fVar33 * fVar33) * fVar31;
  param_4[5] = fVar37;
  param_4[8] = (fVar25 * fVar30 - fVar27 * fVar27) * fVar31;
  return fVar24 != 0.0;
}


// ==== 0171e5a8  FUN_0171e5a8  size=108

void FUN_0171e5a8(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_free_01999140;
  puVar1 = PTR_FUN_01999138;
  *param_1 = 0x205000000000000;
  param_1[1] = 0;
  param_1[2] = puVar1;
  param_1[3] = puVar2;
  FUN_0176bbb8(param_1,8,8,8);
  param_1[4] = 0x205000000000000;
  param_1[5] = 0;
  param_1[6] = puVar1;
  param_1[7] = puVar2;
                    /* try { // try from 0171e5f4 to 0171e603 has its CatchHandler @ 0171e614 */
  FUN_0176bbb8(param_1 + 4,8,8,8);
  return;
}


// ==== 0171e628  FUN_0171e628  size=768

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0171e628(undefined8 *param_1,undefined4 param_2,undefined4 param_3,long param_4,
                 short *param_5,long param_6)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined6 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint3 uVar8;
  uint3 uVar9;
  uint3 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  int iVar24;
  undefined8 *puVar25;
  short sVar26;
  short sVar27;
  int iVar28;
  long lVar29;
  short sVar30;
  short sVar31;
  int iVar32;
  undefined1 uVar33;
  long lVar34;
  short sVar35;
  int iVar36;
  undefined8 uVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  float fVar42;
  float fVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  float fVar52;
  float fVar53;
  int iVar54;
  float fVar55;
  undefined8 uVar56;
  float fVar57;
  float fVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  undefined1 local_78 [8];
  float local_70;
  undefined8 local_6c;
  float local_64;
  undefined8 local_60;
  float local_58;
  
  uVar23 = FUN_0171e328(param_6 + 9,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_4 + 0x28),
                        local_78);
  uVar37 = NEON_fmov(0xbf800000,4);
  iVar32 = 0;
  if ((uVar23 & 1) != 0) {
    lVar34 = (long)param_5[2];
    uVar56 = CONCAT44(param_3,param_2);
    fVar38 = 0.0;
    while( true ) {
      fVar43 = (float)((ulong)uVar56 >> 0x20);
      if (param_5[1] + -6 <= (int)fVar43) break;
      fVar42 = (float)uVar56;
      if (((*param_5 + -6 <= (int)fVar42) || ((int)fVar42 < 5)) || ((int)fVar43 < 5)) break;
      iVar24 = (int)(fVar42 + -4.0);
      iVar28 = (int)(fVar43 + -4.0);
      fVar52 = (fVar42 + -4.0) - (float)iVar24;
      fVar55 = (fVar43 + -4.0) - (float)iVar28;
      fVar57 = 1.0 - fVar52;
      fVar58 = 1.0 - fVar55;
      lVar29 = ((long)iVar28 + 1) * lVar34;
      sVar30 = (short)(int)(fVar38 + 32.0);
      puVar1 = (undefined8 *)(*(long *)(param_5 + 4) + 1 + lVar29 + (long)iVar24);
      puVar25 = (undefined8 *)(lVar34 + *(long *)(param_5 + 4) + 2 + iVar24 + lVar29);
      iVar24 = (int)(fVar57 * fVar58 * 64.0);
      iVar28 = (int)(fVar52 * fVar58 * 64.0);
      iVar36 = (int)(fVar57 * fVar55 * 64.0);
      uVar56 = *puVar1;
      uVar59 = *(undefined8 *)((long)puVar1 + 1);
      sVar26 = (short)iVar24;
      lVar29 = 0;
      iVar44 = 0;
      iVar45 = 0;
      iVar46 = 0;
      iVar47 = 0;
      iVar48 = 0;
      iVar49 = 0;
      iVar50 = 0;
      iVar51 = 0;
      sVar31 = (short)iVar28;
      sVar35 = (short)iVar36;
      sVar27 = (short)(int)(((64.0 - (float)iVar24) - (float)iVar28) - (float)iVar36);
      iVar24 = 0;
      iVar28 = 0;
      iVar36 = 0;
      iVar54 = 0;
      do {
        uVar8 = CONCAT12((char)((ulong)uVar56 >> 8),(short)uVar56) & 0xff00ff;
        uVar23 = (ulong)uVar56 >> 0x10;
        uVar11 = (ulong)uVar56 >> 0x18;
        uVar12 = (ulong)uVar56 >> 0x20;
        uVar13 = (ulong)uVar56 >> 0x28;
        uVar14 = (ulong)uVar56 >> 0x30;
        uVar15 = (ulong)uVar56 >> 0x38;
        uVar56 = *(undefined8 *)((long)puVar25 + -1);
        bVar66 = (byte)uVar59;
        uVar16 = (ulong)uVar59 >> 8;
        uVar17 = (ulong)uVar59 >> 0x10;
        uVar18 = (ulong)uVar59 >> 0x18;
        uVar19 = (ulong)uVar59 >> 0x20;
        uVar20 = (ulong)uVar59 >> 0x28;
        uVar21 = (ulong)uVar59 >> 0x30;
        uVar22 = (ulong)uVar59 >> 0x38;
        uVar59 = *puVar25;
        uVar39 = *(undefined8 *)(param_6 + 9 + lVar29 * 8);
        puVar1 = (undefined8 *)(*(long *)(param_4 + 8) + lVar29 * 0x10);
        uVar61 = puVar1[1];
        uVar60 = *puVar1;
        puVar1 = (undefined8 *)(*(long *)(param_4 + 0x28) + lVar29 * 0x10);
        uVar41 = puVar1[1];
        uVar40 = *puVar1;
        uVar9 = CONCAT12((char)((ulong)uVar59 >> 8),(short)uVar59) & 0xff00ff;
        uVar10 = CONCAT12((char)((ulong)uVar39 >> 8),(short)uVar39) & 0xff00ff;
        sVar62 = sVar30 + sVar26 * (short)uVar8 + sVar31 * (ushort)bVar66 +
                 sVar35 * (ushort)(byte)uVar56 + sVar27 * (short)uVar9 + (short)uVar10 * -0x40;
        sVar63 = sVar30 + sVar26 * (ushort)(byte)(uVar8 >> 0x10) + sVar31 * (ushort)(byte)uVar16 +
                 sVar35 * (ushort)(byte)((ulong)uVar56 >> 8) +
                 sVar27 * (ushort)(byte)(uVar9 >> 0x10) + (ushort)(byte)(uVar10 >> 0x10) * -0x40;
        sVar64 = sVar30 + sVar26 * (ushort)(byte)uVar23 + sVar31 * (ushort)(byte)uVar17 +
                 sVar35 * (ushort)(byte)((ulong)uVar56 >> 0x10) +
                 sVar27 * (ushort)(byte)((ulong)uVar59 >> 0x10) +
                 (ushort)(byte)((ulong)uVar39 >> 0x10) * -0x40;
        sVar65 = sVar30 + sVar26 * (ushort)(byte)uVar11 + sVar31 * (ushort)(byte)uVar18 +
                 sVar35 * (ushort)(byte)((ulong)uVar56 >> 0x18) +
                 sVar27 * (ushort)(byte)((ulong)uVar59 >> 0x18) +
                 (ushort)(byte)((ulong)uVar39 >> 0x18) * -0x40;
        sVar4 = sVar30 + sVar26 * (ushort)(byte)uVar12 + sVar31 * (ushort)(byte)uVar19 +
                sVar35 * (ushort)(byte)((ulong)uVar56 >> 0x20) +
                sVar27 * (ushort)(byte)((ulong)uVar59 >> 0x20) +
                (ushort)(byte)((ulong)uVar39 >> 0x20) * -0x40;
        sVar5 = sVar30 + sVar26 * (ushort)(byte)uVar13 + sVar31 * (ushort)(byte)uVar20 +
                sVar35 * (ushort)(byte)((ulong)uVar56 >> 0x28) +
                sVar27 * (ushort)(byte)((ulong)uVar59 >> 0x28) +
                (ushort)(byte)((ulong)uVar39 >> 0x28) * -0x40;
        sVar6 = sVar30 + sVar26 * (ushort)(byte)uVar14 + sVar31 * (ushort)(byte)uVar21 +
                sVar35 * (ushort)(byte)((ulong)uVar56 >> 0x30) +
                sVar27 * (ushort)(byte)((ulong)uVar59 >> 0x30) +
                (ushort)(byte)((ulong)uVar39 >> 0x30) * -0x40;
        sVar7 = sVar30 + sVar26 * (ushort)(byte)uVar15 + sVar31 * (ushort)(byte)uVar22 +
                sVar35 * (ushort)(byte)((ulong)uVar56 >> 0x38) +
                sVar27 * (ushort)(byte)((ulong)uVar59 >> 0x38) +
                (ushort)(byte)((ulong)uVar39 >> 0x38) * -0x40;
        sVar62 = CONCAT11((byte)((ushort)sVar62 >> 8) & (byte)((ulong)_DAT_00412790 >> 8),
                          (byte)sVar62 & (byte)_DAT_00412790);
        sVar63 = CONCAT11((byte)((ushort)sVar63 >> 8) & (byte)((ulong)_DAT_00412790 >> 0x18),
                          (byte)sVar63 & (byte)((ulong)_DAT_00412790 >> 0x10));
        sVar64 = CONCAT11((byte)((ushort)sVar64 >> 8) & (byte)((ulong)_DAT_00412790 >> 0x28),
                          (byte)sVar64 & (byte)((ulong)_DAT_00412790 >> 0x20));
        sVar65 = CONCAT11((byte)((ushort)sVar65 >> 8) & (byte)((ulong)_DAT_00412790 >> 0x38),
                          (byte)sVar65 & (byte)((ulong)_DAT_00412790 >> 0x30));
        bVar66 = (byte)sVar4 & (byte)_UNK_00412798;
        bVar67 = (byte)((ushort)sVar4 >> 8) & (byte)((ulong)_UNK_00412798 >> 8);
        bVar68 = (byte)sVar5 & (byte)((ulong)_UNK_00412798 >> 0x10);
        bVar69 = (byte)((ushort)sVar5 >> 8) & (byte)((ulong)_UNK_00412798 >> 0x18);
        bVar70 = (byte)sVar6 & (byte)((ulong)_UNK_00412798 >> 0x20);
        bVar71 = (byte)((ushort)sVar6 >> 8) & (byte)((ulong)_UNK_00412798 >> 0x28);
        bVar72 = (byte)sVar7 & (byte)((ulong)_UNK_00412798 >> 0x30);
        bVar73 = (byte)((ushort)sVar7 >> 8) & (byte)((ulong)_UNK_00412798 >> 0x38);
        lVar29 = lVar29 + 1;
        uVar2 = CONCAT13(bVar69,CONCAT12(bVar68,CONCAT11(bVar67,bVar66)));
        uVar3 = CONCAT15(bVar71,CONCAT14(bVar70,uVar2));
        iVar44 = iVar44 + (int)(short)uVar60 * (int)sVar62 +
                 (int)(short)uVar61 * (int)CONCAT11(bVar67,bVar66);
        iVar45 = iVar45 + (int)(short)((ulong)uVar60 >> 0x10) * (int)sVar63 +
                 (int)(short)((ulong)uVar61 >> 0x10) * (int)(short)((uint)uVar2 >> 0x10);
        iVar46 = iVar46 + (int)(short)((ulong)uVar60 >> 0x20) * (int)sVar64 +
                 (int)(short)((ulong)uVar61 >> 0x20) * (int)(short)((uint6)uVar3 >> 0x20);
        iVar47 = iVar47 + (int)(short)((ulong)uVar60 >> 0x30) * (int)sVar65 +
                 (int)(short)((ulong)uVar61 >> 0x30) *
                 (int)(short)(CONCAT17(bVar73,CONCAT16(bVar72,uVar3)) >> 0x30);
        uVar2 = CONCAT13(bVar69,CONCAT12(bVar68,CONCAT11(bVar67,bVar66)));
        uVar3 = CONCAT15(bVar71,CONCAT14(bVar70,uVar2));
        iVar48 = iVar48 + (int)(short)uVar40 * (int)sVar62 +
                 (int)(short)uVar41 * (int)CONCAT11(bVar67,bVar66);
        iVar49 = iVar49 + (int)(short)((ulong)uVar40 >> 0x10) * (int)sVar63 +
                 (int)(short)((ulong)uVar41 >> 0x10) * (int)(short)((uint)uVar2 >> 0x10);
        iVar50 = iVar50 + (int)(short)((ulong)uVar40 >> 0x20) * (int)sVar64 +
                 (int)(short)((ulong)uVar41 >> 0x20) * (int)(short)((uint6)uVar3 >> 0x20);
        iVar51 = iVar51 + (int)(short)((ulong)uVar40 >> 0x30) * (int)sVar65 +
                 (int)(short)((ulong)uVar41 >> 0x30) *
                 (int)(short)(CONCAT17(bVar73,CONCAT16(bVar72,uVar3)) >> 0x30);
        uVar2 = CONCAT13(bVar69,CONCAT12(bVar68,CONCAT11(bVar67,bVar66)));
        uVar3 = CONCAT15(bVar71,CONCAT14(bVar70,uVar2));
        iVar24 = iVar24 + sVar62 + (int)CONCAT11(bVar67,bVar66);
        iVar28 = iVar28 + sVar63 + (int)(short)((uint)uVar2 >> 0x10);
        iVar36 = iVar36 + sVar64 + (int)(short)((uint6)uVar3 >> 0x20);
        iVar54 = iVar54 + sVar65 + (int)(short)(CONCAT17(bVar73,CONCAT16(bVar72,uVar3)) >> 0x30);
        puVar25 = (undefined8 *)((long)puVar25 + lVar34);
      } while ((int)lVar29 != 6);
      fVar55 = (float)(iVar44 + iVar45 + iVar46 + iVar47) * 0.0078125;
      fVar57 = (float)(iVar48 + iVar49 + iVar50 + iVar51) * 0.0078125;
      fVar52 = (float)(iVar24 + iVar28 + iVar36 + iVar54) * 0.015625;
      fVar58 = (float)local_60 * fVar52 + (float)local_6c * fVar57 + local_78._0_4_ * fVar55;
      fVar53 = (float)((ulong)local_60 >> 0x20) * fVar52 + (float)((ulong)local_6c >> 0x20) * fVar57
               + local_78._4_4_ * fVar55;
      fVar55 = fVar55 + local_70 * (fVar57 + local_64 * fVar52 * local_58);
      uVar56 = CONCAT44(fVar43 - fVar53,fVar42 - fVar58);
      if (fVar58 * fVar58 + fVar55 + fVar55 * fVar53 * fVar53 < 0.01) {
        uVar33 = 1;
        goto LAB_0171e8f0;
      }
      fVar38 = fVar38 - fVar55;
      if ((256.0 < ABS(fVar38)) || (iVar32 = iVar32 + 1, iVar32 == 10)) break;
    }
  }
  uVar33 = 0;
  uVar56 = uVar37;
LAB_0171e8f0:
  *param_1 = uVar56;
  *(int *)(param_1 + 1) = iVar32;
  *(undefined1 *)((long)param_1 + 0xc) = uVar33;
  return;
}


// ==== 0171e928  FUN_0171e928  size=372

void FUN_0171e928(ushort *param_1,ushort *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  char *pcVar6;
  byte *pbVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  float *pfVar11;
  long lVar12;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  uVar3 = *param_1;
  uVar4 = *param_2;
  if (uVar3 == uVar4) {
    uVar4 = param_2[1];
    lStack_28 = (long)(short)param_1[1];
    if (param_1[1] == uVar4) {
      uVar4 = param_1[2];
      if (lStack_28 * (short)uVar4 != 0) {
        pbVar7 = *(byte **)(param_1 + 4);
        uVar5 = param_2[2];
        pfVar8 = *(float **)(param_2 + 4);
        while( true ) {
          pfVar11 = pfVar8 + 1;
          *pfVar8 = (float)(int)((uint)pbVar7[1] - (uint)*pbVar7) * 0.5;
          if ((short)uVar3 < 3) {
            uVar9 = 1;
          }
          else {
            uVar9 = (ulong)(uVar3 - 1);
            lVar12 = 0;
            pfVar10 = pfVar11;
            do {
              pbVar2 = pbVar7 + lVar12;
              lVar12 = lVar12 + 1;
              pfVar11 = pfVar10 + 1;
              *pfVar10 = (float)(int)((uint)pbVar2[2] - (uint)*pbVar2) * 0.5;
              pfVar10 = pfVar11;
            } while (uVar9 - 1 != lVar12);
          }
          pbVar1 = pbVar7 + uVar9;
          pbVar2 = pbVar7 + (long)(int)uVar9 + -1;
          pbVar7 = pbVar7 + (short)uVar4;
          *pfVar11 = (float)(int)((uint)*pbVar1 - (uint)*pbVar2) * 0.5;
          if (pbVar7 == (byte *)(*(long *)(param_1 + 4) +
                                (long)(short)param_1[1] * (long)(short)param_1[2])) break;
          uVar3 = *param_1;
          pfVar8 = pfVar8 + (short)uVar5;
        }
      }
      return;
    }
    pcVar6 = "image.height() == dst.height()";
    local_30 = "image.height()";
    local_20 = "dst.height()";
  }
  else {
    lStack_28 = (long)(short)uVar3;
    local_30 = "image.width()";
    local_20 = "dst.width()";
    pcVar6 = "image.width() == dst.width()";
  }
  lStack_18 = (long)(short)uVar4;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar6,&local_30,&DAT_0040e0d9,0);
}


// ==== 0171ea9c  FUN_0171ea9c  size=496

void FUN_0171ea9c(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte *pbVar4;
  char *pcVar5;
  float *pfVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  if (uVar1 == uVar2) {
    uVar3 = param_1[1];
    uVar2 = param_2[1];
    if (uVar3 == uVar2) {
      pbVar9 = *(byte **)(param_1 + 4);
      pfVar6 = *(float **)(param_2 + 4);
      uVar13 = (uint)(short)uVar3;
      uVar11 = (uint)(short)uVar1;
      pbVar7 = pbVar9;
      if (1 < (int)uVar13) {
        lVar8 = (long)(short)param_1[2];
        uVar2 = param_2[2];
        if ((int)uVar11 < 1) {
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 1;
            pfVar6 = pfVar6 + (short)uVar2;
            pbVar9 = pbVar9 + lVar8;
          } while (iVar12 < (int)(uVar13 - 1));
          pbVar7 = pbVar9 + -lVar8;
        }
        else {
          iVar12 = 0;
          pbVar4 = pbVar9;
          while( true ) {
            pbVar9 = pbVar7 + lVar8;
            if (0 < (short)uVar1) {
              lVar14 = 0;
              iVar10 = (uVar11 & 0xffff) + 1;
              do {
                iVar10 = iVar10 + -1;
                fVar15 = (float)NEON_ucvtf((uint)pbVar4[lVar14]);
                fVar16 = (float)NEON_ucvtf((uint)pbVar9[lVar14]);
                pfVar6[lVar14] = (fVar16 - fVar15) * 0.5;
                lVar14 = lVar14 + 1;
              } while (1 < iVar10);
              uVar13 = (uint)param_1[1];
            }
            iVar12 = iVar12 + 1;
            pfVar6 = pfVar6 + (short)uVar2;
            if ((short)uVar13 + -1 <= iVar12) break;
            uVar1 = *param_1;
            uVar11 = (uint)uVar1;
            pbVar4 = pbVar7;
            pbVar7 = pbVar9;
          }
          uVar1 = *param_1;
          uVar11 = (uint)uVar1;
        }
      }
      if (0 < (short)uVar1) {
        iVar12 = (uVar11 & 0xffff) + 1;
        do {
          iVar12 = iVar12 + -1;
          *pfVar6 = ((float)*pbVar9 - (float)*pbVar7) * 0.5;
          pfVar6 = pfVar6 + 1;
          pbVar7 = pbVar7 + 1;
          pbVar9 = pbVar9 + 1;
        } while (1 < iVar12);
      }
      return;
    }
    local_30 = "image.height()";
    local_20 = "dst.height()";
    pcVar5 = "image.height() == dst.height()";
    uVar1 = uVar3;
  }
  else {
    pcVar5 = "image.width() == dst.width()";
    local_30 = "image.width()";
    local_20 = "dst.width()";
  }
  lStack_18 = (long)(short)uVar2;
  lStack_28 = (long)(short)uVar1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar5,&local_30,&DAT_0040e0d9,0);
}


// ==== 0171fb60  FUN_0171fb60  size=192

void FUN_0171fb60(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_free_01999140;
  puVar1 = PTR_FUN_01999138;
  *param_1 = 0x411000000000000;
  param_1[1] = 0;
  param_1[2] = puVar1;
  param_1[3] = puVar2;
  FUN_0176bc60(param_1,8,8,8);
  param_1[4] = 0x411000000000000;
  param_1[5] = 0;
  param_1[6] = puVar1;
  param_1[7] = puVar2;
                    /* try { // try from 0171fbb0 to 0171fbc3 has its CatchHandler @ 0171fc40 */
  FUN_0176bc60(param_1 + 4,8,8,8);
  param_1[8] = 0x411000000000000;
  param_1[9] = 0;
  param_1[10] = puVar1;
  param_1[0xb] = puVar2;
                    /* try { // try from 0171fbd4 to 0171fbe7 has its CatchHandler @ 0171fc30 */
  FUN_0176bc60(param_1 + 8,8,8,8);
  param_1[0xc] = 0x101000000000000;
  param_1[0xd] = 0;
  param_1[0xe] = puVar1;
  param_1[0xf] = puVar2;
                    /* try { // try from 0171fbfc to 0171fc0b has its CatchHandler @ 0171fc20 */
  FUN_0176beb4(param_1 + 0xc,8,8,8);
  return;
}


// ==== 0171fc54  FUN_0171fc54  size=180

void FUN_0171fc54(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  *(undefined8 *)(param_1 + 0x208) = 0;
  puVar2 = PTR_free_01999140;
  puVar1 = PTR_FUN_01999138;
  *(undefined8 *)(param_1 + 0x200) = 0x411000000000000;
  *(undefined **)(param_1 + 0x210) = puVar1;
  *(undefined **)(param_1 + 0x218) = puVar2;
  FUN_0176bc60(param_1 + 0x200,8,8,8);
  *(undefined8 *)(param_1 + 0x220) = 0x411000000000000;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined **)(param_1 + 0x230) = puVar1;
  *(undefined **)(param_1 + 0x238) = puVar2;
                    /* try { // try from 0171fcb8 to 0171fccb has its CatchHandler @ 0171fd18 */
  FUN_0176bc60(param_1 + 0x220,8,8,8);
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined **)(param_1 + 0x250) = puVar1;
  *(undefined8 *)(param_1 + 0x240) = 0x101000000000000;
  *(undefined **)(param_1 + 600) = puVar2;
                    /* try { // try from 0171fce4 to 0171fcf3 has its CatchHandler @ 0171fd08 */
  FUN_0176beb4(param_1 + 0x240,8,8,8);
  return;
}


