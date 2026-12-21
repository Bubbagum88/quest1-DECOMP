// unsorted part 63 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004aa580  FUN_004aa580  [none]
//   004aaa70  FUN_004aaa70  [none]
//   004ab310  FUN_004ab310  [none]
//   004abdcc  FUN_004abdcc  [none]
//   004ac1a4  FUN_004ac1a4  [none]
//   004ac54c  FUN_004ac54c  [none]
//   004ac66c  FUN_004ac66c  [none]
//   004ac67c  FUN_004ac67c  [none]
//   004ac6b8  FUN_004ac6b8  [none]
//   004ac6dc  FUN_004ac6dc  [none]
//   004ac700  FUN_004ac700  [none]
//   004ac724  FUN_004ac724  [none]
//   004ac748  FUN_004ac748  [none]
//   004ac76c  FUN_004ac76c  [none]
//   004ac790  FUN_004ac790  [none]
//   004ac7b4  FUN_004ac7b4  [none]
//   004ac7d8  FUN_004ac7d8  [none]
//   004ac7fc  FUN_004ac7fc  [none]
//   004ac820  FUN_004ac820  [none]
//   004ac844  FUN_004ac844  [none]
//   004ac868  FUN_004ac868  [none]
//   004ac88c  FUN_004ac88c  [none]
//   004ac8b0  FUN_004ac8b0  [none]
//   004ac8d4  FUN_004ac8d4  [none]
//   004ac8f8  FUN_004ac8f8  [none]
//   004ac91c  FUN_004ac91c  [none]
//   004ac940  FUN_004ac940  [none]
//   004acb14  FUN_004acb14  [none]
//   004ace5c  FUN_004ace5c  [none]
//   004ad080  FUN_004ad080  [none]
//   004ad254  FUN_004ad254  [none]
//   004ad59c  FUN_004ad59c  [none]
//   004ad7c0  FUN_004ad7c0  [none]
//   004ad998  FUN_004ad998  [none]
//   004adcf0  FUN_004adcf0  [none]
//   004adf2c  FUN_004adf2c  [none]
//   004ae104  FUN_004ae104  [none]
//   004ae45c  FUN_004ae45c  [none]
//   004ae698  FUN_004ae698  [none]
//   004ae874  FUN_004ae874  [none]
//   004aebbc  FUN_004aebbc  [none]
//   004aede0  FUN_004aede0  [none]
//   004aefc0  FUN_004aefc0  [none]
//   004af308  FUN_004af308  [none]
//   004af52c  FUN_004af52c  [none]
//   004af70c  FUN_004af70c  [none]
//   004afa54  FUN_004afa54  [none]
//   004afc78  FUN_004afc78  [none]
//   004afe58  FUN_004afe58  [none]
//   004b01a0  FUN_004b01a0  [none]
//   004b03c4  FUN_004b03c4  [none]
//   004b05a0  FUN_004b05a0  [none]
//   004b08e8  FUN_004b08e8  [none]
//   004b0b0c  FUN_004b0b0c  [none]
//   004b0cec  FUN_004b0cec  [none]
//   004b1034  FUN_004b1034  [none]
//   004b1258  FUN_004b1258  [none]
//   004b1438  FUN_004b1438  [none]
//   004b1790  FUN_004b1790  [none]
//   004b19cc  FUN_004b19cc  [none]
//   004b1bac  FUN_004b1bac  [none]
//   004b1f04  FUN_004b1f04  [none]
//   004b2140  FUN_004b2140  [none]
//   004b2324  FUN_004b2324  [none]
//   004b266c  FUN_004b266c  [none]

// ==== 004aa580  FUN_004aa580  size=1174

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004aa580(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  undefined1 (*pauVar22) [16];
  uint uVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint in_fpscr;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar32;
  undefined1 auVar31 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 in_q4 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 in_q5 [16];
  undefined1 auVar38 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar39 [16];
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  ulonglong uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  uint local_468 [2];
  uint auStack_460 [254];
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
  uVar5 = CONCAT44(*param_2,*param_2);
  uVar26 = 0x20;
  iVar18 = *(int *)(param_1 + 0x20);
  auVar31._8_8_ = 0x7f8000007f800000;
  auVar31._0_8_ = 0x7f8000007f800000;
  auVar34 = *(undefined1 (*) [16])(param_2 + 4);
  auVar50 = VectorReciprocalEstimate(auVar34,1);
  fVar29 = (float)param_2[4];
  uVar6 = CONCAT44(param_2[9],param_2[9]);
  uVar1 = in_fpscr & 0xfffffff;
  local_468[0] = *(uint *)(param_1 + 0x18);
  auVar33 = VectorReciprocalStep(auVar50,auVar34);
  auVar53 = FloatVectorCompareEqual(auVar34,0,2);
  fVar32 = (float)param_2[5];
  uVar7 = CONCAT44(param_2[8],param_2[8]);
  auVar34._8_8_ = ~auVar53._8_8_;
  auVar34._0_8_ = ~auVar53._0_8_;
  uVar8 = CONCAT44(param_2[2],param_2[2]);
  fVar30 = (float)param_2[6];
  auVar33 = FloatVectorMult(auVar50,auVar33,2,0x20);
  uVar27 = 0x40;
  uVar9 = CONCAT44(param_2[1],param_2[1]);
  auVar34 = VectorBitwiseSelect(auVar34,auVar33,auVar31);
  if (fVar30 < 0.0) {
    uVar27 = 0x50;
  }
  if (fVar32 < 0.0) {
    uVar26 = 0x30;
  }
  uVar2 = CONCAT44(auVar34._8_4_,auVar34._8_4_);
  uVar3 = CONCAT44(auVar34._4_4_,auVar34._4_4_);
  uVar4 = CONCAT44(auVar34._0_4_,auVar34._0_4_);
  puVar21 = auStack_460;
LAB_004aa6c6:
  do {
    auVar38._8_8_ = uVar4;
    auVar38._0_8_ = uVar4;
    auVar37._8_8_ = uVar3;
    auVar37._0_8_ = uVar3;
    auVar36._8_8_ = uVar2;
    auVar36._0_8_ = uVar2;
    auVar50._8_8_ = uVar7;
    auVar50._0_8_ = uVar7;
    auVar33._8_8_ = uVar6;
    auVar33._0_8_ = uVar6;
    auVar35._8_8_ = uVar9;
    auVar35._0_8_ = uVar9;
    auVar53._8_8_ = uVar5;
    auVar53._0_8_ = uVar5;
    puVar24 = puVar21 + -2;
    uVar23 = *puVar24;
    if ((uVar23 & 1) == 0) {
      do {
        while( true ) {
          auVar34 = FloatVectorSub(*(undefined1 (*) [16])(uVar23 + (uint)(fVar29 < 0.0) * 0x10),
                                   auVar53,2,0x20);
          auVar31 = FloatVectorSub(*(undefined1 (*) [16])(uVar23 + uVar26),auVar35,2,0x20);
          auVar47 = FloatVectorSub(*(undefined1 (*) [16])
                                    (uVar23 + ((uint)(fVar29 < 0.0) << 4 ^ 0x10)),auVar53,2,0x20);
          auVar48 = FloatVectorSub(*(undefined1 (*) [16])(uVar23 + (uVar26 ^ 0x10)),auVar35,2,0x20);
          auVar42._8_8_ = uVar8;
          auVar42._0_8_ = uVar8;
          auVar39 = FloatVectorSub(*(undefined1 (*) [16])(uVar23 + uVar27),auVar42,2,0x20);
          auVar45._8_8_ = uVar8;
          auVar45._0_8_ = uVar8;
          auVar52 = FloatVectorSub(*(undefined1 (*) [16])(uVar23 + (uVar27 ^ 0x10)),auVar45,2,0x20);
          auVar45 = FloatVectorMult(auVar37,auVar48,2,0x20);
          auVar42 = FloatVectorMult(auVar38,auVar47,2,0x20);
          auVar31 = FloatVectorMult(auVar37,auVar31,2,0x20);
          auVar34 = FloatVectorMult(auVar38,auVar34,2,0x20);
          auVar47 = FloatVectorMult(auVar36,auVar39,2,0x20);
          auVar48 = FloatVectorMult(auVar36,auVar52,2,0x20);
          auVar42 = FloatVectorMin(auVar42,auVar45,2,0x20);
          auVar34 = FloatVectorMax(auVar34,auVar31,2,0x20);
          auVar31 = FloatVectorMax(auVar47,auVar50,2,0x20);
          auVar42 = FloatVectorMin(auVar42,auVar48,2,0x20);
          auVar34 = FloatVectorMax(auVar34,auVar31,2,0x20);
          auVar31 = FloatVectorMin(auVar42,auVar33,2,0x20);
          auVar34 = FloatVectorCompareGreaterThanOrEqual(auVar31,auVar34,2,0x20);
          auVar47._8_8_ = 0x800000004;
          auVar47._0_8_ = 0x200000001;
          uVar44 = SUB168(auVar34 & auVar47,0) | SUB168(auVar34 & auVar47,8);
          uVar40 = VectorPairwiseAdd(uVar44,uVar44,4);
          uVar19 = (uint)uVar40;
          if (uVar19 == 0) {
            puVar21 = puVar24;
            if (puVar24 == local_468) {
              return;
            }
            goto LAB_004aa6c6;
          }
          uVar19 = uVar19 - 1 & uVar19;
          bVar11 = (byte)uVar40;
          bVar12 = (byte)((ulonglong)uVar40 >> 8);
          bVar13 = (byte)((ulonglong)uVar40 >> 0x10);
          bVar10 = (byte)((ulonglong)uVar40 >> 0x18);
          iVar25 = uVar23 + LZCOUNT((uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                                     bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                                   bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                                 bVar11 >> 6 & 1) << 1 | bVar11 >> 7) << 0x18 |
                                    (uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                                     bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                                   bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                                 bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x10 |
                                    (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                                     bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                                   bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                                 bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 8 |
                                    (uint)(byte)((((((((bVar10 & 1) << 1 | bVar10 >> 1 & 1) << 1 |
                                                     bVar10 >> 2 & 1) << 1 | bVar10 >> 3 & 1) << 1 |
                                                   bVar10 >> 4 & 1) << 1 | bVar10 >> 5 & 1) << 1 |
                                                 bVar10 >> 6 & 1) << 1 | bVar10 >> 7)) * 8;
          if (uVar19 == 0) break;
          uVar20 = *(uint *)(iVar25 + 100);
          *puVar24 = *(uint *)(iVar25 + 0x60);
          puVar24[1] = uVar20;
          bVar11 = (byte)uVar19;
          bVar12 = (byte)(uVar19 >> 8);
          bVar13 = (byte)(uVar19 >> 0x10);
          bVar10 = (byte)(uVar19 >> 0x18);
          uVar20 = (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 | bVar11 >> 2 & 1)
                                    << 1 | bVar11 >> 3 & 1) << 1 | bVar11 >> 4 & 1) << 1 |
                                 bVar11 >> 5 & 1) << 1 | bVar11 >> 6 & 1) << 1 | bVar11 >> 7) <<
                   0x18 | (uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                           bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                         bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                       bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 | bVar13 >> 2 & 1)
                                    << 1 | bVar13 >> 3 & 1) << 1 | bVar13 >> 4 & 1) << 1 |
                                 bVar13 >> 5 & 1) << 1 | bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 8 |
                   (uint)(byte)((((((((bVar10 & 1) << 1 | bVar10 >> 1 & 1) << 1 | bVar10 >> 2 & 1)
                                    << 1 | bVar10 >> 3 & 1) << 1 | bVar10 >> 4 & 1) << 1 |
                                 bVar10 >> 5 & 1) << 1 | bVar10 >> 6 & 1) << 1 | bVar10 >> 7);
          uVar19 = uVar19 - 1 & uVar19;
          puVar21 = puVar24;
          while( true ) {
            iVar25 = uVar23 + LZCOUNT(uVar20) * 8;
            puVar24 = puVar21 + 2;
            if (uVar19 == 0) break;
            uVar20 = *(uint *)(iVar25 + 100);
            *puVar24 = *(uint *)(iVar25 + 0x60);
            puVar21[3] = uVar20;
            bVar11 = (byte)uVar19;
            bVar12 = (byte)(uVar19 >> 8);
            bVar13 = (byte)(uVar19 >> 0x10);
            bVar10 = (byte)(uVar19 >> 0x18);
            uVar20 = (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 | bVar11 >> 2 & 1)
                                      << 1 | bVar11 >> 3 & 1) << 1 | bVar11 >> 4 & 1) << 1 |
                                   bVar11 >> 5 & 1) << 1 | bVar11 >> 6 & 1) << 1 | bVar11 >> 7) <<
                     0x18 | (uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                             bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                           bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                         bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x10 |
                     (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 | bVar13 >> 2 & 1)
                                      << 1 | bVar13 >> 3 & 1) << 1 | bVar13 >> 4 & 1) << 1 |
                                   bVar13 >> 5 & 1) << 1 | bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 8
                     | (uint)(byte)((((((((bVar10 & 1) << 1 | bVar10 >> 1 & 1) << 1 |
                                        bVar10 >> 2 & 1) << 1 | bVar10 >> 3 & 1) << 1 |
                                      bVar10 >> 4 & 1) << 1 | bVar10 >> 5 & 1) << 1 |
                                    bVar10 >> 6 & 1) << 1 | bVar10 >> 7);
            uVar19 = uVar19 - 1 & uVar19;
            puVar21 = puVar24;
          }
          puVar21 = (uint *)(iVar25 + 100);
          uVar23 = *(uint *)(iVar25 + 0x60);
          if ((uVar23 & 1) != 0) goto LAB_004aa7e2;
        }
        puVar21 = (uint *)(iVar25 + 100);
        uVar23 = *(uint *)(iVar25 + 0x60);
      } while ((uVar23 & 1) == 0);
    }
    else {
      puVar21 = puVar21 + -1;
    }
LAB_004aa7e2:
    if (uVar23 >> 1 != 0) {
      iVar25 = 0;
      do {
        auVar51._8_8_ = uVar9;
        auVar51._0_8_ = uVar9;
        auVar41._8_8_ = uVar5;
        auVar41._0_8_ = uVar5;
        pauVar22 = (undefined1 (*) [16])(*puVar21 * 0xd0 + iVar18 + iVar25);
        auVar38 = FloatVectorSub(auVar41,*pauVar22,2,0x20);
        auVar45 = FloatVectorSub(auVar51,pauVar22[1],2,0x20);
        auVar34 = pauVar22[4];
        auVar31 = pauVar22[3];
        auVar53 = FloatVectorMult(auVar34,auVar38,2,0x20);
        auVar33 = pauVar22[8];
        auVar36 = FloatVectorMult(auVar31,auVar45,2,0x20);
        auVar50 = pauVar22[7];
        auVar39._4_4_ = fVar30;
        auVar39._0_4_ = fVar30;
        auVar39._8_4_ = fVar30;
        auVar39._12_4_ = fVar30;
        auVar52._4_4_ = fVar32;
        auVar52._0_4_ = fVar32;
        auVar52._8_4_ = fVar32;
        auVar52._12_4_ = fVar32;
        auVar37 = FloatVectorSub(auVar53,auVar36,2,0x20);
        auVar35 = FloatVectorMult(auVar39,auVar50,2,0x20);
        auVar36 = FloatVectorMult(auVar52,auVar33,2,0x20);
        auVar17._8_8_ = CONCAT44(fVar29,fVar29);
        auVar17._0_8_ = CONCAT44(fVar29,fVar29);
        auVar53 = pauVar22[6];
        auVar47 = FloatVectorMult(auVar39,auVar53,2,0x20);
        auVar36 = FloatVectorSub(auVar36,auVar35,2,0x20);
        auVar35 = FloatVectorMult(auVar33,auVar37,2,0x20);
        auVar33 = FloatVectorMult(auVar17,auVar33,2,0x20);
        auVar42 = FloatVectorMult(auVar36,auVar38,2,0x20);
        auVar47 = FloatVectorSub(auVar47,auVar33,2,0x20);
        auVar33 = FloatVectorMult(auVar47,auVar45,2,0x20);
        auVar47 = FloatVectorMult(auVar34,auVar47,2,0x20);
        auVar42 = FloatVectorAdd(auVar42,auVar33,2);
        auVar33 = FloatVectorMult(auVar36,auVar31,2,0x20);
        auVar47 = FloatVectorAdd(auVar33,auVar47,2);
        auVar48._8_8_ = uVar8;
        auVar48._0_8_ = uVar8;
        auVar33 = FloatVectorSub(auVar48,pauVar22[2],2,0x20);
        auVar36 = FloatVectorMult(auVar34,auVar33,2,0x20);
        auVar34 = pauVar22[5];
        auVar45 = FloatVectorMult(auVar34,auVar45,2,0x20);
        auVar48 = FloatVectorMult(auVar31,auVar33,2,0x20);
        auVar45 = FloatVectorSub(auVar45,auVar36,2,0x20);
        auVar31 = FloatVectorMult(auVar34,auVar38,2,0x20);
        auVar36 = FloatVectorMult(auVar52,auVar53,2,0x20);
        auVar38 = FloatVectorSub(auVar48,auVar31,2,0x20);
        auVar31 = FloatVectorMult(auVar52,auVar38,2,0x20);
        auVar52 = FloatVectorMult(auVar17,auVar45,2,0x20);
        auVar48 = FloatVectorMult(auVar17,auVar50,2,0x20);
        auVar38 = FloatVectorMult(auVar50,auVar38,2,0x20);
        auVar50 = FloatVectorMult(auVar53,auVar45,2,0x20);
        auVar45 = FloatVectorAdd(auVar52,auVar31,2);
        auVar15._8_8_ = uVar6;
        auVar15._0_8_ = uVar6;
        auVar53 = FloatVectorSub(auVar48,auVar36,2,0x20);
        auVar50 = FloatVectorAdd(auVar50,auVar38,2);
        auVar31 = FloatVectorMult(auVar53,auVar34,2,0x20);
        auVar53 = FloatVectorMult(auVar53,auVar33,2,0x20);
        auVar34 = FloatVectorMult(auVar39,auVar37,2,0x20);
        auVar16._8_8_ = uVar7;
        auVar16._0_8_ = uVar7;
        auVar33 = FloatVectorAdd(auVar35,auVar50,2);
        auVar50 = FloatVectorAdd(auVar47,auVar31,2);
        auVar31 = FloatVectorAdd(auVar42,auVar53,2);
        auVar35 = FloatVectorAdd(auVar34,auVar45,2);
        auVar36 = VectorReciprocalEstimate(auVar50,1);
        auVar34 = VectorReciprocalStep(auVar36,auVar50);
        auVar53 = FloatVectorCompareEqual(auVar50,0,2);
        auVar50 = FloatVectorMult(auVar36,auVar34,2,0x20);
        auVar34 = FloatVectorMult(auVar50,auVar31,2,0x20);
        auVar31 = FloatVectorMult(auVar50,auVar33,2,0x20);
        auVar46._8_8_ = 0xb58637bdb58637bd;
        auVar46._0_8_ = 0xb58637bdb58637bd;
        auVar50 = FloatVectorMult(auVar50,auVar35,2,0x20);
        auVar36 = FloatVectorCompareGreaterThan(auVar34,auVar46,2);
        auVar35 = FloatVectorCompareGreaterThan(auVar31,auVar16,2);
        auVar33 = FloatVectorAdd(auVar34,auVar50,2);
        auVar34 = FloatVectorCompareGreaterThan(auVar15,auVar31,2);
        auVar50 = FloatVectorCompareGreaterThan(auVar50,auVar46,2);
        auVar49._8_8_ = 0x3f8000083f800008;
        auVar49._0_8_ = 0x3f8000083f800008;
        auVar33 = FloatVectorCompareGreaterThan(auVar49,auVar33,2);
        auVar33 = auVar36 & ~auVar53 & auVar35 & auVar34 & auVar50 & auVar33;
        uVar40 = VectorPairwiseMax(auVar33._8_8_,auVar33._0_8_,4,1);
        uVar40 = VectorPairwiseMax(uVar40,uVar40,4,1);
        if ((int)uVar40 != 0) {
          auVar43._8_8_ = 0x7f7fffff7f7fffff;
          auVar43._0_8_ = 0x7f7fffff7f7fffff;
          auVar34 = VectorBitwiseSelect(auVar33,auVar31,auVar43);
          fVar30 = auVar34._0_4_;
          fVar32 = auVar34._4_4_;
          fVar29 = fVar30;
          if ((int)(uVar1 | (uint)(fVar32 < fVar30) << 0x1f | (uint)(fVar32 == fVar30) << 0x1e |
                   (uint)(fVar30 <= fVar32) << 0x1d) < 0) {
            fVar29 = fVar32;
          }
          fVar28 = auVar34._8_4_;
          fVar14 = fVar29;
          if ((int)(uVar1 | (uint)(fVar28 < fVar29) << 0x1f | (uint)(fVar28 == fVar29) << 0x1e |
                   (uint)(fVar29 <= fVar28) << 0x1d) < 0) {
            fVar14 = fVar28;
          }
          uVar26 = (uint)((int)(uVar1 | (uint)(fVar32 < fVar30) << 0x1f |
                                (uint)(fVar32 == fVar30) << 0x1e | (uint)(fVar30 <= fVar32) << 0x1d)
                         < 0);
          if ((int)(uVar1 | (uint)(fVar28 < fVar29) << 0x1f | (uint)(fVar28 == fVar29) << 0x1e |
                   (uint)(fVar29 <= fVar28) << 0x1d) < 0) {
            uVar26 = 2;
          }
          if (auVar34._12_4_ < fVar14) {
            uVar26 = 3;
          }
          param_2[0xb] = *(undefined4 *)(*puVar21 * 0xd0 + iVar18 + uVar26 * 4 + iVar25 + 0xc0);
          return;
        }
        iVar25 = iVar25 + 0xd0;
      } while ((uVar23 >> 1) * 0xd0 - iVar25 != 0);
    }
    puVar21 = puVar24;
    if (puVar24 == local_468) {
      return;
    }
  } while( true );
}


// ==== 004aaa70  FUN_004aaa70  size=2184

/* WARNING: Restarted to delay deadcode elimination for space: register */

byte FUN_004aaa70(int param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 (*pauVar26) [16];
  undefined1 (*pauVar27) [16];
  undefined4 *puVar28;
  undefined4 *puVar29;
  uint uVar30;
  int iVar31;
  undefined4 uVar32;
  uint uVar33;
  undefined1 (*pauVar34) [16];
  int *piVar35;
  bool bVar36;
  int iVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_q5 [16];
  undefined1 auVar41 [16];
  undefined1 in_q6 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 uVar44;
  undefined4 uVar45;
  ulonglong uVar46;
  undefined8 uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined4 local_468 [2];
  undefined4 auStack_460 [258];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  auVar49 = *param_2;
  auVar48._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar48._0_8_ = 0x3f0000003f000000;
  auVar48 = *(undefined1 (*) [16])(auVar48 << 0x40 | auVar48);
  auVar40 = param_2[1];
  auVar61 = FloatVectorAdd(auVar40,auVar49,2);
  uVar9 = CONCAT44(*(undefined4 *)(param_2[1] + 4),*(undefined4 *)(param_2[1] + 4));
  auVar51 = FloatVectorSub(auVar40,auVar49,2,0x20);
  uVar1 = CONCAT44(auVar49._0_4_,auVar49._0_4_);
  bVar36 = false;
  auVar61 = FloatVectorMult(auVar61,auVar48,2,0x20);
  uVar2 = CONCAT44(auVar40._0_4_,auVar40._0_4_);
  auVar51 = FloatVectorMult(auVar51,auVar48,2,0x20);
  puVar28 = auStack_460;
  uVar10 = CONCAT44(*(undefined4 *)(param_2[1] + 8),*(undefined4 *)(param_2[1] + 8));
  uVar45 = auVar61._8_4_;
  local_468[0] = *(undefined4 *)(param_1 + 0x18);
  uVar3 = CONCAT44(auVar51._8_4_,auVar51._8_4_);
  auVar49._8_8_ = uVar3;
  auVar49._0_8_ = uVar3;
  auVar53 = FloatVectorNeg(auVar49,2,2);
  uVar4 = CONCAT44(auVar51._4_4_,auVar51._4_4_);
  auVar40._8_8_ = uVar4;
  auVar40._0_8_ = uVar4;
  auVar48 = FloatVectorNeg(auVar40,2,2);
  iVar37 = *(int *)(param_1 + 0x20);
  uVar44 = auVar61._4_4_;
  uVar5 = CONCAT44(auVar51._0_4_,auVar51._0_4_);
  auVar51._8_8_ = uVar5;
  auVar51._0_8_ = uVar5;
  uVar32 = SUB164(*(undefined1 (*) [16])(*param_2 + 8),0);
  uVar6 = CONCAT44(uVar32,uVar32);
  auVar49 = FloatVectorNeg(auVar51,2,2);
  uVar32 = SUB124(*(undefined1 (*) [12])(*param_2 + 4),0);
  uVar7 = CONCAT44(uVar32,uVar32);
  uVar8 = CONCAT44(auVar61._0_4_,auVar61._0_4_);
  do {
    auVar38._8_8_ = uVar10;
    auVar38._0_8_ = uVar10;
    auVar42._8_8_ = uVar7;
    auVar42._0_8_ = uVar7;
    auVar63._8_8_ = uVar6;
    auVar63._0_8_ = uVar6;
    auVar62._8_8_ = uVar2;
    auVar62._0_8_ = uVar2;
    auVar56._8_8_ = uVar1;
    auVar56._0_8_ = uVar1;
    auVar61._8_8_ = uVar9;
    auVar61._0_8_ = uVar9;
    puVar29 = puVar28 + -2;
    pauVar26 = (undefined1 (*) [16])*puVar29;
    if (((uint)pauVar26 & 1) == 0) {
      do {
        while( true ) {
          auVar51 = FloatVectorCompareGreaterThan(pauVar26[1],auVar56,2);
          auVar40 = FloatVectorCompareGreaterThan(auVar62,*pauVar26,2);
          auVar39 = FloatVectorCompareGreaterThan(auVar61,pauVar26[2],2);
          auVar43 = FloatVectorCompareGreaterThan(pauVar26[3],auVar42,2);
          auVar50 = FloatVectorCompareGreaterThan(auVar38,pauVar26[4],2);
          auVar57 = FloatVectorCompareGreaterThan(pauVar26[5],auVar63,2);
          auVar54._8_8_ = 0x800000004;
          auVar54._0_8_ = 0x200000001;
          auVar54 = auVar51 & auVar40 & auVar39 & auVar43 & auVar50 & auVar57 & auVar54;
          uVar46 = auVar54._0_8_ | auVar54._8_8_;
          uVar47 = VectorPairwiseAdd(uVar46,uVar46,4);
          uVar30 = (uint)uVar47;
          puVar28 = puVar29;
          if (uVar30 == 0) goto joined_r0x004ab2e0;
          uVar30 = uVar30 - 1 & uVar30;
          bVar12 = (byte)uVar47;
          bVar13 = (byte)((ulonglong)uVar47 >> 8);
          bVar14 = (byte)((ulonglong)uVar47 >> 0x10);
          bVar11 = (byte)((ulonglong)uVar47 >> 0x18);
          iVar31 = LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                            bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                          bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                        bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                            bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                          bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                        bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 |
                                            bVar14 >> 2 & 1) << 1 | bVar14 >> 3 & 1) << 1 |
                                          bVar14 >> 4 & 1) << 1 | bVar14 >> 5 & 1) << 1 |
                                        bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8 |
                           (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                            bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                          bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                        bVar11 >> 6 & 1) << 1 | bVar11 >> 7));
          if (uVar30 == 0) break;
          uVar32 = *(undefined4 *)(pauVar26[6] + iVar31 * 8 + 4);
          *puVar29 = *(undefined4 *)(pauVar26[6] + iVar31 * 8);
          puVar29[1] = uVar32;
          bVar12 = (byte)uVar30;
          bVar13 = (byte)(uVar30 >> 8);
          bVar14 = (byte)(uVar30 >> 0x10);
          bVar11 = (byte)(uVar30 >> 0x18);
          uVar33 = (uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 | bVar12 >> 2 & 1)
                                    << 1 | bVar12 >> 3 & 1) << 1 | bVar12 >> 4 & 1) << 1 |
                                 bVar12 >> 5 & 1) << 1 | bVar12 >> 6 & 1) << 1 | bVar12 >> 7) <<
                   0x18 | (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                           bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                         bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                       bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 | bVar14 >> 2 & 1)
                                    << 1 | bVar14 >> 3 & 1) << 1 | bVar14 >> 4 & 1) << 1 |
                                 bVar14 >> 5 & 1) << 1 | bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8 |
                   (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 | bVar11 >> 2 & 1)
                                    << 1 | bVar11 >> 3 & 1) << 1 | bVar11 >> 4 & 1) << 1 |
                                 bVar11 >> 5 & 1) << 1 | bVar11 >> 6 & 1) << 1 | bVar11 >> 7);
          uVar30 = uVar30 - 1 & uVar30;
          while( true ) {
            iVar31 = LZCOUNT(uVar33);
            puVar29 = puVar28 + 2;
            if (uVar30 == 0) break;
            uVar32 = *(undefined4 *)(pauVar26[6] + iVar31 * 8 + 4);
            *puVar29 = *(undefined4 *)(pauVar26[6] + iVar31 * 8);
            puVar28[3] = uVar32;
            bVar12 = (byte)uVar30;
            bVar13 = (byte)(uVar30 >> 8);
            bVar14 = (byte)(uVar30 >> 0x10);
            bVar11 = (byte)(uVar30 >> 0x18);
            uVar33 = (uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 | bVar12 >> 2 & 1)
                                      << 1 | bVar12 >> 3 & 1) << 1 | bVar12 >> 4 & 1) << 1 |
                                   bVar12 >> 5 & 1) << 1 | bVar12 >> 6 & 1) << 1 | bVar12 >> 7) <<
                     0x18 | (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                             bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                           bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                         bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                     (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 | bVar14 >> 2 & 1)
                                      << 1 | bVar14 >> 3 & 1) << 1 | bVar14 >> 4 & 1) << 1 |
                                   bVar14 >> 5 & 1) << 1 | bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8
                     | (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                        bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                      bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                    bVar11 >> 6 & 1) << 1 | bVar11 >> 7);
            uVar30 = uVar30 - 1 & uVar30;
            puVar28 = puVar29;
          }
          piVar35 = (int *)(pauVar26[6] + iVar31 * 8 + 4);
          pauVar26 = *(undefined1 (**) [16])(pauVar26[6] + iVar31 * 8);
          if (((uint)pauVar26 & 1) != 0) goto LAB_004aac98;
        }
        piVar35 = (int *)(pauVar26[6] + iVar31 * 8 + 4);
        pauVar26 = *(undefined1 (**) [16])(pauVar26[6] + iVar31 * 8);
      } while (((uint)pauVar26 & 1) == 0);
    }
    else {
      piVar35 = puVar28 + -1;
    }
LAB_004aac98:
    puVar28 = puVar29;
    if ((uint)pauVar26 >> 1 != 0) {
      pauVar34 = (undefined1 (*) [16])(*piVar35 * 0xd0 + iVar37);
      pauVar26 = pauVar34 + ((uint)pauVar26 >> 1) * 0xd;
      do {
        auVar52._8_8_ = uVar3;
        auVar52._0_8_ = uVar3;
        pauVar27 = pauVar34 + 5;
        auVar56 = FloatVectorAbsolute(*pauVar27,4);
        auVar40 = pauVar34[4];
        auVar54 = FloatVectorAbsolute(auVar40,4);
        auVar57._4_4_ = uVar45;
        auVar57._0_4_ = uVar45;
        auVar57._8_4_ = uVar45;
        auVar57._12_4_ = uVar45;
        auVar58._8_8_ = uVar4;
        auVar58._0_8_ = uVar4;
        auVar41 = FloatVectorSub(pauVar34[2],auVar57,2,0x20);
        auVar39._4_4_ = uVar44;
        auVar39._0_4_ = uVar44;
        auVar39._8_4_ = uVar44;
        auVar39._12_4_ = uVar44;
        auVar62 = FloatVectorMult(auVar58,auVar56,2,0x20);
        auVar65 = FloatVectorSub(pauVar34[1],auVar39,2,0x20);
        auVar51 = pauVar34[8];
        auVar61 = FloatVectorMult(auVar52,auVar54,2,0x20);
        auVar62 = FloatVectorAdd(auVar61,auVar62,2);
        auVar61 = FloatVectorMult(auVar41,auVar40,2,0x20);
        auVar63 = FloatVectorMult(auVar65,*pauVar27,2,0x20);
        auVar63 = FloatVectorSub(auVar63,auVar61,2,0x20);
        auVar61 = pauVar34[7];
        auVar38 = FloatVectorAdd(auVar41,auVar51,2);
        auVar60 = FloatVectorAdd(auVar65,auVar61,2);
        auVar43._8_8_ = uVar5;
        auVar43._0_8_ = uVar5;
        auVar42 = FloatVectorMult(auVar40,auVar38,2,0x20);
        auVar57 = FloatVectorMult(auVar43,auVar56,2,0x20);
        auVar56 = FloatVectorMult(*pauVar27,auVar60,2,0x20);
        auVar55 = FloatVectorMult(auVar43,auVar54,2,0x20);
        auVar56 = FloatVectorSub(auVar56,auVar42,2,0x20);
        auVar42 = FloatVectorMin(auVar63,auVar56,2,0x20);
        auVar56 = FloatVectorMax(auVar63,auVar56,2,0x20);
        auVar43 = FloatVectorCompareGreaterThanOrEqual(auVar62,auVar42,2,0x20);
        auVar62 = FloatVectorNeg(auVar62,2,2);
        auVar63 = FloatVectorCompareGreaterThanOrEqual(auVar56,auVar62,2,0x20);
        auVar56 = pauVar34[3];
        auVar39 = FloatVectorAbsolute(auVar56,4);
        auVar42 = FloatVectorMult(auVar41,auVar56,2,0x20);
        auVar62 = FloatVectorMult(auVar52,auVar39,2,0x20);
        auVar50._8_8_ = uVar8;
        auVar50._0_8_ = uVar8;
        auVar58 = FloatVectorAdd(auVar62,auVar57,2);
        auVar57 = FloatVectorSub(*pauVar34,auVar50,2,0x20);
        auVar62 = FloatVectorMult(auVar57,*pauVar27,2,0x20);
        auVar54 = FloatVectorSub(auVar42,auVar62,2,0x20);
        auVar62 = pauVar34[6];
        auVar52 = FloatVectorAdd(auVar57,auVar62,2);
        auVar42 = FloatVectorMult(auVar56,auVar38,2,0x20);
        auVar50 = FloatVectorMult(*pauVar27,auVar52,2,0x20);
        auVar50 = FloatVectorSub(auVar42,auVar50,2,0x20);
        auVar42 = FloatVectorMin(auVar54,auVar50,2,0x20);
        auVar50 = FloatVectorMax(auVar54,auVar50,2,0x20);
        auVar54 = FloatVectorCompareGreaterThanOrEqual(auVar58,auVar42,2,0x20);
        auVar42 = FloatVectorNeg(auVar58,2,2);
        auVar58 = FloatVectorCompareGreaterThanOrEqual(auVar50,auVar42,2,0x20);
        auVar59._8_8_ = uVar4;
        auVar59._0_8_ = uVar4;
        auVar42 = FloatVectorMult(auVar59,auVar39,2,0x20);
        auVar42 = FloatVectorAdd(auVar42,auVar55,2);
        auVar50 = FloatVectorMult(auVar40,auVar52,2,0x20);
        auVar39 = FloatVectorMult(auVar56,auVar60,2,0x20);
        auVar50 = FloatVectorSub(auVar50,auVar39,2,0x20);
        auVar39 = FloatVectorAdd(auVar65,auVar40,2);
        auVar59 = FloatVectorAdd(auVar57,auVar56,2);
        auVar40 = FloatVectorMult(auVar59,auVar40,2,0x20);
        auVar56 = FloatVectorMult(auVar56,auVar39,2,0x20);
        auVar56 = FloatVectorSub(auVar40,auVar56,2,0x20);
        auVar40 = FloatVectorMin(auVar56,auVar50,2,0x20);
        auVar50 = FloatVectorMax(auVar56,auVar50,2,0x20);
        auVar56 = FloatVectorCompareGreaterThanOrEqual(auVar42,auVar40,2,0x20);
        auVar40 = FloatVectorNeg(auVar42,2,2);
        auVar40 = FloatVectorCompareGreaterThanOrEqual(auVar50,auVar40,2,0x20);
        auVar40 = auVar63 & auVar43 & auVar54 & auVar58 & auVar56 & auVar40;
        auVar55._8_8_ = 0x800000004;
        auVar55._0_8_ = 0x200000001;
        auVar55 = auVar40 & auVar55;
        uVar46 = auVar55._0_8_ | auVar55._8_8_;
        uVar47 = VectorPairwiseAdd(uVar46,uVar46,4);
        if ((int)uVar47 != 0) {
          auVar58 = FloatVectorAbsolute(auVar62,4);
          auVar64 = FloatVectorAdd(auVar41,*pauVar27,2);
          auVar50 = FloatVectorMult(auVar39,auVar51,2,0x20);
          auVar56 = FloatVectorMult(auVar64,auVar61,2,0x20);
          auVar63 = FloatVectorMult(auVar65,auVar51,2,0x20);
          auVar42 = FloatVectorMult(auVar41,auVar61,2,0x20);
          auVar54 = FloatVectorMult(auVar59,auVar61,2,0x20);
          auVar50 = FloatVectorSub(auVar56,auVar50,2,0x20);
          auVar56 = FloatVectorSub(auVar42,auVar63,2,0x20);
          auVar43 = FloatVectorMin(auVar56,auVar50,2,0x20);
          auVar50 = FloatVectorMax(auVar56,auVar50,2,0x20);
          auVar56 = FloatVectorMult(auVar61,auVar52,2,0x20);
          auVar66 = FloatVectorAbsolute(auVar61,4);
          auVar61 = FloatVectorMult(auVar62,auVar60,2,0x20);
          auVar61 = FloatVectorSub(auVar61,auVar56,2,0x20);
          auVar56 = FloatVectorMult(auVar39,auVar62,2,0x20);
          auVar17._8_8_ = uVar5;
          auVar17._0_8_ = uVar5;
          auVar67._8_8_ = uVar3;
          auVar67._0_8_ = uVar3;
          auVar63 = FloatVectorSub(auVar56,auVar54,2,0x20);
          auVar21._8_8_ = uVar4;
          auVar21._0_8_ = uVar4;
          auVar20._8_8_ = uVar4;
          auVar20._0_8_ = uVar4;
          auVar56 = FloatVectorAbsolute(auVar51,4);
          auVar42 = FloatVectorMult(auVar67,auVar58,2,0x20);
          auVar55 = FloatVectorMult(auVar20,auVar58,2,0x20);
          auVar54 = FloatVectorMult(auVar17,auVar56,2,0x20);
          auVar54 = FloatVectorAdd(auVar42,auVar54,2);
          auVar58 = FloatVectorMult(auVar21,auVar56,2,0x20);
          auVar42 = FloatVectorMult(auVar67,auVar66,2,0x20);
          auVar56 = FloatVectorMult(auVar59,auVar51,2,0x20);
          auVar67 = FloatVectorMult(auVar17,auVar66,2,0x20);
          auVar58 = FloatVectorAdd(auVar42,auVar58,2);
          auVar42 = FloatVectorMult(auVar62,auVar64,2,0x20);
          auVar62 = FloatVectorMult(auVar41,auVar62,2,0x20);
          auVar66 = FloatVectorMult(auVar57,auVar51,2,0x20);
          auVar55 = FloatVectorAdd(auVar55,auVar67,2);
          auVar51 = FloatVectorSub(auVar56,auVar42,2,0x20);
          auVar56 = FloatVectorSub(auVar66,auVar62,2,0x20);
          auVar62 = FloatVectorNeg(auVar54,2,2);
          auVar42 = FloatVectorMin(auVar63,auVar61,2,0x20);
          auVar66 = FloatVectorMin(auVar56,auVar51,2,0x20);
          auVar67 = FloatVectorMax(auVar56,auVar51,2,0x20);
          auVar51 = FloatVectorNeg(auVar58,2,2);
          auVar43 = FloatVectorCompareGreaterThanOrEqual(auVar58,auVar43,2,0x20);
          auVar54 = FloatVectorCompareGreaterThanOrEqual(auVar54,auVar66,2,0x20);
          auVar56 = FloatVectorCompareGreaterThanOrEqual(auVar50,auVar51,2,0x20);
          auVar66._8_8_ = 0x800000004;
          auVar66._0_8_ = 0x200000001;
          auVar63 = FloatVectorMax(auVar63,auVar61,2,0x20);
          auVar51 = FloatVectorNeg(auVar55,2,2);
          auVar62 = FloatVectorCompareGreaterThanOrEqual(auVar67,auVar62,2,0x20);
          auVar61 = FloatVectorCompareGreaterThanOrEqual(auVar55,auVar42,2,0x20);
          auVar51 = FloatVectorCompareGreaterThanOrEqual(auVar63,auVar51,2,0x20);
          auVar66 = auVar40 & auVar56 & auVar43 & auVar54 & auVar62 & auVar61 & auVar51 & auVar66;
          uVar46 = auVar66._0_8_ | auVar66._8_8_;
          uVar47 = VectorPairwiseAdd(uVar46,uVar46,4);
          if ((int)uVar47 != 0) {
            auVar50 = FloatVectorSub(auVar38,auVar64,2,0x20);
            auVar62 = FloatVectorSub(auVar60,auVar39,2,0x20);
            auVar63 = FloatVectorMult(auVar60,auVar50,2,0x20);
            auVar56 = FloatVectorMult(auVar62,auVar38,2,0x20);
            auVar61 = FloatVectorMult(auVar41,auVar62,2,0x20);
            auVar51 = FloatVectorMult(auVar59,auVar62,2,0x20);
            auVar40 = FloatVectorMult(auVar65,auVar50,2,0x20);
            auVar56 = FloatVectorSub(auVar63,auVar56,2,0x20);
            auVar40 = FloatVectorSub(auVar40,auVar61,2,0x20);
            auVar42 = FloatVectorMin(auVar40,auVar56,2,0x20);
            auVar54 = FloatVectorMax(auVar40,auVar56,2,0x20);
            auVar55 = FloatVectorSub(auVar52,auVar59,2,0x20);
            auVar56 = FloatVectorAbsolute(auVar55,4);
            auVar40 = FloatVectorMult(auVar39,auVar55,2,0x20);
            auVar18._8_8_ = uVar5;
            auVar18._0_8_ = uVar5;
            auVar15._8_8_ = uVar3;
            auVar15._0_8_ = uVar3;
            auVar40 = FloatVectorSub(auVar51,auVar40,2,0x20);
            auVar23._8_8_ = uVar4;
            auVar23._0_8_ = uVar4;
            auVar22._8_8_ = uVar4;
            auVar22._0_8_ = uVar4;
            auVar51 = FloatVectorMult(auVar65,auVar55,2,0x20);
            auVar61 = FloatVectorMult(auVar57,auVar62,2,0x20);
            auVar43 = FloatVectorAbsolute(auVar62,4);
            auVar63 = FloatVectorMult(auVar15,auVar56,2,0x20);
            auVar51 = FloatVectorSub(auVar61,auVar51,2,0x20);
            auVar61 = FloatVectorAbsolute(auVar50,4);
            auVar62 = FloatVectorMult(auVar18,auVar61,2,0x20);
            auVar61 = FloatVectorMult(auVar22,auVar61,2,0x20);
            auVar62 = FloatVectorAdd(auVar63,auVar62,2);
            auVar63 = FloatVectorMult(auVar15,auVar43,2,0x20);
            auVar58 = FloatVectorMult(auVar52,auVar50,2,0x20);
            auVar50 = FloatVectorMult(auVar57,auVar50,2,0x20);
            auVar43 = FloatVectorMult(auVar18,auVar43,2,0x20);
            auVar61 = FloatVectorAdd(auVar63,auVar61,2);
            auVar63 = FloatVectorMult(auVar55,auVar38,2,0x20);
            auVar55 = FloatVectorMult(auVar41,auVar55,2,0x20);
            auVar67 = FloatVectorCompareGreaterThanOrEqual(auVar61,auVar42,2,0x20);
            auVar58 = FloatVectorSub(auVar63,auVar58,2,0x20);
            auVar63 = FloatVectorSub(auVar55,auVar50,2,0x20);
            auVar42 = FloatVectorMult(auVar23,auVar56,2,0x20);
            auVar56 = FloatVectorMin(auVar51,auVar40,2,0x20);
            auVar40 = FloatVectorMax(auVar51,auVar40,2,0x20);
            auVar42 = FloatVectorAdd(auVar42,auVar43,2);
            auVar50 = FloatVectorMin(auVar63,auVar58,2,0x20);
            auVar63 = FloatVectorMax(auVar63,auVar58,2,0x20);
            auVar51 = FloatVectorNeg(auVar61,2,2);
            auVar61 = FloatVectorNeg(auVar62,2,2);
            auVar50 = FloatVectorCompareGreaterThanOrEqual(auVar62,auVar50,2,0x20);
            auVar62 = FloatVectorCompareGreaterThanOrEqual(auVar54,auVar51,2,0x20);
            auVar51 = FloatVectorNeg(auVar42,2,2);
            auVar61 = FloatVectorCompareGreaterThanOrEqual(auVar63,auVar61,2,0x20);
            auVar56 = FloatVectorCompareGreaterThanOrEqual(auVar42,auVar56,2,0x20);
            auVar40 = FloatVectorCompareGreaterThanOrEqual(auVar40,auVar51,2,0x20);
            auVar66 = auVar66 & auVar62 & auVar67 & auVar50 & auVar61 & auVar56 & auVar40;
            uVar46 = auVar66._0_8_ | auVar66._8_8_;
            uVar47 = VectorPairwiseAdd(uVar46,uVar46,4);
            if ((int)uVar47 != 0) {
              auVar40 = FloatVectorMin(auVar65,auVar39,2,0x20);
              auVar56 = FloatVectorMax(auVar65,auVar39,2,0x20);
              auVar51 = FloatVectorMin(auVar41,auVar64,2,0x20);
              auVar40 = FloatVectorMin(auVar40,auVar60,2,0x20);
              auVar42 = FloatVectorMax(auVar41,auVar64,2,0x20);
              auVar62 = FloatVectorMin(auVar57,auVar59,2,0x20);
              auVar61 = FloatVectorMax(auVar57,auVar59,2,0x20);
              auVar51 = FloatVectorMin(auVar51,auVar38,2,0x20);
              auVar63 = FloatVectorMin(auVar62,auVar52,2,0x20);
              auVar61 = FloatVectorMax(auVar61,auVar52,2,0x20);
              auVar64._8_8_ = uVar5;
              auVar64._0_8_ = uVar5;
              auVar62 = FloatVectorMax(auVar56,auVar60,2,0x20);
              auVar63 = FloatVectorCompareGreaterThan(auVar64,auVar63,2);
              auVar24._8_8_ = uVar4;
              auVar24._0_8_ = uVar4;
              auVar40 = FloatVectorCompareGreaterThan(auVar24,auVar40,2);
              auVar60._8_8_ = uVar3;
              auVar60._0_8_ = uVar3;
              auVar42 = FloatVectorMax(auVar42,auVar38,2,0x20);
              auVar51 = FloatVectorCompareGreaterThan(auVar60,auVar51,2);
              auVar56 = FloatVectorCompareGreaterThan(auVar61,auVar49,2);
              auVar62 = FloatVectorCompareGreaterThan(auVar62,auVar48,2);
              auVar61 = FloatVectorCompareGreaterThan(auVar42,auVar53,2);
              auVar66 = auVar66 & auVar40 & auVar63 & auVar51 & auVar56 & auVar62 & auVar61;
              uVar46 = auVar66._0_8_ | auVar66._8_8_;
              uVar47 = VectorPairwiseAdd(uVar46,uVar46,4);
              if ((int)uVar47 != 0) {
                auVar40 = pauVar34[10];
                auVar63 = FloatVectorCompareGreaterThan(auVar40,0,2);
                auVar25._8_8_ = uVar4;
                auVar25._0_8_ = uVar4;
                auVar61 = VectorBitwiseSelect(auVar63,auVar48,auVar25);
                auVar51 = pauVar34[9];
                auVar61 = FloatVectorSub(auVar61,auVar65,2,0x20);
                auVar38 = FloatVectorCompareGreaterThan(auVar51,0,2);
                auVar19._8_8_ = uVar5;
                auVar19._0_8_ = uVar5;
                auVar56 = VectorBitwiseSelect(auVar38,auVar49,auVar19);
                auVar42 = FloatVectorMult(auVar40,auVar61,2,0x20);
                auVar61 = pauVar34[0xb];
                auVar62 = FloatVectorSub(auVar56,auVar57,2,0x20);
                auVar56 = FloatVectorCompareGreaterThan(auVar61,0,2);
                auVar16._8_8_ = uVar3;
                auVar16._0_8_ = uVar3;
                auVar54 = FloatVectorMult(auVar51,auVar62,2,0x20);
                auVar62 = VectorBitwiseSelect(auVar56,auVar53,auVar16);
                auVar38 = VectorBitwiseSelect(auVar38,auVar19,auVar49);
                auVar62 = FloatVectorSub(auVar62,auVar41,2,0x20);
                auVar38 = FloatVectorSub(auVar38,auVar57,2,0x20);
                auVar42 = FloatVectorAdd(auVar54,auVar42,2);
                auVar63 = VectorBitwiseInsertIfTrue(auVar48,auVar25,auVar63);
                auVar56 = VectorBitwiseSelect(auVar56,auVar16,auVar53);
                auVar63 = FloatVectorSub(auVar63,auVar65,2,0x20);
                auVar56 = FloatVectorSub(auVar56,auVar41,2,0x20);
                auVar40 = FloatVectorMult(auVar40,auVar63,2,0x20);
                auVar51 = FloatVectorMult(auVar51,auVar38,2,0x20);
                auVar62 = FloatVectorMult(auVar61,auVar62,2,0x20);
                auVar61 = FloatVectorMult(auVar61,auVar56,2,0x20);
                auVar40 = FloatVectorAdd(auVar51,auVar40,2);
                auVar51 = FloatVectorAdd(auVar42,auVar62,2);
                auVar51 = FloatVectorCompareGreaterThanOrEqual(0,auVar51,2);
                auVar40 = FloatVectorAdd(auVar40,auVar61,2);
                auVar40 = FloatVectorCompareGreaterThanOrEqual(auVar40,0,2);
                auVar66 = auVar66 & auVar40 & auVar51;
                uVar46 = auVar66._0_8_ | auVar66._8_8_;
                uVar47 = VectorPairwiseAdd(uVar46,uVar46,4);
                if ((int)uVar47 != 0) goto LAB_004ab2e4;
              }
            }
          }
        }
        pauVar34 = pauVar34 + 0xd;
      } while (pauVar34 != pauVar26);
    }
joined_r0x004ab2e0:
    bVar36 = puVar28 == local_468;
  } while (puVar28 != local_468);
LAB_004ab2e4:
  return ~bVar36 & 1;
}


// ==== 004ab310  FUN_004ab310  size=2468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004ab310(int param_1,undefined1 (*param_2) [16],int *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  undefined1 (*pauVar21) [16];
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  int *piVar26;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  int iVar30;
  undefined1 (*pauVar31) [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 in_q6 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 in_q7 [16];
  undefined1 auVar40 [16];
  undefined4 uVar43;
  undefined4 uVar44;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  ulonglong uVar45;
  undefined8 uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined4 local_468 [2];
  undefined4 auStack_460 [254];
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
  auVar41._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar41._0_8_ = 0x3f0000003f000000;
  auVar41 = *(undefined1 (*) [16])(auVar41 << 0x40 | auVar41);
  auVar47 = *param_2;
  auVar37 = param_2[1];
  auVar48 = FloatVectorSub(auVar37,auVar47,2,0x20);
  uVar9 = CONCAT44(*(undefined4 *)(param_2[1] + 4),*(undefined4 *)(param_2[1] + 4));
  auVar60 = FloatVectorAdd(auVar37,auVar47,2);
  uVar1 = CONCAT44(auVar47._0_4_,auVar47._0_4_);
  auVar48 = FloatVectorMult(auVar48,auVar41,2,0x20);
  uVar2 = CONCAT44(auVar37._0_4_,auVar37._0_4_);
  auVar41 = FloatVectorMult(auVar60,auVar41,2,0x20);
  uVar10 = CONCAT44(*(undefined4 *)(param_2[1] + 8),*(undefined4 *)(param_2[1] + 8));
  uVar3 = CONCAT44(auVar48._8_4_,auVar48._8_4_);
  auVar47._8_8_ = uVar3;
  auVar47._0_8_ = uVar3;
  iVar20 = *(int *)(param_1 + 0x20);
  uVar44 = auVar41._8_4_;
  auVar60 = FloatVectorNeg(auVar47,2,2);
  uVar43 = SUB124(*(undefined1 (*) [12])(*param_2 + 8),0);
  uVar4 = CONCAT44(uVar43,uVar43);
  local_468[0] = *(undefined4 *)(param_1 + 0x18);
  uVar5 = CONCAT44(auVar48._4_4_,auVar48._4_4_);
  auVar37._8_8_ = uVar5;
  auVar37._0_8_ = uVar5;
  auVar47 = FloatVectorNeg(auVar37,2,2);
  uVar6 = CONCAT44(auVar48._0_4_,auVar48._0_4_);
  auVar48._8_8_ = uVar6;
  auVar48._0_8_ = uVar6;
  uVar43 = SUB164(*(undefined1 (*) [16])(*param_2 + 4),0);
  uVar7 = CONCAT44(uVar43,uVar43);
  uVar43 = auVar41._4_4_;
  uVar8 = CONCAT44(auVar41._0_4_,auVar41._0_4_);
  auVar41 = FloatVectorNeg(auVar48,2,2);
  puVar25 = auStack_460;
LAB_004ab45c:
  do {
    auVar33._8_8_ = uVar10;
    auVar33._0_8_ = uVar10;
    auVar32._8_8_ = uVar7;
    auVar32._0_8_ = uVar7;
    auVar56._8_8_ = uVar4;
    auVar56._0_8_ = uVar4;
    auVar35._8_8_ = uVar2;
    auVar35._0_8_ = uVar2;
    auVar51._8_8_ = uVar1;
    auVar51._0_8_ = uVar1;
    auVar34._8_8_ = uVar9;
    auVar34._0_8_ = uVar9;
    puVar28 = puVar25 + -2;
    pauVar21 = (undefined1 (*) [16])*puVar28;
    if (((uint)pauVar21 & 1) == 0) {
      do {
        auVar48 = FloatVectorCompareGreaterThan(pauVar21[1],auVar51,2);
        auVar37 = FloatVectorCompareGreaterThan(auVar35,*pauVar21,2);
        auVar36 = FloatVectorCompareGreaterThan(auVar34,pauVar21[2],2);
        auVar54 = FloatVectorCompareGreaterThan(pauVar21[3],auVar32,2);
        auVar57 = FloatVectorCompareGreaterThan(auVar33,pauVar21[4],2);
        auVar39 = FloatVectorCompareGreaterThan(pauVar21[5],auVar56,2);
        auVar37 = auVar48 & auVar37 & auVar36 & auVar54 & auVar57 & auVar39 & _DAT_004abcc0;
        uVar45 = auVar37._0_8_ | auVar37._8_8_;
        uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
        uVar29 = (uint)uVar46;
        if (uVar29 == 0) {
          puVar25 = puVar28;
          if (puVar28 == local_468) {
            return;
          }
          goto LAB_004ab45c;
        }
        uVar29 = uVar29 - 1 & uVar29;
        bVar12 = (byte)uVar46;
        bVar13 = (byte)((ulonglong)uVar46 >> 8);
        bVar14 = (byte)((ulonglong)uVar46 >> 0x10);
        bVar11 = (byte)((ulonglong)uVar46 >> 0x18);
        iVar22 = LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                          bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                        bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                      bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x18 |
                         (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                          bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                        bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                      bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 |
                                          bVar14 >> 2 & 1) << 1 | bVar14 >> 3 & 1) << 1 |
                                        bVar14 >> 4 & 1) << 1 | bVar14 >> 5 & 1) << 1 |
                                      bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8 |
                         (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                          bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                        bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                      bVar11 >> 6 & 1) << 1 | bVar11 >> 7));
        puVar25 = (undefined4 *)(pauVar21[6] + iVar22 * 8);
        if (uVar29 == 0) {
          piVar26 = (int *)(pauVar21[6] + iVar22 * 8 + 4);
        }
        else {
          uVar24 = *(undefined4 *)(pauVar21[6] + iVar22 * 8 + 4);
          *puVar28 = *puVar25;
          puVar28[1] = uVar24;
          uVar27 = uVar29 - 1 & uVar29;
          bVar12 = (byte)uVar29;
          bVar13 = (byte)(uVar29 >> 8);
          bVar14 = (byte)(uVar29 >> 0x10);
          bVar11 = (byte)(uVar29 >> 0x18);
          iVar22 = LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                            bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                          bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                        bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                            bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                          bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                        bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 |
                                            bVar14 >> 2 & 1) << 1 | bVar14 >> 3 & 1) << 1 |
                                          bVar14 >> 4 & 1) << 1 | bVar14 >> 5 & 1) << 1 |
                                        bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8 |
                           (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                            bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                          bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                        bVar11 >> 6 & 1) << 1 | bVar11 >> 7));
          puVar28 = puVar28 + 2;
          puVar25 = (undefined4 *)(pauVar21[6] + iVar22 * 8);
          if (uVar27 == 0) {
            piVar26 = (int *)(pauVar21[6] + iVar22 * 8 + 4);
          }
          else {
            do {
              uVar24 = puVar25[1];
              *puVar28 = *puVar25;
              puVar28[1] = uVar24;
              uVar29 = uVar27 - 1 & uVar27;
              bVar12 = (byte)uVar27;
              bVar13 = (byte)(uVar27 >> 8);
              bVar14 = (byte)(uVar27 >> 0x10);
              bVar11 = (byte)(uVar27 >> 0x18);
              iVar22 = LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                                bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                              bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                            bVar12 >> 6 & 1) << 1 | bVar12 >> 7) << 0x18 |
                               (uint)(byte)((((((((bVar13 & 1) << 1 | bVar13 >> 1 & 1) << 1 |
                                                bVar13 >> 2 & 1) << 1 | bVar13 >> 3 & 1) << 1 |
                                              bVar13 >> 4 & 1) << 1 | bVar13 >> 5 & 1) << 1 |
                                            bVar13 >> 6 & 1) << 1 | bVar13 >> 7) << 0x10 |
                               (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1) << 1 |
                                                bVar14 >> 2 & 1) << 1 | bVar14 >> 3 & 1) << 1 |
                                              bVar14 >> 4 & 1) << 1 | bVar14 >> 5 & 1) << 1 |
                                            bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8 |
                               (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                                bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                              bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                            bVar11 >> 6 & 1) << 1 | bVar11 >> 7));
              puVar28 = puVar28 + 2;
              puVar25 = (undefined4 *)(pauVar21[6] + iVar22 * 8);
              uVar27 = uVar29;
            } while (uVar29 != 0);
            piVar26 = (int *)(pauVar21[6] + iVar22 * 8 + 4);
          }
        }
        pauVar21 = (undefined1 (*) [16])*puVar25;
      } while (((uint)pauVar21 & 1) == 0);
    }
    else {
      piVar26 = puVar25 + -1;
    }
    if ((uint)pauVar21 >> 1 != 0) {
      pauVar31 = (undefined1 (*) [16])(*piVar26 * 0xd0 + iVar20);
      pauVar21 = pauVar31 + ((uint)pauVar21 >> 1) * 0xd;
      do {
        auVar37 = pauVar31[4];
        auVar61 = FloatVectorAbsolute(auVar37,4);
        auVar48 = pauVar31[5];
        auVar35 = FloatVectorAbsolute(auVar48,4);
        auVar38._8_8_ = uVar5;
        auVar38._0_8_ = uVar5;
        auVar39._4_4_ = uVar44;
        auVar39._0_4_ = uVar44;
        auVar39._8_4_ = uVar44;
        auVar39._12_4_ = uVar44;
        auVar51 = FloatVectorMult(auVar38,auVar35,2,0x20);
        auVar49 = FloatVectorSub(pauVar31[2],auVar39,2,0x20);
        auVar36._4_4_ = uVar43;
        auVar36._0_4_ = uVar43;
        auVar36._8_4_ = uVar43;
        auVar36._12_4_ = uVar43;
        auVar33 = FloatVectorSub(pauVar31[1],auVar36,2,0x20);
        auVar40._8_8_ = uVar3;
        auVar40._0_8_ = uVar3;
        auVar56 = FloatVectorMult(auVar40,auVar61,2,0x20);
        auVar34 = pauVar31[8];
        auVar32 = FloatVectorAdd(auVar49,auVar34,2);
        auVar56 = FloatVectorAdd(auVar56,auVar51,2);
        auVar51 = FloatVectorMult(auVar49,auVar37,2,0x20);
        auVar57 = FloatVectorMult(auVar33,auVar48,2,0x20);
        auVar36 = FloatVectorMult(auVar37,auVar32,2,0x20);
        auVar57 = FloatVectorSub(auVar57,auVar51,2,0x20);
        auVar51 = pauVar31[7];
        auVar42 = FloatVectorAdd(auVar33,auVar51,2);
        auVar54._8_8_ = uVar6;
        auVar54._0_8_ = uVar6;
        auVar52 = FloatVectorMult(auVar54,auVar35,2,0x20);
        auVar35 = FloatVectorMult(auVar48,auVar42,2,0x20);
        auVar35 = FloatVectorSub(auVar35,auVar36,2,0x20);
        auVar36 = FloatVectorMin(auVar57,auVar35,2,0x20);
        auVar57 = FloatVectorMax(auVar57,auVar35,2,0x20);
        auVar35 = pauVar31[3];
        auVar38 = FloatVectorCompareGreaterThanOrEqual(auVar56,auVar36,2,0x20);
        auVar56 = FloatVectorNeg(auVar56,2,2);
        auVar36 = FloatVectorCompareGreaterThanOrEqual(auVar57,auVar56,2,0x20);
        auVar39 = FloatVectorAbsolute(auVar35,4);
        auVar56 = FloatVectorMult(auVar40,auVar39,2,0x20);
        auVar57._8_8_ = uVar8;
        auVar57._0_8_ = uVar8;
        auVar40 = FloatVectorAdd(auVar56,auVar52,2);
        auVar57 = FloatVectorSub(*pauVar31,auVar57,2,0x20);
        auVar56 = FloatVectorMult(auVar49,auVar35,2,0x20);
        auVar52 = FloatVectorMult(auVar57,auVar48,2,0x20);
        auVar53 = FloatVectorSub(auVar56,auVar52,2,0x20);
        auVar56 = pauVar31[6];
        auVar50 = FloatVectorAdd(auVar57,auVar56,2);
        auVar52 = FloatVectorMult(auVar35,auVar32,2,0x20);
        auVar58 = FloatVectorMult(auVar48,auVar50,2,0x20);
        auVar52 = FloatVectorSub(auVar52,auVar58,2,0x20);
        auVar58 = FloatVectorMin(auVar53,auVar52,2,0x20);
        auVar52 = FloatVectorMax(auVar53,auVar52,2,0x20);
        auVar53 = FloatVectorNeg(auVar40,2,2);
        auVar58 = FloatVectorCompareGreaterThanOrEqual(auVar40,auVar58,2,0x20);
        auVar40 = FloatVectorCompareGreaterThanOrEqual(auVar52,auVar53,2,0x20);
        auVar54 = FloatVectorMult(auVar54,auVar61,2,0x20);
        auVar53 = FloatVectorMult(auVar35,auVar42,2,0x20);
        auVar52._8_8_ = uVar5;
        auVar52._0_8_ = uVar5;
        auVar39 = FloatVectorMult(auVar52,auVar39,2,0x20);
        auVar54 = FloatVectorAdd(auVar39,auVar54,2);
        auVar39 = FloatVectorMult(auVar37,auVar50,2,0x20);
        auVar52 = FloatVectorSub(auVar39,auVar53,2,0x20);
        auVar53 = FloatVectorAdd(auVar57,auVar35,2);
        auVar39 = FloatVectorMult(auVar53,auVar37,2,0x20);
        auVar61 = FloatVectorAdd(auVar33,auVar37,2);
        auVar37 = FloatVectorMult(auVar35,auVar61,2,0x20);
        auVar37 = FloatVectorSub(auVar39,auVar37,2,0x20);
        auVar35 = FloatVectorMin(auVar37,auVar52,2,0x20);
        auVar39 = FloatVectorMax(auVar37,auVar52,2,0x20);
        auVar37 = FloatVectorCompareGreaterThanOrEqual(auVar54,auVar35,2,0x20);
        auVar35 = FloatVectorNeg(auVar54,2,2);
        auVar35 = FloatVectorCompareGreaterThanOrEqual(auVar39,auVar35,2,0x20);
        auVar37 = auVar36 & auVar38 & auVar58 & auVar40 & auVar37 & auVar35 & _DAT_004abcc0;
        uVar45 = auVar37._0_8_ | auVar37._8_8_;
        uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
        if ((int)uVar46 != 0) {
          auVar54 = FloatVectorAbsolute(auVar56,4);
          auVar35 = FloatVectorAdd(auVar49,auVar48,2);
          auVar39 = FloatVectorMult(auVar61,auVar34,2,0x20);
          auVar48 = FloatVectorMult(auVar49,auVar51,2,0x20);
          auVar40 = FloatVectorMult(auVar35,auVar51,2,0x20);
          auVar38 = FloatVectorMult(auVar33,auVar34,2,0x20);
          auVar36 = FloatVectorMult(auVar53,auVar51,2,0x20);
          auVar39 = FloatVectorSub(auVar40,auVar39,2,0x20);
          auVar48 = FloatVectorSub(auVar48,auVar38,2,0x20);
          auVar40 = FloatVectorMin(auVar48,auVar39,2,0x20);
          auVar38 = FloatVectorMax(auVar48,auVar39,2,0x20);
          auVar39 = FloatVectorMult(auVar51,auVar50,2,0x20);
          auVar51 = FloatVectorAbsolute(auVar51,4);
          auVar48 = FloatVectorMult(auVar56,auVar42,2,0x20);
          auVar58._8_8_ = uVar6;
          auVar58._0_8_ = uVar6;
          auVar59._8_8_ = uVar3;
          auVar59._0_8_ = uVar3;
          auVar55 = FloatVectorSub(auVar48,auVar39,2,0x20);
          auVar17._8_8_ = uVar5;
          auVar17._0_8_ = uVar5;
          auVar48 = FloatVectorMult(auVar61,auVar56,2,0x20);
          auVar52 = FloatVectorMult(auVar59,auVar54,2,0x20);
          auVar36 = FloatVectorSub(auVar48,auVar36,2,0x20);
          auVar39 = FloatVectorAbsolute(auVar34,4);
          auVar48 = FloatVectorMult(auVar58,auVar39,2,0x20);
          auVar52 = FloatVectorAdd(auVar52,auVar48,2);
          auVar48 = FloatVectorMult(auVar17,auVar39,2,0x20);
          auVar39 = FloatVectorMult(auVar59,auVar51,2,0x20);
          auVar59 = FloatVectorMult(auVar53,auVar34,2,0x20);
          auVar51 = FloatVectorMult(auVar58,auVar51,2,0x20);
          auVar48 = FloatVectorAdd(auVar39,auVar48,2);
          auVar39 = FloatVectorMult(auVar56,auVar35,2,0x20);
          auVar56 = FloatVectorMult(auVar49,auVar56,2,0x20);
          auVar34 = FloatVectorMult(auVar57,auVar34,2,0x20);
          auVar59 = FloatVectorSub(auVar59,auVar39,2,0x20);
          auVar39 = FloatVectorNeg(auVar52,2,2);
          auVar34 = FloatVectorSub(auVar34,auVar56,2,0x20);
          auVar56 = FloatVectorMult(auVar17,auVar54,2,0x20);
          auVar54 = FloatVectorMin(auVar36,auVar55,2,0x20);
          auVar58 = FloatVectorMax(auVar36,auVar55,2,0x20);
          auVar51 = FloatVectorAdd(auVar56,auVar51,2);
          auVar56 = FloatVectorMin(auVar34,auVar59,2,0x20);
          auVar59 = FloatVectorMax(auVar34,auVar59,2,0x20);
          auVar34 = FloatVectorNeg(auVar48,2,2);
          auVar48 = FloatVectorCompareGreaterThanOrEqual(auVar48,auVar40,2,0x20);
          auVar36 = FloatVectorCompareGreaterThanOrEqual(auVar52,auVar56,2,0x20);
          auVar34 = FloatVectorCompareGreaterThanOrEqual(auVar38,auVar34,2,0x20);
          auVar56 = FloatVectorNeg(auVar51,2,2);
          auVar39 = FloatVectorCompareGreaterThanOrEqual(auVar59,auVar39,2,0x20);
          auVar51 = FloatVectorCompareGreaterThanOrEqual(auVar51,auVar54,2,0x20);
          auVar56 = FloatVectorCompareGreaterThanOrEqual(auVar58,auVar56,2,0x20);
          auVar37 = auVar37 & auVar34 & auVar48 & auVar36 & auVar39 & auVar51 & auVar56;
          uVar45 = auVar37._0_8_ | auVar37._8_8_;
          uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
          if ((int)uVar46 != 0) {
            auVar40 = FloatVectorSub(auVar32,auVar35,2,0x20);
            auVar54 = FloatVectorSub(auVar42,auVar61,2,0x20);
            auVar48 = FloatVectorMult(auVar42,auVar40,2,0x20);
            auVar36 = FloatVectorMult(auVar54,auVar32,2,0x20);
            auVar34 = FloatVectorMult(auVar49,auVar54,2,0x20);
            auVar56 = FloatVectorMult(auVar53,auVar54,2,0x20);
            auVar51 = FloatVectorMult(auVar33,auVar40,2,0x20);
            auVar36 = FloatVectorSub(auVar48,auVar36,2,0x20);
            auVar48 = FloatVectorSub(auVar51,auVar34,2,0x20);
            auVar38 = FloatVectorMin(auVar48,auVar36,2,0x20);
            auVar52 = FloatVectorMax(auVar48,auVar36,2,0x20);
            auVar48 = FloatVectorSub(auVar50,auVar53,2,0x20);
            auVar36 = FloatVectorMult(auVar57,auVar54,2,0x20);
            auVar34 = FloatVectorMult(auVar61,auVar48,2,0x20);
            auVar39 = FloatVectorAbsolute(auVar48,4);
            auVar58 = FloatVectorAbsolute(auVar54,4);
            auVar51 = FloatVectorSub(auVar56,auVar34,2,0x20);
            auVar34 = FloatVectorMult(auVar33,auVar48,2,0x20);
            auVar55._8_8_ = uVar6;
            auVar55._0_8_ = uVar6;
            auVar15._8_8_ = uVar3;
            auVar15._0_8_ = uVar3;
            auVar56 = FloatVectorSub(auVar36,auVar34,2,0x20);
            auVar18._8_8_ = uVar5;
            auVar18._0_8_ = uVar5;
            auVar34 = FloatVectorAbsolute(auVar40,4);
            auVar59 = FloatVectorMult(auVar15,auVar39,2,0x20);
            auVar54 = FloatVectorMult(auVar55,auVar34,2,0x20);
            auVar36 = FloatVectorMult(auVar18,auVar34,2,0x20);
            auVar59 = FloatVectorAdd(auVar59,auVar54,2);
            auVar54 = FloatVectorMult(auVar15,auVar58,2,0x20);
            auVar34 = FloatVectorMult(auVar50,auVar40,2,0x20);
            auVar40 = FloatVectorMult(auVar57,auVar40,2,0x20);
            auVar58 = FloatVectorMult(auVar55,auVar58,2,0x20);
            auVar36 = FloatVectorAdd(auVar54,auVar36,2);
            auVar54 = FloatVectorMult(auVar48,auVar32,2,0x20);
            auVar48 = FloatVectorMult(auVar49,auVar48,2,0x20);
            auVar34 = FloatVectorSub(auVar54,auVar34,2,0x20);
            auVar54 = FloatVectorMin(auVar56,auVar51,2,0x20);
            auVar40 = FloatVectorSub(auVar48,auVar40,2,0x20);
            auVar48 = FloatVectorMult(auVar18,auVar39,2,0x20);
            auVar39 = FloatVectorNeg(auVar59,2,2);
            auVar58 = FloatVectorAdd(auVar48,auVar58,2);
            auVar48 = FloatVectorMin(auVar40,auVar34,2,0x20);
            auVar40 = FloatVectorMax(auVar40,auVar34,2,0x20);
            auVar34 = FloatVectorNeg(auVar36,2,2);
            auVar36 = FloatVectorCompareGreaterThanOrEqual(auVar36,auVar38,2,0x20);
            auVar38 = FloatVectorCompareGreaterThanOrEqual(auVar59,auVar48,2,0x20);
            auVar34 = FloatVectorCompareGreaterThanOrEqual(auVar52,auVar34,2,0x20);
            auVar48 = FloatVectorMax(auVar56,auVar51,2,0x20);
            auVar51 = FloatVectorNeg(auVar58,2,2);
            auVar56 = FloatVectorCompareGreaterThanOrEqual(auVar40,auVar39,2,0x20);
            auVar39 = FloatVectorCompareGreaterThanOrEqual(auVar58,auVar54,2,0x20);
            auVar48 = FloatVectorCompareGreaterThanOrEqual(auVar48,auVar51,2,0x20);
            auVar37 = auVar37 & auVar34 & auVar36 & auVar38 & auVar56 & auVar39 & auVar48;
            uVar45 = auVar37._0_8_ | auVar37._8_8_;
            uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
            if ((int)uVar46 != 0) {
              auVar48 = FloatVectorMin(auVar33,auVar61,2,0x20);
              auVar56 = FloatVectorMax(auVar33,auVar61,2,0x20);
              auVar51 = FloatVectorMin(auVar49,auVar35,2,0x20);
              auVar34 = FloatVectorMin(auVar48,auVar42,2,0x20);
              auVar48 = FloatVectorMax(auVar49,auVar35,2,0x20);
              auVar36 = FloatVectorMin(auVar57,auVar53,2,0x20);
              auVar35 = FloatVectorMax(auVar57,auVar53,2,0x20);
              auVar53._8_8_ = uVar6;
              auVar53._0_8_ = uVar6;
              auVar51 = FloatVectorMin(auVar51,auVar32,2,0x20);
              auVar39 = FloatVectorMin(auVar36,auVar50,2,0x20);
              auVar36 = FloatVectorMax(auVar35,auVar50,2,0x20);
              auVar35 = FloatVectorMax(auVar56,auVar42,2,0x20);
              auVar39 = FloatVectorCompareGreaterThan(auVar53,auVar39,2);
              auVar50._8_8_ = uVar5;
              auVar50._0_8_ = uVar5;
              auVar34 = FloatVectorCompareGreaterThan(auVar50,auVar34,2);
              auVar42._8_8_ = uVar3;
              auVar42._0_8_ = uVar3;
              auVar51 = FloatVectorCompareGreaterThan(auVar42,auVar51,2);
              auVar48 = FloatVectorMax(auVar48,auVar32,2,0x20);
              auVar56 = FloatVectorCompareGreaterThan(auVar36,auVar41,2);
              auVar35 = FloatVectorCompareGreaterThan(auVar35,auVar47,2);
              auVar48 = FloatVectorCompareGreaterThan(auVar48,auVar60,2);
              auVar37 = auVar37 & auVar34 & auVar39 & auVar51 & auVar56 & auVar35 & auVar48;
              uVar45 = auVar37._0_8_ | auVar37._8_8_;
              uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
              if ((int)uVar46 != 0) {
                auVar48 = pauVar31[10];
                auVar36 = FloatVectorCompareGreaterThan(auVar48,0,2);
                auVar19._8_8_ = uVar5;
                auVar19._0_8_ = uVar5;
                auVar51 = VectorBitwiseSelect(auVar36,auVar47,auVar19);
                auVar34 = pauVar31[9];
                auVar51 = FloatVectorSub(auVar51,auVar33,2,0x20);
                auVar54 = FloatVectorCompareGreaterThan(auVar34,0,2);
                auVar61._8_8_ = uVar6;
                auVar61._0_8_ = uVar6;
                auVar39 = FloatVectorMult(auVar48,auVar51,2,0x20);
                auVar35 = VectorBitwiseSelect(auVar54,auVar41,auVar61);
                auVar51 = pauVar31[0xb];
                auVar35 = FloatVectorSub(auVar35,auVar57,2,0x20);
                auVar16._8_8_ = uVar3;
                auVar16._0_8_ = uVar3;
                auVar56 = FloatVectorCompareGreaterThan(auVar51,0,2);
                auVar32 = VectorBitwiseSelect(auVar56,auVar60,auVar16);
                auVar54 = VectorBitwiseSelect(auVar54,auVar61,auVar41);
                auVar57 = FloatVectorSub(auVar54,auVar57,2,0x20);
                auVar36 = VectorBitwiseInsertIfFalse(auVar19,auVar47,auVar36);
                auVar33 = FloatVectorSub(auVar36,auVar33,2,0x20);
                auVar36 = VectorBitwiseSelect(auVar56,auVar16,auVar60);
                auVar56 = FloatVectorSub(auVar32,auVar49,2,0x20);
                auVar32 = FloatVectorSub(auVar36,auVar49,2,0x20);
                auVar35 = FloatVectorMult(auVar34,auVar35,2,0x20);
                auVar33 = FloatVectorMult(auVar48,auVar33,2,0x20);
                auVar34 = FloatVectorMult(auVar34,auVar57,2,0x20);
                auVar56 = FloatVectorMult(auVar51,auVar56,2,0x20);
                auVar48 = FloatVectorMult(auVar51,auVar32,2,0x20);
                auVar51 = FloatVectorAdd(auVar35,auVar39,2);
                auVar34 = FloatVectorAdd(auVar34,auVar33,2);
                auVar51 = FloatVectorAdd(auVar51,auVar56,2);
                auVar48 = FloatVectorAdd(auVar34,auVar48,2);
                auVar34 = FloatVectorCompareGreaterThanOrEqual(0,auVar51,2);
                auVar48 = FloatVectorCompareGreaterThanOrEqual(auVar48,0,2);
                auVar37 = auVar37 & auVar48 & auVar34;
                uVar45 = auVar37._0_8_ | auVar37._8_8_;
                uVar46 = VectorPairwiseAdd(uVar45,uVar45,4);
                uVar29 = (uint)uVar46;
                if (uVar29 != 0) {
                  iVar22 = -1;
                  do {
                    bVar12 = (byte)uVar29;
                    bVar13 = (byte)(uVar29 >> 8);
                    bVar14 = (byte)(uVar29 >> 0x10);
                    bVar11 = (byte)(uVar29 >> 0x18);
                    iVar30 = *(int *)(pauVar31[0xc] +
                                     LZCOUNT((uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1)
                                                               << 1 | bVar12 >> 2 & 1) << 1 |
                                                             bVar12 >> 3 & 1) << 1 | bVar12 >> 4 & 1
                                                            ) << 1 | bVar12 >> 5 & 1) << 1 |
                                                          bVar12 >> 6 & 1) << 1 | bVar12 >> 7) <<
                                             0x18 | (uint)(byte)((((((((bVar13 & 1) << 1 |
                                                                      bVar13 >> 1 & 1) << 1 |
                                                                     bVar13 >> 2 & 1) << 1 |
                                                                    bVar13 >> 3 & 1) << 1 |
                                                                   bVar13 >> 4 & 1) << 1 |
                                                                  bVar13 >> 5 & 1) << 1 |
                                                                 bVar13 >> 6 & 1) << 1 | bVar13 >> 7
                                                                ) << 0x10 |
                                             (uint)(byte)((((((((bVar14 & 1) << 1 | bVar14 >> 1 & 1)
                                                               << 1 | bVar14 >> 2 & 1) << 1 |
                                                             bVar14 >> 3 & 1) << 1 | bVar14 >> 4 & 1
                                                            ) << 1 | bVar14 >> 5 & 1) << 1 |
                                                          bVar14 >> 6 & 1) << 1 | bVar14 >> 7) << 8
                                             | (uint)(byte)((((((((bVar11 & 1) << 1 |
                                                                 bVar11 >> 1 & 1) << 1 |
                                                                bVar11 >> 2 & 1) << 1 |
                                                               bVar11 >> 3 & 1) << 1 |
                                                              bVar11 >> 4 & 1) << 1 |
                                                             bVar11 >> 5 & 1) << 1 | bVar11 >> 6 & 1
                                                            ) << 1 | bVar11 >> 7)) * 4);
                    if (iVar30 == iVar22) break;
                    iVar22 = param_3[1];
                    if (iVar22 == param_3[2]) {
                      iVar23 = iVar22 << 1;
                      if (iVar22 == 0) {
                        iVar23 = 8;
                      }
                      FUN_00408da0(param_3,iVar23);
                      iVar22 = param_3[1];
                    }
                    uVar29 = uVar29 & uVar29 - 1;
                    *(int *)(*param_3 + iVar22 * 4) = iVar30;
                    param_3[1] = param_3[1] + 1;
                    iVar22 = iVar30;
                  } while (uVar29 != 0);
                }
              }
            }
          }
        }
        pauVar31 = pauVar31 + 0xd;
      } while (pauVar31 != pauVar21);
    }
    puVar25 = puVar28;
    if (puVar28 == local_468) {
                    /* WARNING: Read-only address (ram,0x004abcc0) is written */
      return;
    }
  } while( true );
}


// ==== 004abdcc  FUN_004abdcc  size=960

void FUN_004abdcc(undefined4 param_1,float *param_2,float *param_3,float param_4,int param_5,
                 int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float extraout_r0;
  float *pfVar4;
  float extraout_r0_00;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
  float *pfVar17;
  longlong lVar18;
  uint in_fpscr;
  float extraout_s0;
  float fVar19;
  float fVar20;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  pfVar2 = (float *)(param_6 + 0x20);
  if (*pfVar2 != param_4) {
    if (*pfVar2 != 0.0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_6 + 100) + -4));
      *(undefined4 *)(param_6 + 0x20) = 0;
    }
    if (param_4 != 0.0) {
      FUN_00459c38(pfVar2,param_4,pfVar2);
    }
  }
  pfVar5 = (float *)(param_6 + 0x74);
  if (*pfVar5 != param_4) {
    if (*pfVar5 != 0.0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_6 + 0xb8) + -4));
      *(undefined4 *)(param_6 + 0x74) = 0;
    }
    if (param_4 != 0.0) {
      FUN_004c2c24(pfVar5,param_4,pfVar5);
    }
  }
  fVar19 = (float)VectorUnsignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = (float)((uint)param_4 >> 1);
  if (*(uint *)(param_6 + 0x1c) < (uint)((int)param_4 << 1)) {
    if (*(int *)(param_6 + 0x10) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_6 + 0x10) + -4));
    }
    fVar3 = (float)(*DAT_006869a0)((int)param_4 * 8 + 0x13);
    pfVar15 = (float *)((int)fVar3 + 0x13U & 0xfffffff0);
    pfVar15[-1] = fVar3;
    *(float **)(param_6 + 0x10) = pfVar15;
    *(int *)(param_6 + 0x1c) = (int)param_4 << 1;
    fVar3 = extraout_s0;
  }
  else {
    pfVar15 = *(float **)(param_6 + 0x10);
    fVar3 = param_4;
  }
  fVar19 = 1.0 / fVar19;
  fVar14 = (float)(((uint)param_4 >> 1) + 1);
  *(undefined4 *)(param_6 + 0x14) = 1;
  *(int *)(param_6 + 0x18) = (int)param_4 << 1;
  if (param_5 != 1) {
    pfVar13 = pfVar15 + 1;
    fVar10 = fVar14;
    pfVar4 = param_2;
    pfVar6 = pfVar13;
    do {
      fVar20 = *pfVar4;
      logf(fVar3);
      pfVar4 = pfVar4 + 1;
      fVar3 = 0.0;
      if (1.1754944e-38 < fVar20) {
        fVar3 = extraout_r0;
      }
      *pfVar6 = 0.0;
      fVar10 = (float)((int)fVar10 - 1);
      pfVar6[-1] = fVar3;
      pfVar6 = pfVar6 + 2;
      fVar3 = extraout_r0;
    } while (fVar10 != 0.0);
    if (fVar16 == 0.0) {
      FUN_004c3ef0(pfVar5,pfVar15,pfVar15,0,1);
    }
    else {
      pfVar11 = pfVar15 + 2;
      pfVar6 = pfVar11;
      fVar3 = fVar16;
      pfVar4 = pfVar15 + (int)param_4 * 2;
      do {
        fVar10 = *pfVar6;
        fVar20 = pfVar6[1];
        pfVar6 = pfVar6 + 2;
        pfVar4[-2] = fVar10;
        pfVar4[-1] = fVar20;
        fVar3 = (float)((int)fVar3 - 1);
        pfVar4 = pfVar4 + -2;
      } while (fVar3 != 0.0);
      FUN_004c3ef0(pfVar5,pfVar15,pfVar15,0,1);
      if (fVar16 != 0.0) {
        pfVar4 = pfVar15 + (int)param_4 * 2 + -1;
        fVar3 = fVar16;
        do {
          fVar3 = (float)((int)fVar3 - 1);
          pfVar6 = pfVar4 + -1;
          fVar10 = *pfVar4;
          pfVar4 = pfVar4 + -2;
          *pfVar11 = *pfVar6 + *pfVar11;
          pfVar11[1] = pfVar11[1] - fVar10;
          pfVar11 = pfVar11 + 2;
        } while (fVar3 != 0.0);
      }
    }
    pfVar4 = pfVar15 + (int)fVar14 * 2;
    FUN_0057a3f4(pfVar4,((int)param_4 - (int)fVar14) * 8);
    FUN_004c2fc8(pfVar5,pfVar15,pfVar15,0,1);
    fVar3 = fVar14;
    do {
      sincosf(fVar19 * *pfVar13,(float *)(fVar19 * *pfVar13),&local_4c);
      fVar10 = *param_2;
      param_2 = param_2 + 1;
      fVar3 = (float)((int)fVar3 - 1);
      *pfVar13 = fVar10 * local_4c;
      pfVar13[-1] = fVar10 * local_50;
      pfVar13 = pfVar13 + 2;
    } while (fVar3 != 0.0);
    if ((uint)fVar14 < (uint)param_4) {
      iVar7 = ~(uint)fVar16 + (int)param_4;
      do {
        fVar16 = *pfVar4;
        sincosf(fVar19 * pfVar4[1],(float *)(fVar19 * pfVar4[1]),&local_54);
        expf(fVar19 * fVar16);
        iVar7 = iVar7 + -1;
        pfVar4[1] = extraout_r0_00 * local_54;
        *pfVar4 = extraout_r0_00 * local_58;
        pfVar4 = pfVar4 + 2;
      } while (iVar7 != 0);
    }
    param_3[1] = 0.0;
    FUN_004c3ef0(pfVar5,pfVar15,pfVar15,0,1);
    pfVar5 = param_3;
    for (; param_4 != 0.0; param_4 = (float)((int)param_4 - 1)) {
      fVar16 = *pfVar15;
      pfVar15 = pfVar15 + 2;
      *pfVar5 = fVar19 * fVar16;
      pfVar5 = pfVar5 + 1;
    }
    goto LAB_004ac17a;
  }
  pfVar4 = pfVar15;
  pfVar6 = param_2;
  if ((((uint)fVar16 & 0x3fffffff) < 3) ||
     ((uVar8 = ((uint)fVar16 & 0x3fffffff) + 1, pfVar15 < param_2 + uVar8 &&
      (param_2 < pfVar15 + uVar8 * 2)))) {
LAB_004abf02:
    do {
      pfVar13 = pfVar6 + 1;
      *pfVar4 = *pfVar6;
      pfVar4[1] = 0.0;
      pfVar4 = pfVar4 + 2;
      pfVar6 = pfVar13;
    } while (param_2 + (int)fVar14 != pfVar13);
  }
  else {
    uVar12 = uVar8 & 0xfffffffc;
    pfVar6 = param_2 + uVar12;
    pfVar4 = pfVar15 + uVar12 * 2;
    uVar9 = uVar12;
    pfVar13 = pfVar15;
    do {
      uVar9 = uVar9 - 4;
      pfVar11 = (float *)0x380;
      pfVar1 = (float *)0x390;
      lVar18 = 2;
      pfVar17 = pfVar13;
      while( true ) {
        *pfVar17 = *pfVar11;
        pfVar17[1] = *pfVar1;
        pfVar17 = pfVar17 + 2;
        lVar18 = lVar18 + -1;
        if (lVar18 == 0) break;
        pfVar11 = pfVar11 + 1;
        pfVar1 = pfVar1 + 1;
      }
      pfVar11 = (float *)0x388;
      pfVar1 = (float *)&DAT_00000398;
      lVar18 = 2;
      while( true ) {
        *pfVar17 = *pfVar11;
        pfVar17[1] = *pfVar1;
        pfVar17 = pfVar17 + 2;
        lVar18 = lVar18 + -1;
        if (lVar18 == 0) break;
        pfVar11 = pfVar11 + 1;
        pfVar1 = pfVar1 + 1;
      }
      pfVar13 = pfVar13 + 8;
    } while (uVar9 != 0);
    if (uVar8 != uVar12) goto LAB_004abf02;
  }
  if (fVar16 == 0.0) {
    FUN_004c3ef0(pfVar5,pfVar15,pfVar15,0,1);
    if (param_4 == 0.0) goto LAB_004ac17a;
  }
  else {
    fVar3 = fVar16;
    pfVar4 = pfVar15;
    pfVar6 = pfVar15 + (int)param_4 * 2;
    do {
      fVar14 = pfVar4[3];
      pfVar6[-2] = pfVar4[2];
      pfVar6[-1] = fVar14;
      fVar3 = (float)((int)fVar3 - 1);
      pfVar4 = pfVar4 + 2;
      pfVar6 = pfVar6 + -2;
    } while (fVar3 != 0.0);
    FUN_004c3ef0(pfVar5,pfVar15,pfVar15,0,1);
    if (fVar16 != 0.0) {
      pfVar4 = param_3 + (int)fVar16;
      pfVar5 = pfVar15;
      fVar3 = fVar16;
      do {
        fVar14 = *pfVar5;
        pfVar5 = pfVar5 + 2;
        fVar3 = (float)((int)fVar3 - 1);
        *pfVar4 = fVar19 * fVar14;
        pfVar4 = pfVar4 + 1;
      } while (fVar3 != 0.0);
    }
    if ((uint)param_4 <= (uint)fVar16) goto LAB_004ac17a;
  }
  pfVar15 = pfVar15 + (int)fVar16 * 2;
  iVar7 = (int)param_4 - (int)fVar16;
  pfVar5 = param_3;
  do {
    fVar16 = *pfVar15;
    pfVar15 = pfVar15 + 2;
    iVar7 = iVar7 + -1;
    *pfVar5 = fVar19 * fVar16;
    pfVar5 = pfVar5 + 1;
  } while (iVar7 != 0);
LAB_004ac17a:
  FUN_004935c4(pfVar2,param_3,param_3,0);
  return;
}


// ==== 004ac1a4  FUN_004ac1a4  size=912

void FUN_004ac1a4(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float param_6,int param_7,int param_8)

{
  float *pfVar1;
  float fVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float *pfVar3;
  float extraout_r0_02;
  float extraout_r0_03;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float *pfVar11;
  float fVar12;
  float *pfVar13;
  uint in_fpscr;
  float extraout_s0;
  float __x;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float __y;
  float fVar14;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  pfVar1 = (float *)(param_8 + 0x20);
  if (*pfVar1 != param_6) {
    if (*pfVar1 != 0.0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_8 + 100) + -4));
      *(undefined4 *)(param_8 + 0x20) = 0;
      param_2 = extraout_s1;
    }
    if (param_6 != 0.0) {
      FUN_00459c38(pfVar1,param_6,pfVar1);
      param_2 = extraout_s1_00;
    }
  }
  pfVar6 = (float *)(param_8 + 0x74);
  if (*pfVar6 != param_6) {
    if (*pfVar6 != 0.0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_8 + 0xb8) + -4));
      *(undefined4 *)(param_8 + 0x74) = 0;
      param_2 = extraout_s1_01;
    }
    if (param_6 != 0.0) {
      FUN_004c2c24(pfVar6,param_6,pfVar6);
      param_2 = extraout_s1_02;
    }
  }
  fVar14 = (float)VectorUnsignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)((uint)param_6 >> 1);
  if (*(uint *)(param_8 + 0x1c) < (uint)((int)param_6 << 1)) {
    if (*(int *)(param_8 + 0x10) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_8 + 0x10) + -4));
    }
    fVar2 = (float)(*DAT_006869a0)((int)param_6 * 8 + 0x13);
    pfVar11 = (float *)((int)fVar2 + 0x13U & 0xfffffff0);
    pfVar11[-1] = fVar2;
    *(float **)(param_8 + 0x10) = pfVar11;
    *(int *)(param_8 + 0x1c) = (int)param_6 << 1;
    fVar2 = extraout_s0;
    param_2 = extraout_s1_03;
  }
  else {
    pfVar11 = *(float **)(param_8 + 0x10);
    fVar2 = param_6;
  }
  fVar14 = 1.0 / fVar14;
  *(undefined4 *)(param_8 + 0x14) = 1;
  *(int *)(param_8 + 0x18) = (int)param_6 << 1;
  if (param_7 == 1) {
    pfVar3 = pfVar11 + 1;
    iVar9 = (int)fVar4 + 1;
    do {
      *pfVar3 = 0.0;
      fVar2 = powf(fVar2,param_2);
      pfVar3[-1] = extraout_r0;
      pfVar3 = pfVar3 + 2;
      iVar9 = iVar9 + -1;
      param_2 = extraout_s1_04;
    } while (iVar9 != 0);
    if (fVar4 == 0.0) {
      FUN_004c3ef0(pfVar6,pfVar11,pfVar11,0,1);
      if (param_6 == 0.0) goto LAB_004ac522;
    }
    else {
      fVar2 = fVar4;
      pfVar3 = pfVar11;
      pfVar13 = pfVar11 + (int)param_6 * 2;
      do {
        fVar10 = pfVar3[3];
        pfVar13[-2] = pfVar3[2];
        pfVar13[-1] = fVar10;
        fVar2 = (float)((int)fVar2 - 1);
        pfVar3 = pfVar3 + 2;
        pfVar13 = pfVar13 + -2;
      } while (fVar2 != 0.0);
      FUN_004c3ef0(pfVar6,pfVar11,pfVar11,0,1);
      if (fVar4 != 0.0) {
        pfVar3 = param_5 + (int)fVar4;
        fVar2 = fVar4;
        pfVar6 = pfVar11;
        do {
          fVar10 = *pfVar6;
          pfVar6 = pfVar6 + 2;
          fVar2 = (float)((int)fVar2 - 1);
          *pfVar3 = fVar14 * fVar10;
          pfVar3 = pfVar3 + 1;
        } while (fVar2 != 0.0);
      }
      if ((uint)param_6 <= (uint)fVar4) goto LAB_004ac522;
    }
    pfVar11 = pfVar11 + (int)fVar4 * 2;
    iVar9 = (int)param_6 - (int)fVar4;
    pfVar6 = param_5;
    do {
      fVar4 = *pfVar11;
      pfVar11 = pfVar11 + 2;
      iVar9 = iVar9 + -1;
      *pfVar6 = fVar14 * fVar4;
      pfVar6 = pfVar6 + 1;
    } while (iVar9 != 0);
  }
  else {
    fVar12 = (float)(((uint)param_6 >> 1) + 1);
    pfVar13 = pfVar11 + 1;
    pfVar3 = pfVar13;
    fVar10 = fVar12;
    do {
      fVar2 = powf(fVar2,param_2);
      logf(fVar2);
      fVar2 = 0.0;
      if (1.1754944e-38 < extraout_r0_00) {
        fVar2 = extraout_r0_01;
      }
      *pfVar3 = 0.0;
      fVar10 = (float)((int)fVar10 - 1);
      pfVar3[-1] = fVar2;
      pfVar3 = pfVar3 + 2;
      fVar2 = extraout_r0_01;
      param_2 = extraout_s1_05;
    } while (fVar10 != 0.0);
    if (fVar4 == 0.0) {
      FUN_004c3ef0(pfVar6,pfVar11,pfVar11,0,1);
    }
    else {
      pfVar7 = pfVar11 + 2;
      pfVar5 = pfVar7;
      fVar2 = fVar4;
      pfVar3 = pfVar11 + (int)param_6 * 2;
      do {
        fVar10 = *pfVar5;
        fVar8 = pfVar5[1];
        pfVar5 = pfVar5 + 2;
        pfVar3[-2] = fVar10;
        pfVar3[-1] = fVar8;
        fVar2 = (float)((int)fVar2 - 1);
        pfVar3 = pfVar3 + -2;
      } while (fVar2 != 0.0);
      FUN_004c3ef0(pfVar6,pfVar11,pfVar11,0,1);
      if (fVar4 != 0.0) {
        pfVar3 = pfVar11 + (int)param_6 * 2 + -1;
        fVar2 = fVar4;
        do {
          fVar2 = (float)((int)fVar2 - 1);
          pfVar5 = pfVar3 + -1;
          fVar10 = *pfVar3;
          pfVar3 = pfVar3 + -2;
          *pfVar7 = *pfVar5 + *pfVar7;
          pfVar7[1] = pfVar7[1] - fVar10;
          pfVar7 = pfVar7 + 2;
        } while (fVar2 != 0.0);
      }
    }
    pfVar3 = pfVar11 + (int)fVar12 * 2;
    FUN_0057a3f4(pfVar3,((int)param_6 - (int)fVar12) * 8);
    FUN_004c2fc8(pfVar6,pfVar11,pfVar11,0,1);
    fVar2 = fVar12;
    do {
      sincosf(fVar14 * *pfVar13,(float *)(fVar14 * *pfVar13),&local_4c);
      powf(__x,__y);
      fVar2 = (float)((int)fVar2 - 1);
      *pfVar13 = extraout_r0_02 * local_4c;
      pfVar13[-1] = extraout_r0_02 * local_50;
      pfVar13 = pfVar13 + 2;
    } while (fVar2 != 0.0);
    if ((uint)fVar12 < (uint)param_6) {
      iVar9 = ~(uint)fVar4 + (int)param_6;
      do {
        fVar4 = *pfVar3;
        sincosf(fVar14 * pfVar3[1],(float *)(fVar14 * pfVar3[1]),&local_54);
        expf(fVar14 * fVar4);
        iVar9 = iVar9 + -1;
        pfVar3[1] = extraout_r0_03 * local_54;
        *pfVar3 = extraout_r0_03 * local_58;
        pfVar3 = pfVar3 + 2;
      } while (iVar9 != 0);
    }
    param_5[1] = 0.0;
    FUN_004c3ef0(pfVar6,pfVar11,pfVar11,0,1);
    pfVar6 = param_5;
    for (; param_6 != 0.0; param_6 = (float)((int)param_6 - 1)) {
      fVar4 = *pfVar11;
      pfVar11 = pfVar11 + 2;
      *pfVar6 = fVar14 * fVar4;
      pfVar6 = pfVar6 + 1;
    }
  }
LAB_004ac522:
  FUN_004935c4(pfVar1,param_5,param_5,0);
  return;
}


// ==== 004ac54c  FUN_004ac54c  size=220

undefined4 * FUN_004ac54c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = param_2[3];
  param_1[3] = iVar1;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (*param_2 == 0) {
    *param_1 = 0;
  }
  else {
    iVar3 = param_2[1];
    iVar4 = param_2[2];
    iVar1 = (*DAT_006869a0)(iVar1 * 4 + 0x13);
    pvVar2 = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar2 + -4) = iVar1;
    *param_1 = pvVar2;
    memcpy(pvVar2,(void *)*param_2,iVar3 * iVar4 * 4);
  }
  iVar1 = param_2[7];
  param_1[7] = iVar1;
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  if (param_2[4] == 0) {
    param_1[4] = 0;
  }
  else {
    iVar4 = param_2[5];
    iVar3 = param_2[6];
    iVar1 = (*DAT_006869a0)(iVar1 * 4 + 0x13);
    pvVar2 = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar2 + -4) = iVar1;
    param_1[4] = pvVar2;
    memcpy(pvVar2,(void *)param_2[4],iVar4 * iVar3 * 4);
  }
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  if (param_2[8] == 0) {
    param_1[8] = 0;
  }
  else {
    pvVar2 = (void *)(*DAT_006869a0)(param_2[10] * 0xc);
    param_1[8] = pvVar2;
    memcpy(pvVar2,(void *)param_2[8],param_2[9] * 0xc);
  }
  uVar5 = *(undefined8 *)(param_2 + 0xb);
  param_1[0xd] = param_2[0xd];
  *(undefined8 *)(param_1 + 0xb) = uVar5;
  return param_1;
}


// ==== 004ac66c  FUN_004ac66c  size=12

void FUN_004ac66c(void)

{
  (*DAT_006869a0)(1);
  return;
}


// ==== 004ac67c  FUN_004ac67c  size=54

void FUN_004ac67c(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*DAT_006869a0)(0x24);
  *puVar1 = param_1[4];
  puVar1[1] = param_1[5];
  puVar1[2] = param_1[3];
  puVar1[3] = param_1[7];
  puVar1[4] = param_1[8];
  puVar1[5] = param_1[6];
  puVar1[6] = param_1[1];
  puVar1[7] = param_1[2];
  puVar1[8] = *param_1;
  return;
}


// ==== 004ac6b8  FUN_004ac6b8  size=30

undefined4 FUN_004ac6b8(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x88);
  FUN_00457330(param_1,uVar1);
  return uVar1;
}


// ==== 004ac6dc  FUN_004ac6dc  size=32

undefined4 FUN_004ac6dc(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x14c);
  FUN_00457dd0(param_1,uVar1);
  return uVar1;
}


// ==== 004ac700  FUN_004ac700  size=32

undefined4 FUN_004ac700(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x290);
  FUN_00458a50(param_1,uVar1);
  return uVar1;
}


// ==== 004ac724  FUN_004ac724  size=32

undefined4 FUN_004ac724(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x474);
  FUN_00459310(param_1,uVar1);
  return uVar1;
}


// ==== 004ac748  FUN_004ac748  size=32

undefined4 FUN_004ac748(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x718);
  FUN_004ac940(param_1,uVar1);
  return uVar1;
}


// ==== 004ac76c  FUN_004ac76c  size=32

undefined4 FUN_004ac76c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0xa9c);
  FUN_004ad080(param_1,uVar1);
  return uVar1;
}


// ==== 004ac790  FUN_004ac790  size=32

undefined4 FUN_004ac790(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0xf20);
  FUN_004ad7c0(param_1,uVar1);
  return uVar1;
}


// ==== 004ac7b4  FUN_004ac7b4  size=32

undefined4 FUN_004ac7b4(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x14c4);
  FUN_004adf2c(param_1,uVar1);
  return uVar1;
}


// ==== 004ac7d8  FUN_004ac7d8  size=32

undefined4 FUN_004ac7d8(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x1ba8);
  FUN_004ae698(param_1,uVar1);
  return uVar1;
}


// ==== 004ac7fc  FUN_004ac7fc  size=32

undefined4 FUN_004ac7fc(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x23ec);
  FUN_004aede0(param_1,uVar1);
  return uVar1;
}


// ==== 004ac820  FUN_004ac820  size=32

undefined4 FUN_004ac820(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x2db0);
  FUN_004af52c(param_1,uVar1);
  return uVar1;
}


// ==== 004ac844  FUN_004ac844  size=32

undefined4 FUN_004ac844(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x3914);
  FUN_004afc78(param_1,uVar1);
  return uVar1;
}


// ==== 004ac868  FUN_004ac868  size=32

undefined4 FUN_004ac868(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x4638);
  FUN_004b03c4(param_1,uVar1);
  return uVar1;
}


// ==== 004ac88c  FUN_004ac88c  size=32

undefined4 FUN_004ac88c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x553c);
  FUN_004b0b0c(param_1,uVar1);
  return uVar1;
}


// ==== 004ac8b0  FUN_004ac8b0  size=32

undefined4 FUN_004ac8b0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x6640);
  FUN_004b1258(param_1,uVar1);
  return uVar1;
}


// ==== 004ac8d4  FUN_004ac8d4  size=32

undefined4 FUN_004ac8d4(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x7964);
  FUN_004b19cc(param_1,uVar1);
  return uVar1;
}


// ==== 004ac8f8  FUN_004ac8f8  size=32

undefined4 FUN_004ac8f8(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0x8ec8);
  FUN_004b2140(param_1,uVar1);
  return uVar1;
}


// ==== 004ac91c  FUN_004ac91c  size=32

undefined4 FUN_004ac91c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_006869a0)(0xa68c);
  FUN_004b2890(param_1,uVar1);
  return uVar1;
}


// ==== 004ac940  FUN_004ac940  size=456

void FUN_004ac940(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_00459310();
  pfVar6 = (float *)(param_2 + 0x260);
  iVar5 = param_2 + 0x290;
  pfVar8 = (float *)(param_2 + 0x474);
  iVar4 = -6;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x14);
    pfVar11 = (float *)(iVar1 + 0x1cc);
    iVar1 = -6;
    fVar18 = ABS(fVar13) + 6.0;
    fVar16 = 6.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (36.0 - fVar14 * fVar14);
      if (iVar2 == 6) {
        fVar14 = 0.007575758;
      }
      fVar19 = SQRT((36.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 6) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -6) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004acb14(6,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004ace5c(6,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0xb;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0xd;
    } while (iVar1 != 7);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 7);
  return;
}


// ==== 004acb14  FUN_004acb14  size=834

float FUN_004acb14(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x16 + -0x16;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x16 + -0x16;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0xb + ((param_1 + -0xc) - param_2)) * 4
                          + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0xb + param_1 + -0xc + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x16 + -0x16;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x16 + -0x16;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0xb + ~param_2 + param_1) * 4 + -0x30);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0xb + param_1 + param_2) * 4 + -0x2c);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x5c + -0x58) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x16 + param_1 + -2) * 4 + -0x58);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x5c + -0x58) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x16 + param_1 + -2) * 4 + -0x58) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0xb + param_1 * 0xc) * 4;
  return param_4[5] * *(float *)(param_5 + -0x2c) + param_4[3] * *(float *)(param_5 + -0x34);
}


// ==== 004ace5c  FUN_004ace5c  size=548

float FUN_004ace5c(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x16 + -0x16;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x16 + -0x16;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0xb + param_1 + -0xc + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0xb + ((param_1 + -0xc) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x16 + -0x16;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x16 + -0x16;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0xb + param_1 + param_2) * 4 + -0x2c) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0xb + ~param_2 + param_1) * 4 + -0x30);
}


// ==== 004ad080  FUN_004ad080  size=456

void FUN_004ad080(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004ac940();
  pfVar6 = (float *)(param_2 + 0x43c);
  iVar5 = param_2 + 0x474;
  pfVar8 = (float *)(param_2 + 0x718);
  iVar4 = -7;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x18);
    pfVar11 = (float *)(iVar1 + 0x288);
    iVar1 = -7;
    fVar18 = ABS(fVar13) + 7.0;
    fVar16 = 7.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (49.0 - fVar14 * fVar14);
      if (iVar2 == 7) {
        fVar14 = 0.0054945056;
      }
      fVar19 = SQRT((49.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 7) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -7) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004ad254(7,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004ad59c(7,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0xd;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0xf;
    } while (iVar1 != 8);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 8);
  return;
}


// ==== 004ad254  FUN_004ad254  size=834

float FUN_004ad254(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x1a + -0x1a;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x1a + -0x1a;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0xd + ((param_1 + -0xe) - param_2)) * 4
                          + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0xd + param_1 + -0xe + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x1a + -0x1a;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x1a + -0x1a;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0xd + ~param_2 + param_1) * 4 + -0x38);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0xd + param_1 + param_2) * 4 + -0x34);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x6c + -0x68) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x1a + param_1 + -2) * 4 + -0x68);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x6c + -0x68) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x1a + param_1 + -2) * 4 + -0x68) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0xd + param_1 * 0xe) * 4;
  return param_4[5] * *(float *)(param_5 + -0x34) + param_4[3] * *(float *)(param_5 + -0x3c);
}


// ==== 004ad59c  FUN_004ad59c  size=548

float FUN_004ad59c(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x1a + -0x1a;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x1a + -0x1a;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0xd + param_1 + -0xe + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0xd + ((param_1 + -0xe) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x1a + -0x1a;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x1a + -0x1a;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0xd + param_1 + param_2) * 4 + -0x34) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0xd + ~param_2 + param_1) * 4 + -0x38);
}


// ==== 004ad7c0  FUN_004ad7c0  size=458

void FUN_004ad7c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004ad080();
  pfVar6 = (float *)(param_2 + 0x6d8);
  iVar5 = param_2 + 0x718;
  pfVar8 = (float *)(param_2 + 0xa9c);
  iVar4 = -8;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x1c);
    pfVar11 = (float *)(iVar1 + 0x364);
    iVar1 = -8;
    fVar18 = ABS(fVar13) + 8.0;
    fVar16 = 8.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (64.0 - fVar14 * fVar14);
      if (iVar2 == 8) {
        fVar14 = 0.004166667;
      }
      fVar19 = SQRT((64.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 8) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -8) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004ad998(8,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004adcf0(8,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0xf;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x11;
    } while (iVar1 != 9);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 9);
  return;
}


// ==== 004ad998  FUN_004ad998  size=852

float FUN_004ad998(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 * 0x1e + -0x1e;
        iVar3 = param_1 + iVar3 + -1;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar2) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar3 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar1 = ((param_1 + -1) - param_2) + 1;
        iVar2 = param_1 * 0x1e + -0x1e;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar1) * 4) -
                *param_4 * *(float *)(param_5 + iVar1 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        iVar2 = (param_1 + param_3) * 0xf;
        fVar5 = param_4[3] * *(float *)(param_5 + (iVar2 + ((param_1 + -0x10) - param_2)) * 4 + 4);
        fVar6 = param_4[5] * *(float *)(param_5 + (param_1 + -0x10 + iVar3 + iVar2) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x1e + -0x1e;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar3 * 4) +
              *param_4 * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
              param_4[2] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4);
    }
    else if (param_3 == param_1) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x1e + -0x1e;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
              *param_4 * *(float *)(param_5 + iVar3 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4) -
              param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4);
    }
    else {
      iVar3 = (param_3 + param_1) * 0xf;
      fVar5 = param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar3) * 4 + -0x40);
      fVar6 = param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar3) * 4 + -0x3c);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x7c + -0x78) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x1e) * 4 + -0x78);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x7c + -0x78) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x1e) * 4 + -0x78) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + param_3 * 0x3c + param_1 * 0x40;
  return param_4[5] * *(float *)(param_5 + -0x3c) + param_4[3] * *(float *)(param_5 + -0x44);
}


// ==== 004adcf0  FUN_004adcf0  size=570

float FUN_004adcf0(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 * 0x1e + -0x1e;
      iVar1 = param_1 + iVar1 + -1;
      return (param_4[8] * *(float *)(param_5 + iVar1 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar3 + iVar1) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar2 = ((param_1 + -1) - param_2) + 1;
      iVar3 = param_1 * 0x1e + -0x1e;
      return (param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
             *param_4 * *(float *)(param_5 + iVar2 * 4));
    }
    iVar3 = (param_1 + param_3) * 0xf;
    return param_4[5] * *(float *)(param_5 + (param_1 + -0x10 + iVar1 + iVar3) * 4) -
           param_4[3] * *(float *)(param_5 + (iVar3 + ((param_1 + -0x10) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x1e + -0x1e;
    return param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
           param_4[2] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar1 * 4) +
           *param_4 * *(float *)(param_5 + (iVar3 + iVar1) * 4);
  }
  if (param_3 == param_1) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x1e + -0x1e;
    return (param_4[8] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
           *param_4 * *(float *)(param_5 + iVar1 * 4));
  }
  iVar1 = (param_3 + param_1) * 0xf;
  return param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar1) * 4 + -0x3c) +
         param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar1) * 4 + -0x40);
}


// ==== 004adf2c  FUN_004adf2c  size=458

void FUN_004adf2c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004ad7c0();
  pfVar6 = (float *)(param_2 + 0xa54);
  iVar5 = param_2 + 0xa9c;
  pfVar8 = (float *)(param_2 + 0xf20);
  iVar4 = -9;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x20);
    pfVar11 = (float *)(iVar1 + 0x460);
    iVar1 = -9;
    fVar18 = ABS(fVar13) + 9.0;
    fVar16 = 9.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (81.0 - fVar14 * fVar14);
      if (iVar2 == 9) {
        fVar14 = 0.003267974;
      }
      fVar19 = SQRT((81.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 9) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -9) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004ae104(9,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004ae45c(9,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x11;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x13;
    } while (iVar1 != 10);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 10);
  return;
}


// ==== 004ae104  FUN_004ae104  size=852

float FUN_004ae104(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 * 0x22 + -0x22;
        iVar3 = param_1 + iVar3 + -1;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar2) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar3 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar1 = ((param_1 + -1) - param_2) + 1;
        iVar2 = param_1 * 0x22 + -0x22;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar1) * 4) -
                *param_4 * *(float *)(param_5 + iVar1 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        iVar2 = (param_1 + param_3) * 0x11;
        fVar5 = param_4[3] * *(float *)(param_5 + (iVar2 + ((param_1 + -0x12) - param_2)) * 4 + 4);
        fVar6 = param_4[5] * *(float *)(param_5 + (param_1 + -0x12 + iVar3 + iVar2) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x22 + -0x22;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar3 * 4) +
              *param_4 * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
              param_4[2] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4);
    }
    else if (param_3 == param_1) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x22 + -0x22;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
              *param_4 * *(float *)(param_5 + iVar3 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4) -
              param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4);
    }
    else {
      iVar3 = (param_3 + param_1) * 0x11;
      fVar5 = param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar3) * 4 + -0x48);
      fVar6 = param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar3) * 4 + -0x44);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x8c + -0x88) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x22) * 4 + -0x88);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x8c + -0x88) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x22) * 4 + -0x88) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + param_3 * 0x44 + param_1 * 0x48;
  return param_4[5] * *(float *)(param_5 + -0x44) + param_4[3] * *(float *)(param_5 + -0x4c);
}


// ==== 004ae45c  FUN_004ae45c  size=570

float FUN_004ae45c(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 * 0x22 + -0x22;
      iVar1 = param_1 + iVar1 + -1;
      return (param_4[8] * *(float *)(param_5 + iVar1 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar3 + iVar1) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar2 = ((param_1 + -1) - param_2) + 1;
      iVar3 = param_1 * 0x22 + -0x22;
      return (param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
             *param_4 * *(float *)(param_5 + iVar2 * 4));
    }
    iVar3 = (param_1 + param_3) * 0x11;
    return param_4[5] * *(float *)(param_5 + (param_1 + -0x12 + iVar1 + iVar3) * 4) -
           param_4[3] * *(float *)(param_5 + (iVar3 + ((param_1 + -0x12) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x22 + -0x22;
    return param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
           param_4[2] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar1 * 4) +
           *param_4 * *(float *)(param_5 + (iVar3 + iVar1) * 4);
  }
  if (param_3 == param_1) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x22 + -0x22;
    return (param_4[8] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
           *param_4 * *(float *)(param_5 + iVar1 * 4));
  }
  iVar1 = (param_3 + param_1) * 0x11;
  return param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar1) * 4 + -0x44) +
         param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar1) * 4 + -0x48);
}


// ==== 004ae698  FUN_004ae698  size=462

void FUN_004ae698(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004adf2c();
  pfVar6 = (float *)(param_2 + 0x14c4);
  pfVar8 = (float *)(param_2 + 0xed0);
  iVar5 = param_2 + 0xf20;
  iVar4 = -10;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x24);
    pfVar11 = (float *)(iVar1 + 0x57c);
    iVar1 = -10;
    fVar18 = ABS(fVar13) + 10.0;
    fVar16 = 10.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (100.0 - fVar14 * fVar14);
      if (iVar2 == 10) {
        fVar14 = 0.002631579;
      }
      fVar19 = SQRT((100.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 10) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -10) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar9;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004ae874(10,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004aebbc(10,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar9 = pfVar9 + 0x13;
      *pfVar7 = fVar19 + fVar15 + fVar14;
      pfVar7 = pfVar7 + 0x15;
    } while (iVar1 != 0xb);
    iVar4 = iVar4 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar6 = pfVar6 + 1;
  } while (iVar4 != 0xb);
  return;
}


// ==== 004ae874  FUN_004ae874  size=834

float FUN_004ae874(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x26 + -0x26;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x26 + -0x26;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x13 + ((param_1 + -0x14) - param_2)) *
                                     4 + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x13 + param_1 + -0x14 + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x26 + -0x26;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x26 + -0x26;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x13 + ~param_2 + param_1) * 4 + -0x50);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x13 + param_1 + param_2) * 4 + -0x4c);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x9c + -0x98) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x26 + param_1 + -2) * 4 + -0x98);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x9c + -0x98) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x26 + param_1 + -2) * 4 + -0x98) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0x13 + param_1 * 0x14) * 4;
  return param_4[5] * *(float *)(param_5 + -0x4c) + param_4[3] * *(float *)(param_5 + -0x54);
}


// ==== 004aebbc  FUN_004aebbc  size=548

float FUN_004aebbc(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x26 + -0x26;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x26 + -0x26;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x13 + param_1 + -0x14 + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x13 + ((param_1 + -0x14) - param_2)) * 4 + 4
                     );
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x26 + -0x26;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x26 + -0x26;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x13 + param_1 + param_2) * 4 + -0x4c) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x13 + ~param_2 + param_1) * 4 + -0x50);
}


// ==== 004aede0  FUN_004aede0  size=468

void FUN_004aede0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004ae698();
  pfVar6 = (float *)(param_2 + 0x146c);
  iVar5 = param_2 + 0x14c4;
  pfVar8 = (float *)(param_2 + 0x1ba8);
  iVar4 = -0xb;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x28);
    pfVar11 = (float *)(iVar1 + 0x6b8);
    iVar1 = -0xb;
    fVar18 = ABS(fVar13) + 11.0;
    fVar16 = 11.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (121.0 - fVar14 * fVar14);
      if (iVar2 == 0xb) {
        fVar14 = 0.0021645022;
      }
      fVar19 = SQRT((121.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0xb) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0xb) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004aefc0(0xb,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004af308(0xb,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x15;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x17;
    } while (iVar1 != 0xc);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0xc);
  return;
}


// ==== 004aefc0  FUN_004aefc0  size=834

float FUN_004aefc0(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x2a + -0x2a;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x2a + -0x2a;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x15 + ((param_1 + -0x16) - param_2)) *
                                     4 + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x15 + param_1 + -0x16 + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x2a + -0x2a;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x2a + -0x2a;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x15 + ~param_2 + param_1) * 4 + -0x58);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x15 + param_1 + param_2) * 4 + -0x54);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0xac + -0xa8) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x2a + param_1 + -2) * 4 + -0xa8);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0xac + -0xa8) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x2a + param_1 + -2) * 4 + -0xa8) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0x15 + param_1 * 0x16) * 4;
  return param_4[5] * *(float *)(param_5 + -0x54) + param_4[3] * *(float *)(param_5 + -0x5c);
}


// ==== 004af308  FUN_004af308  size=548

float FUN_004af308(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x2a + -0x2a;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x2a + -0x2a;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x15 + param_1 + -0x16 + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x15 + ((param_1 + -0x16) - param_2)) * 4 + 4
                     );
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x2a + -0x2a;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x2a + -0x2a;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x15 + param_1 + param_2) * 4 + -0x54) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x15 + ~param_2 + param_1) * 4 + -0x58);
}


// ==== 004af52c  FUN_004af52c  size=468

void FUN_004af52c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004aede0();
  pfVar6 = (float *)(param_2 + 0x1b48);
  iVar5 = param_2 + 0x1ba8;
  pfVar8 = (float *)(param_2 + 0x23ec);
  iVar4 = -0xc;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x2c);
    pfVar11 = (float *)(iVar1 + 0x814);
    iVar1 = -0xc;
    fVar18 = ABS(fVar13) + 12.0;
    fVar16 = 12.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (144.0 - fVar14 * fVar14);
      if (iVar2 == 0xc) {
        fVar14 = 0.0018115942;
      }
      fVar19 = SQRT((144.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0xc) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0xc) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004af70c(0xc,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004afa54(0xc,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x17;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x19;
    } while (iVar1 != 0xd);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0xd);
  return;
}


// ==== 004af70c  FUN_004af70c  size=834

float FUN_004af70c(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x2e + -0x2e;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x2e + -0x2e;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x17 + ((param_1 + -0x18) - param_2)) *
                                     4 + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x17 + param_1 + -0x18 + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x2e + -0x2e;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x2e + -0x2e;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x17 + ~param_2 + param_1) * 4 + -0x60);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x17 + param_1 + param_2) * 4 + -0x5c);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0xbc + -0xb8) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x2e + param_1 + -2) * 4 + -0xb8);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0xbc + -0xb8) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x2e + param_1 + -2) * 4 + -0xb8) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0x17 + param_1 * 0x18) * 4;
  return param_4[5] * *(float *)(param_5 + -0x5c) + param_4[3] * *(float *)(param_5 + -100);
}


// ==== 004afa54  FUN_004afa54  size=548

float FUN_004afa54(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x2e + -0x2e;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x2e + -0x2e;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x17 + param_1 + -0x18 + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x17 + ((param_1 + -0x18) - param_2)) * 4 + 4
                     );
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x2e + -0x2e;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x2e + -0x2e;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x17 + param_1 + param_2) * 4 + -0x5c) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x17 + ~param_2 + param_1) * 4 + -0x60);
}


// ==== 004afc78  FUN_004afc78  size=468

void FUN_004afc78(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004af52c();
  pfVar6 = (float *)(param_2 + 0x2384);
  iVar5 = param_2 + 0x23ec;
  pfVar8 = (float *)(param_2 + 0x2db0);
  iVar4 = -0xd;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x30);
    pfVar11 = (float *)(iVar1 + 0x990);
    iVar1 = -0xd;
    fVar18 = ABS(fVar13) + 13.0;
    fVar16 = 13.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (169.0 - fVar14 * fVar14);
      if (iVar2 == 0xd) {
        fVar14 = 0.0015384615;
      }
      fVar19 = SQRT((169.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0xd) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0xd) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004afe58(0xd,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b01a0(0xd,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x19;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x1b;
    } while (iVar1 != 0xe);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0xe);
  return;
}


// ==== 004afe58  FUN_004afe58  size=834

float FUN_004afe58(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x32 + -0x32;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x32 + -0x32;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x19 + ((param_1 + -0x1a) - param_2)) *
                                     4 + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x19 + param_1 + -0x1a + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x32 + -0x32;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x32 + -0x32;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x19 + ~param_2 + param_1) * 4 + -0x68);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x19 + param_1 + param_2) * 4 + -100);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0xcc + -200) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x32 + param_1 + -2) * 4 + -200);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0xcc + -200) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x32 + param_1 + -2) * 4 + -200) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0x19 + param_1 * 0x1a) * 4;
  return param_4[5] * *(float *)(param_5 + -100) + param_4[3] * *(float *)(param_5 + -0x6c);
}


// ==== 004b01a0  FUN_004b01a0  size=548

float FUN_004b01a0(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x32 + -0x32;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x32 + -0x32;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x19 + param_1 + -0x1a + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x19 + ((param_1 + -0x1a) - param_2)) * 4 + 4
                     );
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x32 + -0x32;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x32 + -0x32;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x19 + param_1 + param_2) * 4 + -100) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x19 + ~param_2 + param_1) * 4 + -0x68);
}


// ==== 004b03c4  FUN_004b03c4  size=464

void FUN_004b03c4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004afc78();
  iVar5 = param_2 + 0x2db0;
  pfVar6 = (float *)(param_2 + 0x3914);
  pfVar8 = (float *)(param_2 + 0x2d40);
  iVar4 = -0xe;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x34);
    pfVar11 = (float *)(iVar1 + 0xb2c);
    iVar1 = -0xe;
    fVar18 = ABS(fVar13) + 14.0;
    fVar16 = 14.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (196.0 - fVar14 * fVar14);
      if (iVar2 == 0xe) {
        fVar14 = 0.0013227513;
      }
      fVar19 = SQRT((196.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0xe) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0xe) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar9;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b05a0(0xe,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b08e8(0xe,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar9 = pfVar9 + 0x1b;
      *pfVar7 = fVar19 + fVar15 + fVar14;
      pfVar7 = pfVar7 + 0x1d;
    } while (iVar1 != 0xf);
    iVar4 = iVar4 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar6 = pfVar6 + 1;
  } while (iVar4 != 0xf);
  return;
}


// ==== 004b05a0  FUN_004b05a0  size=834

float FUN_004b05a0(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x36 + -0x36;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x36 + -0x36;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x1b + ((param_1 + -0x1c) - param_2)) *
                                     4 + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x1b + param_1 + -0x1c + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x36 + -0x36;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x36 + -0x36;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x1b + ~param_2 + param_1) * 4 + -0x70);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x1b + param_1 + param_2) * 4 + -0x6c);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0xdc + -0xd8) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x36 + param_1 + -2) * 4 + -0xd8);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0xdc + -0xd8) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x36 + param_1 + -2) * 4 + -0xd8) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0x1b + param_1 * 0x1c) * 4;
  return param_4[5] * *(float *)(param_5 + -0x6c) + param_4[3] * *(float *)(param_5 + -0x74);
}


// ==== 004b08e8  FUN_004b08e8  size=548

float FUN_004b08e8(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x36 + -0x36;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x36 + -0x36;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x1b + param_1 + -0x1c + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x1b + ((param_1 + -0x1c) - param_2)) * 4 + 4
                     );
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x36 + -0x36;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x36 + -0x36;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x1b + param_1 + param_2) * 4 + -0x6c) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x1b + ~param_2 + param_1) * 4 + -0x70);
}


// ==== 004b0b0c  FUN_004b0b0c  size=468

void FUN_004b0b0c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004b03c4();
  pfVar6 = (float *)(param_2 + 0x389c);
  iVar5 = param_2 + 0x3914;
  pfVar8 = (float *)(param_2 + 0x4638);
  iVar4 = -0xf;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x38);
    pfVar11 = (float *)(iVar1 + 0xce8);
    iVar1 = -0xf;
    fVar18 = ABS(fVar13) + 15.0;
    fVar16 = 15.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (225.0 - fVar14 * fVar14);
      if (iVar2 == 0xf) {
        fVar14 = 0.0011494253;
      }
      fVar19 = SQRT((225.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0xf) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0xf) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b0cec(0xf,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b1034(0xf,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x1d;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x1f;
    } while (iVar1 != 0x10);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0x10);
  return;
}


// ==== 004b0cec  FUN_004b0cec  size=834

float FUN_004b0cec(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x3a + -0x3a;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x3a + -0x3a;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x1d + ((param_1 + -0x1e) - param_2)) *
                                     4 + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x1d + param_1 + -0x1e + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x3a + -0x3a;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x3a + -0x3a;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x1d + ~param_2 + param_1) * 4 + -0x78);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x1d + param_1 + param_2) * 4 + -0x74);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0xec + -0xe8) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x3a + param_1 + -2) * 4 + -0xe8);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0xec + -0xe8) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x3a + param_1 + -2) * 4 + -0xe8) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0x1d + param_1 * 0x1e) * 4;
  return param_4[5] * *(float *)(param_5 + -0x74) + param_4[3] * *(float *)(param_5 + -0x7c);
}


// ==== 004b1034  FUN_004b1034  size=548

float FUN_004b1034(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x3a + -0x3a;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x3a + -0x3a;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x1d + param_1 + -0x1e + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x1d + ((param_1 + -0x1e) - param_2)) * 4 + 4
                     );
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x3a + -0x3a;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x3a + -0x3a;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x1d + param_1 + param_2) * 4 + -0x74) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x1d + ~param_2 + param_1) * 4 + -0x78);
}


// ==== 004b1258  FUN_004b1258  size=468

void FUN_004b1258(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004b0b0c();
  pfVar6 = (float *)(param_2 + 0x45b8);
  iVar5 = param_2 + 0x4638;
  pfVar8 = (float *)(param_2 + 0x553c);
  iVar4 = -0x10;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x3c);
    pfVar11 = (float *)(iVar1 + 0xec4);
    iVar1 = -0x10;
    fVar18 = ABS(fVar13) + 16.0;
    fVar16 = 16.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (256.0 - fVar14 * fVar14);
      if (iVar2 == 0x10) {
        fVar14 = 0.0010080645;
      }
      fVar19 = SQRT((256.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0x10) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0x10) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b1438(0x10,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b1790(0x10,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x1f;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x21;
    } while (iVar1 != 0x11);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0x11);
  return;
}


// ==== 004b1438  FUN_004b1438  size=852

float FUN_004b1438(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 * 0x3e + -0x3e;
        iVar3 = param_1 + iVar3 + -1;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar2) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar3 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar1 = ((param_1 + -1) - param_2) + 1;
        iVar2 = param_1 * 0x3e + -0x3e;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar1) * 4) -
                *param_4 * *(float *)(param_5 + iVar1 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        iVar2 = (param_1 + param_3) * 0x1f;
        fVar5 = param_4[3] * *(float *)(param_5 + (iVar2 + ((param_1 + -0x20) - param_2)) * 4 + 4);
        fVar6 = param_4[5] * *(float *)(param_5 + (param_1 + -0x20 + iVar3 + iVar2) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x3e + -0x3e;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar3 * 4) +
              *param_4 * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
              param_4[2] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4);
    }
    else if (param_3 == param_1) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x3e + -0x3e;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
              *param_4 * *(float *)(param_5 + iVar3 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4) -
              param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4);
    }
    else {
      iVar3 = (param_3 + param_1) * 0x1f;
      fVar5 = param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar3) * 4 + -0x80);
      fVar6 = param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar3) * 4 + -0x7c);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0xfc + -0xf8) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x3e) * 4 + -0xf8);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0xfc + -0xf8) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x3e) * 4 + -0xf8) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + param_3 * 0x7c + param_1 * 0x80;
  return param_4[5] * *(float *)(param_5 + -0x7c) + param_4[3] * *(float *)(param_5 + -0x84);
}


// ==== 004b1790  FUN_004b1790  size=570

float FUN_004b1790(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 * 0x3e + -0x3e;
      iVar1 = param_1 + iVar1 + -1;
      return (param_4[8] * *(float *)(param_5 + iVar1 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar3 + iVar1) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar2 = ((param_1 + -1) - param_2) + 1;
      iVar3 = param_1 * 0x3e + -0x3e;
      return (param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
             *param_4 * *(float *)(param_5 + iVar2 * 4));
    }
    iVar3 = (param_1 + param_3) * 0x1f;
    return param_4[5] * *(float *)(param_5 + (param_1 + -0x20 + iVar1 + iVar3) * 4) -
           param_4[3] * *(float *)(param_5 + (iVar3 + ((param_1 + -0x20) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x3e + -0x3e;
    return param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
           param_4[2] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar1 * 4) +
           *param_4 * *(float *)(param_5 + (iVar3 + iVar1) * 4);
  }
  if (param_3 == param_1) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x3e + -0x3e;
    return (param_4[8] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
           *param_4 * *(float *)(param_5 + iVar1 * 4));
  }
  iVar1 = (param_3 + param_1) * 0x1f;
  return param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar1) * 4 + -0x7c) +
         param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar1) * 4 + -0x80);
}


// ==== 004b19cc  FUN_004b19cc  size=468

void FUN_004b19cc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004b1258();
  pfVar6 = (float *)(param_2 + 0x54b4);
  iVar5 = param_2 + 0x553c;
  pfVar8 = (float *)(param_2 + 0x6640);
  iVar4 = -0x11;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x40);
    pfVar11 = (float *)(iVar1 + 0x10c0);
    iVar1 = -0x11;
    fVar18 = ABS(fVar13) + 17.0;
    fVar16 = 17.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (289.0 - fVar14 * fVar14);
      if (iVar2 == 0x11) {
        fVar14 = 0.0008912656;
      }
      fVar19 = SQRT((289.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0x11) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0x11) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b1bac(0x11,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b1f04(0x11,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x21;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x23;
    } while (iVar1 != 0x12);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0x12);
  return;
}


// ==== 004b1bac  FUN_004b1bac  size=852

float FUN_004b1bac(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 * 0x42 + -0x42;
        iVar3 = param_1 + iVar3 + -1;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar2) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar3 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar1 = ((param_1 + -1) - param_2) + 1;
        iVar2 = param_1 * 0x42 + -0x42;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar1) * 4) -
                *param_4 * *(float *)(param_5 + iVar1 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        iVar2 = (param_1 + param_3) * 0x21;
        fVar5 = param_4[3] * *(float *)(param_5 + (iVar2 + ((param_1 + -0x22) - param_2)) * 4 + 4);
        fVar6 = param_4[5] * *(float *)(param_5 + (param_1 + -0x22 + iVar3 + iVar2) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x42 + -0x42;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar3 * 4) +
              *param_4 * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
              param_4[2] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4);
    }
    else if (param_3 == param_1) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x42 + -0x42;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
              *param_4 * *(float *)(param_5 + iVar3 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4) -
              param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4);
    }
    else {
      iVar3 = (param_3 + param_1) * 0x21;
      fVar5 = param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar3) * 4 + -0x88);
      fVar6 = param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar3) * 4 + -0x84);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x10c + -0x108) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x42) * 4 + -0x108);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x10c + -0x108) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x42) * 4 + -0x108) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + param_3 * 0x84 + param_1 * 0x88;
  return param_4[5] * *(float *)(param_5 + -0x84) + param_4[3] * *(float *)(param_5 + -0x8c);
}


// ==== 004b1f04  FUN_004b1f04  size=570

float FUN_004b1f04(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 * 0x42 + -0x42;
      iVar1 = param_1 + iVar1 + -1;
      return (param_4[8] * *(float *)(param_5 + iVar1 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar3 + iVar1) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar2 = ((param_1 + -1) - param_2) + 1;
      iVar3 = param_1 * 0x42 + -0x42;
      return (param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
             *param_4 * *(float *)(param_5 + iVar2 * 4));
    }
    iVar3 = (param_1 + param_3) * 0x21;
    return param_4[5] * *(float *)(param_5 + (param_1 + -0x22 + iVar1 + iVar3) * 4) -
           param_4[3] * *(float *)(param_5 + (iVar3 + ((param_1 + -0x22) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x42 + -0x42;
    return param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
           param_4[2] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar1 * 4) +
           *param_4 * *(float *)(param_5 + (iVar3 + iVar1) * 4);
  }
  if (param_3 == param_1) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x42 + -0x42;
    return (param_4[8] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
           *param_4 * *(float *)(param_5 + iVar1 * 4));
  }
  iVar1 = (param_3 + param_1) * 0x21;
  return param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar1) * 4 + -0x84) +
         param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar1) * 4 + -0x88);
}


// ==== 004b2140  FUN_004b2140  size=472

void FUN_004b2140(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_004b19cc();
  pfVar6 = (float *)(param_2 + 0x65b0);
  iVar5 = param_2 + 0x6640;
  pfVar8 = (float *)(param_2 + 0x7964);
  iVar4 = -0x12;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar11 = (float *)(iVar1 + 0x12dc);
    pfVar10 = (float *)(iVar1 + 0x44);
    iVar1 = -0x12;
    fVar18 = ABS(fVar13) + 18.0;
    fVar16 = 18.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (324.0 - fVar14 * fVar14);
      if (iVar2 == 0x12) {
        fVar14 = 0.0007936508;
      }
      fVar19 = SQRT((324.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0x12) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0x12) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b2324(0x12,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b266c(0x12,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x23;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x25;
    } while (iVar1 != 0x13);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0x13);
  return;
}


// ==== 004b2324  FUN_004b2324  size=834

float FUN_004b2324(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 + iVar3 + -1;
        iVar3 = param_1 * 0x46 + -0x46;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x46 + -0x46;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x23 + ((param_1 + -0x24) - param_2)) *
                                     4 + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x23 + param_1 + -0x24 + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x46 + -0x46;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x46 + -0x46;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x23 + ~param_2 + param_1) * 4 + -0x90);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x23 + param_1 + param_2) * 4 + -0x8c);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x11c + -0x118) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x46 + param_1 + -2) * 4 + -0x118);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x11c + -0x118) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x46 + param_1 + -2) * 4 + -0x118) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0x23 + param_1 * 0x24) * 4;
  return param_4[5] * *(float *)(param_5 + -0x8c) + param_4[3] * *(float *)(param_5 + -0x94);
}


// ==== 004b266c  FUN_004b266c  size=548

float FUN_004b266c(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x46 + -0x46;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x46 + -0x46;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x23 + param_1 + -0x24 + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x23 + ((param_1 + -0x24) - param_2)) * 4 + 4
                     );
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x46 + -0x46;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x46 + -0x46;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x23 + param_1 + param_2) * 4 + -0x8c) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x23 + ~param_2 + param_1) * 4 + -0x90);
}


